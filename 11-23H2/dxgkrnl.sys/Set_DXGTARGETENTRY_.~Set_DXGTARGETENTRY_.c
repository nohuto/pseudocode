/*
 * XREFs of ??1?$Set@VDXGTARGETENTRY@@@@UEAA@XZ
 * Callers:
 *     ??1DXGDISPLAYMANAGEROBJECT@@UEAA@XZ
 *     ??_E?$Set@VDXGTARGETENTRY@@@@UEAAPEAXI@Z
 * Callees:
 *     ?Clear@?$DoublyLinkedList@VDXGTARGETENTRY@@U?$DoubleLinkedListElementDeleter@VDXGTARGETENTRY@@@@@@QEAAXXZ
 */

char __fastcall Set<DXGTARGETENTRY>::~Set<DXGTARGETENTRY>(_QWORD *a1)
{
  _QWORD *v1; // rcx

  *a1 = &Set<DXGTARGETENTRY>::`vftable';
  v1 = a1 + 1;
  *v1 = &DoublyLinkedList<DXGTARGETENTRY,DoubleLinkedListElementDeleter<DXGTARGETENTRY>>::`vftable';
  return DoublyLinkedList<DXGTARGETENTRY,DoubleLinkedListElementDeleter<DXGTARGETENTRY>>::Clear((__int64)v1);
}
