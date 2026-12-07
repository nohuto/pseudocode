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
  struct SURFACE *v32; // rax
  Gre::Base *v33; // rcx
  struct Gre::Base::SESSION_GLOBALS *v34; // rdi
  SURFACE *v35; // rbx
  __int64 v36; // rdx
  __int64 UserAttr; // rax
  int v38; // r8d
  LONG v39; // edx
  LONG v40; // r10d
  LONG v41; // eax
  LONG bottom; // r9d
  __int64 *v43; // rax
  unsigned __int64 v44; // rax
  Gre::Base *v45; // rdi
  Gre::Base *v46; // rbx
  __int64 v47; // rbx
  int v48; // eax
  struct Gre::Base::SESSION_GLOBALS *v49; // rax
  int v50; // eax
  struct Gre::Base::SESSION_GLOBALS *v51; // rax
  int v52; // eax
  struct Gre::Base::SESSION_GLOBALS *v53; // rax
  int cEntries; // eax
  Gre::Base *v55; // rcx
  struct Gre::Base::SESSION_GLOBALS *v56; // rdi
  SURFACE *v57; // rbx
  __int64 v59; // rcx
  DC *v60; // rcx
  __int64 v61; // rax
  __int64 v62; // rbx
  int v64; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v65; // [rsp+64h] [rbp-9Ch]
  unsigned int v66; // [rsp+68h] [rbp-98h]
  unsigned int *v67; // [rsp+70h] [rbp-90h]
  char *v68; // [rsp+78h] [rbp-88h]
  int v69; // [rsp+80h] [rbp-80h]
  Gre::Base *v70; // [rsp+88h] [rbp-78h] BYREF
  Gre::Base *v71; // [rsp+90h] [rbp-70h] BYREF
  Gre::Base *v72; // [rsp+98h] [rbp-68h] BYREF
  struct SURFACE *v73; // [rsp+A0h] [rbp-60h]
  struct _XLATEOBJ *v74; // [rsp+A8h] [rbp-58h] BYREF
  DC *v75; // [rsp+B0h] [rbp-50h] BYREF
  int v76; // [rsp+B8h] [rbp-48h]
  __int64 v77; // [rsp+C0h] [rbp-40h]
  unsigned int v78; // [rsp+C8h] [rbp-38h]
  _OWORD v79[2]; // [rsp+D0h] [rbp-30h] BYREF
  char *v80; // [rsp+F0h] [rbp-10h] BYREF
  int v81; // [rsp+F8h] [rbp-8h]
  int v82; // [rsp+FCh] [rbp-4h]
  SURFACE *v83; // [rsp+100h] [rbp+0h]
  struct _XLATEOBJ *v84; // [rsp+108h] [rbp+8h]
  _BYTE v85[32]; // [rsp+110h] [rbp+10h] BYREF
  SURFACE *v86; // [rsp+130h] [rbp+30h]
  struct Gre::Base::SESSION_GLOBALS *v87; // [rsp+138h] [rbp+38h]
  Gre::Base *v88; // [rsp+140h] [rbp+40h]
  __int64 v89; // [rsp+148h] [rbp+48h]
  __int128 v90; // [rsp+150h] [rbp+50h] BYREF
  __int64 v91; // [rsp+160h] [rbp+60h]
  int v92; // [rsp+168h] [rbp+68h]
  _QWORD v93[4]; // [rsp+170h] [rbp+70h] BYREF
  _OWORD v94[2]; // [rsp+190h] [rbp+90h] BYREF
  __int16 v95; // [rsp+1B0h] [rbp+B0h]
  __int64 v96; // [rsp+1B8h] [rbp+B8h]
  __int64 v97; // [rsp+1C0h] [rbp+C0h]
  __int64 v98; // [rsp+1C8h] [rbp+C8h]
  __int128 v99; // [rsp+1D0h] [rbp+D0h] BYREF
  __int128 v100; // [rsp+1E0h] [rbp+E0h]
  __int128 v101; // [rsp+1F0h] [rbp+F0h]
  __int128 v102; // [rsp+200h] [rbp+100h]
  __int64 v103; // [rsp+210h] [rbp+110h]
  struct _RECTL v104; // [rsp+220h] [rbp+120h] BYREF
  struct _RECTL v105; // [rsp+230h] [rbp+130h] BYREF

  v65 = a2;
  v88 = a1;
  v87 = Gre::Base::Globals(a1);
  v4 = v87;
  XDCOBJ::XDCOBJ((XDCOBJ *)&v75);
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v79);
  SURFREFDC::SURFREFDC((SURFREFDC *)v85);
  v5 = 0LL;
  v64 = 0;
  v80 = 0LL;
  v82 = 0;
  XDCOBJ::XDCOBJ((XDCOBJ *)v93);
  UnexpectedThreadTerminationHandler<DLODCOBJ>::UnexpectedThreadTerminationHandler<DLODCOBJ>(v94);
  v95 = 256;
  v90 = 0LL;
  v91 = 0LL;
  v6 = 0LL;
  v92 = 0;
  v7 = 0LL;
  v93[0] = 0LL;
  v8 = 0LL;
  v98 = 0LL;
  v9 = 0LL;
  v97 = 0LL;
  v96 = 0LL;
  v10 = *((_QWORD *)v4 + 751);
  v11 = 0LL;
  v89 = v10;
  v103 = 0LL;
  v83 = 0LL;
  v73 = 0LL;
  v84 = 0LL;
  v74 = 0LL;
  v69 = 0;
  v68 = 0LL;
  v99 = 0LL;
  v66 = 0;
  v100 = 0LL;
  v101 = 0LL;
  v102 = 0LL;
  top = *(_QWORD *)(SGDGetSessionState(0LL) + 32);
  if ( *(_DWORD *)(top + 8740) )
  {
    if ( v65 >= 4 )
    {
      v14 = *a3;
      v15 = a3 + 1;
      v67 = v15;
      if ( v14 == 1148352339 )
      {
        v16 = v65 - 4;
        v65 = v16;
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
                  v25 = v69;
                  if ( (v18 & 4) != 0 )
                  {
                    v25 = 1;
                  }
                  v69 = v25;
                }
                if ( v68 )
                {
                  left = v105.left;
                  right = (unsigned int)v105.right;
                  if ( v105.left == v105.right || (top = (unsigned int)v105.top, v105.top == v105.bottom) )
                  {
                    v105 = *(struct _RECTL *)(v15 + 1);
                  }
                  else
                  {
                    if ( (int)v15[1] < v105.left )
                    {
                      left = v15[1];
                    }
                    v27 = v15[2];
                    v105.left = left;
                    if ( v27 < v105.top )
                    {
                      top = (unsigned int)v27;
                    }
                    v28 = v15[3];
                    v105.top = top;
                    if ( v28 > v105.right )
                    {
                      right = (unsigned int)v28;
                    }
                    v29 = v15[4];
                    v105.right = right;
                    if ( v29 > v105.bottom )
                    {
                      v105.bottom = v29;
                    }
                  }
                }
                else
                {
                  v105 = *(struct _RECTL *)(v15 + 1);
                  v68 = (char *)v15;
                }
                goto LABEL_118;
              }
              if ( !v11 )
              {
                top = (__int64)v86;
                if ( v86 )
                {
                  if ( v86 == SURFACE::pdibDefault )
                  {
                    DEC_SHARE_REF_CNT(v86, v16, right, 1LL);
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
                    SURFACE::vDec_cRef(v86);
                    if ( IsGlobalsOptimizationFeatureEnabled() )
                    {
                      GreReleaseHmgrSemaphore((__int64)v31);
                    }
                    else
                    {
                      GreReleaseHmgrSemaphore();
                    }
                    v15 = v67;
                  }
                  v16 = v65;
                  v86 = 0LL;
                }
                v17 = 8;
                if ( (unsigned int)v16 < 8 )
                {
                  goto LABEL_149;
                }
                if ( !v66 )
                {
                  goto LABEL_149;
                }
                LOBYTE(v16) = 5;
                v32 = (struct SURFACE *)HmgShareLockCheck((int)v15[1], v16);
                v73 = v32;
                v6 = v32;
                v86 = v32;
                if ( !v32 )
                {
                  goto LABEL_149;
                }
                top = (__int64)SURFACE::pdibDefault;
                if ( v32 != SURFACE::pdibDefault )
                {
                  if ( IsGlobalsOptimizationFeatureEnabled() )
                  {
                    v34 = Gre::Base::Globals(v33);
                  }
                  else
                  {
                    v34 = (struct Gre::Base::SESSION_GLOBALS *)Gre::Base::UnusedGlobals;
                  }
                  if ( IsGlobalsOptimizationFeatureEnabled() )
                  {
                    GreAcquireHmgrSemaphore((__int64)v34);
                  }
                  else
                  {
                    GreAcquireHmgrSemaphore();
                  }
                  v35 = v86;
                  INC_SHARE_REF_CNT((__int64)v86);
                  ++*((_DWORD *)v35 + 42);
                  DEC_SHARE_REF_CNT(v86);
                  if ( IsGlobalsOptimizationFeatureEnabled() )
                  {
                    GreReleaseHmgrSemaphore((__int64)v34);
                  }
                  else
                  {
                    GreReleaseHmgrSemaphore();
                  }
                  v6 = v86;
                  v15 = v67;
                  v73 = v86;
                }
                if ( !v6 )
                {
                  goto LABEL_149;
                }
                v5 = *((_QWORD *)v6 + 16);
                v7 = *((_QWORD *)v87 + 750);
                if ( !v5
                  || (*(_DWORD *)(v5 + 24) & 0x2000) != 0
                  || v6 == v83
                  || *((_DWORD *)v6 + 24) != 6
                  || !(unsigned int)EXLATEOBJ::bInitXlateObj(
                                      (Gre::Base *)&v74,
                                      0LL,
                                      *((_DWORD *)v75 + 30),
                                      v5,
                                      v8,
                                      v7,
                                      v9,
                                      *(_DWORD *)(*((_QWORD *)v75 + 122) + 184LL),
                                      *(_DWORD *)(*((_QWORD *)v75 + 122) + 176LL),
                                      0,
                                      0) )
                {
                  goto LABEL_149;
                }
                v84 = v74;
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
              v36 = (int)v15[1];
              if ( (Gre::Base *)v36 != v88 )
              {
                goto LABEL_149;
              }
              top = v66;
              if ( !v66 )
              {
                XDCOBJ::vLockIgnoreAttributes((XDCOBJ *)&v75, v36);
                if ( !v75 )
                {
                  goto LABEL_149;
                }
                if ( (*((_DWORD *)v75 + 11) & 2) == 0 )
                {
                  if ( !v78 )
                  {
                    UserAttr = XDCOBJ::GetUserAttr((__int64)&v75);
                    if ( UserAttr )
                    {
                      if ( !(unsigned int)DC::SaveAttributes((__int64)v75, UserAttr) )
                      {
                        _InterlockedDecrement((volatile signed __int32 *)v75 + 3);
                        v75 = 0LL;
LABEL_149:
                        LODWORD(v11) = v64;
                        goto LABEL_150;
                      }
                    }
                  }
                  *((_DWORD *)v75 + 11) |= 2u;
                  v76 = 1;
                }
                if ( (*((_DWORD *)v75 + 130) & 4) != 0 )
                {
                  DC::vMarkTransformDirty(v75);
                }
                top = v66;
              }
              if ( !v75
                || (*((_DWORD *)v75 + 9) & 0x10000) != 0
                || !(_DWORD)top && !(unsigned int)DEVLOCKOBJ::bLock((__int64)&v90, (__int64)&v75, 0LL) )
              {
                goto LABEL_149;
              }
              v81 = *(_DWORD *)(*((_QWORD *)v75 + 122) + 208LL);
              v82 = *(_DWORD *)(*((_QWORD *)v75 + 122) + 108LL) & 1;
              if ( (*(_DWORD *)(*((_QWORD *)v75 + 122) + 340LL) & 0x1E000) != 0 )
              {
                EXFORMOBJ::vInit((__int64)&v80, (__int64)&v75, 516LL, 0LL);
                top = (__int64)v80;
              }
              else
              {
                top = (__int64)v75 + 320;
                v80 = (char *)v75 + 320;
              }
              v38 = *(_DWORD *)(top + 32);
              if ( (v38 & 1) == 0 )
              {
                goto LABEL_149;
              }
              v39 = v15[2];
              right = v38 & 0x43;
              v40 = v15[3];
              v41 = v15[4];
              bottom = v15[5];
              v104.left = v39;
              v104.top = v40;
              v104.right = v41;
              v104.bottom = bottom;
              if ( (_BYTE)right != 67 )
              {
                bCvtPts1(top, &v104.left, 2LL);
                bottom = v104.bottom;
                v41 = v104.right;
                v40 = v104.top;
                v39 = v104.left;
              }
              if ( v82 )
              {
                ++v39;
                ++v41;
                v104.left = v39;
                v104.right = v41;
              }
              if ( v39 > v41 )
              {
                v104.left = v41;
                v104.right = v39;
              }
              if ( v40 > bottom )
              {
                v104.top = bottom;
                v104.bottom = v40;
              }
              top = *((unsigned int *)v75 + 9);
              if ( (top & 0xE0) != 0 )
              {
                XDCOBJ::vAccumulate((XDCOBJ *)&v75, (struct ERECTL *)&v104);
              }
              v43 = (__int64 *)*((_QWORD *)v75 + 62);
              v83 = (SURFACE *)v43;
              if ( !v43 )
              {
                goto LABEL_149;
              }
              v8 = v43[16];
              v9 = *((_QWORD *)v75 + 11);
              if ( v5 )
              {
                if ( (*(_DWORD *)(v5 + 24) & 0x2000) != 0 )
                {
                  goto LABEL_149;
                }
              }
              v66 = 1;
LABEL_118:
              v16 = v65 - v17;
              v44 = v17;
              v11 = v68;
              v65 = v16;
              v15 += v44 >> 2;
              v67 = v15;
              if ( (_DWORD)v16 || !v68 )
              {
                goto LABEL_146;
              }
            }
            if ( v75 && v6 )
            {
              *(_QWORD *)&v99 = 72LL;
              v11 = 0LL;
              v70 = 0LL;
              v45 = 0LL;
              v71 = 0LL;
              v46 = 0LL;
              v72 = 0LL;
              *((_QWORD *)&v99 + 1) = 33488896LL;
              *(_QWORD *)&v100 = 0LL;
              if ( v69 )
              {
                if ( (unsigned int)(*((_DWORD *)v83 + 24) - 1) <= 2 )
                {
                  goto LABEL_154;
                }
                v47 = v89;
                if ( !(unsigned int)EXLATEOBJ::bInitXlateObj((Gre::Base *)&v70, 0LL, 0, v5, v89, v7, v7, 0, 0, 0, 0) )
                {
                  EXLATEOBJ::vAltUnlock(&v72);
                  EXLATEOBJ::vAltUnlock(&v71);
                  EXLATEOBJ::vAltUnlock(&v70);
                  goto LABEL_150;
                }
                v11 = (char *)v70;
                *(_QWORD *)&v101 = v70;
                if ( !(unsigned int)EXLATEOBJ::bInitXlateObj((Gre::Base *)&v71, 0LL, 0, v8, v47, v9, v9, 0, 0, 0, 0) )
                {
LABEL_154:
                  EXLATEOBJ::vAltUnlock(&v72);
                  EXLATEOBJ::vAltUnlock(&v71);
                  EXLATEOBJ::vAltUnlock(&v70);
                  LODWORD(v11) = 0;
                  goto LABEL_150;
                }
                v45 = v71;
                *((_QWORD *)&v101 + 1) = v71;
                if ( !(unsigned int)EXLATEOBJ::bInitXlateObj((Gre::Base *)&v72, 0LL, 0, v47, v8, v9, v9, 0, 0, 0, 0) )
                {
                  goto LABEL_153;
                }
                v46 = v72;
                *(_QWORD *)&v102 = v72;
              }
              else
              {
                *(_QWORD *)&v102 = 0LL;
                v101 = 0uLL;
              }
              if ( !(unsigned int)NtGdiDrawStreamInternal(
                                    (struct XDCOBJ *)&v75,
                                    (struct EXFORMOBJ *)&v80,
                                    v73,
                                    v84,
                                    &v104,
                                    &v105,
                                    (int)v67 - (int)v68,
                                    v68,
                                    (struct _DRAWSTREAMINFO *)&v99) )
              {
LABEL_153:
                EXLATEOBJ::vAltUnlock(&v72);
                EXLATEOBJ::vAltUnlock(&v71);
                EXLATEOBJ::vAltUnlock(&v70);
                goto LABEL_149;
              }
              top = 0LL;
              v68 = 0LL;
              v69 = 0;
              if ( v46 )
              {
                v48 = *((_DWORD *)v46 + 9);
                if ( v48 < 0 )
                {
                  if ( v48 == -1 )
                  {
                    FreeThreadBufferWithTag((__int64)v46);
                  }
                }
                else
                {
                  v49 = Gre::Base::Globals(0LL);
                  top = 32LL * *((int *)v46 + 9);
                  _InterlockedDecrement((volatile signed __int32 *)((char *)v49 + top + 6632));
                  v11 = (char *)v70;
                  v45 = v71;
                }
              }
              if ( v45 )
              {
                v50 = *((_DWORD *)v45 + 9);
                if ( v50 < 0 )
                {
                  if ( v50 == -1 )
                  {
                    FreeThreadBufferWithTag((__int64)v45);
                  }
                }
                else
                {
                  v51 = Gre::Base::Globals((Gre::Base *)top);
                  top = 32LL * *((int *)v45 + 9);
                  _InterlockedDecrement((volatile signed __int32 *)((char *)v51 + top + 6632));
                  v11 = (char *)v70;
                }
              }
              if ( v11 )
              {
                v52 = *((_DWORD *)v11 + 9);
                if ( v52 < 0 )
                {
                  if ( v52 == -1 )
                  {
                    FreeThreadBufferWithTag((__int64)v11);
                  }
                }
                else
                {
                  v53 = Gre::Base::Globals((Gre::Base *)top);
                  top = 32LL * *((int *)v11 + 9);
                  _InterlockedDecrement((volatile signed __int32 *)((char *)v53 + top + 6632));
                }
              }
              v15 = v67;
              v16 = v65;
              v11 = v68;
            }
LABEL_146:
            if ( (unsigned int)v16 < 4 )
            {
              break;
            }
            v6 = v73;
          }
        }
        LODWORD(v11) = 1;
      }
    }
  }
