/*
 * XREFs of ?vSpComposite@@YAXPEAVSPRITE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@@Z
 * Callers:
 *     ?bSpPtInSprite@@YAHPEAVSPRITE@@HH@Z
 *     ?bSpUpdateSprite@@YAHPEAVSPRITE@@PEAUHDC__@@PEAU_POINTL@@PEAUtagSIZE@@12KPEAU_BLENDFUNCTION@@KPEAU_RECTL@@@Z
 *     ?vSpRedrawArea@@YAXPEAU_SPRITESTATE@@PEAU_RECTL@@H@Z
 *     ?vSpRedrawAreaExMirror@@YAXPEAU_SPRITESTATE@@PEAU_RECTL@@@Z
 *     ?vSpRedrawSprite@@YAXPEAVSPRITE@@@Z
 *     ?vSpRedrawUncoveredArea@@YAXPEAVSPRITE@@PEAU_RECTL@@@Z
 * Callees:
 *     ??1ECLIPOBJTMPIFNEEDED@@QEAA@XZ
 *     ?bAllowShareAccess@@YAHPEAU_SURFOBJ@@@Z
 *     ?bConcurrent@@YAHPEAU_SPRITESTATE@@@Z
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?bSearchCache@EXLATEOBJ@@QEAAHVXEPALOBJ@@000KKKK@Z
 *     ?CreateXlateObject@@YAPEAVXLATE@@PEAXJVXEPALOBJ@@111KKKK@Z
 *     ?INVOKEOFFCOPYBITS@@YAHPEAU_POINTL@@PEAU_SURFOBJ@@01PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@0@Z
 *     ?vAddToCache@EXLATEOBJ@@QEAAXVXEPALOBJ@@000@Z
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 *     ?vSetup@ECLIPOBJTMPIFNEEDED@@QEAAXHPEAVREGION@@AEAVERECTL@@H@Z
 *     ?vSpAddAndCompactDirtyRegion@@YAXPEAVSPRITE@@PEAVREGION@@@Z
 *     ?vSpDeletePerPixelAlphaFromColorKey@@YAXPEAU_SURFOBJ@@KPEAU_RECTL@@PEAE@Z
 *     ?vSpDrawCursor@@YAXPEAVSPRITE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@1@Z
 *     ?vSpUpdatePerPixelAlphaFromColorKey@@YAXPEAU_SURFOBJ@@KPEAU_RECTL@@PEAPEAE@Z
 *     __security_check_cookie
 *     OffAlphaBlend
 *     OffBitBlt
 *     OffTransparentBlt
 *     W32GetThreadWin32Thread
 */

