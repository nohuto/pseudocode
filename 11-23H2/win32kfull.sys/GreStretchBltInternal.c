/*
 * XREFs of GreStretchBltInternal
 * Callers:
 *     ?_InternalGetIconInfo@@YA_NPEAUtagCURSOR@@PEAU_ICONINFO@@PEAU_UNICODE_STRING@@2PEAK_N@Z
 *     ?CreateScaledWindowShadowFromDIB@@YAPEAUHBITMAP__@@PEAUtagWND@@PEAUHDC__@@J@Z
 *     ?GreStretchDIBitsInternalImpl@@YAHPEAUHDC__@@HHHHHHHHAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KKIPEAX@Z
 *     BitBltSysBmp
 *     BltIcon
 *     DxgkEngBltViaGDI
 *     GreStretchBlt
 *     NtGdiAlphaBlend
 *     NtGdiBitBltInternal
 *     NtGdiStretchBlt
 *     NtUserBitBltSysBmp
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DCVISRGNSHARELOCK@@QEAA@XZ
 *     ??0SURFREF@@QEAA@XZ
 *     ??0UNDORENDERLOCKCOUNTS@@QEAA@XZ
 *     ??0XDCOBJ@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1BLTRECORD@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1DCVISRGNSHARELOCK@@QEAA@XZ
 *     ??1DEVLOCKBLTOBJ@@QEAA@XZ
 *     ??1SEMOBJ@@QEAA@XZ
 *     ??1UNDORENDERLOCKCOUNTS@@QEAA@XZ
 *     ?bBitBlt@BLTRECORD@@QEAAHAEAVDCOBJ@@0K@Z
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@0H@Z
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@H@Z
 *     ?bRedirHooked@XDCOBJ@@QEAAHXZ
 *     ?bRotate@BLTRECORD@@QEAAHAEAVDCOBJ@@0KE@Z
 *     ?bSpDwmValidateSurface@@YAHAEAVXDCOBJ@@HHHH@Z
 *     ?bStretch@BLTRECORD@@QEAAHAEAVDCOBJ@@0KE@Z
 *     ?bUnHookBmpDrv@@YAHAEAVXDCOBJ@@@Z
 *     ?bUnHookRedir@@YAHAEAVXDCOBJ@@@Z
 *     ?bValid@DLODCOBJ@@QEAA_NXZ
 *     ?bValidSurf@XDCOBJ@@QEAAHXZ
 *     ?bXform@EXFORMOBJ@@QEAAHAEAVERECTL@@@Z
 *     ?CreateXlateObject@@YAPEAVXLATE@@PEAXJVXEPALOBJ@@111KKKK@Z
 *     ?GreUpdateSpriteDevLockEnd@@YAHAEAVXDCOBJ@@H@Z
 *     ?pSurface@DC@@QEAAXPEAVSURFACE@@@Z
 *     ?RestoreAttributesHelper@XDCOBJ@@AEAAXXZ
 *     ?TmpSrcCleanup@DEVLOCKBLTOBJ@@QEAAXXZ
 *     ?TrgPlg@BLTRECORD@@QEAAHHHHH@Z
 *     ?ulTime@XEPALOBJ@@QEAAKXZ
 *     ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vAddToCache@EXLATEOBJ@@QEAAXVXEPALOBJ@@000@Z
 *     ?vClearRendering@DC@@QEAAXXZ
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 *     ?vOrder@ERECTL@@QEAAXXZ
 *     ?vQuickInit@EXFORMOBJ@@QEAAXAEAVXDCOBJ@@K@Z
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 *     __security_check_cookie
 *     bCvtPts1
 *     GreDereferenceObject
 *     GreMovePointer
 *     NtGdiPatBlt
 */

