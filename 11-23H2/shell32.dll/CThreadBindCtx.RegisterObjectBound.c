/*
 * XREFs of ?RegisterObjectBound@CThreadBindCtx@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CThreadBindCtx::RegisterObjectBound(CThreadBindCtx *this, struct IUnknown *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IUnknown *))(**((_QWORD **)this + 2) + 24LL))(
           *((_QWORD *)this + 2),
           a2);
}
