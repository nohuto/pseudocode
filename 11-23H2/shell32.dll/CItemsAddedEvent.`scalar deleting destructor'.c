/*
 * XREFs of ??_GCItemsAddedEvent@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

CItemsAddedEvent *__fastcall CItemsAddedEvent::`scalar deleting destructor'(CItemsAddedEvent *this, char a2)
{
  *(_QWORD *)this = &CCollectionDispatchEvent::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 16LL))(*((_QWORD *)this + 1));
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
