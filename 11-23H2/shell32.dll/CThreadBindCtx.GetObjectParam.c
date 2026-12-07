/*
 * XREFs of ?GetObjectParam@CThreadBindCtx@@UEAAJPEAGPEAPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CThreadBindCtx::GetObjectParam(CThreadBindCtx *this, unsigned __int16 *a2, struct IUnknown **a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, struct IUnknown **))(**((_QWORD **)this + 2) + 80LL))(
           *((_QWORD *)this + 2),
           a2,
           a3);
}
