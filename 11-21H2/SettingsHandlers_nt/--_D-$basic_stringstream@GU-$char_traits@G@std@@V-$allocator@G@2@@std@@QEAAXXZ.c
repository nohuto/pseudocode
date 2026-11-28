/*
 * XREFs of ??_D?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180030CC8
 * Callers:
 *     ??_E?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAAPEAXI@Z @ 0x18003140C (--_E-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAAPEAXI@Z.c)
 *     _anonymous_namespace_::GetErrorMessageWithResourcePrefix @ 0x180035808 (_anonymous_namespace_--GetErrorMessageWithResourcePrefix.c)
 *     ?DoesSpotlightCDMKeyExist@Personalization@SystemSettings@@YA_NXZ @ 0x1801436D4 (-DoesSpotlightCDMKeyExist@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?InitializeToolSummary@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x1801AE070 (-InitializeToolSummary@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSetti.c)
 *     SystemSettings::RadialControllerSettings::DumpSettingsDataIfEnabled @ 0x1801C4824 (SystemSettings--RadialControllerSettings--DumpSettingsDataIfEnabled.c)
 *     ?GetGlobalConfig@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x1801C53C0 (-GetGlobalConfig@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAPEAU.c)
 *     ?GetToolSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBURadialControllerActionTriggers@Input@Data@Windows@@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801CB964 (-GetToolSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBURa.c)
 *     __anonymous_namespace_::GetErrorMessageWithResourcePrefix_::_1_::dtor$3 @ 0x1802375D5 (__anonymous_namespace_--GetErrorMessageWithResourcePrefix_--_1_--dtor$3.c)
 *     _SystemSettings::Personalization::DoesSpotlightCDMKeyExist_::_1_::dtor$22 @ 0x1802445A3 (_SystemSettings--Personalization--DoesSpotlightCDMKeyExist_--_1_--dtor$22.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::InitializeToolSummary_::_1_::dtor$3 @ 0x180247C58 (_SystemSettings--RadialControllerSettings--RadialControllerCustomizedAppSetting--In_ea_180247C58.c)
 *     _SystemSettings::RadialControllerSettings::DumpSettingsDataIfEnabled_::_1_::dtor$2 @ 0x180248D58 (_SystemSettings--RadialControllerSettings--DumpSettingsDataIfEnabled_--_1_--dtor$2.c)
 *     _SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::GetToolSummary_::_1_::dtor$4 @ 0x180248E73 (_SystemSettings--RadialControllerSettings--CCustomAppToolCollectionEntry--GetToolSu_ea_180248E73.c)
 * Callees:
 *     ??1?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ @ 0x18002CD18 (--1-$basic_stringbuf@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAA@XZ.c)
 */

__int64 __fastcall std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'(
        __int64 a1)
{
  __int64 v1; // rbx

  v1 = a1 + 152;
  *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + v1 - 152) = &std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vftable';
  *(_DWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + v1 - 156) = *(_DWORD *)(*(_QWORD *)a1 + 4LL) - 152;
  std::basic_stringbuf<unsigned short>::~basic_stringbuf<unsigned short>(a1 + 24);
  std::basic_iostream<unsigned short>::~basic_iostream<unsigned short,std::char_traits<unsigned short>>(v1 - 120);
  return std::basic_ios<unsigned short>::~basic_ios<unsigned short,std::char_traits<unsigned short>>(v1);
}
