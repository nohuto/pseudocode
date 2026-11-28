/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::EnsureRegistryKeyExists @ 0x18007997C
 * Callers:
 *     ?DoGetValue@CNarratorHomeRegBoolSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z @ 0x180079410 (-DoGetValue@CNarratorHomeRegBoolSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z.c)
 *     ?DoSetValue@CNarratorHomeRegBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800797D0 (-DoSetValue@CNarratorHomeRegBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x18002A334 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18002A334.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z @ 0x18002A4DC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18002A4DC.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18003515C (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18004F0C0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18004F0DC (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?DestroyPrivateObjectSecurity@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18006C054 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-DestroyPrivateObjectSecurity@details@wi.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18006F00C (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::GetCurrentUserSid @ 0x18007A310 (SystemSettings--DataModel--_anonymous_namespace_--GetCurrentUserSid.c)
 */

// Hidden C++ exception states: #wind=8
LSTATUS __fastcall SystemSettings::DataModel::_anonymous_namespace_::EnsureRegistryKeyExists(LPCWSTR lpSubKey)
{
  LSTATUS v2; // eax
  void *CurrentUserSid; // r8
  _QWORD *v4; // rax
  const WCHAR *v5; // rcx
  const char *v6; // r9
  unsigned __int32 v7; // eax
  LSTATUS result; // eax
  const char *v9; // r9
  unsigned int phkResult; // [rsp+20h] [rbp-D8h]
  DWORD dwDisposition; // [rsp+50h] [rbp-A8h] BYREF
  HKEY v12; // [rsp+58h] [rbp-A0h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+60h] [rbp-98h] BYREF
  HKEY v14; // [rsp+68h] [rbp-90h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+70h] [rbp-88h] BYREF
  LPCWSTR StringSecurityDescriptor[4]; // [rsp+88h] [rbp-70h] BYREF
  _QWORD v17[4]; // [rsp+A8h] [rbp-50h] BYREF
  _BYTE v18[32]; // [rsp+C8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v14 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &v14,
    0LL);
  v2 = RegOpenKeyExW(HKEY_CURRENT_USER, lpSubKey, 0, 0x20006u, &v14);
  try
  {
    if ( v2 )
    {
      CurrentUserSid = (void *)SystemSettings::DataModel::_anonymous_namespace_::GetCurrentUserSid(v18);
      v4 = std::operator+<unsigned short>(
             v17,
             (__int64)L"D:(A;OICI;KA;;;SY)(A;OICI;KA;;;BA)(A;OICI;KR;;;RC)(A;OICI;KA;;;S-1-15-2-577703620-721806600-257572"
                       "5278-1938300505-2177978512-2240326487-1220425747)(A;OICI;KA;;;",
             CurrentUserSid);
      std::operator+<unsigned short>(StringSecurityDescriptor, v4, (__int64)L")");
      std::wstring::_Tidy_deallocate((__int64)v17);
      std::wstring::_Tidy_deallocate((__int64)v18);
      SecurityDescriptor = 0LL;
      v5 = (const WCHAR *)StringSecurityDescriptor;
      if ( StringSecurityDescriptor[3] >= (LPCWSTR)8 )
        v5 = StringSecurityDescriptor[0];
      if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(v5, 1u, &SecurityDescriptor, 0LL) )
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x6AF,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
          v6);
      *(&SecurityAttributes.nLength + 1) = 0;
      *(&SecurityAttributes.bInheritHandle + 1) = 0;
      SecurityAttributes.nLength = 24;
      SecurityAttributes.lpSecurityDescriptor = SecurityDescriptor;
      SecurityAttributes.bInheritHandle = 0;
      dwDisposition = 0;
      v12 = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        &v12,
        0LL);
      v7 = RegCreateKeyExW(HKEY_CURRENT_USER, lpSubKey, 0, 0LL, 0, 0x20006u, &SecurityAttributes, &v12, &dwDisposition);
      if ( v7 )
        wil::details::in1diag3::_Throw_Win32(
          retaddr,
          1720LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
          (const char *)v7,
          phkResult);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v12);
      __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_DestroyPrivateObjectSecurity_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(&SecurityDescriptor);
      std::wstring::_Tidy_deallocate((__int64)StringSecurityDescriptor);
    }
    result = wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v14);
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0x6BB,
             (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
             v9);
  }
  return result;
}
