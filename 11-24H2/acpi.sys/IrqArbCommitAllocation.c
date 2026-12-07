/*
 * XREFs of IrqArbCommitAllocation
 * Callers:
 *     <none>
 * Callees:
 *     IcClearPossibleData
 *     IcCopyData
 *     IcCopyInputStateToDeviceState
 *     IcRemapInputs
 *     IrqArbClearStaleAllocations
 *     IrqArbpSetDeviceProperties
 *     IrtClearDeletedMsiMappings
 *     IrtRemapNewMsiAssignments
 *     LinkNodeClearPossibleData
 *     LinkNodeWriteStateToHardware
 *     PcisuppIsPciDevice
 *     PcisuppWriteIntLine
 *     ProcessorCopyData
 *     ProcessorpClearData
 */

__int64 __fastcall IrqArbCommitAllocation(__int64 a1)
{
  int IsPciDevice; // ebx
  __int64 *i; // rax
  __int64 v5; // rcx
  struct _RTL_RANGE *v6; // rcx
  char *UserData; // rsi
  _DWORD *v8; // rdx
  char Start; // dl
  struct _RTL_RANGE_LIST *v10; // rcx
  struct _RANGE_LIST_ITERATOR Iterator; // [rsp+20h] [rbp-40h] BYREF
  struct _RANGE_LIST_ITERATOR v12; // [rsp+40h] [rbp-20h] BYREF
  bool v13; // [rsp+88h] [rbp+28h] BYREF
  PRTL_RANGE Range; // [rsp+90h] [rbp+30h] BYREF

  Range = 0LL;
  memset(&Iterator, 0, sizeof(Iterator));
  v13 = 0;
  IrqArbClearStaleAllocations(a1);
  IrtClearDeletedMsiMappings(a1);
  IsPciDevice = ProcessorCopyData(0);
  if ( IsPciDevice < 0 )
  {
    goto LABEL_2;
  }
  IsPciDevice = IcRemapInputs();
  if ( IsPciDevice < 0 )
  {
    goto LABEL_2;
  }
  IcCopyInputStateToDeviceState(a1, 1);
  IsPciDevice = IcCopyData(0);
  if ( IsPciDevice < 0 )
  {
    goto LABEL_2;
  }
  ProcessorpClearData(1);
  IcClearPossibleData();
  IsPciDevice = LinkNodeWriteStateToHardware();
  if ( IsPciDevice < 0 )
  {
    goto LABEL_2;
  }
  v5 = LinkNodeListHead - 56;
  for ( i = (__int64 *)LinkNodeListHead; &LinkNodeListHead != i; v5 = (__int64)(i - 7) )
  {
    *(_DWORD *)(v5 + 32) = *(_DWORD *)(v5 + 36);
    *(_DWORD *)(v5 + 24) = *(_DWORD *)(v5 + 28);
    i = *(__int64 **)(v5 + 56);
  }
  LinkNodeClearPossibleData();
  IsPciDevice = IrtRemapNewMsiAssignments(a1);
  if ( IsPciDevice < 0 )
  {
    goto LABEL_2;
  }
  RtlGetFirstRange(*(PRTL_RANGE_LIST *)(a1 + 48), &Iterator, &Range);
  while ( 1 )
  {
    v6 = Range;
    if ( !Range )
    {
      break;
    }
    if ( Range->Owner && (Range->Attributes & 1) == 0 )
    {
      UserData = (char *)Range->UserData;
      v8 = UserData + 4;
      if ( !UserData || (*v8 & 0x10) == 0 )
      {
        IsPciDevice = PcisuppIsPciDevice((__int64)Range->Owner, &v13);
        v8 = UserData + 4;
        if ( IsPciDevice >= 0 && v13 )
        {
          if ( Range->Start <= 0xFF )
          {
            Start = Range->Start;
          }
          else
          {
            Start = 0;
          }
          PcisuppWriteIntLine((__int64)Range->Owner, Start);
          v8 = UserData + 4;
        }
        v6 = Range;
      }
      if ( UserData )
      {
        if ( (*v8 & 1) != 0 )
        {
          v12 = Iterator;
          IsPciDevice = IrqArbpSetDeviceProperties(v6, (__int128 *)&v12);
          if ( IsPciDevice < 0 )
          {
            goto LABEL_2;
          }
        }
      }
    }
    RtlGetNextRange(&Iterator, &Range, 1u);
  }
  v10 = *(struct _RTL_RANGE_LIST **)(a1 + 40);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a1 + 48);
  *(_QWORD *)(a1 + 48) = v10;
  RtlFreeRangeList(v10);
  ProcessorpClearData(1);
  IcClearPossibleData();
  LinkNodeClearPossibleData();
  if ( IsPciDevice < 0 )
  {
LABEL_2:
    byte_1400899E8 = 0;
  }
  return (unsigned int)IsPciDevice;
}
