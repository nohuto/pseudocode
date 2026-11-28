/*
 * XREFs of ?RevokeObjectBound@CThreadBindCtx@@UEAAJPEAUIUnknown@@@Z @ 0x1802B8060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CThreadBindCtx::RevokeObjectBound(CThreadBindCtx *this, struct IUnknown *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IUnknown *))(**((_QWORD **)this + 2) + 32LL))(
           *((_QWORD *)this + 2),
           a2);
}
