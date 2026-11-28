/*
 * XREFs of WPP_SF_dZZDDq @ 0x1C01799D0
 * Callers:
 *     UQoSCreatePolicyInternal @ 0x1C0177BA4 (UQoSCreatePolicyInternal.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_dZZDDq(__int64 a1, __int64 a2, __int64 a3, int a4, unsigned __int16 *a5, unsigned __int16 *a6, ...)
{
  const wchar_t *v6; // rdx
  const wchar_t *v7; // r10
  const wchar_t *v8; // r9
  __int64 v10; // r8
  const wchar_t *v11; // r11
  __int64 v12; // rcx
  int v14; // [rsp+D8h] [rbp+20h] BYREF
  va_list va; // [rsp+F0h] [rbp+38h] BYREF

  va_start(va, a6);
  v14 = a4;
  v6 = a6;
  v7 = L"NULL";
  v8 = a5;
  if ( a6 )
  {
    v10 = *a6;
    if ( *a6 )
    {
      v11 = (const wchar_t *)*((_QWORD *)a6 + 1);
      goto LABEL_6;
    }
  }
  else
  {
    v10 = 8LL;
  }
  v11 = L"NULL";
LABEL_6:
  if ( !a6 )
    v6 = L"\b";
  if ( a5 )
  {
    v12 = *a5;
    if ( *a5 )
      v7 = (const wchar_t *)*((_QWORD *)a5 + 1);
  }
  else
  {
    v12 = 8LL;
  }
  if ( !a5 )
    v8 = L"\b";
  return pfnWppTraceMessage(
           a1,
           43LL,
           &WPP_b9f8974f54e43408642cf28c1ad9ee77_Traceguids,
           44LL,
           &v14,
           4LL,
           v8,
           2LL,
           v7,
           v12,
           v6,
           2LL,
           v11,
           v10,
           va);
}
