/*
 * XREFs of ?QueueMousePromotionEntry@@YAXAEAUtagMOUSE_PROMOTION_QUEUE@@PEAUtagMOUSE_PROMOTION_ENTRY@@@Z
 * Callers:
 *     ?CancelAutoPromotion@@YAXXZ
 *     ?xxxProcessPointerInputAsMouse@PointerPromotion@@YAXAEBUtagPOINTER_INFO@@GG@Z
 * Callees:
 *     ?IsPromotionQueue@@YAHAEBUtagMOUSE_PROMOTION_QUEUE@@@Z
 *     ?SaveLastEntryPromotionQueued@@YAXXZ
 */

void __fastcall QueueMousePromotionEntry(
        struct tagMOUSE_PROMOTION_QUEUE *a1,
        struct tagMOUSE_PROMOTION_ENTRY *a2,
        __int64 a3)
{
  _QWORD *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8

  v3 = (_QWORD *)*((_QWORD *)a1 + 1);
  if ( v3 )
  {
    *v3 = a2;
  }
  else
  {
    *(_QWORD *)a1 = a2;
  }
  *((_QWORD *)a1 + 1) = a2;
  if ( IsPromotionQueue(a1, (__int64)a2, a3) )
  {
    SaveLastEntryPromotionQueued(v5, v4, v6);
  }
}
