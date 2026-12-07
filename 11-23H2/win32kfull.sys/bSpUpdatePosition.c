/*
 * XREFs of ?bSpUpdatePosition@@YAHPEAVSPRITE@@PEAU_POINTL@@HH@Z
 * Callers:
 *     ?bSpUpdatePosition@@YAHPEAVSPRITE@@PEAU_POINTL@@HH@Z
 *     ?bSpUpdateSprite@@YAHPEAVSPRITE@@PEAUHDC__@@PEAU_POINTL@@PEAUtagSIZE@@12KPEAU_BLENDFUNCTION@@KPEAU_RECTL@@@Z
 *     ?GdiMovePointer@@YAXPEAU_SURFOBJ@@JJPEAU_RECTL@@H@Z
 *     ?GdiSetPointerShape@@YAKPEAU_SURFOBJ@@00PEAU_XLATEOBJ@@JJJJPEAU_RECTL@@K@Z
 *     ?pSpConvertSpriteFromMeta@@YAPEAVSPRITE@@PEAUHDEV__@@0PEAU_METASPRITE@@@Z
 *     ?pSpConvertSpriteToMeta@@YAPEAU_METASPRITE@@PEAUHDEV__@@0PEAVSPRITE@@@Z
 *     ?pSpHintSpriteShape@@YAHPEAVSPRITE@@PEAUHBITMAP__@@H@Z
 *     ?pSpTransferMetaSprite@@YAPEAU_METASPRITE@@PEAUHDEV__@@0PEAU1@@Z
 *     ?pSpTransferSprite@@YAPEAVSPRITE@@PEAUHDEV__@@PEAV1@@Z
 *     ?vSpDeleteSprite@@YAXPEAVSPRITE@@@Z
 *     ?vSpHideSprites@@YAXPEAUHDEV__@@H@Z
 *     ?vSpUpdateSpriteVisRgn@@YAXPEAUHDEV__@@K@Z
 * Callees:
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?bSpUpdatePosition@@YAHPEAVSPRITE@@PEAU_POINTL@@HH@Z
 *     ?psoSpCreateSurface@@YAPEAU_SURFOBJ@@PEAU_SPRITESTATE@@KJJH@Z
 *     ?SpBitBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 *     ?vSpBigUnderlayCopy@@YAXPEAU_SPRITESTATE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@@Z
 *     ?vSpCheckForWndobjOverlap@@YAXPEAU_SPRITESTATE@@PEAU_RECTL@@1@Z
 *     ?vSpComputeSpriteRanges@@YAXPEAU_SPRITESTATE@@@Z
 *     ?vSpDeleteSurface@@YAXPEAU_SURFOBJ@@@Z
 *     ?vSpDirectDriverAccess@@YAXPEAU_SPRITESTATE@@H@Z
 *     ?vSpHook@@YAXPEAU_SPRITESTATE@@@Z
 *     ?vSpOrderInY@@YAXPEAVSPRITE@@@Z
 *     ?vSpRedrawArea@@YAXPEAU_SPRITESTATE@@PEAU_RECTL@@H@Z
 *     ?vSpRedrawUncoveredArea@@YAXPEAVSPRITE@@PEAU_RECTL@@@Z
 *     ?vSpRemoveAllSpriteOverlapPresents@@YAXPEAUHDEV__@@@Z
 *     ?vSpSmallUnderlayCopy@@YAXPEAVSPRITE@@PEAU_POINTL@@PEAU_SURFOBJ@@12JJPEAU_RECTL@@3@Z
 *     ?vSpUnhook@@YAXPEAU_SPRITESTATE@@@Z
 *     __security_check_cookie
 *     GreClientRgnUpdated
 *     GreClientRgnUpdatedStable
 */

