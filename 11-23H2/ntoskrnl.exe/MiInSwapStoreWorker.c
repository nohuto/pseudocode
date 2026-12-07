/*
 * XREFs of MiInSwapStoreWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwTraceWorkingSetInSwapStoreFail
 *     KeSetEvent
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiInSwapStoreContextDereference
 *     ObfDereferenceObjectWithTag
 *     SmSwapStore
 */

void __fastcall MiInSwapStoreWorker(__int64 a1)
{
  _KPROCESS *v2; // rcx
  int v3; // edi
  _OWORD v4[3]; // [rsp+20h] [rbp-48h] BYREF

  v2 = *(_KPROCESS **)(a1 + 32);
  memset(v4, 0, sizeof(v4));
  KiStackAttachProcess(v2, 0, (__int64)v4);
  v3 = SmSwapStore(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 2520LL), 2);
  KeSetEvent((PRKEVENT)(a1 + 40), 0, 0);
  if ( v3 < 0 )
  {
    EtwTraceWorkingSetInSwapStoreFail(*(PEPROCESS *)(a1 + 32), v3);
  }
  KiUnstackDetachProcess((__int64 *)v4, 0);
  ObfDereferenceObjectWithTag(*(PVOID *)(a1 + 32), 'sWmM');
  MiInSwapStoreContextDereference((volatile signed __int32 *)a1);
}
