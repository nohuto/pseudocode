/*
 * XREFs of ??0ENUMUNDERLAYS@@QEAA@PEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@@Z
 * Callers:
 *     ?SpAlphaBlend@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3PEAU_BLENDOBJ@@@Z
 *     ?SpBitBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?SpDrawStream@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@KPEAXPEAU_DSSTATE@@@Z
 *     ?SpFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 *     ?SpGradientFill@@YAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_TRIVERTEX@@KPEAXKPEAU_RECTL@@PEAU_POINTL@@K@Z
 *     ?SpLineTo@@YAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@JJJJPEAU_RECTL@@K@Z
 *     ?SpPlgBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_POINTFIX@@PEAU_RECTL@@4K@Z
 *     ?SpStretchBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54K@Z
 *     ?SpStretchBltROP@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54KPEAU_BRUSHOBJ@@K@Z
 *     ?SpStrokeAndFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_LINEATTRS@@4PEAU_POINTL@@KK@Z
 *     ?SpStrokePath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEAU_LINEATTRS@@K@Z
 *     ?SpTextOut@@YAHPEAU_SURFOBJ@@PEAU_STROBJ@@PEAU_FONTOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@K@Z
 *     ?SpTransparentBlt@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3KK@Z
 * Callees:
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ??XERECTL@@QEAAAEAV0@AEBU_RECTL@@@Z
 *     ?bCurrentTlDriverCall@@YAHAEAVPDEVOBJ@@@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bInsideDriverCall@@YAHPEAU_SPRITESTATE@@@Z
 *     ?bRedo@UNDOW32THREADPIDLOCKS@@QEAAHXZ
 *     ?bSpUpdateDeviceSurface@@YAHPEAU_SURFOBJ@@PEAPEAU_CLIPOBJ@@AEAVRGNOBJ@@PEAVECLIPOBJ@@@Z
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?pSpFindInZ@@YAPEAVSPRITE@@PEAV1@PEAU_RECTL@@@Z
 *     ?vLockShared@SPRITERANGELOCK@@QEAAXXZ
 *     ?vSpTlSpriteStateDirectDriverAccess@@YAXPEAU_SPRITESTATE@@H@Z
 *     ?vUndo@UNDOW32THREADPIDLOCKS@@QEAAXXZ
 *     __security_check_cookie
 *     W32GetThreadWin32Thread
 */

ENUMUNDERLAYS *__fastcall ENUMUNDERLAYS::ENUMUNDERLAYS(
        ENUMUNDERLAYS *this,
        struct _SURFOBJ *a2,
        struct _CLIPOBJ *a3,
        struct _RECTL *a4)
{
  char *v8; // r14
  int v9; // esi
  char *v10; // r12
  HDEV hdev; // rdx
  HDEV v12; // rdx
  __int64 v14; // rdx
  __int64 v15; // r8
  Gre::Base *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  DC **v19; // rbx
  __int64 v20; // rdx
  __int128 *v21; // rcx
  __int128 v22; // xmm0
  struct _RECTL *v23; // rbx
  struct _RECTL v24; // xmm0
  struct Gre::Base::SESSION_GLOBALS *v25; // rbx
  int v26; // ebx
  int v27; // ebx
  int v28; // ebx
  int v29; // ebx
  __int64 v30; // rax
  _DWORD *v31; // rcx
  __int64 v32; // r9
  _OWORD *v33; // rdx
  struct _RECTL v34; // xmm0
  __int64 v35; // [rsp+20h] [rbp-49h] BYREF
  __int64 v36; // [rsp+28h] [rbp-41h] BYREF
  __int64 v37; // [rsp+30h] [rbp-39h] BYREF
  HDEV v38; // [rsp+38h] [rbp-31h] BYREF
  __int64 ThreadWin32Thread; // [rsp+40h] [rbp-29h]
  struct Gre::Base::SESSION_GLOBALS *v40; // [rsp+48h] [rbp-21h]
  struct REGION *v41; // [rsp+50h] [rbp-19h] BYREF
  __int64 *v42[3]; // [rsp+58h] [rbp-11h] BYREF
  struct _RECTL v43; // [rsp+70h] [rbp+7h] BYREF

