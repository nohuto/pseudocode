/*
 * XREFs of ??1CCategorizableItemOnItemStore@@AEAA@XZ @ 0x1802D7BBC
 * Callers:
 *     ?Release@CCategorizableItemOnItemStore@@UEAAKXZ @ 0x1802DC350 (-Release@CCategorizableItemOnItemStore@@UEAAKXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CCategorizableItemOnItemStore::~CCategorizableItemOnItemStore(CCategorizableItemOnItemStore *this)
{
  *(_QWORD *)this = &CCategorizableItemOnItemStore::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 16LL))(*((_QWORD *)this + 4));
}
