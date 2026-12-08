/*
 * XREFs of SeGetTokenControlInformation
 * Callers:
 *     AlpcpQueryTokenModifiedIdMessage
 *     SepCreateClientSecurityEx
 *     SepUpdateSiloInClientSecurity
 * Callees:
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 */

void __fastcall SeGetTokenControlInformation(_EJOB *a1, __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rax

  *(_QWORD *)(a2 + 8) = a1->JobLinks.Flink;
  *(_QWORD *)a2 = a1->Event.Header.WaitListHead.Blink;
  *(_OWORD *)(a2 + 24) = *(_OWORD *)&a1->Event.Header.Lock;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite((PERESOURCE)a1->ProcessListHead.Blink, 1u);
  *(_QWORD *)(a2 + 16) = a1->JobLock.SystemResourcesList.Flink;
  ExReleaseResourceLite((PERESOURCE)a1->ProcessListHead.Blink);
  KeLeaveCriticalRegion();
}
