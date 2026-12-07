/*
 * XREFs of WPP_RECORDER_SF_dS
 * Callers:
 *     HUBFDO_MapDvsecUsb4Hosts
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS __fastcall WPP_RECORDER_SF_dS(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        const wchar_t *a7)
{
  const wchar_t *v7; // rbp
  __int64 v8; // rbx
  __int64 v9; // rdi
  __int64 v11; // rsi
  __int64 v12; // rax
  const wchar_t *v13; // rcx
  bool v14; // zf

  v7 = L"NULL";
  v8 = (__int64)a7;
  v9 = -1LL;
  v11 = 10LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 4) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( a7 )
    {
      v12 = -1LL;
      do
      {
        ++v12;
      }
      while ( a7[v12] );
    }
    v13 = L"NULL";
    if ( a7 )
    {
      v13 = a7;
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_cceeec8e0ef43b5c92aa2faf4f909de7_Traceguids,
      32LL,
      &a6,
      4LL,
      v13);
  }
  v14 = v8 == 0;
  if ( v8 )
  {
    do
    {
      ++v9;
    }
    while ( *(_WORD *)(v8 + 2 * v9) );
    v11 = 2 * v9 + 2;
    v14 = v8 == 0;
  }
  if ( !v14 )
  {
    v7 = (const wchar_t *)v8;
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           3u,
           &WPP_cceeec8e0ef43b5c92aa2faf4f909de7_Traceguids,
           0x20u,
           &a6,
           4LL,
           v7,
           v11,
           0LL);
}
