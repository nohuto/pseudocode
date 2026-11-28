/*
 * XREFs of ?_RetrieveActiveCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJXZ @ 0x18006F304
 * Callers:
 *     ?OnSingletonInit@CMouseCursorHelper@DataModel@SystemSettings@@MEAAJXZ @ 0x18006DB50 (-OnSingletonInit@CMouseCursorHelper@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?CreateAccessibilityKeyWithSecurityDescriptor@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJXZ @ 0x18006C55C (-CreateAccessibilityKeyWithSecurityDescriptor@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CMouseCursorHelper::_RetrieveActiveCursorScheme(
        SystemSettings::DataModel::CMouseCursorHelper *this)
{
  LSTATUS v2; // eax
  SystemSettings::DataModel::CMouseCursorHelper *v3; // rcx
  char *v4; // rax
  __int64 v5; // rdi
  unsigned __int64 v6; // r14
  DWORD cbData; // [rsp+40h] [rbp-C0h] BYREF
  BYTE Data[4]; // [rsp+44h] [rbp-BCh] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR pvData[104]; // [rsp+50h] [rbp-B0h] BYREF

  hKey = 0LL;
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
      *((_QWORD *)this + 21) = v4;
      goto LABEL_13;
    }
  }
  memset_0(pvData, 0, 0xC8uLL);
  cbData = 100;
  if ( !RegGetValueW(HKEY_CURRENT_USER, L"Control Panel\\Cursors", 0LL, 2u, 0LL, pvData, &cbData) )
  {
    v5 = 0LL;
    v6 = 0LL;
    while ( CompareStringOrdinal(
              *(LPCWCH *)((char *)&SystemSettings::DataModel::CMouseCursorHelper::s_rgCursorSchemes + v6 + 16),
              -1,
              pvData,
              -1,
              1) != 2 )
    {
      ++v5;
      v6 += 24LL;
      if ( v6 >= 0x138 )
        goto LABEL_12;
    }
    *((_QWORD *)this + 21) = (char *)&SystemSettings::DataModel::CMouseCursorHelper::s_rgCursorSchemes + 24 * v5;
  }
LABEL_12:
  v4 = (char *)*((_QWORD *)this + 21);
LABEL_13:
  if ( !v4 )
    *((_QWORD *)this + 21) = &SystemSettings::DataModel::CMouseCursorHelper::s_rgCursorSchemes;
  if ( hKey )
    RegCloseKey(hKey);
  return 0LL;
}
