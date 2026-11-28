/*
 * XREFs of ?_GetIEnumIDList@CSFToolbar@@MEAAJKPEAPEAUIEnumIDList@@@Z @ 0x1805C5D70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CSFToolbar::_GetIEnumIDList(CSFToolbar *this, int a2, struct IEnumIDList **a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, struct IEnumIDList **))(**((_QWORD **)this + 27) + 32LL))(
           *((_QWORD *)this + 27),
           0LL,
           a2 | 0x1000u,
           a3);
}
