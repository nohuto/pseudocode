/*
 * XREFs of IrqArbCommitAllocation
 * Callers:
 *     <none>
 * Callees:
 *     IcClearPossibleData
 *     IcCopyData
 *     IcCopyInputStateToDeviceState
 *     IcRemapInputs
 *     IrqArbpSetDeviceProperties
 *     IrtClearDeletedMsiMappings
 *     IrtRemapNewMsiAssignments
 *     LinkNodeClearPossibleData
 *     LinkNodeCopyData
 *     LinkNodeWriteStateToHardware
 *     PcisuppIsPciDevice
 *     PcisuppWriteIntLine
 *     ProcessorCopyData
 *     ProcessorpClearData
 */

__int64 __fastcall IrqArbCommitAllocation(__int64 a1)
{
  struct _RTL_RANGE_LIST *v2; // rcx
  _DWORD *UserData; // rax
  int IsPciDevice; // ebx
  char *v5; // rsi
  _DWORD *v6; // rdx
  char Start; // dl
  struct _RTL_RANGE *v8; // rcx
  struct _RTL_RANGE_LIST *v9; // rcx
  struct _RANGE_LIST_ITERATOR v11; // [rsp+20h] [rbp-40h] BYREF
  struct _RANGE_LIST_ITERATOR Iterator; // [rsp+40h] [rbp-20h] BYREF
  bool v13; // [rsp+90h] [rbp+30h] BYREF
  PRTL_RANGE v14; // [rsp+98h] [rbp+38h] BYREF
  PRTL_RANGE Range; // [rsp+A0h] [rbp+40h] BYREF

  v14 = 0LL;
  Range = 0LL;
  v13 = 0;
  v2 = *(struct _RTL_RANGE_LIST **)(a1 + 48);
  memset(&v11, 0, sizeof(v11));
  memset(&Iterator, 0, sizeof(Iterator));
  RtlGetFirstRange(v2, &Iterator, &Range);
  while ( Range )
  {
    UserData = Range->UserData;
    if ( UserData )
    {
      UserData[1] &= ~8u;
    }
    RtlGetNextRange(&Iterator, &Range, 1u);
  }
  IrtClearDeletedMsiMappings(a1);
  IsPciDevice = ProcessorCopyData(0);
  if ( IsPciDevice < 0 )
  {
    goto LABEL_30;
  }
  IsPciDevice = IcRemapInputs();
  if ( IsPciDevice < 0 )
  {
    goto LABEL_30;
  }
  IcCopyInputStateToDeviceState(a1, 1);
  IsPciDevice = IcCopyData(0);
  if ( IsPciDevice < 0 )
  {
    goto LABEL_30;
  }
  ProcessorpClearData(1);
  IcClearPossibleData();
  IsPciDevice = LinkNodeWriteStateToHardware();
  if ( IsPciDevice < 0 )
  {
    goto LABEL_30;
  }
  IsPciDevice = LinkNodeCopyData(0);
  if ( IsPciDevice < 0 )
  {
    goto LABEL_30;
  }
  LinkNodeClearPossibleData();
  IsPciDevice = IrtRemapNewMsiAssignments(a1);
  if ( IsPciDevice < 0 )
  {
    goto LABEL_30;
  }
  RtlGetFirstRange(*(PRTL_RANGE_LIST *)(a1 + 48), &v11, &v14);
  while ( 1 )
  {
    v8 = v14;
    if ( !v14 )
    {
      break;
    }
    if ( v14->Owner && (v14->Attributes & 1) == 0 )
    {
      v5 = (char *)v14->UserData;
      v6 = v5 + 4;
      if ( !v5 || (*v6 & 0x10) == 0 )
      {
        IsPciDevice = PcisuppIsPciDevice((__int64)v14->Owner, &v13);
        v6 = v5 + 4;
        if ( IsPciDevice >= 0 && v13 )
        {
          if ( v14->Start <= 0xFF )
          {
            Start = v14->Start;
          }
          else
          {
            Start = 0;
          }
          PcisuppWriteIntLine((__int64)v14->Owner, Start);
          v6 = v5 + 4;
        }
        v8 = v14;
      }
      if ( v5 )
      {
        if ( (*v6 & 1) != 0 )
        {
          Iterator = v11;
          IsPciDevice = IrqArbpSetDeviceProperties(v8, (__int128 *)&Iterator);
          if ( IsPciDevice < 0 )
          {
            goto LABEL_30;
          }
        }
      }
    }
    RtlGetNextRange(&v11, &v14, 1u);
  }
  v9 = *(struct _RTL_RANGE_LIST **)(a1 + 40);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a1 + 48);
  *(_QWORD *)(a1 + 48) = v9;
  RtlFreeRangeList(v9);
  ProcessorpClearData(1);
  IcClearPossibleData();
  LinkNodeClearPossibleData();
  if ( IsPciDevice < 0 )
  {
LABEL_30:
    byte_1C006E7E8 = 0;
  }
  return (unsigned int)IsPciDevice;
}
