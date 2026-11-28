/*
 * XREFs of ?GetHCThemeById@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBGPEAPEAVCHighContrastTheme@23@@Z @ 0x1800AE4FC
 * Callers:
 *     SystemSettings::DataModel::_anonymous_namespace_::GetThemeByUnexpandedId @ 0x1800AF06C (SystemSettings--DataModel--_anonymous_namespace_--GetThemeByUnexpandedId.c)
 *     ?Invoke@CHighContrastThemeAction@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800B0230 (-Invoke@CHighContrastThemeAction@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?SetValue@CHighContrast@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1800B13C0 (-SetValue@CHighContrast@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@CMagnifierContrastThemeSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1800B1820 (-SetValue@CMagnifierContrastThemeSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005B1CC (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800653A8 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CHighContrastHelper::GetHCThemeById(
        RTL_SRWLOCK *this,
        const WCHAR *a2,
        struct SystemSettings::DataModel::CHighContrastTheme **a3)
{
  unsigned int v5; // edi
  unsigned __int64 v6; // rbp
  unsigned __int64 i; // rbx
  struct SystemSettings::DataModel::CHighContrastTheme *v8; // rcx
  RTL_SRWLOCK *v10; // [rsp+50h] [rbp+8h] BYREF

  v10 = this;
  v5 = -2147024809;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v10, &stru_1803F6220);
  *a3 = 0LL;
  v6 = xmmword_1803F61E0;
  for ( i = 0LL; i < v6; ++i )
  {
    if ( CompareStringOrdinal(
           *(LPCWCH *)(*(_QWORD *)(*((_QWORD *)*(&xmmword_1803F61D0 + 1) + i) + 8LL) + 256LL),
           -1,
           a2,
           -1,
           1) == 2 )
    {
      _mm_lfence();
      v8 = *(struct SystemSettings::DataModel::CHighContrastTheme **)(*((_QWORD *)*(&xmmword_1803F61D0 + 1) + i) + 8LL);
      *a3 = v8;
      (*(void (__fastcall **)(struct SystemSettings::DataModel::CHighContrastTheme *))(*(_QWORD *)v8 + 8LL))(v8);
      v5 = 0;
      break;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v10);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v10);
  return v5;
}
