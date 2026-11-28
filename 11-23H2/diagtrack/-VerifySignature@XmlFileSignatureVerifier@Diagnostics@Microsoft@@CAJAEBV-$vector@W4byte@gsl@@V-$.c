/*
 * XREFs of ?VerifySignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@U_FILETIME@@@Z @ 0x1800FCA48
 * Callers:
 *     ?IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x1800BF500 (-IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A1B7C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?LoadCryptXml@OptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800FD55C (-LoadCryptXml@OptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GenerateCertificateStoreFromKeyInfo@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBU_CRYPT_XML_KEY_INFO@@PEAPEAX@Z @ 0x1800FD6B0 (-GenerateCertificateStoreFromKeyInfo@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBU_CRY.c)
 *     ?ValidateCertificateChain@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBU_CERT_CONTEXT@@PEAXU_FILETIME@@@Z @ 0x1800FD804 (-ValidateCertificateChain@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBU_CERT_CONTEXT@@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEBU_CERT_CONTEXT@@P6AHPEBU1@@Z$1?CertFreeCertificateContext@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEBU1@PEBU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1801174A8 (--1-$unique_storage@U-$resource_policy@PEBU_CERT_CONTEXT@@P6AHPEBU1@@Z$1-CertFreeCertificateCont.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CertCloseStoreNoParam@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18011A1C4 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CertCloseStoreNoParam@details@wil@@YAX0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180132C84 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?BCryptDestroyKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18016792C (--1-$unique_storage@U-$resource_policy@PEAXP6AJPEAX@Z$1-BCryptDestroyKey@@YAJ0@ZU-$integral_cons.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::XmlFileSignatureVerifier::VerifySignature(__int64 *a1, __int64 LastError)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // eax
  unsigned int v7; // edi
  __int64 v8; // rdx
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rdx
  void (*v14)(void); // rax
  __int64 *v15; // rax
  __int64 v16; // rsi
  const struct _CRYPT_XML_KEY_INFO *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rdx
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rdx
  PCCERT_CONTEXT CertificateContext; // rdi
  const char *v24; // r9
  __int64 v25; // rdx
  struct _FILETIME v26; // r8
  int v27; // eax
  unsigned int v28; // r14d
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // rcx
  const char *v32; // r9
  __int64 v33; // rdx
  int v34; // eax
  __int64 v35; // rdx
  int v36; // eax
  __int64 v37; // rdx
  __int64 v38; // rax
  __int64 v39; // rdx
  int v40; // eax
  __int64 v41; // rdx
  __int64 v42; // rax
  __int64 v43; // rdx
  int v44; // eax
  __int64 v45; // rdx
  __int64 v46; // rdx
  __int64 v47; // rdx
  __int64 v48; // rdx
  __int64 v49; // [rsp+40h] [rbp-69h] BYREF
  BCRYPT_KEY_HANDLE hKey; // [rsp+48h] [rbp-61h] BYREF
  HCERTSTORE hCertStore; // [rsp+50h] [rbp-59h] BYREF
  PCCERT_CONTEXT v52; // [rsp+58h] [rbp-51h] BYREF
  int v53; // [rsp+60h] [rbp-49h] BYREF
  __int64 v54; // [rsp+68h] [rbp-41h] BYREF
  __int64 v55; // [rsp+70h] [rbp-39h] BYREF
  __int64 v56; // [rsp+78h] [rbp-31h] BYREF
  int v57[2]; // [rsp+80h] [rbp-29h] BYREF
  __int64 v58; // [rsp+88h] [rbp-21h]
  int v59; // [rsp+90h] [rbp-19h] BYREF
  int *v60; // [rsp+98h] [rbp-11h]
  int v61; // [rsp+A0h] [rbp-9h]
  __int64 *v62; // [rsp+A8h] [rbp-1h]
  char *v63; // [rsp+B0h] [rbp+7h]
  char v64; // [rsp+B8h] [rbp+Fh]
  _BYTE v65[4]; // [rsp+C0h] [rbp+17h] BYREF
  int v66; // [rsp+C4h] [rbp+1Bh]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  Microsoft::Diagnostics::OptionalApiHelper::LoadCryptXml((Microsoft::Diagnostics::OptionalApiHelper *)&byte_180455B60);
  if ( !qword_180455D30 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xDA,
             (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
             (const char *)0x7F);
  Microsoft::Diagnostics::OptionalApiHelper::LoadCryptXml((Microsoft::Diagnostics::OptionalApiHelper *)&byte_180455B60);
  if ( !qword_180455D38 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xDA,
             (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
             (const char *)0x7F);
  Microsoft::Diagnostics::OptionalApiHelper::LoadCryptXml((Microsoft::Diagnostics::OptionalApiHelper *)&byte_180455B60);
  if ( !qword_180455D40 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xDA,
             (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
             (const char *)0x7F);
  Microsoft::Diagnostics::OptionalApiHelper::LoadCryptXml((Microsoft::Diagnostics::OptionalApiHelper *)&byte_180455B60);
  if ( !qword_180455D48 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xDA,
             (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
             (const char *)0x7F);
  Microsoft::Diagnostics::OptionalApiHelper::LoadCryptXml((Microsoft::Diagnostics::OptionalApiHelper *)&byte_180455B60);
  if ( !qword_180455D50 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xDA,
             (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
             (const char *)0x7F);
  Microsoft::Diagnostics::OptionalApiHelper::LoadCryptXml((Microsoft::Diagnostics::OptionalApiHelper *)&byte_180455B60);
  if ( !qword_180455D58 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xDA,
             (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
             (const char *)0x7F);
  Microsoft::Diagnostics::OptionalApiHelper::LoadCryptXml((Microsoft::Diagnostics::OptionalApiHelper *)&byte_180455B60);
  if ( !qword_180455D60 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xDA,
             (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
             (const char *)0x7F);
  v53 = 1;
  v59 = 3;
  v60 = &v53;
  v61 = 4;
  v57[0] = 0;
  v5 = *a1;
  v57[1] = a1[1] - *a1;
  v58 = v5;
  v49 = 0LL;
  v62 = &v49;
  v63 = &byte_180455B60;
  v64 = 1;
  if ( qword_180455D38 )
  {
    v6 = qword_180455D38(0LL, 0x10000000LL, &v59, 1LL, v57, &v49);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF8,
        (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
        (const char *)(unsigned int)v6);
      if ( !v49 )
        return v7;
      if ( qword_180455D30 )
      {
        qword_180455D30();
        return v7;
      }
      _o_terminate(v49, v8);
    }
    if ( qword_180455D40 )
    {
      v10 = qword_180455D40(v49, &v54);
      v7 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xFB,
          (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
          (const char *)(unsigned int)v10);
        if ( !v49 )
          return v7;
        if ( qword_180455D30 )
        {
          qword_180455D30();
          return v7;
        }
        _o_terminate(v49, v11);
      }
      v12 = v54;
      if ( *(_DWORD *)(v54 + 24) != 1 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xFC,
          (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
          (const char *)0x8007000DLL);
        if ( !v49 )
          return 2147942413LL;
        v14 = (void (*)(void))qword_180455D30;
        if ( qword_180455D30 )
          goto LABEL_33;
        v12 = _o_terminate(v49, v13);
      }
      v15 = *(__int64 **)(v12 + 32);
      v16 = *v15;
      v17 = *(const struct _CRYPT_XML_KEY_INFO **)(*v15 + 152);
      if ( v17 )
      {
LABEL_30:
        if ( v17->cKeyInfo )
        {
LABEL_36:
          hCertStore = 0LL;
          v20 = Microsoft::Diagnostics::XmlFileSignatureVerifier::GenerateCertificateStoreFromKeyInfo(v17, &hCertStore);
          v7 = v20;
          if ( v20 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x104,
              (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
              (const char *)(unsigned int)v20);
            __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CertCloseStoreNoParam_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(&hCertStore);
            if ( !v49 )
              return v7;
            if ( qword_180455D30 )
            {
              qword_180455D30();
              return v7;
            }
            _o_terminate(v49, v21);
          }
          v22 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v16 + 152) + 24LL) + 144LL);
          CertificateContext = CertCreateCertificateContext(1u, *(const BYTE **)(v22 + 16), *(_DWORD *)(v22 + 8));
          v52 = CertificateContext;
          if ( !CertificateContext )
          {
            LastError = (unsigned int)wil::details::in1diag3::Return_GetLastError(
                                        retaddr,
                                        (void *)0x10B,
                                        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                                        v24);
            wil::details::unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>(&v52);
            __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CertCloseStoreNoParam_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(&hCertStore);
            if ( !v49 )
              return (unsigned int)LastError;
            if ( qword_180455D30 )
            {
              qword_180455D30();
              return (unsigned int)LastError;
            }
            _o_terminate(v49, v25);
          }
          v26 = (struct _FILETIME)LastError;
          LastError = (__int64)hCertStore;
          v27 = Microsoft::Diagnostics::XmlFileSignatureVerifier::ValidateCertificateChain(
                  CertificateContext,
                  hCertStore,
                  v26);
          v28 = v27;
          if ( v27 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x10C,
              (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
              (const char *)(unsigned int)v27);
            CertFreeCertificateContext(CertificateContext);
            if ( LastError )
              CertCloseStore((HCERTSTORE)LastError, 0);
            if ( !v49 )
              return v28;
            if ( qword_180455D30 )
            {
              qword_180455D30();
              return v28;
            }
            _o_terminate(v49, v29);
          }
          hKey = 0LL;
          if ( !CryptImportPublicKeyInfoEx2(
                  1u,
                  &CertificateContext->pCertInfo->SubjectPublicKeyInfo,
                  0x80000000,
                  0LL,
                  &hKey) )
          {
            v16 = (unsigned int)wil::details::in1diag3::Return_GetLastError(
                                  retaddr,
                                  (void *)0x115,
                                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                                  v32);
            if ( hKey )
              BCryptDestroyKey(hKey);
            CertFreeCertificateContext(CertificateContext);
            if ( LastError )
              CertCloseStore((HCERTSTORE)LastError, 0);
            if ( !v49 )
              return (unsigned int)v16;
            if ( qword_180455D30 )
            {
              qword_180455D30();
              return (unsigned int)v16;
            }
            _o_terminate(v49, v33);
          }
          if ( qword_180455D48 )
          {
            v34 = qword_180455D48(*(_QWORD *)(v16 + 8), hKey, 0x10000000LL);
            v28 = v34;
            if ( v34 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x118,
                (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                (const char *)(unsigned int)v34);
              wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long BCryptDestroyKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long BCryptDestroyKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&hKey);
              wil::details::unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>(&v52);
              __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CertCloseStoreNoParam_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(&hCertStore);
              if ( !v49 )
                return v28;
              if ( qword_180455D30 )
              {
                qword_180455D30();
                return v28;
              }
              _o_terminate(v49, v35);
            }
            if ( qword_180455D50 )
            {
              v36 = qword_180455D50(*(_QWORD *)(v16 + 8), &v55);
              v28 = v36;
              if ( v36 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x11C,
                  (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                  (const char *)(unsigned int)v36);
                wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long BCryptDestroyKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long BCryptDestroyKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&hKey);
                wil::details::unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>(&v52);
                __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CertCloseStoreNoParam_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(&hCertStore);
                if ( !v49 )
                  return v28;
                if ( qword_180455D30 )
                {
                  qword_180455D30();
                  return v28;
                }
                _o_terminate(v49, v37);
              }
              v38 = v55;
              if ( *(_DWORD *)(v55 + 104) != 1 )
              {
                LastError = 2147944190LL;
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x11D,
                  (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                  (const char *)0x800706FELL);
                wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long BCryptDestroyKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long BCryptDestroyKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&hKey);
                wil::details::unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>(&v52);
                __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CertCloseStoreNoParam_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(&hCertStore);
                if ( !v49 )
                  return (unsigned int)LastError;
                if ( qword_180455D30 )
                {
                  qword_180455D30();
                  return (unsigned int)LastError;
                }
                v38 = _o_terminate(v49, v39);
              }
              v31 = **(_QWORD **)(v38 + 112);
              if ( qword_180455D58 )
              {
                v40 = qword_180455D58(*(_QWORD *)(v31 + 8), &v56);
                v28 = v40;
                if ( v40 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x124,
                    (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                    (const char *)(unsigned int)v40);
                  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long BCryptDestroyKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long BCryptDestroyKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&hKey);
                  wil::details::unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>(&v52);
                  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CertCloseStoreNoParam_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(&hCertStore);
                  if ( !v49 )
                    return v28;
                  if ( qword_180455D30 )
                  {
                    qword_180455D30();
                    return v28;
                  }
                  _o_terminate(v49, v41);
                }
                v31 = *(_QWORD *)(v56 + 24);
                if ( v31 )
                {
                  v42 = -1LL;
                  do
                    ++v42;
                  while ( *(_WORD *)(v31 + 2 * v42) );
                  if ( v42 )
                  {
                    LastError = (unsigned int)wil::details::in1diag3::Return_Win32(
                                                retaddr,
                                                (void *)0x127,
                                                (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                                                (const char *)0x6FE);
                    wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long BCryptDestroyKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long BCryptDestroyKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&hKey);
                    wil::details::unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>(&v52);
                    __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CertCloseStoreNoParam_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(&hCertStore);
                    if ( !v49 )
                      return (unsigned int)LastError;
                    if ( qword_180455D30 )
                    {
                      qword_180455D30();
                      return (unsigned int)LastError;
                    }
                    _o_terminate(v49, v43);
                  }
                }
                if ( qword_180455D60 )
                {
                  v44 = qword_180455D60(*(_QWORD *)(v16 + 8), v65);
                  LODWORD(v16) = v44;
                  if ( v44 < 0 )
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x12B,
                      (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                      (const char *)(unsigned int)v44);
                    if ( hKey )
                      BCryptDestroyKey(hKey);
                    CertFreeCertificateContext(CertificateContext);
                    if ( LastError )
                      CertCloseStore((HCERTSTORE)LastError, 0);
                    if ( !v49 )
                      return (unsigned int)v16;
                    if ( qword_180455D30 )
                    {
                      qword_180455D30();
                      return (unsigned int)v16;
                    }
                    _o_terminate(v49, v45);
                  }
                  if ( v66 )
                  {
                    if ( (v66 & 2) == 0 && (v66 & 1) == 0 )
                    {
                      LODWORD(LastError) = -2147467259;
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x135,
                        (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                        (const char *)0x80004005LL);
                      wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long BCryptDestroyKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long BCryptDestroyKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&hKey);
                      wil::details::unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>(&v52);
                      __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CertCloseStoreNoParam_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(&hCertStore);
                      if ( !v49 )
                        return (unsigned int)LastError;
                      if ( qword_180455D30 )
                      {
                        qword_180455D30();
                        return (unsigned int)LastError;
                      }
                      _o_terminate(v49, v46);
                    }
                    LastError = (unsigned int)wil::details::in1diag3::Return_Win32(
                                                retaddr,
                                                (void *)0x132,
                                                (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                                                (const char *)0x6FE);
                    wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long BCryptDestroyKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long BCryptDestroyKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&hKey);
                    wil::details::unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>(&v52);
                    __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CertCloseStoreNoParam_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(&hCertStore);
                    if ( !v49 )
                      return (unsigned int)LastError;
                    if ( qword_180455D30 )
                    {
                      qword_180455D30();
                      return (unsigned int)LastError;
                    }
                    _o_terminate(v49, v47);
                  }
                  if ( hKey )
                    BCryptDestroyKey(hKey);
                  CertFreeCertificateContext(CertificateContext);
                  if ( LastError )
                    CertCloseStore((HCERTSTORE)LastError, 0);
                  if ( !v49 )
                    return 0LL;
                  if ( qword_180455D30 )
                  {
                    qword_180455D30();
                    return 0LL;
                  }
                  _o_terminate(v49, v48);
                }
              }
            }
          }
          _o_terminate(v31, v30);
          goto LABEL_136;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x100,
          (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
          (const char *)0x8007000DLL);
        if ( v49 )
        {
          v14 = (void (*)(void))qword_180455D30;
          if ( qword_180455D30 )
            goto LABEL_33;
          _o_terminate(v49, v19);
          goto LABEL_36;
        }
        return 2147942413LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFF,
        (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
        (const char *)0x8007000DLL);
      if ( !v49 )
        return 2147942413LL;
      v14 = (void (*)(void))qword_180455D30;
      if ( !qword_180455D30 )
      {
        _o_terminate(v49, v18);
        goto LABEL_30;
      }
LABEL_33:
      v14();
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
