/*
 * XREFs of WPP_RECORDER_SF_SS
 * Callers:
 *     ReadUSBFnFeaturesFromCurrentConfiguration
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF_SS(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        const wchar_t *a6,
        const wchar_t *a7)
{
  const wchar_t *v7; // rdi
  const wchar_t *v8; // rbx
  __int64 v9; // rsi
  __int64 v11; // rbp
  __int64 v12; // rax
  __int64 v13; // r9
  const wchar_t *v14; // r8
  __int64 v15; // rax
  __int64 v16; // rdx
  const wchar_t *v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rax
  bool v20; // zf

  v7 = a6;
  v8 = a7;
  v9 = -1LL;
  v11 = 10LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( a7 )
    {
      v12 = -1LL;
      do
      {
        ++v12;
      }
      while ( a7[v12] );
      v13 = 2 * v12 + 2;
    }
    else
    {
      v13 = 10LL;
    }
    v14 = a7;
    if ( !a7 )
    {
      v14 = L"NULL";
    }
    if ( a6 )
    {
      v15 = -1LL;
      do
      {
        ++v15;
      }
      while ( a6[v15] );
      v16 = 2 * v15 + 2;
    }
    else
    {
      v16 = 10LL;
    }
    v17 = a6;
    if ( !a6 )
    {
      v17 = L"NULL";
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_5169c4c8089132207a438b4341aed5b6_Traceguids,
      32LL,
      v17,
      v16,
      v14,
      v13,
      0LL);
  }
  if ( a7 )
  {
    v18 = -1LL;
    do
    {
      ++v18;
    }
    while ( a7[v18] );
    v19 = 2 * v18 + 2;
  }
  else
  {
    v19 = 10LL;
  }
  if ( !a7 )
  {
    v8 = L"NULL";
  }
  v20 = a6 == 0LL;
  if ( a6 )
  {
    do
    {
      ++v9;
    }
    while ( a6[v9] );
    v11 = 2 * v9 + 2;
    v20 = a6 == 0LL;
  }
  if ( v20 )
  {
    v7 = L"NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           1u,
           &WPP_5169c4c8089132207a438b4341aed5b6_Traceguids,
           0x20u,
           v7,
           v11,
           v8,
           v19,
           0LL);
}
