/*
 * XREFs of WPP_SF_dZZDDD @ 0x1C017A544
 * Callers:
 *     UQoSQueryPolicyByNameInternal @ 0x1C0178FD8 (UQoSQueryPolicyByNameInternal.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_dZZDDD(__int64 a1, __int64 a2, __int64 a3, int a4, unsigned __int16 *a5, unsigned __int16 *a6, ...)
{
  const wchar_t *v6; // rdx
  const wchar_t *v7; // r11
  const wchar_t *v8; // r9
  __int64 v10; // r10
  __int64 v11; // r8
  const wchar_t *v12; // rcx
  bool v13; // zf
  int v15; // [rsp+D8h] [rbp+20h] BYREF
  va_list va; // [rsp+F0h] [rbp+38h] BYREF

  va_start(va, a6);
  v15 = a4;
  v6 = a6;
  v7 = L"NULL";
  v8 = a5;
  v10 = 8LL;
  if ( a6 )
  {
    v11 = *a6;
    if ( *a6 )
    {
      v12 = (const wchar_t *)*((_QWORD *)a6 + 1);
      goto LABEL_6;
    }
  }
  else
  {
    v11 = 8LL;
  }
  v12 = L"NULL";
LABEL_6:
  if ( !a6 )
    v6 = L"\b";
  v13 = a5 == 0LL;
  if ( a5 )
  {
    v10 = *a5;
    if ( *a5 )
      v7 = (const wchar_t *)*((_QWORD *)a5 + 1);
    v13 = a5 == 0LL;
  }
  if ( v13 )
    v8 = L"\b";
  return pfnWppTraceMessage(
           a1,
           43LL,
           &WPP_b9f8974f54e43408642cf28c1ad9ee77_Traceguids,
           51LL,
           &v15,
           4LL,
           v8,
           2LL,
           v7,
           v10,
           v6,
           2LL,
           v12,
           v11,
           va);
}
