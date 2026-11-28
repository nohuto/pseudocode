/*
 * XREFs of IPSecCpuSchedulerOnPolicyChange @ 0x1C01AC244
 * Callers:
 *     IPSecFilterCalloutNotifyCommon @ 0x1C01A7438 (IPSecFilterCalloutNotifyCommon.c)
 * Callees:
 *     WfpAcquireSpinLock @ 0x1C00CC10C (WfpAcquireSpinLock.c)
 *     WPP_SF_ @ 0x1C013D97C (WPP_SF_.c)
 */

void IPSecCpuSchedulerOnPolicyChange()
{
  char *v0; // rax
  __int64 v1; // rcx
  _DWORD *v2; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_03f028927c12314eee4a30c1a9f238c9_Traceguids);
  }
  WfpAcquireSpinLock(&gSchedulerLock, &LockHandle);
  v0 = (char *)&unk_1C0224F6C;
  v1 = 50LL;
  do
  {
    *(_OWORD *)(v0 - 12) = 0LL;
    *(_OWORD *)(v0 + 4) = 0LL;
    *((_DWORD *)v0 - 1) = -1;
    *(_DWORD *)v0 = -1;
    *((_DWORD *)v0 + 1) = -1;
    v0[16] = 1;
    v0 += 32;
    --v1;
  }
  while ( v1 );
  ++gIPSecSchedulerEpoch;
  if ( gWfpPerProContext )
  {
    v2 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v2 == 4 )
      *v2 = 0;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
