/*
 * XREFs of ?VerifySignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@U_FILETIME@@@Z @ 0x180141110
 * Callers:
 *     ?IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x180071EA0 (-IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800692C4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18006E648 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadCryptXml@OptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ @ 0x180141CA0 (-LoadCryptXml@OptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GenerateCertificateStoreFromKeyInfo@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBU_CRYPT_XML_KEY_INFO@@PEAPEAX@Z @ 0x180141DF4 (-GenerateCertificateStoreFromKeyInfo@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBU_CRY.c)
 *     ?ValidateCertificateChain@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBU_CERT_CONTEXT@@PEAXU_FILETIME@@@Z @ 0x180141F4C (-ValidateCertificateChain@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBU_CERT_CONTEXT@@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CertCloseStoreNoParam@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18014211C (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CertCloseStoreNoParam@details@wil@@YAX0.c)
 *     ?CertCloseStoreNoParam@details@wil@@YAXPEAX@Z @ 0x18014213C (-CertCloseStoreNoParam@details@wil@@YAXPEAX@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEBU_CERT_CONTEXT@@P6AHPEBU1@@Z$1?CertFreeCertificateContext@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEBU1@PEBU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180161C2C (--1-$unique_storage@U-$resource_policy@PEBU_CERT_CONTEXT@@P6AHPEBU1@@Z$1-CertFreeCertificateCont.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?BCryptDestroyKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18017848C (--1-$unique_storage@U-$resource_policy@PEAXP6AJPEAX@Z$1-BCryptDestroyKey@@YAJ0@ZU-$integral_cons.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??$invoke@P6AJPEAX@ZAEAPEAX@wistd@@YAJ$$QEAP6AJPEAX@ZAEAPEAX@Z @ 0x1801915C4 (--$invoke@P6AJPEAX@ZAEAPEAX@wistd@@YAJ$$QEAP6AJPEAX@ZAEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall Microsoft::Diagnostics::XmlFileSignatureVerifier::VerifySignature(__int64 *a1, struct _FILETIME a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // eax
  unsigned int v7; // edi
  int v8; // eax
  __int64 *v9; // rax
  __int64 v10; // rsi
  const struct _CRYPT_XML_KEY_INFO *v11; // rcx
  int v12; // eax
  __int64 v13; // rdx
  const CERT_CONTEXT *CertificateContext; // rax
  const char *v15; // r9
  const CERT_CONTEXT *v16; // rdi
  struct _FILETIME v17; // r8
  unsigned __int64 v18; // rbx
  int v19; // eax
  unsigned int v20; // r14d
  void *v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rcx
  const char *v24; // r9
  int v25; // eax
  __int64 v26; // rax
  int v27; // eax
  NTSTATUS (__stdcall *v28)(BCRYPT_KEY_HANDLE); // rax
  void *v29; // rdx
  NTSTATUS (__stdcall *v31)(BCRYPT_KEY_HANDLE); // rcx
  void *v32; // rdx
  void (*v33)(void); // rax
  void *v34; // rdx
  __int64 v35; // rdx
  void (*v36)(void); // rax
  __int64 v37; // rdx
  __int64 v38; // rdx
  void (*v39)(void); // rax
  __int64 v40; // rdx
  __int64 v41; // rdx
  __int64 v42; // rdx
  __int64 v43; // rdx
  void (*v44)(void); // rax
  void (*v45)(void); // rax
  __int64 v46; // rdx
  __int64 v47; // rdx
  __int64 v48; // rdx
  __int64 v49; // rdx
  __int64 v50; // rdx
  __int64 v51; // rdx
  __int64 v52; // rdx
  __int64 v53; // [rsp+40h] [rbp-69h] BYREF
  BCRYPT_KEY_HANDLE v54; // [rsp+48h] [rbp-61h] BYREF
  BCRYPT_KEY_HANDLE phKey; // [rsp+50h] [rbp-59h] BYREF
  HCERTSTORE hAdditionalStore; // [rsp+58h] [rbp-51h] BYREF
  NTSTATUS (__stdcall *v57)(BCRYPT_KEY_HANDLE); // [rsp+60h] [rbp-49h] BYREF
  int v58; // [rsp+68h] [rbp-41h] BYREF
  __int64 v59; // [rsp+70h] [rbp-39h] BYREF
  __int64 v60; // [rsp+78h] [rbp-31h] BYREF
  __int64 v61; // [rsp+80h] [rbp-29h] BYREF
  int v62[2]; // [rsp+88h] [rbp-21h] BYREF
  __int64 v63; // [rsp+90h] [rbp-19h]
  int v64; // [rsp+98h] [rbp-11h] BYREF
  int *v65; // [rsp+A0h] [rbp-9h]
  int v66; // [rsp+A8h] [rbp-1h]
  __int64 *v67; // [rsp+B0h] [rbp+7h]
  char *v68; // [rsp+B8h] [rbp+Fh]
  char v69; // [rsp+C0h] [rbp+17h]
  _BYTE v70[4]; // [rsp+C8h] [rbp+1Fh] BYREF
  int v71; // [rsp+CCh] [rbp+23h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  Microsoft::Diagnostics::OptionalApiHelper::LoadCryptXml((Microsoft::Diagnostics::OptionalApiHelper *)&byte_1804044E0);
  if ( !qword_1804046B0 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xDA,
             (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
             (const char *)0x7F);
  Microsoft::Diagnostics::OptionalApiHelper::LoadCryptXml((Microsoft::Diagnostics::OptionalApiHelper *)&byte_1804044E0);
  if ( !qword_1804046B8 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xDA,
             (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
             (const char *)0x7F);
  Microsoft::Diagnostics::OptionalApiHelper::LoadCryptXml((Microsoft::Diagnostics::OptionalApiHelper *)&byte_1804044E0);
  if ( !qword_1804046C0 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xDA,
             (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
             (const char *)0x7F);
  Microsoft::Diagnostics::OptionalApiHelper::LoadCryptXml((Microsoft::Diagnostics::OptionalApiHelper *)&byte_1804044E0);
  if ( !qword_1804046C8 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xDA,
             (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
             (const char *)0x7F);
  Microsoft::Diagnostics::OptionalApiHelper::LoadCryptXml((Microsoft::Diagnostics::OptionalApiHelper *)&byte_1804044E0);
  if ( !qword_1804046D0 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xDA,
             (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
             (const char *)0x7F);
  Microsoft::Diagnostics::OptionalApiHelper::LoadCryptXml((Microsoft::Diagnostics::OptionalApiHelper *)&byte_1804044E0);
  if ( !qword_1804046D8 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xDA,
             (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
             (const char *)0x7F);
  Microsoft::Diagnostics::OptionalApiHelper::LoadCryptXml((Microsoft::Diagnostics::OptionalApiHelper *)&byte_1804044E0);
  if ( !qword_1804046E0 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xDA,
             (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
             (const char *)0x7F);
  v58 = 1;
  v64 = 3;
  v65 = &v58;
  v66 = 4;
  v62[0] = 0;
  v5 = *a1;
  v62[1] = a1[1] - *a1;
  v63 = v5;
  v53 = 0LL;
  v67 = &v53;
  v68 = &byte_1804044E0;
  v69 = 1;
  if ( qword_1804046B8 )
  {
    v6 = qword_1804046B8(0LL, 0x10000000LL, &v64, 1LL, v62, &v53);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF8,
        (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
        (const char *)(unsigned int)v6);
      if ( !v53 )
        return v7;
      if ( qword_1804046B0 )
      {
        qword_1804046B0();
        return v7;
      }
      v36 = (void (*)(void))_o_terminate(v53, v35);
      goto LABEL_65;
    }
    if ( qword_1804046C0 )
    {
      v8 = qword_1804046C0(v53, &v59);
      v7 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xFB,
          (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
          (const char *)(unsigned int)v8);
        if ( !v53 )
          return v7;
        if ( qword_1804046B0 )
        {
          qword_1804046B0();
          return v7;
        }
        _o_terminate(v53, v37);
      }
      else if ( *(_DWORD *)(v59 + 24) == 1 )
      {
        v9 = *(__int64 **)(v59 + 32);
        v10 = *v9;
        v11 = *(const struct _CRYPT_XML_KEY_INFO **)(*v9 + 152);
        if ( v11 )
        {
          if ( v11->cKeyInfo )
          {
            hAdditionalStore = 0LL;
            v12 = Microsoft::Diagnostics::XmlFileSignatureVerifier::GenerateCertificateStoreFromKeyInfo(
                    v11,
                    &hAdditionalStore);
            v7 = v12;
            if ( v12 >= 0 )
            {
              v13 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 152) + 24LL) + 144LL);
              CertificateContext = CertCreateCertificateContext(1u, *(const BYTE **)(v13 + 16), *(_DWORD *)(v13 + 8));
              v16 = CertificateContext;
              v54 = (BCRYPT_KEY_HANDLE)CertificateContext;
              if ( CertificateContext )
              {
                v17 = a2;
                v18 = (unsigned __int64)hAdditionalStore;
                v19 = Microsoft::Diagnostics::XmlFileSignatureVerifier::ValidateCertificateChain(
                        CertificateContext,
                        hAdditionalStore,
                        v17);
                v20 = v19;
                if ( v19 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x10C,
                    (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                    (const char *)(unsigned int)v19);
                  CertFreeCertificateContext(v16);
                  if ( v18 )
                    wil::details::CertCloseStoreNoParam((wil::details *)v18, v21);
                  if ( !v53 )
                    return v20;
                  if ( qword_1804046B0 )
                  {
                    qword_1804046B0();
                    return v20;
                  }
                  v45 = (void (*)(void))_o_terminate(v53, v21);
                  goto LABEL_94;
                }
                phKey = 0LL;
                if ( !CryptImportPublicKeyInfoEx2(1u, &v16->pCertInfo->SubjectPublicKeyInfo, 0x80000000, 0LL, &phKey) )
                  goto LABEL_52;
                if ( !qword_1804046C8 )
                  goto LABEL_135;
                v25 = qword_1804046C8(*(_QWORD *)(v10 + 8), phKey, 0x10000000LL);
                v20 = v25;
                if ( v25 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x118,
                    (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                    (const char *)(unsigned int)v25);
                  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long BCryptDestroyKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long BCryptDestroyKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&phKey);
                  wil::details::unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>(&v54);
                  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CertCloseStoreNoParam_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(&hAdditionalStore);
                  if ( !v53 )
                    return v20;
                  if ( qword_1804046B0 )
                  {
                    qword_1804046B0();
                    return v20;
                  }
                  _o_terminate(v53, v46);
                }
                else
                {
                  if ( !qword_1804046D0 )
                    goto LABEL_135;
                  v20 = qword_1804046D0(*(_QWORD *)(v10 + 8), &v60);
                  if ( (v20 & 0x80000000) == 0 )
                  {
                    if ( *(_DWORD *)(v60 + 104) == 1 )
                    {
                      v23 = **(_QWORD **)(v60 + 112);
                      if ( !qword_1804046D8 )
                        goto LABEL_135;
                      v20 = qword_1804046D8(*(_QWORD *)(v23 + 8), &v61);
                      if ( (v20 & 0x80000000) == 0 )
                      {
                        v23 = *(_QWORD *)(v61 + 24);
                        if ( !v23 )
                          goto LABEL_36;
                        v26 = -1LL;
                        do
                          ++v26;
                        while ( *(_WORD *)(v23 + 2 * v26) );
                        if ( !v26 )
                        {
LABEL_36:
                          if ( qword_1804046E0 )
                          {
                            v27 = qword_1804046E0(*(_QWORD *)(v10 + 8), v70);
                            LODWORD(v10) = v27;
                            if ( v27 >= 0 )
                            {
                              if ( !v71 )
                              {
                                v28 = (NTSTATUS (__stdcall *)(BCRYPT_KEY_HANDLE))phKey;
                                if ( !phKey )
                                {
LABEL_40:
                                  CertFreeCertificateContext(v16);
                                  if ( v18 )
                                    wil::details::CertCloseStoreNoParam((wil::details *)v18, v29);
                                  if ( !v53 )
                                    return 0LL;
                                  if ( qword_1804046B0 )
                                  {
                                    qword_1804046B0();
                                    return 0LL;
                                  }
                                  _o_terminate(v53, v29);
                                  goto LABEL_135;
                                }
LABEL_133:
                                v57 = v28;
                                v54 = BCryptDestroyKey;
                                wistd::invoke<long (*)(void *),void * &>(&v54, &v57);
                                goto LABEL_40;
                              }
                              if ( (v71 & 2) != 0 || (v71 & 1) != 0 )
                                goto LABEL_128;
                              LODWORD(v18) = -2147467259;
                              wil::details::in1diag3::Return_Hr(
                                retaddr,
                                (void *)0x135,
                                (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                                (const char *)0x80004005LL);
                              wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long BCryptDestroyKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long BCryptDestroyKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&phKey);
                              wil::details::unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>(&v54);
                              __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CertCloseStoreNoParam_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(&hAdditionalStore);
                              if ( !v53 )
                                return (unsigned int)v18;
                              v44 = (void (*)(void))qword_1804046B0;
                              if ( !qword_1804046B0 )
                              {
                                _o_terminate(v53, v51);
LABEL_128:
                                v18 = (unsigned int)wil::details::in1diag3::Return_Win32(
                                                      retaddr,
                                                      (void *)0x132,
                                                      (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                                                      (const char *)0x6FE);
                                wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long BCryptDestroyKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long BCryptDestroyKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&phKey);
                                wil::details::unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>(&v54);
                                __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CertCloseStoreNoParam_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(&hAdditionalStore);
                                if ( v53 )
                                {
                                  if ( !qword_1804046B0 )
                                  {
                                    v28 = (NTSTATUS (__stdcall *)(BCRYPT_KEY_HANDLE))_o_terminate(v53, v52);
                                    goto LABEL_133;
                                  }
                                  qword_1804046B0();
                                }
                                return (unsigned int)v18;
                              }
LABEL_91:
                              v44();
                              return (unsigned int)v18;
                            }
                            wil::details::in1diag3::Return_Hr(
                              retaddr,
                              (void *)0x12B,
                              (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                              (const char *)(unsigned int)v27);
                            v31 = (NTSTATUS (__stdcall *)(BCRYPT_KEY_HANDLE))phKey;
                            if ( !phKey )
                              goto LABEL_47;
                            goto LABEL_122;
                          }
LABEL_135:
                          _o_terminate(v23, v22);
                          goto LABEL_136;
                        }
LABEL_117:
                        v18 = (unsigned int)wil::details::in1diag3::Return_Win32(
                                              retaddr,
                                              (void *)0x127,
                                              (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                                              (const char *)0x6FE);
                        wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long BCryptDestroyKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long BCryptDestroyKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&phKey);
                        wil::details::unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>(&v54);
                        __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CertCloseStoreNoParam_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(&hAdditionalStore);
                        if ( !v53 )
                          return (unsigned int)v18;
                        if ( qword_1804046B0 )
                        {
                          qword_1804046B0();
                          return (unsigned int)v18;
                        }
                        _o_terminate(v53, v50);
LABEL_122:
                        v57 = v31;
                        v54 = BCryptDestroyKey;
                        wistd::invoke<long (*)(void *),void * &>(&v54, &v57);
LABEL_47:
                        CertFreeCertificateContext(v16);
                        if ( v18 )
                          wil::details::CertCloseStoreNoParam((wil::details *)v18, v32);
                        if ( !v53 )
                          return (unsigned int)v10;
                        v33 = (void (*)(void))qword_1804046B0;
                        if ( qword_1804046B0 )
                          goto LABEL_97;
                        _o_terminate(v53, v32);
LABEL_52:
                        LODWORD(v10) = wil::details::in1diag3::Return_GetLastError(
                                         retaddr,
                                         (void *)0x115,
                                         (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                                         v24);
                        if ( phKey )
                        {
                          v54 = phKey;
                          v57 = BCryptDestroyKey;
                          wistd::invoke<long (*)(void *),void * &>(&v57, &v54);
                        }
                        CertFreeCertificateContext(v16);
                        if ( v18 )
                          wil::details::CertCloseStoreNoParam((wil::details *)v18, v34);
                        if ( !v53 )
                          return (unsigned int)v10;
                        if ( qword_1804046B0 )
                        {
                          qword_1804046B0();
                          return (unsigned int)v10;
                        }
                        v33 = (void (*)(void))_o_terminate(v53, v34);
LABEL_97:
                        v33();
                        return (unsigned int)v10;
                      }
LABEL_114:
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x124,
                        (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                        (const char *)v20);
                      wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long BCryptDestroyKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long BCryptDestroyKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&phKey);
                      wil::details::unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>(&v54);
                      __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CertCloseStoreNoParam_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(&hAdditionalStore);
                      if ( !v53 )
                        return v20;
                      v45 = (void (*)(void))qword_1804046B0;
                      if ( qword_1804046B0 )
                      {
LABEL_94:
                        v45();
                        return v20;
                      }
                      _o_terminate(v53, v49);
                      goto LABEL_117;
                    }
LABEL_109:
                    LODWORD(v18) = -2147023106;
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x11D,
                      (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                      (const char *)0x800706FELL);
                    wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long BCryptDestroyKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long BCryptDestroyKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&phKey);
                    wil::details::unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>(&v54);
                    __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CertCloseStoreNoParam_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(&hAdditionalStore);
                    if ( !v53 )
                      return (unsigned int)v18;
                    if ( qword_1804046B0 )
                    {
                      qword_1804046B0();
                      return (unsigned int)v18;
                    }
                    _o_terminate(v53, v48);
                    goto LABEL_114;
                  }
                }
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x11C,
                  (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                  (const char *)v20);
                wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long BCryptDestroyKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long BCryptDestroyKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&phKey);
                wil::details::unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>(&v54);
                __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CertCloseStoreNoParam_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(&hAdditionalStore);
                if ( !v53 )
                  return v20;
                if ( qword_1804046B0 )
                {
                  qword_1804046B0();
                  return v20;
                }
                _o_terminate(v53, v47);
                goto LABEL_109;
              }
LABEL_86:
              LODWORD(v18) = wil::details::in1diag3::Return_GetLastError(
                               retaddr,
                               (void *)0x10B,
                               (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                               v15);
              wil::details::unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>(&v54);
              __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CertCloseStoreNoParam_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(&hAdditionalStore);
              if ( !v53 )
                return (unsigned int)v18;
              if ( qword_1804046B0 )
              {
                qword_1804046B0();
                return (unsigned int)v18;
              }
              v44 = (void (*)(void))_o_terminate(v53, v43);
              goto LABEL_91;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x104,
              (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
              (const char *)(unsigned int)v12);
            __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CertCloseStoreNoParam_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(&hAdditionalStore);
            if ( !v53 )
              return v7;
            v36 = (void (*)(void))qword_1804046B0;
            if ( !qword_1804046B0 )
            {
              _o_terminate(v53, v42);
              goto LABEL_86;
            }
LABEL_65:
            v36();
            return v7;
          }
LABEL_78:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x100,
            (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
            (const char *)0x8007000DLL);
          if ( v53 )
          {
            v39 = (void (*)(void))qword_1804046B0;
            if ( !qword_1804046B0 )
            {
              v39 = (void (*)(void))_o_terminate(v53, v41);
              __debugbreak();
            }
            goto LABEL_81;
          }
          return 2147942413LL;
        }
        goto LABEL_75;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFC,
        (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
        (const char *)0x8007000DLL);
      if ( !v53 )
        return 2147942413LL;
      v39 = (void (*)(void))qword_1804046B0;
      if ( qword_1804046B0 )
        goto LABEL_81;
      _o_terminate(v53, v38);
LABEL_75:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFF,
        (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
        (const char *)0x8007000DLL);
      if ( !v53 )
        return 2147942413LL;
      v39 = (void (*)(void))qword_1804046B0;
      if ( !qword_1804046B0 )
      {
        _o_terminate(v53, v40);
        goto LABEL_78;
      }
LABEL_81:
      v39();
      return 2147942413LL;
    }
  }
LABEL_136:
  _o_terminate(v5, v4);
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0xDA,
           (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
           (const char *)0x7F);
}
