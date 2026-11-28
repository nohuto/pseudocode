/*
 * XREFs of ??1?$CAsyncListSetting@VCInputMethod@DataModel@SystemSettings@@P6AJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B8344
 * Callers:
 *     ??1CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B852C (--1CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??_E?$CAsyncListSetting@VCInputMethod@DataModel@SystemSettings@@P6AJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800B85C0 (--_E-$CAsyncListSetting@VCInputMethod@DataModel@SystemSettings@@P6AJPEBUSettingDBItem@23@PEAPEAU.c)
 *     _SystemSettings::DataModel::CDefaultInputMethodListSetting::CDefaultInputMethodListSetting_::_1_::dtor$0 @ 0x18023F0CF (_SystemSettings--DataModel--CDefaultInputMethodListSetting--CDefaultInputMethodListSetting_--_1_.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1?$CTSimpleArray@V?$CAutoMemPtr@VCInputMethod@DataModel@SystemSettings@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@VCInputMethod@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@VCInputMethod@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@VCInputMethod@DataModel@SystemSettings@@@@@@@@QEAA@XZ @ 0x1800B849C (--1-$CTSimpleArray@V-$CAutoMemPtr@VCInputMethod@DataModel@SystemSettings@@@@$0PPPPPPPO@V-$CTPoli.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CAsyncListSetting<SystemSettings::DataModel::CInputMethod,long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CAsyncListSetting<SystemSettings::DataModel::CInputMethod,long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(
        __int64 a1)
{
  _RTL_CRITICAL_SECTION *v2; // rsi
  void **v3; // rbx
  void *v4; // rcx
  unsigned __int64 v5; // rbp
  void *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rcx

  *(_QWORD *)a1 = &SystemSettings::DataModel::CAsyncListSetting<SystemSettings::DataModel::CInputMethod,long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *(_QWORD *)(a1 + 8) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *(_QWORD *)(a1 + 16) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *(_QWORD *)(a1 + 24) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *(_QWORD *)(a1 + 32) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *(_QWORD *)(a1 + 40) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v2 = (_RTL_CRITICAL_SECTION *)(a1 + 216);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 216));
  v3 = (void **)(a1 + 272);
  v4 = *(void **)(a1 + 272);
  if ( v4 )
  {
    v5 = 0LL;
    if ( *(_QWORD *)(a1 + 280) )
    {
      do
      {
        v6 = (void *)*((_QWORD *)*v3 + v5);
        *((_QWORD *)*v3 + v5) = 0LL;
        operator delete(v6);
        ++v5;
      }
      while ( v5 < *(_QWORD *)(a1 + 280) );
      v4 = *v3;
    }
    CoTaskMemFree(v4);
    *v3 = 0LL;
  }
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  if ( v2 )
    LeaveCriticalSection(v2);
  CTSimpleArray<CAutoMemPtr<SystemSettings::DataModel::CInputMethod>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<SystemSettings::DataModel::CInputMethod>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<SystemSettings::DataModel::CInputMethod>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<SystemSettings::DataModel::CInputMethod>>>::~CTSimpleArray<CAutoMemPtr<SystemSettings::DataModel::CInputMethod>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<SystemSettings::DataModel::CInputMethod>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<SystemSettings::DataModel::CInputMethod>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<SystemSettings::DataModel::CInputMethod>>>(a1 + 272);
  DeleteCriticalSection(v2);
  v10 = *(_QWORD *)(a1 + 192);
  if ( v10 )
  {
    *(_QWORD *)(a1 + 192) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(
           (_QWORD *)a1,
           v7,
           v8,
           v9);
}
