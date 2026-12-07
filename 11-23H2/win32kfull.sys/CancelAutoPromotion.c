/*
 * XREFs of ?CancelAutoPromotion@@YAXXZ
 * Callers:
 *     ?xxxProcessPointerInputAsMouse@PointerPromotion@@YAXAEBUtagPOINTER_INFO@@GG@Z
 * Callees:
 *     ?ClearAutoPromotion@@YAXXZ
 *     ?CreateEntryFromLastEntry@@YAPEAUtagMOUSE_PROMOTION_ENTRY@@XZ
 *     ?EmptyMousePromotionQueue@@YAXAEAUtagMOUSE_PROMOTION_QUEUE@@@Z
 *     ?ExtractRangeFromQueue@@YAXAEAUtagMOUSE_PROMOTION_QUEUE@@0PEAUtagMOUSE_PROMOTION_ENTRY@@1@Z
 *     ?FindMousePromotionInContactRange@@YAHAEBUtagMOUSE_PROMOTION_QUEUE@@KPEAPEAUtagMOUSE_PROMOTION_ENTRY@@1@Z
 *     ?QueueMousePromotionEntry@@YAXAEAUtagMOUSE_PROMOTION_QUEUE@@PEAUtagMOUSE_PROMOTION_ENTRY@@@Z
 */

void __fastcall CancelAutoPromotion(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  struct tagMOUSE_PROMOTION_ENTRY **v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  struct tagMOUSE_PROMOTION_ENTRY *EntryFromLastEntry; // rax
  __int128 v9; // [rsp+20h] [rbp-18h] BYREF
  struct tagMOUSE_PROMOTION_ENTRY *v10; // [rsp+40h] [rbp+8h] BYREF
  struct tagMOUSE_PROMOTION_ENTRY *v11; // [rsp+48h] [rbp+10h] BYREF

  v3 = SGDGetUserSessionState(a1, a2, a3);
  v11 = 0LL;
  v10 = 0LL;
  v4 = (struct tagMOUSE_PROMOTION_ENTRY **)(v3 + 16192);
  if ( (unsigned int)FindMousePromotionInContactRange((__int64 **)(v3 + 16192), *(_DWORD *)(v3 + 16068), &v11, &v10) )
  {
    v9 = 0LL;
    ExtractRangeFromQueue(v4, (struct tagMOUSE_PROMOTION_QUEUE *)&v9, v11, v10);
    EmptyMousePromotionQueue((struct tagMOUSE_PROMOTION_QUEUE *)&v9);
  }
  else
  {
    EntryFromLastEntry = CreateEntryFromLastEntry();
    if ( EntryFromLastEntry )
    {
      *((_DWORD *)EntryFromLastEntry + 5) = 303104;
      QueueMousePromotionEntry((struct tagMOUSE_PROMOTION_QUEUE *)v4, EntryFromLastEntry, v7);
    }
  }
  ClearAutoPromotion(v6, v5, v7);
}
