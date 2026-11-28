/*
 * XREFs of ??0CConfirmConflictItem@@QEAA@XZ @ 0x1804AB560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CConfirmConflictItem *__fastcall CConfirmConflictItem::CConfirmConflictItem(CConfirmConflictItem *this)
{
  CConfirmConflictItem *result; // rax

  result = this;
  *(_OWORD *)this = 0LL;
  *((_OWORD *)this + 1) = 0LL;
  *((_OWORD *)this + 2) = 0LL;
  return result;
}
