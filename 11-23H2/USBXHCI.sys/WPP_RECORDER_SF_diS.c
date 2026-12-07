/*
 * XREFs of WPP_RECORDER_SF_diS
 * Callers:
 *     Controller_PopulateDeviceFlagsFromKse
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS __fastcall WPP_RECORDER_SF_diS(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        USHORT a4,
        int a5,
        char a6,
        char a7,
        const wchar_t *a8)
{
  const wchar_t *v8; // rbx
  __int64 v9; // rdi
  __int64 v12; // rsi
  bool v13; // zf
  __int64 v15; // rax
  __int64 v16; // rdx
  const wchar_t *v17; // rcx

  v8 = a8;
  v9 = -1LL;
  v12 = 10LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 8) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( a8 )
    {
      v15 = -1LL;
      do
      {
        ++v15;
      }
      while ( a8[v15] );
      v16 = 2 * v15 + 2;
    }
    else
    {
      v16 = 10LL;
    }
    v17 = a8;
    if ( !a8 )
    {
      v17 = L"NULL";
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
      a4,
      &a6,
      4LL,
      &a7,
      8LL,
      v17,
      v16,
      0LL);
  }
  v13 = v8 == 0LL;
  if ( v8 )
  {
    do
    {
      ++v9;
    }
    while ( v8[v9] );
    v12 = 2 * v9 + 2;
    v13 = v8 == 0LL;
  }
  if ( v13 )
  {
    v8 = L"NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           4u,
           (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
           a4,
           &a6,
           4LL,
           &a7,
           8LL,
           v8,
           v12,
           0LL);
}
