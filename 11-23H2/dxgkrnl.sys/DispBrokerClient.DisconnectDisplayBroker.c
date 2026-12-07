/*
 * XREFs of ?DisconnectDisplayBroker@DispBrokerClient@@QEAAXXZ
 * Callers:
 *     ?Destroy@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?DxgkSetKernelDisplayPolicy@@YAJW4DXGK_DISPLAY_POLICY@@H@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?Assign@DispBrokerClientReference@@QEAAXPEAVDispBrokerClientHandle@@@Z
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 */

void __fastcall DispBrokerClient::DisconnectDisplayBroker(DispBrokerClient *this)
{
  _BYTE v2[8]; // [rsp+20h] [rbp-28h] BYREF
  PULONG_PTR PushLock; // [rsp+28h] [rbp-20h]
  int v4; // [rsp+30h] [rbp-18h]

  DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v2, (struct _KTHREAD **)this + 2, 0);
  DXGPUSHLOCK::AcquireExclusive(PushLock);
  v4 = 2;
  DispBrokerClientReference::Assign((HANDLE **)this + 6, 0LL);
  DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v2);
}