LABEL_150:
  if ( v74 )
  {
    cEntries = v74[1].cEntries;
    if ( cEntries < 0 )
    {
      if ( cEntries == -1 )
      {
        FreeThreadBufferWithTag((__int64)v74);
      }
    }
    else
    {
      _InterlockedDecrement((volatile signed __int32 *)Gre::Base::Globals((Gre::Base *)top) + 8 * (int)v74[1].cEntries
                                                                                            + 1658);
    }
  }
  DEVLOCKOBJ::vDestructor((DEVLOCKOBJ *)&v90);
  if ( v93[0] )
  {
    DLODCOBJ::vUnlock((DLODCOBJ *)v93);
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v94);
  if ( v86 )
  {
    if ( v86 == SURFACE::pdibDefault )
    {
      DEC_SHARE_REF_CNT();
    }
    else
    {
      if ( IsGlobalsOptimizationFeatureEnabled() )
      {
        v56 = Gre::Base::Globals(v55);
      }
      else
      {
        v56 = (struct Gre::Base::SESSION_GLOBALS *)Gre::Base::UnusedGlobals;
      }
      if ( IsGlobalsOptimizationFeatureEnabled() )
      {
        GreAcquireHmgrSemaphore((__int64)v56);
      }
      else
      {
        GreAcquireHmgrSemaphore();
      }
      v57 = v86;
      DEC_SHARE_REF_CNT(v86);
      if ( (*((_DWORD *)v57 + 42))-- == 1 )
      {
        if ( (*(_DWORD *)v57 & 0x800000) != 0 && _bittest16((const signed __int16 *)v57 + 51, 0xAu) )
        {
          v59 = *(_QWORD *)v57;
          *((_WORD *)v57 + 51) &= ~0x400u;
          GreMakeBitmapNonStock(v59);
        }
        *((_QWORD *)v57 + 20) = 0LL;
      }
      if ( IsGlobalsOptimizationFeatureEnabled() )
      {
        GreReleaseHmgrSemaphore((__int64)v56);
      }
      else
      {
        GreReleaseHmgrSemaphore();
      }
    }
    v86 = 0LL;
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v85);
  v60 = v75;
  if ( v75 )
  {
    if ( v76 && (*((_DWORD *)v75 + 11) & 2) != 0 )
    {
      if ( !v78 )
      {
        v61 = XDCOBJ::GetUserAttr((__int64)&v75);
        v60 = v75;
        if ( v61 )
        {
          DC::RestoreAttributes((__int64)v75, v61);
          v60 = v75;
        }
      }
      *((_DWORD *)v60 + 11) &= ~2u;
      v60 = v75;
      v76 = 0;
    }
    v64 = 0;
    v62 = *(_QWORD *)v60;
    if ( IsGlobalsOptimizationFeatureEnabled() )
    {
      HmgDecrementExclusiveReferenceCountExFastOpt(v77, (__int64)v75, v78, (__int64)&v64);
    }
    else
    {
      HmgDecrementExclusiveReferenceCountEx((__int64)v75, v78, (__int64)&v64);
    }
    if ( v64 )
    {
      GrepDeleteDC(v62, 0x2000000LL);
    }
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v79);
  return (unsigned int)v11;
}
