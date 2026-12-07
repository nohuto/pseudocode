/*
 * XREFs of ?GetSourceRect@CIFlipPresentHistoryTokenFlipManager@@UEBAAEBUtagRECT@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

const struct tagRECT *__fastcall CIFlipPresentHistoryTokenFlipManager::GetSourceRect(
        CIFlipPresentHistoryTokenFlipManager *this)
{
  return (const struct tagRECT *)(**(_QWORD **)(*((_QWORD *)this + 1) + 64LL) + 4LL);
}
