/*
 * XREFs of ?zzzRecalc2@@YAXPEAUtagQ@@@Z
 * Callers:
 *     ?zzzRecalcThreadAttachment@@YAXXZ
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?GetRecalcHeadPtiListEntry@@YAPEAU_LIST_ENTRY@@XZ
 *     ?GetRecalcPtiFromListEntry@@YAPEAUtagTHREADINFO@@PEAU_LIST_ENTRY@@@Z
 *     ?IsPackedQueueRecalc@@YAHXZ
 *     zzzEndDeferWinEventNotify
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall zzzRecalc2(struct tagQ *a1)
{
  int v2; // r15d
  struct _LIST_ENTRY *RecalcHeadPtiListEntry; // r14
  struct _LIST_ENTRY *Flink; // rdi
  _LIST_ENTRY *RecalcPtiFromListEntry; // rax
  _LIST_ENTRY *v6; // rbp
  _QWORD *i; // rbx
  __int64 v8; // rsi
  __int64 v9; // rax
  char v10; // [rsp+58h] [rbp+10h] BYREF

  ++gdwDeferWinEvent;
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v10);
  do
  {
    v2 = 0;
    RecalcHeadPtiListEntry = GetRecalcHeadPtiListEntry();
    Flink = RecalcHeadPtiListEntry->Flink;
    if ( RecalcHeadPtiListEntry->Flink == RecalcHeadPtiListEntry )
    {
      break;
    }
    do
    {
      RecalcPtiFromListEntry = GetRecalcPtiFromListEntry(Flink);
      v6 = RecalcPtiFromListEntry;
      if ( RecalcPtiFromListEntry && (struct tagQ *)RecalcPtiFromListEntry[41].Blink == a1 )
      {
        for ( i = (_QWORD *)gpai; i; i = (_QWORD *)*i )
        {
          IsPackedQueueRecalc();
          v8 = i[1];
          if ( (_LIST_ENTRY *)v8 == v6 )
          {
            goto LABEL_18;
          }
          if ( (_LIST_ENTRY *)i[2] != v6 )
          {
            continue;
          }
          if ( (_LIST_ENTRY *)v8 == v6 )
          {
LABEL_18:
            v8 = i[2];
          }
          if ( *(struct tagQ **)(v8 + 664) != a1 )
          {
            v9 = tagTHREADINFO::AssignAttachQueue(v8, (__int64)a1);
            if ( v9 )
            {
              zzzDestroyQueue(v9, v8);
            }
            v2 = 1;
          }
        }
      }
      Flink = Flink->Flink;
    }
    while ( Flink != RecalcHeadPtiListEntry );
  }
  while ( v2 );
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v10);
  zzzEndDeferWinEventNotify();
}
