/*
 * XREFs of ?VmBusSendWnfNotification@DXG_HOST_GLOBAL_VMBUS@@QEAAJPEAUDXGKVMB_COMMAND_SENDWNFNOTIFICATION@@I@Z
 * Callers:
 *     ?SendWnfNotificationToVmProcessWorkItem@DXGGLOBAL@@SAXPEAX@Z
 * Callees:
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?VmBusSendAsyncPacket@@YAJPEAUVMBPACKET__@@PEAUDXGKVMB_COMMAND_BASE@@I@Z
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusSendWnfNotification(
        DXG_HOST_GLOBAL_VMBUS *this,
        struct DXGKVMB_COMMAND_SENDWNFNOTIFICATION *a2,
        unsigned int a3)
{
  __int64 v6; // rbp
  struct VMBPACKET__ *v7; // r14
  int v8; // eax

  LODWORD(v6) = 0;
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)this + 2);
  if ( *((_BYTE *)this + 68) && !*((_BYTE *)this + 70) )
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 19);
    if ( *((int *)this + 19) >= 16 )
    {
LABEL_8:
      _InterlockedDecrement((volatile signed __int32 *)this + 19);
      goto LABEL_9;
    }
    v7 = (struct VMBPACKET__ *)((__int64 (__fastcall *)(_QWORD))qword_1C0141FB8)(*(_QWORD *)this);
    if ( !v7 )
    {
      WdLogSingleEntry1(6LL, 6638LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to allocate VMBPACKET",
        6638LL,
        0LL,
        0LL,
        0LL,
        0LL);
      LODWORD(v6) = -1073741801;
      goto LABEL_8;
    }
    ((void (__fastcall *)(struct VMBPACKET__ *, DXG_HOST_GLOBAL_VMBUS *))qword_1C0142000)(v7, this);
    ((void (__fastcall *)(struct VMBPACKET__ *, void (__fastcall *)(struct VMBPACKET__ *, __int64, void *)))qword_1C0141FF8)(
      v7,
      WnfPacketCompletionRoutine);
    v8 = VmBusSendAsyncPacket(v7, a2, a3);
    v6 = v8;
    if ( v8 < 0 )
    {
      WdLogSingleEntry1(2LL, v8);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"VmBusSendAsyncPacket failed. 0x%I64x",
        v6,
        0LL,
        0LL,
        0LL,
        0LL);
      ((void (__fastcall *)(struct VMBPACKET__ *))qword_1C0141FC0)(v7);
      goto LABEL_8;
    }
  }
LABEL_9:
  _InterlockedDecrement((volatile signed __int32 *)this + 8);
  ExReleasePushLockSharedEx((PULONG_PTR)this + 2, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)v6;
}
