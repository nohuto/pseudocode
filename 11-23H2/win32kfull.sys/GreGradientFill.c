/*
 * XREFs of GreGradientFill
 * Callers:
 *     ?FillGradient@@YAXPEAUHDC__@@PEBUtagRECT@@KK@Z
 *     NtGdiGradientFill
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??0XDCOBJ@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1DEVLOCKBLTOBJ@@QEAA@XZ
 *     ?bCalcMeshExtent@@YAHPEAU_TRIVERTEX@@KPEAXKKPEAU_RECTL@@@Z
 *     ?bDpiScaledSurface@DC@@QEBAHXZ
 *     ?bFullScreen@XDCOBJ@@QEAAHXZ
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@H@Z
 *     ?GreBaseGlobalsCached@XDCOBJ@@QEAA@XZ
 *     ?prgnVisSnap@DC@@QEBAPEAVREGION@@XZ
 *     ?vAccumulate@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     ?vAccumulateTight@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     bCvtPts1
 */

__int64 __fastcall GreGradientFill(
        __int64 a1,
        struct _TRIVERTEX *a2,
        unsigned int a3,
        int *a4,
        unsigned int a5,
        unsigned __int8 a6)
{
  __int64 v7; // r14
  struct _TRIVERTEX *v8; // r12
  struct _TRIVERTEX *v10; // r13
  __int64 v11; // rdx
  __int64 v12; // r8
  DC *v13; // rax
  __int64 *ThreadWin32Thread; // rax
  __int64 v15; // rax
  __int64 v16; // rcx
  bool v17; // zf
  __int64 v18; // rax
  DC *v19; // rdx
  int v20; // ebx
  unsigned int v21; // ebx
  __int64 UserAttr; // rax
  DC *v24; // rdx
  char *v25; // rcx
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // rcx
  unsigned int v28; // eax
  unsigned __int64 v29; // rbx
  unsigned int v30; // eax
  __int64 v31; // rax
  struct _TRIVERTEX *v32; // r9
  int v33; // r8d
  int *v34; // rsi
  __int64 v35; // rcx
  char *v36; // rdx
  __int128 v37; // xmm0
  unsigned int v38; // edi
  int v39; // ebx
  unsigned int v40; // r11d
  int v41; // r13d
  struct _TRIVERTEX *v42; // rcx
  struct _TRIVERTEX *v43; // rdx
  struct _TRIVERTEX *v44; // r10
  struct _TRIVERTEX *v45; // r9
  COLOR16 Alpha; // ax
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rax
  unsigned int v50; // esi
  ULONG v51; // ecx
  struct _TRIVERTEX *v52; // rbx
  __int64 v53; // rdi
  LONG x; // r8d
  int v55; // eax
  LONG y; // r9d
  _DWORD *v57; // rcx
  unsigned int v58; // edi
  DC *v59; // rdx
  __int64 v60; // r10
  struct REGION *v61; // r10
  struct ECLIPOBJ *v62; // rdx
  DC *v63; // r13
  struct ECLIPOBJ *v64; // rdx
  __int64 v65; // r13
  _DWORD *v66; // rcx
  __int64 v67; // rsi
  Gre::Base *v68; // r8
  __int64 v69; // rdi
  __int64 v70; // rbx
  struct Gre::Base::SESSION_GLOBALS *v71; // rax
  unsigned int inited; // eax
  char *v73; // rax
  BOOL (__stdcall *v74)(SURFOBJ *, CLIPOBJ *, XLATEOBJ *, TRIVERTEX *, ULONG, PVOID, ULONG, RECTL *, POINTL *, ULONG); // rax
  unsigned int v75; // [rsp+60h] [rbp-A0h]
  Gre::Base *v76; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v77; // [rsp+70h] [rbp-90h]
  DC *v78; // [rsp+80h] [rbp-80h] BYREF
  int v79; // [rsp+88h] [rbp-78h]
  __int64 v80; // [rsp+90h] [rbp-70h]
  unsigned int v81; // [rsp+98h] [rbp-68h]
  __int128 v82; // [rsp+A0h] [rbp-60h] BYREF
  struct _TRIVERTEX *v83; // [rsp+C0h] [rbp-40h]
  __int64 v84; // [rsp+C8h] [rbp-38h] BYREF
  char *v85; // [rsp+D0h] [rbp-30h] BYREF
  int v86; // [rsp+D8h] [rbp-28h]
  int v87; // [rsp+DCh] [rbp-24h]
  __m128i v88; // [rsp+E0h] [rbp-20h] BYREF
  _OWORD v89[2]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v90; // [rsp+110h] [rbp+10h]
  __int64 v91; // [rsp+118h] [rbp+18h]
  char v92; // [rsp+120h] [rbp+20h]
  int v93; // [rsp+124h] [rbp+24h]
  int v94; // [rsp+148h] [rbp+48h]
  __int128 v95; // [rsp+150h] [rbp+50h]
  int v96; // [rsp+160h] [rbp+60h]
  __int64 v97[4]; // [rsp+168h] [rbp+68h] BYREF
  __int128 v98; // [rsp+188h] [rbp+88h] BYREF
  __int16 v99; // [rsp+1A8h] [rbp+A8h]
  __int64 v100[4]; // [rsp+1B0h] [rbp+B0h] BYREF
  __int128 v101; // [rsp+1D0h] [rbp+D0h] BYREF
  __int16 v102; // [rsp+1F0h] [rbp+F0h]
  __int64 v103; // [rsp+1F8h] [rbp+F8h]
  __int128 v104; // [rsp+200h] [rbp+100h]
  __int64 v105; // [rsp+210h] [rbp+110h]
  __int64 v106; // [rsp+218h] [rbp+118h]
  __int64 v107; // [rsp+220h] [rbp+120h]
  __int64 v108; // [rsp+228h] [rbp+128h]
  struct _RECTL si128; // [rsp+230h] [rbp+130h] BYREF
  _BYTE v110[4]; // [rsp+240h] [rbp+140h] BYREF
  int v111; // [rsp+244h] [rbp+144h]
  int v112; // [rsp+248h] [rbp+148h]
  int v113; // [rsp+24Ch] [rbp+14Ch]
  int v114; // [rsp+250h] [rbp+150h]
  __int64 v115; // [rsp+278h] [rbp+178h]
  __int64 v116; // [rsp+290h] [rbp+190h]
  int v117; // [rsp+298h] [rbp+198h]
  int v118; // [rsp+2C0h] [rbp+1C0h]
  __int64 v119; // [rsp+2D0h] [rbp+1D0h]

  v75 = a6;
  v7 = a3;
  v8 = 0LL;
  v83 = a2;
  v10 = a2;
  XDCOBJ::XDCOBJ((XDCOBJ *)&v78);
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(&v82);
  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    LOBYTE(v12) = 1;
    v13 = (DC *)HmgLockExFastOpt(v80, a1, v12, v81);
  }
  else
  {
    LOBYTE(v11) = 1;
    v13 = (DC *)HmgLockEx(a1, v11, v81);
  }
  v78 = v13;
  if ( v13 )
  {
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( !ThreadWin32Thread
      || (v15 = *ThreadWin32Thread) == 0
      || (v16 = *(_QWORD *)(v15 + 40), v17 = v16 == v15 + 40, v18 = v16 - 40, v17) )
    {
      v18 = 0LL;
    }
    v19 = v78;
    if ( *((_WORD *)v78 + 6) == 1 )
    {
      *((_QWORD *)v78 + 271) = v18;
      *((_DWORD *)v78 + 544) = 0xFFFF;
      v19 = v78;
    }
    else if ( *((_QWORD *)v78 + 271) != v18 )
    {
      XDCOBJ::LogUmpdCallbackStatus((__int64)&v78, v18);
      goto LABEL_21;
    }
    if ( v81 )
    {
      if ( (*(_DWORD *)(*((_QWORD *)v19 + 6) + 40LL) & 0x8000) == 0 )
      {
LABEL_15:
        _InterlockedDecrement((volatile signed __int32 *)v19 + 3);
LABEL_16:
        v78 = 0LL;
LABEL_17:
        v21 = 0;
LABEL_18:
        DCOBJ::~DCOBJ((DCOBJ *)&v78);
        return v21;
      }
      v20 = *((_DWORD *)v19 + 528);
      if ( v20 != ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
      {
        v19 = v78;
        goto LABEL_15;
      }
    }
    else
    {
      if ( !*((_DWORD *)v19 + 528) )
      {
        goto LABEL_28;
      }
      *((_DWORD *)v19 + 528) = 0;
    }
  }
  else if ( (unsigned __int8)PsIsWin32KFilterAuditEnabled() || (unsigned __int8)PsIsWin32KFilterEnabled() )
  {
    PsGetWin32KFilterSet();
  }
  v19 = v78;
LABEL_28:
  if ( !v19 )
  {
    goto LABEL_17;
  }
  if ( (*((_DWORD *)v19 + 11) & 2) == 0 )
  {
    if ( v81 )
    {
LABEL_34:
      *((_DWORD *)v19 + 11) |= 2u;
      v19 = v78;
      v79 = 1;
      goto LABEL_35;
    }
    UserAttr = XDCOBJ::GetUserAttr((__int64)&v78);
    if ( !UserAttr || (unsigned int)DC::SaveAttributes((__int64)v78, UserAttr) )
    {
      v19 = v78;
      goto LABEL_34;
    }
LABEL_21:
    _InterlockedDecrement((volatile signed __int32 *)v78 + 3);
    goto LABEL_16;
  }
LABEL_35:
  if ( (*((_DWORD *)v19 + 130) & 4) != 0 )
  {
    DC::vMarkTransformDirty(v19);
    v19 = v78;
  }
  if ( !v19 || (*((_DWORD *)v19 + 9) & 0x10000) != 0 )
  {
    goto LABEL_17;
  }
  v91 = 0LL;
  v92 = 0;
  v93 = 0;
  v94 = 0;
  XDCOBJ::XDCOBJ((XDCOBJ *)v97);
  UnexpectedThreadTerminationHandler<DLODCOBJ>::UnexpectedThreadTerminationHandler<DLODCOBJ>(&v98);
  v99 = 256;
  XDCOBJ::XDCOBJ((XDCOBJ *)v100);
  UnexpectedThreadTerminationHandler<DLODCOBJ>::UnexpectedThreadTerminationHandler<DLODCOBJ>(&v101);
  v102 = 256;
  memset(v89, 0, sizeof(v89));
  v95 = 0LL;
  v104 = 0LL;
  v90 = 0LL;
  v96 = 0;
  v103 = 0LL;
  v105 = 0LL;
  v108 = 0LL;
  v106 = 0LL;
  v107 = 0LL;
  v97[0] = 0LL;
  v100[0] = 0LL;
  if ( !(unsigned int)DEVLOCKBLTOBJ::bLock((DEVLOCKBLTOBJ *)v89, (struct XDCOBJ *)&v78) )
  {
    v21 = XDCOBJ::bFullScreen((XDCOBJ *)&v78);
    goto LABEL_112;
  }
  v24 = v78;
  v86 = *(_DWORD *)(*((_QWORD *)v78 + 122) + 208LL);
  v87 = *(_DWORD *)(*((_QWORD *)v78 + 122) + 108LL) & 1;
  if ( (*(_DWORD *)(*((_QWORD *)v78 + 122) + 340LL) & 0x1E000) != 0 )
  {
    EXFORMOBJ::vInit((__int64)&v85, (__int64)&v78, 516LL, 0LL);
    v24 = v78;
    v25 = v85;
  }
  else
  {
    v25 = (char *)v78 + 320;
    v85 = (char *)v78 + 320;
  }
  if ( (*((_DWORD *)v25 + 8) & 1) != 0 || a6 > 1u )
  {
    v50 = a5;
    v77 = a5;
    goto LABEL_70;
  }
  v26 = 2LL * a5;
  if ( v26 > 0xFFFFFFFF
    || (v27 = 12LL * (unsigned int)v26, v27 > 0xFFFFFFFF)
    || (v28 = v7 + 2 * a5, v77 = 2 * a5, v28 < 2 * a5)
    || (v29 = 16LL * v28, v29 > 0xFFFFFFFF)
    || (v30 = v29 + v27, (int)v29 + (int)v27 < (unsigned int)v27) )
  {
    v51 = 534;
  }
  else
  {
    if ( v30 <= 0x2710000 )
    {
      if ( v30 )
      {
        v31 = Win32AllocPool(v30, 1886221383LL);
        v8 = (struct _TRIVERTEX *)v31;
        if ( v31 )
        {
          v32 = v83;
          v33 = 0;
          v34 = (int *)(v31 + (unsigned int)v29);
          if ( (_DWORD)v7 )
          {
            v35 = v7;
            v36 = (char *)v83 - v31;
            v33 = v7;
            do
            {
              v37 = *(_OWORD *)&v36[v31];
              v31 += 16LL;
              *(_OWORD *)(v31 - 16) = v37;
              --v35;
            }
            while ( v35 );
          }
          v38 = 0;
          if ( a5 )
          {
            while ( 1 )
            {
              v39 = *a4;
              v40 = a4[1];
              if ( *a4 >= (unsigned int)v7 || v40 >= (unsigned int)v7 )
              {
                break;
              }
              v41 = v33 + 1;
              v42 = &v32[v40];
              v43 = &v8[v33];
              v44 = &v8[v33 + 1];
              v43->x = v42->x;
              v45 = &v32[v39];
              v43->y = v45->y;
              v44->x = v45->x;
              v44->y = v42->y;
              if ( a6 == 1 )
              {
                v43->Red = v45->Red;
                v43->Green = v45->Green;
                v43->Blue = v45->Blue;
                v43->Alpha = v45->Alpha;
                v44->Red = v42->Red;
                v44->Green = v42->Green;
                v44->Blue = v42->Blue;
                Alpha = v42->Alpha;
              }
              else
              {
                v43->Red = v42->Red;
                v43->Green = v42->Green;
                v43->Blue = v42->Blue;
                v43->Alpha = v42->Alpha;
                v44->Red = v45->Red;
                v44->Green = v45->Green;
                v44->Blue = v45->Blue;
                Alpha = v45->Alpha;
              }
              v32 = v83;
              v47 = 2 * v38;
              v44->Alpha = Alpha;
              v48 = 3 * v47;
              v34[v48 + 1] = v33;
              v49 = 3LL * (unsigned int)(v47 + 1);
              v34[v48] = v39;
              v34[v49 + 1] = v33;
              ++v38;
              v33 += 2;
              v34[v48 + 2] = v41;
              a4 += 2;
              v34[v49] = v40;
              v34[v49 + 2] = v41;
              if ( v38 >= a5 )
              {
                goto LABEL_63;
              }
            }
            EngSetLastError(0x57u);
            Win32FreePool(v8);
            goto LABEL_68;
          }
LABEL_63:
          v24 = v78;
          a4 = v34;
          v50 = v77;
          v10 = v8;
          v25 = v85;
          LODWORD(v7) = v33;
          v83 = v8;
          v75 = 2;
LABEL_70:
          si128 = (struct _RECTL)_mm_load_si128((const __m128i *)&_xmm);
          if ( (_DWORD)v7 )
          {
            v52 = v10;
            v53 = (unsigned int)v7;
            while ( 1 )
            {
              x = v52->x;
              v55 = *((_DWORD *)v25 + 8) & 0x43;
              y = v52->y;
              LODWORD(v76) = v52->x;
              HIDWORD(v76) = y;
              if ( (_BYTE)v55 != 67 )
              {
                bCvtPts1((__int64)v25, (int *)&v76, 1LL);
                v24 = v78;
                y = HIDWORD(v76);
                x = (int)v76;
              }
              if ( (*(_DWORD *)(*((_QWORD *)v24 + 122) + 108LL) & 1) != 0 )
              {
                ++x;
              }
              v57 = (_DWORD *)((char *)v24 + 1024);
              if ( (*((_DWORD *)v24 + 10) & 1) == 0 )
              {
                v57 = (_DWORD *)((char *)v24 + 1016);
              }
              v52->x = x + *v57;
              v52->y = y + *((_DWORD *)v78 + 2 * (*((_DWORD *)v78 + 10) & 1) + 255);
              ++v52;
              if ( !--v53 )
              {
                break;
              }
              v24 = v78;
              v25 = v85;
            }
          }
          v58 = v75;
          v21 = bCalcMeshExtent(v10, v7, a4, v50, v75, &si128);
          if ( !v21 )
          {
            goto LABEL_112;
          }
          v59 = v78;
          v60 = *((_QWORD *)v78 + 146);
          if ( !v60 || (*((_DWORD *)v78 + 10) & 2) == 0 || !(unsigned int)DC::bDpiScaledSurface(v78) )
          {
            if ( !*((_QWORD *)v59 + 144) )
            {
              v61 = DC::prgnVisSnap(v59);
              goto LABEL_90;
            }
            if ( !v60 )
            {
              goto LABEL_88;
            }
          }
          if ( (*((_DWORD *)v59 + 10) & 2) == 0 || !(unsigned int)DC::bDpiScaledSurface(v59) )
          {
LABEL_88:
            v61 = (struct REGION *)*((_QWORD *)v59 + 144);
          }
LABEL_90:
          v118 = 1;
          v115 = 0LL;
          v116 = 0LL;
          v117 = 0;
          v119 = 0LL;
          XCLIPOBJ::vSetup((__int64)v110, (__int64)v61, (__int64)&si128, 0LL);
          if ( v111 != v113 && v112 != v114 )
          {
            v63 = v78;
            if ( (*((_DWORD *)v78 + 9) & 0xE0) != 0 )
            {
              v88 = (__m128i)si128;
              XDCOBJ::vAccumulate((XDCOBJ *)&v78, v62, &v88);
              XDCOBJ::vAccumulateTight((XDCOBJ *)&v78, v64, &v88);
              v63 = v78;
            }
            v65 = *((_QWORD *)v63 + 62);
            if ( v65 )
            {
              ++*(_DWORD *)(v65 + 92);
              v66 = (_DWORD *)(v65 + 96);
              v67 = *(_QWORD *)(v65 + 48);
              v76 = 0LL;
              v88.m128i_i64[0] = v65 + 96;
              if ( (*(_DWORD *)(v67 + 40) & 0x80u) != 0 )
              {
                v88.m128i_i64[0] = v65 + 96;
              }
              else if ( *v66 > 3u )
              {
                v68 = 0LL;
LABEL_100:
                v73 = (char *)v78 + 1024;
                if ( (*((_DWORD *)v78 + 10) & 1) == 0 )
                {
                  v73 = (char *)v78 + 1016;
                }
                v84 = *(_QWORD *)v73;
                HIDWORD(v84) = -HIDWORD(v84);
                v17 = *v66 == 3;
                LODWORD(v84) = -(int)v84;
                if ( v17 || (*(_DWORD *)(v65 + 112) & 0x20000) == 0 )
                {
                  v74 = EngGradientFill;
                }
                else
                {
                  v74 = *(BOOL (__stdcall **)(SURFOBJ *, CLIPOBJ *, XLATEOBJ *, TRIVERTEX *, ULONG, PVOID, ULONG, RECTL *, POINTL *, ULONG))(v67 + 3208);
                }
                if ( v21
                  && ((unsigned int (__fastcall *)(__int64, _BYTE *, Gre::Base *, struct _TRIVERTEX *, _DWORD, int *, unsigned int, struct _RECTL *, __int64 *, unsigned int))v74)(
                       v65 + 24,
                       v110,
                       v68,
                       v83,
                       v7,
                       a4,
                       v77,
                       &si128,
                       &v84,
                       v58) )
                {
                  v21 = 1;
                  EXLATEOBJ::vAltUnlock(&v76);
                }
                else
                {
                  v21 = 0;
                  EXLATEOBJ::vAltUnlock(&v76);
                }
                goto LABEL_112;
              }
              v69 = *(_QWORD *)(v65 + 128);
              v70 = *((_QWORD *)v78 + 11);
              v71 = XDCOBJ::GreBaseGlobalsCached((XDCOBJ *)&v78);
              inited = EXLATEOBJ::bInitXlateObj(
                         (Gre::Base *)&v76,
                         *(_QWORD *)(*((_QWORD *)v78 + 122) + 248LL),
                         *((_DWORD *)v78 + 30),
                         *((_QWORD *)v71 + 751),
                         v69,
                         v70,
                         v70,
                         *(_DWORD *)(*((_QWORD *)v78 + 122) + 184LL),
                         *(_DWORD *)(*((_QWORD *)v78 + 122) + 176LL),
                         0,
                         0);
              v68 = v76;
              v21 = inited;
              v66 = (_DWORD *)v88.m128i_i64[0];
              v58 = v75;
              goto LABEL_100;
            }
          }
          v21 = 1;
LABEL_112:
          DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v89);
          if ( v8 )
          {
            Win32FreePool(v8);
          }
          goto LABEL_18;
        }
      }
    }
    v51 = 8;
  }
  EngSetLastError(v51);
LABEL_68:
  DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v89);
  DCOBJ::~DCOBJ((DCOBJ *)&v78);
  return 0LL;
}
