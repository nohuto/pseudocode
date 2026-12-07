/*
 * XREFs of WPP_RECORDER_SF_dds
 * Callers:
 *     ValidatePctPtcSymmetry
 *     ValidatePepPerformanceSymmetry
 *     ValidatePerfDomainSymmetry
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS __fastcall WPP_RECORDER_SF_dds(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        USHORT a4,
        int a5,
        char a6,
        char a7,
        const char *a8)
{
  const char *v8; // rdi
  __int64 v9; // rbx
  __int64 v12; // rdx
  __int64 v13; // rbx

  v8 = a8;
  v9 = -1LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    if ( a8 )
    {
      v12 = -1LL;
      do
      {
        ++v12;
      }
      while ( a8[v12] );
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_3fe783ebadc43b57788bf58e82506d17_Traceguids,
      a4,
      &a6,
      4LL,
      &a7);
  }
  if ( v8 )
  {
    do
    {
      ++v9;
    }
    while ( v8[v9] );
    v13 = v9 + 1;
  }
  else
  {
    v13 = 5LL;
  }
  if ( !v8 )
  {
    v8 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           (ULONG)1,
           (LPGUID)&WPP_3fe783ebadc43b57788bf58e82506d17_Traceguids,
           a4,
           &a6,
           4LL,
           &a7,
           4LL,
           v8,
           v13,
           0LL);
}
