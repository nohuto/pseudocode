/*
 * XREFs of ??1?$Set@VDMMVIDPNPRESENTPATH@@@@UEAA@XZ
 * Callers:
 *     ??1DMMVIDPNTOPOLOGY@@UEAA@XZ
 *     ??_E?$Set@VDMMVIDPNPRESENTPATH@@@@UEAAPEAXI@Z
 * Callees:
 *     ?Clear@?$DoublyLinkedList@VDMMVIDPNPRESENTPATH@@U?$DoubleLinkedListElementDeleter@VDMMVIDPNPRESENTPATH@@@@@@QEAAXXZ
 */

void __fastcall Set<DMMVIDPNPRESENTPATH>::~Set<DMMVIDPNPRESENTPATH>(_QWORD *a1)
{
  _QWORD *v1; // rcx

  *a1 = &Set<DMMVIDPNPRESENTPATH>::`vftable';
  v1 = a1 + 1;
  *v1 = &DoublyLinkedList<DMMVIDPNPRESENTPATH,DoubleLinkedListElementDeleter<DMMVIDPNPRESENTPATH>>::`vftable';
  DoublyLinkedList<DMMVIDPNPRESENTPATH,DoubleLinkedListElementDeleter<DMMVIDPNPRESENTPATH>>::Clear((__int64)v1);
}
