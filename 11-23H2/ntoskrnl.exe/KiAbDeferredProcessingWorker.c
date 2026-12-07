/*
 * XREFs of KiAbDeferredProcessingWorker
 * Callers:
 *     <none>
 * Callees:
 *     KiAbProcessThreadLocks
 *     KiAbPropagateBoosts
 *     KiDeferredReadySingleThread
 *     KiFlushSoftwareInterruptBatch
 */

void __fastcall KiAbDeferredProcessingWorker(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        struct _KPRCB *SystemArgument1,
        PVOID SystemArgument2)
{
  _SINGLE_LIST_ENTRY *p_AbPropagateBoostsList; // rbp
  _SINGLE_LIST_ENTRY *p_AbSelfIoBoostsList; // rbx
  struct _SINGLE_LIST_ENTRY *Next; // rcx
  char v8; // si
  _QWORD *v9; // rbx
  volatile signed __int16 *v10; // rsi
  signed __int32 v11[8]; // [rsp+0h] [rbp-48h] BYREF
  _QWORD *v12; // [rsp+60h] [rbp+18h] BYREF

  v12 = 0LL;
  p_AbPropagateBoostsList = &SystemArgument1->AbPropagateBoostsList;
  p_AbSelfIoBoostsList = &SystemArgument1->AbSelfIoBoostsList;
  do
  {
    while ( 1 )
    {
      Next = p_AbSelfIoBoostsList->Next;
      if ( !p_AbSelfIoBoostsList->Next )
      {
        break;
      }
      v10 = (volatile signed __int16 *)&Next[-102];
      p_AbSelfIoBoostsList->Next = Next->Next;
      Next->Next = (struct _SINGLE_LIST_ENTRY *)1;
      _InterlockedOr(v11, 0);
      if ( HIBYTE(Next[6].Next) )
      {
        KiAbProcessThreadLocks((__int64)&Next[-102], 0, 0, 1, (unsigned __int64)&v12, p_AbPropagateBoostsList, 0LL);
      }
      _InterlockedDecrement16(v10 + 434);
    }
    KiAbPropagateBoosts(p_AbPropagateBoostsList, p_AbSelfIoBoostsList, (unsigned __int64)&v12);
  }
  while ( p_AbSelfIoBoostsList->Next );
  SystemArgument1->AbDpc.DeferredContext = 0LL;
  v8 = 0;
  v9 = v12;
  if ( v12 )
  {
    v12 = (_QWORD *)*v12;
    do
    {
      KiDeferredReadySingleThread(SystemArgument1, (__int64)(v9 - 27), (__int64)&v12);
      v9 = v12;
      ++v8;
      if ( v12 )
      {
        v12 = (_QWORD *)*v12;
      }
      if ( (v8 & 0xF) == 0 )
      {
        KiFlushSoftwareInterruptBatch((__int64)&SystemArgument1->DeferredDispatchInterrupts);
      }
    }
    while ( v9 );
  }
  KiFlushSoftwareInterruptBatch((__int64)&SystemArgument1->DeferredDispatchInterrupts);
}
