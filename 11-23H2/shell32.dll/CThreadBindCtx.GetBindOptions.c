/*
 * XREFs of ?GetBindOptions@CThreadBindCtx@@UEAAJPEAUtagBIND_OPTS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CThreadBindCtx::GetBindOptions(CThreadBindCtx *this, struct tagBIND_OPTS *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct tagBIND_OPTS *))(**((_QWORD **)this + 2) + 56LL))(
           *((_QWORD *)this + 2),
           a2);
}