__int64 __fastcall GreStretchBltInternal(
        HDC a1,
        int a2,
        int a3,
        int a4,
        int a5,
        HDC a6,
        LONG a7,
        LONG a8,
        int a9,
        int a10,
        int a11,
        int a12,
        char a13)
{
  unsigned int v14; // r13d
  int v15; // edi
  unsigned int v16; // edi
  LONG v17; // ebx
  char v19; // al
  unsigned int v20; // ebx
  __int64 v22; // rdx
  __int64 v23; // r8
  DC *v24; // rax
  __int64 *ThreadWin32Thread; // rax
  __int64 v26; // rax
  __int64 v27; // rcx
  bool v28; // zf
  __int64 v29; // rax
  DC *v30; // rdx
  int v31; // ebx
  __int64 v32; // rcx
  __int64 UserAttr; // rax
  int v34; // edi
  __int64 v35; // rdx
  __int64 v36; // r8
  DC *v37; // rax
  __int64 *v38; // rax
  __int64 v39; // rax
  __int64 v40; // rcx
  __int64 v41; // rax
  DC *v42; // rdx
  int v43; // ebx
  __int64 v44; // rcx
  __int64 v45; // rax
  DC *v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rdx
  __int64 v49; // rcx
  ULONG v50; // ecx
  DC *v51; // r9
  DC *v52; // r8
  struct SURFACE *v53; // rbx
  int v54; // eax
  int v55; // eax
  struct SURFACE *v56; // rcx
  int v57; // eax
  int v58; // eax
  __int64 v59; // rbx
  unsigned int v60; // eax
  struct SURFACE *v61; // rdi
  __int64 v62; // r12
  __int64 v63; // r15
  char v64; // r14
  __int64 v65; // rcx
  __int64 v66; // rcx
  int v67; // ebx
  DC *v68; // r8
  __int64 v69; // rcx
  __int64 v70; // rdx
  struct SURFACE *v71; // rax
  struct SURFACE *v72; // rbx
  __int64 v73; // rbx
  DC *v74; // rcx
  __int64 v75; // r9
  __int64 v76; // rax
  signed __int32 v77; // r8d
  __int64 v78; // r14
  __int64 v79; // rdi
  int v80; // edx
  __int64 v81; // rax
  __int64 v82; // rax
  __int64 v83; // rax
  int v84; // edx
  __int64 v85; // rax
  int v86; // esi
  __int64 v87; // rsi
  unsigned int v88; // edx
  __int64 v89; // rax
  int v90; // ecx
  int v91; // eax
  __int64 v92; // r10
  int v93; // eax
  __int64 v94; // r10
  signed __int32 *v95; // r9
  int v96; // r8d
  int v97; // eax
  __int64 v98; // r11
  signed __int32 *XlateObject; // rax
  unsigned int v100; // r14d
  __int64 v101; // r8
  int v102; // ecx
  LONG v103; // ebx
  LONG v104; // r11d
  int v105; // r8d
  unsigned int v106; // esi
  unsigned int v107; // eax
  int v108; // edi
  int v109; // esi
  int v110; // r10d
  int v111; // r9d
  __int64 v112; // rcx
  unsigned int v113; // eax
  unsigned int v114; // eax
  __int64 v115; // rax
  DC *v116; // rcx
  DC *v117; // r8
  __int64 v118; // rcx
  DC *v119; // rcx
  __int64 v120; // rcx
  DC *v121; // r8
  __int64 v122; // rcx
  DC *v123; // r9
  int v124; // eax
  __int64 *v125; // rax
  __int64 v126; // rax
  struct Gre::Base::SESSION_GLOBALS *v127; // rbx
  Gre::Base *v128; // rcx
  struct Gre::Base::SESSION_GLOBALS *v129; // rbx
  __int64 v130; // rbx
  __int64 v131; // rcx
  __int64 v132; // rcx
  __int64 v133; // rbx
  __int64 CurrentProcess; // rax
  int v135; // eax
  __int64 *v136; // rax
  __int64 v137; // rax
  struct Gre::Base::SESSION_GLOBALS *v138; // rbx
  Gre::Base *v139; // rcx
  struct Gre::Base::SESSION_GLOBALS *v140; // rbx
  __int64 v141; // rbx
  __int64 v142; // rbx
  __int64 v143; // rax
  int v144; // eax
  __int64 *v145; // rax
  __int64 v146; // rax
  struct Gre::Base::SESSION_GLOBALS *v147; // rbx
  Gre::Base *v148; // rcx
  struct Gre::Base::SESSION_GLOBALS *v149; // rbx
  __int64 v150; // rbx
  __int16 v151; // ax
  int v152; // eax
  __int64 *v153; // rax
  __int64 v154; // rax
  struct Gre::Base::SESSION_GLOBALS *v155; // rbx
  Gre::Base *v156; // rcx
  struct Gre::Base::SESSION_GLOBALS *v157; // rbx
  __int64 v158; // rbx
  __int64 *v159; // rax
  __int64 v160; // rax
  __int64 v161; // rdx
  __int64 v162; // rax
  __int64 v163; // rdx
  __int64 v164; // rbx
  Gre::Base *v165; // rcx
  __int64 v166; // rcx
  struct Gre::Base::SESSION_GLOBALS *v167; // rbx
  char v168; // di
  __int64 v169; // rax
  __int64 v170; // rax
  __int64 v171; // rdx
  __int64 v172; // rax
  __int64 v173; // rdx
  __int64 v174; // rbx
  Gre::Base *v175; // rcx
  __int64 v176; // rcx
  struct Gre::Base::SESSION_GLOBALS *v177; // rbx
  char v178; // di
  __int64 v179; // rax
  __int64 v180; // rax
  __int64 v181; // rbx
  DC *v182; // rcx
  __int64 v183; // rbx
  signed __int32 v184[8]; // [rsp+0h] [rbp-100h] BYREF
  char v185[8]; // [rsp+20h] [rbp-E0h]
  __int64 v186; // [rsp+30h] [rbp-D0h]
  __int64 v187; // [rsp+38h] [rbp-C8h]
  __int64 v188; // [rsp+40h] [rbp-C0h]
  __int64 v189; // [rsp+48h] [rbp-B8h]
  _BYTE v190[4]; // [rsp+50h] [rbp-B0h] BYREF
  int v191; // [rsp+54h] [rbp-ACh] BYREF
  int v192; // [rsp+58h] [rbp-A8h]
  int v193; // [rsp+5Ch] [rbp-A4h] BYREF
  int v194; // [rsp+60h] [rbp-A0h] BYREF
  int v195; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v196; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v197; // [rsp+6Ch] [rbp-94h]
  int v198; // [rsp+70h] [rbp-90h]
  int v199; // [rsp+74h] [rbp-8Ch]
  DC *v200; // [rsp+80h] [rbp-80h] BYREF
  int v201; // [rsp+88h] [rbp-78h]
  __int64 v202; // [rsp+90h] [rbp-70h]
  unsigned int v203; // [rsp+98h] [rbp-68h]
  __int128 v204; // [rsp+A0h] [rbp-60h] BYREF
  int v205; // [rsp+C0h] [rbp-40h]
  __int128 v206; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v207; // [rsp+E0h] [rbp-20h]
  __int64 v208; // [rsp+F0h] [rbp-10h]
  __int64 v209; // [rsp+F8h] [rbp-8h] BYREF
  char v210; // [rsp+100h] [rbp+0h]
  int v211; // [rsp+104h] [rbp+4h]
  _BYTE v212[32]; // [rsp+108h] [rbp+8h] BYREF
  int v213; // [rsp+128h] [rbp+28h]
  __int128 v214; // [rsp+130h] [rbp+30h]
  unsigned int v215; // [rsp+140h] [rbp+40h]
  int v216; // [rsp+144h] [rbp+44h]
  DC *v217; // [rsp+148h] [rbp+48h] BYREF
  int v218; // [rsp+150h] [rbp+50h]
  __int64 v219; // [rsp+158h] [rbp+58h]
  unsigned int v220; // [rsp+160h] [rbp+60h]
  _OWORD v221[2]; // [rsp+168h] [rbp+68h] BYREF
  __int16 v222; // [rsp+188h] [rbp+88h]
  DC *v223; // [rsp+190h] [rbp+90h] BYREF
  int v224; // [rsp+198h] [rbp+98h]
  __int64 v225; // [rsp+1A0h] [rbp+A0h]
  unsigned int v226; // [rsp+1A8h] [rbp+A8h]
  _OWORD v227[2]; // [rsp+1B0h] [rbp+B0h] BYREF
  __int16 v228; // [rsp+1D0h] [rbp+D0h]
  __int64 v229; // [rsp+1D8h] [rbp+D8h]
  __int128 v230; // [rsp+1E0h] [rbp+E0h]
  HDC v231; // [rsp+1F0h] [rbp+F0h]
  __int64 v232; // [rsp+1F8h] [rbp+F8h]
  __int64 v233; // [rsp+200h] [rbp+100h]
  HDC v234; // [rsp+208h] [rbp+108h]
  struct SURFACE *v235; // [rsp+210h] [rbp+110h]
  DC *v236; // [rsp+220h] [rbp+120h] BYREF
  int v237; // [rsp+228h] [rbp+128h]
  __int64 v238; // [rsp+230h] [rbp+130h]
  unsigned int v239; // [rsp+238h] [rbp+138h]
  __int128 v240; // [rsp+240h] [rbp+140h] BYREF
  int v241; // [rsp+260h] [rbp+160h]
  int v242; // [rsp+264h] [rbp+164h]
  unsigned int v243; // [rsp+268h] [rbp+168h]
  unsigned int v244; // [rsp+26Ch] [rbp+16Ch]
  signed __int32 v245; // [rsp+270h] [rbp+170h]
  __int64 v246; // [rsp+278h] [rbp+178h]
  __int64 v247; // [rsp+280h] [rbp+180h]
  struct Gre::Base::SESSION_GLOBALS *v248; // [rsp+288h] [rbp+188h]
  __int64 v249; // [rsp+290h] [rbp+190h]
  __int64 v250; // [rsp+298h] [rbp+198h] BYREF
  __int64 v251; // [rsp+2A0h] [rbp+1A0h] BYREF
  __int64 v252; // [rsp+2A8h] [rbp+1A8h] BYREF
  __int64 v253; // [rsp+2B0h] [rbp+1B0h] BYREF
  _BYTE v254[16]; // [rsp+2B8h] [rbp+1B8h] BYREF
  _BYTE v255[32]; // [rsp+2C8h] [rbp+1C8h] BYREF
  __int64 *v256; // [rsp+2E8h] [rbp+1E8h]
  _BYTE v257[32]; // [rsp+2F0h] [rbp+1F0h] BYREF
  __int64 *v258; // [rsp+310h] [rbp+210h]
  DC *v259[4]; // [rsp+320h] [rbp+220h] BYREF
  char v260[32]; // [rsp+340h] [rbp+240h] BYREF
  _BYTE v261[32]; // [rsp+360h] [rbp+260h] BYREF
  struct SURFACE *v262; // [rsp+380h] [rbp+280h]
  _BYTE v263[32]; // [rsp+388h] [rbp+288h] BYREF
  struct SURFACE *v264; // [rsp+3A8h] [rbp+2A8h]
  DC *v265[4]; // [rsp+3B0h] [rbp+2B0h] BYREF
  char v266[32]; // [rsp+3D0h] [rbp+2D0h] BYREF
  _BYTE v267[16]; // [rsp+3F0h] [rbp+2F0h] BYREF
  _BYTE v268[16]; // [rsp+400h] [rbp+300h] BYREF
  struct _POINTL v269; // [rsp+410h] [rbp+310h] BYREF
  int v270; // [rsp+418h] [rbp+318h]
  int v271; // [rsp+41Ch] [rbp+31Ch]
  struct _POINTFIX v272[2]; // [rsp+420h] [rbp+320h] BYREF
  __int64 v273; // [rsp+430h] [rbp+330h] BYREF
  __int64 v274; // [rsp+440h] [rbp+340h]
  __int64 v275; // [rsp+448h] [rbp+348h]
  __int64 v276; // [rsp+450h] [rbp+350h]
  __int64 v277; // [rsp+458h] [rbp+358h]
  struct SURFACE *v278; // [rsp+460h] [rbp+360h]
  struct SURFACE *v279; // [rsp+468h] [rbp+368h]
  __int64 v280; // [rsp+470h] [rbp+370h]
  signed __int32 *v281; // [rsp+478h] [rbp+378h] BYREF
  __int64 v282; // [rsp+480h] [rbp+380h]
  int v283; // [rsp+4B0h] [rbp+3B0h] BYREF
  int v284; // [rsp+4B4h] [rbp+3B4h]
  int v285; // [rsp+4B8h] [rbp+3B8h]
  int v286; // [rsp+4BCh] [rbp+3BCh]
  LONG v287; // [rsp+4C8h] [rbp+3C8h] BYREF
  LONG v288; // [rsp+4CCh] [rbp+3CCh]
  int v289; // [rsp+4D0h] [rbp+3D0h]
  unsigned int v290; // [rsp+4D4h] [rbp+3D4h]
  __int64 v291; // [rsp+4E8h] [rbp+3E8h]
  unsigned int v292; // [rsp+4F0h] [rbp+3F0h]
  int v293; // [rsp+4F4h] [rbp+3F4h]

  v14 = 0;
  v205 = a2;
  v193 = a4;
  v280 = 0LL;
  v198 = a11 & 0x40000000;
  v15 = 0x3FFFFFFF;
  v293 = 0;
  if ( (a11 & 0x40000000) == 0 )
  {
    v15 = 0x7FFFFFFF;
  }
  v244 = 0;
  v16 = a11 & v15;
  v17 = a3;
  v191 = a3;
  v192 = (a11 & 0x40000000) != 0;
  v195 = a5;
  v292 = ((v16 >> 8) | v16 & 0xFF0000) >> 8;
  v19 = gajRop3[(unsigned __int64)v292 >> 8] | gajRop3[(unsigned __int16)(v16 >> 8) >> 8];
  v196 = (unsigned __int8)gajRop3[(unsigned __int64)v292 >> 8] | (unsigned __int8)gajRop3[(unsigned __int16)(v16 >> 8) >> 8];
  v194 = v19 & 0xD4;
  if ( (v19 & 0xD4) == 0 && (unsigned __int8)((unsigned __int16)(v16 >> 8) >> 8) == ((v16 >> 8) | v16 & 0xFF0000) >> 16 )
  {
    v20 = NtGdiPatBlt((__int64)a1, a2, a3, a4, a5, v16);
    BLTRECORD::~BLTRECORD((BLTRECORD *)v272);
    return v20;
  }
  XDCOBJ::XDCOBJ((XDCOBJ *)&v200);
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(&v204);
  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    LOBYTE(v23) = 1;
    v24 = (DC *)HmgLockExFastOpt(v202, (__int64)a1, v23, v203);
  }
  else
  {
    LOBYTE(v22) = 1;
    v24 = (DC *)HmgLockEx((__int64)a1, v22, v203);
  }
  v200 = v24;
  if ( v24 )
  {
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( !ThreadWin32Thread
      || (v26 = *ThreadWin32Thread) == 0
      || (v27 = *(_QWORD *)(v26 + 40), v28 = v27 == v26 + 40, v29 = v27 - 40, v28) )
    {
      v29 = 0LL;
    }
    v30 = v200;
    if ( *((_WORD *)v200 + 6) == 1 )
    {
      *((_QWORD *)v200 + 271) = v29;
      *((_DWORD *)v200 + 544) = 0xFFFF;
      v30 = v200;
    }
    else if ( *((_QWORD *)v200 + 271) != v29 )
    {
      XDCOBJ::LogUmpdCallbackStatus((__int64)&v200, v29);
      _InterlockedDecrement((volatile signed __int32 *)v200 + 3);
      v200 = 0LL;
      goto LABEL_39;
    }
    if ( v203 )
    {
      if ( (*(_DWORD *)(*((_QWORD *)v30 + 6) + 40LL) & 0x8000) == 0 )
      {
LABEL_20:
        _InterlockedDecrement((volatile signed __int32 *)v30 + 3);
        v200 = 0LL;
        goto LABEL_39;
      }
      v31 = *((_DWORD *)v30 + 528);
      v28 = v31 == ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC);
      v17 = v191;
      if ( !v28 )
      {
        v30 = v200;
        goto LABEL_20;
      }
    }
    else
    {
      if ( !*((_DWORD *)v30 + 528) )
      {
        goto LABEL_29;
      }
      *((_DWORD *)v30 + 528) = 0;
    }
  }
  else if ( (unsigned __int8)PsIsWin32KFilterAuditEnabled() || (unsigned __int8)PsIsWin32KFilterEnabled() )
  {
    PsGetWin32KFilterSet(v32);
  }
  v30 = v200;
