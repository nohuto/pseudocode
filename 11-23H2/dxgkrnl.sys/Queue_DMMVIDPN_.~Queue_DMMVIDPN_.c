/*
 * XREFs of ??1?$Queue@VDMMVIDPN@@@@UEAA@XZ
 * Callers:
 *     ??1VIDPN_MGR@@UEAA@XZ
 *     ??_E?$Set@VDMMVIDPN@@@@UEAAPEAXI@Z
 * Callees:
 *     ?Clear@?$DoublyLinkedList@VDMMVIDPN@@U?$DoubleLinkedListElementDeleter@VDMMVIDPN@@@@@@QEAAXXZ
 */

void __fastcall Queue<DMMVIDPN>::~Queue<DMMVIDPN>(_QWORD *a1)
{
  _QWORD *v1; // rcx

  *a1 = &Set<DMMVIDPN>::`vftable';
  v1 = a1 + 1;
  *v1 = &DoublyLinkedList<DMMVIDPN,DoubleLinkedListElementDeleter<DMMVIDPN>>::`vftable';
  DoublyLinkedList<DMMVIDPN,DoubleLinkedListElementDeleter<DMMVIDPN>>::Clear((__int64)v1);
}
