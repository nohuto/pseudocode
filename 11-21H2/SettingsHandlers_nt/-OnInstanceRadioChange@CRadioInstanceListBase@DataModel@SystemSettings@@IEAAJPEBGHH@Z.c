/*
 * XREFs of ?OnInstanceRadioChange@CRadioInstanceListBase@DataModel@SystemSettings@@IEAAJPEBGHH@Z @ 0x18017C714
 * Callers:
 *     ?HandleNotification@CRadioInstanceListBase@DataModel@SystemSettings@@UEAAXURadioNotification@23@@Z @ 0x18017BB80 (-HandleNotification@CRadioInstanceListBase@DataModel@SystemSettings@@UEAAXURadioNotification@23@.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x180034900 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?GetRadioInstanceIndex@CRadioInstanceListBase@DataModel@SystemSettings@@IEAA_NPEBGPEAI@Z @ 0x18017B73C (-GetRadioInstanceIndex@CRadioInstanceListBase@DataModel@SystemSettings@@IEAA_NPEBGPEAI@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CRadioInstanceListBase::OnInstanceRadioChange(
        _RTL_CRITICAL_SECTION *this,
        const WCHAR *a2,
        int a3,
        int a4)
{
  int v8; // esi
  SystemSettings::DataModel::CSettingBase *v9; // rbx
  _RTL_CRITICAL_SECTION *v10; // r14
  unsigned int v11; // r8d
  unsigned int v12; // r8d
  SystemSettings::DataModel::CSettingBase *v13; // rcx
  SystemSettings::DataModel::CSettingBase *v15[2]; // [rsp+20h] [rbp-50h] BYREF
  _BYTE v16[24]; // [rsp+30h] [rbp-40h]
  int v17; // [rsp+48h] [rbp-28h]
  int v18; // [rsp+4Ch] [rbp-24h]
  _OWORD v19[2]; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v20; // [rsp+A0h] [rbp+30h] BYREF

  v8 = ((__int64 (__fastcall *)(_RTL_CRITICAL_SECTION *))this->DebugInfo[5].ProcessLocksList.Blink)(this);
  if ( v8 >= 0
    && SystemSettings::DataModel::CRadioInstanceListBase::GetRadioInstanceIndex(
         (SystemSettings::DataModel::CRadioInstanceListBase *)this,
         a2,
         &v20) )
  {
    EnterCriticalSection(this + 6);
    v15[1] = (SystemSettings::DataModel::CSettingBase *)&this[6];
    v15[0] = 0LL;
    v8 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
           (__int64)this[7].DebugInfo,
           v20,
           v15);
    if ( v8 >= 0 )
    {
      v9 = v15[0];
      v10 = (_RTL_CRITICAL_SECTION *)((char *)v15[0] + 272);
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)v15[0] + 272));
      *((_BYTE *)v9 + 312) = a3 != 0;
      *((_BYTE *)v9 + 313) = a4 != 0;
      if ( v10 )
        LeaveCriticalSection(v10);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v9, L"Value", v11);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v9, L"IsEnabled", v12);
    }
    v13 = v15[0];
    if ( v15[0] )
    {
      v15[0] = 0LL;
      (*(void (__fastcall **)(SystemSettings::DataModel::CSettingBase *))(*(_QWORD *)v13 + 16LL))(v13);
    }
    if ( this != (_RTL_CRITICAL_SECTION *)-240LL )
      LeaveCriticalSection(this + 6);
    if ( v8 >= 0 )
    {
      *(_DWORD *)v16 = 5;
      *(_OWORD *)&v16[8] = 0LL;
      v17 = 0;
      v18 = 0;
      v19[0] = *(_OWORD *)v16;
      v19[1] = 0uLL;
      (*(void (__fastcall **)(LONG *, _OWORD *))(*(_QWORD *)&this[5].LockCount + 8LL))(&this[5].LockCount, v19);
    }
  }
  return (unsigned int)v8;
}
