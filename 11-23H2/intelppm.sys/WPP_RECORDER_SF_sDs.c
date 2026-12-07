/*
 * XREFs of WPP_RECORDER_SF_sDs
 * Callers:
 *     DisplayGenAddr
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS __fastcall WPP_RECORDER_SF_sDs(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        const char *a6,
        char a7,
        const char *a8)
{
  const char *v8; // rsi
  __int64 v9; // rbx
  const char *v10; // rdi
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rdx
  const char *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rbx

  v8 = a6;
  v9 = -1LL;
  v10 = a8;
  if ( (WPP_GLOBAL_Control->Flags[0] & 2) != 0 && WPP_GLOBAL_Control->Level >= 5u )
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
    v15 = a6;
    if ( !a6 )
    {
      v15 = "NULL";
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_8ce74bd36e8a3de55b0fe4d3e246537d_Traceguids,
      156LL,
      v15,
      v14,
      &a7);
  }
  if ( v10 )
  {
    v16 = -1LL;
    do
    {
      ++v16;
    }
    while ( v10[v16] );
    v17 = v16 + 1;
  }
  else
  {
    v17 = 5LL;
  }
  if ( !v10 )
  {
    v10 = "NULL";
  }
  if ( a6 )
  {
    do
    {
      ++v9;
    }
    while ( a6[v9] );
    v18 = v9 + 1;
  }
  else
  {
    v18 = 5LL;
  }
  if ( !a6 )
  {
    v8 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           5u,
           (ULONG)2,
           (LPGUID)&WPP_8ce74bd36e8a3de55b0fe4d3e246537d_Traceguids,
           0x9Cu,
           v8,
           v18,
           &a7,
           4LL,
           v10,
           v17,
           0LL);
}