LABEL_29:
  if ( v30 )
  {
    if ( (*((_DWORD *)v30 + 11) & 2) == 0 )
    {
      if ( !v203 )
      {
        UserAttr = XDCOBJ::GetUserAttr((__int64)&v200);
        if ( UserAttr && !(unsigned int)DC::SaveAttributes((__int64)v200, UserAttr) )
        {
          _InterlockedDecrement((volatile signed __int32 *)v200 + 3);
          v200 = 0LL;
          goto LABEL_39;
        }
        v30 = v200;
      }
      *((_DWORD *)v30 + 11) |= 2u;
      v30 = v200;
      v201 = 1;
    }
    if ( (*((_DWORD *)v30 + 130) & 4) != 0 )
    {
      DC::vMarkTransformDirty(v30);
    }
  }
LABEL_39:
  if ( ((gajRop3[(unsigned __int8)v16] | gajRop3[BYTE1(v16)]) & 2) == 0 || v16 == 16711778 )
  {
    v34 = v193;
  }
  else
  {
    v28 = v16 == 66;
    v34 = v193;
    if ( !v28 )
    {
      bSpDwmValidateSurface((struct XDCOBJ *)&v200, a2, v17, v193, v195);
    }
  }
  XDCOBJ::XDCOBJ((XDCOBJ *)&v236);
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(&v240);
  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    LOBYTE(v36) = 1;
    v37 = (DC *)HmgLockExFastOpt(v238, (__int64)a6, v36, v239);
  }
  else
  {
    LOBYTE(v35) = 1;
    v37 = (DC *)HmgLockEx((__int64)a6, v35, v239);
  }
  v236 = v37;
  if ( v37 )
  {
    v38 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( !v38 || (v39 = *v38) == 0 || (v40 = *(_QWORD *)(v39 + 40), v28 = v40 == v39 + 40, v41 = v40 - 40, v28) )
    {
      v41 = 0LL;
    }
    v42 = v236;
    if ( *((_WORD *)v236 + 6) == 1 )
    {
      *((_QWORD *)v236 + 271) = v41;
      *((_DWORD *)v236 + 544) = 0xFFFF;
      v42 = v236;
    }
    else if ( *((_QWORD *)v236 + 271) != v41 )
    {
      XDCOBJ::LogUmpdCallbackStatus((__int64)&v236, v41);
      _InterlockedDecrement((volatile signed __int32 *)v236 + 3);
      v236 = 0LL;
      goto LABEL_77;
    }
    if ( v239 )
    {
      if ( (*(_DWORD *)(*((_QWORD *)v42 + 6) + 40LL) & 0x8000) == 0 )
      {
LABEL_58:
        _InterlockedDecrement((volatile signed __int32 *)v42 + 3);
        v236 = 0LL;
        goto LABEL_77;
      }
      v43 = *((_DWORD *)v42 + 528);
      if ( v43 != ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
      {
        v42 = v236;
        goto LABEL_58;
      }
    }
    else
    {
      if ( !*((_DWORD *)v42 + 528) )
      {
        goto LABEL_67;
      }
      *((_DWORD *)v42 + 528) = 0;
    }
  }
  else if ( (unsigned __int8)PsIsWin32KFilterAuditEnabled() || (unsigned __int8)PsIsWin32KFilterEnabled() )
  {
    PsGetWin32KFilterSet(v44);
  }
  v42 = v236;
LABEL_67:
  if ( v42 )
  {
    if ( (*((_DWORD *)v42 + 11) & 2) == 0 )
    {
      if ( !v239 )
      {
        v45 = XDCOBJ::GetUserAttr((__int64)&v236);
        if ( v45 && !(unsigned int)DC::SaveAttributes((__int64)v236, v45) )
        {
          _InterlockedDecrement((volatile signed __int32 *)v236 + 3);
          v236 = 0LL;
          goto LABEL_77;
        }
        v42 = v236;
      }
      *((_DWORD *)v42 + 11) |= 2u;
      v42 = v236;
      v237 = 1;
    }
    if ( (*((_DWORD *)v42 + 130) & 4) != 0 )
    {
      DC::vMarkTransformDirty(v42);
    }
  }
LABEL_77:
  bSpDwmValidateSurface((struct XDCOBJ *)&v236, a7, a8, a9, a10);
  v46 = v200;
  if ( v200 )
  {
    if ( (*((_DWORD *)v200 + 9) & 0x10000) == 0 )
    {
      v47 = *((_QWORD *)v200 + 122);
      if ( (*(_DWORD *)(v47 + 152) & 0x1000) != 0 )
      {
        GreDCSelectBrush((__int64)v200, *(_QWORD *)(v47 + 160));
        v46 = v200;
      }
    }
    if ( v46 && (*((_DWORD *)v46 + 9) & 0x10000) == 0 && (v236 || !v194) )
    {
      v209 = 0LL;
      v210 = 0;
      v211 = 0;
      v213 = 0;
      XDCOBJ::XDCOBJ((XDCOBJ *)&v217);
      UnexpectedThreadTerminationHandler<DLODCOBJ>::UnexpectedThreadTerminationHandler<DLODCOBJ>(v221);
      v222 = 256;
      XDCOBJ::XDCOBJ((XDCOBJ *)&v223);
      UnexpectedThreadTerminationHandler<DLODCOBJ>::UnexpectedThreadTerminationHandler<DLODCOBJ>(v227);
      v228 = 256;
      v206 = 0LL;
      v207 = 0LL;
      v214 = 0LL;
      v230 = 0LL;
      v208 = 0LL;
      v215 = 0;
      v229 = 0LL;
      v231 = 0LL;
      v234 = 0LL;
      v232 = 0LL;
      v233 = 0LL;
      v217 = 0LL;
      v223 = 0LL;
      if ( v194 )
      {
        DEVLOCKBLTOBJ::bLock((DEVLOCKBLTOBJ *)&v206, (struct XDCOBJ *)&v200, (struct XDCOBJ *)&v236);
      }
      else
      {
        DEVLOCKBLTOBJ::bLock((DEVLOCKBLTOBJ *)&v206, (struct XDCOBJ *)&v200);
      }
      if ( (v215 & 1) == 0 )
      {
        v50 = 8;
LABEL_90:
        EngSetLastError(v50);
LABEL_91:
        DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)&v206);
        DCOBJ::~DCOBJ((DCOBJ *)&v236);
        DCOBJ::~DCOBJ((DCOBJ *)&v200);
        BLTRECORD::~BLTRECORD((BLTRECORD *)v272);
        return 0LL;
      }
      v51 = v200;
      v52 = v236;
      if ( v200 )
      {
        if ( *((_QWORD *)v200 + 62) )
        {
          if ( (*((_DWORD *)v200 + 9) & 0x5000) != 0x1000
            && v236
            && *((_QWORD *)v236 + 62)
            && (*((_DWORD *)v236 + 9) & 0x5000) != 0x1000
            && (*(_DWORD *)(*((_QWORD *)v236 + 62) + 112LL) & 0x10000000) == 0 )
          {
            goto LABEL_103;
          }
LABEL_101:
          if ( (unsigned int)XDCOBJ::bValidSurf((XDCOBJ *)&v236) )
          {
            if ( (*((_DWORD *)v52 + 9) & 1) == 0 )
            {
              goto LABEL_91;
            }
LABEL_103:
            if ( v194 )
            {
              v53 = (struct SURFACE *)*((_QWORD *)v52 + 62);
              if ( !v53 )
              {
                v53 = SURFACE::pdibDefault;
              }
              if ( *((_DWORD *)v53 + 164) )
              {
                if ( ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) != *((_DWORD *)v53 + 164) )
                {
                  goto LABEL_567;
                }
                v51 = v200;
                v52 = v236;
              }
              v54 = *((_DWORD *)v53 + 28);
              if ( (v54 & 0x800) != 0 )
              {
                v55 = UserSurfaceAccessCheck(*((_QWORD *)v53 + 81));
LABEL_113:
                if ( !v55 )
                {
                  goto LABEL_567;
                }
                v51 = v200;
                v52 = v236;
                goto LABEL_115;
              }
              if ( (v54 & 0x10000000) != 0 )
              {
                v55 = UserScreenAccessCheck(v49, v48, v52);
                goto LABEL_113;
              }
            }
LABEL_115:
            v56 = (struct SURFACE *)*((_QWORD *)v51 + 62);
            if ( !v56 )
            {
              v56 = SURFACE::pdibDefault;
            }
            if ( (*((_DWORD *)v56 + 29) & 8) == 0 && !*((_QWORD *)v56 + 28)
              || !_bittest16((const signed __int16 *)v56 + 51, 9u) )
            {
              v57 = *((_DWORD *)v56 + 28);
              if ( (v57 & 0x800) != 0 )
              {
                v58 = UserSurfaceAccessCheck(*((_QWORD *)v56 + 81));
              }
              else
              {
                if ( (v57 & 0x10000000) == 0 )
                {
                  goto LABEL_126;
                }
                v58 = UserScreenAccessCheck(v56, v48, v52);
              }
              if ( v58 )
              {
                v51 = v200;
                v52 = v236;
LABEL_126:
                if ( (unsigned __int8)v292 != BYTE1(v292) )
                {
                  v50 = 87;
                  goto LABEL_90;
                }
                if ( (a11 < 0 && (*(_DWORD *)(*((_QWORD *)v51 + 122) + 108LL) & 1) != 0
                   || (*(_BYTE *)(*((_QWORD *)v51 + 122) + 108LL) & 9) == 9)
                  && a6 != a1 )
                {
                  v59 = *(_QWORD *)(*((_QWORD *)v51 + 122) + 308LL);
                  v60 = DC::dwSetLayout((__int64)v51, 0xFFFFFFFFLL, 0LL);
                  v51 = v200;
                  v52 = v236;
                  v205 = v59 - v34 - a2;
                  v244 = v60;
                  v243 = 0x80000000;
                }
                else
                {
                  v243 = 0;
                }
                v61 = (struct SURFACE *)*((_QWORD *)v52 + 62);
                v249 = 0LL;
                v235 = v61;
                if ( !v61 )
                {
                  v61 = SURFACE::pdibDefault;
                  v235 = SURFACE::pdibDefault;
                }
                LODWORD(v62) = 0;
                v63 = *((_QWORD *)v61 + 6);
                v64 = a13;
                v247 = 0LL;
                if ( !v198 )
                {
                  goto LABEL_165;
                }
                if ( (*((_DWORD *)v52 + 9) & 1) == 0
                  || (v65 = *((_QWORD *)v52 + 6), (*(_DWORD *)(v65 + 40) & 0x80u) != 0)
                  || v65 != *((_QWORD *)v51 + 6)
                  && (!XDCOBJ::bRedirHooked((XDCOBJ *)&v200)
                   || (v51 = v200, v52 = v236, *((_QWORD *)v236 + 6) != *(_QWORD *)(*((_QWORD *)v200 + 6) + 3496LL)))
                  || !v63 )
                {
                  v192 = 0;
                  goto LABEL_165;
                }
                if ( v194 )
                {
                  if ( (*((_DWORD *)v52 + 9) & 0x4000) != 0 )
                  {
                    v66 = *((_QWORD *)v52 + 62);
                    if ( v66 != *((_QWORD *)v51 + 62) )
                    {
                      SURFACE::bUnMap(v66, 0LL, 0LL);
                      v51 = v200;
                    }
                  }
                }
                if ( (*((_DWORD *)v51 + 9) & 0x4000) != 0 )
                {
                  SURFACE::bUnMap(*((_QWORD *)v51 + 62), 0LL, (__int64)v51);
                }
                GreAcquireSemaphore(*(_QWORD *)(v63 + 56));
                EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"pdoSrc.hsemPointer()", *(_QWORD *)(v63 + 56), 4LL);
                v62 = *(_QWORD *)(v63 + 64);
                v247 = v62;
                UNDORENDERLOCKCOUNTS::UNDORENDERLOCKCOUNTS((UNDORENDERLOCKCOUNTS *)v254);
                if ( (a13 & 2) == 0 || !gbForceSoftwareCursor )
                {
                  GreMovePointer(*((_DWORD **)v61 + 6), -1, -1, 0);
                }
                SURFACE::vSetIncludeSprites();
                v67 = 0;
                if ( v194 && (*((_DWORD *)v236 + 9) & 0x4000) != 0 )
                {
                  v68 = v200;
                  v69 = *((_QWORD *)v236 + 62);
                  if ( v69 == *((_QWORD *)v200 + 62) )
                  {
                    goto LABEL_158;
                  }
                  if ( (unsigned int)SURFACE::Map(v69, 0LL, 0LL) == 2 )
                  {
                    v67 = 1;
                    *((_DWORD *)v236 + 11) |= 1u;
                  }
                }
                v68 = v200;
LABEL_158:
                if ( (*((_DWORD *)v68 + 9) & 0x4000) != 0
                  && (unsigned int)SURFACE::Map(*((_QWORD *)v68 + 62), 0LL, (__int64)v68) == 2 )
                {
                  *((_DWORD *)v200 + 11) |= 1u;
                  UNDORENDERLOCKCOUNTS::~UNDORENDERLOCKCOUNTS((UNDORENDERLOCKCOUNTS *)v254);
LABEL_251:
                  v106 = 0;
                  goto LABEL_252;
                }
                if ( v67 )
                {
                  UNDORENDERLOCKCOUNTS::~UNDORENDERLOCKCOUNTS((UNDORENDERLOCKCOUNTS *)v254);
                  goto LABEL_251;
                }
                UNDORENDERLOCKCOUNTS::~UNDORENDERLOCKCOUNTS((UNDORENDERLOCKCOUNTS *)v254);
LABEL_165:
                EXFORMOBJ::vInit((__int64)v272, (__int64)&v200, 516LL, 0LL);
                v71 = (struct SURFACE *)*((_QWORD *)v200 + 62);
                if ( !v71 )
                {
                  v71 = SURFACE::pdibDefault;
                }
                v278 = v71;
                v274 = *((_QWORD *)v71 + 16);
                v275 = *((_QWORD *)v200 + 11);
                EXFORMOBJ::vInit((__int64)&v273, (__int64)&v236, 516LL, 0LL);
                v72 = (struct SURFACE *)*((_QWORD *)v236 + 62);
                if ( !v72 )
                {
                  v72 = SURFACE::pdibDefault;
                }
                v279 = v72;
                v73 = *((_QWORD *)v72 + 16);
                v276 = v73;
                v246 = *((_QWORD *)v236 + 11);
                v277 = v246;
                if ( a12 == -1 )
                {
                  a12 = *(_DWORD *)(*((_QWORD *)v236 + 122) + 180LL);
                }
                v74 = v200;
                if ( (a13 & 1) != 0 )
                {
                  v75 = *(_QWORD *)(*((_QWORD *)v200 + 122) + 248LL);
                  v249 = v75;
                }
                else
                {
                  v75 = 0LL;
                }
                v76 = *((_QWORD *)v200 + 122);
                v77 = *((_DWORD *)v200 + 30);
                v78 = v275;
                v79 = v274;
                v80 = *(_DWORD *)(v76 + 176);
                v198 = *(_DWORD *)(v76 + 184);
                v199 = v80;
                v245 = v77;
                if ( !v73
                  && (!v274
                   || (*(_DWORD *)(v274 + 24) & 0x800) != 0
                   && ((v81 = *(_QWORD *)(v275 + 80)) == 0 || v81 == *(_QWORD *)(v275 + 72)))
                  || !v274
                  && (*(_DWORD *)(v73 + 24) & 0x800) != 0
                  && ((v82 = *(_QWORD *)(v275 + 80)) == 0 || v82 == *(_QWORD *)(v275 + 72))
                  || v73
                  && v274
                  && ((v83 = *(_QWORD *)(v73 + 120), v83 == v73)
                    ? (v84 = *(_DWORD *)(v73 + 32))
                    : (v84 = *(_DWORD *)(v83 + 32)),
                      (v85 = *(_QWORD *)(v274 + 120), v85 == v274)
                    ? (v74 = (DC *)*(unsigned int *)(v274 + 32))
                    : (v74 = (DC *)*(unsigned int *)(v85 + 32)),
                      v84 == (_DWORD)v74) )
                {
                  v281 = (signed __int32 *)((char *)Gre::Base::Globals(v74) + 6896);
                }
                else
                {
                  v86 = 1;
                  v242 = 1;
                  if ( (v77 & 7) != 0 && v75 )
                  {
                    v86 = 0;
                    goto LABEL_219;
                  }
                  if ( v73 && v274 )
                  {
                    v252 = v246;
                    v197 = *(_DWORD *)(v73 + 56);
                    v251 = v275;
                    v250 = v274;
                    v248 = Gre::Base::Globals(v74);
                    v87 = *((_QWORD *)v248 + 5);
                    v253 = v87;
                    GreAcquireSemaphore(v87);
                    v88 = v197;
                    v241 = 0;
                    while ( 1 )
                    {
                      v89 = *(_QWORD *)(v73 + 120);
                      if ( v89 == v73 )
                      {
                        v90 = *(_DWORD *)(v73 + 32);
                      }
                      else
                      {
                        v90 = *(_DWORD *)(v89 + 32);
                      }
                      if ( *((_DWORD *)v248 + 8 * v88 + 1662) == v90 )
                      {
                        v91 = XEPALOBJ::ulTime((XEPALOBJ *)&v250);
                        if ( *(_DWORD *)(v92 + 6652) == v91 )
                        {
                          v93 = XEPALOBJ::ulTime((XEPALOBJ *)&v251);
                          if ( *(_DWORD *)(v94 + 6660) == v93 )
                          {
                            v95 = *(signed __int32 **)(v94 + 6640);
                            v281 = v95;
                            if ( (v95[19] & 0x6000) == 0 )
                            {
                              v96 = v95[19] & 0x100;
                              if ( (v95[1] & 4) != 0 )
                              {
                                if ( a12 == v95[6] )
                                {
                                  v97 = XEPALOBJ::ulTime((XEPALOBJ *)&v252);
                                  if ( *((_DWORD *)v248 + 8 * v98 + 1664) == v97 )
                                  {
                                    goto LABEL_208;
                                  }
                                  LOBYTE(v88) = v197;
                                }
                                if ( !v96 )
                                {
                                  goto LABEL_215;
                                }
                              }
                              else if ( !v96 )
                              {
                                goto LABEL_208;
                              }
                              if ( v198 == v95[7] && v199 == v95[8] )
                              {
LABEL_208:
                                _InterlockedIncrement((volatile signed __int32 *)(v94 + 6632));
                                *(_DWORD *)(v73 + 56) = v197;
                                SEMOBJ::~SEMOBJ((SEMOBJ *)&v253);
                                goto LABEL_225;
                              }
                            }
                          }
                        }
                      }
LABEL_215:
                      v88 = ((_BYTE)v88 + 1) & 7;
                      v197 = v88;
                      if ( (unsigned int)++v241 >= 8 )
                      {
                        v281 = 0LL;
                        if ( v87 )
                        {
                          EtwTraceGreLockReleaseSemaphore((__int64)L"hsem", v87);
                          GreReleaseSemaphoreInternal(v87);
                        }
                        v86 = v242;
                        break;
                      }
                    }
                  }
LABEL_219:
                  LODWORD(v189) = 0;
                  LODWORD(v188) = a12;
                  LODWORD(v187) = v199;
                  LODWORD(v186) = v198;
                  XlateObject = CreateXlateObject(v249, v245, v73, v79, v246, v78, v186, v187, v188, v189);
                  v281 = XlateObject;
                  if ( !XlateObject )
                  {
LABEL_250:
                    v61 = v235;
                    v64 = a13;
                    goto LABEL_251;
                  }
                  if ( v86 && v73 && v79 && (XlateObject[19] & 0x200) == 0 )
                  {
                    EXLATEOBJ::vAddToCache((Gre::Base *)&v281, v73, v79, v246, v78);
                  }
                }
LABEL_225:
                v293 |= 2u;
                v100 = v196;
                if ( (v196 & 0xE8) != 0 )
                {
                  v282 = (__int64)v200 + 1200;
                  v101 = *((_QWORD *)v200 + 122);
                  v102 = *(_DWORD *)(v101 + 152);
                  if ( (v102 & 1) != 0 || (*((_DWORD *)v200 + 79) & 1) != 0 )
                  {
                    LODWORD(v186) = 1;
                    *(_DWORD *)(v101 + 152) = v102 & 0xFFFFFFFE;
                    *((_DWORD *)v200 + 79) &= ~1u;
                    EBRUSHOBJ::vInitBrush(v282, (__int64)v200, *((_QWORD *)v200 + 17), v275, v274, (__int64)v278, v186);
                  }
                  v291 = *((_QWORD *)v200 + 149);
                }
                else
                {
                  v282 = 0LL;
                }
                v280 = 0LL;
                if ( (*(_DWORD *)(v273 + 32) & 1) != 0 )
                {
                  v103 = a7;
                  v104 = a8;
                  v105 = a7 + a9;
                  v70 = (unsigned int)(a8 + a10);
                  v289 = a7 + a9;
                  v290 = a8 + a10;
                  v287 = a7;
                  v288 = a8;
                  if ( (*(_BYTE *)(v273 + 32) & 0x43) == 0x43 )
                  {
                    goto LABEL_235;
                  }
                  if ( (unsigned int)bCvtPts1(v273, &v287, 2LL) )
                  {
                    v70 = v290;
                    v105 = v289;
                    v104 = v288;
                    v103 = v287;
LABEL_235:
                    if ( v194 && (v103 == v105 || v104 == (_DWORD)v70) )
                    {
                      v61 = v235;
                      v106 = 1;
                      v64 = a13;
                      goto LABEL_252;
                    }
                    if ( (*(_DWORD *)(*(_QWORD *)v272 + 32LL) & 1) == 0 )
                    {
                      BLTRECORD::TrgPlg((BLTRECORD *)v272, v205, v191, v193, v195);
                      v107 = BLTRECORD::bRotate(
                               v272,
                               &v200,
                               (struct DCOBJ *)&v236,
                               v100,
                               *(_BYTE *)(*((_QWORD *)v200 + 122) + 215LL));
                      v61 = v235;
                      v106 = v107;
                      v64 = a13;
                      goto LABEL_252;
                    }
                    v108 = v205;
                    v109 = v191;
                    v110 = v205 + v193;
                    v111 = v191 + v195;
                    v285 = v205 + v193;
                    v286 = v191 + v195;
                    v283 = v205;
                    v284 = v191;
                    if ( (*(_BYTE *)(*(_QWORD *)v272 + 32LL) & 0x43) == 0x43 )
                    {
                      goto LABEL_244;
                    }
                    if ( (unsigned int)bCvtPts1(*(_QWORD *)v272, &v283, 2LL) )
                    {
                      LODWORD(v70) = v290;
                      v105 = v289;
                      v104 = v288;
                      v103 = v287;
                      v111 = v286;
                      v110 = v285;
                      v109 = v284;
                      v108 = v283;
LABEL_244:
                      v112 = *((_QWORD *)v200 + 122);
                      if ( *(_BYTE *)(v112 + 215) != 4
                        && v105 - v103 == v110 - v108
                        && (_DWORD)v70 - v104 == v111 - v109 )
                      {
                        v113 = BLTRECORD::bBitBlt((BLTRECORD *)v272, &v200, (struct DCOBJ *)&v236, v100);
                        v61 = v235;
                        v106 = v113;
                        v64 = a13;
                      }
                      else
                      {
                        v114 = BLTRECORD::bStretch(
                                 (BLTRECORD *)v272,
                                 &v200,
                                 (struct DCOBJ *)&v236,
                                 v100,
                                 *(_BYTE *)(v112 + 215));
                        v61 = v235;
                        v106 = v114;
                        v64 = a13;
                      }
LABEL_252:
                      if ( v243 )
                      {
                        DC::dwSetLayout((__int64)v200, 0xFFFFFFFFLL, v244);
                      }
                      if ( !v192 )
                      {
LABEL_275:
                        v119 = (DC *)v215;
                        if ( (v215 & 0x1000) == 0 )
                        {
                          goto LABEL_305;
                        }
                        if ( (v215 & 0x8000) != 0 )
                        {
                          v70 = (__int64)v217;
                          if ( v217 && HIBYTE(v222) )
                          {
                            if ( (v215 & 0x400) != 0 )
                            {
                              bUnHookRedir((struct XDCOBJ *)&v217);
                              v70 = (__int64)v217;
                              LOWORD(v119) = v215 & 0xFBFF;
                              v215 &= ~0x400u;
                            }
                            if ( ((unsigned __int16)v119 & 0x2000) != 0 )
                            {
                              bUnHookBmpDrv((struct XDCOBJ *)&v217);
                              v70 = (__int64)v217;
                              LOWORD(v119) = v215 & 0xDFFF;
                              v215 &= ~0x2000u;
                            }
                            if ( ((unsigned __int16)v119 & 0x1000) != 0 )
                            {
                              if ( (*(_DWORD *)(v70 + 44) & 1) == 0 )
                              {
                                v120 = *(_QWORD *)(v70 + 496);
                                if ( v120 )
                                {
                                  SURFACE::bUnMap(v120, (__int64)&v206, v70);
                                  v70 = (__int64)v217;
                                }
                              }
                              *(_DWORD *)(v70 + 44) &= ~1u;
                            }
                          }
                          _InterlockedOr(v184, 0);
                          v121 = v223;
                          if ( !v223 || !HIBYTE(v228) )
                          {
                            v123 = v217;
                            goto LABEL_297;
                          }
                          v119 = (DC *)v215;
                          if ( (v215 & 0x1000) != 0 )
                          {
                            if ( (*((_DWORD *)v223 + 11) & 1) == 0 )
                            {
                              v122 = *((_QWORD *)v223 + 62);
                              if ( v122 )
                              {
                                SURFACE::bUnMap(v122, (__int64)&v206, 0LL);
                                v121 = v223;
                              }
                            }
                            *((_DWORD *)v121 + 11) &= ~1u;
LABEL_295:
                            v123 = v217;
LABEL_296:
                            v121 = v223;
LABEL_297:
                            v119 = (DC *)v215;
                            goto LABEL_298;
                          }
                          v123 = v217;
                        }
                        else
                        {
                          v70 = (__int64)v223;
                          if ( v223 && HIBYTE(v228) )
                          {
                            if ( (*((_DWORD *)v223 + 11) & 1) == 0 )
                            {
                              v131 = *((_QWORD *)v223 + 62);
                              if ( v131 )
                              {
                                SURFACE::bUnMap(v131, (__int64)&v206, 0LL);
                                v70 = (__int64)v223;
                              }
                            }
                            *(_DWORD *)(v70 + 44) &= ~1u;
                          }
                          _InterlockedOr(v184, 0);
                          v123 = v217;
                          if ( !v217 || !HIBYTE(v222) )
                          {
                            goto LABEL_296;
                          }
                          v119 = (DC *)v215;
                          if ( (v215 & 0x400) != 0 )
                          {
                            bUnHookRedir((struct XDCOBJ *)&v217);
                            v119 = (DC *)v215;
                            v123 = v217;
                            LODWORD(v119) = v215 & 0xFFFFFBFF;
                            v215 &= ~0x400u;
                          }
                          if ( ((unsigned __int16)v119 & 0x2000) != 0 )
                          {
                            bUnHookBmpDrv((struct XDCOBJ *)&v217);
                            v119 = (DC *)v215;
                            v123 = v217;
                            LODWORD(v119) = v215 & 0xFFFFDFFF;
                            v215 &= ~0x2000u;
                          }
                          if ( ((unsigned __int16)v119 & 0x1000) != 0 )
                          {
                            if ( (*((_DWORD *)v123 + 11) & 1) == 0 )
                            {
                              v132 = *((_QWORD *)v123 + 62);
                              if ( v132 )
                              {
                                SURFACE::bUnMap(v132, (__int64)&v206, (__int64)v123);
                                v123 = v217;
                              }
                            }
                            *((_DWORD *)v123 + 11) &= ~1u;
                            goto LABEL_295;
                          }
                          v121 = v223;
                        }
LABEL_298:
                        if ( !v123
                          || !HIBYTE(v222)
                          || ((unsigned __int16)v119 & 0x1000) == 0
                          || (*((_DWORD *)v123 + 9) & 0x4000) == 0
                          || !*((_QWORD *)v123 + 59)
                          || !*((_DWORD *)v123 + 122) )
                        {
LABEL_306:
                          if ( v209 )
                          {
                            if ( v213 )
                            {
                              PopThreadGuardedObject((__int64)v212);
                              v213 = 0;
                            }
                            DEVLOCKBLTOBJ::TmpSrcCleanup((DEVLOCKBLTOBJ *)&v206);
                            v121 = v223;
                            v123 = v217;
                            v119 = (DC *)v215;
                          }
                          if ( ((unsigned __int16)v119 & 0x1000) == 0 )
                          {
                            if ( ((unsigned int)v119 & 0x800000) == 0 )
                            {
LABEL_492:
                              if ( (_QWORD)v206 )
                              {
                                EtwTraceGreLockReleaseSemaphore((__int64)L"hsemTrg", v206);
                                GreReleaseSemaphoreInternal(v206);
                                v121 = v223;
                                LODWORD(v119) = v215;
                              }
                              if ( *((_QWORD *)&v206 + 1) )
                              {
                                EtwTraceGreLockReleaseSemaphore((__int64)L"hsemSrc", *((__int64 *)&v206 + 1));
                                GreReleaseSemaphoreInternal(*((__int64 *)&v206 + 1));
                                v121 = v223;
                                LODWORD(v119) = v215;
                              }
                              if ( ((unsigned __int8)v119 & 8) != 0 )
                              {
                                v215 = (unsigned int)v119 & 0xFFFFFFF7;
                              }
                              if ( (_QWORD)v207 )
                              {
                                EtwTraceGreLockReleaseSemaphore((__int64)L"hsemDMC", v207);
                                GreReleaseSemaphoreInternal(v207);
                                v121 = v223;
                              }
                              if ( *((_QWORD *)&v230 + 1) )
                              {
                                DCOBJ::DCOBJ((DCOBJ *)v259, (__int64)v231);
                                SURFREF::SURFREF((SURFREF *)v255);
                                SURFREF::SURFREF((SURFREF *)v261);
                                LOBYTE(v161) = 5;
                                v162 = HmgShareLock(v230, v161);
                                LOBYTE(v163) = 5;
                                v256 = (__int64 *)v162;
                                v262 = (struct SURFACE *)HmgShareLock(*((__int64 *)&v230 + 1), v163);
                                v164 = *v256;
                                DC::pSurface(v259[0], v262);
                                DEC_SHARE_REF_CNT(v256);
                                v256 = 0LL;
                                DEC_SHARE_REF_CNT(v262);
                                v262 = 0LL;
                                GreDereferenceObject(v164, 1u);
                                v165 = v259[0];
                                v231 = 0LL;
                                *(_QWORD *)&v230 = 0LL;
                                *((_DWORD *)v259[0] + 9) |= v216;
                                v167 = Gre::Base::Globals(v165);
                                if ( (*((_DWORD *)v259[0] + 9) & 0x200) != 0 )
                                {
                                  v168 = 0;
                                  if ( !(unsigned int)GreGetLockCount(v166)
                                    && !(unsigned int)GreIsSemaphoreOwnedOrSharedByCurrentThread(*((_QWORD *)v167 + 15)) )
                                  {
                                    GreAcquireSemaphoreSharedInternal(*((_QWORD *)v167 + 15));
                                    EtwTraceGreLockAcquireSemaphoreShared(
                                      (__int64)L"GreBaseGlobals.hsemGreLock",
                                      *((_QWORD *)v167 + 15));
                                    v168 = 1;
                                  }
                                  DCVISRGNSHARELOCK::DCVISRGNSHARELOCK((DCVISRGNSHARELOCK *)v190);
                                  v185[0] = 5;
                                  v169 = HmgShareUnlockRemoveObject(
                                           *((__int64 *)&v230 + 1),
                                           0LL,
                                           0LL,
                                           0LL,
                                           *(__int64 *)v185);
                                  if ( v169 )
                                  {
                                    SURFACE::bDeleteSurface(v169, 0LL, 1LL);
                                  }
                                  *((_QWORD *)v259[0] + 63) = 0LL;
                                  DC::vClearRendering(v259[0]);
                                  *((_QWORD *)&v230 + 1) = 0LL;
                                  DCVISRGNSHARELOCK::~DCVISRGNSHARELOCK((DCVISRGNSHARELOCK *)v190);
                                  if ( v168 )
                                  {
                                    EtwTraceGreLockReleaseSemaphore(
                                      (__int64)L"GreBaseGlobals.hsemGreLock",
                                      *((_QWORD *)v167 + 15));
                                    GreReleaseSemaphoreInternal(*((_QWORD *)v167 + 15));
                                  }
                                }
                                else
                                {
                                  v185[0] = 5;
                                  v170 = HmgShareUnlockRemoveObject(
                                           *((__int64 *)&v230 + 1),
                                           0LL,
                                           0LL,
                                           0LL,
                                           *(__int64 *)v185);
                                  if ( v170 )
                                  {
                                    SURFACE::bDeleteSurface(v170, 0LL, 1LL);
                                  }
                                  *((_QWORD *)v259[0] + 63) = 0LL;
                                  *((_QWORD *)&v230 + 1) = 0LL;
                                }
                                EtwTraceGreLockReleaseSemaphore(
                                  (__int64)L"GreBaseGlobals.hsemDynamicModeChange",
                                  *((_QWORD *)v167 + 10));
                                GreReleaseSemaphoreInternal(*((_QWORD *)v167 + 10));
                                if ( v262 )
                                {
                                  DEC_SHARE_REF_CNT();
                                }
                                UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v261);
                                if ( v256 )
                                {
                                  DEC_SHARE_REF_CNT();
                                }
                                UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v255);
                                if ( v259[0] )
                                {
                                  XDCOBJ::vUnlockFast((XDCOBJ *)v259);
                                }
                                UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v260);
                                v121 = v223;
                              }
                              if ( v233 )
                              {
                                DCOBJ::DCOBJ((DCOBJ *)v265, (__int64)v234);
                                SURFREF::SURFREF((SURFREF *)v257);
                                SURFREF::SURFREF((SURFREF *)v263);
                                LOBYTE(v171) = 5;
                                v172 = HmgShareLock(v232, v171);
                                LOBYTE(v173) = 5;
                                v258 = (__int64 *)v172;
                                v264 = (struct SURFACE *)HmgShareLock(v233, v173);
                                v174 = *v258;
                                DC::pSurface(v265[0], v264);
                                DEC_SHARE_REF_CNT(v258);
                                v258 = 0LL;
                                DEC_SHARE_REF_CNT(v264);
                                v264 = 0LL;
                                GreDereferenceObject(v174, 1u);
                                v234 = 0LL;
                                v232 = 0LL;
                                v177 = Gre::Base::Globals(v175);
                                if ( (*((_DWORD *)v265[0] + 9) & 0x200) != 0 )
                                {
                                  v178 = 0;
                                  if ( !(unsigned int)GreGetLockCount(v176)
                                    && !(unsigned int)GreIsSemaphoreOwnedOrSharedByCurrentThread(*((_QWORD *)v177 + 15)) )
                                  {
                                    GreAcquireSemaphoreSharedInternal(*((_QWORD *)v177 + 15));
                                    EtwTraceGreLockAcquireSemaphoreShared(
                                      (__int64)L"GreBaseGlobals.hsemGreLock",
                                      *((_QWORD *)v177 + 15));
                                    v178 = 1;
                                  }
                                  DCVISRGNSHARELOCK::DCVISRGNSHARELOCK((DCVISRGNSHARELOCK *)v190);
                                  v185[0] = 5;
                                  v179 = HmgShareUnlockRemoveObject(v233, 0LL, 0LL, 0LL, *(__int64 *)v185);
                                  if ( v179 )
                                  {
                                    SURFACE::bDeleteSurface(v179, 0LL, 1LL);
                                  }
                                  *((_QWORD *)v265[0] + 63) = 0LL;
                                  DC::vClearRendering(v265[0]);
                                  v233 = 0LL;
                                  DCVISRGNSHARELOCK::~DCVISRGNSHARELOCK((DCVISRGNSHARELOCK *)v190);
                                  if ( v178 )
                                  {
                                    EtwTraceGreLockReleaseSemaphore(
                                      (__int64)L"GreBaseGlobals.hsemGreLock",
                                      *((_QWORD *)v177 + 15));
                                    GreReleaseSemaphoreInternal(*((_QWORD *)v177 + 15));
                                  }
                                }
                                else
                                {
                                  v185[0] = 5;
                                  v180 = HmgShareUnlockRemoveObject(v233, 0LL, 0LL, 0LL, *(__int64 *)v185);
                                  if ( v180 )
                                  {
                                    SURFACE::bDeleteSurface(v180, 0LL, 1LL);
                                  }
                                  *((_QWORD *)v265[0] + 63) = 0LL;
                                  v233 = 0LL;
                                }
                                EtwTraceGreLockReleaseSemaphore(
                                  (__int64)L"GreBaseGlobals.hsemDynamicModeChange",
                                  *((_QWORD *)v177 + 10));
                                GreReleaseSemaphoreInternal(*((_QWORD *)v177 + 10));
                                if ( v264 )
                                {
                                  DEC_SHARE_REF_CNT();
                                }
                                UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v263);
                                if ( v258 )
                                {
                                  DEC_SHARE_REF_CNT();
                                }
                                UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v257);
                                if ( v265[0] )
                                {
                                  XDCOBJ::vUnlockFast((XDCOBJ *)v265);
                                }
                                UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v266);
                                v121 = v223;
                              }
                              if ( v121 )
                              {
                                if ( (_BYTE)v228 )
                                {
                                  *((_DWORD *)v121 + 10) &= ~2u;
                                  v121 = v223;
                                  LOBYTE(v228) = 0;
                                }
                                if ( v121 )
                                {
                                  if ( v224 && (*((_DWORD *)v121 + 11) & 2) != 0 )
                                  {
                                    XDCOBJ::RestoreAttributesHelper((XDCOBJ *)&v223);
                                    *((_DWORD *)v223 + 11) &= ~2u;
                                    v121 = v223;
                                    v224 = 0;
                                  }
                                  v193 = 0;
                                  v181 = *(_QWORD *)v121;
                                  if ( IsGlobalsOptimizationFeatureEnabled() )
                                  {
                                    HmgDecrementExclusiveReferenceCountExFastOpt(
                                      v225,
                                      (__int64)v223,
                                      v226,
                                      (__int64)&v193);
                                  }
                                  else
                                  {
                                    HmgDecrementExclusiveReferenceCountEx((__int64)v223, v226, (__int64)&v193);
                                  }
                                  if ( v193 )
                                  {
                                    GrepDeleteDC(v181, 0x2000000LL);
                                  }
                                }
                                v223 = 0LL;
                              }
                              UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v227);
                              v182 = v217;
                              if ( v217 )
                              {
                                if ( (_BYTE)v222 )
                                {
                                  *((_DWORD *)v217 + 10) &= ~2u;
                                  v182 = v217;
                                  LOBYTE(v222) = 0;
                                }
                                if ( v182 )
                                {
                                  if ( v218 && (*((_DWORD *)v182 + 11) & 2) != 0 )
                                  {
                                    XDCOBJ::RestoreAttributesHelper((XDCOBJ *)&v217);
                                    *((_DWORD *)v217 + 11) &= ~2u;
                                    v182 = v217;
                                    v218 = 0;
                                  }
                                  v196 = 0;
                                  v183 = *(_QWORD *)v182;
                                  if ( IsGlobalsOptimizationFeatureEnabled() )
                                  {
                                    HmgDecrementExclusiveReferenceCountExFastOpt(
                                      v219,
                                      (__int64)v217,
                                      v220,
                                      (__int64)&v196);
                                  }
                                  else
                                  {
                                    HmgDecrementExclusiveReferenceCountEx((__int64)v217, v220, (__int64)&v196);
                                  }
                                  if ( v196 )
                                  {
                                    GrepDeleteDC(v183, 0x2000000LL);
                                  }
                                }
                                v217 = 0LL;
                              }
                              UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v221);
                              if ( v213 )
                              {
                                PopThreadGuardedObject((__int64)v212);
                                v213 = 0;
                              }
                              SURFMEM::~SURFMEM((__int64)&v209);
                              DCOBJ::~DCOBJ((DCOBJ *)&v236);
                              DCOBJ::~DCOBJ((DCOBJ *)&v200);
                              BLTRECORD::~BLTRECORD((BLTRECORD *)v272);
                              return v106;
                            }
                            GreDecLockCount(v119, v70, v121, v123);
                            LODWORD(v119) = v215 & 0xFF7FFFFF;
                            v215 &= ~0x800000u;
LABEL_491:
                            v121 = v223;
                            goto LABEL_492;
                          }
                          if ( ((unsigned __int16)v119 & 0x8000) != 0 )
                          {
                            if ( v123 && HIBYTE(v222) )
                            {
                              v70 = *((_QWORD *)v123 + 6);
                              if ( ((unsigned __int8)v119 & 0x10) != 0 )
                              {
                                *((_DWORD *)v123 + 9) &= ~0x4000u;
                                DC::pSurface(v217, *(struct SURFACE **)(v70 + 2528));
                                v121 = v223;
                                v123 = v217;
                                v119 = (DC *)v215;
                              }
                              if ( v123 )
                              {
                                if ( ((unsigned __int16)v119 & 0x1000) != 0
                                  && (!v121 || !HIBYTE(v228) || !HIBYTE(v222) || *(_QWORD *)v121 != *(_QWORD *)v123) )
                                {
                                  v124 = *((_DWORD *)v123 + 9);
                                  if ( (v124 & 0x200) != 0 )
                                  {
                                    if ( (v124 & 0x4000) == 0 )
                                    {
                                      v125 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
                                      if ( v125 )
                                      {
                                        v126 = *v125;
                                        if ( v126 )
                                        {
                                          *(_DWORD *)(v126 + 328) &= ~1u;
                                        }
                                      }
                                      v123 = v217;
                                      v121 = v223;
                                    }
                                    if ( v123 && HIBYTE(v222) && !(_QWORD)v230
                                      || v121 && HIBYTE(v228) && *(_QWORD *)v123 == *(_QWORD *)v121 && !v232 )
                                    {
                                      v127 = Gre::Base::Globals(v119);
                                      GreAcquireSemaphoreSharedInternal(*((_QWORD *)v127 + 11));
                                      EtwTraceGreLockAcquireSemaphoreShared(
                                        (__int64)L"GreBaseGlobals.hsemDCVisRgn",
                                        *((_QWORD *)v127 + 11));
                                      DC::vClearRendering(v217);
                                      v129 = Gre::Base::Globals(v128);
                                      EtwTraceGreLockReleaseSemaphore(
                                        (__int64)L"GreBaseGlobals.hsemDCVisRgn",
                                        *((_QWORD *)v129 + 11));
                                      GreReleaseSemaphoreInternal(*((_QWORD *)v129 + 11));
                                      v123 = v217;
                                    }
                                  }
                                }
                                if ( v123 )
                                {
                                  if ( (_BYTE)v222 )
                                  {
                                    *((_DWORD *)v123 + 10) &= ~2u;
                                    v123 = v217;
                                    LOBYTE(v222) = 0;
                                  }
                                  if ( v123 )
                                  {
                                    if ( v218 && (*((_DWORD *)v123 + 11) & 2) != 0 )
                                    {
                                      XDCOBJ::RestoreAttributesHelper((XDCOBJ *)&v217);
                                      *((_DWORD *)v217 + 11) &= ~2u;
                                      v123 = v217;
                                      v218 = 0;
                                    }
                                    v195 = 0;
                                    v130 = *(_QWORD *)v123;
                                    if ( IsGlobalsOptimizationFeatureEnabled() )
                                    {
                                      HmgDecrementExclusiveReferenceCountExFastOpt(
                                        v219,
                                        (__int64)v217,
                                        v220,
                                        (__int64)&v195);
                                    }
                                    else
                                    {
                                      HmgDecrementExclusiveReferenceCountEx((__int64)v217, v220, (__int64)&v195);
                                    }
                                    if ( v195 )
                                    {
                                      GrepDeleteDC(v130, 0x2000000LL);
                                    }
                                  }
                                }
                              }
                              v217 = 0LL;
                            }
                            _InterlockedOr(v184, 0);
                            v119 = v223;
                            if ( !v223 || !HIBYTE(v228) )
                            {
                              goto LABEL_408;
                            }
                            v70 = *((_QWORD *)v223 + 6);
                            if ( (v215 & 0x20) != 0 )
                            {
                              *((_DWORD *)v223 + 9) &= ~0x4000u;
                              DC::pSurface(v223, *(struct SURFACE **)(v70 + 2528));
                              v119 = v223;
                            }
                            if ( v229 )
                            {
                              v133 = *(_QWORD *)(v229 + 72);
                              CurrentProcess = PsGetCurrentProcess(v119, v70);
                              MmUnmapViewOfSection(CurrentProcess, v133);
                              v119 = v223;
                            }
                            if ( v119 )
                            {
                              if ( (v215 & 0x1000) == 0 )
                              {
                                goto LABEL_395;
                              }
                              v70 = (__int64)v217;
                              if ( HIBYTE(v228) )
                              {
                                if ( v217 && HIBYTE(v222) && *(_QWORD *)v119 == *(_QWORD *)v217 )
                                {
                                  goto LABEL_395;
                                }
                              }
                              v135 = *((_DWORD *)v119 + 9);
                              if ( (v135 & 0x200) == 0 )
                              {
                                goto LABEL_395;
                              }
                              if ( (v135 & 0x4000) == 0 )
                              {
                                v136 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
                                if ( v136 )
                                {
                                  v137 = *v136;
                                  if ( v137 )
                                  {
                                    *(_DWORD *)(v137 + 328) &= ~1u;
                                  }
                                }
                                v70 = (__int64)v217;
                                v119 = v223;
                              }
                              if ( v70 && HIBYTE(v222) && *(_QWORD *)v119 == *(_QWORD *)v70 && !(_QWORD)v230 )
                              {
                                goto LABEL_394;
                              }
                              if ( v119 )
                              {
                                if ( HIBYTE(v228) && !v232 )
                                {
LABEL_394:
                                  v138 = Gre::Base::Globals(v119);
                                  GreAcquireSemaphoreSharedInternal(*((_QWORD *)v138 + 11));
                                  EtwTraceGreLockAcquireSemaphoreShared(
                                    (__int64)L"GreBaseGlobals.hsemDCVisRgn",
                                    *((_QWORD *)v138 + 11));
                                  DC::vClearRendering(v223);
                                  v140 = Gre::Base::Globals(v139);
                                  EtwTraceGreLockReleaseSemaphore(
                                    (__int64)L"GreBaseGlobals.hsemDCVisRgn",
                                    *((_QWORD *)v140 + 11));
                                  GreReleaseSemaphoreInternal(*((_QWORD *)v140 + 11));
                                  v119 = v223;
                                }
LABEL_395:
                                if ( v119 )
                                {
                                  if ( (_BYTE)v228 )
                                  {
                                    *((_DWORD *)v119 + 10) &= ~2u;
                                    v119 = v223;
                                    LOBYTE(v228) = 0;
                                  }
                                  if ( v119 )
                                  {
                                    if ( v224 && (*((_DWORD *)v119 + 11) & 2) != 0 )
                                    {
                                      XDCOBJ::RestoreAttributesHelper((XDCOBJ *)&v223);
                                      *((_DWORD *)v223 + 11) &= ~2u;
                                      v119 = v223;
                                      v224 = 0;
                                    }
                                    v191 = 0;
                                    v141 = *(_QWORD *)v119;
                                    if ( IsGlobalsOptimizationFeatureEnabled() )
                                    {
                                      HmgDecrementExclusiveReferenceCountExFastOpt(
                                        v225,
                                        (__int64)v223,
                                        v226,
                                        (__int64)&v191);
                                    }
                                    else
                                    {
                                      HmgDecrementExclusiveReferenceCountEx((__int64)v223, v226, (__int64)&v191);
                                    }
                                    if ( v191 )
                                    {
                                      GrepDeleteDC(v141, 0x2000000LL);
                                    }
                                  }
                                }
                              }
                            }
                            v223 = 0LL;
LABEL_408:
                            v215 &= ~0x8000u;
                            goto LABEL_485;
                          }
                          if ( !v121 || !HIBYTE(v228) )
                          {
LABEL_448:
                            _InterlockedOr(v184, 0);
                            v121 = v217;
                            if ( !v217 || !HIBYTE(v222) )
                            {
                              goto LABEL_485;
                            }
                            v151 = v215;
                            v70 = *((_QWORD *)v217 + 6);
                            if ( (v215 & 0x10) != 0 )
                            {
                              *((_DWORD *)v217 + 9) &= ~0x4000u;
                              DC::pSurface(v217, *(struct SURFACE **)(v70 + 2528));
                              v121 = v217;
                              v151 = v215;
                            }
                            if ( !v121 )
                            {
                              goto LABEL_484;
                            }
                            if ( (v151 & 0x1000) != 0 )
                            {
                              v70 = (__int64)v223;
                              if ( !v223
                                || !HIBYTE(v228)
                                || !DLODCOBJ::bValid((DLODCOBJ *)&v217)
                                || *(_QWORD *)v70 != *(_QWORD *)v121 )
                              {
                                if ( !v121 )
                                {
LABEL_484:
                                  v217 = 0LL;
LABEL_485:
                                  GreDecLockCount(v119, v70, v121, v123);
                                  v215 &= ~0x1000u;
                                  v159 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
                                  if ( v159 )
                                  {
                                    v160 = *v159;
                                    if ( v160 )
                                    {
                                      *(_QWORD *)(v160 + 320) = 0LL;
                                      *(_QWORD *)(v160 + 312) = 0LL;
                                    }
                                  }
                                  LODWORD(v119) = v215;
                                  goto LABEL_491;
                                }
                                v152 = *((_DWORD *)v121 + 9);
                                if ( (v152 & 0x200) != 0 )
                                {
                                  if ( (v152 & 0x4000) == 0 )
                                  {
                                    v153 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
                                    if ( v153 )
                                    {
                                      v154 = *v153;
                                      if ( v154 )
                                      {
                                        *(_DWORD *)(v154 + 328) &= ~1u;
                                      }
                                    }
                                    v121 = v217;
                                  }
                                  if ( v121 && HIBYTE(v222) && !(_QWORD)v230
                                    || DLODCOBJ::bValid((DLODCOBJ *)&v223) && *(_QWORD *)v121 == *(_QWORD *)v70 && !v232 )
                                  {
                                    v155 = Gre::Base::Globals(v119);
                                    GreAcquireSemaphoreSharedInternal(*((_QWORD *)v155 + 11));
                                    EtwTraceGreLockAcquireSemaphoreShared(
                                      (__int64)L"GreBaseGlobals.hsemDCVisRgn",
                                      *((_QWORD *)v155 + 11));
                                    DC::vClearRendering(v217);
                                    v157 = Gre::Base::Globals(v156);
                                    EtwTraceGreLockReleaseSemaphore(
                                      (__int64)L"GreBaseGlobals.hsemDCVisRgn",
                                      *((_QWORD *)v157 + 11));
                                    GreReleaseSemaphoreInternal(*((_QWORD *)v157 + 11));
                                    v121 = v217;
                                  }
                                }
                              }
                            }
                            if ( v121 )
                            {
                              if ( (_BYTE)v222 )
                              {
                                *((_DWORD *)v121 + 10) &= ~2u;
                                v121 = v217;
                                LOBYTE(v222) = 0;
                              }
                              if ( v121 )
                              {
                                if ( v218 && (*((_DWORD *)v121 + 11) & 2) != 0 )
                                {
                                  XDCOBJ::RestoreAttributesHelper((XDCOBJ *)&v217);
                                  *((_DWORD *)v217 + 11) &= ~2u;
                                  v121 = v217;
                                  v218 = 0;
                                }
                                v191 = 0;
                                v158 = *(_QWORD *)v121;
                                if ( IsGlobalsOptimizationFeatureEnabled() )
                                {
                                  HmgDecrementExclusiveReferenceCountExFastOpt(
                                    v219,
                                    (__int64)v217,
                                    v220,
                                    (__int64)&v191);
                                }
                                else
                                {
                                  HmgDecrementExclusiveReferenceCountEx((__int64)v217, v220, (__int64)&v191);
                                }
                                if ( v191 )
                                {
                                  GrepDeleteDC(v158, 0x2000000LL);
                                }
                              }
                            }
                            goto LABEL_484;
                          }
                          v70 = *((_QWORD *)v121 + 6);
                          if ( ((unsigned __int8)v119 & 0x20) != 0 )
                          {
                            *((_DWORD *)v121 + 9) &= ~0x4000u;
                            DC::pSurface(v223, *(struct SURFACE **)(v70 + 2528));
                            v121 = v223;
                            v123 = v217;
                            v119 = (DC *)v215;
                          }
                          if ( v229 )
                          {
                            v142 = *(_QWORD *)(v229 + 72);
                            v143 = PsGetCurrentProcess(v119, v70);
                            MmUnmapViewOfSection(v143, v142);
                            v121 = v223;
                            v123 = v217;
                            v119 = (DC *)v215;
                          }
                          if ( v121 )
                          {
                            if ( ((unsigned __int16)v119 & 0x1000) == 0
                              || HIBYTE(v228) && v123 && HIBYTE(v222) && *(_QWORD *)v121 == *(_QWORD *)v123 )
                            {
                              goto LABEL_435;
                            }
                            v144 = *((_DWORD *)v121 + 9);
                            if ( (v144 & 0x200) == 0 )
                            {
                              goto LABEL_435;
                            }
                            if ( (v144 & 0x4000) == 0 )
                            {
                              v145 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
                              if ( v145 )
                              {
                                v146 = *v145;
                                if ( v146 )
                                {
                                  *(_DWORD *)(v146 + 328) &= ~1u;
                                }
                              }
                              v123 = v217;
                              v121 = v223;
                            }
                            if ( v123 && HIBYTE(v222) && *(_QWORD *)v121 == *(_QWORD *)v123 && !(_QWORD)v230 )
                            {
                              goto LABEL_434;
                            }
                            if ( v121 )
                            {
                              if ( HIBYTE(v228) && !v232 )
                              {
LABEL_434:
                                v147 = Gre::Base::Globals(v119);
                                GreAcquireSemaphoreSharedInternal(*((_QWORD *)v147 + 11));
                                EtwTraceGreLockAcquireSemaphoreShared(
                                  (__int64)L"GreBaseGlobals.hsemDCVisRgn",
                                  *((_QWORD *)v147 + 11));
                                DC::vClearRendering(v223);
                                v149 = Gre::Base::Globals(v148);
                                EtwTraceGreLockReleaseSemaphore(
                                  (__int64)L"GreBaseGlobals.hsemDCVisRgn",
                                  *((_QWORD *)v149 + 11));
                                GreReleaseSemaphoreInternal(*((_QWORD *)v149 + 11));
                                v121 = v223;
                              }
LABEL_435:
                              if ( v121 )
                              {
                                if ( (_BYTE)v228 )
                                {
                                  *((_DWORD *)v121 + 10) &= ~2u;
                                  v121 = v223;
                                  LOBYTE(v228) = 0;
                                }
                                if ( v121 )
                                {
                                  if ( v224 && (*((_DWORD *)v121 + 11) & 2) != 0 )
                                  {
                                    XDCOBJ::RestoreAttributesHelper((XDCOBJ *)&v223);
                                    *((_DWORD *)v223 + 11) &= ~2u;
                                    v121 = v223;
                                    v224 = 0;
                                  }
                                  v194 = 0;
                                  v150 = *(_QWORD *)v121;
                                  if ( IsGlobalsOptimizationFeatureEnabled() )
                                  {
                                    HmgDecrementExclusiveReferenceCountExFastOpt(
                                      v225,
                                      (__int64)v223,
                                      v226,
                                      (__int64)&v194);
                                  }
                                  else
                                  {
                                    HmgDecrementExclusiveReferenceCountEx((__int64)v223, v226, (__int64)&v194);
                                  }
                                  if ( v194 )
                                  {
                                    GrepDeleteDC(v150, 0x2000000LL);
                                  }
                                }
                              }
                            }
                          }
                          v223 = 0LL;
                          goto LABEL_448;
                        }
                        GreUpdateSpriteDevLockEnd((struct XDCOBJ *)&v217, (unsigned int)v119 & 0x400000);
                        v119 = (DC *)v215;
