/*
 * XREFs of WPP_RECORDER_SF_SSS
 * Callers:
 *     ValidateCoordinatedLpiDependenciesProcessor
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS __fastcall WPP_RECORDER_SF_SSS(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        const wchar_t *a6,
        const wchar_t *a7,
        const wchar_t *a8)
{
  const wchar_t *v8; // r14
  const wchar_t *v9; // rsi
  __int64 v10; // rdi
  const wchar_t *v11; // rbx
  __int64 v13; // rbp
  __int64 v14; // rax
  __int64 v15; // rax
  const wchar_t *v16; // r8
  __int64 v17; // rax
  __int64 v18; // rdx
  const wchar_t *v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  bool v24; // zf

  v8 = a6;
  v9 = a7;
  v10 = -1LL;
  v11 = a8;
  v13 = 10LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    if ( a8 )
    {
      v14 = -1LL;
      do
      {
        ++v14;
      }
      while ( a8[v14] );
    }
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
      v16 = L"NULL";
    }
    if ( a6 )
    {
      v17 = -1LL;
      do
      {
        ++v17;
      }
      while ( a6[v17] );
      v18 = 2 * v17 + 2;
    }
    else
    {
      v18 = 10LL;
    }
    v19 = a6;
    if ( !a6 )
    {
      v19 = L"NULL";
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_3fe783ebadc43b57788bf58e82506d17_Traceguids,
      93LL,
      v19,
      v18,
      v16);
  }
  if ( a8 )
  {
    v20 = -1LL;
    do
    {
      ++v20;
    }
    while ( a8[v20] );
    v21 = 2 * v20 + 2;
  }
  else
  {
    v21 = 10LL;
  }
  if ( !a8 )
  {
    v11 = L"NULL";
  }
  if ( a7 )
  {
    v22 = -1LL;
    do
    {
      ++v22;
    }
    while ( a7[v22] );
    v23 = 2 * v22 + 2;
  }
  else
  {
    v23 = 10LL;
  }
  if ( !a7 )
  {
    v9 = L"NULL";
  }
  v24 = a6 == 0LL;
  if ( a6 )
  {
    do
    {
      ++v10;
    }
    while ( a6[v10] );
    v13 = 2 * v10 + 2;
    v24 = a6 == 0LL;
  }
  if ( v24 )
  {
    v8 = L"NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           (ULONG)1,
           (LPGUID)&WPP_3fe783ebadc43b57788bf58e82506d17_Traceguids,
           0x5Du,
           v8,
           v13,
           v9,
           v23,
           v11,
           v21,
           0LL);
}
