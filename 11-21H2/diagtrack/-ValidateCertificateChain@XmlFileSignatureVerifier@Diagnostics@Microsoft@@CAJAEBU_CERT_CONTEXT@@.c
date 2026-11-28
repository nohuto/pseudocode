/*
 * XREFs of ?ValidateCertificateChain@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBU_CERT_CONTEXT@@PEAXU_FILETIME@@@Z @ 0x180141F4C
 * Callers:
 *     ?VerifySignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@U_FILETIME@@@Z @ 0x180141110 (-VerifySignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBV-$vector@W4byte@gsl@@V-$.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18006E648 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEBU_CERT_CHAIN_CONTEXT@@P6AXPEBU1@@Z$1?CertFreeCertificateChain@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEBU1@PEBU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180167324 (--1-$unique_storage@U-$resource_policy@PEBU_CERT_CHAIN_CONTEXT@@P6AXPEBU1@@Z$1-CertFreeCertifica.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::XmlFileSignatureVerifier::ValidateCertificateChain(
        PCCERT_CONTEXT pCertContext,
        HCERTSTORE hAdditionalStore,
        struct _FILETIME a3)
{
  const char *v3; // r9
  const char *v4; // r9
  const char *v5; // r9
  unsigned int LastError; // ebx
  const CERT_CHAIN_CONTEXT *v8; // rcx
  __int64 v9; // rdx
  struct _CERT_CHAIN_POLICY_PARA pPolicyPara; // [rsp+48h] [rbp+7h] BYREF
  struct _CERT_CHAIN_POLICY_STATUS pPolicyStatus; // [rsp+58h] [rbp+17h] BYREF
  struct _CERT_CHAIN_PARA v12; // [rsp+70h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]
  _FILETIME pTime; // [rsp+B8h] [rbp+77h] BYREF
  PCCERT_CHAIN_CONTEXT pChainContext; // [rsp+C0h] [rbp+7Fh] BYREF

  pTime = a3;
  pPolicyStatus.pvExtraPolicyStatus = 0LL;
  memset(&v12.cbSize + 1, 0, 28);
  v12.cbSize = 32;
  pChainContext = 0LL;
  if ( !CertGetCertificateChain(0LL, pCertContext, &pTime, hAdditionalStore, &v12, 0x2000u, 0LL, &pChainContext) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x3C,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                  v3);
    v8 = pChainContext;
    if ( !pChainContext )
      return LastError;
    goto LABEL_10;
  }
  pPolicyPara = 0LL;
  pPolicyPara.cbSize = 16;
  memset(&pPolicyStatus, 0, sizeof(pPolicyStatus));
  pPolicyStatus.cbSize = 24;
  if ( !CertVerifyCertificateChainPolicy((LPCSTR)1, pChainContext, &pPolicyPara, &pPolicyStatus) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x45,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                  v4);
    v8 = pChainContext;
    if ( !pChainContext )
      return LastError;
LABEL_10:
    CertFreeCertificateChain(v8);
    return LastError;
  }
  if ( pPolicyStatus.dwError )
  {
    v9 = 70LL;
LABEL_17:
    LastError = -2147023106;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
      (const char *)0x800706FELL);
    goto LABEL_18;
  }
  if ( !CertVerifyCertificateChainPolicy((LPCSTR)7, pChainContext, &pPolicyPara, &pPolicyStatus) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x48,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                  v5);
LABEL_18:
    wil::details::unique_storage<wil::details::resource_policy<_CERT_CHAIN_CONTEXT const *,void (*)(_CERT_CHAIN_CONTEXT const *),&void CertFreeCertificateChain(_CERT_CHAIN_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CHAIN_CONTEXT const *,_CERT_CHAIN_CONTEXT const *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_CERT_CHAIN_CONTEXT const *,void (*)(_CERT_CHAIN_CONTEXT const *),&void CertFreeCertificateChain(_CERT_CHAIN_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CHAIN_CONTEXT const *,_CERT_CHAIN_CONTEXT const *,0,std::nullptr_t>>(&pChainContext);
    return LastError;
  }
  if ( pPolicyStatus.dwError )
  {
    v9 = 73LL;
    goto LABEL_17;
  }
  if ( pChainContext )
    CertFreeCertificateChain(pChainContext);
  return 0LL;
}
