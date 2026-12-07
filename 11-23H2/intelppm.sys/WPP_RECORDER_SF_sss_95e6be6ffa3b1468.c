/*
 * XREFs of WPP_RECORDER_SF_sss
 * Callers:
 *     AcpiParseCore
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS __fastcall WPP_RECORDER_SF_sss(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        const char *a6,
        const char *a7,
        const char *a8)
{
  const char *v8; // rbp
  __int64 v9; // rbx
  const char *v10; // rsi
  const char *v12; // rdi
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rbx

  v8 = a6;
  v9 = -1LL;
  v10 = a7;
  v12 = a8;
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    if ( a8 )
    {
      v13 = -1LL;
      do
      {
        ++v13;
      }
      while ( a8[v13] );
    }
    if ( a7 )
    {
      v14 = -1LL;
      do
      {
        ++v14;
      }
      while ( a7[v14] );
    }
    if ( a6 )
    {
      v15 = -1LL;
      do
      {
        ++v15;
      }
      while ( a6[v15] );
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_8ce74bd36e8a3de55b0fe4d3e246537d_Traceguids);
  }
  if ( a8 )
  {
    v16 = -1LL;
    do
    {
      ++v16;
    }
    while ( a8[v16] );
    v17 = v16 + 1;
  }
  else
  {
    v17 = 5LL;
  }
  if ( !a8 )
  {
    v12 = "NULL";
  }
  if ( a7 )
  {
    v18 = -1LL;
    do
    {
      ++v18;
    }
    while ( a7[v18] );
    v19 = v18 + 1;
  }
  else
  {
    v19 = 5LL;
  }
  if ( !a7 )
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
    v20 = v9 + 1;
  }
  else
  {
    v20 = 5LL;
  }
  if ( !a6 )
  {
    v8 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           (ULONG)1,
           (LPGUID)&WPP_8ce74bd36e8a3de55b0fe4d3e246537d_Traceguids,
           0x46u,
           v8,
           v20,
           v10,
           v19,
           v12,
           v17,
           0LL);
}
