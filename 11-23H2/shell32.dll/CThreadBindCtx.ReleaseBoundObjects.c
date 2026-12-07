/*
 * XREFs of ?ReleaseBoundObjects@CThreadBindCtx@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CThreadBindCtx::ReleaseBoundObjects(CThreadBindCtx *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 40LL))(*((_QWORD *)this + 2));
}
