/*
 * XREFs of ?Release@CExplorerCommandBase@@UEAAKXZ
 * Callers:
 *     ?Release@CExplorerCommandBase@@WBA@EAAKXZ
 *     ?Release@CExplorerCommandOverCommandStoreVerbList@@UEAAKXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CExplorerCommandBase::Release(CExplorerCommandBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
  {
    (*(void (__fastcall **)(CExplorerCommandBase *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  }
  return v1;
}
