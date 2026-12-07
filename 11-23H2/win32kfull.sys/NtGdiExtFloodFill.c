/*
 * XREFs of NtGdiExtFloodFill
 * Callers:
 *     <none>
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DCVISRGNSHARELOCK@@QEAA@XZ
 *     ??0DLODCOBJ@@QEAA@XZ
 *     ??0DYNAMICMODECHANGELOCK@@QEAA@XZ
 *     ??0STACKMEMOBJ@@QEAA@KKJJJ@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1DCVISRGNSHARELOCK@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ??1STACKMEMOBJ@@QEAA@XZ
 *     ?bConvertDfbDcToDib@@YA_NPEAVXDCOBJ@@@Z
 *     ?bExtendScanline@FLOODBM@@QEAAHAEAVSTACKOBJ@@0JPEAE1@Z
 *     ?bFullScreen@XDCOBJ@@QEAAHXZ
 *     ?bIsCMYKColor@DC@@QEBAHXZ
 *     ?bMergeScanline@RGNMEMOBJ@@QEAAHAEAVSTACKOBJ@@@Z
 *     ?bOffsetAdd@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?bValidSurf@XDCOBJ@@QEAAHXZ
 *     ?bXform@EXFORMOBJ@@QEAAHPEAU_POINTL@@_K@Z
 *     ?GreBaseGlobalsCached@XDCOBJ@@QEAA@XZ
 *     ?iColorGet@FLOODBM@@QEAAKJ@Z
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?mixBest@EBRUSHOBJ@@QEBAKEE@Z
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vAccumulate@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     ?vAccumulateTight@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     ?vFindExtent@FLOODBM@@QEAAXJAEAJ0@Z
 *     ?vQuickInit@EXFORMOBJ@@QEAAXAEAVXDCOBJ@@K@Z
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     EngPaint
 */

