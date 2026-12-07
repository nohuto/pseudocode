/*
 * XREFs of ?PromotePointerInternal@@YAHGKPEAUtagMOUSE_PROMOTION_ENTRY@@0@Z
 * Callers:
 *     ?ForceCompletePendingPromotion@@YAXXZ
 *     ?xxxPromotePointer@PointerPromotion@@YAHGKK@Z
 * Callees:
 *     ?EmptyMousePromotionQueue@@YAXAEAUtagMOUSE_PROMOTION_QUEUE@@@Z
 *     ?FindCacheById@@YAPEAUtagMOUSE_PROMOTION_CACHE@@GPEAK@Z
 *     ?ProcessDownOnly@@YAXPEAUtagMOUSE_PROMOTION_CACHE@@PEAUtagMOUSE_PROMOTION_ENTRY@@HH@Z
 *     ?ProcessRangeInCache@@YAXPEAUtagMOUSE_PROMOTION_CACHE@@PEAUtagMOUSE_PROMOTION_ENTRY@@1HHH@Z
 *     ?ValidateDoubleClick@@YAHAEBUtagTAP_INFO@@KKH@Z
 */

__int64 __fastcall PromotePointerInternal(
        __int64 a1,
        __int64 a2,
        struct tagMOUSE_PROMOTION_ENTRY *a3,
        struct tagMOUSE_PROMOTION_ENTRY *a4)
{
  unsigned int v6; // r13d
  unsigned __int16 v7; // bx
  __int64 v8; // rdi
  __int64 v9; // r8
  struct tagMOUSE_PROMOTION_ENTRY **CacheById; // rbp
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rax
  BOOL v21; // r12d
  int v22; // r15d
  BOOL v23; // ecx
  __int64 v24; // rbx
  __int64 v25; // rax
  unsigned int v26; // r13d
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rax
  int v31; // ecx
  int v32; // edx
  unsigned int v33; // ecx
  int v35; // [rsp+30h] [rbp-58h]
  BOOL v36; // [rsp+34h] [rbp-54h]
  int v37; // [rsp+38h] [rbp-50h]
  int v38; // [rsp+3Ch] [rbp-4Ch]
  int v39; // [rsp+40h] [rbp-48h]
  __int16 v40; // [rsp+90h] [rbp+8h]
  unsigned int v41; // [rsp+98h] [rbp+10h]
  unsigned int v42; // [rsp+A0h] [rbp+18h] BYREF

  v41 = a2;
  v40 = a1;
  v42 = 0;
  v6 = a2;
  v7 = a1;
  v8 = SGDGetUserSessionState(a1, a2, a3) + 16064;
  CacheById = (struct tagMOUSE_PROMOTION_ENTRY **)FindCacheById(v7, &v42, v9);
  v15 = *(unsigned int *)(SGDGetUserSessionState(v12, v11, v13) + 16328);
  if ( (v15 & 8) != 0
    && CacheById == (struct tagMOUSE_PROMOTION_ENTRY **)(SGDGetUserSessionState(v15, v14, v16) + 16072)
    && (!a4 || a4 == CacheById[2]) )
  {
    v20 = SGDGetUserSessionState(v18, v17, v19);
    *(_DWORD *)(v20 + 16328) &= ~8u;
  }
  v37 = v6 & 2;
  v21 = v37 != 0;
  v35 = v6 & 0x80000;
  v38 = v6 & 0x20000;
  v36 = (v6 & 0x20000) != 0;
  v22 = (v6 >> 25) & 1;
  v23 = (v6 & 0x40000) != 0;
  if ( (v6 & 0x40000) != 0 )
  {
    v23 = ValidateDoubleClick((const struct tagTAP_INFO *)(v8 + 192), v42, *((unsigned int *)a3 + 4), (v6 & 2) != 0);
  }
  if ( v23 )
  {
    *((_QWORD *)a3 + 1) = *(_QWORD *)(v8 + 204);
  }
  v24 = *((_QWORD *)a3 + 1);
  v39 = *((_DWORD *)a3 + 4);
  v25 = v42 + 1;
  if ( (unsigned int)v25 < 5 )
  {
    v26 = v42 + 1;
    do
    {
      EmptyMousePromotionQueue((struct tagMOUSE_PROMOTION_QUEUE *)(v8 + 8 * (v25 + 2 * (v25 + 1))));
      v25 = v26 + 1;
      v26 = v25;
    }
    while ( (unsigned int)v25 < 5 );
    v6 = v41;
  }
  if ( v35 )
  {
    ProcessDownOnly(CacheById, a3, v21, v22);
  }
  else
  {
    ProcessRangeInCache(CacheById, a3, a4, v36, v21, v22);
    if ( !a4 )
    {
      v30 = SGDGetUserSessionState(v28, v27, v29);
      v31 = *(_DWORD *)(v30 + 16328);
      v32 = v31 | 4;
      v33 = v31 & 0xFFFFFFFB;
      if ( !v37 )
      {
        v32 = v33;
      }
      *(_DWORD *)(v30 + 16328) = (16 * v22) | v32 & 0xFFFFFFEF | 2;
    }
  }
  if ( v38 )
  {
    *(_WORD *)(v8 + 200) = v40;
    *(_DWORD *)(v8 + 212) = v39;
    *(_QWORD *)(v8 + 192) = gptiCurrent;
    *(_QWORD *)(v8 + 204) = v24;
    *(_DWORD *)(v8 + 216) = v21;
  }
  else if ( v6 )
  {
    *(_OWORD *)(v8 + 192) = 0LL;
    *(_OWORD *)(v8 + 208) = 0LL;
  }
  return 1LL;
}
