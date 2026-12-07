/*
 * XREFs of WPP_RECORDER_SF_ss
 * Callers:
 *     AcpiParseCore
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS __fastcall WPP_RECORDER_SF_ss(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        const char *a6,
        const char *a7)
{
  const char *v7; // rsi
  __int64 v8; // rbx
  const char *v9; // rdi
  __int64 v11; // r8
  const char *v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rdx
  const char *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rbx

  v7 = a6;
  v8 = -1LL;
  v9 = a7;
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    if ( a7 )
    {
      v11 = -1LL;
      do
      {
        ++v11;
      }
      while ( a7[v11] );
    }
    v12 = a7;
    if ( !a7 )
    {
      v12 = "NULL";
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
      74LL,
      v15,
      v14,
      v12);
  }
  if ( a7 )
  {
    v16 = -1LL;
    do
    {
      ++v16;
    }
    while ( a7[v16] );
    v17 = v16 + 1;
  }
  else
  {
    v17 = 5LL;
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
    v18 = v8 + 1;
  }
  else
  {
    v18 = 5LL;
  }
  if ( !a6 )
  {
    v7 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           (ULONG)1,
           (LPGUID)&WPP_8ce74bd36e8a3de55b0fe4d3e246537d_Traceguids,
           0x4Au,
           v7,
           v18,
           v9,
           v17,
           0LL);
}
