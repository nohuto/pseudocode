/*
 * XREFs of WPP_RECORDER_SF_DS
 * Callers:
 *     Display_LPI
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS __fastcall WPP_RECORDER_SF_DS(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        const wchar_t *a7)
{
  const wchar_t *v7; // rbx
  __int64 v8; // rdi
  __int64 v10; // rsi
  __int64 v11; // rax
  const wchar_t *v12; // rcx
  bool v13; // zf

  v7 = a7;
  v8 = -1LL;
  v10 = 10LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 2) != 0 && WPP_GLOBAL_Control->Level >= 5u )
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
      v12 = L"NULL";
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_8ce74bd36e8a3de55b0fe4d3e246537d_Traceguids,
      168LL,
      &a6,
      4LL,
      v12);
  }
  v13 = v7 == 0LL;
  if ( v7 )
  {
    do
    {
      ++v8;
    }
    while ( v7[v8] );
    v10 = 2 * v8 + 2;
    v13 = v7 == 0LL;
  }
  if ( v13 )
  {
    v7 = L"NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           5u,
           (ULONG)2,
           (LPGUID)&WPP_8ce74bd36e8a3de55b0fe4d3e246537d_Traceguids,
           0xA8u,
           &a6,
           4LL,
           v7,
           v10,
           0LL);
}
