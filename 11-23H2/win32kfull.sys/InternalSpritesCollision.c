/*
 * XREFs of ?InternalSpritesCollision@@YAHPEAUHDEV__@@PEAUHWND__@@PEAUHRGN__@@@Z
 * Callers:
 *     DxgkEngDetectGDIPath
 * Callees:
 *     ??1RGNOBJAPI@@QEAA@XZ
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bOffsetAdd@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?GdiGetSpriteClipRgns@@YAHPEAUHDEV__@@PEAUHRGN__@@@Z
 *     ?GreAddSpriteOverlapPresent@@YAHPEAUHDEV__@@PEAUHWND__@@@Z
 *     ?vLockExclusive@SPRITERANGELOCK@@QEAAXXZ
 *     ?vSpComputeUncoveredRegion@@YAXPEAU_SPRITESTATE@@H@Z
 *     ?vUnlock@SPRITERANGELOCK@@QEAAXXZ
 *     __security_check_cookie
 *     GreDeleteSpriteOverlapPresent
 *     IsDwmActive
 */

__int64 __fastcall InternalSpritesCollision(_QWORD *a1, HWND a2, HRGN a3)
{
  unsigned int v4; // r12d
  HANDLE RectRgn; // rsi
  HANDLE v7; // rdi
  HANDLE v8; // rax
  void *v9; // rcx
  void *v10; // r14
  unsigned int v11; // r13d
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // ebx
  __int64 v15; // r13
  Gre::Base *v16; // rcx
  HANDLE v17; // rax
  unsigned int v18; // eax
  HANDLE hrgn; // [rsp+30h] [rbp-79h]
  _QWORD v22[7]; // [rsp+48h] [rbp-61h] BYREF
  _QWORD v23[7]; // [rsp+80h] [rbp-29h] BYREF
  tagRECT prcl; // [rsp+B8h] [rbp+Fh] BYREF

  v4 = 0;
  RGNOBJAPI::RGNOBJAPI((__int64)v22, (__int64)a3, 0LL, 0LL);
  if ( v22[0] )
  {
    prcl = *(tagRECT *)(a1 + 15);
    ERECTL::bOffsetAdd((ERECTL *)&prcl, (const struct _POINTL *)a1 + 320, 0);
    if ( (unsigned int)RGNOBJ::bInside((__int64)v22, (__int64)&prcl) != 2 )
    {
      RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v22);
      return 0LL;
    }
  }
  RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v22);
  if ( *((_DWORD *)a1 + 34) )
  {
    RectRgn = EngCreateRectRgn(0, 0, 0, 0);
    if ( RectRgn )
    {
      hrgn = EngCreateRectRgn(0, 0, 0, 0);
      v7 = EngCreateRectRgn(0, 0, 0, 0);
      v8 = EngCreateRectRgn(0, 0, 0, 0);
      v9 = hrgn;
      v10 = v8;
      if ( !hrgn )
      {
LABEL_34:
        if ( v7 )
        {
          EngDeleteRgn(v7);
        }
        if ( v10 )
        {
          EngDeleteRgn(v10);
        }
        EngDeleteRgn(RectRgn);
        return v4;
      }
      if ( v7 && v8 )
      {
        v11 = 0;
        if ( EngSetRectRgn(hrgn, *((_DWORD *)a1 + 30), *((_DWORD *)a1 + 31), *((_DWORD *)a1 + 32), *((_DWORD *)a1 + 33)) )
        {
          SPRITERANGELOCK::vLockExclusive((SPRITERANGELOCK *)(a1 + 25));
          if ( *(_DWORD *)(*(_QWORD *)(SGDGetSessionState(v12) + 32) + 8736LL) == 1 && a1[140] )
          {
            vSpComputeUncoveredRegion((struct _SPRITESTATE *)(a1 + 10), 0);
          }
          SPRITERANGELOCK::vUnlock((SPRITERANGELOCK *)(a1 + 25));
          RGNOBJAPI::RGNOBJAPI((__int64)v23, (__int64)RectRgn, 0LL, 0LL);
          RGNOBJAPI::RGNOBJAPI((__int64)v22, (__int64)hrgn, 1LL, 0LL);
          *(_QWORD *)&prcl.left = a1[97];
          if ( v23[0] && v22[0] )
          {
            v11 = RGNOBJAPI::iCombine((__int64)v23, (__int64)v22, (__int64)&prcl, 4LL);
          }
          RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v22);
          RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v23);
          if ( v11 > 1 )
          {
            v14 = 0;
            v15 = *(_QWORD *)(SGDGetSessionState(v13) + 32);
            if ( *(_DWORD *)(v15 + 8736) == 1 )
            {
              EngSetRectRgn(v7, 0, 0, 0, 0);
              if ( !IsDwmActive(v16) )
              {
                GdiGetSpriteClipRgns(a1, (__int64)v7);
              }
              EngGetRgnBox(v7, &prcl);
              if ( !ERECTL::bEmpty((ERECTL *)&prcl) && (unsigned int)EngCombineRgn(v10, RectRgn, v7, 1) > 1 )
              {
                v17 = RectRgn;
                v14 = 1;
                RectRgn = v10;
                v10 = v17;
              }
            }
            v18 = EngOffsetRgn(RectRgn, *((_DWORD *)a1 + 640), *((_DWORD *)a1 + 641));
            v9 = hrgn;
            if ( v18 <= 1 )
            {
              goto LABEL_33;
            }
            if ( (unsigned int)EngCombineRgn(hrgn, RectRgn, a3, 1) > 1 )
            {
              v4 = 1;
            }
            if ( *(_DWORD *)(v15 + 8736) == 1 )
            {
              if ( v4 )
              {
                GreDeleteSpriteOverlapPresent(a1, a2);
              }
              else if ( v14 )
              {
                GreAddSpriteOverlapPresent(a1, a2);
              }
            }
            else
            {
              v4 = 1;
            }
          }
        }
        v9 = hrgn;
      }
LABEL_33:
      EngDeleteRgn(v9);
      goto LABEL_34;
    }
  }
  return v4;
}
