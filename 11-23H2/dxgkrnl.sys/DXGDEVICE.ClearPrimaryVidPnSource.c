/*
 * XREFs of ?ClearPrimaryVidPnSource@DXGDEVICE@@QEAAXI@Z
 * Callers:
 *     ?DisablePrimaryOnDevice@ADAPTER_DISPLAY@@QEAAXPEAVDXGDEVICE@@IE@Z
 *     ?UnpinPrimaryAllocations@DXGDEVICE@@QEAAXI@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 */

void __fastcall DXGDEVICE::ClearPrimaryVidPnSource(struct _KTHREAD **this, unsigned int a2)
{
  __int64 v3; // rbx
  _BYTE v4[8]; // [rsp+20h] [rbp-28h] BYREF
  PULONG_PTR PushLock; // [rsp+28h] [rbp-20h]
  int v6; // [rsp+30h] [rbp-18h]

  v3 = a2;
  *(_QWORD *)(WdLogNewEntry5_WdTrace(this) + 24) = a2;
  DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v4, this + 42, 0);
  DXGPUSHLOCK::AcquireExclusive(PushLock);
  *((_DWORD *)this + v3 + 310) &= 0xFFFFFCFF;
  v6 = 2;
  DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v4);
}
