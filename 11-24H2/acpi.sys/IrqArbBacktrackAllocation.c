/*
 * XREFs of IrqArbBacktrackAllocation
 * Callers:
 *     <none>
 * Callees:
 *     IcRemovePossibleReference
 *     IrqArbGsivFromIrq
 *     ProcessorDeleteDeviceIdtAssignment
 *     ProcessorGetDeviceIdtAssignment
 *     RtlDeleteRange_0
 *     WPP_RECORDER_SF_Dq
 */

NTSTATUS __fastcall IrqArbBacktrackAllocation(__int64 a1, unsigned int *a2, __int64 a3)
{
  unsigned int *v5; // rdi
  unsigned int v6; // r14d
  _QWORD *UserData; // rax
  int v9; // [rsp+20h] [rbp-60h]
  __int128 v10; // [rsp+40h] [rbp-40h] BYREF
  __int128 v11; // [rsp+50h] [rbp-30h]
  struct _RANGE_LIST_ITERATOR Iterator; // [rsp+60h] [rbp-20h] BYREF
  PRTL_RANGE Range; // [rsp+A0h] [rbp+20h] BYREF

  Range = 0LL;
  v11 = 0LL;
  memset(&Iterator, 0, sizeof(Iterator));
  v5 = a2 + 8;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Dq(WPP_GLOBAL_Control->AutoLogContext, *(_QWORD *)(*((_QWORD *)a2 + 5) + 40LL), a3, 0x12u, v9);
  }
  v6 = IrqArbGsivFromIrq(*a2);
  IcRemovePossibleReference(v6, (a2[16] & 2) != 0);
  if ( (int)ProcessorGetDeviceIdtAssignment(*(PVOID *)(*(_QWORD *)v5 + 32LL), v6, 1, &v10) >= 0 )
  {
    ProcessorDeleteDeviceIdtAssignment(*(void **)(*(_QWORD *)v5 + 32LL), v6, DWORD1(v11), 1);
  }
  RtlGetFirstRange(*(PRTL_RANGE_LIST *)(a1 + 48), &Iterator, &Range);
  while ( Range )
  {
    if ( *(PVOID *)(*(_QWORD *)v5 + 32LL) == Range->Owner
      && *((_QWORD *)a2 + 1) == Range->End
      && *(_QWORD *)a2 == Range->Start )
    {
      UserData = Range->UserData;
      if ( *((_DWORD *)UserData + 2) == 2 )
      {
        --*(_DWORD *)(UserData[2] + 28LL);
      }
      return RtlDeleteRange_0(
               *(PRTL_RANGE_LIST *)(a1 + 48),
               *(_QWORD *)a2,
               *((_QWORD *)a2 + 1),
               *(PVOID *)(*((_QWORD *)a2 + 4) + 32LL));
    }
    RtlGetNextRange(&Iterator, &Range, 1u);
  }
  return RtlDeleteRange_0(
           *(PRTL_RANGE_LIST *)(a1 + 48),
           *(_QWORD *)a2,
           *((_QWORD *)a2 + 1),
           *(PVOID *)(*((_QWORD *)a2 + 4) + 32LL));
}
