/*
 * XREFs of ?Release@CPropertyStoreUndoUnit@@UEAAKXZ @ 0x1802E5600
 * Callers:
 *     ?Release@CPropertyStoreUndoUnit@@W7EAAKXZ @ 0x18013A8E0 (-Release@CPropertyStoreUndoUnit@@W7EAAKXZ.c)
 *     ?Release@CPropertyStoreUndoUnit@@WBA@EAAKXZ @ 0x18013A900 (-Release@CPropertyStoreUndoUnit@@WBA@EAAKXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CPropertyStoreUndoUnit::Release(CPropertyStoreUndoUnit *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    (*(void (__fastcall **)(CPropertyStoreUndoUnit *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return v1;
}
