/*
 * XREFs of ?CoalesceMousePromotionEntry@@YAHAEBUtagPOINTER_INFO@@G@Z
 * Callers:
 *     ?xxxProcessPointerInputAsMouse@PointerPromotion@@YAXAEBUtagPOINTER_INFO@@GG@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CoalesceMousePromotionEntry(const struct tagPOINTER_INFO *a1, __int64 a2, __int64 a3)
{
  char v3; // si
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // r8
  int v9; // eax

  v3 = a2;
  v7 = *(_QWORD *)(SGDGetUserSessionState(a1, a2, a3) + 16088);
  if ( !v7
    || *(_DWORD *)(v7 + 20) != a1->pointerFlags
    || a1->frameId <= *(_DWORD *)(v7 + 36)
    || *(HWND *)(SGDGetUserSessionState(v6, v5, v8) + 16312) != a1->hwndTarget )
  {
    return 0LL;
  }
  *(POINT *)(v7 + 8) = a1->ptPixelLocationRaw;
  *(_DWORD *)(v7 + 36) = a1->frameId;
  v9 = *(_DWORD *)(v7 + 44);
  *(_QWORD *)(v7 + 24) = (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                        * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
  if ( (v9 & 8) == 0 && (v3 & 4) != 0 )
  {
    v9 |= 8u;
    *(_DWORD *)(v7 + 44) = v9;
  }
  if ( (v9 & 0x10) == 0 && (v3 & 8) != 0 )
  {
    *(_DWORD *)(v7 + 44) = v9 | 0x10;
  }
  return 1LL;
}
