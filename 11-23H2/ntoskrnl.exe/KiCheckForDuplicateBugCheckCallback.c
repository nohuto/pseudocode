/*
 * XREFs of KiCheckForDuplicateBugCheckCallback
 * Callers:
 *     KeRegisterBugCheckCallback
 *     KeRegisterBugCheckReasonCallback
 * Callees:
 *     <none>
 */

char __fastcall KiCheckForDuplicateBugCheckCallback(struct _LIST_ENTRY *a1, _QWORD *a2)
{
  struct _LIST_ENTRY *i; // rax
  struct _LIST_ENTRY *j; // rax

  for ( i = a1->Flink; i != a1; i = i->Flink )
  {
    if ( i == (struct _LIST_ENTRY *)a2 )
    {
      return 1;
    }
  }
  for ( j = a1->Blink; j != a1; j = j->Blink )
  {
    if ( j == (struct _LIST_ENTRY *)a2 )
    {
      return 1;
    }
  }
  return 0;
}
