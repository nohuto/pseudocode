/*
 * XREFs of ?bSpDwmValidateSurface@@YAHAEAVXDCOBJ@@HHHH@Z
 * Callers:
 *     ?bReadBackRect@DWMSCREENREADMODIFYWRITEASSIST@@QEAAHPEBU_RECTL@@@Z
 *     GreMaskBlt
 *     GrePlgBlt
 *     GreStretchBltInternal
 *     NtGdiAlphaBlend
 *     NtGdiBitBltInternal
 *     NtGdiGetPixel
 *     NtGdiPatBlt
 *     NtGdiTransparentBlt
 * Callees:
 *     ??0DLODCOBJ@@QEAA@XZ
 *     ??0DWMSPRITEREF@@QEAA@PEAUHWND__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??XERECTL@@QEAAAEAV0@AEBU_RECTL@@@Z
 *     ?bContain@RGNOBJ@@QEAAHAEAU_RECTL@@@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bOffsetAdd@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?bOffsetSubtract@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?bSpDwmUpdateSurface@@YAHPEAUHWND__@@_KAEAVXDCOBJ@@PEAUHSURF__@@MHHAEAVERECTL@@PEAVREGION@@@Z
 *     ?bXform@EXFORMOBJ@@QEAAHPEAU_POINTL@@_K@Z
 *     ?GreBaseGlobalsCached@XDCOBJ@@QEAA@XZ
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     ?prgnVisSnap@DC@@QEBAPEAVREGION@@XZ
 *     ?vOrder@ERECTL@@QEAAXXZ
 *     ?vQuickInit@EXFORMOBJ@@QEAAXAEAVXDCOBJ@@K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 */

