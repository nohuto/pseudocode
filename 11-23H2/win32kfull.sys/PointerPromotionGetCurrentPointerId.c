/*
 * XREFs of PointerPromotionGetCurrentPointerId
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PointerPromotionGetCurrentPointerId(__int64 a1, __int64 a2, __int64 a3)
{
  return *(unsigned __int16 *)(SGDGetUserSessionState(a1, a2, a3) + 16064);
}
