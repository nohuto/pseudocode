/*
 * XREFs of ?DoAsyncWorkInternal@?$CGetValueAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXPEAVCSettingBase@23@PEBG@Z @ 0x18023FC38
 * Callers:
 *     ?StartGetValueAsyncWork@?$CGetValueAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEBGPEAVCSettingBase@23@@Z @ 0x1802427A0 (-StartGetValueAsyncWork@-$CGetValueAsyncHelper@VCActionSetting@DataModel@SystemSett_ea_1802427A0.c)
 *     ?s_GetValueAsyncThread@?$CGetValueAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x180242C50 (-s_GetValueAsyncThread@-$CGetValueAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataMod.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CActionSetting>::DoAsyncWorkInternal(
        __int64 a1,
        SystemSettings::DataModel::CSettingBase *a2,
        const WCHAR *a3)
{
  unsigned int v5; // r8d

  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 224LL))(a1);
  if ( a3 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(a2, a3, v5);
  return (*(__int64 (__fastcall **)(SystemSettings::DataModel::CSettingBase *, _QWORD))(*(_QWORD *)a2 + 168LL))(a2, 0LL);
}
