/*
 * XREFs of ??1CCategorizableItemOnItemStore@@AEAA@XZ
 * Callers:
 *     ?Release@CCategorizableItemOnItemStore@@UEAAKXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CCategorizableItemOnItemStore::~CCategorizableItemOnItemStore(CCategorizableItemOnItemStore *this)
{
  *(_QWORD *)this = &CCategorizableItemOnItemStore::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 16LL))(*((_QWORD *)this + 4));
}
