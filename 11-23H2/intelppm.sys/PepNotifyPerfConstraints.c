/*
 * XREFs of PepNotifyPerfConstraints
 * Callers:
 *     PepUpdatePerformanceConstraintWorker
 *     RegisterKernelPepPerf
 * Callees:
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall PepNotifyPerfConstraints(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  __int64 v3; // rcx
  int v6; // ebx
  char v8[4]; // [rsp+28h] [rbp-10h]
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 1120);
  v9 = 0LL;
  v6 = PoFxProcessorNotification(v3, 12LL, (__int64)&v9);
  if ( v6 >= 0 )
  {
    *a2 = v9;
    *a3 = HIDWORD(v9);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v8 = v6;
    WPP_RECORDER_SF_D(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)2,
      0x23u,
      (LPGUID)&WPP_f9bd8d112b513185ab5e94a42bec474e_Traceguids,
      *(_DWORD *)v8);
  }
  return (unsigned int)v6;
}
