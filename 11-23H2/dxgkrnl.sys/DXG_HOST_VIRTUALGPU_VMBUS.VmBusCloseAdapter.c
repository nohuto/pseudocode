/*
 * XREFs of ?VmBusCloseAdapter@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_DESTROYDEVICE@@@@YAPEAUDXGKVMB_COMMAND_DESTROYDEVICE@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?DestroyHandle@DXGADAPTER@@SAJPEAVDXGPROCESS@@I@Z
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

unsigned __int8 __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusCloseAdapter(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  __int64 v4; // rcx
  unsigned int v5; // edx
  _BYTE v7[8]; // [rsp+50h] [rbp-28h] BYREF
  PULONG_PTR PushLock; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+60h] [rbp-18h]

  v2 = CastToVmBusCommand<DXGKVMB_COMMAND_DESTROYDEVICE>((__int64)a1);
  v3 = v2;
  if ( v2 )
  {
    if ( *(_DWORD *)(v2 + 24) )
    {
      DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v7, (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL), 0);
      DXGPUSHLOCK::AcquireExclusive(PushLock);
      v4 = *((_QWORD *)a1 + 10);
      v5 = *(_DWORD *)(v3 + 24);
      v9 = 2;
      DXGADAPTER::DestroyHandle(*(struct DXGPROCESS **)(v4 + 96), v5);
      *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) = 0;
      DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v7);
    }
    else
    {
      WdLogSingleEntry1(2LL, 5706LL);
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid adapter handle", 5706LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  return 0;
}
