/*
 * XREFs of ExpTimeZoneDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     _local_unwind
 *     ExQueueWorkItem
 *     KiCustomAccessRoutine8
 *     memset
 *     ObfReferenceObjectWithTag
 */

void __fastcall ExpTimeZoneDpcRoutine(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        unsigned __int64 SystemArgument1,
        unsigned __int64 SystemArgument2)
{
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  _QWORD *v11; // rdi
  __int64 v12; // rdi
  _DWORD v13[84]; // [rsp+0h] [rbp-168h] BYREF
  _DWORD *v14; // [rsp+150h] [rbp-18h]

  v14 = v13;
  memset(&v13[36], 0, 0x61uLL);
  if ( (__int64)DeferredContext >> 47 != -1 && (__int64)DeferredContext >> 47 != 0 )
  {
    v13[12] = 0;
    Dpc->Type = 0;
    Dpc->DeferredContext = (PVOID)(SystemArgument2 >> 8);
    *(_QWORD *)((char *)&v13[58] + 1) = SystemArgument1;
    *(_QWORD *)((char *)&v13[54] + 1) = __ROL8__(DeferredContext, SystemArgument1);
    *(_QWORD *)((char *)&v13[40] + 1) = __ROR8__(Dpc, SystemArgument1);
    Dpc->SystemArgument1 = (PVOID)((unsigned __int64)Dpc->SystemArgument1 ^ SystemArgument2);
    Dpc->SystemArgument2 = (PVOID)((unsigned __int64)Dpc->SystemArgument2 ^ SystemArgument1);
    KiCustomAccessRoutine8((unsigned int *)DeferredContext, v8, v9, v10);
  }
  v11 = &PspHostSiloGlobals;
  if ( DeferredContext )
  {
    v11 = (_QWORD *)*((_QWORD *)DeferredContext + 186);
  }
  v12 = v11[157];
  if ( _InterlockedIncrement((volatile signed __int32 *)(v12 + 928)) == 1 )
  {
    if ( DeferredContext )
    {
      ObfReferenceObjectWithTag(DeferredContext, 'SpxE');
    }
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(v12 + 576), DelayedWorkQueue);
  }
}