LABEL_305:
                        v123 = v217;
                        v121 = v223;
                        goto LABEL_306;
                      }
                      SURFACE::vClearIncludeSprites();
                      if ( v194 && (*((_DWORD *)v236 + 9) & 0x4000) != 0 )
                      {
                        v115 = *((_QWORD *)v236 + 62);
                        v116 = v200;
                        if ( v115 == *((_QWORD *)v200 + 62) )
                        {
                          goto LABEL_260;
                        }
                        SURFACE::bUnMap(v115, 0LL, 0LL);
                      }
                      v116 = v200;
LABEL_260:
                      if ( (*((_DWORD *)v116 + 9) & 0x4000) != 0 )
                      {
                        SURFACE::bUnMap(*((_QWORD *)v116 + 62), 0LL, (__int64)v116);
                      }
                      UNDORENDERLOCKCOUNTS::UNDORENDERLOCKCOUNTS((UNDORENDERLOCKCOUNTS *)v267);
                      if ( (v64 & 2) == 0 || !gbForceSoftwareCursor )
                      {
                        GreMovePointer(*((_DWORD **)v61 + 6), v62, SHIDWORD(v247), 0);
                      }
                      EtwTraceGreLockReleaseSemaphore((__int64)L"pdoSrc.hsemPointer()", *(_QWORD *)(v63 + 56));
                      GreReleaseSemaphoreInternal(*(_QWORD *)(v63 + 56));
                      if ( v194 && (*((_DWORD *)v236 + 9) & 0x4000) != 0 )
                      {
                        v117 = v200;
                        v118 = *((_QWORD *)v236 + 62);
                        if ( v118 == *((_QWORD *)v200 + 62) )
                        {
                          goto LABEL_271;
                        }
                        if ( (unsigned int)SURFACE::Map(v118, 0LL, 0LL) == 2 )
                        {
                          *((_DWORD *)v236 + 11) |= 1u;
                        }
                      }
                      v117 = v200;
