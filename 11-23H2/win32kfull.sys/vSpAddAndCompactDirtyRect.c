/*
 * XREFs of ?vSpAddAndCompactDirtyRect@@YAXPEAVSPRITE@@VERECTL@@@Z
 * Callers:
 *     ?bSpUpdateSprite@@YAHPEAVSPRITE@@PEAUHDC__@@PEAU_POINTL@@PEAUtagSIZE@@12KPEAU_BLENDFUNCTION@@KPEAU_RECTL@@@Z
 *     ?GdiHintSpriteShape@@YAHPEAUHDEV__@@PEAUHWND__@@PEAUHBITMAP__@@HH@Z
 * Callees:
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?vSpAddAndCompactDirtyRegion@@YAXPEAVSPRITE@@PEAVREGION@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall vSpAddAndCompactDirtyRect(volatile __int64 *a1, struct _RECTL *a2)
{
  int v4; // esi
  _DWORD *v5; // rdx
  struct REGION *v6; // rdx
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // r9
  int v11; // edi
  _DWORD *v12; // [rsp+20h] [rbp-40h] BYREF
  __int64 v13; // [rsp+28h] [rbp-38h] BYREF
  __int64 v14; // [rsp+30h] [rbp-30h] BYREF
  __int64 v15; // [rsp+38h] [rbp-28h] BYREF
  _DWORD *v16; // [rsp+40h] [rbp-20h] BYREF
  __int128 v17; // [rsp+48h] [rbp-18h] BYREF

  Gre::Base::Globals((Gre::Base *)a1);
  v4 = 0;
  v5 = (_DWORD *)_InterlockedExchange64(a1 + 24, 0LL);
  v12 = v5;
  if ( v5 )
  {
    if ( v5[12] == 56 && v5[14] <= a2->left && v5[16] >= a2->right && v5[15] <= a2->top && v5[17] >= a2->bottom )
    {
      v6 = (struct REGION *)_InterlockedExchange64(a1 + 24, (__int64)v5);
      v12 = 0LL;
      goto LABEL_8;
    }
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v14);
    RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v14);
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v13);
    RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v13);
    if ( v14 )
    {
      if ( v13 )
      {
        RGNOBJ::vSet((__int64)&v13, (__int64)a2);
        v9 = RGNOBJ::iComplexity((RGNOBJ *)&v12);
        LOBYTE(v10) = 14;
        v11 = v9;
        if ( (unsigned int)RGNOBJ::bMerge((__int64)&v14, (__int64)&v12, (__int64)&v13, v10) )
        {
          RGNOBJ::vSwap((__int64)&v14, (__int64)&v12);
          v4 = 1;
          if ( v11 == 3 && (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v12) == 2 )
          {
            RGNMEMOBJ::RGNMEMOBJ((__int64)&v16);
            if ( v16 )
            {
              v17 = 0LL;
              v17 = *(_OWORD *)(v12 + 14);
              RGNOBJ::vSet((__int64)&v16, (__int64)&v17);
              RGNOBJ::vDeleteRGNOBJ((__int64)&v12);
              v12 = v16;
            }
          }
        }
      }
    }
    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v13);
    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v14);
    v8 = (__int64)v12;
  }
  else
  {
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v15);
    if ( !v15 )
    {
      return RGNOBJ::vDeleteRGNOBJ((__int64)&v12);
    }
    RGNOBJ::vSet((__int64)&v15, (__int64)a2);
    v8 = v15;
    v4 = 1;
    v12 = (_DWORD *)v15;
  }
  if ( !v4 || !v8 )
  {
    return RGNOBJ::vDeleteRGNOBJ((__int64)&v12);
  }
  v6 = (struct REGION *)_InterlockedExchange64(a1 + 24, v8);
  v12 = 0LL;
LABEL_8:
  if ( v6 )
  {
    vSpAddAndCompactDirtyRegion((struct SPRITE *)a1, v6);
  }
  return RGNOBJ::vDeleteRGNOBJ((__int64)&v12);
}
