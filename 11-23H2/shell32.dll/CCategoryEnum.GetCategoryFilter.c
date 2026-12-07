/*
 * XREFs of ?GetCategoryFilter@CCategoryEnum@@UEAAJHPEAPEAUIFilterCondition@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_GetPtr
 */

__int64 __fastcall CCategoryEnum::GetCategoryFilter(HDPA *this, int a2, struct IFilterCondition **a3)
{
  _QWORD **Ptr; // rax

  Ptr = (_QWORD **)DPA_GetPtr(this[18], a2);
  return (*(__int64 (__fastcall **)(_QWORD *, struct IFilterCondition **))(*Ptr[1] + 40LL))(Ptr[1], a3);
}
