/*
 * XREFs of WPP_RECORDER_SF_Zd
 * Callers:
 *     HUBREG_OpenPortSubkey
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_Zd(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        unsigned __int16 *a6,
        ...)
{
  const wchar_t *v6; // rsi
  const wchar_t *v7; // rbp
  __int64 v9; // rdi
  const wchar_t *v10; // r8
  const wchar_t *v11; // rdx
  bool v12; // zf
  va_list va; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va, a6);
  v6 = L"NULL";
  v7 = L"\b";
  v9 = 8LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    if ( a6 && *a6 )
    {
      v10 = (const wchar_t *)*((_QWORD *)a6 + 1);
    }
    else
    {
      v10 = L"NULL";
    }
    v11 = L"\b";
    if ( a6 )
    {
      v11 = a6;
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_7a0afab5c79d3741c23ff4ee70090e0b_Traceguids,
      161LL,
      v11,
      2LL,
      v10);
  }
  v12 = a6 == 0LL;
  if ( a6 )
  {
    v9 = *a6;
    if ( *a6 )
    {
      v6 = (const wchar_t *)*((_QWORD *)a6 + 1);
    }
    v12 = a6 == 0LL;
  }
  if ( !v12 )
  {
    v7 = a6;
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           5u,
           &WPP_7a0afab5c79d3741c23ff4ee70090e0b_Traceguids,
           0xA1u,
           v7,
           2LL,
           v6,
           v9,
           va,
           4LL,
           0LL);
}
