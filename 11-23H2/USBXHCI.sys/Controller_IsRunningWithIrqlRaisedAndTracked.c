/*
 * XREFs of Controller_IsRunningWithIrqlRaisedAndTracked
 * Callers:
 *     ESM_RunStateMachine
 *     ESM_ShouldQueueWorkItem
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_d
 */

char __fastcall Controller_IsRunningWithIrqlRaisedAndTracked(__int64 a1)
{
  ULONG CurrentProcessorNumber; // eax
  ULONG_PTR v3; // rax
  char v5[4]; // [rsp+28h] [rbp-10h]

  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  if ( CurrentProcessorNumber >= *(_DWORD *)(a1 + 872) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v5 = CurrentProcessorNumber;
      WPP_RECORDER_SF_d(
        *(PVOID *)(a1 + 72),
        2u,
        4u,
        0x141u,
        (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
        *(_DWORD *)v5);
    }
    v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01023 + 264))(
           WdfDriverGlobals,
           *(_QWORD *)a1);
    KeBugCheckEx(0x144u, 4uLL, v3, 2uLL, 4uLL);
  }
  return *(_BYTE *)(*(_QWORD *)(a1 + 864) + 2LL * CurrentProcessorNumber);
}
