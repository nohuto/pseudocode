/*
 * XREFs of ?ClearAutoPromotion@@YAXXZ
 * Callers:
 *     ?CancelAutoPromotion@@YAXXZ
 *     ?xxxProcessPointerInputAsMouse@PointerPromotion@@YAXAEBUtagPOINTER_INFO@@GG@Z
 * Callees:
 *     <none>
 */

void __fastcall ClearAutoPromotion(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax

  v3 = SGDGetUserSessionState(a1, a2, a3);
  *(_DWORD *)(v3 + 16328) &= 0xFFFFFFE9;
}
