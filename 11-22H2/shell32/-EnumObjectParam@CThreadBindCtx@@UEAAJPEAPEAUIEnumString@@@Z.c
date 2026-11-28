/*
 * XREFs of ?EnumObjectParam@CThreadBindCtx@@UEAAJPEAPEAUIEnumString@@@Z @ 0x1802B79B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CThreadBindCtx::EnumObjectParam(CThreadBindCtx *this, struct IEnumString **a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IEnumString **))(**((_QWORD **)this + 2) + 88LL))(
           *((_QWORD *)this + 2),
           a2);
}
