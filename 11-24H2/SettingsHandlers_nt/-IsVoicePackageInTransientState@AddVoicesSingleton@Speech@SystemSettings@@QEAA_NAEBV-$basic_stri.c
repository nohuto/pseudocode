/*
 * XREFs of ?IsVoicePackageInTransientState@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180127730
 * Callers:
 *     ?GetProperty@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18012EF00 (-GetProperty@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@.c)
 *     ?get_IsApplicable@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAE@Z @ 0x18012FB30 (-get_IsApplicable@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?GetPackageState@AddVoicesSingleton@Speech@SystemSettings@@AEAA?AW4PayloadState@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18012726C (-GetPackageState@AddVoicesSingleton@Speech@SystemSettings@@AEAA-AW4PayloadState@@AEBV-$basic_str.c)
 */

bool __fastcall SystemSettings::Speech::AddVoicesSingleton::IsVoicePackageInTransientState(__int64 a1, _QWORD *a2)
{
  int PackageState; // eax

  PackageState = SystemSettings::Speech::AddVoicesSingleton::GetPackageState(
                   (__int64)&SystemSettings::Speech::g_AddVoicesSingleton,
                   a2);
  return ((PackageState - 1) & 0xFFFFFFFC) == 0 && PackageState != 2;
}
