/*
 * XREFs of ?Create@CInputDllRegKey@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x18029ADB4
 * Callers:
 *     ?OpenRegistryKeys@InstallLayoutOrTipPrivateHelpers@@SA_NAEAVCInputDllRegKey@@00000000_N@Z @ 0x18029D4A4 (-OpenRegistryKeys@InstallLayoutOrTipPrivateHelpers@@SA_NAEAVCInputDllRegKey@@00000000_N@Z.c)
 *     ?WriteImeRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@@Z @ 0x18029E6B4 (-WriteImeRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@@Z.c)
 *     ?WriteSortOrder@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputDllRegKey@@0AEAVCSortOrder@@@Z @ 0x18029EB40 (-WriteSortOrder@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputDllRegKey@@0AEAVCSortOrder@@@Z.c)
 * Callees:
 *     ?Close@CInputDllRegKey@@QEAAJXZ @ 0x180296924 (-Close@CInputDllRegKey@@QEAAJXZ.c)
 */

__int64 __fastcall CInputDllRegKey::Create(
        CInputDllRegKey *this,
        HKEY hKey,
        LPCWSTR lpSubKey,
        unsigned __int16 *a4,
        DWORD dwDisposition)
{
  HKEY v6; // rsi
  LSTATUS v8; // eax
  unsigned __int32 v9; // ebx
  HKEY phkResult; // [rsp+78h] [rbp+28h] BYREF
  HKEY v12; // [rsp+88h] [rbp+38h] BYREF

  dwDisposition = 0;
  v12 = 0LL;
  v6 = hKey;
  phkResult = 0LL;
  if ( hKey == HKEY_CURRENT_USER && !RegOpenCurrentUser(0x2001Fu, &phkResult) )
    v6 = phkResult;
  v8 = RegCreateKeyExW(v6, lpSubKey, 0, 0LL, 0, 0x2001Fu, 0LL, &v12, &dwDisposition);
  v9 = v8;
  if ( !v8 || v8 == 5 && (v9 = RegCreateKeyExW(v6, lpSubKey, 0, 0LL, 4u, 0x2001Fu, 0LL, &v12, &dwDisposition)) == 0 )
  {
    v9 = CInputDllRegKey::Close(this);
    *((_QWORD *)this + 1) = v12;
  }
  if ( phkResult )
    RegCloseKey(phkResult);
  return v9;
}
