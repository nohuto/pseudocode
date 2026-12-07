/*
 * XREFs of WPP_SF_dZZDDD
 * Callers:
 *     UQoSQueryPolicyByNameInternal
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall WPP_SF_dZZDDD(__int64 a1, __int64 a2, __int64 a3, int a4, unsigned __int16 *a5, const wchar_t *a6)
{
  const wchar_t *v6; // rdx
  const wchar_t *v7; // r11
  const wchar_t *v8; // r9
  __int64 v9; // r10
  bool v10; // zf
  int v12; // [rsp+D8h] [rbp+20h] BYREF

  v12 = a4;
  v6 = a6;
  v7 = L"NULL";
  v8 = a5;
  v9 = 8LL;
  if ( !a6 )
  {
    v6 = L"\b";
  }
  v10 = a5 == 0LL;
  if ( a5 )
  {
    v9 = *a5;
    if ( *a5 )
    {
      v7 = (const wchar_t *)*((_QWORD *)a5 + 1);
    }
    v10 = a5 == 0LL;
  }
  if ( v10 )
  {
    v8 = L"\b";
  }
  return pfnWppTraceMessage(
           a1,
           43LL,
           &WPP_b9f8974f54e43408642cf28c1ad9ee77_Traceguids,
           51LL,
           &v12,
           4LL,
           v8,
           2LL,
           v7,
           v9,
           v6);
}
