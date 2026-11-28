/*
 * XREFs of ??_D?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180078344
 * Callers:
 *     ??_E?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAAPEAXI@Z @ 0x18007898C (--_E-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAAPEAXI@Z.c)
 *     _anonymous_namespace_::GetErrorMessageWithResourcePrefix @ 0x18007C454 (_anonymous_namespace_--GetErrorMessageWithResourcePrefix.c)
 *     _anonymous_namespace_::GetVersionText @ 0x18007F72C (_anonymous_namespace_--GetVersionText.c)
 *     ?DoGetValueAsyncWork@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAXXZ @ 0x18019E120 (-DoGetValueAsyncWork@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAXXZ.c)
 *     ?InitializeToolSummary@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x18023B0FC (-InitializeToolSummary@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSetti.c)
 *     SystemSettings::RadialControllerSettings::DumpSettingsDataIfEnabled @ 0x18024F6C4 (SystemSettings--RadialControllerSettings--DumpSettingsDataIfEnabled.c)
 *     ?GetGlobalConfig@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x18024FFB0 (-GetGlobalConfig@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAPEAU.c)
 *     ?GetToolSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBURadialControllerActionTriggers@Input@Data@Windows@@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180255BF8 (-GetToolSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBURa.c)
 *     _SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::GetToolSummary_::_1_::dtor$4 @ 0x1802B7BFB (_SystemSettings--RadialControllerSettings--CCustomAppToolCollectionEntry--GetToolSu_ea_1802B7BFB.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsList::DoGetValueAsyncWork_::_1_::dtor$6 @ 0x1802C0C17 (_SystemSettings--Personalization--LockScreenWidgetsList--DoGetValueAsyncWork_--_1_--dtor$6.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::InitializeToolSummary_::_1_::dtor$3 @ 0x1802C6D9C (_SystemSettings--RadialControllerSettings--RadialControllerCustomizedAppSetting--In_ea_1802C6D9C.c)
 *     _SystemSettings::RadialControllerSettings::DumpSettingsDataIfEnabled_::_1_::dtor$2 @ 0x1802C78B7 (_SystemSettings--RadialControllerSettings--DumpSettingsDataIfEnabled_--_1_--dtor$2.c)
 * Callees:
 *     ??1?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ @ 0x180077304 (--1-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAA@XZ.c)
 */

__int64 __fastcall std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'(
        __int64 a1)
{
  __int64 v1; // rbx

  v1 = a1 + 152;
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(a1 + 152);
  return std::basic_ios<unsigned short>::~basic_ios<unsigned short,std::char_traits<unsigned short>>(v1);
}
