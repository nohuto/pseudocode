/*
 * XREFs of ?GetRunningObjectTable@CThreadBindCtx@@UEAAJPEAPEAUIRunningObjectTable@@@Z @ 0x180274910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CThreadBindCtx::GetRunningObjectTable(CThreadBindCtx *this, struct IRunningObjectTable **a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IRunningObjectTable **))(**((_QWORD **)this + 2) + 64LL))(
           *((_QWORD *)this + 2),
           a2);
}
