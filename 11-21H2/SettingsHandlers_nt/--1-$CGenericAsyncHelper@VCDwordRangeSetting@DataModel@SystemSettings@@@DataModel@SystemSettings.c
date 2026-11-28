/*
 * XREFs of ??1?$CGenericAsyncHelper@VCDwordRangeSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18004ED1C
 * Callers:
 *     ??_ECAutoHideConsciousScrollBarsSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004F1F0 (--_ECAutoHideConsciousScrollBarsSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??1?$CGetValueAsyncHelper@V?$CGenericAsyncHelper@VCBoolSetting_False@DataModel@SystemSettings@@@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18006BF00 (--1-$CGetValueAsyncHelper@V-$CGenericAsyncHelper@VCBoolSetting_False@DataModel@SystemSettings@@@.c)
 *     ??1CMouseKeyRangeSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18006C0A0 (--1CMouseKeyRangeSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800B09F0 (--1CTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800B4908 (--1SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     ?InternalClose@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x180022630 (-InternalClose@-$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Mi.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180022D14 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CDwordRangeSetting>::~CGenericAsyncHelper<SystemSettings::DataModel::CDwordRangeSetting>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *v5; // rbx
  __int64 v6; // rcx
  signed int LastError; // eax

  v5 = a1 + 27;
  a1[27] = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  if ( a1[28] )
  {
    if ( !Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::InternalClose((__int64)(a1 + 27)) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError);
      JUMPOUT(0x18004EDAFLL);
    }
    v5[1] = 0LL;
  }
  v6 = a1[24];
  if ( v6 )
  {
    a1[24] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(
           a1,
           a2,
           a3,
           a4);
}
