/*
 * XREFs of ?zzzRecalcThreadAttachment@@YAXXZ
 * Callers:
 *     zzzReattachThreads
 * Callees:
 *     ?AreMultipleThreadsAttached@tagQ@@QEBA_NXZ
 *     ?GetRecalcHeadPtiListEntry@@YAPEAU_LIST_ENTRY@@XZ
 *     ?GetRecalcPtiFromListEntry@@YAPEAUtagTHREADINFO@@PEAU_LIST_ENTRY@@@Z
 *     ?zzzRecalc2@@YAXPEAUtagQ@@@Z
 */

void zzzRecalcThreadAttachment(void)
{
  struct _LIST_ENTRY *RecalcHeadPtiListEntry; // rsi
  struct _LIST_ENTRY *i; // rbx
  _LIST_ENTRY *RecalcPtiFromListEntry; // rax
  __int64 v3; // rdi
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rax

  RecalcHeadPtiListEntry = GetRecalcHeadPtiListEntry();
  for ( i = RecalcHeadPtiListEntry->Flink; i != RecalcHeadPtiListEntry; i = i->Flink )
  {
    RecalcPtiFromListEntry = GetRecalcPtiFromListEntry(i);
    v3 = (__int64)RecalcPtiFromListEntry;
    if ( RecalcPtiFromListEntry && !RecalcPtiFromListEntry[41].Blink )
    {
      if ( tagQ::AreMultipleThreadsAttached((tagQ *)RecalcPtiFromListEntry[27].Blink) )
      {
        v6 = AllocQueue(0LL, 0LL);
        if ( !v6 )
        {
          return;
        }
        v5 = v6;
      }
      else
      {
        v5 = v4;
      }
      tagTHREADINFO::AssignAttachQueue(v3, v5);
      zzzRecalc2(*(struct tagQ **)(v3 + 664));
    }
  }
}
