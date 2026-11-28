/*
 * XREFs of ?OnInstanceRadioChange@CRadioInstanceListBase@DataModel@SystemSettings@@IEAAJPEBGHH@Z @ 0x1801AB400
 * Callers:
 *     ?HandleNotification@CRadioInstanceListBase@DataModel@SystemSettings@@UEAAXURadioNotification@23@@Z @ 0x1801AA970 (-HandleNotification@CRadioInstanceListBase@DataModel@SystemSettings@@UEAAXURadioNotification@23@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180026C78 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x18003B080 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?GetRadioInstanceIndex@CRadioInstanceListBase@DataModel@SystemSettings@@IEAA_NPEBGPEAI@Z @ 0x1801AA5A8 (-GetRadioInstanceIndex@CRadioInstanceListBase@DataModel@SystemSettings@@IEAA_NPEBGPEAI@Z.c)
 *     ?SetRadioState@CRadioInstance@DataModel@SystemSettings@@QEAAXHH@Z @ 0x1801ABBBC (-SetRadioState@CRadioInstance@DataModel@SystemSettings@@QEAAXHH@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CRadioInstanceListBase::OnInstanceRadioChange(
        _RTL_CRITICAL_SECTION *this,
        const WCHAR *a2,
        int a3,
        int a4)
{
  int v8; // ebx
  __int64 DebugInfo; // rbx
  SystemSettings::DataModel::CRadioInstance *v11; // [rsp+20h] [rbp-50h] BYREF
  _RTL_CRITICAL_SECTION *v12; // [rsp+28h] [rbp-48h] BYREF
  _BYTE v13[24]; // [rsp+30h] [rbp-40h]
  int v14; // [rsp+48h] [rbp-28h]
  int v15; // [rsp+4Ch] [rbp-24h]
  _OWORD v16[2]; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v17; // [rsp+90h] [rbp+20h] BYREF

  v8 = ((__int64 (__fastcall *)(_RTL_CRITICAL_SECTION *))this->DebugInfo[5].ProcessLocksList.Blink)(this);
  if ( v8 >= 0
    && SystemSettings::DataModel::CRadioInstanceListBase::GetRadioInstanceIndex(
         (SystemSettings::DataModel::CRadioInstanceListBase *)this,
         a2,
         &v17) )
  {
    EnterCriticalSection(this + 6);
    v12 = this + 6;
    v11 = 0LL;
    DebugInfo = (__int64)this[7].DebugInfo;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    v8 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
           DebugInfo,
           v17,
           (__int64 *)&v11);
    if ( v8 >= 0 )
      SystemSettings::DataModel::CRadioInstance::SetRadioState(v11, a3, a4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v12);
    if ( v8 >= 0 )
    {
      *(_DWORD *)v13 = 5;
      *(_OWORD *)&v13[8] = 0LL;
      v14 = 0;
      v15 = 0;
      v16[0] = *(_OWORD *)v13;
      v16[1] = 0uLL;
      (*(void (__fastcall **)(LONG *, _OWORD *))(*(_QWORD *)&this[5].LockCount + 8LL))(&this[5].LockCount, v16);
    }
  }
  return (unsigned int)v8;
}
