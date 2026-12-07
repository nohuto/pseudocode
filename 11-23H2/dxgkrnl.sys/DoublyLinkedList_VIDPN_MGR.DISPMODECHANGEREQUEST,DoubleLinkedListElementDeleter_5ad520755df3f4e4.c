/*
 * XREFs of ?InsertTail@?$DoublyLinkedList@UDISPMODECHANGEREQUEST@VIDPN_MGR@@U?$DoubleLinkedListElementDeleter@UDISPMODECHANGEREQUEST@VIDPN_MGR@@@@@@QEAAEQEAUDISPMODECHANGEREQUEST@VIDPN_MGR@@@Z
 * Callers:
 *     ?Enqueue@?$Queue@UDISPMODECHANGEREQUEST@VIDPN_MGR@@@@QEAAEQEAUDISPMODECHANGEREQUEST@VIDPN_MGR@@@Z
 * Callees:
 *     FatalListEntryError
 */

char __fastcall DoublyLinkedList<VIDPN_MGR::DISPMODECHANGEREQUEST,DoubleLinkedListElementDeleter<VIDPN_MGR::DISPMODECHANGEREQUEST>>::InsertTail(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v2; // r8
  _QWORD *v3; // r9
  _QWORD *v5; // rax
  _QWORD *v6; // rcx
  _QWORD *v7; // rax
  char result; // al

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
      v5 = (_QWORD *)a2[1];
      a2 = v5 - 1;
      if ( v5 == v2 )
      {
        a2 = 0LL;
      }
    }
  }
  v6 = (_QWORD *)a1[3];
  v7 = v3 + 1;
  if ( (_QWORD *)*v6 != v2 )
  {
    FatalListEntryError(v6, a2, v2);
  }
  *v7 = v2;
  v3[2] = v6;
  *v6 = v7;
  v2[1] = v7;
  result = 1;
  ++a1[4];
  return result;
}