void __fastcall vSpComposite(struct SPRITE *a1, struct _POINTL *a2, struct _SURFOBJ *a3, struct _RECTL *a4)
{
  struct Gre::Base::SESSION_GLOBALS *v7; // rax
  __int64 *v8; // rcx
  struct Gre::Base::SESSION_GLOBALS *v9; // r15
  __int64 v10; // rcx
  int v11; // ecx
  struct REGION *v12; // rbx
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 *v16; // r8
  int v17; // edx
  int v18; // ecx
  __int64 v19; // r14
  unsigned int v20; // ebx
  unsigned __int64 v21; // rcx
  __int64 v22; // rdi
  __int64 v23; // rbx
  __int64 v24; // r15
  __int64 v25; // rdi
  __int64 v26; // rax
  int v27; // edx
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rax
  __int64 v31; // rdi
  int v32; // ecx
  PVOID *v33; // rbx
  int v34; // eax
  Gre::Base *v35; // rcx
  signed int cEntries; // eax
  struct REGION *v37; // rdi
  struct _SPRITESTATE *v38; // rcx
  int v39; // eax
  __int64 v40; // rax
  __int64 v41; // rax
  struct _XLATEOBJ *XlateObject; // rax
  __int64 v43; // rdx
  __int64 v44; // rax
  int v45; // ecx
  int v46; // ecx
  int v47; // eax
  int v48; // esi
  __int64 v49; // r14
  BOOL (__stdcall *v50)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, ULONG, ULONG); // rcx
  __int64 v51; // rcx
  __int64 v52; // rdi
  PVOID *v53; // rbx
  int v54; // eax
  __int64 v55; // rdi
  BOOL (__stdcall *v56)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4); // rcx
  __int64 v57; // rdx
  int v58; // eax
  int v59; // r14d
  struct _RECTL v60; // xmm6
  __int64 v61; // rax
  __int64 v62; // rbx
  int v63; // ecx
  PVOID *p_pvScan0; // rdi
  int hsurf; // eax
  __int64 v66; // rsi
  BOOL (__stdcall *v67)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, BLENDOBJ *); // rcx
  int v68; // edx
  struct _SURFOBJ *v69; // rcx
  __int64 *v70; // rbx
  struct _RECTL *v71; // [rsp+38h] [rbp-D0h]
  struct _POINTL *v72; // [rsp+40h] [rbp-C8h]
  __int64 v73; // [rsp+48h] [rbp-C0h]
  struct _XLATEOBJ *v74; // [rsp+78h] [rbp-90h] BYREF
  __int64 *v75; // [rsp+80h] [rbp-88h]
  struct _RECTL *v76; // [rsp+88h] [rbp-80h]
  struct _POINTL v77; // [rsp+90h] [rbp-78h] BYREF
  struct _CLIPOBJ *v78; // [rsp+98h] [rbp-70h]
  struct _POINTL *v79; // [rsp+A0h] [rbp-68h]
  __int64 v80; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v81; // [rsp+B0h] [rbp-58h] BYREF
  unsigned int v82; // [rsp+B8h] [rbp-50h]
  Gre::Base *v83; // [rsp+C0h] [rbp-48h] BYREF
  Gre::Base *v84; // [rsp+C8h] [rbp-40h] BYREF
  Gre::Base *v85; // [rsp+D0h] [rbp-38h] BYREF
  unsigned __int8 *v86; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD v87[2]; // [rsp+E0h] [rbp-28h] BYREF
  struct REGION *v88; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v89; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v90; // [rsp+100h] [rbp-8h] BYREF
  struct REGION *v91; // [rsp+108h] [rbp+0h]
  __int64 v92[2]; // [rsp+110h] [rbp+8h] BYREF
  __int128 v93; // [rsp+120h] [rbp+18h]
  struct _RECTL v94; // [rsp+138h] [rbp+30h] BYREF
  __int128 v95; // [rsp+148h] [rbp+40h] BYREF
  _BYTE v96[4]; // [rsp+158h] [rbp+50h] BYREF
  __int64 v97; // [rsp+15Ch] [rbp+54h]
  __int64 v98; // [rsp+164h] [rbp+5Ch]
  __int64 v99; // [rsp+190h] [rbp+88h]
  __int64 v100; // [rsp+1A8h] [rbp+A0h]
  int v101; // [rsp+1B0h] [rbp+A8h]
  int v102; // [rsp+1D8h] [rbp+D0h]
  __int64 v103; // [rsp+1E8h] [rbp+E0h]
  int v104; // [rsp+1F0h] [rbp+E8h]

  v76 = a4;
  v79 = a2;
  v7 = Gre::Base::Globals(a1);
  v8 = (__int64 *)*((_QWORD *)a1 + 2);
  v100 = 0LL;
  v9 = v7;
  v101 = 0;
  v103 = 0LL;
  v99 = 0LL;
  v102 = 1;
  v104 = 0;
  v10 = *v8;
  if ( v10
    && (*(_DWORD *)(v10 + 1792) & 0x8000000) != 0
    && (*(_DWORD *)(v10 + 2096) & 0x800) != 0
    && (*(_DWORD *)a1 & 0x100) != 0 )
  {
    goto LABEL_43;
  }
  v11 = *(_DWORD *)a1;
  if ( (*(_DWORD *)a1 & 0x400) != 0 || (v11 & 0xC0) == 0x40 || (v11 & 0x21) != 0x20 )
  {
    goto LABEL_43;
  }
  v78 = 0LL;
  v12 = (struct REGION *)_InterlockedExchange64((volatile __int64 *)a1 + 24, 0LL);
  v91 = v12;
  v81 = 0LL;
  if ( *((_QWORD *)a1 + 23) && v12 )
  {
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v80);
    v13 = 0LL;
    if ( v80
      && (LOBYTE(v13) = 8,
          v89 = *((_QWORD *)a1 + 23),
          v88 = v12,
          (unsigned int)RGNOBJ::bMerge((__int64)&v80, (__int64)&v89, (__int64)&v88, v13)) )
    {
      v14 = v80;
      v15 = v80 + 52;
      if ( !v80 )
      {
        v15 = 28LL;
      }
      if ( *(_DWORD *)v15 == 1 )
      {
        RGNOBJ::vDeleteRGNOBJ((__int64)&v80);
        goto LABEL_68;
      }
      v81 = v80;
    }
    else
    {
      v14 = v81;
    }
    if ( v14 )
    {
      v98 = 0LL;
      v97 = 0LL;
      v78 = (struct _CLIPOBJ *)v96;
      v99 = 0LL;
      v104 = 0;
      XCLIPOBJ::vSetup((__int64)v96, v14, (__int64)a4, 0LL);
      goto LABEL_16;
    }
  }
  if ( (*(_DWORD *)a1 & 0x40) != 0 )
  {
    if ( !v12 )
    {
      goto LABEL_43;
    }
    if ( !*((_QWORD *)a1 + 23) )
    {
LABEL_68:
      vSpAddAndCompactDirtyRegion(a1, v12);
      goto LABEL_43;
    }
  }
  v37 = (struct REGION *)*((_QWORD *)a1 + 23);
  if ( !v37 )
  {
    goto LABEL_18;
  }
  v38 = (struct _SPRITESTATE *)*((_QWORD *)a1 + 2);
  v78 = (struct _CLIPOBJ *)v96;
  v39 = bConcurrent(v38);
  ECLIPOBJTMPIFNEEDED::vSetup((ECLIPOBJTMPIFNEEDED *)v96, v39, v37, (struct ERECTL *)a4, 0);
