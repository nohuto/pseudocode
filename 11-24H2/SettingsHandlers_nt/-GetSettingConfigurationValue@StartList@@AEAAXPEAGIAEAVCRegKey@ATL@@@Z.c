/*
 * XREFs of ?GetSettingConfigurationValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z @ 0x18027C2C8
 * Callers:
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x18027CE2C (-LoadSettings@StartList@@AEAAJXZ.c)
 * Callees:
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x180043198 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z @ 0x1800D4D9C (-QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z.c)
 *     WPP_SF_d @ 0x180267E64 (WPP_SF_d.c)
 *     ?IsInteractiveUser@CATUtils@@SAHXZ @ 0x180282D24 (-IsInteractiveUser@CATUtils@@SAHXZ.c)
 */

void __fastcall StartList::GetSettingConfigurationValue(StartList *this, BYTE *a2, unsigned int a3, HKEY *a4)
{
  int IsInteractiveUser; // eax
  const WCHAR *v7; // r8
  int v8; // eax
  LSTATUS v9; // eax
  unsigned int v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = a3;
  *(_WORD *)a2 = 0;
  IsInteractiveUser = CATUtils::IsInteractiveUser();
  v7 = StartList::_accessibilityKeyString;
  if ( !IsInteractiveUser )
    v7 = (const WCHAR *)StartList::_oobeAccessibilityKeyString;
  v8 = ATL::CRegKey::Open(a4, (HKEY)(-(__int64)(IsInteractiveUser != 0) - 2147483646), v7, 0x2001Fu);
  if ( v8 && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x22u, &WPP_b2dc2e71979d39f20ca732ac2f7d3a6f_Traceguids, v8);
  v10 = 1024;
  v9 = ATL::CRegKey::QueryStringValue(a4, (const WCHAR *)StartList::_settingConfiguration, a2, &v10);
  if ( v9 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x23u, &WPP_b2dc2e71979d39f20ca732ac2f7d3a6f_Traceguids, v9);
    *(_WORD *)a2 = 0;
  }
}