__int64 __fastcall NtGdiExtFloodFill(__int64 a1, LONG a2, LONG a3, unsigned int a4, int a5)
{
  DC *v8; // rbx
  char v9; // r8
  __int64 v10; // rbx
  __int64 v11; // rdi
  BRUSHOBJ *v12; // rdi
  __int64 v13; // rdx
  unsigned int v14; // r14d
  DC *v15; // rax
  __int64 v16; // rdx
  int v17; // ebx
  __int64 v18; // rcx
  __int64 v19; // r15
  __int64 v20; // rsi
  __int64 v21; // rbx
  __int64 v22; // rdi
  __int64 v23; // r9
  ULONG NearestIndexFromColorref; // eax
  DC *v25; // rdx
  ULONG v26; // r12d
  char *v27; // r13
  __int64 v28; // r8
  bool v29; // cf
  int v30; // ecx
  __int64 v31; // rcx
  __m128i v32; // xmm6
  __int64 v33; // rcx
  int v34; // edi
  int v35; // edx
  LONG y; // ebx
  LONG x; // r10d
  int v38; // eax
  Gre::Base *v39; // rcx
  struct Gre::Base::SESSION_GLOBALS *v40; // rax
  bool v41; // zf
  int v42; // eax
  BOOL v43; // r13d
  LONG v44; // esi
  LONG v45; // r12d
  __int64 v46; // r9
  int v47; // eax
  int v48; // eax
  __int64 v49; // rax
  unsigned __int8 *v50; // rsi
  int v51; // ecx
  int v52; // eax
  int v53; // r10d
  int v54; // r11d
  int v55; // r12d
  int v56; // r13d
  unsigned int v57; // ebx
  __int32 v58; // r12d
  __int32 v59; // r13d
  __int64 v60; // rsi
  int v61; // eax
  int v63; // r10d
  BRUSHOBJ *v64; // rdi
  MIX v65; // eax
  __int64 v66; // r10
  MIX v67; // ebx
  struct ECLIPOBJ *v68; // rdx
  POINTL *v69; // r9
  struct ECLIPOBJ *v70; // rdx
  __int64 mix; // [rsp+28h] [rbp-E0h]
  __int64 v72; // [rsp+38h] [rbp-D0h]
  __int64 v73; // [rsp+40h] [rbp-C8h]
  __int64 v74; // [rsp+48h] [rbp-C0h]
  __int64 v75; // [rsp+50h] [rbp-B8h]
  __int64 v76; // [rsp+58h] [rbp-B0h]
  int v77; // [rsp+68h] [rbp-A0h] BYREF
  struct _POINTL v78; // [rsp+70h] [rbp-98h] BYREF
  BRUSHOBJ *v79; // [rsp+78h] [rbp-90h] BYREF
  struct _POINTL v80; // [rsp+80h] [rbp-88h] BYREF
  __int64 v81; // [rsp+88h] [rbp-80h] BYREF
  __int64 v82; // [rsp+90h] [rbp-78h] BYREF
  __int64 v83; // [rsp+98h] [rbp-70h] BYREF
  char v84; // [rsp+A0h] [rbp-68h]
  int v85; // [rsp+A4h] [rbp-64h]
  ULONG v86; // [rsp+A8h] [rbp-60h]
  int v87; // [rsp+ACh] [rbp-5Ch]
  int v88; // [rsp+B0h] [rbp-58h] BYREF
  int v89; // [rsp+B4h] [rbp-54h] BYREF
  struct REGION *v90; // [rsp+B8h] [rbp-50h] BYREF
  struct Gre::Base::SESSION_GLOBALS *v91; // [rsp+C0h] [rbp-48h]
  __int64 v92; // [rsp+C8h] [rbp-40h]
  FLONG v93; // [rsp+D0h] [rbp-38h]
  _BYTE v94[4]; // [rsp+D8h] [rbp-30h] BYREF
  int v95; // [rsp+DCh] [rbp-2Ch]
  __int64 v96; // [rsp+E0h] [rbp-28h]
  __int64 v97; // [rsp+F8h] [rbp-10h]
  DC *v98[8]; // [rsp+108h] [rbp+0h] BYREF
  BRUSHOBJ *v99[2]; // [rsp+148h] [rbp+40h] BYREF
  _BYTE v100[4]; // [rsp+158h] [rbp+50h] BYREF
  int v101; // [rsp+15Ch] [rbp+54h]
  __int64 v102; // [rsp+160h] [rbp+58h]
  __int64 v103; // [rsp+178h] [rbp+70h]
  __int128 v104; // [rsp+180h] [rbp+78h] BYREF
  __int128 v105; // [rsp+190h] [rbp+88h]
  int v106; // [rsp+1A0h] [rbp+98h] BYREF
  __m128i v107; // [rsp+1A4h] [rbp+9Ch]
  ULONG v108; // [rsp+1B4h] [rbp+ACh]
  unsigned __int8 *v109; // [rsp+1B8h] [rbp+B0h]
  int v110; // [rsp+1C0h] [rbp+B8h]
  int v111; // [rsp+1C4h] [rbp+BCh]
  _BYTE v112[16]; // [rsp+1C8h] [rbp+C0h] BYREF
  _BYTE v113[32]; // [rsp+1D8h] [rbp+D0h] BYREF
  char v114[96]; // [rsp+1F8h] [rbp+F0h] BYREF
  BRUSHOBJ pbo; // [rsp+258h] [rbp+150h] BYREF
  int v116; // [rsp+270h] [rbp+168h]
  int v117; // [rsp+274h] [rbp+16Ch]
  __int64 v118; // [rsp+278h] [rbp+170h]
  __int64 v119; // [rsp+280h] [rbp+178h]
  __int64 v120; // [rsp+2B0h] [rbp+1A8h]
  __int128 v121; // [rsp+2B8h] [rbp+1B0h]
  int v122; // [rsp+2D0h] [rbp+1C8h]
  __m128i v123; // [rsp+2E8h] [rbp+1E0h] BYREF
  _QWORD v124[2]; // [rsp+2F8h] [rbp+1F0h] BYREF
  CLIPOBJ pco; // [rsp+308h] [rbp+200h] BYREF
  __int64 v126; // [rsp+340h] [rbp+238h]
  __int64 v127; // [rsp+358h] [rbp+250h]
  int v128; // [rsp+360h] [rbp+258h]
  int v129; // [rsp+388h] [rbp+280h]
  __int64 v130; // [rsp+398h] [rbp+290h]
  CLIPOBJ v131; // [rsp+3A8h] [rbp+2A0h] BYREF
  __int64 v132; // [rsp+3E0h] [rbp+2D8h]
  __int64 v133; // [rsp+3F8h] [rbp+2F0h]
  int v134; // [rsp+400h] [rbp+2F8h]
  int v135; // [rsp+428h] [rbp+320h]
  __int64 v136; // [rsp+438h] [rbp+330h]

  LODWORD(v92) = a4;
  DCOBJ::DCOBJ((DCOBJ *)v98, a1);
  v8 = v98[0];
  if ( !v98[0] || (*((_DWORD *)v98[0] + 9) & 0x10000) != 0 )
  {
    EngSetLastError(6u);
    DCOBJ::~DCOBJ((DCOBJ *)v98);
    return 0LL;
  }
  if ( !(unsigned int)XDCOBJ::bValidSurf((XDCOBJ *)v98) )
  {
    if ( (v9 & 0xE0) != 0 )
    {
      v10 = *((_QWORD *)v8 + 6);
      GreAcquireSemaphore(*(_QWORD *)(v10 + 48));
      EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"po.hsemDevLock()", *(_QWORD *)(v10 + 48), 11LL);
      v11 = *(_QWORD *)(v10 + 2528);
      if ( v11 )
      {
        v12 = *(BRUSHOBJ **)(v11 + 56);
      }
      else
      {
        v12 = (BRUSHOBJ *)*((_QWORD *)v98[0] + 64);
      }
      v13 = *(_QWORD *)(v10 + 48);
      v79 = v12;
      EtwTraceGreLockReleaseSemaphore((__int64)L"po.hsemDevLock()", v13);
      GreReleaseSemaphoreInternal(*(_QWORD *)(v10 + 48));
      v99[0] = 0LL;
      v99[1] = v12;
      XDCOBJ::vAccumulate((XDCOBJ *)v98, (struct ERECTL *)v99);
    }
    v14 = 1;
    goto LABEL_106;
  }
  DYNAMICMODECHANGELOCK::DYNAMICMODECHANGELOCK((DYNAMICMODECHANGELOCK *)&v77);
  v15 = v98[0];
  v16 = *((_QWORD *)v98[0] + 122);
  v17 = *(_DWORD *)(v16 + 152);
  if ( (v17 & 0x1000) != 0 )
  {
    GreDCSelectBrush((__int64)v98[0], *(_QWORD *)(v16 + 160));
    v15 = v98[0];
  }
  if ( (v17 & 0x2000) != 0 )
  {
    GreDCSelectPen((__int64)v15, *(_QWORD *)(*((_QWORD *)v15 + 122) + 168LL));
    v15 = v98[0];
  }
  v18 = *((_QWORD *)v15 + 62);
  if ( v18 && *(_WORD *)(v18 + 100) == 3 )
  {
    NEEDGRELOCK::vLock((__int64)&v82, (__int64)v98);
    DCVISRGNSHARELOCK::DCVISRGNSHARELOCK((DCVISRGNSHARELOCK *)&v77);
    v79 = (BRUSHOBJ *)*((_QWORD *)XDCOBJ::GreBaseGlobalsCached((XDCOBJ *)v98) + 14);
    GreAcquireSemaphore((__int64)v79);
    bConvertDfbDcToDib((struct XDCOBJ *)v98);
    SEMOBJ::vUnlock((SEMOBJ *)&v79);
    DCVISRGNSHARELOCK::~DCVISRGNSHARELOCK((DCVISRGNSHARELOCK *)&v77);
    NEEDGRELOCK::vUnlock((__int64)&v82);
  }
  DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v77);
  DLODCOBJ::DLODCOBJ((DLODCOBJ *)v114);
  DEVLOCKOBJ::bLock((__int64)v113, (__int64)v98, 0LL);
  v19 = *((_QWORD *)v98[0] + 62);
  v78.x = a2;
  v78.y = a3;
  EXFORMOBJ::vQuickInit((EXFORMOBJ *)v112, (struct XDCOBJ *)v98, 516LL);
  v14 = 1;
  if ( !(unsigned int)EXFORMOBJ::bXform((EXFORMOBJ *)v112, &v78, 1LL) )
  {
    goto LABEL_105;
  }
  v20 = *(_QWORD *)(v19 + 48);
  v21 = *(_QWORD *)(v19 + 128);
  v22 = *((_QWORD *)v98[0] + 11);
  if ( (*(_DWORD *)(*((_QWORD *)v98[0] + 6) + 40LL) & 0x80u) != 0
    || (unsigned int)DC::bIsCMYKColor(v98[0])
    || (*(_DWORD *)(v23 + 120) & 2) != 0 )
  {
    EngSetLastError(0x57u);
    goto LABEL_105;
  }
  NearestIndexFromColorref = ulGetNearestIndexFromColorref(v21, v22, a4, 1LL);
  v25 = v98[0];
  v26 = NearestIndexFromColorref;
  v86 = NearestIndexFromColorref;
  v27 = (char *)v98[0] + 1200;
  v28 = *((_QWORD *)v98[0] + 122);
  v29 = (*((_DWORD *)v98[0] + 30) & 5) != 0;
  v99[0] = (BRUSHOBJ *)((char *)v98[0] + 1200);
  v30 = *(_DWORD *)(v28 + 152);
  v93 = v29 ? 2 : 0;
  if ( (v30 & 1) != 0 || (*((_DWORD *)v98[0] + 79) & 1) != 0 )
  {
    LODWORD(v72) = 1;
    *(_DWORD *)(v28 + 152) = v30 & 0xFFFFFFFE;
    *((_DWORD *)v98[0] + 79) &= ~1u;
    EBRUSHOBJ::vInitBrush((__int64)v27, (__int64)v98[0], *((_QWORD *)v98[0] + 17), v22, v21, v19, v72);
    v25 = v98[0];
  }
  if ( (*((_DWORD *)v27 + 30) & 0x100) != 0 )
  {
    goto LABEL_25;
  }
  if ( (v113[24] & 1) == 0 )
  {
    v14 = XDCOBJ::bFullScreen((XDCOBJ *)v98);
LABEL_25:
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v113);
    goto LABEL_106;
  }
  v31 = *((_DWORD *)v25 + 10) & 1LL;
  v78.x += *((_DWORD *)v25 + 2 * v31 + 254);
  v78.y += *((_DWORD *)v25 + 2 * v31 + 255);
  v90 = XDCOBJ::prgnEffRao(v98);
  if ( (unsigned int)RGNOBJ::bInside((__int64)&v90, (__int64)&v78) != 2 )
  {
LABEL_105:
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v113);
    v14 = 0;
    goto LABEL_106;
  }
  v89 = 0;
  v88 = 0;
  v104 = 0LL;
  v83 = 0LL;
  v105 = 0LL;
  v84 = 0;
  v85 = 0;
  v79 = *(BRUSHOBJ **)(v19 + 48);
  PDEVOBJ::vSync((__int64)&v79, v19 + 24, 0LL, 0LL);
  v32 = *(__m128i *)((char *)v90 + 56);
  v80 = 0LL;
  v123 = v32;
  LODWORD(v91) = 0;
  if ( !*(_WORD *)(v19 + 100) && (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v90) != 3 )
  {
    v33 = *(_QWORD *)(v19 + 80);
    v34 = *(_DWORD *)(v19 + 88);
    v35 = *(_DWORD *)(v19 + 96);
    y = v78.y;
    x = v78.x;
    goto LABEL_58;
  }
  LODWORD(v104) = *(_DWORD *)(v19 + 96);
  v87 = v104;
  DWORD1(v104) = v123.m128i_i32[2] - v123.m128i_i32[0];
  LODWORD(v76) = 0;
  LODWORD(v75) = 0;
  DWORD2(v104) = v123.m128i_i32[3] - v123.m128i_i32[1];
  v38 = 1;
  LODWORD(v74) = 1;
  DWORD2(v105) = 1;
  LODWORD(v73) = 0;
  *(_QWORD *)&v105 = 0LL;
  if ( (*(_DWORD *)(v19 + 112) & 0x40000) != 0 )
  {
    v38 = 262145;
  }
  DWORD2(v105) = v38;
  LODWORD(mix) = 0;
  SURFMEM::bCreateDIB((__int64)&v83, (__int64)&v104, 0LL, 0LL, mix, 0LL, 0LL, v73, v74, v75, v76);
  if ( !v83 )
  {
    EngSetLastError(8u);
    SURFMEM::~SURFMEM((__int64)&v83);
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v113);
    v14 = 0;
    goto LABEL_106;
  }
  v124[1] = *(_QWORD *)((char *)&v104 + 4);
  v124[0] = 0LL;
  v40 = Gre::Base::Globals(v39);
  v41 = (*(_DWORD *)(v19 + 112) & 0x400) == 0;
  v91 = v40;
  if ( v41 )
  {
    v42 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, char *, _QWORD *, __m128i *))EngCopyBits)(
            (v83 + 24) & -(__int64)(v83 != 0),
            v19 + 24,
            0LL,
            (char *)v40 + 6896,
            v124,
            &v123);
  }
  else
  {
    v42 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, _QWORD *, __m128i *))(v20 + 2816))(
            (v83 + 24) & -(__int64)(v83 != 0),
            v19 + 24,
            0LL,
            (__int64)v40 + 6896,
            v124,
            &v123);
  }
  v43 = v42;
  v44 = -v123.m128i_i32[0];
  v45 = -v123.m128i_i32[1];
  v80.x = -v123.m128i_i32[0];
  v80.y = -v123.m128i_i32[1];
  if ( !v42 || (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v90) != 3 )
  {
    ERECTL::bOffsetAdd((ERECTL *)&v123, &v80, 0);
    goto LABEL_55;
  }
  v43 = 0;
  RGNMEMOBJ::RGNMEMOBJ((__int64)&v79);
  RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v79);
  RGNMEMOBJ::RGNMEMOBJ((__int64)&v82);
  RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v82);
  if ( v79 )
  {
    if ( v82 )
    {
      RGNOBJ::vSet((__int64)&v79, (__int64)&v123);
      LOBYTE(v46) = 4;
      if ( (unsigned int)RGNOBJ::bMerge((__int64)&v82, (__int64)&v79, (__int64)&v90, v46) )
      {
        if ( !(unsigned int)RGNOBJ::bOffset((__int64)&v82, (__int64)&v80)
          || !(unsigned int)ERECTL::bOffsetAdd((ERECTL *)&v123, &v80, 1) )
        {
          RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v82);
          RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v79);
          SURFMEM::~SURFMEM((__int64)&v83);
          DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v113);
          v14 = 0;
          goto LABEL_106;
        }
        v126 = 0LL;
        v127 = 0LL;
        v128 = 0;
        v129 = 1;
        v130 = 0LL;
        XCLIPOBJ::vSetup((__int64)&pco, v82, (__int64)&v123, 0LL);
        v117 = -1;
        pbo.flColorType = v93;
        v120 = 0LL;
        v121 = 0LL;
        pbo.pvRbrush = 0LL;
        v47 = *((_DWORD *)v91 + 812);
        v118 = 0LL;
        v119 = 0LL;
        v122 = 0;
        if ( a5 )
        {
          pbo.iSolidColor = (v86 & 1) == 0;
          if ( v47 )
          {
            v48 = ulIndexToRGB(v21, v22, (v86 & 1) == 0);
            goto LABEL_50;
          }
        }
        else
        {
          pbo.iSolidColor = v86;
          if ( v47 )
          {
            v48 = v92;
LABEL_50:
            v117 = v48;
            v116 = v48;
          }
        }
        v43 = EngPaint((SURFOBJ *)((v83 + 24) & -(__int64)(v83 != 0)), &pco, &pbo, 0LL, 0xD0Du);
        EBRUSHOBJ::vDelete((__int64)&pbo);
      }
    }
  }
  RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v82);
  RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v79);
  v45 = v80.y;
  v44 = v80.x;
