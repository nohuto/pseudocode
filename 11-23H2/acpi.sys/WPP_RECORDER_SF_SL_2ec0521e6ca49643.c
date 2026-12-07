/*
 * XREFs of WPP_RECORDER_SF_SL
 * Callers:
 *     OSReadAcpiConfigurationData
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_SL(PVOID AutoLogContext, __int64 a2, __int64 a3, __int64 a4, int a5, const wchar_t *a6, ...)
{
  const wchar_t *v6; // rbx
  __int64 v7; // rdi
  __int64 v9; // rsi
  __int64 v10; // rax
  __int64 v11; // rdx
  const wchar_t *v12; // rcx
  bool v13; // zf
  va_list va; // [rsp+A0h] [rbp+38h] BYREF

  va_start(va, a6);
  v6 = a6;
  v7 = -1LL;
  v9 = 10LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x200000) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    if ( a6 )
    {
      v10 = -1LL;
      do
      {
        ++v10;
      }
      while ( a6[v10] );
      v11 = 2 * v10 + 2;
    }
    else
    {
      v11 = 10LL;
    }
    v12 = a6;
    if ( !a6 )
    {
      v12 = L"NULL";
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_0ff02685c5363f18e09d8afa1fc83b4b_Traceguids,
      17LL,
      v12,
      v11,
      va,
      4LL,
      0LL);
  }
  v13 = a6 == 0LL;
  if ( a6 )
  {
    do
    {
      ++v7;
    }
    while ( a6[v7] );
    v9 = 2 * v7 + 2;
    v13 = a6 == 0LL;
  }
  if ( v13 )
  {
    v6 = L"NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           0x16u,
           (LPGUID)&WPP_0ff02685c5363f18e09d8afa1fc83b4b_Traceguids,
           0x11u,
           v6,
           v9,
           va,
           4LL,
           0LL);
}
