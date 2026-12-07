/*
 * XREFs of PfProcessExitNotification
 * Callers:
 *     PspExitProcess
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObjectWithTag
 *     PfpLogApplicationEvent
 *     PfSnAltProfileTreeCompareByProcess
 *     PfSnEndProcessTrace
 *     RtlRbRemoveNode
 */

void __fastcall PfProcessExitNotification(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 Root; // rdi
  int v4; // esi
  int v5; // eax
  __int64 v6; // rax
  _RTL_BALANCED_NODE *v7; // rcx

  PfpLogApplicationEvent(a1, 0LL, 1);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx(&qword_140C6A7F8, 0);
  Root = (__int64)Parent.Root;
  if ( (*(_BYTE *)&Parent.0 & 1) != 0 && Parent.Root )
  {
    Root = (unsigned __int64)&Parent ^ (unsigned __int64)Parent.Root;
  }
  v4 = *(_BYTE *)&Parent.0 & 1;
  while ( Root )
  {
    v5 = PfSnAltProfileTreeCompareByProcess(a1, Root);
    if ( v5 >= 0 )
    {
      if ( v5 <= 0 )
      {
        break;
      }
      v6 = *(_QWORD *)(Root + 8);
    }
    else
    {
      v6 = *(_QWORD *)Root;
    }
    if ( v4 && v6 )
    {
      Root ^= v6;
    }
    else
    {
      Root = v6;
    }
  }
  if ( Root )
  {
    RtlRbRemoveNode(&Parent, (PRTL_BALANCED_NODE)Root);
    RtlRbRemoveNode(&Tree, (PRTL_BALANCED_NODE)(Root + 24));
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140C6A7F8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&qword_140C6A7F8);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140C6A7F8);
  KeLeaveCriticalRegion();
  if ( Root )
  {
    v7 = *(_RTL_BALANCED_NODE **)(Root + 48);
    if ( v7 )
    {
      ObfDereferenceObjectWithTag(v7, 'sWfP');
    }
    ExFreePoolWithTag((PVOID)Root, 'fPcC');
  }
  if ( PfSnNumActiveTraces )
  {
    PfSnEndProcessTrace(a1, 2, 0LL);
  }
}
