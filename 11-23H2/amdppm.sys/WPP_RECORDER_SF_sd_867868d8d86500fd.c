/*
 * XREFs of WPP_RECORDER_SF_sd
 * Callers:
 *     AcpiEval_PSD_TSD
 *     AcpiParseCore
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_sd(PVOID AutoLogContext, __int64 a2, __int64 a3, USHORT a4, int a5, const char *a6, ...)
{
  const char *v6; // rdi
  __int64 v7; // rbx
  __int64 v10; // rdx
  __int64 v11; // rdx
  const char *v12; // rcx
  __int64 v13; // rbx
  va_list va; // [rsp+90h] [rbp+38h] BYREF

  va_start(va, a6);
  v6 = a6;
  v7 = -1LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    if ( a6 )
    {
      v10 = -1LL;
      do
      {
        ++v10;
      }
      while ( a6[v10] );
      v11 = v10 + 1;
    }
    else
    {
      v11 = 5LL;
    }
    v12 = a6;
    if ( !a6 )
    {
      v12 = "NULL";
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_8ce74bd36e8a3de55b0fe4d3e246537d_Traceguids,
      a4,
      v12,
      v11,
      va);
  }
  if ( a6 )
  {
    do
    {
      ++v7;
    }
    while ( a6[v7] );
    v13 = v7 + 1;
  }
  else
  {
    v13 = 5LL;
  }
  if ( !a6 )
  {
    v6 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           (ULONG)1,
           (LPGUID)&WPP_8ce74bd36e8a3de55b0fe4d3e246537d_Traceguids,
           a4,
           v6,
           v13,
           va,
           4LL,
           0LL);
}
