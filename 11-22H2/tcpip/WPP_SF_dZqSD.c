/*
 * XREFs of WPP_SF_dZqSD @ 0x1C0179CE8
 * Callers:
 *     UQoSUpdatePolicyInternal @ 0x1C01785BC (UQoSUpdatePolicyInternal.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_dZqSD(__int64 a1, __int64 a2, __int64 a3, int a4, unsigned __int16 *a5, ...)
{
  const wchar_t *v5; // rdx
  const wchar_t *v6; // r8
  __int64 v8; // rax
  __int64 v9; // r10
  const wchar_t *v10; // r9
  __int64 v11; // rcx
  int v13; // [rsp+B8h] [rbp+20h] BYREF
  __int64 v14; // [rsp+C8h] [rbp+30h] BYREF
  va_list va; // [rsp+C8h] [rbp+30h]
  const wchar_t *v16; // [rsp+D0h] [rbp+38h]
  va_list va1; // [rsp+D8h] [rbp+40h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v14 = va_arg(va1, _QWORD);
  v16 = va_arg(va1, const wchar_t *);
  v13 = a4;
  v5 = v16;
  v6 = a5;
  if ( v16 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( v16[v8] );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v9 = 10LL;
  }
  v10 = L"NULL";
  if ( !v16 )
    v5 = L"NULL";
  if ( a5 )
  {
    v11 = *a5;
    if ( *a5 )
      v10 = (const wchar_t *)*((_QWORD *)a5 + 1);
  }
  else
  {
    v11 = 8LL;
  }
  if ( !a5 )
    v6 = L"\b";
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, int *, __int64, const wchar_t *, __int64, const wchar_t *, __int64, __int64 *, __int64, const wchar_t *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_b9f8974f54e43408642cf28c1ad9ee77_Traceguids,
           45LL,
           &v13,
           4LL,
           v6,
           2LL,
           v10,
           v11,
           (__int64 *)va,
           8LL,
           v5,
           v9,
           va1,
           4LL,
           0LL);
}
