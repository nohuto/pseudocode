/*
 * XREFs of WPP_RECORDER_SF_ssd
 * Callers:
 *     PciEvaluateDsdForPropertyEx
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_ssd(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        const char *a6,
        const char *a7,
        ...)
{
  const char *v7; // rsi
  __int64 v8; // rbx
  const char *v9; // rdi
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 v15; // r8
  const char *v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rdx
  const char *v19; // rcx
  va_list va; // [rsp+B8h] [rbp+40h] BYREF

  va_start(va, a7);
  v7 = a6;
  v8 = -1LL;
  v9 = a7;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( a7 )
    {
      v15 = -1LL;
      do
      {
        ++v15;
      }
      while ( a7[v15] );
    }
    v16 = a7;
    if ( !a7 )
    {
      v16 = "NULL";
    }
    if ( a6 )
    {
      v17 = -1LL;
      do
      {
        ++v17;
      }
      while ( a6[v17] );
      v18 = v17 + 1;
    }
    else
    {
      v18 = 5LL;
    }
    v19 = a6;
    if ( !a6 )
    {
      v19 = "NULL";
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_c8fda1e42e1b3892a9fa14c64d19beb2_Traceguids,
      34LL,
      v19,
      v18,
      v16);
  }
  if ( a7 )
  {
    v11 = -1LL;
    do
    {
      ++v11;
    }
    while ( a7[v11] );
    v12 = v11 + 1;
  }
  else
  {
    v12 = 5LL;
  }
  if ( !a7 )
  {
    v9 = "NULL";
  }
  if ( a6 )
  {
    do
    {
      ++v8;
    }
    while ( a6[v8] );
    v13 = v8 + 1;
  }
  else
  {
    v13 = 5LL;
  }
  if ( !a6 )
  {
    v7 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           5u,
           (LPGUID)&WPP_c8fda1e42e1b3892a9fa14c64d19beb2_Traceguids,
           0x22u,
           v7,
           v13,
           v9,
           v12,
           va,
           4LL,
           0LL);
}
