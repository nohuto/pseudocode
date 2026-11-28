/*
 * XREFs of ??$LogAppDefaultMessage@V_lambda_3ceaab4452c4d57efa358368c2f4f41a_@@@@YAJAEBV_lambda_3ceaab4452c4d57efa358368c2f4f41a_@@PEBGZZ @ 0x1802F5104
 * Callers:
 *     ?SetAppAsDefault@?QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x1802F8B30 (-SetAppAsDefault@-QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEA.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     McTemplateU0z_EtwEventWriteTransfer @ 0x1800B078C (McTemplateU0z_EtwEventWriteTransfer.c)
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x1800B0868 (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 LogAppDefaultMessage<_lambda_3ceaab4452c4d57efa358368c2f4f41a_>(__int64 a1, size_t *a2, ...)
{
  HRESULT v2; // eax
  __int64 v3; // rcx
  unsigned int v4; // ebx
  unsigned __int16 v6[264]; // [rsp+20h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]
  va_list va; // [rsp+260h] [rbp+18h] BYREF

  va_start(va, a2);
  v2 = StringCchVPrintfW(v6, 0x104uLL, a2, va);
  v4 = v2;
  if ( v2 >= 0 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x8000000000LL) != 0 )
      McTemplateU0z_EtwEventWriteTransfer(v3, (__int64)&AppDefaults_Info, v6);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3E,
      (int)"onecore\\internal\\shell\\inc\\UserChoiceCore.h",
      (const char *)(unsigned int)v2);
    return v4;
  }
}
