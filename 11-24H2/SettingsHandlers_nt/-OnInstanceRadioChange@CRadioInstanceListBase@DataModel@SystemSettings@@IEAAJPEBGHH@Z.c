/*
 * XREFs of ?OnInstanceRadioChange@CRadioInstanceListBase@DataModel@SystemSettings@@IEAAJPEBGHH@Z @ 0x1802096D0
 * Callers:
 *     ?HandleNotification@CRadioInstanceListBase@DataModel@SystemSettings@@UEAAXURadioNotification@23@@Z @ 0x180208CC0 (-HandleNotification@CRadioInstanceListBase@DataModel@SystemSettings@@UEAAXURadioNotification@23@.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180023AF0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x180040F40 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetRadioInstanceIndex@CRadioInstanceListBase@DataModel@SystemSettings@@IEAA_NPEBGPEAI@Z @ 0x18020895C (-GetRadioInstanceIndex@CRadioInstanceListBase@DataModel@SystemSettings@@IEAA_NPEBGPEAI@Z.c)
 *     ?SetRadioState@CRadioInstance@DataModel@SystemSettings@@QEAAXHH@Z @ 0x180209E28 (-SetRadioState@CRadioInstance@DataModel@SystemSettings@@QEAAXHH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRadioInstanceListBase::OnInstanceRadioChange(
        _RTL_CRITICAL_SECTION *this,
        const WCHAR *a2,
        int a3,
        int a4)
{
  int v8; // ebx
  __int64 DebugInfo; // rbx
  __int64 v10; // rax
  void (__fastcall *v11)(LONG *, _OWORD *); // rax
  SystemSettings::DataModel::CRadioInstance *v13; // [rsp+20h] [rbp-50h] BYREF
  _RTL_CRITICAL_SECTION *v14; // [rsp+28h] [rbp-48h] BYREF
  _BYTE v15[24]; // [rsp+30h] [rbp-40h]
  int v16; // [rsp+48h] [rbp-28h]
  int v17; // [rsp+4Ch] [rbp-24h]
  _OWORD v18[2]; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v19; // [rsp+90h] [rbp+20h] BYREF

  v8 = ((__int64 (__fastcall *)(_RTL_CRITICAL_SECTION *))this->DebugInfo[5].ProcessLocksList.Blink)(this);
  if ( v8 >= 0 )
  {
    v19 = 0;
    if ( SystemSettings::DataModel::CRadioInstanceListBase::GetRadioInstanceIndex(
           (SystemSettings::DataModel::CRadioInstanceListBase *)this,
           a2,
           &v19) )
    {
      EnterCriticalSection(this + 6);
      v13 = 0LL;
      v14 = this + 6;
      DebugInfo = (__int64)this[7].DebugInfo;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
      v8 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
             DebugInfo,
             v19,
             (volatile signed __int32 **)&v13);
      if ( v8 >= 0 )
        SystemSettings::DataModel::CRadioInstance::SetRadioState(v13, a3, a4);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v14);
      if ( v8 >= 0 )
      {
        v16 = 0;
        v10 = *(_QWORD *)&this[5].LockCount;
        v17 = 0;
        *(_OWORD *)&v15[8] = 0LL;
        *(_DWORD *)v15 = 5;
        v11 = *(void (__fastcall **)(LONG *, _OWORD *))(v10 + 8);
        v18[0] = *(_OWORD *)v15;
        v18[1] = 0uLL;
        v11(&this[5].LockCount, v18);
      }
    }
  }
  return (unsigned int)v8;
}
