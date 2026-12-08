/*
 * XREFs of GreDrawStream
 * Callers:
 *     NtGdiDrawStream
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??0SURFREFDC@@QEAA@XZ
 *     ??0XDCOBJ@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?NtGdiDrawStreamInternal@@YAHAEAVXDCOBJ@@AEAVEXFORMOBJ@@PEAVSURFACE@@PEAU_XLATEOBJ@@PEAU_RECTL@@4JPEADPEAU_DRAWSTREAMINFO@@@Z
 *     ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 *     ?vDec_cRef@SURFACE@@QEAAXXZ
 *     ?vDestructor@DEVLOCKOBJ@@QEAAXXZ
 *     ?vLockIgnoreAttributes@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 *     ?vUnlock@DLODCOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     bCvtPts1
 */

__int64 __fastcall GreDrawStream(Gre::Base *a1, unsigned int a2, _DWORD *a3)
{
  struct Gre::Base::SESSION_GLOBALS *v4; // rsi
  __int64 v5; // r14
  SURFACE *v6; // rdi
  __int64 v7; // r13
  __int64 v8; // r12
  __int64 v9; // r15
  __int64 v10; // rax
  char *v11; // rsi
  __int64 top; // rcx
  __int64 right; // r8
  int v14; // eax
  unsigned int *v15; // rbx
  __int64 v16; // rdx
  unsigned int v17; // esi
  unsigned int v18; // r11d
  int v19; // eax
  signed int v20; // edx
  int v21; // edx
  int v22; // r10d
  int v23; // eax
  int v24; // r9d
  int v25; // eax
  LONG left; // edx
  LONG v27; // eax
  LONG v28; // eax
  LONG v29; // eax
  Gre::Base *v30; // rcx
  struct Gre::Base::SESSION_GLOBALS *v31; // rbx
  __int64 v32; // rcx
  struct SURFACE *v33; // rax
  Gre::Base *v34; // rcx
  struct Gre::Base::SESSION_GLOBALS *v35; // rdi
  SURFACE *v36; // rbx
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 UserAttr; // rax
  int v40; // r8d
  LONG v41; // edx
  LONG v42; // r10d
  LONG v43; // eax
  LONG bottom; // r9d
  __int64 *v45; // rax
  unsigned __int64 v46; // rax
  Gre::Base *v47; // rdi
  Gre::Base *v48; // rbx
  __int64 v49; // rbx
  int v50; // eax
  struct Gre::Base::SESSION_GLOBALS *v51; // rax
  int v52; // eax
  struct Gre::Base::SESSION_GLOBALS *v53; // rax
  int v54; // eax
  struct Gre::Base::SESSION_GLOBALS *v55; // rax
  int cEntries; // eax
  Gre::Base *v57; // rcx
  struct Gre::Base::SESSION_GLOBALS *v58; // rdi
  SURFACE *v59; // rbx
  __int64 v61; // rcx
  __int64 v62; // rcx
  DC *v63; // rcx
  __int64 v64; // rax
  __int64 v65; // rbx
  int v67; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v68; // [rsp+64h] [rbp-9Ch]
  unsigned int v69; // [rsp+68h] [rbp-98h]
  unsigned int *v70; // [rsp+70h] [rbp-90h]
  char *v71; // [rsp+78h] [rbp-88h]
  int v72; // [rsp+80h] [rbp-80h]
  Gre::Base *v73; // [rsp+88h] [rbp-78h] BYREF
  Gre::Base *v74; // [rsp+90h] [rbp-70h] BYREF
  Gre::Base *v75; // [rsp+98h] [rbp-68h] BYREF
  struct SURFACE *v76; // [rsp+A0h] [rbp-60h]
  struct _XLATEOBJ *v77; // [rsp+A8h] [rbp-58h] BYREF
  DC *v78; // [rsp+B0h] [rbp-50h] BYREF
  int v79; // [rsp+B8h] [rbp-48h]
  __int64 v80; // [rsp+C0h] [rbp-40h]
  unsigned int v81; // [rsp+C8h] [rbp-38h]
  _OWORD v82[2]; // [rsp+D0h] [rbp-30h] BYREF
  char *v83; // [rsp+F0h] [rbp-10h] BYREF
  int v84; // [rsp+F8h] [rbp-8h]
  int v85; // [rsp+FCh] [rbp-4h]
  SURFACE *v86; // [rsp+100h] [rbp+0h]
  struct _XLATEOBJ *v87; // [rsp+108h] [rbp+8h]
  _BYTE v88[32]; // [rsp+110h] [rbp+10h] BYREF
  SURFACE *v89; // [rsp+130h] [rbp+30h]
  struct Gre::Base::SESSION_GLOBALS *v90; // [rsp+138h] [rbp+38h]
  Gre::Base *v91; // [rsp+140h] [rbp+40h]
  __int64 v92; // [rsp+148h] [rbp+48h]
  __int128 v93; // [rsp+150h] [rbp+50h] BYREF
  __int64 v94; // [rsp+160h] [rbp+60h]
  int v95; // [rsp+168h] [rbp+68h]
  _QWORD v96[4]; // [rsp+170h] [rbp+70h] BYREF
  _OWORD v97[2]; // [rsp+190h] [rbp+90h] BYREF
  __int16 v98; // [rsp+1B0h] [rbp+B0h]
  __int64 v99; // [rsp+1B8h] [rbp+B8h]
  __int64 v100; // [rsp+1C0h] [rbp+C0h]
  __int64 v101; // [rsp+1C8h] [rbp+C8h]
  __int128 v102; // [rsp+1D0h] [rbp+D0h] BYREF
  __int128 v103; // [rsp+1E0h] [rbp+E0h]
  __int128 v104; // [rsp+1F0h] [rbp+F0h]
  __int128 v105; // [rsp+200h] [rbp+100h]
  __int64 v106; // [rsp+210h] [rbp+110h]
  struct _RECTL v107; // [rsp+220h] [rbp+120h] BYREF
  struct _RECTL v108; // [rsp+230h] [rbp+130h] BYREF

  v68 = a2;
  v91 = a1;
  v90 = Gre::Base::Globals(a1);
  v4 = v90;
  XDCOBJ::XDCOBJ((XDCOBJ *)&v78);
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v82);
  SURFREFDC::SURFREFDC((SURFREFDC *)v88);
  v5 = 0LL;
  v67 = 0;
  v83 = 0LL;
  v85 = 0;
  XDCOBJ::XDCOBJ((XDCOBJ *)v96);
  UnexpectedThreadTerminationHandler<DLODCOBJ>::UnexpectedThreadTerminationHandler<DLODCOBJ>(v97);
  v98 = 256;
  v93 = 0LL;
  v94 = 0LL;
  v6 = 0LL;
  v95 = 0;
  v7 = 0LL;
  v96[0] = 0LL;
  v8 = 0LL;
  v101 = 0LL;
  v9 = 0LL;
  v100 = 0LL;
  v99 = 0LL;
  v10 = *((_QWORD *)v4 + 751);
  v11 = 0LL;
  v92 = v10;
  v106 = 0LL;
  v86 = 0LL;
  v76 = 0LL;
  v87 = 0LL;
  v77 = 0LL;
  v72 = 0;
  v71 = 0LL;
  v102 = 0LL;
  v69 = 0;
  v103 = 0LL;
  v104 = 0LL;
  v105 = 0LL;
  top = *(_QWORD *)(SGDGetSessionState(0LL) + 32);
  if ( *(_DWORD *)(top + 8740) )
  {
    if ( v68 >= 4 )
    {
      v14 = *a3;
      v15 = a3 + 1;
      v70 = v15;
      if ( v14 == 1148352339 )
      {
        v16 = v68 - 4;
        v68 = v16;
        if ( (unsigned int)v16 >= 4 )
        {
          while ( 1 )
          {
            top = *v15;
            if ( (_DWORD)top )
            {
              top = (unsigned int)(top - 1);
              if ( (_DWORD)top )
              {
                if ( (_DWORD)top != 8 )
                {
                  goto LABEL_149;
                }
                v17 = 60;
                if ( (unsigned int)v16 < 0x3C )
                {
                  goto LABEL_149;
                }
                v18 = v15[9];
                if ( (v18 & 0xFFFFFF80) != 0 )
                {
                  goto LABEL_149;
                }
                if ( !v6 )
                {
                  goto LABEL_149;
                }
                right = v15[5];
                if ( (int)right < 0 )
                {
                  goto LABEL_149;
                }
                v19 = v15[6];
                if ( v19 < 0 )
                {
                  goto LABEL_149;
                }
                v20 = v15[7];
                if ( v20 > *((_DWORD *)v6 + 14) )
                {
                  goto LABEL_149;
                }
                top = v15[8];
                if ( (int)top > *((_DWORD *)v6 + 15) )
                {
                  goto LABEL_149;
                }
                v21 = v20 - right;
                top = (unsigned int)(top - v19);
                if ( v21 <= 0 )
                {
                  goto LABEL_149;
                }
                if ( (int)top <= 0 )
                {
                  goto LABEL_149;
                }
                if ( (v18 & 0x20) == 0 )
                {
                  v22 = v15[10];
                  if ( v22 < 0 )
                  {
                    goto LABEL_149;
                  }
                  v23 = v15[11];
                  if ( v23 < 0 )
                  {
                    goto LABEL_149;
                  }
                  v24 = v15[12];
                  if ( v24 < 0 )
                  {
                    goto LABEL_149;
                  }
                  right = v15[13];
                  if ( (int)right < 0
                    || v22 > v21
                    || v23 > v21
                    || v24 > (int)top
                    || (int)right > (int)top
                    || v22 + v23 > v21
                    || (int)right + v24 > (int)top )
                  {
                    goto LABEL_149;
                  }
                }
                if ( (v18 & 0xC) == 0xC )
                {
                  goto LABEL_149;
                }
                if ( (v18 & 8) != 0 )
                {
                  v15[14] = ulGetNearestIndexFromColorref(v5, v7, v15[14], 1LL);
                }
                else
                {
                  v25 = v72;
                  if ( (v18 & 4) != 0 )
                  {
                    v25 = 1;
                  }
                  v72 = v25;
                }
                if ( v71 )
                {
                  left = v108.left;
                  right = (unsigned int)v108.right;
                  if ( v108.left == v108.right || (top = (unsigned int)v108.top, v108.top == v108.bottom) )
                  {
                    v108 = *(struct _RECTL *)(v15 + 1);
                  }
                  else
                  {
                    if ( (int)v15[1] < v108.left )
                    {
                      left = v15[1];
                    }
                    v27 = v15[2];
                    v108.left = left;
                    if ( v27 < v108.top )
                    {
                      top = (unsigned int)v27;
                    }
                    v28 = v15[3];
                    v108.top = top;
                    if ( v28 > v108.right )
                    {
                      right = (unsigned int)v28;
                    }
                    v29 = v15[4];
                    v108.right = right;
                    if ( v29 > v108.bottom )
                    {
                      v108.bottom = v29;
                    }
                  }
                }
                else
                {
                  v108 = *(struct _RECTL *)(v15 + 1);
                  v71 = (char *)v15;
                }
                goto LABEL_118;
              }
              if ( !v11 )
              {
                top = (__int64)v89;
                if ( v89 )
                {
                  if ( v89 == SURFACE::pdibDefault )
                  {
                    DEC_SHARE_REF_CNT(v89, v16, right, 1LL);
                  }
                  else
                  {
                    if ( IsGlobalsOptimizationFeatureEnabled() )
                    {
                      v31 = Gre::Base::Globals(v30);
                    }
                    else
                    {
                      v31 = (struct Gre::Base::SESSION_GLOBALS *)Gre::Base::UnusedGlobals;
                    }
                    if ( IsGlobalsOptimizationFeatureEnabled() )
                    {
                      GreAcquireHmgrSemaphore((__int64)v31);
                    }
                    else
                    {
                      GreAcquireHmgrSemaphore();
                    }
                    SURFACE::vDec_cRef(v89);
                    if ( IsGlobalsOptimizationFeatureEnabled() )
                    {
                      GreReleaseHmgrSemaphore((__int64)v31);
                    }
                    else
                    {
                      GreReleaseHmgrSemaphore(v32);
                    }
                    v15 = v70;
                  }
                  v16 = v68;
                  v89 = 0LL;
                }
                v17 = 8;
                if ( (unsigned int)v16 < 8 )
                {
                  goto LABEL_149;
                }
                if ( !v69 )
                {
                  goto LABEL_149;
                }
                LOBYTE(v16) = 5;
                v33 = (struct SURFACE *)HmgShareLockCheck((int)v15[1], v16);
                v76 = v33;
                v6 = v33;
                v89 = v33;
                if ( !v33 )
                {
                  goto LABEL_149;
                }
                top = (__int64)SURFACE::pdibDefault;
                if ( v33 != SURFACE::pdibDefault )
                {
                  if ( IsGlobalsOptimizationFeatureEnabled() )
                  {
                    v35 = Gre::Base::Globals(v34);
                  }
                  else
                  {
                    v35 = (struct Gre::Base::SESSION_GLOBALS *)Gre::Base::UnusedGlobals;
                  }
                  if ( IsGlobalsOptimizationFeatureEnabled() )
                  {
                    GreAcquireHmgrSemaphore((__int64)v35);
                  }
                  else
                  {
                    GreAcquireHmgrSemaphore();
                  }
                  v36 = v89;
                  INC_SHARE_REF_CNT((__int64)v89);
                  ++*((_DWORD *)v36 + 42);
                  DEC_SHARE_REF_CNT(v89);
                  if ( IsGlobalsOptimizationFeatureEnabled() )
                  {
                    GreReleaseHmgrSemaphore((__int64)v35);
                  }
                  else
                  {
                    GreReleaseHmgrSemaphore(v37);
                  }
                  v6 = v89;
                  v15 = v70;
                  v76 = v89;
                }
                if ( !v6 )
                {
                  goto LABEL_149;
                }
                v5 = *((_QWORD *)v6 + 16);
                v7 = *((_QWORD *)v90 + 750);
                if ( !v5
                  || (*(_DWORD *)(v5 + 24) & 0x2000) != 0
                  || v6 == v86
                  || *((_DWORD *)v6 + 24) != 6
                  || !(unsigned int)EXLATEOBJ::bInitXlateObj(
                                      (Gre::Base *)&v77,
                                      0LL,
                                      *((_DWORD *)v78 + 30),
                                      v5,
                                      v8,
                                      v7,
                                      v9,
                                      *(_DWORD *)(*((_QWORD *)v78 + 122) + 184LL),
                                      *(_DWORD *)(*((_QWORD *)v78 + 122) + 176LL),
                                      0,
                                      0) )
                {
                  goto LABEL_149;
                }
                v87 = v77;
                goto LABEL_118;
              }
            }
            else if ( !v11 )
            {
              v17 = 24;
              if ( (unsigned int)v16 < 0x18 )
              {
                goto LABEL_149;
              }
              v38 = (int)v15[1];
              if ( (Gre::Base *)v38 != v91 )
              {
                goto LABEL_149;
              }
              top = v69;
              if ( !v69 )
              {
                XDCOBJ::vLockIgnoreAttributes((XDCOBJ *)&v78, v38);
                if ( !v78 )
                {
                  goto LABEL_149;
                }
                if ( (*((_DWORD *)v78 + 11) & 2) == 0 )
                {
                  if ( !v81 )
                  {
                    UserAttr = XDCOBJ::GetUserAttr((__int64)&v78);
                    if ( UserAttr )
                    {
                      if ( !(unsigned int)DC::SaveAttributes((__int64)v78, UserAttr) )
                      {
                        _InterlockedDecrement((volatile signed __int32 *)v78 + 3);
                        v78 = 0LL;
LABEL_149:
                        LODWORD(v11) = v67;
                        goto LABEL_150;
                      }
                    }
                  }
                  *((_DWORD *)v78 + 11) |= 2u;
                  v79 = 1;
                }
                if ( (*((_DWORD *)v78 + 130) & 4) != 0 )
                {
                  DC::vMarkTransformDirty(v78);
                }
                top = v69;
              }
              if ( !v78
                || (*((_DWORD *)v78 + 9) & 0x10000) != 0
                || !(_DWORD)top && !(unsigned int)DEVLOCKOBJ::bLock((__int64)&v93, (__int64)&v78, 0LL) )
              {
                goto LABEL_149;
              }
              v84 = *(_DWORD *)(*((_QWORD *)v78 + 122) + 208LL);
              v85 = *(_DWORD *)(*((_QWORD *)v78 + 122) + 108LL) & 1;
              if ( (*(_DWORD *)(*((_QWORD *)v78 + 122) + 340LL) & 0x1E000) != 0 )
              {
                EXFORMOBJ::vInit((__int64)&v83, (__int64)&v78, 516LL, 0LL);
                top = (__int64)v83;
              }
              else
              {
                top = (__int64)v78 + 320;
                v83 = (char *)v78 + 320;
              }
              v40 = *(_DWORD *)(top + 32);
              if ( (v40 & 1) == 0 )
              {
                goto LABEL_149;
              }
              v41 = v15[2];
              right = v40 & 0x43;
              v42 = v15[3];
              v43 = v15[4];
              bottom = v15[5];
              v107.left = v41;
              v107.top = v42;
              v107.right = v43;
              v107.bottom = bottom;
              if ( (_BYTE)right != 67 )
              {
                bCvtPts1(top, &v107.left, 2LL);
                bottom = v107.bottom;
                v43 = v107.right;
                v42 = v107.top;
                v41 = v107.left;
              }
              if ( v85 )
              {
                ++v41;
                ++v43;
                v107.left = v41;
                v107.right = v43;
              }
              if ( v41 > v43 )
              {
                v107.left = v43;
                v107.right = v41;
              }
              if ( v42 > bottom )
              {
                v107.top = bottom;
                v107.bottom = v42;
              }
              top = *((unsigned int *)v78 + 9);
              if ( (top & 0xE0) != 0 )
              {
                XDCOBJ::vAccumulate((XDCOBJ *)&v78, (struct ERECTL *)&v107);
              }
              v45 = (__int64 *)*((_QWORD *)v78 + 62);
              v86 = (SURFACE *)v45;
              if ( !v45 )
              {
                goto LABEL_149;
              }
              v8 = v45[16];
              v9 = *((_QWORD *)v78 + 11);
              if ( v5 )
              {
                if ( (*(_DWORD *)(v5 + 24) & 0x2000) != 0 )
                {
                  goto LABEL_149;
                }
              }
              v69 = 1;
LABEL_118:
              v16 = v68 - v17;
              v46 = v17;
              v11 = v71;
              v68 = v16;
              v15 += v46 >> 2;
              v70 = v15;
              if ( (_DWORD)v16 || !v71 )
              {
                goto LABEL_146;
              }
            }
            if ( v78 && v6 )
            {
              *(_QWORD *)&v102 = 72LL;
              v11 = 0LL;
              v73 = 0LL;
              v47 = 0LL;
              v74 = 0LL;
              v48 = 0LL;
              v75 = 0LL;
              *((_QWORD *)&v102 + 1) = 33488896LL;
              *(_QWORD *)&v103 = 0LL;
              if ( v72 )
              {
                if ( (unsigned int)(*((_DWORD *)v86 + 24) - 1) <= 2 )
                {
                  goto LABEL_154;
                }
                v49 = v92;
                if ( !(unsigned int)EXLATEOBJ::bInitXlateObj((Gre::Base *)&v73, 0LL, 0, v5, v92, v7, v7, 0, 0, 0, 0) )
                {
                  EXLATEOBJ::vAltUnlock(&v75);
                  EXLATEOBJ::vAltUnlock(&v74);
                  EXLATEOBJ::vAltUnlock(&v73);
                  goto LABEL_150;
                }
                v11 = (char *)v73;
                *(_QWORD *)&v104 = v73;
                if ( !(unsigned int)EXLATEOBJ::bInitXlateObj((Gre::Base *)&v74, 0LL, 0, v8, v49, v9, v9, 0, 0, 0, 0) )
                {
LABEL_154:
                  EXLATEOBJ::vAltUnlock(&v75);
                  EXLATEOBJ::vAltUnlock(&v74);
                  EXLATEOBJ::vAltUnlock(&v73);
                  LODWORD(v11) = 0;
                  goto LABEL_150;
                }
                v47 = v74;
                *((_QWORD *)&v104 + 1) = v74;
                if ( !(unsigned int)EXLATEOBJ::bInitXlateObj((Gre::Base *)&v75, 0LL, 0, v49, v8, v9, v9, 0, 0, 0, 0) )
                {
                  goto LABEL_153;
                }
                v48 = v75;
                *(_QWORD *)&v105 = v75;
              }
              else
              {
                *(_QWORD *)&v105 = 0LL;
                v104 = 0uLL;
              }
              if ( !(unsigned int)NtGdiDrawStreamInternal(
                                    (struct XDCOBJ *)&v78,
                                    (struct EXFORMOBJ *)&v83,
                                    v76,
                                    v87,
                                    &v107,
                                    &v108,
                                    (int)v70 - (int)v71,
                                    v71,
                                    (struct _DRAWSTREAMINFO *)&v102) )
              {
LABEL_153:
                EXLATEOBJ::vAltUnlock(&v75);
                EXLATEOBJ::vAltUnlock(&v74);
                EXLATEOBJ::vAltUnlock(&v73);
                goto LABEL_149;
              }
              top = 0LL;
              v71 = 0LL;
              v72 = 0;
              if ( v48 )
              {
                v50 = *((_DWORD *)v48 + 9);
                if ( v50 < 0 )
                {
                  if ( v50 == -1 )
                  {
                    FreeThreadBufferWithTag((__int64)v48);
                  }
                }
                else
                {
                  v51 = Gre::Base::Globals(0LL);
                  top = 32LL * *((int *)v48 + 9);
                  _InterlockedDecrement((volatile signed __int32 *)((char *)v51 + top + 6632));
                  v11 = (char *)v73;
                  v47 = v74;
                }
              }
              if ( v47 )
              {
                v52 = *((_DWORD *)v47 + 9);
                if ( v52 < 0 )
                {
                  if ( v52 == -1 )
                  {
                    FreeThreadBufferWithTag((__int64)v47);
                  }
                }
                else
                {
                  v53 = Gre::Base::Globals((Gre::Base *)top);
                  top = 32LL * *((int *)v47 + 9);
                  _InterlockedDecrement((volatile signed __int32 *)((char *)v53 + top + 6632));
                  v11 = (char *)v73;
                }
              }
              if ( v11 )
              {
                v54 = *((_DWORD *)v11 + 9);
                if ( v54 < 0 )
                {
                  if ( v54 == -1 )
                  {
                    FreeThreadBufferWithTag((__int64)v11);
                  }
                }
                else
                {
                  v55 = Gre::Base::Globals((Gre::Base *)top);
                  top = 32LL * *((int *)v11 + 9);
                  _InterlockedDecrement((volatile signed __int32 *)((char *)v55 + top + 6632));
                }
              }
              v15 = v70;
              v16 = v68;
              v11 = v71;
            }
LABEL_146:
            if ( (unsigned int)v16 < 4 )
            {
              break;
            }
            v6 = v76;
          }
        }
        LODWORD(v11) = 1;
      }
    }
  }