LABEL_16:
  if ( (int)v97 >= (int)v98 || SHIDWORD(v97) >= SHIDWORD(v98) )
  {
    RGNOBJ::vDeleteRGNOBJ((__int64)&v81);
    if ( v12 )
    {
      goto LABEL_68;
    }
LABEL_43:
    ECLIPOBJTMPIFNEEDED::~ECLIPOBJTMPIFNEEDED((ECLIPOBJTMPIFNEEDED *)v96);
    return;
  }
LABEL_18:
  v16 = (__int64 *)*((_QWORD *)a1 + 2);
  v17 = *(_DWORD *)a1;
  v18 = *((_DWORD *)a1 + 1);
  v19 = *((_QWORD *)a1 + 18);
  if ( (*(_DWORD *)a1 & 8) != 0 )
  {
    v18 = 4;
  }
  v75 = (__int64 *)*((_QWORD *)a1 + 2);
  v20 = v18 & 0xEFFFFFFF;
  v74 = 0LL;
  if ( (v17 & 0x100) == 0 )
  {
    v20 = v18;
  }
  v77.x = a4->left + *((_DWORD *)a1 + 24) - *((_DWORD *)a1 + 28);
  v21 = (unsigned int)(*((_DWORD *)a1 + 25) + a4->top - *((_DWORD *)a1 + 29));
  v77.y = *((_DWORD *)a1 + 25) + a4->top - *((_DWORD *)a1 + 29);
  v22 = v16[4];
  v82 = v20;
  v23 = *((_QWORD *)v9 + 750);
  v24 = *((_QWORD *)v9 + 751);
  v25 = *(_QWORD *)(v22 + 104);
  v87[0] = 0LL;
  if ( *((_DWORD *)a1 + 38) != *((_DWORD *)v16 + 27)
    || *((_DWORD *)a1 + 39) != *((_DWORD *)v16 + 28)
    || (v17 & 0x40) != 0 )
  {
    if ( v19 )
    {
      if ( v25 )
      {
        v26 = *(_QWORD *)(v19 + 120);
        if ( v26 == v19 )
        {
          v27 = *(_DWORD *)(v19 + 32);
        }
        else
        {
          v27 = *(_DWORD *)(v26 + 32);
        }
        v28 = *(_QWORD *)(v25 + 120);
        if ( v28 == v25 )
        {
          v21 = *(unsigned int *)(v25 + 32);
        }
        else
        {
          v21 = *(unsigned int *)(v28 + 32);
        }
        if ( v27 == (_DWORD)v21 )
        {
          goto LABEL_32;
        }
        if ( (unsigned int)EXLATEOBJ::bSearchCache((Gre::Base *)&v74, v19, v25, v23, v23, 0, 0, 0, 0) )
        {
          goto LABEL_33;
        }
LABEL_81:
        LODWORD(v73) = 0;
        LODWORD(v72) = 0;
        LODWORD(v71) = 0;
        XlateObject = (struct _XLATEOBJ *)CreateXlateObject(0LL, 0, v19, v25, v23, v23, v71, v72, v73, 0);
        v74 = XlateObject;
        if ( !XlateObject )
        {
          goto LABEL_47;
        }
        if ( v19 && v25 && (XlateObject[3].flXlate & 0x200) == 0 )
        {
          EXLATEOBJ::vAddToCache((Gre::Base *)&v74, v19, v25, v23, v23);
        }
        goto LABEL_33;
      }
      if ( (*(_DWORD *)(v19 + 24) & 0x800) == 0 )
      {
        goto LABEL_81;
      }
      v41 = *(_QWORD *)(v23 + 80);
      if ( v41 )
      {
        if ( v41 != *(_QWORD *)(v23 + 72) )
        {
          goto LABEL_81;
        }
      }
    }
    else if ( v25 )
    {
      if ( (*(_DWORD *)(v25 + 24) & 0x800) == 0 )
      {
        goto LABEL_81;
      }
      v40 = *(_QWORD *)(v23 + 80);
      if ( v40 )
      {
        if ( v40 != *(_QWORD *)(v23 + 72) )
        {
          goto LABEL_81;
        }
      }
    }
LABEL_32:
    v74 = (struct _XLATEOBJ *)((char *)Gre::Base::Globals((Gre::Base *)v21) + 6896);
LABEL_33:
    v16 = v75;
  }
  switch ( v82 )
  {
    case 2u:
      v57 = *((_QWORD *)a1 + 16);
      if ( !v57 || !(unsigned int)SURFREFVIEW::bMap((__int64)v87, v57) )
      {
        goto LABEL_47;
      }
      v94.right = v77.x + a4->right - a4->left;
      v94.bottom = v77.y + a4->bottom - a4->top;
      v85 = 0LL;
      v84 = 0LL;
      v83 = 0LL;
      v94.left = v77.x;
      v94.top = v77.y;
      *(_OWORD *)v92 = 0LL;
      v93 = 0LL;
      if ( !(unsigned int)EXLATEOBJ::bInitXlateObj((Gre::Base *)&v85, 0LL, 0, v19, v24, v23, v23, 0, 0, 0, 0)
        || !(unsigned int)EXLATEOBJ::bInitXlateObj((Gre::Base *)&v84, 0LL, 0, v25, v24, v23, v23, 0, 0, 0, 0)
        || !(unsigned int)EXLATEOBJ::bInitXlateObj((Gre::Base *)&v83, 0LL, 0, v24, v25, v23, v23, 0, 0, 0, 0) )
      {
        goto LABEL_185;
      }
      v58 = *((_DWORD *)a1 + 50);
      v59 = 0;
      v86 = 0LL;
      v60 = 0LL;
      LODWORD(v92[0]) = v58;
      v92[1] = (__int64)v85;
      *(_QWORD *)&v93 = v84;
      *((_QWORD *)&v93 + 1) = v83;
      if ( (*((_DWORD *)a1 + 56) & 0xEFFFFFFF) == 3 && !*((_BYTE *)a1 + 231) && (*(_DWORD *)a1 & 0x40) != 0 )
      {
        GreAcquireSemaphore(v75[16]);
        vSpUpdatePerPixelAlphaFromColorKey(*((struct _SURFOBJ **)a1 + 16), *((_DWORD *)a1 + 51), &v94, &v86);
        v60 = v94;
        v59 = 1;
      }
      v61 = *((_QWORD *)a1 + 16);
      v62 = 0LL;
      if ( v61 )
      {
        v63 = *(_DWORD *)(v61 + 88);
        if ( (v63 & 0x80004000) != 0 && (v63 & 0x200) == 0 )
        {
          v62 = v61 - 24;
          GreLockDisplayDevice(*(_QWORD *)(v61 - 24 + 48));
        }
      }
      p_pvScan0 = 0LL;
      if ( a3 )
      {
        hsurf = (int)a3[1].hsurf;
        if ( (hsurf & 0x80004000) != 0 && (hsurf & 0x200) == 0 )
        {
          p_pvScan0 = &a3[-1].pvScan0;
          GreLockDisplayDevice((__int64)a3->hdev);
        }
      }
      v66 = *((_QWORD *)a1 + 16);
      if ( a3->iType != 1 )
      {
        goto LABEL_176;
      }
      if ( bAllowShareAccess(a3)
        && W32GetThreadWin32Thread((__int64)KeGetCurrentThread())
        && *(_QWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 280)
        && (*(_DWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 104)
         || *(_DWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 108))
        && (*(_DWORD *)(*(_QWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 280) + 20LL) & 0x10000) != 0 )
      {
        v67 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, BLENDOBJ *))(*(_QWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 280) + 120LL);
