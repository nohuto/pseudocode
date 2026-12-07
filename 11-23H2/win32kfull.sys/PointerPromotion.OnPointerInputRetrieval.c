/*
 * XREFs of ?OnPointerInputRetrieval@PointerPromotion@@YAXGKUtagPOINT@@H@Z
 * Callers:
 *     PointerPromotionOnPointerInputRetrieval
 * Callees:
 *     ?ClearMousePromotionQueueUntil@@YAXAEAUtagMOUSE_PROMOTION_QUEUE@@PEAUtagMOUSE_PROMOTION_ENTRY@@@Z
 *     ?EmptyMousePromotionQueue@@YAXAEAUtagMOUSE_PROMOTION_QUEUE@@@Z
 *     ?FindCacheById@@YAPEAUtagMOUSE_PROMOTION_CACHE@@GPEAK@Z
 *     ?FindMousePromotionEntry@@YAPEAUtagMOUSE_PROMOTION_ENTRY@@AEBUtagMOUSE_PROMOTION_QUEUE@@K@Z
 *     ?HasPendingPromotion@@YAHXZ
 */

void __fastcall PointerPromotion::OnPointerInputRetrieval(
        PointerPromotion *this,
        __int64 a2,
        __int64 a3,
        struct tagPOINT a4)
{
  LONG x; // ebp
  unsigned int v6; // r15d
  unsigned __int16 v7; // di
  __int64 v8; // r14
  __int64 v9; // r8
  struct tagMOUSE_PROMOTION_CACHE *CacheById; // rax
  struct tagMOUSE_PROMOTION_ENTRY **v11; // rsi
  struct tagMOUSE_PROMOTION_ENTRY *MousePromotionEntry; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  struct tagMOUSE_PROMOTION_ENTRY *v16; // rdi
  __int64 v17; // rcx
  unsigned int v18; // ebx
  unsigned int v19[10]; // [rsp+20h] [rbp-28h] BYREF

  v19[0] = 0;
  x = a4.x;
  v6 = a2;
  v7 = (unsigned __int16)this;
  v8 = SGDGetUserSessionState(this, a2, a3) + 16064;
  CacheById = FindCacheById(v7, v19, v9);
  if ( CacheById )
  {
    v11 = (struct tagMOUSE_PROMOTION_ENTRY **)((char *)CacheById + 8);
    MousePromotionEntry = FindMousePromotionEntry((struct tagMOUSE_PROMOTION_ENTRY **)CacheById + 1, v6);
    v16 = MousePromotionEntry;
    if ( MousePromotionEntry )
    {
      *((_QWORD *)MousePromotionEntry + 1) = a3;
      if ( !x && !HasPendingPromotion(v14, v13, v15) )
      {
        v17 = v19[0] + 1;
        if ( (unsigned int)v17 < 5 )
        {
          v18 = v19[0] + 1;
          do
          {
            EmptyMousePromotionQueue((struct tagMOUSE_PROMOTION_QUEUE *)(v8 + 8 * ((unsigned int)v17 + 2LL + 2 * v17)));
            v17 = v18 + 1;
            v18 = v17;
          }
          while ( (unsigned int)v17 < 5 );
        }
        if ( (*((_DWORD *)v16 + 5) & 0x40004) == 0 )
        {
          ClearMousePromotionQueueUntil(v11, v16);
        }
      }
    }
  }
}
