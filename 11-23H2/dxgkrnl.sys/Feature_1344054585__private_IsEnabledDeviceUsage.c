/*
 * XREFs of Feature_1344054585__private_IsEnabledDeviceUsage
 * Callers:
 *     ?AllocHandle@HMGRTABLE@@QEAAIPEAXW4_HMGRENTRY_TYPE@@IH@Z
 *     ?CreateAllocation@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@EEPEAU_DXGSHAREDALLOCOBJECT@@PEBU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@IPEAU_EPROCESS@@PEAIPEA_K6PEAU_D3DKMT_CREATESTANDARDALLOCATION@@PEAXI@Z
 *     ?CreateAllocationObjects@DXGDEVICE@@QEAAJIPEAPEAVDXGALLOCATION@@PEAVDXGRESOURCE@@0@Z
 *     ?ValidateDestroyAllocation@@YAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@IPEBIIPEAPEAVDXGALLOCATION@@PEAPEAVDXGRESOURCE@@@Z
 *     DxgGetHandleDataCB
 *     DxgkAcquireHandleDataCB
 * Callees:
 *     Feature_1344054585__private_IsEnabledFallback
 */

__int64 Feature_1344054585__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1344054585__private_featureState & 0x10) != 0 )
  {
    return Feature_1344054585__private_featureState & 1;
  }
  else
  {
    return Feature_1344054585__private_IsEnabledFallback((unsigned int)Feature_1344054585__private_featureState, 3);
  }
}
