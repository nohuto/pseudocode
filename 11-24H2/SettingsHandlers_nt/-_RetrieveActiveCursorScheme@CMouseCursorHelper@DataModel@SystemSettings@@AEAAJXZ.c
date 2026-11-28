/*
 * XREFs of ?_RetrieveActiveCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJXZ @ 0x1800BF4B8
 * Callers:
 *     ?OnSingletonInit@CMouseCursorHelper@DataModel@SystemSettings@@MEAAJXZ @ 0x1800BC3A0 (-OnSingletonInit@CMouseCursorHelper@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x18005B9B4 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18005CBEC (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     memset_0 @ 0x18005EBBC (memset_0.c)
 *     ?CreateAccessibilityKeyWithSecurityDescriptor@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B6630 (-CreateAccessibilityKeyWithSecurityDescriptor@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMouseCursorHelper::_RetrieveActiveCursorScheme(
        SystemSettings::DataModel::CMouseCursorHelper *this)
{
  HKEY *phkResult; // rax
  LSTATUS v3; // eax
  SystemSettings::DataModel::CMouseCursorHelper *v4; // rcx
  LSTATUS v5; // ebx
  __int64 v6; // rdi
  unsigned __int64 i; // r14
  char *v8; // rax
  DWORD cbData; // [rsp+40h] [rbp-C0h] BYREF
  BYTE Data[4]; // [rsp+44h] [rbp-BCh] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR pvData[104]; // [rsp+50h] [rbp-B0h] BYREF

  hKey = 0LL;
  phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
  v3 = RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Accessibility", 0, 0x20019u, phkResult);
  *(_DWORD *)Data = 0;
  v5 = v3;
  if ( v3 )
  {
    if ( v3 == 2 )
      SystemSettings::DataModel::CMouseCursorHelper::CreateAccessibilityKeyWithSecurityDescriptor(v4);
  }
  else
  {
    cbData = 4;
    v5 = RegQueryValueExW(hKey, L"CursorType", 0LL, 0LL, Data, &cbData);
  }
  if ( v5 )
  {
    memset_0(pvData, 0, 0xC8uLL);
    cbData = 100;
    if ( !RegGetValueW(HKEY_CURRENT_USER, L"Control Panel\\Cursors", 0LL, 2u, 0LL, pvData, &cbData) )
    {
      v6 = 0LL;
      for ( i = 0LL; i < 0x138; i += 24LL )
      {
        if ( CompareStringOrdinal(
               *(LPCWCH *)((char *)&SystemSettings::DataModel::CMouseCursorHelper::s_rgCursorSchemes + i + 16),
               -1,
               pvData,
               -1,
               1) == 2 )
        {
          v8 = (char *)&SystemSettings::DataModel::CMouseCursorHelper::s_rgCursorSchemes + 24 * v6;
          goto LABEL_13;
        }
        ++v6;
      }
    }
  }
  else
  {
    v8 = (char *)&SystemSettings::DataModel::CMouseCursorHelper::s_rgCursorSchemes + 24 * *(unsigned int *)Data;
LABEL_13:
    *((_QWORD *)this + 29) = v8;
  }
  if ( !*((_QWORD *)this + 29) )
    *((_QWORD *)this + 29) = &SystemSettings::DataModel::CMouseCursorHelper::s_rgCursorSchemes;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  return 0LL;
}
