/*
 * XREFs of ?Release@CExplorerCommandBase@@UEAAKXZ @ 0x18004B910
 * Callers:
 *     ?Release@CExplorerCommandBase@@WBA@EAAKXZ @ 0x18016D320 (-Release@CExplorerCommandBase@@WBA@EAAKXZ.c)
 *     ?Release@CExplorerCommandOverCommandStoreVerbList@@UEAAKXZ @ 0x1801AA370 (-Release@CExplorerCommandOverCommandStoreVerbList@@UEAAKXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CExplorerCommandBase::Release(CExplorerCommandBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    (*(void (__fastcall **)(CExplorerCommandBase *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return v1;
}
