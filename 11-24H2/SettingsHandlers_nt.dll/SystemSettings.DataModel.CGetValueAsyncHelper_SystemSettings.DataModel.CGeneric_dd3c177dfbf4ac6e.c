/*
 * XREFs of ?DoAsyncWorkInternal@?$CGetValueAsyncHelper@V?$CGenericAsyncHelper@VCDwordRangeSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXPEAVCSettingBase@23@PEBG@Z
 * Callers:
 *     ?s_GetValueAsyncThread@?$CGetValueAsyncHelper@V?$CListSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@@DataModel@SystemSettings@@CAKPEAX@Z
 *     ?StartGetValueAsyncWork@?$CGetValueAsyncHelper@V?$CGenericAsyncHelper@VCDwordRangeSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEBGPEAVCSettingBase@23@@Z
 *     ?StartGetValueAsyncWork@?$CGetValueAsyncHelper@V?$CListSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEBGPEAVCSettingBase@23@@Z
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CDwordRangeSetting>>::DoAsyncWorkInternal(
        __int64 a1,
        SystemSettings::DataModel::CSettingBase *a2,
        const unsigned __int16 *a3)
{
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
  if ( a3 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(a2, a3);
  }
  return (*(__int64 (__fastcall **)(SystemSettings::DataModel::CSettingBase *, _QWORD))(*(_QWORD *)a2 + 168LL))(a2, 0LL);
}
