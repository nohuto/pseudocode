/*
 * XREFs of ?xxxProcessPointerInputAsMouse@PointerPromotion@@YAXAEBUtagPOINTER_INFO@@GG@Z
 * Callers:
 *     EditionProcessPointerInputAsMouse
 * Callees:
 *     ?CancelAutoPromotion@@YAXXZ
 *     ?ClearAutoPromotion@@YAXXZ
 *     ?CoalesceMousePromotionEntry@@YAHAEBUtagPOINTER_INFO@@G@Z
 *     ?CreateMousePromotionEntry@@YAPEAUtagMOUSE_PROMOTION_ENTRY@@AEBUtagPOINTER_INFO@@GG@Z
 *     ?DetectPromotionType@@YAKPEBUtagMOUSE_PROMOTION_ENTRY@@0@Z
 *     ?HandleLossOfPrimary@@YAHAEAUtagPOINTER_INFO@@@Z
 *     ?PromoteToMouse@Pointer@InputTraceLogging@@SAXKGKG@Z
 *     ?QueueMousePromotionEntry@@YAXAEAUtagMOUSE_PROMOTION_QUEUE@@PEAUtagMOUSE_PROMOTION_ENTRY@@@Z
 *     ?ResetMousePromotionInfo@@YAXGG@Z
 *     ?WantDirectPromotion@@YAHAEBUtagPOINTER_INFO@@PEAK@Z
 *     ?xxxProcessMousePromotionQueue@@YAXXZ
 *     ?xxxPromotePointer@PointerPromotion@@YAHGKK@Z
 */

void __fastcall PointerPromotion::xxxProcessPointerInputAsMouse(
        PointerPromotion *this,
        const struct tagPOINTER_INFO *a2,
        __int64 a3)
{
  unsigned __int16 v3; // r15
  char v4; // r12
  __int128 v5; // xmm1
  POINT *v6; // rbx
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  unsigned __int16 pointerId; // si
  __int64 v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int16 pointerFlags; // ax
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  int v23; // r14d
  UINT32 frameId; // esi
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rax
  __int64 v29; // r8
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rax
  unsigned int v34; // eax
  unsigned int v35; // r8d
  UINT32 v36; // edx
  tagPOINTER_INFO v37; // [rsp+38h] [rbp-29h] BYREF
  unsigned int v38; // [rsp+C8h] [rbp+67h] BYREF

  v3 = a3;
  v4 = (char)a2;
  v5 = *((_OWORD *)this + 2);
  v6 = 0LL;
  *(_OWORD *)&v37.pointerType = *(_OWORD *)this;
  v7 = *((_OWORD *)this + 1);
  *(_OWORD *)&v37.ptPixelLocation.x = v5;
  v8 = *((_OWORD *)this + 4);
  *(_OWORD *)&v37.sourceDevice = v7;
  v9 = *((_OWORD *)this + 3);
  *(_OWORD *)&v37.dwTime = v8;
  *(_OWORD *)&v37.ptPixelLocationRaw.x = v9;
  *(_OWORD *)&v37.PerformanceCount = *((_OWORD *)this + 5);
  pointerId = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&v37.pointerType, 4));
  v11 = SGDGetUserSessionState(this, a2, a3) + 16064;
  InputTraceLogging::Pointer::PromoteToMouse(_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&v37.pointerType, 8)));
  pointerFlags = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&v37.pointerType, 12));
  if ( (pointerFlags & 0x2000) == 0 )
  {
    if ( !(unsigned int)HandleLossOfPrimary(&v37, v12, v14) )
    {
      goto LABEL_31;
    }
    pointerFlags = v37.pointerFlags;
    pointerId = v37.pointerId;
  }
  if ( pointerFlags < 0 )
  {
    v16 = SGDGetUserSessionState(v13, v12, v14);
    *(_DWORD *)(v16 + 16328) &= ~8u;
  }
  if ( pointerId != *(_WORD *)v11 || (v3 & 0x10) != 0 )
  {
    if ( (*(_DWORD *)(SGDGetUserSessionState(v13, v12, v14) + 16328) & 2) != 0 )
    {
      CancelAutoPromotion(v18, v17, v19);
    }
    v20 = SGDGetUserSessionState(v18, v17, v19);
    *(_DWORD *)(v20 + 16328) &= ~8u;
    ResetMousePromotionInfo(pointerId, v21, v22);
  }
  v23 = CoalesceMousePromotionEntry(&v37, v3, v14);
  if ( !v23 )
  {
    v6 = CreateMousePromotionEntry(&v37, v4, v3);
    if ( !v6 )
    {
      frameId = v37.frameId;
LABEL_24:
      if ( !v6 )
      {
        goto LABEL_31;
      }
      goto LABEL_25;
    }
  }
  frameId = v37.frameId;
  *(_QWORD *)(v11 + 248) = v37.hwndTarget;
  *(_DWORD *)(v11 + 4) = frameId;
  if ( v6 )
  {
    if ( (*(_DWORD *)(SGDGetUserSessionState(v13, v12, v14) + 16328) & 2) != 0 )
    {
      if ( (*(_DWORD *)(v11 + 264) & 4) != 0 )
      {
        v6[5].y &= ~1u;
      }
      if ( (*(_DWORD *)(v11 + 264) & 0x10) != 0 )
      {
        v6[5].y |= 0x40u;
      }
      QueueMousePromotionEntry(
        (struct tagMOUSE_PROMOTION_QUEUE *)(v11 + 128),
        (struct tagMOUSE_PROMOTION_ENTRY *)v6,
        v27);
      if ( (v6[2].y & 0x40000) != 0 )
      {
        ClearAutoPromotion(v13, v12, v14);
      }
      goto LABEL_31;
    }
    v28 = SGDGetUserSessionState(v26, v25, v27);
    QueueMousePromotionEntry(
      (struct tagMOUSE_PROMOTION_QUEUE *)(v28 + 16080),
      (struct tagMOUSE_PROMOTION_ENTRY *)v6,
      v29);
  }
  if ( !v23 )
  {
    goto LABEL_24;
  }
LABEL_25:
  v38 = 0;
  if ( (*(_DWORD *)(SGDGetUserSessionState(v13, v12, v14) + 16328) & 8) != 0 )
  {
    v33 = SGDGetUserSessionState(v31, v30, v32);
    v34 = DetectPromotionType(0LL, *(const struct tagMOUSE_PROMOTION_ENTRY **)(v33 + 16088));
    if ( v34 != 0x10000000 )
    {
      v35 = v34;
      v36 = frameId;
LABEL_30:
      PointerPromotion::xxxPromotePointer((PointerPromotion *)LOWORD(v37.pointerId), v36, v35);
    }
  }
  else if ( (unsigned int)WantDirectPromotion(&v37, &v38) )
  {
    v35 = v38;
    v36 = v37.frameId;
    goto LABEL_30;
  }
LABEL_31:
  xxxProcessMousePromotionQueue(v13, v12, v14);
}
