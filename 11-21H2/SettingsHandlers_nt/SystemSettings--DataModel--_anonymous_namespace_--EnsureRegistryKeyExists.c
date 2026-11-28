/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::EnsureRegistryKeyExists @ 0x180078C5C
 * Callers:
 *     ?DoGetValue@CNarratorHomeRegBoolSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z @ 0x1800785C0 (-DoGetValue@CNarratorHomeRegBoolSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z.c)
 *     ?DoSetValue@CNarratorHomeRegBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180078B60 (-DoSetValue@CNarratorHomeRegBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180025B3C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180025B3C.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18004BB30 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18004BB4C (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?DestroyPrivateObjectSecurity@details@wil@@YAXPEAX@Z @ 0x18006CCCC (-DestroyPrivateObjectSecurity@details@wil@@YAXPEAX@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z @ 0x180074D94 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180074D94.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::GetCurrentUserSid @ 0x180079550 (SystemSettings--DataModel--_anonymous_namespace_--GetCurrentUserSid.c)
 */

// Hidden C++ exception states: #wind=14
void __fastcall SystemSettings::DataModel::_anonymous_namespace_::EnsureRegistryKeyExists(LPCWSTR lpSubKey)
{
  LSTATUS v2; // eax
  const char *v3; // r9
  void **CurrentUserSid; // r8
  void *v5; // rax
  const WCHAR *v6; // rcx
  const char *v7; // r9
  unsigned __int32 v8; // eax
  void *v9; // rdx
  unsigned int phkResult; // [rsp+20h] [rbp-D8h]
  DWORD dwDisposition; // [rsp+50h] [rbp-A8h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+58h] [rbp-A0h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-98h] BYREF
  HKEY v14; // [rsp+68h] [rbp-90h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+70h] [rbp-88h] BYREF
  char *v16[3]; // [rsp+88h] [rbp-70h] BYREF
  unsigned __int64 v17; // [rsp+A0h] [rbp-58h]
  LPCWSTR StringSecurityDescriptor[3]; // [rsp+A8h] [rbp-50h] BYREF
  unsigned __int64 v19; // [rsp+C0h] [rbp-38h]
  char *v20; // [rsp+C8h] [rbp-30h] BYREF
  unsigned __int64 v21; // [rsp+E0h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v14 = 0LL;
  v2 = RegOpenKeyExW(HKEY_CURRENT_USER, lpSubKey, 0, 0x20006u, &v14);
  try
  {
    if ( v2 )
    {
      CurrentUserSid = (void **)SystemSettings::DataModel::_anonymous_namespace_::GetCurrentUserSid(&v20);
      v5 = (void *)std::operator+<unsigned short>(
                     (__int64)v16,
                     (char *)L"D:(A;OICI;KA;;;SY)(A;OICI;KA;;;BA)(A;OICI;KR;;;RC)(A;OICI;KA;;;S-1-15-2-577703620-721806600"
                              "-2575725278-1938300505-2177978512-2240326487-1220425747)(A;OICI;KA;;;",
                     CurrentUserSid);
      std::operator+<unsigned short>((__int64)StringSecurityDescriptor, v5, L")");
      if ( v17 >= 8 )
        std::_Deallocate<16,0>(v16[0], 2 * v17 + 2);
      v16[2] = 0LL;
      v17 = 7LL;
      LOWORD(v16[0]) = 0;
      if ( v21 >= 8 )
        std::_Deallocate<16,0>(v20, 2 * v21 + 2);
      SecurityDescriptor = 0LL;
      v6 = (const WCHAR *)StringSecurityDescriptor;
      if ( v19 >= 8 )
        v6 = StringSecurityDescriptor[0];
      if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(v6, 1u, &SecurityDescriptor, 0LL) )
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x59B,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
          v7);
      *(_QWORD *)&SecurityAttributes.nLength = 24LL;
      *(_QWORD *)&SecurityAttributes.bInheritHandle = 0LL;
      SecurityAttributes.lpSecurityDescriptor = SecurityDescriptor;
      dwDisposition = 0;
      hKey = 0LL;
      v8 = RegCreateKeyExW(HKEY_CURRENT_USER, lpSubKey, 0, 0LL, 0, 0x20006u, &SecurityAttributes, &hKey, &dwDisposition);
      if ( v8 )
        wil::details::in1diag3::_Throw_Win32(
          retaddr,
          1444LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
          (const char *)v8,
          phkResult);
      if ( hKey )
        RegCloseKey(hKey);
      if ( SecurityDescriptor )
        wil::details::DestroyPrivateObjectSecurity((wil::details *)SecurityDescriptor, v9);
      if ( v19 >= 8 )
        std::_Deallocate<16,0>((char *)StringSecurityDescriptor[0], 2 * v19 + 2);
    }
    if ( v14 )
      RegCloseKey(v14);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x5A7,
      (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      v3);
  }
}
