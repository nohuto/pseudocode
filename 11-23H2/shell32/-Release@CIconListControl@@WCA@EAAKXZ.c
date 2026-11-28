/*
 * XREFs of ?Release@CIconListControl@@WCA@EAAKXZ @ 0x1801696E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CIconListControl::Release(__int64 a1)
{
  return CPropertyControlBase::Release((CPropertyControlBase *)(a1 - 32));
}
