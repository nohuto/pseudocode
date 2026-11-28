/*
 * XREFs of ?get_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ @ 0x18014AAE0
 * Callers:
 *     ?GetValue@ColorSetting_AppsTheme@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18010E320 (-GetValue@ColorSetting_AppsTheme@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAA_NXZ @ 0x18010E430 (-GetValue@ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18010E450 (-GetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?OnSingletonInit@ColorSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x180149C70 (-OnSingletonInit@ColorSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

bool SystemSettings::Personalization::ColorSingleton::get_AppsUseLightMode(void)
{
  char v0; // bl
  char v2; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int16 v3; // [rsp+31h] [rbp+9h]
  unsigned __int8 v4; // [rsp+33h] [rbp+Bh]

  v0 = 1;
  if ( (*(int (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)qword_1803354A8 + 72LL))(qword_1803354A8, 7LL, &v2) >= 0 )
    return ((unsigned int)(v4 | ((HIBYTE(v3) | ((unsigned __int8)v3 << 8)) << 8)) >> 16)
         + 5 * ((unsigned __int16)(v4 | (unsigned __int16)(_byteswap_ushort(v3) << 8)) >> 8)
         + 2 * v4 > 0x400;
  return v0;
}
