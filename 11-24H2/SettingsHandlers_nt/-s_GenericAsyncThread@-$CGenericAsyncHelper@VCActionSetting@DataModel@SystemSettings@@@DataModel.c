/*
 * XREFs of ?s_GenericAsyncThread@?$CGenericAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x1800FD3F0
 * Callers:
 *     <none>
 * Callees:
 *     ??_GASYNC_PARAMS@?$CGenericAsyncHelper@VCDwordRangeSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x18006B97C (--_GASYNC_PARAMS@-$CGenericAsyncHelper@VCDwordRangeSetting@DataModel@SystemSettings@@@DataModel@.c)
 *     ?DoAsyncWorkInternal@?$CGenericAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXPEAVCSettingBase@23@@Z @ 0x1800FD028 (-DoAsyncWorkInternal@-$CGenericAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@.c)
 */

__int64 __fastcall SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CActionSetting>::s_GenericAsyncThread(
        __int64 *a1)
{
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CActionSetting>::DoAsyncWorkInternal(
    *a1,
    a1[1]);
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CDwordRangeSetting>::ASYNC_PARAMS::`scalar deleting destructor'(a1);
  return 0LL;
}
