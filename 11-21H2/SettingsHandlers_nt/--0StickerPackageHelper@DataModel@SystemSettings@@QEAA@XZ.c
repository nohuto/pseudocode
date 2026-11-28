/*
 * XREFs of ??0StickerPackageHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x1800BE538
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_stickerPackageHelperSingleton__ @ 0x180006330 (SystemSettings--DataModel--_dynamic_initializer_for__g_stickerPackageHelperSingleton__.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@2@@Z @ 0x18004A4A0 (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall SystemSettings::DataModel::StickerPackageHelper::StickerPackageHelper(
        SystemSettings::DataModel::StickerPackageHelper *this)
{
  _QWORD *v1; // rax

  SystemSettings::DataModel::g_stickerPackageHelperSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  dword_18033CB98 = 0;
  qword_18033CBA0 = 0LL;
  word_18033CBB8 = 0;
  byte_18033CBBA = 0;
  InitializeCriticalSectionEx(&stru_18033CBC0, 0, 0);
  dword_18033CBE8 = 0;
  InitializeCriticalSectionEx(&stru_18033CBF0, 0, 0);
  qword_18033CC18 = 0LL;
  byte_18033CC20 = 0;
  qword_18033CC28 = 0LL;
  dword_18033CC30 = -2147418113;
  qword_18033CBB0 = (__int64)&qword_18033CBA8;
  qword_18033CBA8 = (__int64)&qword_18033CBA8;
  SystemSettings::DataModel::g_stickerPackageHelperSingleton = (__int64)&SystemSettings::DataModel::StickerPackageHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::StickerGalleryOperation>'};
  qword_18033CC38 = (__int64)&SystemSettings::DataModel::StickerPackageHelper::`vftable'{for `SystemSettings::DataModel::IKeyboardStickerCallback'};
  dword_18033CC40 = 0;
  qword_18033CC48 = 0LL;
  qword_18033CC50 = 0LL;
  v1 = operator new(0x38uLL);
  *v1 = v1;
  v1[1] = v1;
  qword_18033CC48 = (__int64)v1;
  qword_18033CC58 = 0LL;
  xmmword_18033CC60 = 0LL;
  qword_18033CC70 = 7LL;
  qword_18033CC78 = 8LL;
  dword_18033CC40 = LODWORD(FLOAT_1_0);
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<long const,std::wstring>>>>>>::_Assign_grow(
    (__int64)&qword_18033CC58,
    0x10uLL,
    (unsigned __int64)v1);
  xmmword_18033CC80 = 0LL;
  qword_18033CC90 = 0LL;
  qword_18033CC98 = 0LL;
  word_18033CCA0 = 0;
  qword_18033CCA8 = 0LL;
  qword_18033CCB0 = 0LL;
  xmmword_18033CCB8 = 0LL;
  qword_18033CCC8 = 0LL;
  dword_18033CCD0 = 0;
  qword_18033CCD8 = 0LL;
  qword_18033CCE0 = 0LL;
  return &SystemSettings::DataModel::g_stickerPackageHelperSingleton;
}
