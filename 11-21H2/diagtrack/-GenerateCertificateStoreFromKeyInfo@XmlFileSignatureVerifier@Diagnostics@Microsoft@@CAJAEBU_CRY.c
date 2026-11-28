/*
 * XREFs of ?GenerateCertificateStoreFromKeyInfo@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBU_CRYPT_XML_KEY_INFO@@PEAPEAX@Z @ 0x180141DF4
 * Callers:
 *     ?VerifySignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@U_FILETIME@@@Z @ 0x180141110 (-VerifySignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBV-$vector@W4byte@gsl@@V-$.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18006E648 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?CertCloseStoreNoParam@details@wil@@YAXPEAX@Z @ 0x18014213C (-CertCloseStoreNoParam@details@wil@@YAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::XmlFileSignatureVerifier::GenerateCertificateStoreFromKeyInfo(
        const struct _CRYPT_XML_KEY_INFO *a1,
        wil::details **a2)
{
  wil::details *v4; // rbx
  const char *v5; // r9
  UINT i; // esi
  unsigned __int64 v8; // rdx
  CRYPT_XML_KEY_INFO_ITEM *rgKeyInfo; // rax
  const CERT_CONTEXT *CertificateContext; // rax
  const char *v11; // r9
  const CERT_CONTEXT *v12; // rdi
  const char *v13; // r9
  unsigned int v14; // esi
  void *v15; // rdx
  unsigned int LastError; // edi
  void *v17; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0LL;
  v4 = (wil::details *)CertOpenStore((LPCSTR)2, 0, 0LL, 0x2000u, 0LL);
  if ( !v4 )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x14,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
             v5);
  for ( i = 0; i < a1->cKeyInfo; ++i )
  {
    v8 = (unsigned __int64)i << 7;
    rgKeyInfo = a1->rgKeyInfo;
    if ( *(DWORD *)((char *)&rgKeyInfo->dwType + v8) == 4 )
    {
      CertificateContext = CertCreateCertificateContext(
                             1u,
                             (*(const BYTE ***)((char *)&rgKeyInfo->KeyValue.ECDSAKeyValue.wszNamedCurve + v8))[2],
                             (*(_DWORD **)((char *)&rgKeyInfo->KeyValue.ECDSAKeyValue.wszNamedCurve + v8))[2]);
      v12 = CertificateContext;
      if ( !CertificateContext )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x1E,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                      v11);
        wil::details::CertCloseStoreNoParam(v4, v17);
        return LastError;
      }
      if ( !CertAddCertificateContextToStore(v4, CertificateContext, 3u, 0LL) )
      {
        v14 = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x1F,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                v13);
        CertFreeCertificateContext(v12);
        wil::details::CertCloseStoreNoParam(v4, v15);
        return v14;
      }
      CertFreeCertificateContext(v12);
    }
  }
  *a2 = v4;
  return 0LL;
}
