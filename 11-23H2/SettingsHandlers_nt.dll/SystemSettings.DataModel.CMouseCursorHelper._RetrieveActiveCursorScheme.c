/*
 * XREFs of ?_RetrieveActiveCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJXZ
 * Callers:
 *     ?OnSingletonInit@CMouseCursorHelper@DataModel@SystemSettings@@MEAAJXZ
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?CreateAccessibilityKeyWithSecurityDescriptor@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall SystemSettings::DataModel::CMouseCursorHelper::_RetrieveActiveCursorScheme(
        SystemSettings::DataModel::CMouseCursorHelper *this)
{
  LSTATUS v2; // eax
  SystemSettings::DataModel::CMouseCursorHelper *v3; // rcx
  const struct SystemSettings::DataModel::CMouseCursorHelper::SMouseCursorScheme near *const *v4; // rax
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
    {
      SystemSettings::DataModel::CMouseCursorHelper::CreateAccessibilityKeyWithSecurityDescriptor(v3);
    }
  }
  else
  {
    cbData = 4;
    if ( !RegQueryValueExW(hKey, L"CursorType", 0LL, 0LL, Data, &cbData) )
    {
      v4 = &SystemSettings::DataModel::CMouseCursorHelper::s_rgCursorSchemes + 3 * *(unsigned int *)Data;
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
        v4 = &SystemSettings::DataModel::CMouseCursorHelper::s_rgCursorSchemes + 3 * v5;
        goto LABEL_12;
      }
      ++v5;
    }
  }
LABEL_13:
  if ( !*((_QWORD *)this + 21) )
  {
    *((_QWORD *)this + 21) = &SystemSettings::DataModel::CMouseCursorHelper::s_rgCursorSchemes;
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  return 0LL;
}
