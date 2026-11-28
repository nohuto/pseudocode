/*
 * XREFs of WPP_SF_sSq @ 0x1C0166A30
 * Callers:
 *     WfpAleLogRemoteAddressAndProxyValidation @ 0x1C0166C60 (WfpAleLogRemoteAddressAndProxyValidation.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_sSq(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4, const wchar_t *a5, ...)
{
  const wchar_t *v5; // r8
  __int64 v7; // rax
  __int64 v8; // rcx
  va_list va; // [rsp+98h] [rbp+30h] BYREF

  va_start(va, a5);
  v5 = a5;
  if ( a5 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a5[v7] );
    v8 = 2 * v7 + 2;
  }
  else
  {
    v8 = 10LL;
  }
  if ( !a5 )
    v5 = L"NULL";
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, const char *, __int64, const wchar_t *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_40b008f89c8f3bc8a9c456d4c6a28ad0_Traceguids,
           a2,
           "WfpAleLogRemoteAddressAndProxyValidation",
           41LL,
           v5,
           v8,
           va,
           8LL,
           0LL);
}
