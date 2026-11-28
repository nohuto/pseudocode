/*
 * XREFs of ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x18008B100
 * Callers:
 *     ?GetShellModeTriggerConfig@TabletModeController@@UEAAJPEAW4SHELLMODE_TRIGGER_CONFIG@@PEAH@Z @ 0x1800179B0 (-GetShellModeTriggerConfig@TabletModeController@@UEAAJPEAW4SHELLMODE_TRIGGER_CONFIG@@PEAH@Z.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x180017A78 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?MakeUniqueScreenshotName@@YAJPEAGKPEBG1@Z @ 0x18015E064 (-MakeUniqueScreenshotName@@YAJPEAGKPEBG1@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18015EB2C (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1801CE468 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?SetSafeSearch@CSettingsManager@@QEAAJW4SETTINGS_SAFE_SEARCH_LEVEL@@@Z @ 0x1801DCF64 (-SetSafeSearch@CSettingsManager@@QEAAJW4SETTINGS_SAFE_SEARCH_LEVEL@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1d47f5d45fa2dd52b3d6a62ffd73ca2__const_&_::Run @ 0x180204230 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e1d47f5d45fa2dd52b3d6a62ffd73c_ea_180204230.c)
 *     ?_ToggleColorFiltering@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18026AC38 (-_ToggleColorFiltering@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?SetCreativeImpression@@YAJPEBG@Z @ 0x1803B5028 (-SetCreativeImpression@@YAJPEBG@Z.c)
 *     ?SaveItemTimesToRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803BC6BC (-SaveItemTimesToRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?Activate@TabletModeToast@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1803D88C0 (-Activate@TabletModeToast@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _RegSetKeyValueWithSDDL(
        HKEY a1,
        const WCHAR *a2,
        const WCHAR *a3,
        DWORD a4,
        BYTE *lpData,
        DWORD cbData)
{
  HKEY v8; // rbx
  unsigned __int32 v9; // edi
  HKEY hKey; // [rsp+78h] [rbp+10h] BYREF

  v8 = a1;
  if ( a2 && *a2 )
  {
    v9 = RegCreateKeyExW(a1, a2, 0, 0LL, 0, 2u, 0LL, &hKey, 0LL);
    if ( v9 )
      return v9;
    a1 = hKey;
  }
  else
  {
    hKey = a1;
  }
  v9 = RegSetValueExW(a1, a3, 0, a4, lpData, cbData);
  if ( hKey != v8 )
    RegCloseKey(hKey);
  return v9;
}
