/*
 * XREFs of ??$Make@VCBluetoothRadioInstanceList@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBluetoothRadioInstanceList@DataModel@SystemSettings@@@12@XZ
 * Callers:
 *     ?CreateInstance@CBluetoothRadioInstanceList@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z
 * Callees:
 *     ??0CBluetoothRadioInstanceList@DataModel@SystemSettings@@QEAA@XZ
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
_RTL_CRITICAL_SECTION **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CBluetoothRadioInstanceList,>(
        _RTL_CRITICAL_SECTION **a1)
{
  _RTL_CRITICAL_SECTION *v2; // rax
  _RTL_CRITICAL_SECTION *v3; // rdi
  _RTL_CRITICAL_SECTION *v5; // [rsp+58h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v6; // [rsp+60h] [rbp+18h]
  _RTL_CRITICAL_SECTION *v7; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v2 = (_RTL_CRITICAL_SECTION *)operator new(296LL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v2;
  v6 = v2;
  if ( v2 )
  {
    v7 = v2;
    v3 = SystemSettings::DataModel::CBluetoothRadioInstanceList::CBluetoothRadioInstanceList(v2);
    if ( *a1 )
    {
      ((void (__fastcall *)(_RTL_CRITICAL_SECTION *))(*a1)->DebugInfo->ProcessLocksList.Flink)(*a1);
    }
    *a1 = v3;
    v5 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v5);
  return a1;
}
