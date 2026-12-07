/*
 * XREFs of VidSchSubmitWaitToHwQueue
 * Callers:
 *     VidSchWaitForPagingFence
 * Callees:
 *     ?VidSchiAcquireSyncObjectForHwQueue@@YAJPEAU_VIDSCH_SYNC_OBJECT@@PEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     ?VidSchiFreeQueuePacket@@YAXPEAUVIDSCH_HW_QUEUE@@PEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     _guard_dispatch_icall_nop
 *     VidSchiAllocateHwQueuePacket
 *     VidSchiSubmitCommandPacketToHwQueue
 */

__int64 __fastcall VidSchSubmitWaitToHwQueue(struct VIDSCH_HW_QUEUE *a1, struct _VIDSCH_SYNC_OBJECT *a2, __int64 a3)
{
  bool v3; // zf
  __int64 v7; // r14
  _QWORD *HwQueuePacket; // rax
  _QWORD *v10; // rbx
  struct _KTHREAD *CurrentThread; // rax
  int v12; // esi
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-28h] BYREF

  v3 = *((_DWORD *)a2 + 12) == 5;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 5) + 16LL) + 24LL);
  if ( v3 && *((_BYTE *)a2 + 28) )
  {
    return 3221225760LL;
  }
  HwQueuePacket = VidSchiAllocateHwQueuePacket((__int64)a1, 0);
  v10 = HwQueuePacket;
  if ( HwQueuePacket )
  {
    *(_DWORD *)HwQueuePacket = 895576406;
    *((_DWORD *)HwQueuePacket + 12) = 4;
    HwQueuePacket[7] = SharedUserData.TickCountQuad;
    *((_DWORD *)HwQueuePacket + 13) = 2;
    HwQueuePacket[12] = a1;
    CurrentThread = KeGetCurrentThread();
    v10[9] = 0LL;
    *((_DWORD *)v10 + 68) &= ~1u;
    v10[13] = CurrentThread;
    v10[38] = a3;
    WdLogSingleEntry3(4LL, (__int64)a2, a3, (__int64)a1);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + 1728), &LockHandle);
    v10[35] = a2;
    v12 = VidSchiAcquireSyncObjectForHwQueue(a2, (struct _VIDSCH_QUEUE_PACKET *)v10);
    if ( v12 < 0 || (v10[34] & 1) != 0 )
    {
      VidSchiFreeQueuePacket(a1, (struct _VIDSCH_QUEUE_PACKET *)v10);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return (unsigned int)v12;
    }
    else
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      VidSchiSubmitCommandPacketToHwQueue((struct _VIDSCH_QUEUE_PACKET *)v10);
      return 0LL;
    }
  }
  else
  {
    WdLogSingleEntry2(1LL, -1073741801LL, 4495LL);
    ((void (*)(_QWORD, __int64, __int64, const wchar_t *, ...))DxgCoreInterface[86])(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to allocate queue packet, returning 0x%I64x",
      -1073741801LL,
      4495LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
}
