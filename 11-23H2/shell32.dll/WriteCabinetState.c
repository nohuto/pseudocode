/*
 * XREFs of WriteCabinetState
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     BroadcastAdvancedSettingChangeAsync
 *     ReadCabinetState
 * Callees:
 *     __security_check_cookie
 *     memcpy_0
 *     ReadCabinetState
 */

BOOL __stdcall WriteCabinetState(CABINETSTATE *pcs)
{
  BOOL v1; // edi
  CABINETSTATE *lpData; // rbx
  HKEY hKey; // [rsp+50h] [rbp-38h] BYREF
  BYTE Data[8]; // [rsp+58h] [rbp-30h] BYREF
  CABINETSTATE pcsa; // [rsp+60h] [rbp-28h] BYREF

  v1 = 0;
  lpData = pcs;
  if ( pcs )
  {
    if ( pcs->cLength < 0xCu )
    {
      ReadCabinetState(&pcsa, 12);
      memcpy_0(&pcsa, lpData, lpData->cLength);
      pcsa.cLength = 12;
      lpData = &pcsa;
    }
    if ( !RegCreateKeyExW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CabinetState",
            0,
            0LL,
            0,
            2u,
            0LL,
            &hKey,
            0LL) )
    {
      *(_DWORD *)Data = *((_DWORD *)lpData + 1) & 1;
      LOBYTE(v1) = RegSetValueExW(hKey, L"Settings", 0, 3u, (const BYTE *)lpData, 0xCu) == 0;
      RegSetValueExW(hKey, L"FullPath", 0, 4u, Data, 4u);
      RegCloseKey(hKey);
      if ( v1 )
      {
        SHGlobalCounterIncrement(GLOBALCOUNTER_FOLDERSETTINGSCHANGE);
      }
    }
  }
  return v1;
}
