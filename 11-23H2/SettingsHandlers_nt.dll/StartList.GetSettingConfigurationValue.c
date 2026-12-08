/*
 * XREFs of ?GetSettingConfigurationValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z
 * Callers:
 *     ?LoadSettings@StartList@@AEAAJXZ
 * Callees:
 *     ?IsInteractiveUser@CATUtils@@SAHXZ
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z
 *     ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z
 *     WPP_SF_d
 */

void __fastcall StartList::GetSettingConfigurationValue(StartList *this, BYTE *a2, unsigned int a3, HKEY *a4)
{
  __int64 v6; // rdx
  const WCHAR *v7; // r8
  int v8; // eax
  LSTATUS v9; // eax
  unsigned int v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = a3;
  *(_WORD *)a2 = 0;
  if ( (unsigned int)CATUtils::IsInteractiveUser() )
  {
    v6 = -2147483647LL;
    v7 = StartList::_accessibilityKeyString;
  }
  else
  {
    v6 = -2147483646LL;
    v7 = StartList::_oobeAccessibilityKeyString;
  }
  v8 = ATL::CRegKey::Open(a4, (HKEY)v6, v7, 0x2001Fu);
  if ( v8
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x22u, &WPP_5d172a9a1f6130d08b601377ccdf497b_Traceguids, v8);
  }
  v10 = 1024;
  v9 = ATL::CRegKey::QueryStringValue(a4, StartList::_settingConfiguration, a2, &v10);
  if ( v9 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x23u, &WPP_5d172a9a1f6130d08b601377ccdf497b_Traceguids, v9);
    }
    *(_WORD *)a2 = 0;
  }
}
