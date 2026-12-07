/*
 * XREFs of WPP_RECORDER_SF_si
 * Callers:
 *     DisplayGenAddr
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_si(PVOID AutoLogContext, __int64 a2, __int64 a3, __int64 a4, int a5, const char *a6, ...)
{
  const char *v6; // rdi
  __int64 v7; // rbx
  __int64 v9; // rdx
  __int64 v10; // rdx
  const char *v11; // rcx
  __int64 v12; // rbx
  va_list va; // [rsp+90h] [rbp+38h] BYREF

  va_start(va, a6);
  v6 = a6;
  v7 = -1LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 2) != 0 && WPP_GLOBAL_Control->Level >= 5u )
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
    v11 = a6;
    if ( !a6 )
    {
      v11 = "NULL";
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_8ce74bd36e8a3de55b0fe4d3e246537d_Traceguids,
      161LL,
      v11,
      v10,
      va);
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
  if ( !a6 )
  {
    v6 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           5u,
           (ULONG)2,
           (LPGUID)&WPP_8ce74bd36e8a3de55b0fe4d3e246537d_Traceguids,
           0xA1u,
           v6,
           v12,
           va,
           8LL,
           0LL);
}
