/*
 * XREFs of ??1?$Set@VDMMVIDEOPRESENTTARGET@@@@UEAA@XZ
 * Callers:
 *     ??1DMMVIDEOPRESENTTARGETSET@@UEAA@XZ
 *     ??_G?$IndexedSet@VDMMVIDEOPRESENTTARGET@@@@UEAAPEAXI@Z
 *     ??_G?$Set@VDMMVIDEOPRESENTTARGET@@@@UEAAPEAXI@Z
 * Callees:
 *     ?Clear@?$DoublyLinkedList@VDMMVIDEOPRESENTTARGET@@U?$DoubleLinkedListElementDeleter@VDMMVIDEOPRESENTTARGET@@@@@@QEAAXXZ
 */

void __fastcall Set<DMMVIDEOPRESENTTARGET>::~Set<DMMVIDEOPRESENTTARGET>(_QWORD *a1)
{
  _QWORD *v1; // rcx

  *a1 = &Set<DMMVIDEOPRESENTTARGET>::`vftable';
  v1 = a1 + 1;
  *v1 = &DoublyLinkedList<DMMVIDEOPRESENTTARGET,DoubleLinkedListElementDeleter<DMMVIDEOPRESENTTARGET>>::`vftable';
  DoublyLinkedList<DMMVIDEOPRESENTTARGET,DoubleLinkedListElementDeleter<DMMVIDEOPRESENTTARGET>>::Clear((__int64)v1);
}
