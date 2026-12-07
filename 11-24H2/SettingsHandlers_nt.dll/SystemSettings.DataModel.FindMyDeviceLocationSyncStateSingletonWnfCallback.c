/*
 * XREFs of SystemSettings::DataModel::FindMyDeviceLocationSyncStateSingletonWnfCallback
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAAXAEBV_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@Z
 */

__int64 __fastcall SystemSettings::DataModel::FindMyDeviceLocationSyncStateSingletonWnfCallback(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        __int64 CallbackContext)
{
  char *v5; // [rsp+20h] [rbp-18h] BYREF
  char v6; // [rsp+58h] [rbp+20h] BYREF

  if ( CallbackContext )
  {
    v6 = 0;
    v5 = &v6;
    SystemSettings::DataModel::CSingletonHelper<bool>::_Notify<_lambda_78304fa1fdd572e2ab51f23c1c705858_>(
      CallbackContext,
      &v5);
  }
  return 0LL;
}
