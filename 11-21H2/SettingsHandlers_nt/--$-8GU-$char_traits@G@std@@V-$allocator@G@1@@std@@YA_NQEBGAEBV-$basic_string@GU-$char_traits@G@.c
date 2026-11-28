/*
 * XREFs of ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NQEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x1800C8A38
 * Callers:
 *     ??0CbsLanguageFeature@@QEAA@PEBUFeatureResult@@@Z @ 0x1800CCAA0 (--0CbsLanguageFeature@@QEAA@PEBUFeatureResult@@@Z.c)
 *     ?EnsureDataInstanceIsUpToDate@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJPEBG@Z @ 0x1800E60FC (-EnsureDataInstanceIsUpToDate@-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJPEBG@.c)
 *     ?GetDataInstance@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@QEAAJPEBGPEAV?$shared_ptr@VCKeyboardLayoutData@@@std@@@Z @ 0x1800E64F4 (-GetDataInstance@-$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@QEAAJPEBGPEAV-$share.c)
 *     ?AddThemesToCollection_WithNewLayoutAndMRU@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@HHH@Z @ 0x1801508B0 (-AddThemesToCollection_WithNewLayoutAndMRU@ThemeHelper@Personalization@SystemSettings@@AEAAJV-$C.c)
 * Callees:
 *     <none>
 */

char __fastcall std::operator==<unsigned short>(char *a1, char *a2)
{
  __int64 v2; // rax
  __int64 v3; // r8
  char result; // al
  unsigned __int16 v5; // r9
  signed __int64 v6; // rdx
  bool v7; // cc
  unsigned __int16 v8; // r9

  v2 = -1LL;
  do
    ++v2;
  while ( *(_WORD *)&a1[2 * v2] );
  v3 = *((_QWORD *)a2 + 2);
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    a2 = *(char **)a2;
  if ( v3 == v2 )
  {
    result = 1;
    if ( !v3 )
      return result;
    v5 = *(_WORD *)a2;
    if ( *(_WORD *)a2 >= *(_WORD *)a1 )
    {
      v6 = a2 - a1;
      v7 = v5 <= *(_WORD *)a1;
      do
      {
        if ( !v7 )
          break;
        if ( v3 == 1 )
          return result;
        a1 += 2;
        --v3;
        v8 = *(_WORD *)&a1[v6];
        v7 = v8 <= *(_WORD *)a1;
      }
      while ( v8 >= *(_WORD *)a1 );
    }
  }
  return 0;
}