LABEL_179:
        OffAlphaBlend(
          (__int64 (__fastcall *)(__int64, __int64, struct _CLIPOBJ *, __int64, __int128 *, __int128 *, __int64))v67,
          (int *)v79,
          (__int64)a3,
          (int *)a1 + 34,
          v66,
          v78,
          (__int64)v74,
          (__int128 *)&v76->left,
          (__int128 *)&v94.left,
          (__int64)v92);
        if ( p_pvScan0 )
        {
          GreUnlockDisplayDevice((__int64)p_pvScan0[6]);
        }
        if ( v62 )
        {
          GreUnlockDisplayDevice(*(_QWORD *)(v62 + 48));
        }
        if ( v59 )
        {
          v68 = *((_DWORD *)a1 + 51);
          v69 = (struct _SURFOBJ *)*((_QWORD *)a1 + 16);
          v94 = v60;
          vSpDeletePerPixelAlphaFromColorKey(v69, v68, &v94, v86);
          v70 = v75;
          EtwTraceGreLockReleaseSemaphore((__int64)L"pState->hsemState", v75[16]);
          GreReleaseSemaphoreInternal(v70[16]);
        }
LABEL_185:
        EXLATEOBJ::vAltUnlock(&v83);
        EXLATEOBJ::vAltUnlock(&v84);
        EXLATEOBJ::vAltUnlock(&v85);
        goto LABEL_47;
      }
      if ( a3->iType != 1
        || !bAllowShareAccess(a3)
        || !W32GetThreadWin32Thread((__int64)KeGetCurrentThread())
        || !*(_QWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 280)
        || !*(_DWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 104)
        && !*(_DWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 108) )
      {
LABEL_176:
        if ( ((__int64)a3[1].hsurf & 0x10000) != 0 )
        {
          v67 = (BOOL (__stdcall *)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, BLENDOBJ *))*((_QWORD *)a3->hdev + 169);
          goto LABEL_179;
        }
      }
      v67 = EngAlphaBlend;
      goto LABEL_179;
    case 4u:
      v29 = *((_QWORD *)a1 + 16);
      if ( !v29 || !(unsigned int)SURFREFVIEW::bMap((__int64)v87, v29) )
      {
        goto LABEL_47;
      }
      v30 = *((_QWORD *)a1 + 16);
      v31 = 0LL;
      if ( v30 )
      {
        v32 = *(_DWORD *)(v30 + 88);
        if ( (v32 & 0x80004000) != 0 && (v32 & 0x200) == 0 )
        {
          v31 = v30 - 24;
          GreLockDisplayDevice(*(_QWORD *)(v30 - 24 + 48));
        }
      }
      v33 = 0LL;
      if ( a3 )
      {
        v34 = (int)a3[1].hsurf;
        if ( (v34 & 0x80004000) != 0 && (v34 & 0x200) == 0 )
        {
          v33 = &a3[-1].pvScan0;
          GreLockDisplayDevice((__int64)a3->hdev);
        }
      }
      INVOKEOFFCOPYBITS(v79, a3, (struct _POINTL *)a1 + 17, *((struct _SURFOBJ **)a1 + 16), v78, v74, v76, &v77);
      goto LABEL_44;
    case 1u:
      v43 = *((_QWORD *)a1 + 16);
      if ( !v43 || !(unsigned int)SURFREFVIEW::bMap((__int64)v87, v43) )
      {
        goto LABEL_47;
      }
      v31 = 0LL;
      v44 = *((_QWORD *)a1 + 16);
      DWORD2(v95) = v77.x + a4->right - a4->left;
      v45 = a4->bottom - a4->top;
      *(struct _POINTL *)&v95 = v77;
      HIDWORD(v95) = v77.y + v45;
      if ( v44 )
      {
        v46 = *(_DWORD *)(v44 + 88);
        if ( (v46 & 0x80004000) != 0 && (v46 & 0x200) == 0 )
        {
          v31 = v44 - 24;
          GreLockDisplayDevice(*(_QWORD *)(v44 - 24 + 48));
        }
      }
      v33 = 0LL;
      if ( a3 )
      {
        v47 = (int)a3[1].hsurf;
        if ( (v47 & 0x80004000) != 0 && (v47 & 0x200) == 0 )
        {
          v33 = &a3[-1].pvScan0;
          GreLockDisplayDevice((__int64)a3->hdev);
        }
      }
      v48 = *((_DWORD *)a1 + 51);
      v49 = *((_QWORD *)a1 + 16);
      if ( a3->iType != 1 )
      {
        goto LABEL_114;
      }
      if ( bAllowShareAccess(a3)
        && W32GetThreadWin32Thread((__int64)KeGetCurrentThread())
        && *(_QWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 280)
        && (*(_DWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 104)
         || *(_DWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 108))
        && (*(_DWORD *)(*(_QWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 280) + 20LL) & 0x8000) != 0 )
      {
        v50 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, ULONG, ULONG))(*(_QWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 280) + 112LL);
