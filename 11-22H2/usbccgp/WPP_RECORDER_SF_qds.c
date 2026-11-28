/*
 * XREFs of WPP_RECORDER_SF_qds @ 0x1C0014860
 * Callers:
 *     AcquireMutex @ 0x1C00064B0 (AcquireMutex.c)
 *     PauseIdleTimer @ 0x1C0023190 (PauseIdleTimer.c)
 *     WaitForSignal @ 0x1C0023410 (WaitForSignal.c)
 *     StopIdleTimer @ 0x1C0029C50 (StopIdleTimer.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000FC40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_RECORDER_SF_qds(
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
      &WPP_37527ffa9cec34003b585c6763c03467_Traceguids,
      a4,
      &a6,
      8LL,
      &a7,
      4LL,
      v13);
  }
  if ( v8 )
  {
    do
      ++v9;
    while ( *(_BYTE *)(v8 + v9) );
  }
  LOWORD(v15) = a4;
  return WppAutoLogTrace(a1, 2LL, 1LL, &WPP_37527ffa9cec34003b585c6763c03467_Traceguids, v15, &a6, 8LL, &a7, 4LL);
}
