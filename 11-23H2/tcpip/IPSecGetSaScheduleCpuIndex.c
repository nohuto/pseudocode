/*
 * XREFs of IPSecGetSaScheduleCpuIndex @ 0x1C01AC478
 * Callers:
 *     IPSecInitializePacketBatchQueue @ 0x1C01A62DC (IPSecInitializePacketBatchQueue.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAcquireSpinLock @ 0x1C00CC10C (WfpAcquireSpinLock.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IPSecIsSaInbound @ 0x1C025DD6C (IPSecIsSaInbound.c)
 */

__int64 __fastcall IPSecGetSaScheduleCpuIndex(__int64 a1, _DWORD *a2)
{
  __int64 v4; // rbx
  int v5; // eax
  _DWORD *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = 0LL;
  WfpAcquireSpinLock(&gSchedulerLock, &LockHandle);
  if ( (unsigned int)IPSecIsSaInbound(a1) )
    v5 = *(_DWORD *)(a1 + 1032);
  else
    v5 = *(_DWORD *)(a1 + 1028);
  *a2 = v5;
  if ( gWfpPerProContext )
  {
    v6 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v6 == 4 )
      *v6 = 0;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( *a2 == -1 )
  {
    v8 = WfpReportSysErrorAsNtStatus(v7, (int)"IPSecGetSaScheduleCpuIndex", -1073741811);
    v4 = v8;
    if ( v8 )
      WfpReportErrorIPSec(v8, "IPSecGetSaScheduleCpuIndex", 722LL);
  }
  return v4;
}
