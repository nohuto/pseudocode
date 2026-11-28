/*
 * XREFs of ??1?$CAutoArrayMemPtr@UtagPOINTER_DEVICE_INFO@@@@QEAA@XZ @ 0x1801CE160
 * Callers:
 *     _CEdgeUiDeviceManager::RefreshDeviceRegistrations_::_1_::dtor$0 @ 0x1800F89D2 (_CEdgeUiDeviceManager--RefreshDeviceRegistrations_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoArrayMemPtr<tagPOINTER_DEVICE_INFO>::~CAutoArrayMemPtr<tagPOINTER_DEVICE_INFO>(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  operator delete(v2);
}
