/*
 * XREFs of ??_GCItemsAddedEvent@@UEAAPEAXI@Z @ 0x180567A80
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

CItemsAddedEvent *__fastcall CItemsAddedEvent::`scalar deleting destructor'(CItemsAddedEvent *this, char a2)
{
  *(_QWORD *)this = &CCollectionDispatchEvent::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 16LL))(*((_QWORD *)this + 1));
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
