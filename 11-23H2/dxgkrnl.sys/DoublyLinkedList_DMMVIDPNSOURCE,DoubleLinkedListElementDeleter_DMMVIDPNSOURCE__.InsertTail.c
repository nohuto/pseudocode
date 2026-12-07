/*
 * XREFs of ?InsertTail@?$DoublyLinkedList@VDMMVIDPNSOURCE@@U?$DoubleLinkedListElementDeleter@VDMMVIDPNSOURCE@@@@@@QEAAEQEAVDMMVIDPNSOURCE@@@Z
 * Callers:
 *     ?AddSource@DMMVIDPNSOURCESET@@QEAAJV?$auto_ptr@VDMMVIDPNSOURCE@@@@@Z
 * Callees:
 *     FatalListEntryError
 */

char __fastcall DoublyLinkedList<DMMVIDPNSOURCE,DoubleLinkedListElementDeleter<DMMVIDPNSOURCE>>::InsertTail(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v2; // r8
  _QWORD *v3; // r9
  _QWORD *v5; // rcx
  _QWORD *v6; // rax
  char result; // al
  _QWORD *v8; // rax

  v2 = a1 + 2;
  v3 = a2;
  if ( a2 )
  {
    a2 = 0LL;
    if ( (_QWORD *)*v2 != v2 )
    {
      a2 = (_QWORD *)(*v2 - 8LL);
    }
    while ( a2 )
    {
      if ( a2 == v3 )
      {
        return 0;
      }
      v8 = (_QWORD *)a2[1];
      a2 = v8 - 1;
      if ( v8 == v2 )
      {
        a2 = 0LL;
      }
    }
  }
  v5 = (_QWORD *)a1[3];
  v6 = v3 + 1;
  if ( (_QWORD *)*v5 != v2 )
  {
    FatalListEntryError(v5, a2, v2);
  }
  *v6 = v2;
  v3[2] = v5;
  *v5 = v6;
  v2[1] = v6;
  result = 1;
  ++a1[4];
  return result;
}
