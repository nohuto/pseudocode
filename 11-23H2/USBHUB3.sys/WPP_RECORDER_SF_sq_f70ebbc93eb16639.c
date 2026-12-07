/*
 * XREFs of WPP_RECORDER_SF_sq
 * Callers:
 *     HUBMISC_VerifierDbgBreak
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_sq(PVOID AutoLogContext, __int64 a2, ULONG a3, USHORT a4, int a5, const char *a6, ...)
{
  const char *v6; // rbp
  __int64 v8; // rbx
  unsigned __int64 v10; // rsi
  unsigned int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rdx
  const char *v15; // rcx
  __int64 v16; // rbx
  va_list va; // [rsp+A0h] [rbp+38h] BYREF

  va_start(va, a6);
  v6 = "NULL";
  v8 = -1LL;
  v10 = (unsigned __int64)a3 >> 16;
  v12 = WPP_GLOBAL_Control[v10].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v12, (a3 - 1) & 0x1F) && WPP_GLOBAL_Control[v10].Level >= 2u )
  {
    if ( a6 )
    {
      v13 = -1LL;
      do
      {
        ++v13;
      }
      while ( a6[v13] );
      v14 = v13 + 1;
    }
    else
    {
      v14 = 5LL;
    }
    v15 = "NULL";
    if ( a6 )
    {
      v15 = a6;
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control[v10].Logger,
      43LL,
      &WPP_e2814ce68acd3358790befd2e896c442_Traceguids,
      a4,
      v15,
      v14,
      va);
  }
  if ( a6 )
  {
    do
    {
      ++v8;
    }
    while ( a6[v8] );
    v16 = v8 + 1;
  }
  else
  {
    v16 = 5LL;
  }
  if ( a6 )
  {
    v6 = a6;
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           a3,
           &WPP_e2814ce68acd3358790befd2e896c442_Traceguids,
           a4,
           v6,
           v16,
           va,
           8LL,
           0LL);
}
