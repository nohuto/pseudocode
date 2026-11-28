/*
 * XREFs of ??1CRadioInstanceListBase@DataModel@SystemSettings@@UEAA@XZ @ 0x18017B074
 * Callers:
 *     ??1CBluetoothRadioInstanceList@DataModel@SystemSettings@@UEAA@XZ @ 0x18017AEA8 (--1CBluetoothRadioInstanceList@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??_GCRadioInstanceListBase@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18017B360 (--_GCRadioInstanceListBase@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CBluetoothRadioInstanceList__::_1_::dtor$3 @ 0x1802465C7 (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--CBluetoothRadioInstanceLi_ea_1802465C7.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@U?$IObservableVector@PEAUHSTRING__@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180045840 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$I.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CRadioInstanceListBase::~CRadioInstanceListBase(_RTL_CRITICAL_SECTION *this)
{
  volatile signed __int64 *DebugInfo; // rcx
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  ULONG_PTR SpinCount; // rcx

  DebugInfo = (volatile signed __int64 *)this[7].DebugInfo;
  if ( DebugInfo )
  {
    this[7].DebugInfo = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(DebugInfo);
  }
  DeleteCriticalSection(this + 6);
  SpinCount = this[4].SpinCount;
  if ( SpinCount )
  {
    this[4].SpinCount = 0LL;
    (*(void (__fastcall **)(ULONG_PTR))(*(_QWORD *)SpinCount + 16LL))(SpinCount);
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(
    this,
    v3,
    v4,
    v5);
}
