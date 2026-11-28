/*
 * XREFs of ??1StickerPackageHelper@DataModel@SystemSettings@@UEAA@XZ @ 0x1800BE6F0
 * Callers:
 *     ??_EStickerPackageHelper@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800BE770 (--_EStickerPackageHelper@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_stickerPackageHelperSingleton__ @ 0x18024DAC0 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_stickerPackageHelperSingleton__.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVStickerPackageItem@DataModel@SystemSettings@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVStickerPackageItem@DataModel@SystemSettings@@@std@@@2@@std@@QEAA@XZ @ 0x18002CFBC (--1-$list@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEAVStickerP.c)
 *     ??1KeyboardStickerWrapper@DataModel@SystemSettings@@QEAA@XZ @ 0x1800BEC94 (--1KeyboardStickerWrapper@DataModel@SystemSettings@@QEAA@XZ.c)
 */

void __fastcall SystemSettings::DataModel::StickerPackageHelper::~StickerPackageHelper(
        SystemSettings::DataModel::StickerPackageHelper *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::StickerPackageHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::StickerGalleryOperation>'};
  *((_QWORD *)this + 21) = &SystemSettings::DataModel::StickerPackageHelper::`vftable'{for `SystemSettings::DataModel::IKeyboardStickerCallback'};
  SystemSettings::DataModel::KeyboardStickerWrapper::~KeyboardStickerWrapper((SystemSettings::DataModel::StickerPackageHelper *)((char *)this + 240));
  std::_Deallocate<16,0>(
    *((char **)this + 25),
    (*((_QWORD *)this + 26) - *((_QWORD *)this + 25)) & 0xFFFFFFFFFFFFFFF8uLL);
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  std::list<std::pair<std::wstring const,SystemSettings::DataModel::StickerPackageItem *>>::~list<std::pair<std::wstring const,SystemSettings::DataModel::StickerPackageItem *>>((char **)this + 23);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::~CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>((__int64)this);
}
