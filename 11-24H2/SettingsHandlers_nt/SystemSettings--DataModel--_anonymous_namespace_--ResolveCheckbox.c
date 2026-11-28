/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::ResolveCheckbox @ 0x1800B0E7C
 * Callers:
 *     ?GetValue@CHighContrastShortcutNotifySetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800AF460 (-GetValue@CHighContrastShortcutNotifySetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@CHighContrastShortcutPlaySoundSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800AF4B0 (-GetValue@CHighContrastShortcutPlaySoundSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::BuildHKLMSettingPath @ 0x1800AD30C (SystemSettings--DataModel--_anonymous_namespace_--BuildHKLMSettingPath.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::ReadDword @ 0x1800B09A0 (SystemSettings--DataModel--_anonymous_namespace_--ReadDword.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::ReadLegacy @ 0x1800B09FC (SystemSettings--DataModel--_anonymous_namespace_--ReadLegacy.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::WriteDword @ 0x1800B1E80 (SystemSettings--DataModel--_anonymous_namespace_--WriteDword.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::WriteLegacy @ 0x1800B1F14 (SystemSettings--DataModel--_anonymous_namespace_--WriteLegacy.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::_anonymous_namespace_::ResolveCheckbox(_WORD *a1, LPCWSTR lpValueName)
{
  unsigned int v3; // ebx
  const WCHAR *v4; // rdx
  int Legacy; // eax
  unsigned int v6; // ebx
  unsigned int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // r8
  void **v10; // rdx
  unsigned int v12; // [rsp+20h] [rbp-30h] BYREF
  void *Src[3]; // [rsp+28h] [rbp-28h] BYREF
  unsigned __int64 v14; // [rsp+40h] [rbp-10h]

  SystemSettings::DataModel::_anonymous_namespace_::BuildHKLMSettingPath(Src, a1);
  v3 = 0;
  v12 = 0;
  v4 = (const WCHAR *)Src;
  if ( v14 > 7 )
    v4 = (const WCHAR *)Src[0];
  if ( SystemSettings::DataModel::_anonymous_namespace_::ReadDword(HKEY_LOCAL_MACHINE, v4, L"State", &v12) )
  {
    LOBYTE(v3) = v12 != 0;
    v12 = v3;
    Legacy = SystemSettings::DataModel::_anonymous_namespace_::ReadLegacy(lpValueName, v3);
    v6 = v12;
    if ( Legacy != v12 )
    {
      SystemSettings::DataModel::_anonymous_namespace_::WriteLegacy(lpValueName);
      v6 = v12;
    }
  }
  else
  {
    v7 = SystemSettings::DataModel::_anonymous_namespace_::ReadLegacy(lpValueName, 1u);
    v6 = v7;
    v10 = Src;
    if ( v14 > 7 )
      v10 = (void **)Src[0];
    SystemSettings::DataModel::_anonymous_namespace_::WriteDword(v8, v10, v9, v7);
  }
  std::wstring::_Tidy_deallocate(Src);
  return v6;
}
