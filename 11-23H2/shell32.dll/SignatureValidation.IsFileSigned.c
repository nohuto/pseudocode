/*
 * XREFs of ?IsFileSigned@SignatureValidation@@YA_NPEBGW4RequiredCertificates@1@V?$optional@$$CBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@std@@@Z
 * Callers:
 *     ?IsPublisherSignatureValidForType@@YAJPEBG0PEAH@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0WinTrustStateData@details@SignatureValidation@@QEAA@PEBG@Z
 *     ?_Throw_bad_optional_access@std@@YAXXZ
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

char __fastcall SignatureValidation::IsFileSigned(unsigned __int16 *a1, __int64 a2, __int64 a3)
{
  CRYPT_PROVIDER_DATA *v4; // rax
  CRYPT_PROVIDER_SGNR *ProvSignerFromChain; // rax
  CRYPT_PROVIDER_SGNR *v6; // r15
  CRYPT_PROVIDER_CERT *ProvCertFromChain; // rax
  __int64 v8; // rsi
  __int64 v9; // r14
  const WCHAR *p_lpString1; // rcx
  _CERT_CHAIN_POLICY_STATUS lpString1; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v13; // [rsp+48h] [rbp-B8h]
  _CERT_CHAIN_POLICY_PARA pPolicyPara; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v15[32]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE pWVTData[48]; // [rsp+80h] [rbp-80h] BYREF
  int v17; // [rsp+B0h] [rbp-50h]
  HANDLE hStateData; // [rsp+B8h] [rbp-48h]
  GUID pgActionID; // [rsp+D8h] [rbp-28h] BYREF
  char *v20; // [rsp+E8h] [rbp-18h]
  WCHAR String2[128]; // [rsp+F0h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+128h]

  SignatureValidation::details::WinTrustStateData::WinTrustStateData(
    (SignatureValidation::details::WinTrustStateData *)v15,
    a1);
  if ( (_DWORD)v20 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      82LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SignatureValidation.h",
      (const char *)(unsigned int)v20);
    goto LABEL_20;
  }
  v4 = WTHelperProvDataFromStateData(hStateData);
  if ( !v4 )
  {
    goto LABEL_20;
  }
  ProvSignerFromChain = WTHelperGetProvSignerFromChain(v4, 0, 0, 0);
  v6 = ProvSignerFromChain;
  if ( !ProvSignerFromChain )
  {
    goto LABEL_20;
  }
  if ( *(_BYTE *)(a3 + 24) )
  {
    ProvCertFromChain = WTHelperGetProvCertFromChain(ProvSignerFromChain, 0);
    if ( ProvCertFromChain )
    {
      CertGetNameStringW(ProvCertFromChain->pCert, 4u, 0, 0LL, String2, 0x80u);
      if ( !*(_BYTE *)(a3 + 24) )
      {
        std::_Throw_bad_optional_access();
      }
      v8 = *(_QWORD *)a3;
      v9 = *(_QWORD *)(a3 + 8);
      while ( v8 != v9 )
      {
        std::wstring::wstring(&lpString1, v8);
        p_lpString1 = (const WCHAR *)&lpString1;
        if ( v13 >= 8 )
        {
          p_lpString1 = *(const WCHAR **)&lpString1.cbSize;
        }
        if ( CompareStringOrdinal(p_lpString1, -1, String2, -1, 0) == 2 )
        {
          std::wstring::_Tidy_deallocate((__int64)&lpString1);
          goto LABEL_18;
        }
        std::wstring::_Tidy_deallocate((__int64)&lpString1);
        v8 += 32LL;
      }
    }
    goto LABEL_20;
  }
LABEL_18:
  pPolicyPara.pvExtraPolicyPara = 0LL;
  pPolicyPara.cbSize = 16;
  memset(&lpString1, 0, sizeof(lpString1));
  lpString1.cbSize = 24;
  pPolicyPara.dwFlags = 0x20000;
  if ( !CertVerifyCertificateChainPolicy((LPCSTR)7, v6->pChainContext, &pPolicyPara, &lpString1) || lpString1.dwError )
  {
LABEL_20:
    v17 = 2;
    WinVerifyTrust(HWND_MESSAGE|0x2LL, &pgActionID, pWVTData);
    if ( *(_BYTE *)(a3 + 24) )
    {
      std::vector<std::wstring>::_Tidy(a3);
    }
    return 0;
  }
  v17 = 2;
  WinVerifyTrust(HWND_MESSAGE|0x2LL, &pgActionID, pWVTData);
  if ( *(_BYTE *)(a3 + 24) )
  {
    std::vector<std::wstring>::_Tidy(a3);
  }
  return 1;
}
