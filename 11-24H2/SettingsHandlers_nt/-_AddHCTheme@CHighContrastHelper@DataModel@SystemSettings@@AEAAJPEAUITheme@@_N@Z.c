/*
 * XREFs of ?_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z @ 0x1800B1FAC
 * Callers:
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x1800AFAA0 (-HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z.c)
 *     ?_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z @ 0x1800B25BC (-_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z.c)
 * Callees:
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x1800421C4 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005A160 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18006115C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18006CBA0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??_GSHCTheme@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x1800AD02C (--_GSHCTheme@DataModel@SystemSettings@@QEAAPEAXI@Z.c)
 *     ?CreateInstance@CHighContrastTheme@DataModel@SystemSettings@@SAJPEAUITheme@@PEAPEAV123@@Z @ 0x1800ADB88 (-CreateInstance@CHighContrastTheme@DataModel@SystemSettings@@SAJPEAUITheme@@PEAPEAV123@@Z.c)
 *     ?LoadTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@@Z @ 0x1800B038C (-LoadTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1800B217C (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CHighContrastHelper::_AddHCTheme(
        RTL_SRWLOCK *this,
        struct ITheme *a2,
        char a3)
{
  int Theme; // ebx
  RTL_SRWLOCK *v7; // rax
  __int64 *v8; // rdi
  SystemSettings::DataModel::CHighContrastTheme *v9; // rbx
  char *Ptr; // rdx
  PVOID v11; // rcx
  __int64 **v12; // rdx
  RTL_SRWLOCK *v14[3]; // [rsp+20h] [rbp-18h] BYREF
  SystemSettings::DataModel::CHighContrastTheme *v15; // [rsp+58h] [rbp+20h] BYREF

  v15 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  Theme = SystemSettings::DataModel::CHighContrastTheme::CreateInstance(a2, &v15);
  if ( Theme >= 0 )
  {
    if ( !a3 || (Theme = SystemSettings::DataModel::CHighContrastTheme::LoadTheme((RTL_SRWLOCK *)v15, a2), Theme >= 0) )
    {
      wil::AcquireSRWLockExclusive(v14, this + 46);
      v7 = (RTL_SRWLOCK *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
      v8 = (__int64 *)v7;
      v14[1] = v7;
      if ( v7 )
      {
        v9 = v15;
        v7->Ptr = a2;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)v7);
        v8[1] = (__int64)v9;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v8 + 1);
        Theme = 0;
        Ptr = (char *)this[38].Ptr;
        if ( Ptr != this[40].Ptr
          || (Theme = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                        &this[37],
                        Ptr + 1),
              Theme >= 0) )
        {
          v11 = this[38].Ptr;
          this[38].Ptr = (char *)v11 + 1;
          v12 = (__int64 **)((char *)this[37].Ptr + 8 * (_QWORD)v11);
          if ( v12 )
            *v12 = v8;
        }
        if ( Theme < 0 )
          SystemSettings::DataModel::SHCTheme::`scalar deleting destructor'((SystemSettings::DataModel::SHCTheme *)v8);
      }
      else
      {
        Theme = -2147024882;
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v14);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v14);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  return (unsigned int)Theme;
}