LABEL_117:
        OffTransparentBlt(
          (__int64 (__fastcall *)(__int64, __int64, struct _CLIPOBJ *, __int64, __int128 *, __int128 *, int, int))v50,
          (int *)v79,
          (__int64)a3,
          (int *)a1 + 34,
          v49,
          v78,
          (__int64)v74,
          (__int128 *)&v76->left,
          &v95,
          v48,
          0);
LABEL_44:
        if ( v33 )
        {
          GreUnlockDisplayDevice((__int64)v33[6]);
        }
        if ( !v31 )
        {
          goto LABEL_47;
        }
        v51 = *(_QWORD *)(v31 + 48);
        goto LABEL_144;
      }
      if ( a3->iType != 1
        || !bAllowShareAccess(a3)
        || !W32GetThreadWin32Thread((__int64)KeGetCurrentThread())
        || !*(_QWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 280)
        || !*(_DWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 104)
        && !*(_DWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 108) )
      {
LABEL_114:
        if ( ((__int64)a3[1].hsurf & 0x8000) != 0 )
        {
          v50 = (BOOL (__stdcall *)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, ULONG, ULONG))*((_QWORD *)a3->hdev + 168);
          goto LABEL_117;
        }
      }
      v50 = EngTransparentBlt;
      goto LABEL_117;
    case 0x1000000u:
      vSpDrawCursor(a1, v79, a3, a4, &v77);
      goto LABEL_47;
  }
  v52 = *v16;
  v53 = 0LL;
  if ( a3 )
  {
    v54 = (int)a3[1].hsurf;
    if ( (v54 & 0x80004000) != 0 && (v54 & 0x200) == 0 )
    {
      v53 = &a3[-1].pvScan0;
      GreLockDisplayDevice((__int64)a3->hdev);
    }
  }
  v55 = v52 + 1536;
  v90 = 0LL;
  if ( a3->iType == 1 )
  {
    if ( bAllowShareAccess(a3)
      && W32GetThreadWin32Thread((__int64)KeGetCurrentThread())
      && *(_QWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 280)
      && (*(_DWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 104)
       || *(_DWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 108))
      && (*(_DWORD *)(*(_QWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 280) + 20LL) & 1) != 0 )
    {
      v56 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4))(*(_QWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 280) + 72LL);
      goto LABEL_142;
    }
    if ( a3->iType == 1
      && bAllowShareAccess(a3)
      && W32GetThreadWin32Thread((__int64)KeGetCurrentThread())
      && *(_QWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 280)
      && (*(_DWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 104)
       || *(_DWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 108)) )
    {
      goto LABEL_141;
    }
  }
  if ( ((__int64)a3[1].hsurf & 1) == 0 )
  {
LABEL_141:
    v56 = EngBitBlt;
  }
  else
  {
    v56 = (BOOL (__stdcall *)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4))*((_QWORD *)a3->hdev + 163);
  }
LABEL_142:
  OffBitBlt(
    (__int64 (__fastcall *)(__int64, __int64, __int64, struct _CLIPOBJ *, __int64, _DWORD *, __int64 *, __int64, __int64, __int64 *, int))v56,
    (int *)v79,
    (__int64)a3,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    &v76->left,
    0LL,
    0LL,
    v55,
    &v90,
    23130);
  if ( v53 )
  {
    v51 = (__int64)v53[6];
LABEL_144:
    GreUnlockDisplayDevice(v51);
  }
LABEL_47:
  RGNOBJ::vDeleteRGNOBJ((__int64)&v81);
  if ( v91 )
  {
    vSpAddAndCompactDirtyRegion(a1, v91);
  }
  SURFREFVIEW::bUnMap((__int64)v87);
  if ( v74 )
  {
    cEntries = v74[1].cEntries;
    if ( cEntries >= 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)Gre::Base::Globals(v35) + 8 * (int)v74[1].cEntries + 1658);
    }
    else if ( cEntries == -1 )
    {
      FreeThreadBufferWithTag((__int64)v74);
    }
  }
  if ( v104 )
  {
    REGION::vDeleteREGION(v99);
  }
}
