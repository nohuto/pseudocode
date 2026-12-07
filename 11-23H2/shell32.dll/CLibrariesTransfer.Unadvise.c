/*
 * XREFs of ?Unadvise@CLibrariesTransfer@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CLibrariesTransfer::Unadvise(CLibrariesTransfer *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 32LL))(*((_QWORD *)this + 2));
}
