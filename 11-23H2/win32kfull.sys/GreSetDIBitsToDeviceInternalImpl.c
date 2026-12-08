/*
 * XREFs of ?GreSetDIBitsToDeviceInternalImpl@@YAHPEAUHDC__@@HHKKHHKKAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIHPEAX@Z
 * Callers:
 *     ?GreSetDIBitsInternal@@YAHPEAUHDC__@@PEAUHBITMAP__@@IIAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@IIPEAX@Z
 *     ?GreStretchDIBitsInternalImpl@@YAHPEAUHDC__@@HHHHHHHHAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KKIPEAX@Z
 *     NtGdiSetDIBitsToDeviceInternal
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DCVISRGNSHARELOCK@@QEAA@XZ
 *     ??0SURFREF@@QEAA@XZ
 *     ??0XDCOBJ@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1DCVISRGNSHARELOCK@@QEAA@XZ
 *     ?bClipSrcDstRectsAndValidate@@YA_NPEAU_SURFOBJ@@0PEAVDCOBJ@@1PEAU_CLIPOBJ@@PEAU_RECTL@@3@Z
 *     ?bDpiScaledSurface@DC@@QEBAHXZ
 *     ?bDpiScaleTransform@DC@@QEBAHXZ
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bIsCMYKColor@DC@@QEBAHXZ
 *     ?bMakeXlate@EXLATEOBJ@@QEAAHPEBGVXEPALOBJ@@PEAVSURFACE@@KK@Z
 *     ?bSupportsPassthroughImage@XDCOBJ@@QEAAHK@Z
 *     ?bUnMapTrgSurfaceView@DEVLOCKOBJ@@QEAAHXZ
 *     ?CreateXlateObject@@YAPEAVXLATE@@PEAXJVXEPALOBJ@@111KKKK@Z
 *     ?GreBaseGlobalsCached@XDCOBJ@@QEAA@XZ
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?prgnRao@DC@@QEBAPEAVREGION@@XZ
 *     ?pSurface@DC@@QEAAXPEAVSURFACE@@@Z
 *     ?RestoreAttributesHelper@XDCOBJ@@AEAAXXZ
 *     ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vAccumulateTight@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     ?vClearRendering@DC@@QEAAXXZ
 *     ?vClearRenderState@DEVLOCKOBJ@@QEAAXXZ
 *     ?vCopy_cmykquad@XEPALOBJ@@QEAAXPEBKKK@Z
 *     ?vGetEntriesFrom@XEPALOBJ@@QEAAXV1@0PEAGK@Z
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 *     ?vScale@EPOINTL@@QEAAXAEBVPOINTFL@@@Z
 *     ?vScale@ERECTL@@QEAAXAEBVPOINTFL@@@Z
 *     ?vUnlock@DLODCOBJ@@QEAAXXZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     bCvtPts1
 *     GreDereferenceObject
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall GreSetDIBitsToDeviceInternalImpl(
        __int64 a1,
        int a2,
        LONG a3,
        int a4,
        int a5,
        LONG a6,
        int a7,
        int a8,
        unsigned int a9,
        _QWORD *a10,
        unsigned int *a11,
        unsigned int a12,
        unsigned int a13,
        int a14,
        __int64 a15)
{
  int v18; // edi
  __int64 v19; // rdx
  __int64 v20; // r8
  DC *v21; // rax
  __int64 *ThreadWin32Thread; // rax
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rax
  DC *v26; // rdx
  int v27; // ebx
  __int64 v28; // rcx
  __int64 UserAttr; // rax
  __int64 v30; // rax
  __int64 v31; // rbx
  __int64 v32; // rsi
  __int64 v33; // r10
  int v34; // r9d
  unsigned int v35; // r8d
  __int64 v36; // rbx
  unsigned int v37; // r14d
  int v38; // eax
  unsigned int v39; // eax
  unsigned int v40; // ecx
  unsigned int v41; // edi
  unsigned int v42; // r8d
  unsigned int v43; // r15d
  unsigned int v44; // ebx
  unsigned __int64 v45; // rdx
  unsigned int v46; // eax
  unsigned int v47; // ecx
  ULONG v48; // ecx
  unsigned __int64 v49; // rcx
  unsigned __int64 v50; // rcx
  ULONG v51; // ecx
  unsigned int v52; // r12d
  unsigned int v53; // ecx
  __int64 v54; // rdx
  __int64 v55; // r8
  DC *v56; // rax
  __int64 *v57; // rax
  __int64 v58; // rax
  __int64 v59; // rdx
  __int64 v60; // rdx
  DC *v61; // r8
  int v62; // ebx
  unsigned int v63; // esi
  __int64 v65; // rcx
  __int64 v66; // rax
  unsigned int *v67; // rbx
  LONG v68; // edi
  LONG v69; // r13d
  __int64 v70; // r14
  int v71; // edx
  __int64 v72; // rcx
  XLATE *v73; // rbx
  int v74; // ecx
  int v75; // eax
  int v76; // edx
  LONG v77; // r10d
  LONG v78; // ecx
  LONG v79; // eax
  __int64 v80; // rdx
  __int64 v81; // rcx
  __int64 v82; // r8
  __int64 v83; // r9
  __int64 v84; // r13
  __int64 v85; // rax
  Gre::Base *v86; // rcx
  __int64 v87; // rsi
  _QWORD *v88; // rdi
  int v89; // eax
  bool v90; // zf
  int v91; // r15d
  XLATE *v92; // r14
  int Xlate; // eax
  __int64 v94; // r8
  __int64 v95; // r8
  unsigned int v96; // edx
  Gre::Base *v97; // rcx
  char *v98; // rdx
  char v99; // al
  signed __int32 v100; // ecx
  __int64 v101; // r8
  __int64 v102; // rax
  signed __int32 *XlateObject; // rax
  __int64 v104; // r8
  DC *v105; // rdx
  __int64 v106; // rcx
  __int64 v107; // rsi
  __int64 v108; // rdi
  LONG left; // r9d
  int right; // r8d
  int top; // r11d
  int bottom; // r10d
  __int64 v113; // rax
  __int64 v114; // rdi
  LONG v115; // eax
  LONG v116; // ecx
  LONG v117; // esi
  struct REGION *v118; // rax
  struct ECLIPOBJ *v119; // rdx
  __int64 v120; // rax
  struct _SURFOBJ *v121; // rdx
  __int16 v122; // r8
  BOOL (__stdcall *v123)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, COLORADJUSTMENT *, POINTL *, RECTL *, RECTL *, POINTL *, ULONG); // r10
  __int64 v124; // rdx
  Gre::Base *v125; // rcx
  int v126; // eax
  BOOL (__stdcall *v127)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // r10
  __int64 v128; // rdx
  LONG v129; // r15d
  LONG v130; // r14d
  int v131; // r12d
  int v132; // esi
  int v133; // r14d
  int v134; // eax
  int v135; // ecx
  struct REGION *v136; // r10
  LONG v137; // r12d
  struct ECLIPOBJ *v138; // rdx
  LONG v139; // esi
  int v140; // edx
  int v141; // r10d
  _DWORD *v142; // rax
  __int64 v143; // r8
  int v144; // r14d
  int v145; // r14d
  LONG v146; // r11d
  __int64 v147; // rax
  __int64 v148; // rax
  _DWORD *v149; // rax
  DC *v150; // r9
  __int64 v151; // rax
  int v152; // ecx
  __int64 v153; // rax
  int v154; // ecx
  int v155; // eax
  float v156; // xmm0_4
  LONG v157; // r15d
  LONG v158; // eax
  int v159; // esi
  LONG v160; // ecx
  LONG v161; // r10d
  int v162; // r14d
  LONG v163; // r15d
  LONG v164; // ecx
  int v165; // edx
  LONG v166; // ecx
  int v167; // eax
  int v168; // eax
  BOOL (__stdcall *v169)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, COLORADJUSTMENT *, POINTL *, RECTL *, RECTL *, POINTL *, ULONG); // r10
  __int64 v170; // rdx
  int v171; // eax
  BOOL (__stdcall *v172)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // r10
  __int64 v173; // rdx
  __int64 v174; // rbx
  unsigned int v175; // eax
  __int64 v176; // rax
  __int64 v177; // rdx
  __int64 v178; // rax
  __int64 v179; // rdx
  __int64 v180; // rbx
  Gre::Base *v181; // rcx
  struct Gre::Base::SESSION_GLOBALS *v182; // rbx
  char v183; // di
  __int64 v184; // rax
  __int64 v185; // rax
  __int64 v186; // rbx
  struct _CLIPOBJ *v187; // [rsp+20h] [rbp-E0h]
  struct _RECTL *v188; // [rsp+28h] [rbp-D8h]
  struct _RECTL *v189; // [rsp+28h] [rbp-D8h]
  struct _RECTL *v190; // [rsp+30h] [rbp-D0h]
  struct _RECTL *v191; // [rsp+30h] [rbp-D0h]
  __int64 v192; // [rsp+38h] [rbp-C8h]
  __int64 v193; // [rsp+40h] [rbp-C0h]
  __int64 v194; // [rsp+48h] [rbp-B8h]
  __int64 v195; // [rsp+50h] [rbp-B0h]
  unsigned int v196; // [rsp+60h] [rbp-A0h]
  int v197; // [rsp+64h] [rbp-9Ch]
  unsigned int v198; // [rsp+68h] [rbp-98h]
  int v200; // [rsp+70h] [rbp-90h]
  unsigned int v201; // [rsp+74h] [rbp-8Ch]
  LONG v202; // [rsp+74h] [rbp-8Ch]
  int v203; // [rsp+74h] [rbp-8Ch]
  XLATE *v204; // [rsp+78h] [rbp-88h]
  int v205; // [rsp+80h] [rbp-80h]
  unsigned __int32 v206; // [rsp+80h] [rbp-80h]
  LONG v207; // [rsp+80h] [rbp-80h]
  _BYTE v208[4]; // [rsp+90h] [rbp-70h] BYREF
  int v209; // [rsp+94h] [rbp-6Ch]
  LONG v210; // [rsp+98h] [rbp-68h]
  int v211; // [rsp+9Ch] [rbp-64h] BYREF
  int v212; // [rsp+A0h] [rbp-60h]
  int v213; // [rsp+A4h] [rbp-5Ch]
  int v214; // [rsp+A8h] [rbp-58h]
  unsigned int v215; // [rsp+ACh] [rbp-54h]
  unsigned int v216; // [rsp+B0h] [rbp-50h]
  int v217; // [rsp+C0h] [rbp-40h]
  __int64 v218; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v219; // [rsp+D8h] [rbp-28h]
  __int64 v220; // [rsp+E0h] [rbp-20h]
  __int64 v221; // [rsp+E8h] [rbp-18h]
  int v222; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v223; // [rsp+F8h] [rbp-8h] BYREF
  int v224; // [rsp+100h] [rbp+0h]
  _QWORD *v225; // [rsp+108h] [rbp+8h] BYREF
  struct _RECTL v226; // [rsp+110h] [rbp+10h] BYREF
  __int64 v227; // [rsp+120h] [rbp+20h] BYREF
  char v228; // [rsp+128h] [rbp+28h]
  int v229; // [rsp+12Ch] [rbp+2Ch]
  DC *v230; // [rsp+130h] [rbp+30h] BYREF
  int v231; // [rsp+138h] [rbp+38h]
  __int64 v232; // [rsp+140h] [rbp+40h]
  unsigned int v233; // [rsp+148h] [rbp+48h]
  __int128 v234; // [rsp+150h] [rbp+50h] BYREF
  unsigned int *v235; // [rsp+170h] [rbp+70h]
  __int64 v236; // [rsp+178h] [rbp+78h]
  XLATE *v237; // [rsp+180h] [rbp+80h] BYREF
  int v238; // [rsp+188h] [rbp+88h] BYREF
  int v239; // [rsp+18Ch] [rbp+8Ch]
  int v240; // [rsp+190h] [rbp+90h]
  int v241; // [rsp+194h] [rbp+94h]
  DC *v242; // [rsp+1A0h] [rbp+A0h] BYREF
  int v243; // [rsp+1A8h] [rbp+A8h]
  __int64 v244; // [rsp+1B0h] [rbp+B0h]
  unsigned int v245; // [rsp+1B8h] [rbp+B8h]
  _OWORD v246[2]; // [rsp+1C0h] [rbp+C0h] BYREF
  LONG v247; // [rsp+1E0h] [rbp+E0h] BYREF
  LONG v248; // [rsp+1E4h] [rbp+E4h]
  int v249; // [rsp+1E8h] [rbp+E8h] BYREF
  int v250; // [rsp+1ECh] [rbp+ECh]
  __int64 v251; // [rsp+1F0h] [rbp+F0h] BYREF
  unsigned int *v252; // [rsp+1F8h] [rbp+F8h] BYREF
  __int64 v253; // [rsp+200h] [rbp+100h] BYREF
  __int64 v254; // [rsp+208h] [rbp+108h]
  unsigned int v255; // [rsp+218h] [rbp+118h]
  int v256; // [rsp+21Ch] [rbp+11Ch]
  DC *v257; // [rsp+220h] [rbp+120h] BYREF
  int v258; // [rsp+228h] [rbp+128h]
  __int64 v259; // [rsp+230h] [rbp+130h]
  unsigned int v260; // [rsp+238h] [rbp+138h]
  _OWORD v261[2]; // [rsp+240h] [rbp+140h] BYREF
  __int16 v262; // [rsp+260h] [rbp+160h]
  __int64 v263; // [rsp+268h] [rbp+168h]
  __int64 v264; // [rsp+270h] [rbp+170h]
  HDC v265; // [rsp+278h] [rbp+178h]
  char *v266; // [rsp+280h] [rbp+180h] BYREF
  int v267; // [rsp+288h] [rbp+188h]
  int v268; // [rsp+28Ch] [rbp+18Ch]
  struct _RECTL v269; // [rsp+290h] [rbp+190h]
  __int64 v270; // [rsp+2A0h] [rbp+1A0h] BYREF
  __int64 v271; // [rsp+2A8h] [rbp+1A8h] BYREF
  __int64 v272; // [rsp+2B0h] [rbp+1B0h] BYREF
  _BYTE v273[32]; // [rsp+2B8h] [rbp+1B8h] BYREF
  __int64 *v274; // [rsp+2D8h] [rbp+1D8h]
  DC *v275[4]; // [rsp+2E0h] [rbp+1E0h] BYREF
  char v276[32]; // [rsp+300h] [rbp+200h] BYREF
  _BYTE v277[32]; // [rsp+320h] [rbp+220h] BYREF
  struct SURFACE *v278; // [rsp+340h] [rbp+240h]
  __m128i v279; // [rsp+348h] [rbp+248h] BYREF
  __m128i v280; // [rsp+360h] [rbp+260h] BYREF
  DC *v281[8]; // [rsp+370h] [rbp+270h] BYREF
  DC *v282[8]; // [rsp+3B0h] [rbp+2B0h] BYREF
  DC *v283[8]; // [rsp+3F0h] [rbp+2F0h] BYREF
  struct _RECTL v284; // [rsp+430h] [rbp+330h] BYREF
  struct _RECTL v285; // [rsp+440h] [rbp+340h] BYREF
  struct _RECTL v286; // [rsp+450h] [rbp+350h] BYREF
  struct _RECTL v287; // [rsp+460h] [rbp+360h]
  _BYTE v288[4]; // [rsp+470h] [rbp+370h] BYREF
  __m128i v289; // [rsp+474h] [rbp+374h]
  __int64 v290; // [rsp+4A8h] [rbp+3A8h]
  __int64 v291; // [rsp+4C0h] [rbp+3C0h]
  int v292; // [rsp+4C8h] [rbp+3C8h]
  int v293; // [rsp+4F0h] [rbp+3F0h]
  __int64 v294; // [rsp+500h] [rbp+400h]
  _BYTE v295[4]; // [rsp+510h] [rbp+410h] BYREF
  __m128i v296[3]; // [rsp+514h] [rbp+414h] BYREF
  __int64 v297; // [rsp+548h] [rbp+448h]
  __int64 v298; // [rsp+560h] [rbp+460h]
  int v299; // [rsp+568h] [rbp+468h]
  int v300; // [rsp+590h] [rbp+490h]
  __int64 v301; // [rsp+5A0h] [rbp+4A0h]
  unsigned int v302; // [rsp+660h] [rbp+560h]

  v217 = a6;
  LOBYTE(v18) = -1;
  v236 = a15;
  v211 = a4;
  v205 = a2;
  v225 = a10;
  v252 = a11;
  XDCOBJ::XDCOBJ((XDCOBJ *)&v242);
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v246);
  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    LOBYTE(v20) = 1;
    v21 = (DC *)HmgLockExFastOpt(v244, a1, v20, v245);
  }
  else
  {
    LOBYTE(v19) = 1;
    v21 = (DC *)HmgLockEx(a1, v19, v245);
  }
  v242 = v21;
  v251 = 0LL;
  if ( v21 )
  {
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( !ThreadWin32Thread
      || (v23 = *ThreadWin32Thread) == 0
      || (v24 = *(_QWORD *)(v23 + 40), v90 = v24 == v23 + 40, v25 = v24 - 40, v90) )
    {
      v25 = 0LL;
    }
    v26 = v242;
    if ( *((_WORD *)v242 + 6) == 1 )
    {
      *((_QWORD *)v242 + 271) = v25;
      *((_DWORD *)v242 + 544) = 0xFFFF;
      v26 = v242;
    }
    else if ( *((_QWORD *)v242 + 271) != v25 )
    {
      XDCOBJ::LogUmpdCallbackStatus((__int64)&v242, v25);
      v26 = 0LL;
      _InterlockedDecrement((volatile signed __int32 *)v242 + 3);
      v242 = 0LL;
      goto LABEL_37;
    }
    if ( v245 )
    {
      if ( (*(_DWORD *)(*((_QWORD *)v26 + 6) + 40LL) & 0x8000) == 0 )
      {
LABEL_15:
        _InterlockedDecrement((volatile signed __int32 *)v26 + 3);
        v26 = 0LL;
        v242 = 0LL;
        goto LABEL_37;
      }
      v27 = *((_DWORD *)v26 + 528);
      if ( v27 != ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
      {
        v26 = v242;
        goto LABEL_15;
      }
    }
    else
    {
      if ( !*((_DWORD *)v26 + 528) )
      {
        goto LABEL_24;
      }
      *((_DWORD *)v26 + 528) = 0;
    }
  }
  else if ( (unsigned __int8)PsIsWin32KFilterAuditEnabled() || (unsigned __int8)PsIsWin32KFilterEnabled() )
  {
    PsGetWin32KFilterSet(v28);
  }
  v26 = v242;
LABEL_24:
  if ( !v26 )
  {
    goto LABEL_50;
  }
  if ( (*((_DWORD *)v26 + 11) & 2) == 0 )
  {
    if ( !v245 )
    {
      UserAttr = XDCOBJ::GetUserAttr((__int64)&v242);
      if ( UserAttr && !(unsigned int)DC::SaveAttributes((__int64)v242, UserAttr) )
      {
        v26 = 0LL;
        _InterlockedDecrement((volatile signed __int32 *)v242 + 3);
        v242 = 0LL;
        goto LABEL_37;
      }
      v26 = v242;
    }
    *((_DWORD *)v26 + 11) |= 2u;
    v26 = v242;
    v243 = 1;
  }
  if ( (*((_DWORD *)v26 + 130) & 4) != 0 )
  {
    DC::vMarkTransformDirty(v26);
    v26 = v242;
  }
  if ( v26 )
  {
    v18 = *(_DWORD *)(*((_QWORD *)v26 + 122) + 108LL);
LABEL_37:
    if ( v26 )
    {
      if ( v243 && (*((_DWORD *)v26 + 11) & 2) != 0 )
      {
        if ( !v245 )
        {
          v30 = XDCOBJ::GetUserAttr((__int64)&v242);
          if ( v30 )
          {
            DC::RestoreAttributes((__int64)v242, v30);
          }
          v26 = v242;
        }
        *((_DWORD *)v26 + 11) &= ~2u;
        v26 = v242;
        v243 = 0;
      }
      v222 = 0;
      v31 = *(_QWORD *)v26;
      if ( IsGlobalsOptimizationFeatureEnabled() )
      {
        HmgDecrementExclusiveReferenceCountExFastOpt(v244, (__int64)v242, v245, (__int64)&v222);
      }
      else
      {
        HmgDecrementExclusiveReferenceCountEx((__int64)v242, v245, (__int64)&v222);
      }
      if ( v222 )
      {
        GrepDeleteDC(v31, 0x2000000LL);
      }
    }
  }
LABEL_50:
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v246);
  if ( (v18 & 1) != 0 )
  {
    v205 = a4 + a2 - 1;
  }
  if ( !a11 )
  {
    goto LABEL_451;
  }
  if ( !*a10 )
  {
    goto LABEL_451;
  }
  if ( a12 > 2 )
  {
    goto LABEL_451;
  }
  if ( a13 < 0x28 )
  {
    goto LABEL_451;
  }
  v32 = *a11;
  if ( (unsigned int)v32 < 0x28 )
  {
    goto LABEL_451;
  }
  v33 = a11[1];
  v210 = v33;
  if ( (int)v33 <= 0 )
  {
    goto LABEL_451;
  }
  v34 = a11[2];
  v212 = v34;
  if ( !v34 )
  {
    goto LABEL_451;
  }
  v35 = a11[4];
  v36 = *((unsigned __int16 *)a11 + 7);
  v37 = a11[8];
  v218 = 0LL;
  v219 = 0LL;
  v221 = 0LL;
  v220 = 0LL;
  v201 = v35;
  v235 = (unsigned int *)((char *)a11 + v32);
  if ( v34 < 0 )
  {
    LODWORD(v221) = 1;
    if ( v35 > 0xC )
    {
      goto LABEL_451;
    }
    v38 = 7225;
    if ( !_bittest(&v38, v35) )
    {
      goto LABEL_451;
    }
    v34 = -v34;
    v212 = v34;
  }
  v216 = 0;
  v215 = 0;
  v214 = 0;
  v213 = 0;
  if ( v35 == 3 )
  {
    if ( a13 >= 0x34 )
    {
      v39 = 0;
      if ( a12 != 1 )
      {
        v39 = a12;
      }
      a12 = v39;
      if ( (_DWORD)v36 == 16 )
      {
        LODWORD(v218) = 4;
LABEL_71:
        v216 = a11[10];
        v40 = v36 * v33;
        v215 = a11[11];
        v41 = 0;
        v42 = a11[12];
        v43 = 2;
        v235 = a11 + 10;
        v214 = v42;
        v198 = 0;
        v197 = 512;
        if ( (unsigned __int64)(v36 * v33) > 0xFFFFFFFF || v40 + 31 < v40 )
        {
          goto LABEL_96;
        }
        v44 = a9;
        v196 = a9;
        v45 = a9 * (unsigned __int64)(((v40 + 31) >> 3) & 0x1FFFFFFC);
        if ( v45 <= 0xFFFFFFFF )
        {
          v209 = a8;
LABEL_138:
          HIDWORD(v219) = v45;
          goto LABEL_139;
        }
LABEL_95:
        HIDWORD(v219) = -1;
LABEL_96:
        v48 = 534;
LABEL_452:
        EngSetLastError(v48);
        return 0LL;
      }
      if ( (_DWORD)v36 == 32 )
      {
        LODWORD(v218) = 6;
        goto LABEL_71;
      }
    }
LABEL_451:
    v48 = 87;
    goto LABEL_452;
  }
  if ( !v35 )
  {
    switch ( (_DWORD)v36 )
    {
      case 1:
        LODWORD(v218) = 1;
        v41 = 2;
        break;
      case 4:
        LODWORD(v218) = 2;
        v41 = 16;
        break;
      case 8:
        LODWORD(v218) = 3;
        v41 = 256;
        break;
      default:
        v198 = 0;
        v46 = 0;
        v197 = 512;
        if ( a12 != 1 )
        {
          v46 = a12;
        }
        v41 = 0;
        a12 = v46;
        switch ( (_DWORD)v36 )
        {
          case 0x10:
            LODWORD(v218) = 4;
            v43 = 2;
            v216 = 31744;
            v215 = 992;
            v214 = 31;
            a12 = v46;
            break;
          case 0x18:
            LODWORD(v218) = 5;
            v43 = 8;
            a12 = v46;
            break;
          case 0x20:
            LODWORD(v218) = 6;
            v43 = 8;
            break;
          default:
            goto LABEL_451;
        }
LABEL_91:
        v47 = v36 * v33;
        if ( (unsigned __int64)(v36 * v33) > 0xFFFFFFFF || v47 + 31 < v47 )
        {
          goto LABEL_96;
        }
        v44 = a9;
        v196 = a9;
        v45 = a9 * (unsigned __int64)(((v47 + 31) >> 3) & 0x1FFFFFFC);
        if ( v45 <= 0xFFFFFFFF )
        {
          v209 = a8;
          goto LABEL_138;
        }
        goto LABEL_95;
    }
    v198 = v41;
    v43 = 1;
    v197 = 1024;
    goto LABEL_91;
  }
  if ( v35 != 10 )
  {
    if ( v35 != 2 )
    {
      if ( v35 != 12 )
      {
        if ( v35 != 1 )
        {
          if ( v35 != 11 )
          {
            if ( v35 == 4 )
            {
              v44 = a9;
              v43 = 8;
              LODWORD(v218) = 9;
              v41 = 0;
              v198 = 0;
              v197 = 512;
            }
            else
            {
              if ( v35 != 5 )
              {
                goto LABEL_451;
              }
              v44 = a9;
              v43 = 8;
              LODWORD(v218) = 10;
              v41 = 0;
              v198 = 0;
              v197 = 512;
            }
LABEL_137:
            LODWORD(v45) = a11[5];
            v196 = v44;
            v209 = 0;
            goto LABEL_138;
          }
          DCOBJ::DCOBJ((DCOBJ *)v282, a1);
          if ( !v282[0] || !(unsigned int)DC::bIsCMYKColor(v282[0]) )
          {
            EngSetLastError(0x57u);
            DCOBJ::~DCOBJ((DCOBJ *)v282);
            return 0LL;
          }
          DCOBJ::~DCOBJ((DCOBJ *)v282);
          v34 = v212;
        }
        if ( (_DWORD)v36 != 8 )
        {
          goto LABEL_451;
        }
        v41 = 256;
        LODWORD(v218) = 8;
        v198 = 256;
LABEL_136:
        v43 = 1;
        v197 = 1024;
        v213 = 1;
        v44 = v34;
        goto LABEL_137;
      }
      DCOBJ::DCOBJ((DCOBJ *)v283, a1);
      if ( !v283[0] || !(unsigned int)DC::bIsCMYKColor(v283[0]) )
      {
        EngSetLastError(0x57u);
        DCOBJ::~DCOBJ((DCOBJ *)v283);
        return 0LL;
      }
      DCOBJ::~DCOBJ((DCOBJ *)v283);
      v34 = v212;
    }
    if ( (_DWORD)v36 != 4 )
    {
      goto LABEL_451;
    }
    LODWORD(v218) = 7;
    v41 = 16;
    v198 = 16;
    goto LABEL_136;
  }
  DCOBJ::DCOBJ((DCOBJ *)v281, a1);
  if ( !v281[0] || !(unsigned int)DC::bIsCMYKColor(v281[0]) )
  {
    goto LABEL_116;
  }
  switch ( (_DWORD)v36 )
  {
    case 1:
      LODWORD(v218) = 1;
      v41 = 2;
      goto LABEL_108;
    case 4:
      LODWORD(v218) = 2;
      v41 = 16;
      goto LABEL_108;
    case 8:
      LODWORD(v218) = 3;
      v41 = 256;
LABEL_108:
      v43 = 1;
      v197 = 1024;
      goto LABEL_109;
  }
  if ( (_DWORD)v36 != 32 )
  {
LABEL_116:
    v51 = 87;
    goto LABEL_115;
  }
  LODWORD(v218) = 6;
  v41 = 0;
  v197 = 512;
  v43 = 16;
LABEL_109:
  v49 = v36 * (unsigned int)v210;
  v198 = v41;
  if ( v49 > 0xFFFFFFFF || (int)v49 + 31 < (unsigned int)v49 )
  {
    goto LABEL_114;
  }
  v44 = a9;
  v196 = a9;
  v50 = a9 * (unsigned __int64)(((unsigned int)(v49 + 31) >> 3) & 0x1FFFFFFC);
  if ( v50 > 0xFFFFFFFF )
  {
    HIDWORD(v219) = -1;
LABEL_114:
    v51 = 534;
LABEL_115:
    EngSetLastError(v51);
    DCOBJ::~DCOBJ((DCOBJ *)v281);
    return 0LL;
  }
  HIDWORD(v219) = v50;
  DCOBJ::~DCOBJ((DCOBJ *)v281);
  LODWORD(v45) = HIDWORD(v219);
  v34 = v212;
  v209 = a8;
LABEL_139:
  v302 = a13 - v32;
  v52 = v41;
  if ( v37 && v37 <= v41 )
  {
    v52 = v37;
  }
  if ( v225[1] - v225[2] < (unsigned __int64)(unsigned int)v45 )
  {
    goto LABEL_451;
  }
  v53 = v34;
  HIDWORD(v218) = v210;
  if ( v201 - 4 > 1 )
  {
    v53 = v44;
  }
  LODWORD(v219) = v53;
  XDCOBJ::XDCOBJ((XDCOBJ *)&v230);
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(&v234);
  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    LOBYTE(v55) = 1;
    v56 = (DC *)HmgLockExFastOpt(v232, a1, v55, v233);
  }
  else
  {
    LOBYTE(v54) = 1;
    v56 = (DC *)HmgLockEx(a1, v54, v233);
  }
  v230 = v56;
  if ( v56 )
  {
    v57 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( v57 && (v58 = *v57) != 0 && (v59 = *(_QWORD *)(v58 + 40), v59 != v58 + 40) )
    {
      v60 = v59 - 40;
    }
    else
    {
      v60 = 0LL;
    }
    v61 = v230;
    if ( *((_WORD *)v230 + 6) == 1 )
    {
      *((_QWORD *)v230 + 271) = v60;
      *((_DWORD *)v230 + 544) = 0xFFFF;
      v61 = v230;
    }
    else if ( *((_QWORD *)v230 + 271) != v60 )
    {
      XDCOBJ::LogUmpdCallbackStatus((__int64)&v230, v60);
      goto LABEL_167;
    }
    if ( v233 )
    {
      if ( (*(_DWORD *)(*((_QWORD *)v61 + 6) + 40LL) & 0x8000) == 0 )
      {
LABEL_161:
        _InterlockedDecrement((volatile signed __int32 *)v61 + 3);
LABEL_162:
        v230 = 0LL;
LABEL_163:
        EngSetLastError(0x57u);
        v63 = 0;
LABEL_164:
        DCOBJ::~DCOBJ((DCOBJ *)&v230);
        return v63;
      }
      v62 = *((_DWORD *)v61 + 528);
      if ( v62 != ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
      {
        v61 = v230;
        goto LABEL_161;
      }
    }
    else
    {
      if ( !*((_DWORD *)v61 + 528) )
      {
        goto LABEL_174;
      }
      *((_DWORD *)v61 + 528) = 0;
    }
  }
  else if ( (unsigned __int8)PsIsWin32KFilterAuditEnabled() || (unsigned __int8)PsIsWin32KFilterEnabled() )
  {
    PsGetWin32KFilterSet(v65);
  }
  v61 = v230;
LABEL_174:
  if ( !v61 )
  {
    goto LABEL_163;
  }
  if ( (*((_DWORD *)v61 + 11) & 2) == 0 )
  {
    if ( v233 )
    {
LABEL_180:
      *((_DWORD *)v61 + 11) |= 2u;
      v61 = v230;
      v231 = 1;
      goto LABEL_181;
    }
    v66 = XDCOBJ::GetUserAttr((__int64)&v230);
    if ( !v66 || (unsigned int)DC::SaveAttributes((__int64)v230, v66) )
    {
      v61 = v230;
      goto LABEL_180;
    }
LABEL_167:
    _InterlockedDecrement((volatile signed __int32 *)v230 + 3);
    goto LABEL_162;
  }
LABEL_181:
  if ( (*((_DWORD *)v61 + 130) & 4) != 0 )
  {
    DC::vMarkTransformDirty(v61);
    v61 = v230;
  }
  if ( !v61 || (*((_DWORD *)v61 + 9) & 0x10000) != 0 )
  {
    goto LABEL_163;
  }
  v67 = v252;
  v68 = v205;
  v69 = a3;
  v70 = *((_QWORD *)v61 + 6);
  v71 = v252[4];
  v247 = v205;
  v248 = a3;
  if ( (unsigned int)(v71 - 4) <= 1
    && (!(unsigned int)XDCOBJ::bSupportsPassthroughImage((XDCOBJ *)&v230, v71) || a12 || v236) )
  {
    v63 = 0;
    v196 = 0;
  }
  else
  {
    v63 = v196;
  }
  if ( !a14 )
  {
    goto LABEL_202;
  }
  v267 = *(_DWORD *)(*((_QWORD *)v61 + 122) + 208LL);
  v268 = *(_DWORD *)(*((_QWORD *)v61 + 122) + 108LL) & 1;
  if ( (*(_DWORD *)(*((_QWORD *)v61 + 122) + 340LL) & 0x1E000) != 0 )
  {
    EXFORMOBJ::vInit((__int64)&v266, (__int64)&v230, 516LL, 0LL);
    v61 = v230;
    v72 = (__int64)v266;
  }
  else
  {
    v72 = (__int64)v61 + 320;
    v266 = (char *)v61 + 320;
  }
  if ( (*(_BYTE *)(v72 + 32) & 0x43) != 0x43 )
  {
    bCvtPts1(v72, &v247, 1LL);
    v61 = v230;
    v72 = (__int64)v266;
    v69 = v248;
    v68 = v247;
  }
  if ( v63 && v67[4] - 4 <= 1 )
  {
    v73 = 0LL;
    if ( (*(_BYTE *)(v72 + 32) & 1) == 0 )
    {
      v63 = 0;
    }
    v196 = v63;
  }
  else
  {
LABEL_202:
    v73 = 0LL;
  }
  v74 = *((_DWORD *)v61 + 130);
  v75 = v211;
  v76 = a5;
  v249 = v211;
  v250 = a5;
  if ( (v74 & 1) != 0 && (v74 & 2) == 0 )
  {
    v270 = *(_QWORD *)((char *)v61 + 524);
    EPOINTL::vScale((EPOINTL *)&v249, (const struct POINTFL *)&v270);
    v61 = v230;
    v76 = v250;
    v75 = v249;
  }
  v77 = v75 + v68;
  v285.left = v68;
  v285.top = v69;
  v78 = v77;
  v79 = v76 + v69;
  v285.right = v77;
  v285.bottom = v76 + v69;
  if ( v68 > v77 )
  {
    v78 = v68;
    v285.left = v77;
    v285.right = v68;
    v68 = v77;
  }
  if ( v69 > v76 + v69 )
  {
    v79 = v69;
    v285.top = v76 + v69;
    v285.bottom = v69;
    v69 += v76;
  }
  if ( v68 == v78 || v69 == v79 || !v63 )
  {
    goto LABEL_164;
  }
  if ( (*((_DWORD *)v61 + 9) & 0xE0) != 0 )
  {
    XDCOBJ::vAccumulate((XDCOBJ *)&v230, (struct ERECTL *)&v285);
  }
  XDCOBJ::XDCOBJ((XDCOBJ *)&v257);
  UnexpectedThreadTerminationHandler<DLODCOBJ>::UnexpectedThreadTerminationHandler<DLODCOBJ>(v261);
  v262 = 256;
  DEVLOCKOBJ::bLock((__int64)&v253, (__int64)&v230, 0LL);
  v84 = *((_QWORD *)v230 + 62);
  *(_QWORD *)&v269.left = v84;
  if ( !v84 )
  {
    goto LABEL_399;
  }
  v85 = v236;
  if ( !v236 )
  {
    v85 = *(_QWORD *)(*((_QWORD *)v230 + 122) + 248LL);
    v236 = v85;
  }
  v206 = *((_DWORD *)v230 + 30);
  v86 = (Gre::Base *)v206;
  if ( (v206 & 0x10000000) != 0 && (!v85 || v201 - 10 > 2) )
  {
    v86 = (Gre::Base *)(v206 & 0xFFFFFFF);
    LODWORD(v86) = (unsigned int)v86 | 0x20000000;
    v206 = (unsigned int)v86;
  }
  v87 = *(_QWORD *)(v84 + 128);
  v224 = 0;
  v223 = 0LL;
  v88 = (_QWORD *)*((_QWORD *)v230 + 11);
  if ( v88 != *((_QWORD **)Gre::Base::Globals(v86) + 750) )
  {
    *(_QWORD *)(v84 + 176) = *v88;
  }
  v200 = 1;
  v204 = 0LL;
  v237 = 0LL;
  if ( !a12 )
  {
    LODWORD(v193) = 1;
    LODWORD(v192) = v197;
    LODWORD(v190) = v214;
    LODWORD(v188) = v215;
    LODWORD(v187) = v216;
    if ( !(unsigned int)PALMEMOBJ::bCreatePalette(
                          (__int64)&v223,
                          v43,
                          v198,
                          0LL,
                          (__int64)v187,
                          (__int64)v188,
                          (__int64)v190,
                          v192,
                          v193) )
    {
      goto LABEL_233;
    }
    if ( v52 )
    {
      if ( v302 < 4 * v52 )
      {
        goto LABEL_236;
      }
      if ( v201 - 10 <= 2 )
      {
        XEPALOBJ::vCopy_cmykquad((XEPALOBJ *)&v223, v235, v95, v52);
      }
      else
      {
        v96 = *(_DWORD *)(v223 + 28);
        v97 = *(Gre::Base **)(v223 + 112);
        if ( v52 <= v96 || (v52 = *(_DWORD *)(v223 + 28), v96) )
        {
          v98 = (char *)v235 + 1;
          do
          {
            *((_BYTE *)v97 + 3) = 0;
            v97 = (Gre::Base *)((char *)v97 + 4);
            v99 = *(v98 - 1);
            v98 += 4;
            *((_BYTE *)v97 - 2) = v99;
            *((_BYTE *)v97 - 4) = *(v98 - 3);
            *((_BYTE *)v97 - 3) = *(v98 - 4);
            --v52;
          }
          while ( v52 );
          v84 = *(_QWORD *)&v269.left;
        }
        v100 = _InterlockedIncrement((volatile signed __int32 *)Gre::Base::Globals(v97) + 962);
        *(_DWORD *)(v223 + 32) = v100;
        v101 = v223;
        v102 = *(_QWORD *)(v223 + 120);
        if ( v102 == v223 )
        {
LABEL_258:
          LODWORD(v193) = 0xFFFFFF;
          LODWORD(v192) = 0;
          LODWORD(v191) = 0;
          XlateObject = CreateXlateObject(v236, v206, v101, v87, v88, v88, v191, v192, v193, 0);
          v237 = (XLATE *)XlateObject;
          v73 = (XLATE *)XlateObject;
          if ( XlateObject )
          {
            v91 = 0;
            v92 = (XLATE *)XlateObject;
            v204 = (XLATE *)XlateObject;
            goto LABEL_262;
          }
          goto LABEL_238;
        }
        *(_DWORD *)(v102 + 32) = v100;
      }
    }
    v101 = v223;
    goto LABEL_258;
  }
  if ( a12 == 1 )
  {
    if ( v302 < 2 * (unsigned __int64)v52 )
    {
LABEL_236:
      EngSetLastError(0x57u);
      v91 = 0;
      v200 = 0;
      goto LABEL_261;
    }
    Xlate = EXLATEOBJ::bMakeXlate(&v237, (unsigned __int16 *)v235, (__int64)v88, v84, v52, v198);
    v73 = v237;
    if ( Xlate )
    {
      v204 = v237;
      if ( *((_DWORD *)XDCOBJ::GreBaseGlobalsCached((XDCOBJ *)&v230) + 812)
        && (*(_DWORD *)(v70 + 40) & 1) != 0
        && (LODWORD(v193) = 1,
            LODWORD(v192) = v197,
            LODWORD(v190) = v214,
            LODWORD(v189) = v215,
            LODWORD(v187) = v216,
            (unsigned int)PALMEMOBJ::bCreatePalette(
                            (__int64)&v223,
                            v43,
                            v198,
                            0LL,
                            (__int64)v187,
                            (__int64)v189,
                            (__int64)v190,
                            v192,
                            v193)) )
      {
        v94 = *(_QWORD *)(v84 + 128);
        if ( !v94 )
        {
          v94 = *(_QWORD *)(v70 + 1776);
        }
        XEPALOBJ::vGetEntriesFrom((__int64)&v223, (__int64)v88, v94, (__int64)v235, v52);
        v91 = 1;
      }
      else
      {
        v91 = 0;
      }
      goto LABEL_261;
    }
LABEL_238:
    v92 = 0LL;
    v91 = 0;
    v200 = 0;
    goto LABEL_262;
  }
  v89 = *(_DWORD *)(v84 + 96);
  if ( v89 != (_DWORD)v218 )
  {
    if ( v89 == 2 )
    {
      v90 = (_DWORD)v218 == 7;
    }
    else
    {
      if ( v89 != 3 )
      {
LABEL_232:
        EngSetLastError(0x57u);
LABEL_233:
        v91 = 0;
        v200 = 0;
LABEL_261:
        v92 = v73;
        goto LABEL_262;
      }
      v90 = (_DWORD)v218 == 8;
    }
    if ( !v90 )
    {
      goto LABEL_232;
    }
  }
  v91 = 0;
  v92 = (struct Gre::Base::SESSION_GLOBALS *)((char *)XDCOBJ::GreBaseGlobalsCached((XDCOBJ *)&v230) + 6896);
  v204 = v92;
LABEL_262:
  LODWORD(v195) = 0;
  LODWORD(v194) = 0;
  LODWORD(v193) = 1;
  v104 = v225[2] + *v225;
  LODWORD(v192) = 0;
  v227 = 0LL;
  v228 = 0;
  v229 = 0;
  LODWORD(v187) = 0;
  SURFMEM::bCreateDIB((__int64)&v227, (__int64)&v218, v104, 0LL, (__int64)v187, 0LL, 0LL, v192, v193, v194, v195);
  if ( !v200 || !v227 )
  {
    goto LABEL_395;
  }
  *(_DWORD *)(v227 + 92) = 0;
  if ( (v255 & 1) == 0 )
  {
    goto LABEL_287;
  }
  v105 = v230;
  v106 = *((_DWORD *)v230 + 10) & 1;
  v107 = *((int *)v230 + 2 * v106 + 254);
  if ( (unsigned __int64)(v107 + v285.left + 0x80000000LL) > 0xFFFFFFFF )
  {
    goto LABEL_287;
  }
  if ( (unsigned __int64)(v107 + v285.right + 0x80000000LL) > 0xFFFFFFFF )
  {
    goto LABEL_287;
  }
  v108 = *((int *)v230 + 2 * v106 + 255);
  if ( (unsigned __int64)(v108 + v285.top + 0x80000000LL) > 0xFFFFFFFF
    || (unsigned __int64)(v108 + v285.bottom + 0x80000000LL) > 0xFFFFFFFF )
  {
    goto LABEL_287;
  }
  left = v107 + v285.left;
  v285.left += v107;
  right = *((_DWORD *)v230 + 2 * v106 + 254) + v285.right;
  v285.right = right;
  top = *((_DWORD *)v230 + 2 * v106 + 255) + v285.top;
  v285.top = top;
  bottom = *((_DWORD *)v230 + 2 * v106 + 255) + v285.bottom;
  v285.bottom = bottom;
  if ( v91 )
  {
    v113 = v223;
    if ( v223 )
    {
      INC_SHARE_REF_CNT(v223);
      v113 = v223;
    }
    *(_QWORD *)(v227 + 128) = v113;
    v105 = v230;
    bottom = v285.bottom;
    right = v285.right;
    top = v285.top;
    left = v285.left;
  }
  v114 = *(_QWORD *)(v84 + 48);
  v115 = v212 - a5 - a7;
  v116 = v212 - a7;
  v284.left = v217;
  v117 = v211 + v217;
  v284.top = v115;
  v284.right = v211 + v217;
  v284.bottom = v212 - a7;
  if ( v213 )
  {
    v118 = XDCOBJ::prgnEffRao(&v230);
    v300 = 1;
    v297 = 0LL;
    v298 = 0LL;
    v299 = 0;
    v301 = 0LL;
    XCLIPOBJ::vSetup((__int64)v295, (__int64)v118, (__int64)&v285, 0LL);
    if ( !ERECTL::bEmpty((ERECTL *)v296) )
    {
      if ( (*((_DWORD *)v230 + 9) & 0xE0) != 0 )
      {
        v279 = v296[0];
        XDCOBJ::vAccumulateTight((XDCOBJ *)&v230, v119, &v279);
      }
      v120 = v227;
      ++*(_DWORD *)(v84 + 92);
      v121 = (struct _SURFOBJ *)(v120 + 24);
      if ( !v120 )
      {
        v121 = 0LL;
      }
      if ( bClipSrcDstRectsAndValidate((struct _SURFOBJ *)(v84 + 24), v121, &v230, 0LL, v187, &v285, &v284) )
      {
        if ( (unsigned int)DC::bDpiScaleTransform(v230) )
        {
          if ( (v122 & 2) != 0 )
          {
            v123 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, COLORADJUSTMENT *, POINTL *, RECTL *, RECTL *, POINTL *, ULONG))(v114 + 2824);
          }
          else
          {
            v123 = EngStretchBlt;
          }
          v124 = v227 + 24;
          if ( !v227 )
          {
            v124 = 0LL;
          }
          ((void (__fastcall *)(__int64, __int64, _QWORD, _BYTE *, XLATE *, _QWORD, _QWORD, struct _RECTL *, struct _RECTL *, _QWORD, int))v123)(
            v84 + 24,
            v124,
            0LL,
            v295,
            v92,
            0LL,
            0LL,
            &v285,
            &v284,
            0LL,
            3);
        }
        else
        {
          v251 = *(_QWORD *)&v284.left;
          if ( (v122 & 0x400) != 0 )
          {
            v127 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v114 + 2816);
          }
          else
          {
            v127 = EngCopyBits;
          }
          v128 = v227 + 24;
          if ( !v227 )
          {
            v128 = 0LL;
          }
          ((void (__fastcall *)(__int64, __int64, _BYTE *, XLATE *, struct _RECTL *, __int64 *))v127)(
            v84 + 24,
            v128,
            v295,
            v92,
            &v285,
            &v251);
        }
      }
    }
    goto LABEL_287;
  }
  v129 = v212 - v209 - v196;
  v130 = v217;
  v269 = v284;
  if ( v217 < 0 )
  {
    v130 = v251;
  }
  v217 = v130;
  if ( v129 > v115 )
  {
    v115 = v212 - v209 - v196;
  }
  v284.left = v130;
  v284.top = v115;
  if ( v210 < v117 )
  {
    v117 = v210;
  }
  v284.right = v117;
  if ( v212 - v209 < v116 )
  {
    v116 = v212 - v209;
  }
  v284.bottom = v116;
  if ( v117 >= v130 )
  {
    if ( v116 < v115 )
    {
      v115 = v116;
    }
    v284.top = v115;
    if ( v130 == v117 || v115 == v116 )
    {
      goto LABEL_287;
    }
    v131 = v130 - v269.left;
    v226 = v284;
    v132 = v284.right - v269.right;
    v133 = v284.top - v269.top;
    v134 = v284.bottom - v269.bottom;
    v226.left = v131;
    v135 = *((_DWORD *)v105 + 130);
    v226.right = v284.right - v269.right;
    v226.top = v284.top - v269.top;
    v226.bottom = v284.bottom - v269.bottom;
    if ( (v135 & 1) != 0 && (v135 & 2) == 0 )
    {
      v271 = *(_QWORD *)((char *)v105 + 524);
      ERECTL::vScale((ERECTL *)&v226, (const struct POINTFL *)&v271);
      v105 = v230;
      bottom = v285.bottom;
      right = v285.right;
      top = v285.top;
      left = v285.left;
      v134 = v226.bottom;
      v132 = v226.right;
      v133 = v226.top;
      v131 = v226.left;
    }
    v285.left = v131 + left;
    v285.right = v132 + right;
    v285.bottom = v134 + bottom;
    v285.top = v133 + top;
    if ( v131 + left == v132 + right || v133 + top == v134 + bottom )
    {
      goto LABEL_287;
    }
    if ( *((_QWORD *)v105 + 146) && (*((_DWORD *)v105 + 10) & 2) != 0 && (unsigned int)DC::bDpiScaledSurface(v105)
      || *((_QWORD *)v105 + 144) )
    {
      v136 = DC::prgnRao(v105);
    }
    else if ( !*((_QWORD *)v105 + 145)
           || (*((_DWORD *)v105 + 10) & 2) == 0
           || !(unsigned int)DC::bDpiScaledSurface(v105) )
    {
      v136 = (struct REGION *)*((_QWORD *)v105 + 143);
    }
    v137 = 0;
    v293 = 1;
    v290 = 0LL;
    v291 = 0LL;
    v292 = 0;
    v294 = 0LL;
    XCLIPOBJ::vSetup((__int64)v288, (__int64)v136, (__int64)&v285, 0LL);
    if ( v289.m128i_i32[0] == v289.m128i_i32[2] || v289.m128i_i32[1] == v289.m128i_i32[3] )
    {
      goto LABEL_287;
    }
    if ( (*((_DWORD *)v230 + 9) & 0xE0) != 0 )
    {
      v280 = v289;
      XDCOBJ::vAccumulateTight((XDCOBJ *)&v230, v138, &v280);
    }
    if ( v201 - 4 <= 1 )
    {
      v139 = v212 - v209 - v196;
      v284.bottom += v129 - v284.top;
      v284.top = v139;
    }
    else
    {
      v284.bottom -= v129;
      v139 = v284.top - v129;
      v284.top -= v129;
    }
    ++*(_DWORD *)(v84 + 92);
    v140 = 0;
    v141 = 0;
    v286 = v285;
    v202 = v284.left;
    v238 = 0;
    v239 = 0;
    if ( *(int *)(v84 + 112) < 0 )
    {
      v142 = *(_DWORD **)(v84 + 48);
      if ( v142 )
      {
        if ( (v142[10] & 0x20000) != 0 )
        {
          v140 = v142[640];
          v141 = v142[641];
          v238 = v140;
          v239 = v141;
        }
      }
    }
    v143 = v227;
    v144 = *(_DWORD *)(v84 + 56);
    v241 = v141 + *(_DWORD *)(v84 + 60);
    v145 = v140 + v144;
    v240 = v145;
    v146 = 0;
    v210 = 0;
    v147 = v227 + 112;
    if ( !v227 )
    {
      v147 = 88LL;
    }
    if ( *(int *)v147 < 0 )
    {
      v148 = v227 + 48;
      if ( !v227 )
      {
        v148 = 24LL;
      }
      v149 = *(_DWORD **)v148;
      if ( v149 && (v149[10] & 0x20000) != 0 )
      {
        v146 = v149[641];
        v137 = v149[640];
        v210 = v146;
      }
    }
    v150 = v230;
    v151 = v227 + 56;
    if ( !v227 )
    {
      v151 = 32LL;
    }
    v152 = *(_DWORD *)v151;
    v153 = v227 + 60;
    v213 = v137 + v152;
    if ( !v227 )
    {
      v153 = 36LL;
    }
    v154 = *(_DWORD *)v153;
    v155 = *((_DWORD *)v230 + 130);
    v207 = v146 + v154;
    if ( (v155 & 1) != 0 && (v155 & 2) == 0 )
    {
      v156 = 1.0 / COERCE_FLOAT(*(_QWORD *)((char *)v230 + 524));
      *((float *)&v225 + 1) = 1.0 / *((float *)v230 + 132);
      *(float *)&v225 = v156;
      ERECTL::vScale((ERECTL *)&v238, (const struct POINTFL *)&v225);
      ERECTL::vScale((ERECTL *)&v286, (const struct POINTFL *)&v225);
      v150 = v230;
      v143 = v227;
      v141 = v239;
      v140 = v238;
      v146 = v210;
      v145 = v240;
    }
    v157 = v286.left;
    v203 = v202 - v286.left;
    v158 = v286.top;
    v159 = v139 - v286.top;
    v160 = v286.bottom;
    if ( v140 > v286.left )
    {
      v157 = v140;
    }
    if ( v141 > v286.top )
    {
      v158 = v141;
    }
    v161 = v286.right;
    if ( v145 < v286.right )
    {
      v161 = v145;
    }
    if ( v241 < v286.bottom )
    {
      v160 = v241;
    }
    if ( v161 >= v157 )
    {
      if ( v160 < v158 )
      {
        v158 = v160;
      }
    }
    else
    {
      v157 = v161;
    }
    v162 = v159 + v158;
    v163 = v203 + v157;
    v164 = v159 + v160;
    v165 = v161 + v203;
    if ( v137 > v163 )
    {
      v163 = v137;
    }
    if ( v146 > v162 )
    {
      v162 = v146;
    }
    if ( v213 < v165 )
    {
      v165 = v213;
    }
    if ( v207 < v164 )
    {
      v164 = v207;
    }
    if ( v165 >= v163 )
    {
      if ( v164 < v162 )
      {
        v162 = v164;
      }
    }
    else
    {
      v163 = v165;
    }
    v287.bottom = v164;
    v166 = v164 - v159;
    v287.left = v163;
    *(_QWORD *)&v287.top = __PAIR64__(v165, v162);
    v286.left = v163 - v203;
    v286.top = v162 - v159;
    v286.right = v165 - v203;
    v286.bottom = v166;
    if ( v163 - v203 >= v165 - v203 || v162 - v159 >= v166 )
    {
      goto LABEL_287;
    }
    v167 = *((_DWORD *)v150 + 130);
    if ( (v167 & 1) != 0 && (v167 & 2) == 0 )
    {
      v272 = *(_QWORD *)((char *)v150 + 524);
      ERECTL::vScale((ERECTL *)&v286, (const struct POINTFL *)&v272);
      v150 = v230;
      v143 = v227;
    }
    v284 = v287;
    v285 = v286;
    v168 = *((_DWORD *)v150 + 130);
    if ( (v168 & 1) == 0 || (v168 & 2) != 0 )
    {
      v90 = (*(_DWORD *)(v84 + 112) & 0x400) == 0;
      v252 = (unsigned int *)__PAIR64__(v162, v163);
      if ( v90 )
      {
        v172 = EngCopyBits;
      }
      else
      {
        v172 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v114 + 2816);
      }
      v173 = v143 + 24;
      if ( !v143 )
      {
        v173 = 0LL;
      }
      v171 = ((__int64 (__fastcall *)(__int64, __int64, _BYTE *, XLATE *, struct _RECTL *, unsigned int **))v172)(
               v84 + 24,
               v173,
               v288,
               v204,
               &v285,
               &v252);
    }
    else
    {
      if ( (*(_DWORD *)(v84 + 112) & 2) != 0 )
      {
        v169 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, COLORADJUSTMENT *, POINTL *, RECTL *, RECTL *, POINTL *, ULONG))(v114 + 2824);
      }
      else
      {
        v169 = EngStretchBlt;
      }
      v170 = v143 + 24;
      if ( !v143 )
      {
        v170 = 0LL;
      }
      v171 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _BYTE *, XLATE *, _QWORD, _QWORD, struct _RECTL *, struct _RECTL *, _QWORD, int))v169)(
               v84 + 24,
               v170,
               0LL,
               v288,
               v204,
               0LL,
               0LL,
               &v285,
               &v284,
               0LL,
               3);
    }
    if ( v171 )
    {
      goto LABEL_287;
    }
LABEL_395:
    v63 = 0;
    goto LABEL_288;
  }
  v284.left = v117;
LABEL_287:
  v63 = v196;
LABEL_288:
  SURFMEM::~SURFMEM((__int64)&v227);
  if ( v73 )
  {
    v126 = *((_DWORD *)v73 + 9);
    if ( v126 < 0 )
    {
      if ( v126 == -1 )
      {
        FreeThreadBufferWithTag((__int64)v73);
      }
    }
    else
    {
      _InterlockedDecrement((volatile signed __int32 *)Gre::Base::Globals(v125) + 8 * *((int *)v73 + 9) + 1658);
    }
  }
  PALMEMOBJ::~PALMEMOBJ((__int64)&v223);
LABEL_399:
  if ( v257 && HIBYTE(v262) )
  {
    v174 = *((_QWORD *)v257 + 6);
    if ( (v255 & 0x1000) != 0 )
    {
      DEVLOCKOBJ::bUnMapTrgSurfaceView((DEVLOCKOBJ *)&v253);
      if ( (v255 & 0x10) != 0 )
      {
        *((_DWORD *)v257 + 9) &= ~0x4000u;
        DC::pSurface(v257, *(struct SURFACE **)(v174 + 2528));
      }
      DEVLOCKOBJ::vClearRenderState((DEVLOCKOBJ *)&v253);
    }
    DLODCOBJ::vUnlock((DLODCOBJ *)&v257);
    v257 = 0LL;
  }
  v175 = v255;
  if ( (v255 & 0x1000) != 0 )
  {
    GreDecLockCount(v81, v80, v82, v83);
    v255 &= ~0x1000u;
    v176 = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( v176 )
    {
      *(_QWORD *)(v176 + 320) = 0LL;
      *(_QWORD *)(v176 + 312) = 0LL;
    }
    v175 = v255;
  }
  else if ( (v255 & 0x800000) != 0 )
  {
    GreDecLockCount(v81, v80, v82, v83);
    v175 = v255 & 0xFF7FFFFF;
    v255 &= ~0x800000u;
  }
  if ( v253 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"hsemTrg", v253);
    GreReleaseSemaphoreInternal(v253);
    v175 = v255;
  }
  if ( (v175 & 8) != 0 )
  {
    v255 = v175 & 0xFFFFFFF7;
  }
  if ( v254 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"hsemDMC", v254);
    GreReleaseSemaphoreInternal(v254);
  }
  if ( v264 )
  {
    DCOBJ::DCOBJ((DCOBJ *)v275, (__int64)v265);
    SURFREF::SURFREF((SURFREF *)v273);
    SURFREF::SURFREF((SURFREF *)v277);
    LOBYTE(v177) = 5;
    v178 = HmgShareLock(v263, v177);
    LOBYTE(v179) = 5;
    v274 = (__int64 *)v178;
    v278 = (struct SURFACE *)HmgShareLock(v264, v179);
    v180 = *v274;
    DC::pSurface(v275[0], v278);
    DEC_SHARE_REF_CNT(v274);
    v274 = 0LL;
    DEC_SHARE_REF_CNT(v278);
    v278 = 0LL;
    GreDereferenceObject(v180, 1u);
    v181 = v275[0];
    v265 = 0LL;
    v263 = 0LL;
    *((_DWORD *)v275[0] + 9) |= v256;
    v182 = Gre::Base::Globals(v181);
    if ( (*((_DWORD *)v275[0] + 9) & 0x200) != 0 )
    {
      v183 = 0;
      if ( !(unsigned int)GreGetLockCount(v275[0])
        && !(unsigned int)GreIsSemaphoreOwnedOrSharedByCurrentThread(*((_QWORD *)v182 + 15)) )
      {
        GreAcquireSemaphoreSharedInternal(*((_QWORD *)v182 + 15));
        EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemGreLock", *((_QWORD *)v182 + 15));
        v183 = 1;
      }
      DCVISRGNSHARELOCK::DCVISRGNSHARELOCK((DCVISRGNSHARELOCK *)v208);
      LOBYTE(v187) = 5;
      v184 = HmgShareUnlockRemoveObject(v264, 0LL, 0LL, 0LL, (__int64)v187);
      if ( v184 )
      {
        SURFACE::bDeleteSurface(v184, 0LL, 1LL);
      }
      *((_QWORD *)v275[0] + 63) = 0LL;
      DC::vClearRendering(v275[0]);
      v264 = 0LL;
      DCVISRGNSHARELOCK::~DCVISRGNSHARELOCK((DCVISRGNSHARELOCK *)v208);
      if ( v183 )
      {
        EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemGreLock", *((_QWORD *)v182 + 15));
        GreReleaseSemaphoreInternal(*((_QWORD *)v182 + 15));
      }
    }
    else
    {
      LOBYTE(v187) = 5;
      v185 = HmgShareUnlockRemoveObject(v264, 0LL, 0LL, 0LL, (__int64)v187);
      if ( v185 )
      {
        SURFACE::bDeleteSurface(v185, 0LL, 1LL);
      }
      *((_QWORD *)v275[0] + 63) = 0LL;
      v264 = 0LL;
    }
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDynamicModeChange", *((_QWORD *)v182 + 10));
    GreReleaseSemaphoreInternal(*((_QWORD *)v182 + 10));
    if ( v278 )
    {
      DEC_SHARE_REF_CNT();
    }
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v277);
    if ( v274 )
    {
      DEC_SHARE_REF_CNT();
    }
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v273);
    if ( v275[0] )
    {
      XDCOBJ::vUnlockFast((XDCOBJ *)v275);
    }
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v276);
  }
  if ( v257 )
  {
    if ( (_BYTE)v262 )
    {
      *((_DWORD *)v257 + 10) &= ~2u;
      LOBYTE(v262) = 0;
    }
    if ( v257 )
    {
      if ( v258 && (*((_DWORD *)v257 + 11) & 2) != 0 )
      {
        XDCOBJ::RestoreAttributesHelper((XDCOBJ *)&v257);
        *((_DWORD *)v257 + 11) &= ~2u;
        v258 = 0;
      }
      v211 = 0;
      v186 = *(_QWORD *)v257;
      if ( IsGlobalsOptimizationFeatureEnabled() )
      {
        HmgDecrementExclusiveReferenceCountExFastOpt(v259, (__int64)v257, v260, (__int64)&v211);
      }
      else
      {
        HmgDecrementExclusiveReferenceCountEx((__int64)v257, v260, (__int64)&v211);
      }
      if ( v211 )
      {
        GrepDeleteDC(v186, 0x2000000LL);
      }
    }
    v257 = 0LL;
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v261);
  DCOBJ::~DCOBJ((DCOBJ *)&v230);
  return v63;
}
