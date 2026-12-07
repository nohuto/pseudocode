/*
 * XREFs of WPP_RECORDER_SF_LsLLqss
 * Callers:
 *     ACPIWakeEnableDisableAsyncCallBack
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS __fastcall WPP_RECORDER_SF_LsLLqss(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        const char *a7,
        char a8,
        char a9,
        char a10,
        const char *a11,
        const char *a12)
{
  const char *v12; // rbp
  __int64 v13; // rbx
  const char *v14; // rsi
  const char *v16; // rdi
  __int64 v17; // r9
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rdx
  const char *v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rbx

  v12 = a7;
  v13 = -1LL;
  v14 = a11;
  v16 = a12;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    if ( a12 )
    {
      v17 = -1LL;
      do
      {
        ++v17;
      }
      while ( a12[v17] );
    }
    if ( a11 )
    {
      v18 = -1LL;
      do
      {
        ++v18;
      }
      while ( a11[v18] );
    }
    if ( a7 )
    {
      v19 = -1LL;
      do
      {
        ++v19;
      }
      while ( a7[v19] );
      v20 = v19 + 1;
    }
    else
    {
      v20 = 5LL;
    }
    v21 = a7;
    if ( !a7 )
    {
      v21 = "NULL";
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_033ae0b85663354d3b9e90e6d2c94310_Traceguids,
      21LL,
      &a6,
      4LL,
      v21,
      v20,
      &a8);
  }
  if ( v16 )
  {
    v22 = -1LL;
    do
    {
      ++v22;
    }
    while ( v16[v22] );
    v23 = v22 + 1;
  }
  else
  {
    v23 = 5LL;
  }
  if ( !v16 )
  {
    v16 = "NULL";
  }
  if ( v14 )
  {
    v24 = -1LL;
    do
    {
      ++v24;
    }
    while ( v14[v24] );
    v25 = v24 + 1;
  }
  else
  {
    v25 = 5LL;
  }
  if ( !v14 )
  {
    v14 = "NULL";
  }
  if ( v12 )
  {
    do
    {
      ++v13;
    }
    while ( v12[v13] );
    v26 = v13 + 1;
  }
  else
  {
    v26 = 5LL;
  }
  if ( !v12 )
  {
    v12 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           0x11u,
           (LPGUID)&WPP_033ae0b85663354d3b9e90e6d2c94310_Traceguids,
           0x15u,
           &a6,
           4LL,
           v12,
           v26,
           &a8,
           4LL,
           &a9,
           4LL,
           &a10,
           8LL,
           v14,
           v25,
           v16,
           v23,
           0LL);
}