_BOOL8 __fastcall bSpDwmValidateSurface(struct XDCOBJ *a1, LONG a2, LONG a3, int a4, int a5)
{
  __int64 v5; // rax
  int v6; // edi
  __int64 v7; // r13
  struct REGION *v9; // r15
  int v10; // esi
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v14; // rbx
  LONG *v15; // rax
  LONG v16; // ecx
  LONG v17; // eax
  __int64 v18; // rax
  LONG x; // r13d
  __int64 v20; // r13
  __int64 v21; // rax
  LONG v22; // ecx
  __int64 v23; // rcx
  int v24; // r12d
  struct Gre::Base::SESSION_GLOBALS *v25; // r13
  Gre::Base *v26; // rcx
  __int64 v27; // r13
  __int64 v28; // r12
  __int64 v29; // rcx
  __int64 v30; // rax
  LONG v31; // ecx
  unsigned int v32; // eax
  int v33; // eax
  int v34; // eax
  __int64 v35; // rax
  LONG v36; // ecx
  LONG v37; // edx
  LONG v38; // eax
  __int64 v39; // r13
  __int64 v40; // rdx
  int v41; // r8d
  int v42; // ecx
  LONG left; // r12d
  HSURF v44; // r13
  struct Gre::Base::SESSION_GLOBALS *v45; // rbx
  __int64 v46; // rcx
  __int64 (__fastcall *v47)(_QWORD, unsigned __int64 *); // rax
  Gre::Base *v48; // rcx
  LARGE_INTEGER *v49; // r8
  struct Gre::Base::SESSION_GLOBALS *v50; // rax
  int v52; // [rsp+50h] [rbp-B0h]
  struct _POINTL v53; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v54; // [rsp+60h] [rbp-A0h] BYREF
  struct REGION *v55; // [rsp+68h] [rbp-98h] BYREF
  struct _POINTL v56; // [rsp+70h] [rbp-90h] BYREF
  __int64 v57; // [rsp+78h] [rbp-88h] BYREF
  int v58; // [rsp+80h] [rbp-80h]
  int v59; // [rsp+84h] [rbp-7Ch]
  __int64 v60; // [rsp+88h] [rbp-78h] BYREF
  struct _POINTL v61; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v62; // [rsp+98h] [rbp-68h] BYREF
  struct Gre::Base::SESSION_GLOBALS *v63; // [rsp+A0h] [rbp-60h]
  _QWORD v64[2]; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v65[32]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v66; // [rsp+D8h] [rbp-28h]
  _BYTE v67[32]; // [rsp+E0h] [rbp-20h] BYREF
  char v68[96]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v69[32]; // [rsp+160h] [rbp+60h] BYREF
  char v70[96]; // [rsp+180h] [rbp+80h] BYREF
  struct _RECTL v71; // [rsp+1E0h] [rbp+E0h] BYREF
  int v72[2]; // [rsp+1F0h] [rbp+F0h] BYREF
  int v73; // [rsp+1F8h] [rbp+F8h]
  int v74; // [rsp+1FCh] [rbp+FCh]
  __int128 v75; // [rsp+200h] [rbp+100h] BYREF
  struct tagRECT v76; // [rsp+210h] [rbp+110h] BYREF

  v5 = *(_QWORD *)a1;
  v6 = 0;
  v7 = a4;
  v72[0] = a4;
  v9 = 0LL;
  v53.x = a3;
  v10 = 8;
  v56 = 0LL;
  v62 = 0LL;
  if ( !v5 )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(v5 + 36) & 0x200) == 0 )
  {
    return 0LL;
  }
  if ( !*((_QWORD *)Gre::Base::Globals(a1) + 38) )
  {
    return 0LL;
  }
  v11 = *(_QWORD *)a1;
  if ( (*(_DWORD *)(*(_QWORD *)a1 + 36LL) & 0x4001) != 0x4001
    || !*(_QWORD *)(v11 + 472)
    || !*(_QWORD *)(v11 + 496)
    || !*(_DWORD *)(v11 + 488) && !*(_DWORD *)(v11 + 492) )
  {
    return 0LL;
  }
  if ( KeAreApcsDisabled() )
  {
    return 0LL;
  }
  DLODCOBJ::DLODCOBJ((DLODCOBJ *)v68);
  DEVLOCKOBJ::bLock((__int64)v67, (__int64)a1, 0LL);
  if ( (v67[24] & 1) == 0 )
  {
    goto LABEL_59;
  }
  v12 = *(_QWORD *)a1;
  if ( *(_QWORD *)(*(_QWORD *)a1 + 504LL) )
  {
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v67);
    return 1LL;
  }
  v14 = *(_QWORD *)(*(_QWORD *)(v12 + 48) + 24LL);
  if ( !*(_DWORD *)(v12 + 492) )
  {
    v15 = (LONG *)DC::prgnVisSnap((DC *)v12);
    if ( !v15 )
    {
      goto LABEL_59;
    }
    v76.left = v15[14];
    v76.top = v15[15];
    v16 = v15[16];
    v17 = v15[17];
    v76.right = v16;
    v76.bottom = v17;
    if ( IsRectEmptyInl(&v76) )
    {
      goto LABEL_59;
    }
  }
  if ( !(_DWORD)v7 )
  {
    goto LABEL_59;
  }
  if ( !a5 )
  {
    goto LABEL_59;
  }
  v18 = v7 + a2;
  x = v53.x;
  if ( (unsigned __int64)(v18 + 0x80000000LL) > 0xFFFFFFFF )
  {
    goto LABEL_59;
  }
  if ( (unsigned __int64)(a5 + (__int64)v53.x + 0x80000000LL) > 0xFFFFFFFF )
  {
    goto LABEL_59;
  }
  EXFORMOBJ::vQuickInit((EXFORMOBJ *)v64, a1, 516LL);
  if ( (*(_DWORD *)(v64[0] + 32LL) & 2) == 0 )
  {
    goto LABEL_59;
  }
  v53.x = a2;
  v53.y = x;
  EXFORMOBJ::bXform((EXFORMOBJ *)v64, &v53, 1LL);
  v20 = *(_QWORD *)a1;
  v21 = *(_DWORD *)(*(_QWORD *)a1 + 40LL) & 1;
  v22 = *(_DWORD *)(*(_QWORD *)a1 + 8 * v21 + 1020) + v53.y;
  LODWORD(v75) = *(_DWORD *)(*(_QWORD *)a1 + 8 * v21 + 1016) + v53.x;
  DWORD2(v75) = v75 + v72[0];
  HIDWORD(v75) = v22 + a5;
  DWORD1(v75) = v22;
  v53.y = v22;
  v71 = (struct _RECTL)v75;
  v53.x = v75;
  ERECTL::vOrder((ERECTL *)&v71);
  v23 = *(_QWORD *)(v20 + 496);
  v57 = 0LL;
  v58 = *(_DWORD *)(v23 + 56);
  v59 = *(_DWORD *)(v23 + 60);
  ERECTL::operator*=(&v71.left, (int *)&v57);
  if ( IsRectEmptyInl((const struct tagRECT *)&v71) )
  {
    goto LABEL_59;
  }
  if ( !*(_DWORD *)(v20 + 492) )
  {
    if ( (*(_DWORD *)(v20 + 36) & 0x4000) != 0 )
    {
      SURFACE::bUnMap(*(_QWORD *)(v20 + 496), 0LL, v20);
    }
    v24 = 0;
    v25 = XDCOBJ::GreBaseGlobalsCached(a1);
    v63 = v25;
    GreAcquireSemaphore(*((_QWORD *)v25 + 9));
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDwmState", *((_QWORD *)v25 + 9), 7LL);
    if ( !*((_QWORD *)Gre::Base::Globals(v26) + 38) )
    {
LABEL_54:
      EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDwmState", *((_QWORD *)v25 + 9));
      GreReleaseSemaphoreInternal(*((_QWORD *)v25 + 9));
      if ( (*(_DWORD *)(*(_QWORD *)a1 + 36LL) & 0x4000) != 0
        && (unsigned int)SURFACE::Map(*(_QWORD *)(*(_QWORD *)a1 + 496LL), 0LL, *(_QWORD *)a1) == 2 )
      {
        *(_DWORD *)(*(_QWORD *)a1 + 44LL) |= 1u;
LABEL_57:
        if ( v9 )
        {
          REGION::vDeleteREGION(v9);
        }
        goto LABEL_59;
      }
      if ( v24 )
      {
        goto LABEL_62;
      }
LABEL_59:
      DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v67);
      return 0LL;
    }
    DWMSPRITEREF::DWMSPRITEREF((DWMSPRITEREF *)v65, *(Gre::Base **)(*(_QWORD *)a1 + 472LL));
    v27 = v66;
    if ( !v66 )
    {
LABEL_53:
      v66 = 0LL;
      UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v65);
      v25 = v63;
      goto LABEL_54;
    }
    v28 = *(_QWORD *)(v66 + 144);
    if ( (*(_DWORD *)(v28 + 252) & 0x80u) != 0 )
    {
      goto LABEL_50;
    }
    v29 = *(_QWORD *)(*(_QWORD *)a1 + 496LL);
    v30 = v29 + 24;
    if ( !v29 )
    {
      v30 = 0LL;
    }
    if ( *(_QWORD *)(v28 + 184) != v30 )
    {
      goto LABEL_50;
    }
    if ( !*(_QWORD *)(v28 + 80) )
    {
      v52 = 1;
LABEL_44:
      v35 = *(_QWORD *)(v28 + 184);
      *(_QWORD *)v72 = 0LL;
      if ( v35 )
      {
        v36 = *(_DWORD *)(v35 + 32);
        v37 = *(_DWORD *)(v35 + 36);
      }
      else
      {
        v37 = v72[1];
        v36 = v72[0];
      }
      v56.x = *(_DWORD *)(v27 + 56);
      v38 = *(_DWORD *)(v27 + 60);
      *(_QWORD *)&v71.left = 0LL;
      v71.right = v36;
      v71.bottom = v37;
      *(_DWORD *)(v28 + 252) |= 0x80u;
      v56.y = v38;
      if ( !v9 )
      {
        goto LABEL_42;
      }
      v72[0] = *((_DWORD *)v9 + 14);
      v72[1] = *((_DWORD *)v9 + 15);
      v73 = *((_DWORD *)v9 + 16);
      v74 = *((_DWORD *)v9 + 17);
      ERECTL::operator*=(&v71.left, v72);
      if ( !ERECTL::bEmpty((ERECTL *)&v71) )
      {
        goto LABEL_42;
      }
      REGION::vDeleteREGION(v9);
      *(_DWORD *)(v28 + 252) |= 0x80u;
      v27 = v66;
LABEL_50:
      v24 = 0;
LABEL_51:
      if ( v27 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v27 + 12));
      }
      goto LABEL_53;
    }
    v60 = *(_QWORD *)(v28 + 80);
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v54);
    RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v54);
    if ( v60 )
    {
      if ( v54 )
      {
        if ( !RGNOBJ::bContain((RGNOBJ *)&v60, &v71) )
        {
          RGNMEMOBJ::RGNMEMOBJ((__int64)&v55);
          if ( v55 )
          {
            v31 = *(_DWORD *)(v27 + 60);
            v32 = *(_DWORD *)(v27 + 64);
            LODWORD(v75) = *(_DWORD *)(v27 + 56);
            *(_QWORD *)((char *)&v75 + 4) = __PAIR64__(v32, v31);
            v33 = *(_DWORD *)(v27 + 68);
            v61.x = v75;
            v61.y = v31;
            HIDWORD(v75) = v33;
            ERECTL::bOffsetSubtract((ERECTL *)&v75, &v61, 0);
            RGNOBJ::vSet((__int64)&v54, (__int64)&v75);
            if ( (unsigned int)RGNOBJ::iCombine((__int64)&v55, (__int64)&v54, (__int64)&v60, 4LL) )
            {
              v9 = v55;
              v34 = 1;
              goto LABEL_41;
            }
            if ( v55 )
            {
              REGION::vDeleteREGION();
            }
          }
        }
      }
    }
    v34 = 0;
