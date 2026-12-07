/*
 * XREFs of ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z
 * Callers:
 *     ?CreateInstance@LockScreenStatusApp@Personalization@SystemSettings@@SAJPEAUHSTRING__@@00U_GUID@@PEAUILockScreenSettingsTileData@lockframework@@PEAPEAV123@@Z
 *     ?DevicePathToInstanceId@MagnifierDisplayTech@DataModel@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z
 *     ?IsFileSystemSupported@LockScreenWidgetPackageHelperBase@@IEAA_NUPackageVolume@Deployment@Management@Windows@winrt@@@Z
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ
 *     _anonymous_namespace_::ListCompatibleBrailleDisplays
 * Callees:
 *     ??$_Traits_find@U?$char_traits@G@std@@@std@@YA_KQEBG_K101@Z
 */

__int64 __fastcall std::wstring::find(_QWORD *a1, unsigned __int16 *a2)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // r10

  v2 = -1LL;
  do
  {
    ++v2;
  }
  while ( a2[v2] );
  v3 = a1[2];
  if ( a1[3] > 7uLL )
  {
    a1 = (_QWORD *)*a1;
  }
  return std::_Traits_find<std::char_traits<unsigned short>>((__int64)a1, v3, 0LL, a2, v2);
}