LABEL_55:
  if ( !v43 )
  {
    goto LABEL_56;
  }
  x = v44 + v78.x;
  y = v45 + v78.y;
  v32 = v123;
  v35 = v87;
  v78.x += v44;
  v80.y = -v45;
  v26 = v86;
  v78.y = y;
  v80.x = -v44;
  v34 = *(_DWORD *)(v83 + 88);
  v33 = *(_QWORD *)(v83 + 80);
  LODWORD(v91) = 1;
LABEL_58:
  v111 = -1;
  v92 = v33;
  v106 = v35;
  v107 = v32;
  v108 = v26;
  v49 = *(_QWORD *)(v19 + 128);
  v50 = (unsigned __int8 *)(v33 + v34 * y);
  v110 = a5;
  v109 = v50;
  if ( v49 )
  {
    v51 = *(_DWORD *)(v49 + 24);
    if ( (v51 & 0xC) != 0 )
    {
      v111 = 0xFFFFFF;
    }
    else if ( (v51 & 2) != 0 )
    {
      v111 = **(_DWORD **)(v49 + 112) | *(_DWORD *)(*(_QWORD *)(v49 + 112) + 4LL) | *(_DWORD *)(*(_QWORD *)(v49 + 112)
                                                                                              + 8LL);
    }
  }
  v52 = FLOODBM::iColorGet((FLOODBM *)&v106, x);
  if ( !v54 && v52 == v26 || v54 == 1 && v52 != v26 )
  {
    goto LABEL_56;
  }
  FLOODBM::vFindExtent((FLOODBM *)&v106, v53, &v89, &v88);
  v55 = v88;
  v56 = v89;
  STACKMEMOBJ::STACKMEMOBJ((STACKMEMOBJ *)v100, 0x1B8u, 1, y, v89, v88);
  if ( !v103 )
  {
    EngSetLastError(8u);
    goto LABEL_102;
  }
  STACKMEMOBJ::STACKMEMOBJ((STACKMEMOBJ *)v94, 0xF8u, 0, v78.y, v56, v55);
  if ( !v97 )
  {
    EngSetLastError(8u);
    STACKMEMOBJ::~STACKMEMOBJ((STACKMEMOBJ *)v94);
LABEL_102:
    STACKMEMOBJ::~STACKMEMOBJ((STACKMEMOBJ *)v100);
    SURFMEM::~SURFMEM((__int64)&v83);
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v113);
    v14 = 0;
    goto LABEL_106;
  }
  RGNMEMOBJ::RGNMEMOBJ((__int64)&v81, 4832LL);
  RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v81);
  if ( !v81 )
  {
    EngSetLastError(8u);
    goto LABEL_99;
  }
  v57 = 1;
  v58 = v123.m128i_i32[3] - 1;
  v59 = v123.m128i_i32[1];
  if ( v78.y >= v123.m128i_i32[3] - 1 )
  {
    v95 -= *(_DWORD *)(v96 + 8);
    v96 = *(_QWORD *)(v96 + 16);
  }
  else
  {
    v57 = FLOODBM::bExtendScanline(
            (FLOODBM *)&v106,
            (struct STACKOBJ *)v94,
            (struct STACKOBJ *)v100,
            v78.y + 1,
            v50,
            &v50[v34]) & 1;
    if ( !v57 )
    {
      goto LABEL_86;
    }
  }
  v60 = v92;
  while ( 1 )
  {
    while ( v95 )
    {
      if ( !(unsigned int)RGNMEMOBJ::bMergeScanline((RGNMEMOBJ *)&v81, (struct STACKOBJ *)v94) )
      {
        goto LABEL_85;
      }
      if ( *(_DWORD *)v96 >= v58 )
      {
        v95 -= *(_DWORD *)(v96 + 8);
        v96 = *(_QWORD *)(v96 + 16);
      }
      else
      {
        v61 = FLOODBM::bExtendScanline(
                (FLOODBM *)&v106,
                (struct STACKOBJ *)v94,
                (struct STACKOBJ *)v100,
                *(_DWORD *)v96 + 1,
                (unsigned __int8 *)(v60 + v34 * *(_DWORD *)v96),
                (unsigned __int8 *)(v60 + v34 * *(_DWORD *)v96 + v34));
LABEL_84:
        if ( !v61 )
        {
LABEL_85:
          v57 = 0;
          goto LABEL_86;
        }
      }
    }
    if ( !v101 )
    {
      break;
    }
    v57 &= RGNMEMOBJ::bMergeScanline((RGNMEMOBJ *)&v81, (struct STACKOBJ *)v100);
    if ( *(_DWORD *)v102 > v59 )
    {
      v61 = FLOODBM::bExtendScanline(
              (FLOODBM *)&v106,
              (struct STACKOBJ *)v100,
              (struct STACKOBJ *)v94,
              *(_DWORD *)v102 - 1,
              (unsigned __int8 *)(v60 + v34 * *(_DWORD *)v102),
              (unsigned __int8 *)(v60 + v34 * *(_DWORD *)v102 - v34));
      goto LABEL_84;
    }
    v101 -= *(_DWORD *)(v102 + 8);
    v102 = *(_QWORD *)(v102 + 16);
  }
  if ( !v57 )
  {
    goto LABEL_86;
  }
  if ( (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v81) == 1 )
  {
LABEL_87:
    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v81);
    STACKMEMOBJ::~STACKMEMOBJ((STACKMEMOBJ *)v94);
    STACKMEMOBJ::~STACKMEMOBJ((STACKMEMOBJ *)v100);
    SURFMEM::~SURFMEM((__int64)&v83);
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v113);
    DCOBJ::~DCOBJ((DCOBJ *)v98);
    return v57;
  }
  else
  {
    if ( (_DWORD)v91 == v63
      || (unsigned int)RGNOBJ::bOffset((__int64)&v81, (__int64)&v80)
      && (unsigned int)ERECTL::bOffsetAdd((ERECTL *)&v123, &v80, 1) )
    {
      v64 = v99[0];
      v65 = EBRUSHOBJ::mixBest(
              (EBRUSHOBJ *)v99[0],
              *(_BYTE *)(*((_QWORD *)v98[0] + 122) + 212LL),
              *(_BYTE *)(*((_QWORD *)v98[0] + 122) + 213LL));
      ++*(_DWORD *)(v19 + 92);
      v132 = v66;
      v67 = v65;
      v133 = v66;
      v134 = v66;
      v135 = 1;
      v136 = v66;
      XCLIPOBJ::vSetup((__int64)&v131, v81, (__int64)&v123, 0LL);
      v69 = (POINTL *)v98[0];
      if ( (*((_DWORD *)v98[0] + 9) & 0xE0) != 0 )
      {
        XDCOBJ::vAccumulate((XDCOBJ *)v98, v68, &v123);
        XDCOBJ::vAccumulateTight((XDCOBJ *)v98, v70, &v123);
        v69 = (POINTL *)v98[0];
      }
      v57 = EngPaint((SURFOBJ *)(v19 + 24), &v131, v64, v69 + 149, v67);
      if ( !v57 )
      {
LABEL_86:
        EngSetLastError(8u);
      }
      goto LABEL_87;
    }
LABEL_99:
    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v81);
    STACKMEMOBJ::~STACKMEMOBJ((STACKMEMOBJ *)v94);
    STACKMEMOBJ::~STACKMEMOBJ((STACKMEMOBJ *)v100);
LABEL_56:
    SURFMEM::~SURFMEM((__int64)&v83);
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v113);
    v14 = 0;
LABEL_106:
    DCOBJ::~DCOBJ((DCOBJ *)v98);
    return v14;
  }
}