LABEL_150:
  if ( v77 )
  {
    cEntries = v77[1].cEntries;
    if ( cEntries < 0 )
    {
      if ( cEntries == -1 )
      {
        FreeThreadBufferWithTag((__int64)v77);
      }
    }
    else
    {
      _InterlockedDecrement((volatile signed __int32 *)Gre::Base::Globals((Gre::Base *)top) + 8 * (int)v77[1].cEntries
                                                                                            + 1658);
    }
  }
  DEVLOCKOBJ::vDestructor((DEVLOCKOBJ *)&v93);
  if ( v96[0] )
  {
    DLODCOBJ::vUnlock((DLODCOBJ *)v96);
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v97);
  if ( v89 )
  {
    if ( v89 == SURFACE::pdibDefault )
    {
      DEC_SHARE_REF_CNT();
    }
    else
    {
      if ( IsGlobalsOptimizationFeatureEnabled() )
      {
        v58 = Gre::Base::Globals(v57);
      }
      else
      {
        v58 = (struct Gre::Base::SESSION_GLOBALS *)Gre::Base::UnusedGlobals;
      }
      if ( IsGlobalsOptimizationFeatureEnabled() )
      {
        GreAcquireHmgrSemaphore((__int64)v58);
      }
      else
      {
        GreAcquireHmgrSemaphore();
      }
      v59 = v89;
      DEC_SHARE_REF_CNT(v89);
      if ( (*((_DWORD *)v59 + 42))-- == 1 )
      {
        if ( (*(_DWORD *)v59 & 0x800000) != 0 && _bittest16((const signed __int16 *)v59 + 51, 0xAu) )
        {
          v61 = *(_QWORD *)v59;
          *((_WORD *)v59 + 51) &= ~0x400u;
          GreMakeBitmapNonStock(v61);
        }
        *((_QWORD *)v59 + 20) = 0LL;
      }
      if ( IsGlobalsOptimizationFeatureEnabled() )
      {
        GreReleaseHmgrSemaphore((__int64)v58);
      }
      else
      {
        GreReleaseHmgrSemaphore(v62);
      }
    }
    v89 = 0LL;
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v88);
  v63 = v78;
  if ( v78 )
  {
    if ( v79 && (*((_DWORD *)v78 + 11) & 2) != 0 )
    {
      if ( !v81 )
      {
        v64 = XDCOBJ::GetUserAttr((__int64)&v78);
        v63 = v78;
        if ( v64 )
        {
          DC::RestoreAttributes((__int64)v78, v64);
          v63 = v78;
        }
      }
      *((_DWORD *)v63 + 11) &= ~2u;
      v63 = v78;
      v79 = 0;
    }
    v67 = 0;
    v65 = *(_QWORD *)v63;
    if ( IsGlobalsOptimizationFeatureEnabled() )
    {
      HmgDecrementExclusiveReferenceCountExFastOpt(v80, (__int64)v78, v81, (__int64)&v67);
    }
    else
    {
      HmgDecrementExclusiveReferenceCountEx((__int64)v78, v81, (__int64)&v67);
    }
    if ( v67 )
    {
      GrepDeleteDC(v65, 0x2000000LL);
    }
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v82);
  return (unsigned int)v11;
}
