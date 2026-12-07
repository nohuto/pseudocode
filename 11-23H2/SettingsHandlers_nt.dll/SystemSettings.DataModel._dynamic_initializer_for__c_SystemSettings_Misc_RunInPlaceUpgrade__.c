/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Misc_RunInPlaceUpgrade__
 * Callers:
 *     <none>
 * Callees:
 *     ??0CData@CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@QEAA@PEBG00K0_NV?$function@$$A6AJPEAVCRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@PEAE@Z@std@@@Z
 *     atexit
 */

int __fastcall SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Misc_RunInPlaceUpgrade__(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int v5; // [rsp+20h] [rbp-68h]
  int v6; // [rsp+28h] [rbp-60h]
  _QWORD v7[9]; // [rsp+40h] [rbp-48h] BYREF

  v7[0] = off_1802912A0;
  v7[7] = v7;
  SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::CData::CData(
    (__int64)&unk_1803875D0,
    a2,
    a3,
    a4,
    v5,
    v6,
    1,
    (__int64)v7);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_SystemSettings_Misc_RunInPlaceUpgrade__);
}
