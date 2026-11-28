/*
 * XREFs of ?GetAllThemesAsIndexList@ThemeHelper@Personalization@SystemSettings@@AEAAJPEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1800F9DA0
 * Callers:
 *     ?AddThemesToCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x1800F8AE0 (-AddThemesToCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJV-$ComPtr@V-$AgileObserv.c)
 *     ?AddThemesToCollection_WithNewLayoutAndMRU@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@HHH@Z @ 0x1800F8D7C (-AddThemesToCollection_WithNewLayoutAndMRU@ThemeHelper@Personalization@SystemSettings@@AEAAJV-$C.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Emplace_reallocate@AEBH@?$vector@HV?$allocator@H@std@@@std@@QEAAPEAHQEAHAEBH@Z @ 0x1800F5B44 (--$_Emplace_reallocate@AEBH@-$vector@HV-$allocator@H@std@@@std@@QEAAPEAHQEAHAEBH@Z.c)
 *     ?GetCustomThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z @ 0x1800FAA10 (-GetCustomThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Personalization::ThemeHelper::GetAllThemesAsIndexList(
        SystemSettings::Personalization::ThemeHelper *a1,
        __int64 a2)
{
  int v4; // ebx
  int CustomThemeId; // esi
  __int64 v6; // rdx
  int v8; // eax
  _BYTE *v9; // rdx
  int v10[10]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v12; // [rsp+60h] [rbp+18h] BYREF
  int v13; // [rsp+68h] [rbp+20h] BYREF

  v4 = 0;
  CustomThemeId = SystemSettings::Personalization::ThemeHelper::GetCustomThemeId(a1, v10);
  if ( CustomThemeId < 0 )
  {
    v6 = 197LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)CustomThemeId);
    return (unsigned int)CustomThemeId;
  }
  CustomThemeId = (*(__int64 (__fastcall **)(_QWORD *, int *))(**((_QWORD **)a1 + 26) + 64LL))(
                    *((_QWORD **)a1 + 26),
                    &v13);
  if ( CustomThemeId < 0 )
  {
    v6 = 198LL;
    goto LABEL_3;
  }
  v12 = 0;
  if ( v13 > 0 )
  {
    v8 = 0;
    do
    {
      if ( v8 != v10[0] )
      {
        v9 = *(_BYTE **)(a2 + 8);
        if ( v9 == *(_BYTE **)(a2 + 16) )
        {
          std::vector<int>::_Emplace_reallocate<int const &>((const void **)a2, v9, &v12);
          v4 = v12;
        }
        else
        {
          *(_DWORD *)v9 = v4;
          *(_QWORD *)(a2 + 8) += 4LL;
        }
      }
      v8 = ++v4;
      v12 = v4;
    }
    while ( v4 < v13 );
  }
  return 0LL;
}
