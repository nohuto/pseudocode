/*
 * XREFs of ??$Start@$$V@ThemeCollectionLoadActivity@ThemeSettingsTelemetry@@SA?AV01@XZ @ 0x18004E1F8
 * Callers:
 *     ?LoadCollectionTypesForReloadCollectionHangMitigation@ThemeHelper@Personalization@SystemSettings@@AEAAJAEAV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@00AEBV?$vector@W4ThemeCollectionType@Personalization@SystemSettings@@V?$allocator@W4ThemeCollectionType@Personalization@SystemSettings@@@std@@@std@@@Z @ 0x18004CFF8 (-LoadCollectionTypesForReloadCollectionHangMitigation@ThemeHelper@Personalization@SystemSettings.c)
 *     ?LoadCollections@ThemeHelper@Personalization@SystemSettings@@AEAAJAEBVSyncLockExclusive@Details@Wrappers@WRL@Microsoft@@@Z @ 0x180155C8C (-LoadCollections@ThemeHelper@Personalization@SystemSettings@@AEAAJAEBVSyncLockExclusive@Details@.c)
 * Callees:
 *     ?StartActivity@ThemeCollectionLoadActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x18004E2C8 (-StartActivity@ThemeCollectionLoadActivity@ThemeSettingsTelemetry@@QEAAXXZ.c)
 *     memset_0 @ 0x18005EBBC (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
ThemeSettingsTelemetry::ThemeCollectionLoadActivity *__fastcall ThemeSettingsTelemetry::ThemeCollectionLoadActivity::Start<>(
        ThemeSettingsTelemetry::ThemeCollectionLoadActivity *this)
{
  char *v2; // rbx
  _QWORD *v3; // rcx

  v2 = (char *)this + 8;
  *((_DWORD *)this + 2) = 0;
  *((_BYTE *)this + 12) = 0;
  *((_BYTE *)this + 72) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_QWORD *)this + 7) = "ThemeCollectionLoadActivity";
  *((_QWORD *)this + 8) = 0LL;
  *((_DWORD *)this + 20) = 0;
  v3 = (_QWORD *)((char *)this + 88);
  v3[19] = 0LL;
  v3[20] = 0LL;
  memset_0(v3, 0, 0x98uLL);
  *((_DWORD *)v2 + 62) = 1;
  *((_QWORD *)v2 + 32) = 0LL;
  *((_QWORD *)this + 34) = v2;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = this;
  *((_QWORD *)this + 38) = 0LL;
  *((_DWORD *)this + 78) = 0;
  *((_QWORD *)this + 40) = (char *)this + 48;
  *((_BYTE *)this + 328) = 0;
  *(_QWORD *)this = &ThemeSettingsTelemetry::ThemeCollectionLoadActivity::`vftable';
  ThemeSettingsTelemetry::ThemeCollectionLoadActivity::StartActivity(this);
  return this;
}
