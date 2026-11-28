/*
 * XREFs of WPP_RECORDER_SF_dqs @ 0x1C0014E90
 * Callers:
 *     AcquireMutex @ 0x1C0006540 (AcquireMutex.c)
 *     PauseIdleTimer @ 0x1C0024250 (PauseIdleTimer.c)
 *     WaitForSignal @ 0x1C00244D0 (WaitForSignal.c)
 *     StopIdleTimer @ 0x1C002AD80 (StopIdleTimer.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00102A0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_RECORDER_SF_dqs(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        int a5,
        char a6,
        char a7,
        const char *a8)
{
  __int64 v8; // rdi
  __int64 v9; // rbx
  __int64 v12; // rdx
  const char *v13; // rcx
  int v15; // [rsp+20h] [rbp-48h]

  v8 = (__int64)a8;
  v9 = -1LL;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    if ( a8 )
    {
      v12 = -1LL;
      do
        ++v12;
      while ( a8[v12] );
    }
    v13 = a8;
    if ( !a8 )
      v13 = "NULL";
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids,
      a4,
      &a6,
      4LL,
      &a7,
      8LL,
      v13);
  }
  if ( v8 )
  {
    do
      ++v9;
    while ( *(_BYTE *)(v8 + v9) );
  }
  LOWORD(v15) = a4;
  return WppAutoLogTrace(a1, 2LL, 1LL, &WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids, v15, &a6, 4LL, &a7, 8LL);
}
