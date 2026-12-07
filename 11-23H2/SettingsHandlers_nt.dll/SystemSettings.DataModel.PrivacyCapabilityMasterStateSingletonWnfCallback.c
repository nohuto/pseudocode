/*
 * XREFs of SystemSettings::DataModel::PrivacyCapabilityMasterStateSingletonWnfCallback
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAAXAEBV_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@Z
 *     ?GetGPDisabled@CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@QEAA_NXZ
 *     ?GetMasterValue@CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@QEAA_NXZ
 */

__int64 __fastcall SystemSettings::DataModel::PrivacyCapabilityMasterStateSingletonWnfCallback(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton *CallbackContext)
{
  char MasterValue; // si
  char v6; // bl
  char GPDisabled; // al
  char *v9; // [rsp+20h] [rbp-18h] BYREF
  char v10; // [rsp+58h] [rbp+20h] BYREF

  MasterValue = 0;
  if ( CallbackContext )
  {
    v6 = *((_BYTE *)CallbackContext + 184);
    GPDisabled = SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton::GetGPDisabled(CallbackContext);
    if ( v6 != GPDisabled )
    {
      if ( !GPDisabled )
      {
        MasterValue = SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton::GetMasterValue(CallbackContext);
      }
      v10 = MasterValue;
      v9 = &v10;
      SystemSettings::DataModel::CSingletonHelper<bool>::_Notify<_lambda_78304fa1fdd572e2ab51f23c1c705858_>(
        (__int64)CallbackContext,
        &v9);
    }
  }
  return 0LL;
}
