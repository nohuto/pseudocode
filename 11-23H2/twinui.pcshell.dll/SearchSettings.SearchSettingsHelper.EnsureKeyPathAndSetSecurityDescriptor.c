/*
 * XREFs of ?EnsureKeyPathAndSetSecurityDescriptor@SearchSettingsHelper@SearchSettings@@SAJPEBG0@Z
 * Callers:
 *     ?CreateKeyAndSetSecurityDescriptorRecursively@SearchSettingsHelper@SearchSettings@@SAJPEBG@Z
 * Callees:
 *     ??$GetSecurityInfoSafe@UGetSecurityInfoSafeDefaultLogger@SecurityHelper@@@SecurityHelper@@YAKPEAXW4_SE_OBJECT_TYPE@@KPEAPEAX2PEAPEAU_ACL@@32@Z
 *     ??1?$out_param_ptr_t@PEAPEAU_ACL@@V?$unique_ptr@U_ACL@@U?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??1?$out_param_ptr_t@PEAPEAXV?$unique_ptr@U_SID@@U?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?reset@?$unique_ptr@U_ACL@@U?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@QEAAXPEAU_ACL@@@Z
 *     ?reset@?$unique_ptr@U_SID@@U?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@QEAAXPEAU_SID@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SearchSettings::SearchSettingsHelper::EnsureKeyPathAndSetSecurityDescriptor(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2)
{
  unsigned int LastError; // edi
  unsigned __int32 v3; // eax
  unsigned __int64 v4; // r9
  BOOL v5; // ebx
  const char *v6; // r9
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  DWORD SecurityInfoSafeDefault; // eax
  DWORD v11; // ebx
  const char *v12; // r9
  __int64 v13; // rdx
  DWORD v14; // eax
  int phkResult; // [rsp+20h] [rbp-79h]
  int lpSecurityAttributes; // [rsp+30h] [rbp-69h]
  HKEY v18; // [rsp+50h] [rbp-49h] BYREF
  PACL pDacl; // [rsp+58h] [rbp-41h] BYREF
  PSECURITY_DESCRIPTOR v20; // [rsp+60h] [rbp-39h] BYREF
  PSID pSid; // [rsp+68h] [rbp-31h] BYREF
  void *p_pSid; // [rsp+70h] [rbp-29h] BYREF
  PSID Sid; // [rsp+78h] [rbp-21h] BYREF
  char v24; // [rsp+80h] [rbp-19h]
  PACL OldAcl; // [rsp+88h] [rbp-11h] BYREF
  _EXPLICIT_ACCESS_W pListOfExplicitEntries; // [rsp+90h] [rbp-9h] BYREF
  __int64 v27; // [rsp+C0h] [rbp+27h] BYREF
  __m128i si128; // [rsp+D0h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  LastError = 0;
  v27 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v18 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &v18,
    0LL);
  v3 = RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Search", 0, 0x3001Fu, &v18);
  v4 = v3;
  if ( v3 - 2 <= 1 || v3 == 1168 )
  {
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &v18,
      0LL);
    v4 = (unsigned int)RegCreateKeyExW(
                         HKEY_CURRENT_USER,
                         L"Software\\Microsoft\\Windows\\CurrentVersion\\Search",
                         0,
                         0LL,
                         0,
                         0x60000u,
                         0LL,
                         &v18,
                         0LL);
  }
  if ( !(_DWORD)v4 )
  {
    pSid = 0LL;
    p_pSid = &pSid;
    Sid = 0LL;
    v24 = 1;
    v5 = ConvertStringSidToSidW(
           L"S-1-15-3-1024-1086922356-207614091-3724853071-841836187-4018695103-34218837-3164163255-155871754",
           &Sid);
    wil::details::out_param_ptr_t<void * *,wistd::unique_ptr<_SID,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>>::~out_param_ptr_t<void * *,wistd::unique_ptr<_SID,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>>((__int64)&p_pSid);
    if ( !v5 )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x95,
                    (__int64)"shellcommon\\internal\\shell\\inc\\Search\\SearchSettingsHelper.h",
                    v6);
LABEL_17:
      wistd::unique_ptr<_SID,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>::reset(&pSid, 0LL);
      goto LABEL_18;
    }
    memset(&pListOfExplicitEntries.grfInheritance + 1, 0, 36);
    pListOfExplicitEntries.grfAccessPermissions = 196639;
    pListOfExplicitEntries.grfAccessMode = GRANT_ACCESS;
    pListOfExplicitEntries.grfInheritance = 2;
    BuildTrusteeWithSidW(&pListOfExplicitEntries.Trustee, pSid);
    v20 = 0LL;
    OldAcl = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      &v20,
      0LL);
    SecurityInfoSafeDefault = SecurityHelper::GetSecurityInfoSafe<SecurityHelper::GetSecurityInfoSafeDefaultLogger>(
                                v18,
                                v7,
                                v8,
                                v9,
                                phkResult,
                                &OldAcl,
                                lpSecurityAttributes,
                                &v20);
    if ( SecurityInfoSafeDefault )
    {
      LastError = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    159LL,
                    (__int64)"shellcommon\\internal\\shell\\inc\\Search\\SearchSettingsHelper.h",
                    (const char *)SecurityInfoSafeDefault);
LABEL_16:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v20);
      goto LABEL_17;
    }
    pDacl = 0LL;
    p_pSid = &pDacl;
    Sid = 0LL;
    v24 = 1;
    v11 = SetEntriesInAclW(1u, &pListOfExplicitEntries, OldAcl, (PACL *)&Sid);
    wil::details::out_param_ptr_t<_ACL * *,wistd::unique_ptr<_ACL,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>>::~out_param_ptr_t<_ACL * *,wistd::unique_ptr<_ACL,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>>((__int64)&p_pSid);
    if ( v11 )
    {
      v12 = (const char *)v11;
      v13 = 164LL;
    }
    else
    {
      v14 = SetSecurityInfo(v18, SE_REGISTRY_KEY, 4u, 0LL, 0LL, pDacl, 0LL);
      if ( !v14 )
      {
LABEL_15:
        wistd::unique_ptr<_ACL,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>::reset(
          (HLOCAL *)&pDacl,
          0LL);
        goto LABEL_16;
      }
      v12 = (const char *)v14;
      v13 = 167LL;
    }
    LastError = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  v13,
                  (__int64)"shellcommon\\internal\\shell\\inc\\Search\\SearchSettingsHelper.h",
                  v12);
    goto LABEL_15;
  }
  LastError = wil::details::in1diag3::Return_Win32(
                retaddr,
                145LL,
                (__int64)"shellcommon\\internal\\shell\\inc\\Search\\SearchSettingsHelper.h",
                (const char *)v4);
LABEL_18:
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v18);
  std::wstring::_Tidy_deallocate((__int64)&v27);
  return LastError;
}
