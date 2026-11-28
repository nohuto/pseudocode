/*
 * XREFs of ?ReloadCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x1800FE3F0
 * Callers:
 *     ?NotifyThemeChange@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x1800FD6CC (-NotifyThemeChange@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?NotifyThemeDataReady@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x1800FD724 (-NotifyThemeDataReady@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?ReloadThemes@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x1800FE478 (-ReloadThemes@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A3A8 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18001A6A4 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureCollectionsCreatedAndEmpty@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x1800F98EC (-EnsureCollectionsCreatedAndEmpty@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?LoadCollections@ThemeHelper@Personalization@SystemSettings@@AEAAJAEBVSyncLockExclusive@Details@Wrappers@WRL@Microsoft@@@Z @ 0x1800FCED0 (-LoadCollections@ThemeHelper@Personalization@SystemSettings@@AEAAJAEBVSyncLockExclusive@Details@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::ReloadCollection(RTL_SRWLOCK *this)
{
  int Collections; // eax
  const struct Microsoft::WRL::Wrappers::Details::SyncLockExclusive *v3; // rdx
  unsigned int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  RTL_SRWLOCK *v8; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v8, this + 27);
  Collections = SystemSettings::Personalization::ThemeHelper::EnsureCollectionsCreatedAndEmpty((SystemSettings::Personalization::ThemeHelper *)this);
  v4 = Collections;
  if ( Collections >= 0 )
  {
    BYTE2(this[96].Ptr) = 1;
    Collections = SystemSettings::Personalization::ThemeHelper::LoadCollections(
                    (SystemSettings::Personalization::ThemeHelper *)this,
                    v3);
    v4 = Collections;
    if ( Collections >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 908LL;
  }
  else
  {
    v5 = 905LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
    (const char *)(unsigned int)Collections);
LABEL_7:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v8);
  return v4;
}
