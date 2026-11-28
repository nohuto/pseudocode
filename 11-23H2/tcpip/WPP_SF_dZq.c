/*
 * XREFs of WPP_SF_dZq @ 0x1C017A7E0
 * Callers:
 *     UQoSDeletePolicy @ 0x1C0178B00 (UQoSDeletePolicy.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_dZq(__int64 a1, __int64 a2, __int64 a3, int a4, unsigned __int16 *a5, ...)
{
  const wchar_t *v5; // rdx
  __int64 v7; // r8
  const wchar_t *v8; // rcx
  int v10; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+A8h] [rbp+30h] BYREF

  va_start(va, a5);
  v10 = a4;
  v5 = a5;
  if ( a5 )
  {
    v7 = *a5;
    if ( *a5 )
    {
      v8 = (const wchar_t *)*((_QWORD *)a5 + 1);
      goto LABEL_6;
    }
  }
  else
  {
    v7 = 8LL;
  }
  v8 = L"NULL";
LABEL_6:
  if ( !a5 )
    v5 = L"\b";
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, int *, __int64, const wchar_t *, __int64, const wchar_t *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_b9f8974f54e43408642cf28c1ad9ee77_Traceguids,
           46LL,
           &v10,
           4LL,
           v5,
           2LL,
           v8,
           v7,
           va,
           8LL,
           0LL);
}
