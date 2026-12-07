/*
 * XREFs of ReadCabinetState
 * Callers:
 *     ?ReadStateAndSettings@@YAXPEAUHWND__@@@Z
 *     BroadcastAdvancedSettingChangeAsync
 *     OldReadCabinetState
 *     WriteCabinetState
 * Callees:
 *     __security_check_cookie
 *     memcpy_0
 *     SHGetSetSettings
 *     WriteCabinetState
 */

BOOL __stdcall ReadCabinetState(CABINETSTATE *pcs, int cLength)
{
  BOOL v4; // edi
  WORD v5; // bx
  int v6; // r12d
  BOOL v7; // r14d
  HKEY hkey; // [rsp+30h] [rbp-50h] BYREF
  CABINETSTATE pvData; // [rsp+38h] [rbp-48h] BYREF
  int v11; // [rsp+48h] [rbp-38h] BYREF
  DWORD pcbData; // [rsp+4Ch] [rbp-34h] BYREF
  DWORD v13; // [rsp+50h] [rbp-30h] BYREF
  DWORD pdwType; // [rsp+54h] [rbp-2Ch] BYREF
  $D321FDA48A4D82B6F6ABB6499405B63E v15; // [rsp+58h] [rbp-28h] BYREF

  v4 = 0;
  SHGetSetSettings(&v15, 0x400u, 0);
  if ( pcs && cLength )
  {
    v5 = 12;
    *(_DWORD *)&pvData.cLength = 131084;
    pvData.fMenuEnumFilter = 96;
    v6 = 0;
    *((_DWORD *)&pvData + 1) = (*(_BYTE *)&v15 & 0x80 | 0x428u) >> 2;
    if ( !GetSystemMetrics(67)
      && !RegOpenKeyExW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CabinetState",
            0,
            1u,
            &hkey) )
    {
      v11 = 0;
      v13 = 4;
      pcbData = 12;
      v7 = SHQueryValueExW(hkey, L"Settings", 0LL, &pdwType, &pvData, &pcbData) == 0;
      if ( !SHQueryValueExW(hkey, L"FullPath", 0LL, 0LL, &v11, &v13) )
      {
        v6 = 1;
        *((_DWORD *)&pvData + 1) = (v11 != 0) | *((_DWORD *)&pvData + 1) & 0xFFFFFFFE;
      }
      RegCloseKey(hkey);
      v4 = v7;
      if ( v7 && pvData.nVersion < 2u )
      {
        if ( !pvData.nVersion || !v6 )
        {
          pvData.fMenuEnumFilter = 96;
          *((_DWORD *)&pvData + 1) = *((_DWORD *)&pvData + 1) & 0xFFFF01DF | ((*(_BYTE *)&v15 & 0x80 | 0x400u) >> 2);
        }
        *(_DWORD *)&pvData.cLength = 131084;
        WriteCabinetState(&pvData);
      }
    }
    if ( cLength <= 12 )
    {
      v5 = cLength;
    }
    pvData.cLength = v5;
    memcpy_0(pcs, &pvData, v5);
  }
  return v4;
}
