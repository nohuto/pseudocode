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
  __int64 v23; // rcx
  __int64 UserAttr; // rax
  DC *v25; // rdx
  char *v26; // rcx
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // rcx
  unsigned int v29; // eax
  unsigned __int64 v30; // rbx
  unsigned int v31; // eax
  __int64 v32; // rax
  struct _TRIVERTEX *v33; // r9
  unsigned int v34; // r8d
  int *v35; // rsi
  __int64 v36; // rcx
  char *v37; // rdx
  __int128 v38; // xmm0
  unsigned int v39; // edi
  unsigned int v40; // ebx
  unsigned int v41; // r11d
  int v42; // r13d
  struct _TRIVERTEX *v43; // rcx
  struct _TRIVERTEX *v44; // rdx
  struct _TRIVERTEX *v45; // r10
  struct _TRIVERTEX *v46; // r9
  COLOR16 Alpha; // ax
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // rax
  unsigned int v51; // esi
  ULONG v52; // ecx
  struct _TRIVERTEX *v53; // rbx
  __int64 v54; // rdi
  LONG x; // r8d
  int v56; // eax
  LONG y; // r9d
  _DWORD *v58; // rcx
  unsigned int v59; // edi
  DC *v60; // rdx
  __int64 v61; // r10
  struct REGION *v62; // r10
  struct ECLIPOBJ *v63; // rdx
  DC *v64; // r13
  struct ECLIPOBJ *v65; // rdx
  __int64 v66; // r13
  _DWORD *v67; // rcx
  __int64 v68; // rsi
  Gre::Base *v69; // r8
  __int64 v70; // rdi
  __int64 v71; // rbx
  struct Gre::Base::SESSION_GLOBALS *v72; // rax
  unsigned int inited; // eax
  char *v74; // rax
  BOOL (__stdcall *v75)(SURFOBJ *, CLIPOBJ *, XLATEOBJ *, TRIVERTEX *, ULONG, PVOID, ULONG, RECTL *, POINTL *, ULONG); // rax
  unsigned int v76; // [rsp+60h] [rbp-A0h]
  Gre::Base *v77; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v78; // [rsp+70h] [rbp-90h]
  DC *v79; // [rsp+80h] [rbp-80h] BYREF
  int v80; // [rsp+88h] [rbp-78h]
  __int64 v81; // [rsp+90h] [rbp-70h]
  unsigned int v82; // [rsp+98h] [rbp-68h]
  __int128 v83; // [rsp+A0h] [rbp-60h] BYREF
  struct _TRIVERTEX *v84; // [rsp+C0h] [rbp-40h]
  __int64 v85; // [rsp+C8h] [rbp-38h] BYREF
  char *v86; // [rsp+D0h] [rbp-30h] BYREF
  int v87; // [rsp+D8h] [rbp-28h]
  int v88; // [rsp+DCh] [rbp-24h]
  __m128i v89; // [rsp+E0h] [rbp-20h] BYREF
  _OWORD v90[2]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v91; // [rsp+110h] [rbp+10h]
  __int64 v92; // [rsp+118h] [rbp+18h]
  char v93; // [rsp+120h] [rbp+20h]
  int v94; // [rsp+124h] [rbp+24h]
  int v95; // [rsp+148h] [rbp+48h]
  __int128 v96; // [rsp+150h] [rbp+50h]
  int v97; // [rsp+160h] [rbp+60h]
  __int64 v98[4]; // [rsp+168h] [rbp+68h] BYREF
  __int128 v99; // [rsp+188h] [rbp+88h] BYREF
  __int16 v100; // [rsp+1A8h] [rbp+A8h]
  __int64 v101[4]; // [rsp+1B0h] [rbp+B0h] BYREF
  __int128 v102; // [rsp+1D0h] [rbp+D0h] BYREF
  __int16 v103; // [rsp+1F0h] [rbp+F0h]
  __int64 v104; // [rsp+1F8h] [rbp+F8h]
  __int128 v105; // [rsp+200h] [rbp+100h]
  __int64 v106; // [rsp+210h] [rbp+110h]
  __int64 v107; // [rsp+218h] [rbp+118h]
  __int64 v108; // [rsp+220h] [rbp+120h]
  __int64 v109; // [rsp+228h] [rbp+128h]
  struct _RECTL si128; // [rsp+230h] [rbp+130h] BYREF
  _BYTE v111[4]; // [rsp+240h] [rbp+140h] BYREF
  int v112; // [rsp+244h] [rbp+144h]
  int v113; // [rsp+248h] [rbp+148h]
  int v114; // [rsp+24Ch] [rbp+14Ch]
  int v115; // [rsp+250h] [rbp+150h]
  __int64 v116; // [rsp+278h] [rbp+178h]
  __int64 v117; // [rsp+290h] [rbp+190h]
  int v118; // [rsp+298h] [rbp+198h]
  int v119; // [rsp+2C0h] [rbp+1C0h]
  __int64 v120; // [rsp+2D0h] [rbp+1D0h]

  v76 = a6;
  v7 = a3;
  v8 = 0LL;
  v84 = a2;
  v10 = a2;
  XDCOBJ::XDCOBJ((XDCOBJ *)&v79);
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(&v83);
  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    LOBYTE(v12) = 1;
    v13 = (DC *)HmgLockExFastOpt(v81, a1, v12, v82);
  }
  else
  {
    LOBYTE(v11) = 1;
    v13 = (DC *)HmgLockEx(a1, v11, v82);
  }
  v79 = v13;
  if ( v13 )
  {
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( !ThreadWin32Thread
      || (v15 = *ThreadWin32Thread) == 0
      || (v16 = *(_QWORD *)(v15 + 40), v17 = v16 == v15 + 40, v18 = v16 - 40, v17) )
    {
      v18 = 0LL;
    }
    v19 = v79;
    if ( *((_WORD *)v79 + 6) == 1 )
    {
      *((_QWORD *)v79 + 271) = v18;
      *((_DWORD *)v79 + 544) = 0xFFFF;
      v19 = v79;
    }
    else if ( *((_QWORD *)v79 + 271) != v18 )
    {
      XDCOBJ::LogUmpdCallbackStatus((__int64)&v79, v18);
      goto LABEL_21;
    }
    if ( v82 )
    {
      if ( (*(_DWORD *)(*((_QWORD *)v19 + 6) + 40LL) & 0x8000) == 0 )
      {
LABEL_15:
        _InterlockedDecrement((volatile signed __int32 *)v19 + 3);
LABEL_16:
        v79 = 0LL;
LABEL_17:
        v21 = 0;
LABEL_18:
        DCOBJ::~DCOBJ((DCOBJ *)&v79);
        return v21;
      }
      v20 = *((_DWORD *)v19 + 528);
      if ( v20 != ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
      {
        v19 = v79;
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
    PsGetWin32KFilterSet(v23);
  }
  v19 = v79;
LABEL_28:
  if ( !v19 )
  {
    goto LABEL_17;
  }
  if ( (*((_DWORD *)v19 + 11) & 2) == 0 )
  {
    if ( v82 )
    {
LABEL_34:
      *((_DWORD *)v19 + 11) |= 2u;
      v19 = v79;
      v80 = 1;
      goto LABEL_35;
    }
    UserAttr = XDCOBJ::GetUserAttr((__int64)&v79);
    if ( !UserAttr || (unsigned int)DC::SaveAttributes((__int64)v79, UserAttr) )
    {
      v19 = v79;
      goto LABEL_34;
    }
LABEL_21:
    _InterlockedDecrement((volatile signed __int32 *)v79 + 3);
    goto LABEL_16;
  }
LABEL_35:
  if ( (*((_DWORD *)v19 + 130) & 4) != 0 )
  {
    DC::vMarkTransformDirty(v19);
    v19 = v79;
  }
  if ( !v19 || (*((_DWORD *)v19 + 9) & 0x10000) != 0 )
  {
    goto LABEL_17;
  }
  v92 = 0LL;
  v93 = 0;
  v94 = 0;
  v95 = 0;
  XDCOBJ::XDCOBJ((XDCOBJ *)v98);
  UnexpectedThreadTerminationHandler<DLODCOBJ>::UnexpectedThreadTerminationHandler<DLODCOBJ>(&v99);
  v100 = 256;
  XDCOBJ::XDCOBJ((XDCOBJ *)v101);
  UnexpectedThreadTerminationHandler<DLODCOBJ>::UnexpectedThreadTerminationHandler<DLODCOBJ>(&v102);
  v103 = 256;
  memset(v90, 0, sizeof(v90));
  v96 = 0LL;
  v105 = 0LL;
  v91 = 0LL;
  v97 = 0;
  v104 = 0LL;
  v106 = 0LL;
  v109 = 0LL;
  v107 = 0LL;
  v108 = 0LL;
  v98[0] = 0LL;
  v101[0] = 0LL;
  if ( !(unsigned int)DEVLOCKBLTOBJ::bLock((DEVLOCKBLTOBJ *)v90, (struct XDCOBJ *)&v79) )
  {
    v21 = XDCOBJ::bFullScreen((XDCOBJ *)&v79);
    goto LABEL_112;
  }
  v25 = v79;
  v87 = *(_DWORD *)(*((_QWORD *)v79 + 122) + 208LL);
  v88 = *(_DWORD *)(*((_QWORD *)v79 + 122) + 108LL) & 1;
  if ( (*(_DWORD *)(*((_QWORD *)v79 + 122) + 340LL) & 0x1E000) != 0 )
  {
    EXFORMOBJ::vInit((__int64)&v86, (__int64)&v79, 516LL, 0LL);
    v25 = v79;
    v26 = v86;
  }
  else
  {
    v26 = (char *)v79 + 320;
    v86 = (char *)v79 + 320;
  }
  if ( (*((_DWORD *)v26 + 8) & 1) != 0 || a6 > 1u )
  {
    v51 = a5;
    v78 = a5;
    goto LABEL_70;
  }
  v27 = 2LL * a5;
  if ( v27 > 0xFFFFFFFF
    || (v28 = 12LL * (unsigned int)v27, v28 > 0xFFFFFFFF)
    || (v29 = v7 + 2 * a5, v78 = 2 * a5, v29 < 2 * a5)
    || (v30 = 16LL * v29, v30 > 0xFFFFFFFF)
    || (v31 = v30 + v28, (int)v30 + (int)v28 < (unsigned int)v28) )
  {
    v52 = 534;
  }
  else
  {
    if ( v31 <= 0x2710000 )
    {
      if ( v31 )
      {
        v32 = Win32AllocPool(v31, 1886221383LL);
        v8 = (struct _TRIVERTEX *)v32;
        if ( v32 )
        {
          v33 = v84;
          v34 = 0;
          v35 = (int *)(v32 + (unsigned int)v30);
          if ( (_DWORD)v7 )
          {
            v36 = v7;
            v37 = (char *)v84 - v32;
            v34 = v7;
            do
            {
              v38 = *(_OWORD *)&v37[v32];
              v32 += 16LL;
              *(_OWORD *)(v32 - 16) = v38;
              --v36;
            }
            while ( v36 );
          }
          v39 = 0;
          if ( a5 )
          {
            while ( 1 )
            {
              v40 = *a4;
              v41 = a4[1];
              if ( *a4 >= (unsigned int)v7 || v41 >= (unsigned int)v7 )
              {
                break;
              }
              v42 = v34 + 1;
              v43 = &v33[v41];
              v44 = &v8[v34];
              v45 = &v8[v34 + 1];
              v44->x = v43->x;
              v46 = &v33[v40];
              v44->y = v46->y;
              v45->x = v46->x;
              v45->y = v43->y;
              if ( a6 == 1 )
              {
                v44->Red = v46->Red;
                v44->Green = v46->Green;
                v44->Blue = v46->Blue;
                v44->Alpha = v46->Alpha;
                v45->Red = v43->Red;
                v45->Green = v43->Green;
                v45->Blue = v43->Blue;
                Alpha = v43->Alpha;
              }
              else
              {
                v44->Red = v43->Red;
                v44->Green = v43->Green;
                v44->Blue = v43->Blue;
                v44->Alpha = v43->Alpha;
                v45->Red = v46->Red;
                v45->Green = v46->Green;
                v45->Blue = v46->Blue;
                Alpha = v46->Alpha;
              }
              v33 = v84;
              v48 = 2 * v39;
              v45->Alpha = Alpha;
              v49 = 3 * v48;
              v35[v49 + 1] = v34;
              v50 = 3LL * (unsigned int)(v48 + 1);
              v35[v49] = v40;
              v35[v50 + 1] = v34;
              ++v39;
              v34 += 2;
              v35[v49 + 2] = v42;
              a4 += 2;
              v35[v50] = v41;
              v35[v50 + 2] = v42;
              if ( v39 >= a5 )
              {
                goto LABEL_63;
              }
            }
            EngSetLastError(0x57u);
            Win32FreePool(v8);
            goto LABEL_68;
          }
LABEL_63:
          v25 = v79;
          a4 = v35;
          v51 = v78;
          v10 = v8;
          v26 = v86;
          LODWORD(v7) = v34;
          v84 = v8;
          v76 = 2;
LABEL_70:
          si128 = (struct _RECTL)_mm_load_si128((const __m128i *)&_xmm);
          if ( (_DWORD)v7 )
          {
            v53 = v10;
            v54 = (unsigned int)v7;
            while ( 1 )
            {
              x = v53->x;
              v56 = *((_DWORD *)v26 + 8) & 0x43;
              y = v53->y;
              LODWORD(v77) = v53->x;
              HIDWORD(v77) = y;
              if ( (_BYTE)v56 != 67 )
              {
                bCvtPts1((__int64)v26, (int *)&v77, 1LL);
                v25 = v79;
                y = HIDWORD(v77);
                x = (int)v77;
              }
              if ( (*(_DWORD *)(*((_QWORD *)v25 + 122) + 108LL) & 1) != 0 )
              {
                ++x;
              }
              v58 = (_DWORD *)((char *)v25 + 1024);
              if ( (*((_DWORD *)v25 + 10) & 1) == 0 )
              {
                v58 = (_DWORD *)((char *)v25 + 1016);
              }
              v53->x = x + *v58;
              v53->y = y + *((_DWORD *)v79 + 2 * (*((_DWORD *)v79 + 10) & 1) + 255);
              ++v53;
              if ( !--v54 )
              {
                break;
              }
              v25 = v79;
              v26 = v86;
            }
          }
          v59 = v76;
          v21 = bCalcMeshExtent(v10, v7, a4, v51, v76, &si128);
          if ( !v21 )
          {
            goto LABEL_112;
          }
          v60 = v79;
          v61 = *((_QWORD *)v79 + 146);
          if ( !v61 || (*((_DWORD *)v79 + 10) & 2) == 0 || !(unsigned int)DC::bDpiScaledSurface(v79) )
          {
            if ( !*((_QWORD *)v60 + 144) )
            {
              v62 = DC::prgnVisSnap(v60);
              goto LABEL_90;
            }
            if ( !v61 )
            {
              goto LABEL_88;
            }
          }
          if ( (*((_DWORD *)v60 + 10) & 2) == 0 || !(unsigned int)DC::bDpiScaledSurface(v60) )
          {
LABEL_88:
            v62 = (struct REGION *)*((_QWORD *)v60 + 144);
          }
LABEL_90:
          v119 = 1;
          v116 = 0LL;
          v117 = 0LL;
          v118 = 0;
          v120 = 0LL;
          XCLIPOBJ::vSetup((__int64)v111, (__int64)v62, (__int64)&si128, 0LL);
          if ( v112 != v114 && v113 != v115 )
          {
            v64 = v79;
            if ( (*((_DWORD *)v79 + 9) & 0xE0) != 0 )
            {
              v89 = (__m128i)si128;
              XDCOBJ::vAccumulate((XDCOBJ *)&v79, v63, &v89);
              XDCOBJ::vAccumulateTight((XDCOBJ *)&v79, v65, &v89);
              v64 = v79;
            }
            v66 = *((_QWORD *)v64 + 62);
            if ( v66 )
            {
              ++*(_DWORD *)(v66 + 92);
              v67 = (_DWORD *)(v66 + 96);
              v68 = *(_QWORD *)(v66 + 48);
              v77 = 0LL;
              v89.m128i_i64[0] = v66 + 96;
              if ( (*(_DWORD *)(v68 + 40) & 0x80u) != 0 )
              {
                v89.m128i_i64[0] = v66 + 96;
              }
              else if ( *v67 > 3u )
              {
                v69 = 0LL;
LABEL_100:
                v74 = (char *)v79 + 1024;
                if ( (*((_DWORD *)v79 + 10) & 1) == 0 )
                {
                  v74 = (char *)v79 + 1016;
                }
                v85 = *(_QWORD *)v74;
                HIDWORD(v85) = -HIDWORD(v85);
                v17 = *v67 == 3;
                LODWORD(v85) = -(int)v85;
                if ( v17 || (*(_DWORD *)(v66 + 112) & 0x20000) == 0 )
                {
                  v75 = EngGradientFill;
                }
                else
                {
                  v75 = *(BOOL (__stdcall **)(SURFOBJ *, CLIPOBJ *, XLATEOBJ *, TRIVERTEX *, ULONG, PVOID, ULONG, RECTL *, POINTL *, ULONG))(v68 + 3208);
                }
                if ( v21
                  && ((unsigned int (__fastcall *)(__int64, _BYTE *, Gre::Base *, struct _TRIVERTEX *, _DWORD, int *, unsigned int, struct _RECTL *, __int64 *, unsigned int))v75)(
                       v66 + 24,
                       v111,
                       v69,
                       v84,
                       v7,
                       a4,
                       v78,
                       &si128,
                       &v85,
                       v59) )
                {
                  v21 = 1;
                  EXLATEOBJ::vAltUnlock(&v77);
                }
                else
                {
                  v21 = 0;
                  EXLATEOBJ::vAltUnlock(&v77);
                }
                goto LABEL_112;
              }
              v70 = *(_QWORD *)(v66 + 128);
              v71 = *((_QWORD *)v79 + 11);
              v72 = XDCOBJ::GreBaseGlobalsCached((XDCOBJ *)&v79);
              inited = EXLATEOBJ::bInitXlateObj(
                         (Gre::Base *)&v77,
                         *(_QWORD *)(*((_QWORD *)v79 + 122) + 248LL),
                         *((_DWORD *)v79 + 30),
                         *((_QWORD *)v72 + 751),
                         v70,
                         v71,
                         v71,
                         *(_DWORD *)(*((_QWORD *)v79 + 122) + 184LL),
                         *(_DWORD *)(*((_QWORD *)v79 + 122) + 176LL),
                         0,
                         0);
              v69 = v77;
              v21 = inited;
              v67 = (_DWORD *)v89.m128i_i64[0];
              v59 = v76;
              goto LABEL_100;
            }
          }
          v21 = 1;
LABEL_112:
          DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v90);
          if ( v8 )
          {
            Win32FreePool(v8);
          }
          goto LABEL_18;
        }
      }
    }
    v52 = 8;
  }
  EngSetLastError(v52);
LABEL_68:
  DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v90);
  DCOBJ::~DCOBJ((DCOBJ *)&v79);
  return 0LL;
}
