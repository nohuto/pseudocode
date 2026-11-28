/*
 * XREFs of ??1?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVStickerPackageItem@DataModel@SystemSettings@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVStickerPackageItem@DataModel@SystemSettings@@@std@@@2@@std@@QEAA@XZ @ 0x18002CFBC
 * Callers:
 *     ??1?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KU?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@QEAA@XZ @ 0x18002D418 (--1-$unordered_map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_KU-$hash@V-$ba.c)
 *     _anonymous_namespace_::ListCompatibleDrivers @ 0x18004284C (_anonymous_namespace_--ListCompatibleDrivers.c)
 *     ??1StickerPackageHelper@DataModel@SystemSettings@@UEAA@XZ @ 0x1800BE6F0 (--1StickerPackageHelper@DataModel@SystemSettings@@UEAA@XZ.c)
 *     __anonymous_namespace_::ListCompatibleDrivers_::_1_::dtor$18 @ 0x180238DBE (__anonymous_namespace_--ListCompatibleDrivers_--_1_--dtor$18.c)
 *     _SystemSettings::DataModel::StickerPackageHelper::StickerPackageHelper_::_1_::dtor$6 @ 0x18023F3C7 (_SystemSettings--DataModel--StickerPackageHelper--StickerPackageHelper_--_1_--dtor$6.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::list<std::pair<std::wstring const,SystemSettings::DataModel::StickerPackageItem *>>::~list<std::pair<std::wstring const,SystemSettings::DataModel::StickerPackageItem *>>(
        char **a1)
{
  char *v1; // rdx
  __int64 *v3; // rbx
  unsigned __int64 v4; // rdx
  __int64 *v5; // rsi

  v1 = *a1;
  **((_QWORD **)*a1 + 1) = 0LL;
  v3 = *(__int64 **)v1;
  if ( *(_QWORD *)v1 )
  {
    do
    {
      v4 = v3[5];
      v5 = (__int64 *)*v3;
      if ( v4 >= 8 )
        std::_Deallocate<16,0>((char *)v3[2], 2 * v4 + 2);
      v3[4] = 0LL;
      v3[5] = 7LL;
      *((_WORD *)v3 + 8) = 0;
      std::_Deallocate<16,0>((char *)v3, 0x38uLL);
      v3 = v5;
    }
    while ( v5 );
  }
  std::_Deallocate<16,0>(*a1, 0x38uLL);
}
