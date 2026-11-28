/*
 * XREFs of ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x180056330
 * Callers:
 *     ?GetDeviceIndex@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@AEAA?AV?$optional@I@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x18007BD60 (-GetDeviceIndex@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@AEAA-AV-.c)
 *     _anonymous_namespace_::GetListValues @ 0x18007CDE0 (_anonymous_namespace_--GetListValues.c)
 *     _anonymous_namespace_::SetStringKey @ 0x18008CD40 (_anonymous_namespace_--SetStringKey.c)
 *     ?WritePerMonitorZoom@MagnifierDisplayTech@DataModel@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x1800CCBFC (-WritePerMonitorZoom@MagnifierDisplayTech@DataModel@SystemSettings@@SAJAEBV-$basic_string@GU-$ch.c)
 *     ?GetProperty@AddVoicesAction@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180119E00 (-GetProperty@AddVoicesAction@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?IsInstalledSpeechLanguage@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18012763C (-IsInstalledSpeechLanguage@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NV-$basic_string@GU-$c.c)
 *     ?do_transform@?$collate@G@std@@MEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@PEBG0@Z @ 0x18012C780 (-do_transform@-$collate@G@std@@MEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@2@.c)
 *     ?GetAlternateNames@DownloadVoicesHelper@Speech@SystemSettings@@CAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@5@@Z @ 0x18012DD5C (-GetAlternateNames@DownloadVoicesHelper@Speech@SystemSettings@@CAJAEBV-$basic_string@GU-$char_tr.c)
 *     ?GetDisplayName@DownloadVoicesHelper@Speech@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV45@@Z @ 0x18012E1E4 (-GetDisplayName@DownloadVoicesHelper@Speech@SystemSettings@@SAJAEBV-$basic_string@GU-$char_trait.c)
 *     ?MatchesFilter@DownloadVoicesHelper@Speech@SystemSettings@@CAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x18012E50C (-MatchesFilter@DownloadVoicesHelper@Speech@SystemSettings@@CAJAEBV-$basic_string@GU-$char_traits.c)
 *     ?GetCurrentCHSIMETextSizeTypeUnvalidated@Personalization@SystemSettings@@YA?AW4CHSIMETextSizeType@12@XZ @ 0x1801E7A14 (-GetCurrentCHSIMETextSizeTypeUnvalidated@Personalization@SystemSettings@@YA-AW4CHSIMETextSizeTyp.c)
 *     ?GetCurrentCHSIMETextSizeType@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAA?AW4CHSIMETextSizeType@23@XZ @ 0x1801ECCA4 (-GetCurrentCHSIMETextSizeType@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::wstring::c_str(_QWORD *a1)
{
  if ( a1[3] > 7uLL )
    return (_QWORD *)*a1;
  return a1;
}
