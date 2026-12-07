/*
 * XREFs of WPP_RECORDER_SF_s
 * Callers:
 *     HUBMISC_DbgBreak
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS __fastcall WPP_RECORDER_SF_s(PVOID AutoLogContext, __int64 a2, __int64 a3, __int64 a4, int a5, const char *a6)
{
  const char *v6; // rsi
  __int64 v7; // rbx
  __int64 v9; // rdx
  __int64 v10; // rdx
  const char *v11; // rcx
  __int64 v12; // rbx

  v6 = "NULL";
  v7 = -1LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 2) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    if ( a6 )
    {
      v9 = -1LL;
      do
      {
        ++v9;
      }
      while ( a6[v9] );
      v10 = v9 + 1;
    }
    else
    {
      v10 = 5LL;
    }
    v11 = "NULL";
    if ( a6 )
    {
      v11 = a6;
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_e2814ce68acd3358790befd2e896c442_Traceguids,
      88LL,
      v11,
      v10,
      0LL);
  }
  if ( a6 )
  {
    do
    {
      ++v7;
    }
    while ( a6[v7] );
    v12 = v7 + 1;
  }
  else
  {
    v12 = 5LL;
  }
  if ( a6 )
  {
    v6 = a6;
  }
  return WppAutoLogTrace(AutoLogContext, 2u, 2u, &WPP_e2814ce68acd3358790befd2e896c442_Traceguids, 0x58u, v6, v12, 0LL);
}
