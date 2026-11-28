/*
 * XREFs of WPP_SF_qZD @ 0x1C0177588
 * Callers:
 *     EQoSpProcessPolicyChange @ 0x1C0176304 (EQoSpProcessPolicyChange.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_qZD(__int64 a1, __int64 a2, __int64 a3, ...)
{
  const wchar_t *v3; // rdx
  __int64 v5; // r8
  const wchar_t *v6; // rcx
  __int64 v8; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+20h]
  unsigned __int16 *v10; // [rsp+A0h] [rbp+28h]
  va_list va1; // [rsp+A8h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v8 = va_arg(va1, _QWORD);
  v10 = va_arg(va1, unsigned __int16 *);
  v3 = v10;
  if ( v10 )
  {
    v5 = *v10;
    if ( *v10 )
    {
      v6 = (const wchar_t *)*((_QWORD *)v10 + 1);
      goto LABEL_6;
    }
  }
  else
  {
    v5 = 8LL;
  }
  v6 = L"NULL";
LABEL_6:
  if ( !v10 )
    v3 = L"\b";
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, __int64 *, __int64, const wchar_t *, __int64, const wchar_t *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_f9a7440cf7bb30215db0c5e2796986cd_Traceguids,
           19LL,
           (__int64 *)va,
           8LL,
           v3,
           2LL,
           v6,
           v5,
           va1,
           4LL,
           0LL);
}
