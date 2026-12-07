/*
 * XREFs of ?vSpUpdateWndobjOverlap@@YAXPEAU_SPRITESTATE@@PEAVEWNDOBJ@@@Z
 * Callers:
 *     ?vRedo@UNDOWNDOBJSPRITEOVERLAPCLIP@@QEAAXXZ
 *     ?vSpCheckForWndobjOverlap@@YAXPEAU_SPRITESTATE@@PEAU_RECTL@@1@Z
 *     ?vSpDeviceWndobjChange@@YAXPEAUHDEV__@@PEAVEWNDOBJ@@@Z
 * Callees:
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?bSpSpriteOnTopOfWndObjInZ@@YAHPEAVSPRITE@@PEAVEWNDOBJ@@@Z
 *     ?bSpWndObjTrackedSprite@@YAHPEAVSPRITE@@@Z
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?vSpComputeClipEffective@@YAXPEAVSPRITE@@AEAVRGNOBJ@@@Z
 *     ?vUpdateClientRgnOnSpriteOverlap@@YAXPEAVEWNDOBJ@@AEAVRGNOBJ@@@Z
 *     _guard_dispatch_icall_nop
 */

void __fastcall vSpUpdateWndobjOverlap(struct _SPRITESTATE *a1, struct EWNDOBJ *a2)
{
  _DWORD *v2; // rbx
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 i; // rdi
  bool v8; // zf
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // r9
  int v13; // r14d
  __int64 *v14; // r8
  unsigned int v15; // eax
  __int64 v16; // [rsp+20h] [rbp-28h] BYREF
  __int64 v17; // [rsp+28h] [rbp-20h] BYREF
  _QWORD v18[3]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v19; // [rsp+90h] [rbp+48h] BYREF
  int v20; // [rsp+98h] [rbp+50h] BYREF
  int v21; // [rsp+9Ch] [rbp+54h]
  __int64 v22; // [rsp+A0h] [rbp+58h] BYREF
  __int64 v23; // [rsp+A8h] [rbp+60h] BYREF

  v2 = (_DWORD *)((char *)a2 + 184);
  if ( (*((_DWORD *)a2 + 46) & 0x200) != 0 )
  {
    v5 = *(_QWORD *)(*((_QWORD *)a2 + 21) + 32LL);
    v6 = *(_QWORD *)(v5 + 48);
    if ( v6 )
    {
      if ( v5 == *(_QWORD *)(v6 + 2528) && v6 != *(_QWORD *)a1 )
      {
        return;
      }
    }
  }
  v16 = *((_QWORD *)a1 + 88);
  v18[0] = *((_QWORD *)a2 + 24);
  RGNOBJ::vSet((__int64)&v16);
  for ( i = *((_QWORD *)a1 + 1); ; i = *(_QWORD *)(i + 24) )
  {
    if ( !i )
    {
      if ( (*v2 & 0x2000000) != 0 )
      {
        v15 = *v2 & 0xFDFFFFFF;
        *v2 = v15;
        if ( (v15 & 0x80u) != 0 )
        {
          v11 = 256LL;
          goto LABEL_44;
        }
      }
      goto LABEL_45;
    }
    if ( ((unsigned int)bIntersect((__int64)a2 + 4, i + 80) || (*v2 & 0x200) != 0)
      && ((unsigned int)RGNOBJ::bInside((__int64)a2 + 56, i + 80) == 2
       || (*v2 & 0x200) != 0 && v18[0] && (unsigned int)RGNOBJ::bInside((__int64)v18, i + 80) == 2) )
    {
      break;
    }
LABEL_39:
    ;
  }
  v8 = (*v2 & 0x200) == 0;
  v9 = *(_QWORD *)(i + 184);
  v23 = v9;
  if ( !v8 )
  {
    if ( (*(_DWORD *)i & 1) == 0
      && *(_QWORD *)(i + 72)
      && !(unsigned int)bSpWndObjTrackedSprite((struct SPRITE *)i)
      && (unsigned int)bSpSpriteOnTopOfWndObjInZ((struct SPRITE *)i, a2) )
    {
      RGNMEMOBJ::RGNMEMOBJ((__int64)&v22);
      RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v22);
      RGNMEMOBJ::RGNMEMOBJ((__int64)&v17);
      RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v17);
      RGNMEMOBJ::RGNMEMOBJ((__int64)&v19);
      RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v19);
      if ( v22 && v17 && v19 )
      {
        RGNOBJ::vSet((__int64)&v17, i + 80);
        v13 = 1;
        if ( v23 )
        {
          LOBYTE(v12) = 8;
          if ( (unsigned int)RGNOBJ::bMerge((__int64)&v22, (__int64)&v23, (__int64)v18, v12)
            && (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v22) == 1
            || !(unsigned int)RGNOBJ::bCopy((__int64)&v19, (__int64)&v23)
            || (v20 = -*(_DWORD *)(i + 80),
                v21 = -*(_DWORD *)(i + 84),
                RGNOBJ::bOffset((__int64)&v19, (__int64)&v20),
                vSpComputeClipEffective((struct SPRITE *)i, (struct RGNOBJ *)&v19),
                (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v19) == 1) )
          {
            v13 = 0;
          }
          else
          {
            v20 = -v20;
            v21 = -v21;
            RGNOBJ::bOffset((__int64)&v19, (__int64)&v20);
          }
        }
        if ( !v23 || v13 == 1 )
        {
          v14 = &v17;
          LOBYTE(v12) = 14;
          if ( v23 )
          {
            v14 = &v19;
          }
          if ( (unsigned int)RGNOBJ::bMerge((__int64)&v22, (__int64)&v16, (__int64)v14, v12) )
          {
            RGNOBJ::vSwap((__int64)&v22, (__int64)&v16);
            *((_QWORD *)a1 + 88) = v16;
          }
        }
      }
      RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v19);
      RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v17);
      RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v22);
    }
    goto LABEL_39;
  }
  if ( v9 && (unsigned int)RGNOBJ::bInside((__int64)&v23, (__int64)a2 + 4) != 2 )
  {
    goto LABEL_39;
  }
  if ( (*v2 & 0x2000000) == 0 )
  {
    v10 = *v2 | 0x2000000;
    *v2 = v10;
    if ( (v10 & 0x80u) != 0 )
    {
      v11 = 128LL;
LABEL_44:
      (*(void (__fastcall **)(struct EWNDOBJ *, __int64))(*((_QWORD *)a2 + 21) + 40LL))(a2, v11);
    }
  }
LABEL_45:
  if ( (*v2 & 0x200) != 0 )
  {
    vUpdateClientRgnOnSpriteOverlap(a2, (struct RGNOBJ *)&v16);
    *((_QWORD *)a1 + 88) = v16;
  }
}