__int64 __fastcall bSpUpdatePosition(struct SPRITE *a1, struct _POINTL *a2, int a3, int a4)
{
  __int64 v4; // r14
  __int64 v5; // r12
  unsigned int v9; // r13d
  struct Gre::Base::SESSION_GLOBALS *v10; // rsi
  int v11; // ecx
  LONG x; // edx
  LONG y; // r8d
  LONG v14; // ecx
  int v15; // ebx
  __int64 v16; // r8
  LONG v17; // eax
  int v18; // ecx
  __int64 v20; // rdx
  __int64 v21; // r10
  __int64 v22; // rdi
  __int64 v23; // rdx
  __int64 v24; // rax
  struct _XLATEOBJ *v25; // rsi
  __int64 v26; // r9
  int v27; // r8d
  __int64 v28; // rcx
  __int64 v29; // rax
  int v30; // ecx
  __int64 v31; // rax
  __int64 v32; // rbx
  int v33; // ecx
  Gre::Base *v34; // rcx
  int v35; // esi
  int v36; // edi
  struct _SURFOBJ *v37; // r11
  int v38; // esi
  _DWORD *v39; // rcx
  int v40; // r8d
  int v41; // r9d
  int v42; // edi
  _DWORD *v43; // rdx
  unsigned int v44; // r9d
  unsigned int v45; // r8d
  struct _SURFOBJ *Surface; // rax
  struct _SURFOBJ *v47; // rbx
  struct _POINTL *v48; // rdi
  LONG left; // ecx
  LONG top; // edx
  struct _POINTL v51; // rax
  struct _RECTL v52; // xmm0
  int v53; // r9d
  int v54; // edx
  struct _POINTL v55; // rax
  int v56; // ecx
  bool v57; // dl
  __int64 v58; // rsi
  __int64 v59; // rdi
  __int64 v60; // rbx
  LONG v61; // r14d
  LONG v62; // eax
  bool v63; // zf
  __int64 v64; // rcx
  unsigned int v65; // r10d
  unsigned int v66; // r9d
  struct SPRITE **v67; // rdx
  LONG v68; // ecx
  struct Gre::Base::SESSION_GLOBALS *v69; // rax
  int v70; // eax
  bool v71; // [rsp+60h] [rbp-A0h]
  struct _POINTL v72; // [rsp+68h] [rbp-98h] BYREF
  struct _POINTL v73; // [rsp+70h] [rbp-90h] BYREF
  struct _POINTL v74; // [rsp+78h] [rbp-88h] BYREF
  int v75; // [rsp+80h] [rbp-80h]
  int v76; // [rsp+84h] [rbp-7Ch]
  struct _CLIPOBJ *v77; // [rsp+88h] [rbp-78h] BYREF
  __int64 v78; // [rsp+90h] [rbp-70h]
  _QWORD v79[2]; // [rsp+98h] [rbp-68h] BYREF
  struct _POINTL *v80; // [rsp+A8h] [rbp-58h]
  struct Gre::Base::SESSION_GLOBALS *v81; // [rsp+B0h] [rbp-50h]
  __int64 v82; // [rsp+B8h] [rbp-48h]
  struct _RECTL si128; // [rsp+C0h] [rbp-40h] BYREF
  struct _RECTL v84; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v85[4]; // [rsp+E0h] [rbp-20h] BYREF
  char v86[52]; // [rsp+E4h] [rbp-1Ch] BYREF
  __int64 v87; // [rsp+118h] [rbp+18h]
  __int64 v88; // [rsp+130h] [rbp+30h]
  int v89; // [rsp+138h] [rbp+38h]
  int v90; // [rsp+160h] [rbp+60h]
  __int64 v91; // [rsp+170h] [rbp+70h]

  v4 = *((_QWORD *)a1 + 14);
  v5 = *((_QWORD *)a1 + 2);
  v84 = 0LL;
  v78 = v4;
  v75 = a4;
  v80 = a2;
  v9 = 1;
  v81 = Gre::Base::Globals(a1);
  v10 = v81;
  if ( a2 )
  {
    v11 = *((_DWORD *)a1 + 26) - *((_DWORD *)a1 + 24);
    *((_DWORD *)a1 + 28) = a2->x;
    *((_DWORD *)a1 + 29) = a2->y;
    x = a2->x;
    y = a2->y;
    si128.right = a2->x + v11;
    v14 = y + *((_DWORD *)a1 + 27) - *((_DWORD *)a1 + 25);
    si128.left = x;
    si128.bottom = v14;
    si128.top = y;
  }
  else
  {
    si128.bottom = 0x80000000;
  }
  if ( (*(_DWORD *)a1 & 0x11) != 0 || !(unsigned int)bIntersect(v5 + 40, (__int64)&si128, (__int64)&si128) )
  {
    v15 = 0;
    si128 = (struct _RECTL)_mm_load_si128((const __m128i *)&_xmm);
  }
  else
  {
    v15 = 32;
  }
  v16 = *(_QWORD *)(SGDGetSessionState() + 32);
  v17 = *(_DWORD *)a1;
  v18 = *(_DWORD *)a1 & 0x20;
  v82 = v16;
  v73.x = v17;
  v76 = v18;
  if ( v15 == v18 )
  {
    if ( si128.left == *((_DWORD *)a1 + 20)
      && si128.top == *((_DWORD *)a1 + 21)
      && si128.right == *((_DWORD *)a1 + 22)
      && si128.bottom == *((_DWORD *)a1 + 23) )
    {
      if ( *((_DWORD *)a1 + 1) == 2 && *(_QWORD *)(v16 + 23664) )
      {
        vSpCheckForWndobjOverlap((struct _SPRITESTATE *)v5, (struct _RECTL *)a1 + 5, (struct _RECTL *)a1 + 5);
      }
      goto LABEL_13;
    }
    v17 = v73.x;
  }
  if ( v18 )
  {
    *(_DWORD *)a1 = v17 & 0xFFFFFFDF;
    --*(_DWORD *)(v5 + 56);
  }
  if ( *((_QWORD *)a1 + 20) )
  {
    if ( !a3 )
    {
      vSpRedrawUncoveredArea(a1, &si128);
      goto LABEL_52;
    }
  }
  else if ( !a3 )
  {
    goto LABEL_52;
  }
  v88 = 0LL;
  v89 = 0;
  v91 = 0LL;
  v87 = 0LL;
  v20 = *((_QWORD *)a1 + 23);
  v90 = 1;
  if ( v20 )
  {
    XCLIPOBJ::vSetup((__int64)v85, v20, (__int64)a1 + 80, 0LL);
    v77 = (struct _CLIPOBJ *)v85;
    if ( ERECTL::bEmpty((ERECTL *)v86) )
    {
      goto LABEL_52;
    }
  }
  else
  {
    v77 = 0LL;
  }
  if ( *((_QWORD *)a1 + 16) )
  {
    if ( *((_DWORD *)a1 + 56) == 3 && !*((_BYTE *)a1 + 231) || *((_DWORD *)a1 + 1) == 1 )
    {
      vSpRedrawArea((struct _SPRITESTATE *)v5, (struct _RECTL *)a1 + 5, 1);
      goto LABEL_51;
    }
    vSpDirectDriverAccess((struct _SPRITESTATE *)v5, 0);
    v21 = *(_QWORD *)(v5 + 32);
    v22 = 0LL;
    v23 = *((_QWORD *)a1 + 16);
    v24 = *((_QWORD *)v10 + 750);
    v25 = 0LL;
    v26 = *((_QWORD *)a1 + 18);
    v79[0] = 0LL;
    v27 = *(_DWORD *)(v23 + 72);
    v28 = *(_QWORD *)(v21 + 104);
    v72 = 0LL;
    if ( *(_DWORD *)(v21 + 72) != v27 || (*(_DWORD *)a1 & 0x40) != 0 )
    {
      if ( !(unsigned int)EXLATEOBJ::bInitXlateObj((Gre::Base *)&v72, 0LL, 0, v26, v28, v24, v24, 0, 0, 0, 0) )
      {
LABEL_50:
        vSpDirectDriverAccess((struct _SPRITESTATE *)v5, 1);
        EXLATEOBJ::vAltUnlock((Gre::Base **)&v72);
        SURFREFVIEW::bUnMap((__int64)v79);
LABEL_51:
        GreClientRgnUpdated(0LL);
        GreClientRgnUpdatedStable(v34);
        goto LABEL_52;
      }
      v25 = (struct _XLATEOBJ *)v72;
    }
    if ( (unsigned int)SURFREFVIEW::bMap((__int64)v79, *((_QWORD *)a1 + 16)) )
    {
      v74.x = *((_DWORD *)a1 + 20) - v4;
      v74.y = *((_DWORD *)a1 + 21) - HIDWORD(v78);
      v29 = *(_QWORD *)(v5 + 32);
      if ( v29 )
      {
        v30 = *(_DWORD *)(v29 + 88);
        if ( (v30 & 0x80004000) != 0 && (v30 & 0x200) == 0 )
        {
          v22 = v29 - 24;
          GreLockDisplayDevice(*(_QWORD *)(v29 - 24 + 48));
        }
      }
      v31 = *((_QWORD *)a1 + 16);
      v32 = 0LL;
      if ( v31 )
      {
        v33 = *(_DWORD *)(v31 + 88);
        if ( (v33 & 0x80004000) != 0 && (v33 & 0x200) == 0 )
        {
          v32 = v31 - 24;
          GreLockDisplayDevice(*(_QWORD *)(v31 - 24 + 48));
        }
      }
      SpBitBlt(
        *(struct _SURFOBJ **)(v5 + 32),
        *((struct _SURFOBJ **)a1 + 16),
        0LL,
        v77,
        v25,
        (struct _RECTL *)a1 + 5,
        &v74,
        0LL,
        0LL,
        0LL,
        0xCCCCu);
      if ( v32 )
      {
        GreUnlockDisplayDevice(*(_QWORD *)(v32 + 48));
      }
      if ( v22 )
      {
        GreUnlockDisplayDevice(*(_QWORD *)(v22 + 48));
      }
    }
    goto LABEL_50;
  }
LABEL_52:
  v35 = si128.bottom - si128.top;
  v36 = si128.right - si128.left;
  if ( si128.right == si128.left )
  {
    if ( v75 == 1 && *(_DWORD *)(v5 + 56) == v36 && *(_DWORD *)(v5 + 1080) != v36 )
    {
      vSpUnhook((struct _SPRITESTATE *)v5);
    }
  }
  else
  {
    *(_DWORD *)a1 |= 0x20u;
    ++*(_DWORD *)(v5 + 56);
    if ( v75 == 1 && !*(_DWORD *)(v5 + 1080) )
    {
      vSpHook((struct _SPRITESTATE *)v5);
    }
    v37 = (struct _SURFOBJ *)*((_QWORD *)a1 + 20);
    if ( v37 && v36 <= v37->sizlBitmap.cx && v35 <= v37->sizlBitmap.cy )
    {
      if ( si128.left < *((_DWORD *)a1 + 20)
        || si128.top < *((_DWORD *)a1 + 21)
        || si128.right > *((_DWORD *)a1 + 22)
        || si128.bottom > *((_DWORD *)a1 + 23) )
      {
        v38 = *((_DWORD *)a1 + 52);
        v39 = (_DWORD *)((char *)a1 + 216);
        v40 = 0;
        v41 = 0;
        if ( si128.left >= v38 )
        {
          if ( si128.right > *v39 )
          {
            v40 = si128.right - *v39;
          }
        }
        else
        {
          v40 = si128.left - v38;
        }
        v42 = *((_DWORD *)a1 + 53);
        v43 = (_DWORD *)((char *)a1 + 220);
        if ( si128.top >= v42 )
        {
          if ( si128.bottom > *v43 )
          {
            v41 = si128.bottom - *v43;
          }
        }
        else
        {
          v41 = si128.top - v42;
        }
        *v39 += v40;
        *v43 += v41;
        *((_DWORD *)a1 + 52) = v38 + v40;
        *((_DWORD *)a1 + 53) = v42 + v41;
        *((_DWORD *)a1 + 42) = -(v38 + v40);
        *((_DWORD *)a1 + 43) = -(v42 + v41);
        vSpSmallUnderlayCopy(
          a1,
          (struct _POINTL *)a1 + 21,
          v37,
          (struct _POINTL *)a1 + 21,
          v37,
          v40,
          v41,
          &si128,
          (struct _RECTL *)a1 + 5);
      }
    }
    else
    {
      v44 = v35;
      v45 = v36;
      if ( v35 <= *((_DWORD *)a1 + 45) )
      {
        v44 = *((_DWORD *)a1 + 45);
      }
      if ( v36 <= *((_DWORD *)a1 + 44) )
      {
        v45 = *((_DWORD *)a1 + 44);
      }
      Surface = psoSpCreateSurface((struct _SPRITESTATE *)v5, 0, v45, v44);
      v47 = Surface;
      if ( !Surface )
      {
        v9 = 0;
        bSpUpdatePosition(a1, 0LL, 0, 0);
        goto LABEL_13;
      }
      Surface->fjBitmap |= 4u;
      v72.x = -si128.left;
      v72.y = -si128.top;
      if ( v36 > 128 || v35 > 128 )
      {
        vSpBigUnderlayCopy((struct _SPRITESTATE *)v5, &v72, Surface, &si128);
        v48 = (struct _POINTL *)((char *)a1 + 168);
      }
      else
      {
        v48 = (struct _POINTL *)((char *)a1 + 168);
        vSpSmallUnderlayCopy(
          a1,
          &v72,
          Surface,
          (struct _POINTL *)a1 + 21,
          *((struct _SURFOBJ **)a1 + 20),
          0,
          0,
          &si128,
          (struct _RECTL *)a1 + 5);
      }
      vSpDeleteSurface(*((struct _SURFOBJ **)a1 + 20));
      left = si128.left;
      top = si128.top;
      v51 = v72;
      *((_DWORD *)a1 + 52) = si128.left;
      *v48 = v51;
      *((_QWORD *)a1 + 20) = v47;
      *((_DWORD *)a1 + 53) = top;
      *((_DWORD *)a1 + 54) = v47->sizlBitmap.cx + left;
      *((_DWORD *)a1 + 55) = top + v47->sizlBitmap.cy;
    }
  }
  v74 = 0LL;
  v52 = (struct _RECTL)*((_OWORD *)a1 + 5);
  v53 = *(_DWORD *)a1;
  v54 = v76 != 0;
  v55 = (struct _POINTL)*((_QWORD *)a1 + 24);
  v56 = (*(_DWORD *)a1 >> 5) & 1;
  v72 = v55;
  v84 = v52;
  *((struct _RECTL *)a1 + 5) = si128;
  if ( v56 == v54 )
  {
    if ( !*(_QWORD *)&v55 || (v73.x & (unsigned __int8)v53 & 0x20) == 0 )
    {
      goto LABEL_122;
    }
    v64 = *((_QWORD *)a1 + 1);
    if ( v64 )
    {
      v65 = *(_DWORD *)(v64 + 20);
      v66 = 0;
      if ( v65 )
      {
        v67 = (struct SPRITE **)(v64 + 24);
        while ( *v67 == a1 || (*(_DWORD *)*v67 & 0x20) == 0 )
        {
          ++v66;
          ++v67;
          if ( v66 >= v65 )
          {
            goto LABEL_117;
          }
        }
        v79[0] = v4;
        RGNOBJ::vSet((__int64)&v72, (__int64)a1 + 96);
        RGNOBJ::bOffset((__int64)&v72, (__int64)v79);
        v55 = v72;
      }
    }
LABEL_117:
    if ( !*(_QWORD *)&v55 )
    {
      goto LABEL_122;
    }
    v68 = v80->y - HIDWORD(v78);
    v74.x = v80->x - v4;
    v74.y = v68;
    if ( v74.x )
    {
      goto LABEL_121;
    }
    v63 = v68 == 0;
  }
  else
  {
    v57 = (v73.x & 0x20) == 0 && (v53 & 0x20) != 0;
    v71 = v57;
    if ( !*(_QWORD *)&v55 )
    {
      v58 = *((_QWORD *)a1 + 1);
      if ( v58 )
      {
        if ( v57 )
        {
          v59 = 0LL;
          if ( *(_DWORD *)(v58 + 20) )
          {
            do
            {
              v60 = *(_QWORD *)(v58 + 8 * v59 + 24);
              if ( (struct SPRITE *)v60 != a1 )
              {
                v79[0] = *(_QWORD *)(v60 + 192);
                if ( v79[0] )
                {
                  RGNMEMOBJ::RGNMEMOBJ((__int64)&v73);
                  if ( *(_QWORD *)&v73 && (unsigned int)RGNOBJ::bCopy((__int64)&v73, (__int64)v79) )
                  {
                    LODWORD(v77) = -*(_DWORD *)(v60 + 112);
                    HIDWORD(v77) = -*(_DWORD *)(v60 + 116);
                    RGNOBJ::bOffset((__int64)&v73, (__int64)&v77);
                    v55 = v73;
                    *((struct _POINTL *)a1 + 24) = v73;
                    v72 = v55;
                    goto LABEL_101;
                  }
                  RGNOBJ::vDeleteRGNOBJ((__int64)&v73);
                }
              }
              v59 = (unsigned int)(v59 + 1);
            }
            while ( (unsigned int)v59 < *(_DWORD *)(v58 + 20) );
            v55 = v72;
LABEL_101:
            v57 = v71;
          }
        }
      }
      if ( !*(_QWORD *)&v55 )
      {
        goto LABEL_122;
      }
    }
    if ( v57 )
    {
      v61 = v80->x;
      v62 = v80->y;
    }
    else
    {
      v61 = -(int)v4;
      v62 = -HIDWORD(v78);
    }
    v74.y = v62;
    v74.x = v61;
    if ( v61 )
    {
      goto LABEL_121;
    }
    v63 = v62 == 0;
  }
  if ( !v63 )
  {
LABEL_121:
    RGNOBJ::bOffset((__int64)&v72, (__int64)&v74);
  }
LABEL_122:
  v69 = v81;
  *(_DWORD *)(v5 + 116) = 0;
  ++*((_DWORD *)v69 + 1620);
  vSpOrderInY(a1);
  if ( *(_QWORD *)(v82 + 23664) )
  {
    vSpCheckForWndobjOverlap((struct _SPRITESTATE *)v5, &si128, &v84);
  }
  if ( !*(_DWORD *)(v5 + 116) )
  {
    vSpComputeSpriteRanges((struct _SPRITESTATE *)v5);
  }
  vSpRemoveAllSpriteOverlapPresents(*(Gre::Base **)v5);
LABEL_13:
  if ( v75 == 1 )
  {
    v70 = *(_DWORD *)(v5 + 1080);
    if ( *(_DWORD *)(v5 + 56) )
    {
      if ( !v70 )
      {
        vSpHook((struct _SPRITESTATE *)v5);
      }
    }
    else if ( v70 )
    {
      vSpUnhook((struct _SPRITESTATE *)v5);
    }
  }
  return v9;
}
