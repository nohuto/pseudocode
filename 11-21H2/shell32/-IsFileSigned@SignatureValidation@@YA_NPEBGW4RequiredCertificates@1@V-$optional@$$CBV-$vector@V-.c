/*
 * XREFs of ?IsFileSigned@SignatureValidation@@YA_NPEBGW4RequiredCertificates@1@V?$optional@$$CBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@std@@@Z @ 0x18011AEEC
 * Callers:
 *     ?IsPublisherSignatureValidForType@@YAJPEBG0PEAH@Z @ 0x18011B37C (-IsPublisherSignatureValidForType@@YAJPEBG0PEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180119A18 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0WinTrustStateData@details@SignatureValidation@@QEAA@PEBG@Z @ 0x180119D98 (--0WinTrustStateData@details@SignatureValidation@@QEAA@PEBG@Z.c)
 *     ??1?$_Optional_destruct_base@$$CBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@$0A@@std@@QEAA@XZ @ 0x180119F78 (--1-$_Optional_destruct_base@$$CBV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G.c)
 *     ?_Throw_bad_optional_access@std@@YAXXZ @ 0x18011BEF4 (-_Throw_bad_optional_access@std@@YAXXZ.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801F9EA0 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180216708 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 */

char __fastcall SignatureValidation::IsFileSigned(unsigned __int16 *a1, __int64 a2, __int64 a3)
{
  CRYPT_PROVIDER_DATA *v5; // rax
  CRYPT_PROVIDER_SGNR *ProvSignerFromChain; // rax
  CRYPT_PROVIDER_SGNR *v7; // r13
  CRYPT_PROVIDER_CERT *ProvCertFromChain; // rax
  __int64 v9; // r14
  __int64 v10; // r15
  const WCHAR *v11; // rcx
  int pszNameString; // [rsp+28h] [rbp-E0h]
  _QWORD cchNameString[5]; // [rsp+30h] [rbp-D8h] BYREF
  _CERT_CHAIN_POLICY_PARA pPolicyPara; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v15[32]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE pWVTData[48]; // [rsp+88h] [rbp-80h] BYREF
  int v17; // [rsp+B8h] [rbp-50h]
  HANDLE hStateData; // [rsp+C0h] [rbp-48h]
  GUID pgActionID; // [rsp+E0h] [rbp-28h] BYREF
  char *v20; // [rsp+F0h] [rbp-18h]
  WCHAR String2[128]; // [rsp+F8h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+220h] [rbp+118h]

  SignatureValidation::details::WinTrustStateData::WinTrustStateData(
    (SignatureValidation::details::WinTrustStateData *)v15,
    a1);
  if ( (_DWORD)v20 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x56,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SignatureValidation.h",
      (const char *)(unsigned int)v20,
      pszNameString);
    goto LABEL_3;
  }
  v5 = WTHelperProvDataFromStateData(hStateData);
  if ( !v5 )
    goto LABEL_3;
  ProvSignerFromChain = WTHelperGetProvSignerFromChain(v5, 0, 0, 0);
  v7 = ProvSignerFromChain;
  if ( !ProvSignerFromChain )
    goto LABEL_3;
  if ( *(_BYTE *)(a3 + 24) )
  {
    ProvCertFromChain = WTHelperGetProvCertFromChain(ProvSignerFromChain, 0);
    if ( ProvCertFromChain )
    {
      CertGetNameStringW(ProvCertFromChain->pCert, 4u, 0, 0LL, String2, 0x80u);
      if ( !*(_BYTE *)(a3 + 24) )
        std::_Throw_bad_optional_access();
      v9 = *(_QWORD *)a3;
      v10 = *(_QWORD *)(a3 + 8);
      while ( v9 != v10 )
      {
        std::wstring::wstring(&cchNameString[1], v9);
        v11 = (const WCHAR *)&cchNameString[1];
        if ( cchNameString[4] >= 8uLL )
          v11 = (const WCHAR *)cchNameString[1];
        if ( CompareStringOrdinal(v11, -1, String2, -1, 0) == 2 )
        {
          std::wstring::_Tidy_deallocate(&cchNameString[1]);
          goto LABEL_17;
        }
        std::wstring::_Tidy_deallocate(&cchNameString[1]);
        v9 += 32LL;
      }
    }
    goto LABEL_3;
  }
LABEL_17:
  pPolicyPara.pvExtraPolicyPara = 0LL;
  pPolicyPara.cbSize = 16;
  memset(&cchNameString[1], 0, 24);
  LODWORD(cchNameString[1]) = 24;
  pPolicyPara.dwFlags = 0x20000;
  if ( !CertVerifyCertificateChainPolicy(
          (LPCSTR)7,
          v7->pChainContext,
          &pPolicyPara,
          (PCERT_CHAIN_POLICY_STATUS)&cchNameString[1])
    || HIDWORD(cchNameString[1]) )
  {
LABEL_3:
    v17 = 2;
    WinVerifyTrust(HWND_MESSAGE|0x2LL, &pgActionID, pWVTData);
    std::_Optional_destruct_base<std::vector<std::wstring> const,0>::~_Optional_destruct_base<std::vector<std::wstring> const,0>(a3);
    return 0;
  }
  v17 = 2;
  WinVerifyTrust(HWND_MESSAGE|0x2LL, &pgActionID, pWVTData);
  std::_Optional_destruct_base<std::vector<std::wstring> const,0>::~_Optional_destruct_base<std::vector<std::wstring> const,0>(a3);
  return 1;
}
