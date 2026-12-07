/*
 * XREFs of ?xxxPromotePointer@PointerPromotion@@YAHGKK@Z
 * Callers:
 *     ?xxxProcessPointerInputAsMouse@PointerPromotion@@YAXAEBUtagPOINTER_INFO@@GG@Z
 *     EditionPromotePointer
 * Callees:
 *     ?ForceCompletePendingPromotion@@YAXXZ
 *     ?HasPendingPromotion@@YAHXZ
 *     ?PromotePointerInternal@@YAHGKPEAUtagMOUSE_PROMOTION_ENTRY@@0@Z
 *     ?PromoteToMouse@Pointer@InputTraceLogging@@SAXKGKG@Z
 *     ?ValidatePointerPromotion@@YAHGKPEAKPEAPEAUtagMOUSE_PROMOTION_ENTRY@@1@Z
 *     ?xxxProcessMousePromotionQueue@@YAXXZ
 */

__int64 __fastcall PointerPromotion::xxxPromotePointer(PointerPromotion *this, unsigned int a2, unsigned int a3)
{
  unsigned __int16 v4; // si
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  struct tagMOUSE_PROMOTION_ENTRY *v16; // rdi
  int v17; // r14d
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  unsigned int v22; // ecx
  int v23; // r8d
  __int64 v25; // rdx
  __int64 v26; // rax
  unsigned int v27; // ebx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  struct tagMOUSE_PROMOTION_ENTRY *v31[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v32; // [rsp+80h] [rbp+40h] BYREF
  struct tagMOUSE_PROMOTION_ENTRY *v33; // [rsp+88h] [rbp+48h] BYREF

  v33 = 0LL;
  v31[0] = 0LL;
  v4 = (unsigned __int16)this;
  v32 = a3;
  InputTraceLogging::Pointer::PromoteToMouse(a2);
  if ( !(unsigned int)ValidatePointerPromotion(v4, a2, &v32, &v33, v31) )
  {
    return 0LL;
  }
  v9 = SGDGetUserSessionState(v7, v6, v8);
  if ( !HasPendingPromotion(v11, v10, v12) )
  {
LABEL_11:
    v16 = v33;
    v25 = v32;
LABEL_12:
    if ( (_DWORD)v25 == 0x10000000 )
    {
      v26 = SGDGetUserSessionState(v14, v25, v15);
      *(_DWORD *)(v26 + 16328) |= 8u;
      return 1LL;
    }
    else
    {
      v27 = PromotePointerInternal(v4, v25, v16, v31[0]);
      xxxProcessMousePromotionQueue(v29, v28, v30);
      return v27;
    }
  }
  v16 = v33;
  v17 = *((_DWORD *)v33 + 8);
  v18 = SGDGetUserSessionState(v14, v13, v15);
  if ( *(_WORD *)(v18 + 16288) != v4 || *(_DWORD *)(v18 + 16292) != v17 )
  {
    ForceCompletePendingPromotion(v20, v19, v21);
    v32 = a3;
    if ( (unsigned int)ValidatePointerPromotion(v4, a2, &v32, &v33, v31) )
    {
      goto LABEL_11;
    }
    return 0LL;
  }
  LOBYTE(v22) = v32;
  v23 = *(_DWORD *)(v9 + 16304);
  if ( (v32 & 0x80000) == 0 )
  {
    v15 = (unsigned int)-v23;
    v14 = v32 & 0xFFFF00;
    v25 = (unsigned int)v14 | (((_DWORD)v15 != 0) + 1) | (*(_DWORD *)(v9 + 16308) != 0 ? 50331648 : 0x1000000);
    goto LABEL_12;
  }
  if ( v23 )
  {
    v22 = v32 >> 1;
  }
  return v22 & 1;
}
