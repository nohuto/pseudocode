/*
 * XREFs of ?GetRunningObjectTable@CThreadBindCtx@@UEAAJPEAPEAUIRunningObjectTable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CThreadBindCtx::GetRunningObjectTable(CThreadBindCtx *this, struct IRunningObjectTable **a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IRunningObjectTable **))(**((_QWORD **)this + 2) + 64LL))(
           *((_QWORD *)this + 2),
           a2);
}
