/*
 * XREFs of ?CDBurn_SetMasteredBurn@@YAXHPEBG@Z @ 0x18025D9F8
 * Callers:
 *     ?_OnNextClicked@CPrepareDiscDialog@@AEAAJPEAUHWND__@@@Z @ 0x1805BE9F8 (-_OnNextClicked@CPrepareDiscDialog@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_GetCachedMediaInfoKey@CCDBurn@@CAJPEBGPEAPEAUHKEY__@@H@Z @ 0x18019FBBA (-_GetCachedMediaInfoKey@CCDBurn@@CAJPEBGPEAPEAUHKEY__@@H@Z.c)
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z @ 0x180267A40 (-_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z.c)
 *     WPP_SF_SD @ 0x18026E504 (WPP_SF_SD.c)
 *     WPP_SF_SS @ 0x18026E61C (WPP_SF_SS.c)
 *     WPP_SF_dS @ 0x18026E97C (WPP_SF_dS_ea_18026E97C.c)
 */

void __fastcall CDBurn_SetMasteredBurn(int a1, BYTE *lpData, unsigned int a3)
{
  __int64 v5; // rax
  HKEY v6; // rdi
  HKEY hKey[2]; // [rsp+30h] [rbp-238h] BYREF
  unsigned __int16 v8[264]; // [rsp+40h] [rbp-228h] BYREF

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_dS(*((_QWORD *)WPP_GLOBAL_Control + 2), (_DWORD)lpData, a3, a1, (__int64)lpData);
  if ( _GetVolumeNameForDriveIndex(a1, v8, a3) >= 0 && (int)CCDBurn::_GetCachedMediaInfoKey(v8, hKey, 1u) >= 0 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( *(_WORD *)&lpData[2 * v5] );
    v6 = hKey[0];
    RegSetValueExW(hKey[0], L"Disc Label", 0, 1u, lpData, 2 * v5 + 2);
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_SS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        63,
        (unsigned int)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
        (unsigned int)L"Disc Label",
        (__int64)lpData);
    LODWORD(hKey[0]) = 1;
    RegSetValueExW(v6, L"Mastered", 0, 4u, (const BYTE *)hKey, 4u);
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_SD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        64,
        (unsigned int)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
        (unsigned int)L"Mastered",
        (char)hKey[0]);
    RegCloseKey(v6);
  }
}
