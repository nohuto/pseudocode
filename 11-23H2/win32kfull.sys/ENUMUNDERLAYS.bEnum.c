/*
 * XREFs of ?bEnum@ENUMUNDERLAYS@@QEAAHPEAPEAU_SURFOBJ@@PEAU_POINTL@@PEAPEAU_CLIPOBJ@@@Z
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
 *     ??0UNDOENGUPDATEDEVICESURFACE@@QEAA@XZ
 *     ??1UNDOENGUPDATEDEVICESURFACE@@QEAA@XZ
 *     ?pSpFindInZ@@YAPEAVSPRITE@@PEAV1@PEAU_RECTL@@@Z
 *     ?vLock@PIDLOCKSPRITEAREA@@QEAAXPEAU_SPRITESTATE@@PEAU_RECTL@@@Z
 *     ?vSpRedrawArea@@YAXPEAU_SPRITESTATE@@PEAU_RECTL@@H@Z
 *     ?vSpTlSpriteStateDirectDriverAccess@@YAXPEAU_SPRITESTATE@@H@Z
 *     ?vUnlock@PIDLOCKSPRITEAREA@@QEAAXXZ
 *     ?vUnlock@SINGLEREADERLOCK@@QEAAXXZ
 *     ?vUnlock@SPRITERANGELOCK@@QEAAXXZ
 *     __security_check_cookie
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall ENUMUNDERLAYS::bEnum(__int64 **this, struct _SURFOBJ **a2, struct _POINTL *a3, struct _CLIPOBJ **a4)
{
  struct _RECTL *v5; // rbx
  char *v6; // r14
  struct _CLIPOBJ **v7; // r13
  __int64 *v10; // rax
  __int64 ThreadWin32Thread; // rbx
  Gre::Base *v13; // rcx
  struct Gre::Base::SESSION_GLOBALS *v14; // r14
  __int64 *v15; // rax
  int v16; // ebx
  int v17; // ebx
  int v18; // ebx
  int v19; // ebx
  struct SPRITE *v20; // rax
  __int64 *v21; // rax
  __int128 v22; // xmm0
  __int64 *v23; // rcx
  __int64 *v24; // r8
  __int64 *v25; // rdx
  __int64 v26; // rdx
  __int128 v27; // xmm1
  __int64 *v28; // rax
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  _OWORD *v36; // rcx
  __int128 v37; // xmm1
  __int128 v38; // xmm0
  __int128 v39; // xmm1
  __int128 v40; // xmm0
  __int128 v41; // xmm1
  __int128 v42; // xmm0
  __int128 v43; // xmm1
  __int128 v44; // xmm0
  __int128 v45; // xmm1
  __int64 *v46; // rax
  __int64 v47; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v48[2]; // [rsp+28h] [rbp-D8h] BYREF
  __int64 *v49; // [rsp+38h] [rbp-C8h] BYREF
  __int64 *v50; // [rsp+40h] [rbp-C0h] BYREF
  __int64 *v51; // [rsp+48h] [rbp-B8h] BYREF
  __int64 *v52; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v53; // [rsp+58h] [rbp-A8h]
  __int128 v54; // [rsp+68h] [rbp-98h]
  __int128 v55; // [rsp+78h] [rbp-88h]
  __int128 v56; // [rsp+88h] [rbp-78h]
  __int128 v57; // [rsp+98h] [rbp-68h]
  __int128 v58; // [rsp+A8h] [rbp-58h]
  __int128 v59; // [rsp+B8h] [rbp-48h]
  __int128 v60; // [rsp+C8h] [rbp-38h]
  __int128 v61; // [rsp+D8h] [rbp-28h]
  __int128 v62; // [rsp+E8h] [rbp-18h]
  __int64 *v63; // [rsp+F8h] [rbp-8h]
  __int128 v64; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v65[3]; // [rsp+110h] [rbp+10h] BYREF

  v5 = (struct _RECTL *)(this + 4);
  v6 = (char *)(this + 112);
  v7 = a4;
  v64 = 0LL;
  if ( this[3] )
  {
    while ( 1 )
    {
      if ( *(_QWORD *)v6 )
      {
        SINGLEREADERLOCK::vUnlock((_KMUTANT **)(*(_QWORD *)v6 + 248LL));
        *(_QWORD *)v6 = 0LL;
      }
      if ( (unsigned int)bIntersect((__int64)(this[3] + 10), (__int64)v5, (__int64)&v64) )
      {
        break;
      }
      SINGLEREADERLOCK::vUnlock((_KMUTANT **)this[3] + 31);
      v20 = pSpFindInZ((struct SPRITE *)this[3][3], v5);
      this[3] = (__int64 *)v20;
      if ( !v20 )
      {
        goto LABEL_2;
      }
    }
    v21 = this[8];
    v22 = v64;
    *((_DWORD *)this + 18) = 1;
    *(_OWORD *)((char *)v21 + 4) = v22;
    *v7 = (struct _CLIPOBJ *)this[8];
    *a2 = (struct _SURFOBJ *)this[3][20];
    *a3 = (struct _POINTL)this[3][21];
    v23 = this[3];
    *(_QWORD *)v6 = v23;
    this[3] = (__int64 *)pSpFindInZ((struct SPRITE *)v23[3], v5);
    return 1LL;
  }
LABEL_2:
  if ( *(_QWORD *)v6 )
  {
    SINGLEREADERLOCK::vUnlock((_KMUTANT **)(*(_QWORD *)v6 + 248LL));
    *(_QWORD *)v6 = 0LL;
  }
  if ( *((_DWORD *)this + 19) )
  {
    goto LABEL_8;
  }
  v10 = this[8];
  if ( !*((_DWORD *)this + 18) )
  {
    *((_DWORD *)this + 19) = 1;
    *v7 = (struct _CLIPOBJ *)v10;
    *a2 = (struct _SURFOBJ *)this[2];
    *a3 = 0LL;
    return 1LL;
  }
  *(_OWORD *)((char *)v10 + 4) = *((_OWORD *)this + 3);
  v24 = this[32];
  if ( v24 && this[33] )
  {
    v25 = this[8];
    if ( *((_BYTE *)v25 + 20) == 3 )
    {
      v48[0] = (*this)[87];
      v47 = (__int64)v24;
      LOBYTE(a4) = 8;
      if ( !(unsigned int)RGNOBJ::bMerge((__int64)&v47, (__int64)(v25 + 7), (__int64)v48, (__int64)a4) )
      {
        RGNOBJ::vSet((__int64)&v47);
      }
      v26 = v47;
      this[32] = (__int64 *)v47;
    }
    else
    {
      v26 = (*this)[87];
    }
    XCLIPOBJ::vSetup((__int64)(this + 36), v26, (__int64)v5, 1LL);
    if ( (unsigned int)bIntersect((__int64)this + 292, (__int64)v5) )
    {
      *((_DWORD *)this + 19) = 1;
      *v7 = (struct _CLIPOBJ *)(this + 36);
      *a2 = (struct _SURFOBJ *)this[2];
      *a3 = 0LL;
      return 1LL;
    }
LABEL_8:
    if ( !*((_DWORD *)this + 20) )
    {
LABEL_9:
      v49 = this[33];
      v50 = this[32];
      v51 = this[34];
      v52 = this[35];
      RGNOBJ::vDeleteRGNOBJ((__int64)&v49);
      RGNOBJ::vDeleteRGNOBJ((__int64)&v50);
      RGNOBJ::vDeleteRGNOBJ((__int64)&v51);
      RGNOBJ::vDeleteRGNOBJ((__int64)&v52);
      return 0LL;
    }
    if ( *((_DWORD *)this + 18) )
    {
      PIDLOCKSPRITEAREA::vLock((PIDLOCKSPRITEAREA *)v65, (struct _SPRITESTATE *)*this, v5);
      if ( v65[0] )
      {
        UNDOENGUPDATEDEVICESURFACE::UNDOENGUPDATEDEVICESURFACE((UNDOENGUPDATEDEVICESURFACE *)v48);
        vSpRedrawArea((struct _SPRITESTATE *)*this, v5, 0);
        UNDOENGUPDATEDEVICESURFACE::~UNDOENGUPDATEDEVICESURFACE((UNDOENGUPDATEDEVICESURFACE *)v48);
      }
      PIDLOCKSPRITEAREA::vUnlock((PIDLOCKSPRITEAREA *)v65);
    }
    ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
    v14 = Gre::Base::Globals(v13);
    v47 = **this;
    if ( ThreadWin32Thread
      && (unsigned int)PDEVOBJ::bAllowShareAccess((__int64)&v47)
      && (*(_DWORD *)(ThreadWin32Thread + 104) || *(_DWORD *)(ThreadWin32Thread + 108)) )
    {
      v16 = *((_DWORD *)*this + 25);
      *(_DWORD *)(*(_QWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 280) + 12LL) = v16;
      v17 = *((_DWORD *)*this + 26);
      *(_DWORD *)(*(_QWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 280) + 16LL) = v17;
      v18 = *(_DWORD *)(*(_QWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 280) + 12LL);
      *(_DWORD *)(*(_QWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 280) + 20LL) = v18;
      v19 = *(_DWORD *)(*(_QWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 280) + 16LL);
      *(_DWORD *)(*(_QWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 280) + 24LL) = v19;
      vSpTlSpriteStateDirectDriverAccess((struct _SPRITESTATE *)*this, 0);
      **(_DWORD **)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 280) = 0;
      if ( *((_DWORD *)this + 21) == 1 )
      {
        v27 = *(_OWORD *)(this + 13);
        v53 = *(_OWORD *)(this + 11);
        v28 = this[31];
        v29 = *(_OWORD *)(this + 15);
        v54 = v27;
        v30 = *(_OWORD *)(this + 17);
        v55 = v29;
        v31 = *(_OWORD *)(this + 19);
        v56 = v30;
        v32 = *(_OWORD *)(this + 21);
        v57 = v31;
        v33 = *(_OWORD *)(this + 23);
        v58 = v32;
        v34 = *(_OWORD *)(this + 27);
        v59 = v33;
        v60 = *(_OWORD *)(this + 25);
        v35 = *(_OWORD *)(this + 29);
        v61 = v34;
        v62 = v35;
        v63 = v28;
        v36 = *(_OWORD **)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 280);
        v37 = v54;
        *v36 = v53;
        v38 = v55;
        v36[1] = v37;
        v39 = v56;
        v36[2] = v38;
        v40 = v57;
        v36[3] = v39;
        v41 = v58;
        v36[4] = v40;
        v42 = v59;
        v36[5] = v41;
        v43 = v60;
        v36[6] = v42;
        v36 += 8;
        v44 = v61;
        *(v36 - 1) = v43;
        v45 = v62;
        v46 = v63;
        *v36 = v44;
        v36[1] = v45;
        *((_QWORD *)v36 + 4) = v46;
      }
      SPRITERANGELOCK::vUnlock((SPRITERANGELOCK *)(*this + 15));
    }
    else
    {
      *((_DWORD *)this[2] + 22) = *((_DWORD *)*this + 25);
      *((_WORD *)this[2] + 38) = *((_WORD *)*this + 52);
      *((_DWORD *)*this + 22) = 0;
      if ( (unsigned int)PDEVOBJ::bAllowShareAccess((__int64)&v47) )
      {
        goto LABEL_16;
      }
    }
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemSprite", *((_QWORD *)v14 + 14));
    GreReleaseSemaphoreInternal(*((_QWORD *)v14 + 14));
LABEL_16:
    v15 = this[8];
    if ( v15 )
    {
      *(_OWORD *)((char *)v15 + 4) = *((_OWORD *)this + 3);
    }
    goto LABEL_9;
  }
  return 0LL;
}