LABEL_41:
    v52 = v34;
    RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v54);
    RGNOBJ::vDeleteRGNOBJ((__int64)&v54);
    if ( !v52 )
    {
LABEL_42:
      v27 = v66;
      v24 = v52;
      goto LABEL_51;
    }
    goto LABEL_44;
  }
LABEL_62:
  v39 = *(_QWORD *)a1;
  if ( *(_DWORD *)(*(_QWORD *)a1 + 492LL) )
  {
    v71.left += *(_DWORD *)(v14 + 2560);
    v71.right += *(_DWORD *)(v14 + 2560);
    v71.top += *(_DWORD *)(v14 + 2564);
    v71.bottom += *(_DWORD *)(v14 + 2564);
  }
  else
  {
    ERECTL::bOffsetAdd((ERECTL *)&v71, &v56, 0);
  }
  v40 = *(_QWORD *)(v14 + 2528);
  v41 = *(_DWORD *)(v14 + 2564);
  LODWORD(v57) = *(_DWORD *)(v14 + 2560);
  v58 = *(_DWORD *)(v40 + 56) + v57;
  v42 = *(_DWORD *)(v40 + 60);
  HIDWORD(v57) = v41;
  v59 = v41 + v42;
  ERECTL::operator*=(&v71.left, (int *)&v57);
  if ( IsRectEmptyInl((const struct tagRECT *)&v71) )
  {
    goto LABEL_57;
  }
  left = v71.left;
  v72[0] = v71.top;
  if ( *(_DWORD *)(v39 + 492) )
  {
    v71.left -= *(_DWORD *)(v14 + 2560);
    v71.right -= *(_DWORD *)(v14 + 2560);
    v71.top -= *(_DWORD *)(v14 + 2564);
    v71.bottom -= *(_DWORD *)(v14 + 2564);
  }
  else
  {
    ERECTL::bOffsetSubtract((ERECTL *)&v71, &v56, 0);
  }
  v44 = *(HSURF *)(*(_QWORD *)(v39 + 496) + 32LL);
  DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v67);
  v45 = XDCOBJ::GreBaseGlobalsCached(a1);
  while ( 1 )
  {
    DLODCOBJ::DLODCOBJ((DLODCOBJ *)v70);
    DEVLOCKOBJ::bLock((__int64)v69, (__int64)a1, 0LL);
    v46 = *(_QWORD *)(*(_QWORD *)a1 + 48LL);
    if ( !v46 )
    {
      DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v69);
      goto LABEL_84;
    }
    v47 = *(__int64 (__fastcall **)(_QWORD, unsigned __int64 *))(v46 + 3440);
    if ( v47 )
    {
      v6 = v47(*(_QWORD *)(v46 + 1768), &v62);
      if ( IsGlobalsOptimizationFeatureEnabled() )
      {
        if ( v6 != 258 )
        {
          goto LABEL_78;
        }
        v49 = (LARGE_INTEGER *)*((_QWORD *)v45 + 294);
      }
      else
      {
        v50 = Gre::Base::Globals(v48);
        if ( v6 != 258 )
        {
          goto LABEL_78;
        }
        v49 = (LARGE_INTEGER *)*((_QWORD *)v50 + 294);
      }
      KeDelayExecutionThread(0, 0, v49);
      --v10;
    }
LABEL_78:
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v69);
    if ( v6 != 258 )
    {
      break;
    }
    if ( !v10 )
    {
      goto LABEL_84;
    }
  }
  if ( v6 >= 0 )
  {
    return bSpDwmUpdateSurface(0LL, v62, a1, v44, 1.0, left, v72[0], (struct ERECTL *)&v71, v9);
  }
LABEL_84:
  if ( v9 )
  {
    REGION::vDeleteREGION(v9);
  }
  return 0LL;
}
