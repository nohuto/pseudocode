/*
 * XREFs of ?_RetrieveActiveCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJXZ @ 0x18006ED74
 * Callers:
 *     ?OnSingletonInit@CMouseCursorHelper@DataModel@SystemSettings@@MEAAJXZ @ 0x18006D6E0 (-OnSingletonInit@CMouseCursorHelper@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18003515C (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?CreateAccessibilityKeyWithSecurityDescriptor@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJXZ @ 0x18006C5CC (-CreateAccessibilityKeyWithSecurityDescriptor@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18006F00C (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMouseCursorHelper::_RetrieveActiveCursorScheme(
        SystemSettings::DataModel::CMouseCursorHelper *this)
{
  LSTATUS v2; // eax
  SystemSettings::DataModel::CMouseCursorHelper *v3; // rcx
  char *v4; // rax
  __int64 v5; // rdi
  unsigned __int64 i; // r14
  DWORD cbData; // [rsp+40h] [rbp-C0h] BYREF
  BYTE Data[4]; // [rsp+44h] [rbp-BCh] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR pvData[104]; // [rsp+50h] [rbp-B0h] BYREF

  hKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  v2 = RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Accessibility", 0, 0x20019u, &hKey);
  *(_DWORD *)Data = 0;
  if ( v2 )
  {
    if ( v2 == 2 )
      SystemSettings::DataModel::CMouseCursorHelper::CreateAccessibilityKeyWithSecurityDescriptor(v3);
  }
  else
  {
    cbData = 4;
    if ( !RegQueryValueExW(hKey, L"CursorType", 0LL, 0LL, Data, &cbData) )
    {
      v4 = (char *)&SystemSettings::DataModel::CMouseCursorHelper::s_rgCursorSchemes + 24 * *(unsigned int *)Data;
LABEL_12:
      *((_QWORD *)this + 21) = v4;
      goto LABEL_13;
    }
  }
  memset_0(pvData, 0, 0xC8uLL);
  cbData = 100;
  if ( !RegGetValueW(HKEY_CURRENT_USER, L"Control Panel\\Cursors", 0LL, 2u, 0LL, pvData, &cbData) )
  {
    v5 = 0LL;
    for ( i = 0LL; i < 0x138; i += 24LL )
    {
      if ( CompareStringOrdinal(
             *(LPCWCH *)((char *)&SystemSettings::DataModel::CMouseCursorHelper::s_rgCursorSchemes + i + 16),
             -1,
             pvData,
             -1,
             1) == 2 )
      {
        v4 = (char *)&SystemSettings::DataModel::CMouseCursorHelper::s_rgCursorSchemes + 24 * v5;
        goto LABEL_12;
      }
      ++v5;
    }
  }
LABEL_13:
  if ( !*((_QWORD *)this + 21) )
    *((_QWORD *)this + 21) = &SystemSettings::DataModel::CMouseCursorHelper::s_rgCursorSchemes;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  return 0LL;
}
