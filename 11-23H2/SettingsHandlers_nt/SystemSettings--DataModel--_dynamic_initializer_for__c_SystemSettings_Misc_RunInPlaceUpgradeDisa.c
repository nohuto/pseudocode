/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Misc_RunInPlaceUpgradeDisabled__ @ 0x180006D30
 * Callers:
 *     <none>
 * Callees:
 *     ??0CData@CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@QEAA@PEBG00K0_NV?$function@$$A6AJPEAVCRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@PEAE@Z@std@@@Z @ 0x1800F2814 (--0CData@CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@QEAA@PEBG00K0_NV-$function.c)
 */

int __fastcall SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Misc_RunInPlaceUpgradeDisabled__(
        __int64 a1,
        int a2,
        int a3,
        int a4)
{
  _QWORD v5[9]; // [rsp+40h] [rbp-48h] BYREF

  v5[0] = off_180291270;
  v5[7] = v5;
  SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::CData::CData((unsigned int)&unk_180387660, a2, a3, a4);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_SystemSettings_Misc_RunInPlaceUpgradeDisabled__);
}
