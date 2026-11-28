/*
 * XREFs of ?empty@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NXZ @ 0x18004FEF8
 * Callers:
 *     _anonymous_namespace_::GetErrorMessageWithResourcePrefix @ 0x18003BE88 (_anonymous_namespace_--GetErrorMessageWithResourcePrefix.c)
 *     ?GetDeviceFriendlyNameFromId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x18007A40C (-GetDeviceFriendlyNameFromId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA-AV-$bas.c)
 *     ??0CbsLanguageFeature@@QEAA@PEBUFeatureResult@@@Z @ 0x1800CC1DC (--0CbsLanguageFeature@@QEAA@PEBUFeatureResult@@@Z.c)
 *     ?splitDelimitedString@@YA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@G@Z @ 0x1801807D8 (-splitDelimitedString@@YA-AV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ?InitializeToolSummary@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x1801E3A44 (-InitializeToolSummary@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSetti.c)
 *     ?GetValueString@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x180205CE0 (-GetValueString@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@MEAAJPEAPEAUHSTRI.c)
 * Callees:
 *     <none>
 */

bool __fastcall std::wstring::empty(__int64 a1)
{
  return *(_QWORD *)(a1 + 16) == 0LL;
}
