/*
 * XREFs of ?GetBindOptions@CThreadBindCtx@@UEAAJPEAUtagBIND_OPTS@@@Z @ 0x1802746D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CThreadBindCtx::GetBindOptions(CThreadBindCtx *this, struct tagBIND_OPTS *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct tagBIND_OPTS *))(**((_QWORD **)this + 2) + 56LL))(
           *((_QWORD *)this + 2),
           a2);
}
