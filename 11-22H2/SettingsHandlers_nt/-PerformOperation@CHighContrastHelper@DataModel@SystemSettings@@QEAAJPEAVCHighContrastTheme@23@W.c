/*
 * XREFs of ?PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W4EThemeOperation@23@@Z @ 0x180069588
 * Callers:
 *     ?Invoke@CHighContrastThemeAction@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180069290 (-Invoke@CHighContrastThemeAction@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?SaveOrDiscardChanges@CHighContrastTheme@DataModel@SystemSettings@@QEAAJ_N@Z @ 0x1800698E8 (-SaveOrDiscardChanges@CHighContrastTheme@DataModel@SystemSettings@@QEAAJ_N@Z.c)
 *     ?SetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180069A40 (-SetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@.c)
 *     ?SetValue@CHighContrast@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180069C80 (-SetValue@CHighContrast@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@CHighContrastActiveSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180069D90 (-SetValue@CHighContrastActiveSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?_MakeSureHCThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAW4ELoadStatus@23@@Z @ 0x18006AE54 (-_MakeSureHCThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAW4ELoadStatus@23@.c)
 *     ?_MakeSureThemeLoaded@CHighContrastTheme@DataModel@SystemSettings@@AEAAJXZ @ 0x18006AF20 (-_MakeSureThemeLoaded@CHighContrastTheme@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000FA6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A3A8 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18001A6A4 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180026BF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1800287EC (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180056620 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??_GSThemeOperation@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x1800672D8 (--_GSThemeOperation@DataModel@SystemSettings@@QEAAPEAXI@Z.c)
 *     ?_MakeSureHCThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAW4ELoadStatus@23@@Z @ 0x18006AE54 (-_MakeSureHCThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAW4ELoadStatus@23@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CHighContrastHelper::PerformOperation(
        RTL_SRWLOCK *a1,
        __int64 a2,
        int a3)
{
  int SureHCThemesLoaded; // ebx
  __int64 *v7; // rax
  SystemSettings::DataModel::SThemeOperation *v8; // rdi
  void *v9; // r8
  RTL_SRWLOCK *v10; // rsi
  PVOID Ptr; // rdx
  PVOID v12; // rcx
  SystemSettings::DataModel::SThemeOperation **v13; // rdx
  RTL_SRWLOCK *v15; // [rsp+58h] [rbp+20h] BYREF

  SureHCThemesLoaded = SystemSettings::DataModel::CHighContrastHelper::_MakeSureHCThemesLoaded(
                         (SystemSettings::DataModel::CHighContrastHelper *)a1,
                         0LL);
  if ( SureHCThemesLoaded >= 0 )
  {
    v7 = (__int64 *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
    v8 = (SystemSettings::DataModel::SThemeOperation *)v7;
    v15 = (RTL_SRWLOCK *)v7;
    if ( v7 )
    {
      *(_DWORD *)v7 = a3;
      v7[1] = a2;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v7 + 1);
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v15, a1 + 38);
      v10 = a1 + 33;
      SureHCThemesLoaded = 0;
      Ptr = v10[1].Ptr;
      if ( Ptr != v10[3].Ptr
        || (SureHCThemesLoaded = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                                   v10,
                                   (unsigned __int64)Ptr + 1,
                                   v9),
            SureHCThemesLoaded >= 0) )
      {
        v12 = v10[1].Ptr;
        v10[1].Ptr = (char *)v12 + 1;
        v13 = (SystemSettings::DataModel::SThemeOperation **)((char *)v10->Ptr + 8 * (_QWORD)v12);
        if ( v13 )
          *v13 = v8;
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v15);
      if ( SureHCThemesLoaded < 0 )
      {
        SystemSettings::DataModel::SThemeOperation::`scalar deleting destructor'(v8);
      }
      else if ( !PostMessageW(hWnd, 0x40Au, 0LL, 0LL) )
      {
        SureHCThemesLoaded = ResultFromKnownLastError();
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v15);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)SureHCThemesLoaded;
}
