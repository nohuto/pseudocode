/*
 * XREFs of ?Unadvise@CLibrariesTransfer@@UEAAJK@Z @ 0x1805A23E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLibrariesTransfer::Unadvise(CLibrariesTransfer *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 32LL))(*((_QWORD *)this + 2));
}
