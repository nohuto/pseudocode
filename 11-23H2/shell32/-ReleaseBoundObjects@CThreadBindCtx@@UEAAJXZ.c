/*
 * XREFs of ?ReleaseBoundObjects@CThreadBindCtx@@UEAAJXZ @ 0x1802B7FB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CThreadBindCtx::ReleaseBoundObjects(CThreadBindCtx *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 40LL))(*((_QWORD *)this + 2));
}
