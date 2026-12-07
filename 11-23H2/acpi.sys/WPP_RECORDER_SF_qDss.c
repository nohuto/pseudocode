/*
 * XREFs of WPP_RECORDER_SF_qDss
 * Callers:
 *     ProcessorpFindAffinitizedIdtEntries
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS __fastcall WPP_RECORDER_SF_qDss(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        char a7,
        const char *a8,
        const char *a9)
{
  const char *v9; // rsi
  __int64 v10; // rbx
  const char *v11; // rdi
  __int64 v13; // r8
  __int64 v14; // rdx
  const char *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rbx

  v9 = a8;
  v10 = -1LL;
  v11 = a9;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    if ( a9 )
    {
      v13 = -1LL;
      do
      {
        ++v13;
      }
      while ( a9[v13] );
    }
    if ( a8 )
    {
      v14 = -1LL;
      do
      {
        ++v14;
      }
      while ( a8[v14] );
    }
    v15 = a8;
    if ( !a8 )
    {
      v15 = "NULL";
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_8676c2cce616384aea43def24ed881e9_Traceguids,
      12LL,
      &a6,
      8LL,
      &a7,
      4LL,
      v15);
  }
  if ( v11 )
  {
    v16 = -1LL;
    do
    {
      ++v16;
    }
    while ( v11[v16] );
    v17 = v16 + 1;
  }
  else
  {
    v17 = 5LL;
  }
  if ( !v11 )
  {
    v11 = "NULL";
  }
  if ( v9 )
  {
    do
    {
      ++v10;
    }
    while ( v9[v10] );
    v18 = v10 + 1;
  }
  else
  {
    v18 = 5LL;
  }
  if ( !v9 )
  {
    v9 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           0x14u,
           (LPGUID)&WPP_8676c2cce616384aea43def24ed881e9_Traceguids,
           0xCu,
           &a6,
           8LL,
           &a7,
           4LL,
           v9,
           v18,
           v11,
           v17,
           0LL);
}
