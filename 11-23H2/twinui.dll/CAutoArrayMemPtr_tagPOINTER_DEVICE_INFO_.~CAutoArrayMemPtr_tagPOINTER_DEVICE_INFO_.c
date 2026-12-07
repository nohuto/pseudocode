/*
 * XREFs of ??1?$CAutoArrayMemPtr@UtagPOINTER_DEVICE_INFO@@@@QEAA@XZ
 * Callers:
 *     _CEdgeUiDeviceManager::RefreshDeviceRegistrations_::_1_::dtor$0
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoArrayMemPtr<tagPOINTER_DEVICE_INFO>::~CAutoArrayMemPtr<tagPOINTER_DEVICE_INFO>(__int64 *a1)
{
  __int64 v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  return operator delete(v2);
}