LABEL_271:
                      if ( (*((_DWORD *)v117 + 9) & 0x4000) != 0
                        && (unsigned int)SURFACE::Map(*((_QWORD *)v117 + 62), 0LL, (__int64)v117) == 2 )
                      {
                        *((_DWORD *)v200 + 11) |= 1u;
                      }
                      UNDORENDERLOCKCOUNTS::~UNDORENDERLOCKCOUNTS((UNDORENDERLOCKCOUNTS *)v267);
                      goto LABEL_275;
                    }
                  }
                }
                EngSetLastError(0x57u);
                goto LABEL_250;
              }
            }
LABEL_567:
            v50 = 5;
            goto LABEL_90;
          }
        }
      }
      else if ( MEMORY[0x1F0] )
      {
        goto LABEL_101;
      }
      if ( (*((_DWORD *)v51 + 9) & 0xE0) != 0 )
      {
        EXFORMOBJ::vQuickInit((EXFORMOBJ *)v268, (struct XDCOBJ *)&v200, 516LL);
        v270 = v34 + a2;
        v269.x = a2;
        v271 = v191 + v195;
        v269.y = v191;
        if ( (unsigned int)EXFORMOBJ::bXform((EXFORMOBJ *)v268, &v269) )
        {
          ERECTL::vOrder((ERECTL *)&v269);
          XDCOBJ::vAccumulate((XDCOBJ *)&v200, (struct ERECTL *)&v269);
        }
      }
      DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)&v206);
      DCOBJ::~DCOBJ((DCOBJ *)&v236);
      DCOBJ::~DCOBJ((DCOBJ *)&v200);
      BLTRECORD::~BLTRECORD((BLTRECORD *)v272);
      return 1LL;
    }
  }
  EngSetLastError(6u);
  if ( !v194 || v236 )
  {
    v14 = 1;
  }
  DCOBJ::~DCOBJ((DCOBJ *)&v236);
  DCOBJ::~DCOBJ((DCOBJ *)&v200);
  BLTRECORD::~BLTRECORD((BLTRECORD *)v272);
  return v14;
}
