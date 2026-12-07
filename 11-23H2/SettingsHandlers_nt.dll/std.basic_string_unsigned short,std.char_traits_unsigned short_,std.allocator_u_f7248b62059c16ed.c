/*
 * XREFs of ?empty@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NXZ
 * Callers:
 *     ??0CbsLanguageFeature@@QEAA@PEBUFeatureResult@@@Z
 *     ?GetDeviceFriendlyNameFromId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z
 *     ?GetValueString@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z
 *     ?InitializeToolSummary@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJXZ
 *     ?splitDelimitedString@@YA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@G@Z
 *     _anonymous_namespace_::GetErrorMessageWithResourcePrefix
 * Callees:
 *     <none>
 */

bool __fastcall std::wstring::empty(__int64 a1)
{
  return *(_QWORD *)(a1 + 16) == 0LL;
}
