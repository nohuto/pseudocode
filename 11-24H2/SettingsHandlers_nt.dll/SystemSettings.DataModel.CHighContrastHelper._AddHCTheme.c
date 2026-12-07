/*
 * XREFs of ?_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z
 * Callers:
 *     ?_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GSHCTheme@DataModel@SystemSettings@@QEAAPEAXI@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?CreateInstance@CHighContrastTheme@DataModel@SystemSettings@@SAJPEAUITheme@@PEAPEAV123@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LoadTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@@Z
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
  unsigned __int64 v10; // r8
  PVOID Ptr; // rdx
  PVOID v12; // rcx
  __int64 **v13; // rdx
  RTL_SRWLOCK *v15[3]; // [rsp+20h] [rbp-18h] BYREF
  SystemSettings::DataModel::CHighContrastTheme *v16; // [rsp+58h] [rbp+20h] BYREF

  v16 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  Theme = SystemSettings::DataModel::CHighContrastTheme::CreateInstance(a2, &v16);
  if ( Theme >= 0 )
  {
    if ( !a3 || (Theme = SystemSettings::DataModel::CHighContrastTheme::LoadTheme((RTL_SRWLOCK *)v16, a2), Theme >= 0) )
    {
      wil::AcquireSRWLockExclusive(v15, this + 46);
      v7 = (RTL_SRWLOCK *)operator new(16LL, (const struct std::nothrow_t *)&std::nothrow);
      v8 = (__int64 *)v7;
      v15[1] = v7;
      if ( v7 )
      {
        v9 = v16;
        v7->Ptr = a2;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)v7);
        v8[1] = (__int64)v9;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v8 + 1);
        Theme = 0;
        Ptr = this[38].Ptr;
        if ( Ptr != this[40].Ptr
          || (Theme = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                        &this[37].Ptr,
                        (unsigned __int64)Ptr + 1,
                        v10),
              Theme >= 0) )
        {
          v12 = this[38].Ptr;
          this[38].Ptr = (char *)v12 + 1;
          v13 = (__int64 **)((char *)this[37].Ptr + 8 * (_QWORD)v12);
          if ( v13 )
          {
            *v13 = v8;
          }
        }
        if ( Theme < 0 )
        {
          SystemSettings::DataModel::SHCTheme::`scalar deleting destructor'((SystemSettings::DataModel::SHCTheme *)v8);
        }
      }
      else
      {
        Theme = -2147024882;
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v15);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v15);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  return (unsigned int)Theme;
}
