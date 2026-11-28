/*
 * XREFs of ?InternalRelease@?$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x180044770
 * Callers:
 *     ?GetHandlersResourceMapCache@DataModel@SystemSettings@@YAJPEAPEAVResourceMapCache@12@@Z @ 0x18002AD90 (-GetHandlersResourceMapCache@DataModel@SystemSettings@@YAJPEAPEAVResourceMapCache@12@@Z.c)
 *     ?OnSingletonInit@ThemeHelper@Personalization@SystemSettings@@MEAAJXZ @ 0x18002AF80 (-OnSingletonInit@ThemeHelper@Personalization@SystemSettings@@MEAAJXZ.c)
 *     ?CreateInstance@ThemeSettingItem@Personalization@SystemSettings@@SAJHPEBGK_N00K1111PEAPEAV123@@Z @ 0x18004D880 (-CreateInstance@ThemeSettingItem@Personalization@SystemSettings@@SAJHPEBGK_N00K1111PEAPEAV123@@Z.c)
 *     ??1?$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x1801532A8 (--1-$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1ThemeHelper@Personalization@SystemSettings@@UEAA@XZ @ 0x18015345C (--1ThemeHelper@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1ThemeSettingItem@Personalization@SystemSettings@@UEAA@XZ @ 0x180153514 (--1ThemeSettingItem@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ?OnSingletonDeinit@ThemeHelper@Personalization@SystemSettings@@MEAAXXZ @ 0x180156F50 (-OnSingletonDeinit@ThemeHelper@Personalization@SystemSettings@@MEAAXXZ.c)
 *     ??$MakeAndInitialize@VThemePreviewItemList@Personalization@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVThemePreviewItemList@Personalization@SystemSettings@@@Z @ 0x1801D6430 (--$MakeAndInitialize@VThemePreviewItemList@Personalization@SystemSettings@@V123@$$V@Details@WRL@.c)
 *     ??1ThemePreviewItem@Personalization@SystemSettings@@UEAA@XZ @ 0x1801D68F8 (--1ThemePreviewItem@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1ThemePreviewItemList@Personalization@SystemSettings@@UEAA@XZ @ 0x1801D6944 (--1ThemePreviewItemList@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ?CreateInstance@ThemePreviewItem@Personalization@SystemSettings@@SAJW4ThemePreviewItemType@23@PEBG11_NKPEAPEAV123@@Z @ 0x1801D6DB8 (-CreateInstance@ThemePreviewItem@Personalization@SystemSettings@@SAJW4ThemePreviewItemType@23@PE.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIInspectable@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180157470 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIInspectable@@VFt.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<SystemSettings::DataModel::ResourceMapCache>::InternalRelease(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IInspectable,Microsoft::WRL::FtmBase>::Release(v1);
  }
  return result;
}
