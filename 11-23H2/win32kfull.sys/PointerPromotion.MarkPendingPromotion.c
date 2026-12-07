/*
 * XREFs of ?MarkPendingPromotion@PointerPromotion@@YAXPEAUtagTHREADINFO@@G@Z
 * Callers:
 *     xxxRealInternalGetMessage
 * Callees:
 *     ?HasPendingPromotion@@YAHXZ
 */

void __fastcall PointerPromotion::MarkPendingPromotion(PointerPromotion *this, struct tagTHREADINFO *a2, __int64 a3)
{
  __int16 v3; // si
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8

  v3 = (__int16)a2;
  v5 = SGDGetUserSessionState(this, a2, a3);
  if ( HasPendingPromotion(v7, v6, v8) && *(_WORD *)(v5 + 16288) == v3 && *(PointerPromotion **)(v5 + 16296) == this )
  {
    *((_DWORD *)this + 292) = *(_DWORD *)(v5 + 16292);
  }
}
