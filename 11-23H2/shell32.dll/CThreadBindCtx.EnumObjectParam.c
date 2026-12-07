/*
 * XREFs of ?EnumObjectParam@CThreadBindCtx@@UEAAJPEAPEAUIEnumString@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CThreadBindCtx::EnumObjectParam(CThreadBindCtx *this, struct IEnumString **a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IEnumString **))(**((_QWORD **)this + 2) + 88LL))(
           *((_QWORD *)this + 2),
           a2);
}