  *((_QWORD *)this + 43) = 0LL;
  v8 = (char *)this + 64;
  *((_QWORD *)this + 46) = 0LL;
  v9 = 1;
  *((_DWORD *)this + 104) = 1;
  v10 = (char *)this + 440;
  *((_DWORD *)this + 94) = 0;
  *((_QWORD *)this + 54) = 0LL;
  *((_QWORD *)this + 62) = 0LL;
  *((_QWORD *)this + 65) = 0LL;
  *((_DWORD *)this + 132) = 0;
  *((_DWORD *)this + 142) = 1;
  *((_QWORD *)this + 73) = 0LL;
  *((_QWORD *)this + 81) = 0LL;
  *((_QWORD *)this + 84) = 0LL;
  *((_DWORD *)this + 170) = 0;
  *((_DWORD *)this + 180) = 1;
  *((_QWORD *)this + 92) = 0LL;
  *((_QWORD *)this + 100) = 0LL;
  *((_QWORD *)this + 103) = 0LL;
  *((_DWORD *)this + 208) = 0;
  *((_DWORD *)this + 218) = 1;
  *((_QWORD *)this + 111) = 0LL;
  hdev = a2->hdev;
  v38 = hdev;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 112) = 0LL;
  *((_QWORD *)this + 1) = a3;
  *((_QWORD *)this + 8) = a3;
  *((_QWORD *)this + 2) = a2;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  if ( !hdev )
  {
    return this;
  }
  v12 = hdev + 20;
  *(_QWORD *)this = v12;
  if ( a2 == *((struct _SURFOBJ **)v12 + 4) )
  {
    v43 = *a4;
    ERECTL::operator*=(&v43.left, (int *)v12 + 10);
    if ( ERECTL::bEmpty((ERECTL *)&v43) )
    {
      goto LABEL_38;
    }
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v35);
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v37);
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v36);
    if ( !v35 || !v37 || !v36 )
    {
      RGNOBJ::vDeleteRGNOBJ((__int64)&v35);
      RGNOBJ::vDeleteRGNOBJ((__int64)&v37);
      RGNOBJ::vDeleteRGNOBJ((__int64)&v36);
      goto LABEL_38;
    }
    RGNOBJ::vSet((__int64)&v37, *(_QWORD *)this + 40LL);
    v14 = v37;
    v15 = *(_QWORD *)this + 40LL;
    *((_QWORD *)this + 32) = v35;
    *((_QWORD *)this + 34) = v36;
    *((_QWORD *)this + 33) = v14;
    XCLIPOBJ::vSetup((__int64)this + 440, v14, v15, 1LL);
  }
  if ( a2 != *(struct _SURFOBJ **)(*(_QWORD *)this + 32LL)
    || (unsigned int)bInsideDriverCall(*(struct _SPRITESTATE **)this) )
  {
    return this;
  }
  *((_DWORD *)this + 21) = bCurrentTlDriverCall((struct PDEVOBJ *)&v38);
  ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  v40 = Gre::Base::Globals(v16);
  if ( ThreadWin32Thread
    && (unsigned int)PDEVOBJ::bAllowShareAccess((__int64)&v38)
    && (*(_DWORD *)(ThreadWin32Thread + 104) || *(_DWORD *)(ThreadWin32Thread + 108)) )
  {
    memset(v42, 0, sizeof(v42));
    UNDOW32THREADPIDLOCKS::vUndo((UNDOW32THREADPIDLOCKS *)v42);
    v25 = v40;
    GreAcquireSemaphoreSharedInternal(*((_QWORD *)v40 + 14));
    EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemSprite", *((_QWORD *)v25 + 14));
    SPRITERANGELOCK::vLockShared((SPRITERANGELOCK *)(*(_QWORD *)this + 120LL));
    if ( !(unsigned int)UNDOW32THREADPIDLOCKS::bRedo(v42) )
    {
      goto LABEL_38;
    }
    if ( *((_DWORD *)this + 21) == 1 )
    {
      v30 = *(_QWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 280);
      *(_OWORD *)((char *)this + 88) = *(_OWORD *)v30;
      *(_OWORD *)((char *)this + 104) = *(_OWORD *)(v30 + 16);
      *(_OWORD *)((char *)this + 120) = *(_OWORD *)(v30 + 32);
      *(_OWORD *)((char *)this + 136) = *(_OWORD *)(v30 + 48);
      *(_OWORD *)((char *)this + 152) = *(_OWORD *)(v30 + 64);
      *(_OWORD *)((char *)this + 168) = *(_OWORD *)(v30 + 80);
      *(_OWORD *)((char *)this + 184) = *(_OWORD *)(v30 + 96);
      *(_OWORD *)((char *)this + 200) = *(_OWORD *)(v30 + 112);
      *(_OWORD *)((char *)this + 216) = *(_OWORD *)(v30 + 128);
      *(_OWORD *)((char *)this + 232) = *(_OWORD *)(v30 + 144);
      *((_QWORD *)this + 31) = *(_QWORD *)(v30 + 160);
    }
    v26 = *(_DWORD *)(*(_QWORD *)this + 92LL);
    *(_DWORD *)(*(_QWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 280) + 4LL) = v26;
    v27 = *(_DWORD *)(*(_QWORD *)this + 96LL);
    *(_DWORD *)(*(_QWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 280) + 8LL) = v27;
    v28 = *(_DWORD *)(*(_QWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 280) + 4LL);
    *(_DWORD *)(*(_QWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 280) + 20LL) = v28;
    v29 = *(_DWORD *)(*(_QWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 280) + 8LL);
    *(_DWORD *)(*(_QWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 280) + 24LL) = v29;
    vSpTlSpriteStateDirectDriverAccess(*(struct _SPRITESTATE **)this, 1);
    **(_DWORD **)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 280) = 1;
  }
  else
  {
    if ( !(unsigned int)PDEVOBJ::bAllowShareAccess((__int64)&v38) )
    {
      GreAcquireSemaphore(*((_QWORD *)v40 + 14));
    }
    LODWORD(a2[1].hsurf) = *(_DWORD *)(*(_QWORD *)this + 92LL);
    a2->iType = *(_WORD *)(*(_QWORD *)this + 96LL);
    *(_DWORD *)(*(_QWORD *)this + 88LL) = 1;
  }
  v17 = *((_QWORD *)this + 34);
  *((_DWORD *)this + 20) = 1;
  v37 = v17;
  if ( !a3 || !a3->iDComplexity )
  {
    v18 = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( a3 || !v18 || (v19 = *(DC ***)(v18 + 312)) == 0LL )
    {
      v24 = *a4;
      v23 = (struct _RECTL *)((char *)this + 32);
      *(_QWORD *)v8 = v10;
      *((struct _RECTL *)this + 2) = v24;
      *(struct _RECTL *)((char *)this + 444) = v24;
      goto LABEL_26;
    }
    v35 = *((_QWORD *)this + 33);
    v41 = XDCOBJ::prgnEffRao(v19);
    if ( (unsigned int)RGNOBJ::bCopy((__int64)&v35, (__int64)&v41) )
    {
      v20 = v35;
      *((_QWORD *)this + 33) = v35;
      if ( (*(_DWORD *)(*((_QWORD *)*v19 + 6) + 40LL) & 0x20000) != 0 )
      {
        LODWORD(v36) = -*((_DWORD *)v38 + 640);
        HIDWORD(v36) = -*((_DWORD *)v38 + 641);
        RGNOBJ::bOffset((__int64)&v35, (__int64)&v36);
        v20 = v35;
      }
      XCLIPOBJ::vSetup((__int64)this + 440, v20, (__int64)&v43, 1LL);
      if ( !ERECTL::bEmpty((ENUMUNDERLAYS *)((char *)this + 444)) )
      {
        v22 = *v21;
        v23 = (struct _RECTL *)((char *)this + 32);
        *(_QWORD *)v8 = v10;
        *((_OWORD *)this + 2) = v22;
LABEL_26:
        if ( (unsigned int)bSpUpdateDeviceSurface(
                             *((struct _SURFOBJ **)this + 2),
                             (struct _CLIPOBJ **)this + 8,
                             (struct RGNOBJ *)&v37,
                             (struct _CLIPOBJ *)((char *)this + 592))
          && *(char **)v8 != v10 )
        {
          v34 = *(struct _RECTL *)(*(_QWORD *)v8 + 4LL);
          *((_QWORD *)this + 34) = v37;
          *v23 = v34;
          *((struct _RECTL *)this + 3) = v34;
          goto LABEL_29;
        }
        goto LABEL_28;
      }
    }
LABEL_38:
    *((_DWORD *)this + 19) = 1;
    return this;
  }
  v31 = *(_DWORD **)this;
  *(_QWORD *)v8 = a3;
  if ( a3->rclBounds.left < v31[10]
    || a3->rclBounds.right > v31[12]
    || a3->rclBounds.top < v31[11]
    || a3->rclBounds.bottom > v31[13] )
  {
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v36);
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v35);
    RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v35);
    if ( !v36
      || !v35
      || (RGNOBJ::vSet((__int64)&v35, *(_QWORD *)this + 40LL),
          LOBYTE(v32) = 8,
          !(unsigned int)RGNOBJ::bMerge((__int64)&v36, *(_QWORD *)v8 + 56LL, (__int64)&v35, v32))
      || (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v36) == 1 )
    {
      RGNOBJ::vDeleteRGNOBJ((__int64)&v36);
      *((_DWORD *)this + 19) = 1;
      RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v35);
      return this;
    }
    XCLIPOBJ::vSetup((__int64)this + 744, v36, (__int64)a4, 1LL);
    *((_QWORD *)this + 35) = v36;
    *(_QWORD *)v8 = (char *)this + 744;
    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v35);
  }
  v23 = (struct _RECTL *)((char *)this + 32);
  if ( !(unsigned int)bSpUpdateDeviceSurface(
                        *((struct _SURFOBJ **)this + 2),
                        (struct _CLIPOBJ **)this + 8,
                        (struct RGNOBJ *)&v37,
                        (struct _CLIPOBJ *)((char *)this + 592)) )
  {
    *((_QWORD *)this + 34) = v37;
    *v23 = (struct _RECTL)xmmword_1C032D750;
    return this;
  }
  v33 = (_OWORD *)(*(_QWORD *)v8 + 4LL);
  *((_OWORD *)this + 3) = *v33;
  v9 = bIntersect((__int64)a4, (__int64)v33, (__int64)this + 32);
LABEL_28:
  *((_QWORD *)this + 34) = v37;
  if ( v9 )
  {
LABEL_29:
    *((_QWORD *)this + 3) = pSpFindInZ(*(struct SPRITE **)(*(_QWORD *)this + 8LL), v23);
  }
  return this;
}
