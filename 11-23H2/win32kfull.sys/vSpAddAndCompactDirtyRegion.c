/*
 * XREFs of ?vSpAddAndCompactDirtyRegion@@YAXPEAVSPRITE@@PEAVREGION@@@Z
 * Callers:
 *     ?vSpAddAndCompactDirtyRect@@YAXPEAVSPRITE@@VERECTL@@@Z
 *     ?vSpComposite@@YAXPEAVSPRITE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@@Z
 *     ?vSpRedrawSprite@@YAXPEAVSPRITE@@@Z
 * Callees:
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     __security_check_cookie
 */

void __fastcall vSpAddAndCompactDirtyRegion(struct SPRITE *a1, struct REGION *a2)
{
  int v4; // esi
  __int64 v5; // rbx
  int v6; // eax
  __int64 v7; // r9
  int v8; // ebx
  __int64 v9; // [rsp+20h] [rbp-40h] BYREF
  __int64 v10; // [rsp+28h] [rbp-38h] BYREF
  __int64 v11; // [rsp+30h] [rbp-30h] BYREF
  struct REGION *v12; // [rsp+38h] [rbp-28h] BYREF
  __int128 v13; // [rsp+40h] [rbp-20h] BYREF

  Gre::Base::Globals(a1);
  while ( 1 )
  {
    v4 = 0;
    v12 = a2;
    v9 = 0LL;
    if ( !a2 )
    {
      break;
    }
    v9 = _InterlockedExchange64((volatile __int64 *)a1 + 24, 0LL);
    if ( v9 )
    {
      RGNMEMOBJ::RGNMEMOBJ((__int64)&v10);
      RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v10);
      if ( v10 )
      {
        v6 = RGNOBJ::iComplexity((RGNOBJ *)&v9);
        LOBYTE(v7) = 14;
        v8 = v6;
        if ( (unsigned int)RGNOBJ::bMerge((__int64)&v10, (__int64)&v9, (__int64)&v12, v7) )
        {
          RGNOBJ::vSwap((__int64)&v10, (__int64)&v9);
          v4 = 1;
          if ( v8 == 3 && (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v9) == 2 )
          {
            RGNMEMOBJ::RGNMEMOBJ((__int64)&v11);
            if ( v11 )
            {
              v13 = 0LL;
              v13 = *(_OWORD *)(v9 + 56);
              RGNOBJ::vSet((__int64)&v11, (__int64)&v13);
              RGNOBJ::vDeleteRGNOBJ((__int64)&v9);
              v9 = v11;
            }
          }
        }
      }
      RGNOBJ::vDeleteRGNOBJ((__int64)&v12);
      RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v10);
      if ( !v4 )
      {
        break;
      }
      v5 = v9;
    }
    else
    {
      v5 = (__int64)v12;
      v9 = (__int64)v12;
    }
    if ( v5 )
    {
      a2 = (struct REGION *)_InterlockedExchange64((volatile __int64 *)a1 + 24, v5);
      v9 = 0LL;
      if ( a2 )
      {
        continue;
      }
    }
    break;
  }
  RGNOBJ::vDeleteRGNOBJ((__int64)&v9);
}
