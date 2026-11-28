/*
 * XREFs of ?get_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ @ 0x1800439C8
 * Callers:
 *     ?GetPossibleValues@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180172960 (-GetPossibleValues@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectab.c)
 *     ?GetValue@ColorSetting_AppsTheme@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801737F0 (-GetValue@ColorSetting_AppsTheme@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAA_NXZ @ 0x1801738D0 (-GetValue@ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAA_NXZ.c)
 *     ?OnSingletonInit@ColorSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x1801E1490 (-OnSingletonInit@ColorSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool SystemSettings::Personalization::ColorSingleton::get_AppsUseLightMode(void)
{
  char v0; // bl
  int v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  v0 = 1;
  if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)qword_1803FA4A8 + 72LL))(qword_1803FA4A8, 7LL, &v2) >= 0 )
    return ((unsigned int)(HIBYTE(v2) | ((BYTE2(v2) | (BYTE1(v2) << 8)) << 8)) >> 16)
         + 5
         * ((unsigned __int16)(HIBYTE(v2) | (unsigned __int16)(_byteswap_ushort(*(unsigned __int16 *)((char *)&v2 + 1)) << 8)) >> 8)
         + 2 * HIBYTE(v2) > 0x400;
  return v0;
}
