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
  __int64 UserAttr; // rax
  int v33; // edi
  __int64 v34; // rdx
  __int64 v35; // r8
  DC *v36; // rax
  __int64 *v37; // rax
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v40; // rax
  DC *v41; // rdx
  int v42; // ebx
  __int64 v43; // rax
  DC *v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // rdx
  __int64 v47; // rcx
  ULONG v48; // ecx
  DC *v49; // r9
  DC *v50; // r8
  struct SURFACE *v51; // rbx
  int v52; // eax
  int v53; // eax
  struct SURFACE *v54; // rcx
  int v55; // eax
  int v56; // eax
  __int64 v57; // rbx
  unsigned int v58; // eax
  struct SURFACE *v59; // rdi
  __int64 v60; // r12
  __int64 v61; // r15
  char v62; // r14
  __int64 v63; // rcx
  __int64 v64; // rcx
  int v65; // ebx
  DC *v66; // r8
  __int64 v67; // rcx
  __int64 v68; // rdx
  struct SURFACE *v69; // rax
  struct SURFACE *v70; // rbx
  __int64 v71; // rbx
  DC *v72; // rcx
  __int64 v73; // r9
  __int64 v74; // rax
  signed __int32 v75; // r8d
  __int64 v76; // r14
  __int64 v77; // rdi
  int v78; // edx
  __int64 v79; // rax
  __int64 v80; // rax
  __int64 v81; // rax
  int v82; // edx
  __int64 v83; // rax
  int v84; // esi
  __int64 v85; // rsi
  unsigned int v86; // edx
  __int64 v87; // rax
  int v88; // ecx
  int v89; // eax
  __int64 v90; // r10
  int v91; // eax
  __int64 v92; // r10
  signed __int32 *v93; // r9
  int v94; // r8d
  int v95; // eax
  __int64 v96; // r11
  signed __int32 *XlateObject; // rax
  unsigned int v98; // r14d
  __int64 v99; // r8
  int v100; // ecx
  LONG v101; // ebx
  LONG v102; // r11d
  int v103; // r8d
  unsigned int v104; // esi
  unsigned int v105; // eax
  int v106; // edi
  int v107; // esi
  int v108; // r10d
  int v109; // r9d
  __int64 v110; // rcx
  unsigned int v111; // eax
  unsigned int v112; // eax
  __int64 v113; // rax
  DC *v114; // rcx
  DC *v115; // r8
  __int64 v116; // rcx
  DC *v117; // rcx
  __int64 v118; // rcx
  DC *v119; // r8
  __int64 v120; // rcx
  DC *v121; // r9
  int v122; // eax
  __int64 *v123; // rax
  __int64 v124; // rax
  struct Gre::Base::SESSION_GLOBALS *v125; // rbx
  Gre::Base *v126; // rcx
  struct Gre::Base::SESSION_GLOBALS *v127; // rbx
  __int64 v128; // rbx
  __int64 v129; // rcx
  __int64 v130; // rcx
  __int64 v131; // rbx
  __int64 CurrentProcess; // rax
  int v133; // eax
  __int64 *v134; // rax
  __int64 v135; // rax
  struct Gre::Base::SESSION_GLOBALS *v136; // rbx
  Gre::Base *v137; // rcx
  struct Gre::Base::SESSION_GLOBALS *v138; // rbx
  __int64 v139; // rbx
  __int64 v140; // rbx
  __int64 v141; // rax
  int v142; // eax
  __int64 *v143; // rax
  __int64 v144; // rax
  struct Gre::Base::SESSION_GLOBALS *v145; // rbx
  Gre::Base *v146; // rcx
  struct Gre::Base::SESSION_GLOBALS *v147; // rbx
  __int64 v148; // rbx
  __int16 v149; // ax
  int v150; // eax
  __int64 *v151; // rax
  __int64 v152; // rax
  struct Gre::Base::SESSION_GLOBALS *v153; // rbx
  Gre::Base *v154; // rcx
  struct Gre::Base::SESSION_GLOBALS *v155; // rbx
  __int64 v156; // rbx
  __int64 *v157; // rax
  __int64 v158; // rax
  __int64 v159; // rdx
  __int64 v160; // rax
  __int64 v161; // rdx
  __int64 v162; // rbx
  Gre::Base *v163; // rcx
  __int64 v164; // rcx
  struct Gre::Base::SESSION_GLOBALS *v165; // rbx
  char v166; // di
  __int64 v167; // rax
  __int64 v168; // rax
  __int64 v169; // rdx
  __int64 v170; // rax
  __int64 v171; // rdx
  __int64 v172; // rbx
  Gre::Base *v173; // rcx
  __int64 v174; // rcx
  struct Gre::Base::SESSION_GLOBALS *v175; // rbx
  char v176; // di
  __int64 v177; // rax
  __int64 v178; // rax
  __int64 v179; // rbx
  DC *v180; // rcx
  __int64 v181; // rbx
  signed __int32 v182[8]; // [rsp+0h] [rbp-100h] BYREF
  char v183[8]; // [rsp+20h] [rbp-E0h]
  __int64 v184; // [rsp+30h] [rbp-D0h]
  __int64 v185; // [rsp+38h] [rbp-C8h]
  __int64 v186; // [rsp+40h] [rbp-C0h]
  __int64 v187; // [rsp+48h] [rbp-B8h]
  _BYTE v188[4]; // [rsp+50h] [rbp-B0h] BYREF
  int v189; // [rsp+54h] [rbp-ACh] BYREF
  int v190; // [rsp+58h] [rbp-A8h]
  int v191; // [rsp+5Ch] [rbp-A4h] BYREF
  int v192; // [rsp+60h] [rbp-A0h] BYREF
  int v193; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v194; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v195; // [rsp+6Ch] [rbp-94h]
  int v196; // [rsp+70h] [rbp-90h]
  int v197; // [rsp+74h] [rbp-8Ch]
  DC *v198; // [rsp+80h] [rbp-80h] BYREF
  int v199; // [rsp+88h] [rbp-78h]
  __int64 v200; // [rsp+90h] [rbp-70h]
  unsigned int v201; // [rsp+98h] [rbp-68h]
  __int128 v202; // [rsp+A0h] [rbp-60h] BYREF
  int v203; // [rsp+C0h] [rbp-40h]
  __int128 v204; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v205; // [rsp+E0h] [rbp-20h]
  __int64 v206; // [rsp+F0h] [rbp-10h]
  __int64 v207; // [rsp+F8h] [rbp-8h] BYREF
  char v208; // [rsp+100h] [rbp+0h]
  int v209; // [rsp+104h] [rbp+4h]
  _BYTE v210[32]; // [rsp+108h] [rbp+8h] BYREF
  int v211; // [rsp+128h] [rbp+28h]
  __int128 v212; // [rsp+130h] [rbp+30h]
  unsigned int v213; // [rsp+140h] [rbp+40h]
  int v214; // [rsp+144h] [rbp+44h]
  DC *v215; // [rsp+148h] [rbp+48h] BYREF
  int v216; // [rsp+150h] [rbp+50h]
  __int64 v217; // [rsp+158h] [rbp+58h]
  unsigned int v218; // [rsp+160h] [rbp+60h]
  _OWORD v219[2]; // [rsp+168h] [rbp+68h] BYREF
  __int16 v220; // [rsp+188h] [rbp+88h]
  DC *v221; // [rsp+190h] [rbp+90h] BYREF
  int v222; // [rsp+198h] [rbp+98h]
  __int64 v223; // [rsp+1A0h] [rbp+A0h]
  unsigned int v224; // [rsp+1A8h] [rbp+A8h]
  _OWORD v225[2]; // [rsp+1B0h] [rbp+B0h] BYREF
  __int16 v226; // [rsp+1D0h] [rbp+D0h]
  __int64 v227; // [rsp+1D8h] [rbp+D8h]
  __int128 v228; // [rsp+1E0h] [rbp+E0h]
  HDC v229; // [rsp+1F0h] [rbp+F0h]
  __int64 v230; // [rsp+1F8h] [rbp+F8h]
  __int64 v231; // [rsp+200h] [rbp+100h]
  HDC v232; // [rsp+208h] [rbp+108h]
  struct SURFACE *v233; // [rsp+210h] [rbp+110h]
  DC *v234; // [rsp+220h] [rbp+120h] BYREF
  int v235; // [rsp+228h] [rbp+128h]
  __int64 v236; // [rsp+230h] [rbp+130h]
  unsigned int v237; // [rsp+238h] [rbp+138h]
  __int128 v238; // [rsp+240h] [rbp+140h] BYREF
  int v239; // [rsp+260h] [rbp+160h]
  int v240; // [rsp+264h] [rbp+164h]
  unsigned int v241; // [rsp+268h] [rbp+168h]
  unsigned int v242; // [rsp+26Ch] [rbp+16Ch]
  signed __int32 v243; // [rsp+270h] [rbp+170h]
  __int64 v244; // [rsp+278h] [rbp+178h]
  __int64 v245; // [rsp+280h] [rbp+180h]
  struct Gre::Base::SESSION_GLOBALS *v246; // [rsp+288h] [rbp+188h]
  __int64 v247; // [rsp+290h] [rbp+190h]
  __int64 v248; // [rsp+298h] [rbp+198h] BYREF
  __int64 v249; // [rsp+2A0h] [rbp+1A0h] BYREF
  __int64 v250; // [rsp+2A8h] [rbp+1A8h] BYREF
  __int64 v251; // [rsp+2B0h] [rbp+1B0h] BYREF
  _BYTE v252[16]; // [rsp+2B8h] [rbp+1B8h] BYREF
  _BYTE v253[32]; // [rsp+2C8h] [rbp+1C8h] BYREF
  __int64 *v254; // [rsp+2E8h] [rbp+1E8h]
  _BYTE v255[32]; // [rsp+2F0h] [rbp+1F0h] BYREF
  __int64 *v256; // [rsp+310h] [rbp+210h]
  DC *v257[4]; // [rsp+320h] [rbp+220h] BYREF
  char v258[32]; // [rsp+340h] [rbp+240h] BYREF
  _BYTE v259[32]; // [rsp+360h] [rbp+260h] BYREF
  struct SURFACE *v260; // [rsp+380h] [rbp+280h]
  _BYTE v261[32]; // [rsp+388h] [rbp+288h] BYREF
  struct SURFACE *v262; // [rsp+3A8h] [rbp+2A8h]
  DC *v263[4]; // [rsp+3B0h] [rbp+2B0h] BYREF
  char v264[32]; // [rsp+3D0h] [rbp+2D0h] BYREF
  _BYTE v265[16]; // [rsp+3F0h] [rbp+2F0h] BYREF
  _BYTE v266[16]; // [rsp+400h] [rbp+300h] BYREF
  struct _POINTL v267; // [rsp+410h] [rbp+310h] BYREF
  int v268; // [rsp+418h] [rbp+318h]
  int v269; // [rsp+41Ch] [rbp+31Ch]
  struct _POINTFIX v270[2]; // [rsp+420h] [rbp+320h] BYREF
  __int64 v271; // [rsp+430h] [rbp+330h] BYREF
  __int64 v272; // [rsp+440h] [rbp+340h]
  __int64 v273; // [rsp+448h] [rbp+348h]
  __int64 v274; // [rsp+450h] [rbp+350h]
  __int64 v275; // [rsp+458h] [rbp+358h]
  struct SURFACE *v276; // [rsp+460h] [rbp+360h]
  struct SURFACE *v277; // [rsp+468h] [rbp+368h]
  __int64 v278; // [rsp+470h] [rbp+370h]
  signed __int32 *v279; // [rsp+478h] [rbp+378h] BYREF
  __int64 v280; // [rsp+480h] [rbp+380h]
  int v281; // [rsp+4B0h] [rbp+3B0h] BYREF
  int v282; // [rsp+4B4h] [rbp+3B4h]
  int v283; // [rsp+4B8h] [rbp+3B8h]
  int v284; // [rsp+4BCh] [rbp+3BCh]
  LONG v285; // [rsp+4C8h] [rbp+3C8h] BYREF
  LONG v286; // [rsp+4CCh] [rbp+3CCh]
  int v287; // [rsp+4D0h] [rbp+3D0h]
  unsigned int v288; // [rsp+4D4h] [rbp+3D4h]
  __int64 v289; // [rsp+4E8h] [rbp+3E8h]
  unsigned int v290; // [rsp+4F0h] [rbp+3F0h]
  int v291; // [rsp+4F4h] [rbp+3F4h]

  v14 = 0;
  v203 = a2;
  v191 = a4;
  v278 = 0LL;
  v196 = a11 & 0x40000000;
  v15 = 0x3FFFFFFF;
  v291 = 0;
  if ( (a11 & 0x40000000) == 0 )
  {
    v15 = 0x7FFFFFFF;
  }
  v242 = 0;
  v16 = a11 & v15;
  v17 = a3;
  v189 = a3;
  v190 = (a11 & 0x40000000) != 0;
  v193 = a5;
  v290 = ((v16 >> 8) | v16 & 0xFF0000) >> 8;
  v19 = gajRop3[(unsigned __int64)v290 >> 8] | gajRop3[(unsigned __int16)(v16 >> 8) >> 8];
  v194 = (unsigned __int8)gajRop3[(unsigned __int64)v290 >> 8] | (unsigned __int8)gajRop3[(unsigned __int16)(v16 >> 8) >> 8];
  v192 = v19 & 0xD4;
  if ( (v19 & 0xD4) == 0 && (unsigned __int8)((unsigned __int16)(v16 >> 8) >> 8) == ((v16 >> 8) | v16 & 0xFF0000) >> 16 )
  {
    v20 = NtGdiPatBlt((__int64)a1, a2, a3, a4, a5, v16);
    BLTRECORD::~BLTRECORD((BLTRECORD *)v270);
    return v20;
  }
  XDCOBJ::XDCOBJ((XDCOBJ *)&v198);
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(&v202);
  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    LOBYTE(v23) = 1;
    v24 = (DC *)HmgLockExFastOpt(v200, (__int64)a1, v23, v201);
  }
  else
  {
    LOBYTE(v22) = 1;
    v24 = (DC *)HmgLockEx((__int64)a1, v22, v201);
  }
  v198 = v24;
  if ( v24 )
  {
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( !ThreadWin32Thread
      || (v26 = *ThreadWin32Thread) == 0
      || (v27 = *(_QWORD *)(v26 + 40), v28 = v27 == v26 + 40, v29 = v27 - 40, v28) )
    {
      v29 = 0LL;
    }
    v30 = v198;
    if ( *((_WORD *)v198 + 6) == 1 )
    {
      *((_QWORD *)v198 + 271) = v29;
      *((_DWORD *)v198 + 544) = 0xFFFF;
      v30 = v198;
    }
    else if ( *((_QWORD *)v198 + 271) != v29 )
    {
      XDCOBJ::LogUmpdCallbackStatus((__int64)&v198, v29);
      _InterlockedDecrement((volatile signed __int32 *)v198 + 3);
      v198 = 0LL;
      goto LABEL_39;
    }
    if ( v201 )
    {
      if ( (*(_DWORD *)(*((_QWORD *)v30 + 6) + 40LL) & 0x8000) == 0 )
      {
LABEL_20:
        _InterlockedDecrement((volatile signed __int32 *)v30 + 3);
        v198 = 0LL;
        goto LABEL_39;
      }
      v31 = *((_DWORD *)v30 + 528);
      v28 = v31 == ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC);
      v17 = v189;
      if ( !v28 )
      {
        v30 = v198;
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
    PsGetWin32KFilterSet();
  }
  v30 = v198;
LABEL_29:
  if ( v30 )
  {
    if ( (*((_DWORD *)v30 + 11) & 2) == 0 )
    {
      if ( !v201 )
      {
        UserAttr = XDCOBJ::GetUserAttr((__int64)&v198);
        if ( UserAttr && !(unsigned int)DC::SaveAttributes((__int64)v198, UserAttr) )
        {
          _InterlockedDecrement((volatile signed __int32 *)v198 + 3);
          v198 = 0LL;
          goto LABEL_39;
        }
        v30 = v198;
      }
      *((_DWORD *)v30 + 11) |= 2u;
      v30 = v198;
      v199 = 1;
    }
    if ( (*((_DWORD *)v30 + 130) & 4) != 0 )
    {
      DC::vMarkTransformDirty(v30);
    }
  }
LABEL_39:
  if ( ((gajRop3[(unsigned __int8)v16] | gajRop3[BYTE1(v16)]) & 2) == 0 || v16 == 16711778 )
  {
    v33 = v191;
  }
  else
  {
    v28 = v16 == 66;
    v33 = v191;
    if ( !v28 )
    {
      bSpDwmValidateSurface((struct XDCOBJ *)&v198, a2, v17, v191, v193);
    }
  }
  XDCOBJ::XDCOBJ((XDCOBJ *)&v234);
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(&v238);
  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    LOBYTE(v35) = 1;
    v36 = (DC *)HmgLockExFastOpt(v236, (__int64)a6, v35, v237);
  }
  else
  {
    LOBYTE(v34) = 1;
    v36 = (DC *)HmgLockEx((__int64)a6, v34, v237);
  }
  v234 = v36;
  if ( v36 )
  {
    v37 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( !v37 || (v38 = *v37) == 0 || (v39 = *(_QWORD *)(v38 + 40), v28 = v39 == v38 + 40, v40 = v39 - 40, v28) )
    {
      v40 = 0LL;
    }
    v41 = v234;
    if ( *((_WORD *)v234 + 6) == 1 )
    {
      *((_QWORD *)v234 + 271) = v40;
      *((_DWORD *)v234 + 544) = 0xFFFF;
      v41 = v234;
    }
    else if ( *((_QWORD *)v234 + 271) != v40 )
    {
      XDCOBJ::LogUmpdCallbackStatus((__int64)&v234, v40);
      _InterlockedDecrement((volatile signed __int32 *)v234 + 3);
      v234 = 0LL;
      goto LABEL_77;
    }
    if ( v237 )
    {
      if ( (*(_DWORD *)(*((_QWORD *)v41 + 6) + 40LL) & 0x8000) == 0 )
      {
LABEL_58:
        _InterlockedDecrement((volatile signed __int32 *)v41 + 3);
        v234 = 0LL;
        goto LABEL_77;
      }
      v42 = *((_DWORD *)v41 + 528);
      if ( v42 != ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
      {
        v41 = v234;
        goto LABEL_58;
      }
    }
    else
    {
      if ( !*((_DWORD *)v41 + 528) )
      {
        goto LABEL_67;
      }
      *((_DWORD *)v41 + 528) = 0;
    }
  }
  else if ( (unsigned __int8)PsIsWin32KFilterAuditEnabled() || (unsigned __int8)PsIsWin32KFilterEnabled() )
  {
    PsGetWin32KFilterSet();
  }
  v41 = v234;
LABEL_67:
  if ( v41 )
  {
    if ( (*((_DWORD *)v41 + 11) & 2) == 0 )
    {
      if ( !v237 )
      {
        v43 = XDCOBJ::GetUserAttr((__int64)&v234);
        if ( v43 && !(unsigned int)DC::SaveAttributes((__int64)v234, v43) )
        {
          _InterlockedDecrement((volatile signed __int32 *)v234 + 3);
          v234 = 0LL;
          goto LABEL_77;
        }
        v41 = v234;
      }
      *((_DWORD *)v41 + 11) |= 2u;
      v41 = v234;
      v235 = 1;
    }
    if ( (*((_DWORD *)v41 + 130) & 4) != 0 )
    {
      DC::vMarkTransformDirty(v41);
    }
  }
LABEL_77:
  bSpDwmValidateSurface((struct XDCOBJ *)&v234, a7, a8, a9, a10);
  v44 = v198;
  if ( v198 )
  {
    if ( (*((_DWORD *)v198 + 9) & 0x10000) == 0 )
    {
      v45 = *((_QWORD *)v198 + 122);
      if ( (*(_DWORD *)(v45 + 152) & 0x1000) != 0 )
      {
        GreDCSelectBrush((__int64)v198, *(_QWORD *)(v45 + 160));
        v44 = v198;
      }
    }
    if ( v44 && (*((_DWORD *)v44 + 9) & 0x10000) == 0 && (v234 || !v192) )
    {
      v207 = 0LL;
      v208 = 0;
      v209 = 0;
      v211 = 0;
      XDCOBJ::XDCOBJ((XDCOBJ *)&v215);
      UnexpectedThreadTerminationHandler<DLODCOBJ>::UnexpectedThreadTerminationHandler<DLODCOBJ>(v219);
      v220 = 256;
      XDCOBJ::XDCOBJ((XDCOBJ *)&v221);
      UnexpectedThreadTerminationHandler<DLODCOBJ>::UnexpectedThreadTerminationHandler<DLODCOBJ>(v225);
      v226 = 256;
      v204 = 0LL;
      v205 = 0LL;
      v212 = 0LL;
      v228 = 0LL;
      v206 = 0LL;
      v213 = 0;
      v227 = 0LL;
      v229 = 0LL;
      v232 = 0LL;
      v230 = 0LL;
      v231 = 0LL;
      v215 = 0LL;
      v221 = 0LL;
      if ( v192 )
      {
        DEVLOCKBLTOBJ::bLock((DEVLOCKBLTOBJ *)&v204, (struct XDCOBJ *)&v198, (struct XDCOBJ *)&v234);
      }
      else
      {
        DEVLOCKBLTOBJ::bLock((DEVLOCKBLTOBJ *)&v204, (struct XDCOBJ *)&v198);
      }
      if ( (v213 & 1) == 0 )
      {
        v48 = 8;
LABEL_90:
        EngSetLastError(v48);
LABEL_91:
        DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)&v204);
        DCOBJ::~DCOBJ((DCOBJ *)&v234);
        DCOBJ::~DCOBJ((DCOBJ *)&v198);
        BLTRECORD::~BLTRECORD((BLTRECORD *)v270);
        return 0LL;
      }
      v49 = v198;
      v50 = v234;
      if ( v198 )
      {
        if ( *((_QWORD *)v198 + 62) )
        {
          if ( (*((_DWORD *)v198 + 9) & 0x5000) != 0x1000
            && v234
            && *((_QWORD *)v234 + 62)
            && (*((_DWORD *)v234 + 9) & 0x5000) != 0x1000
            && (*(_DWORD *)(*((_QWORD *)v234 + 62) + 112LL) & 0x10000000) == 0 )
          {
            goto LABEL_103;
          }
LABEL_101:
          if ( (unsigned int)XDCOBJ::bValidSurf((XDCOBJ *)&v234) )
          {
            if ( (*((_DWORD *)v50 + 9) & 1) == 0 )
            {
              goto LABEL_91;
            }
LABEL_103:
            if ( v192 )
            {
              v51 = (struct SURFACE *)*((_QWORD *)v50 + 62);
              if ( !v51 )
              {
                v51 = SURFACE::pdibDefault;
              }
              if ( *((_DWORD *)v51 + 164) )
              {
                if ( ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) != *((_DWORD *)v51 + 164) )
                {
                  goto LABEL_567;
                }
                v49 = v198;
                v50 = v234;
              }
              v52 = *((_DWORD *)v51 + 28);
              if ( (v52 & 0x800) != 0 )
              {
                v53 = UserSurfaceAccessCheck(*((_QWORD *)v51 + 81));
LABEL_113:
                if ( !v53 )
                {
                  goto LABEL_567;
                }
                v49 = v198;
                v50 = v234;
                goto LABEL_115;
              }
              if ( (v52 & 0x10000000) != 0 )
              {
                v53 = UserScreenAccessCheck(v47, v46, v50);
                goto LABEL_113;
              }
            }
LABEL_115:
            v54 = (struct SURFACE *)*((_QWORD *)v49 + 62);
            if ( !v54 )
            {
              v54 = SURFACE::pdibDefault;
            }
            if ( (*((_DWORD *)v54 + 29) & 8) == 0 && !*((_QWORD *)v54 + 28)
              || !_bittest16((const signed __int16 *)v54 + 51, 9u) )
            {
              v55 = *((_DWORD *)v54 + 28);
              if ( (v55 & 0x800) != 0 )
              {
                v56 = UserSurfaceAccessCheck(*((_QWORD *)v54 + 81));
              }
              else
              {
                if ( (v55 & 0x10000000) == 0 )
                {
                  goto LABEL_126;
                }
                v56 = UserScreenAccessCheck(v54, v46, v50);
              }
              if ( v56 )
              {
                v49 = v198;
                v50 = v234;
LABEL_126:
                if ( (unsigned __int8)v290 != BYTE1(v290) )
                {
                  v48 = 87;
                  goto LABEL_90;
                }
                if ( (a11 < 0 && (*(_DWORD *)(*((_QWORD *)v49 + 122) + 108LL) & 1) != 0
                   || (*(_BYTE *)(*((_QWORD *)v49 + 122) + 108LL) & 9) == 9)
                  && a6 != a1 )
                {
                  v57 = *(_QWORD *)(*((_QWORD *)v49 + 122) + 308LL);
                  v58 = DC::dwSetLayout((__int64)v49, 0xFFFFFFFFLL, 0LL);
                  v49 = v198;
                  v50 = v234;
                  v203 = v57 - v33 - a2;
                  v242 = v58;
                  v241 = 0x80000000;
                }
                else
                {
                  v241 = 0;
                }
                v59 = (struct SURFACE *)*((_QWORD *)v50 + 62);
                v247 = 0LL;
                v233 = v59;
                if ( !v59 )
                {
                  v59 = SURFACE::pdibDefault;
                  v233 = SURFACE::pdibDefault;
                }
                LODWORD(v60) = 0;
                v61 = *((_QWORD *)v59 + 6);
                v62 = a13;
                v245 = 0LL;
                if ( !v196 )
                {
                  goto LABEL_165;
                }
                if ( (*((_DWORD *)v50 + 9) & 1) == 0
                  || (v63 = *((_QWORD *)v50 + 6), (*(_DWORD *)(v63 + 40) & 0x80u) != 0)
                  || v63 != *((_QWORD *)v49 + 6)
                  && (!XDCOBJ::bRedirHooked((XDCOBJ *)&v198)
                   || (v49 = v198, v50 = v234, *((_QWORD *)v234 + 6) != *(_QWORD *)(*((_QWORD *)v198 + 6) + 3496LL)))
                  || !v61 )
                {
                  v190 = 0;
                  goto LABEL_165;
                }
                if ( v192 )
                {
                  if ( (*((_DWORD *)v50 + 9) & 0x4000) != 0 )
                  {
                    v64 = *((_QWORD *)v50 + 62);
                    if ( v64 != *((_QWORD *)v49 + 62) )
                    {
                      SURFACE::bUnMap(v64, 0LL, 0LL);
                      v49 = v198;
                    }
                  }
                }
                if ( (*((_DWORD *)v49 + 9) & 0x4000) != 0 )
                {
                  SURFACE::bUnMap(*((_QWORD *)v49 + 62), 0LL, (__int64)v49);
                }
                GreAcquireSemaphore(*(_QWORD *)(v61 + 56));
                EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"pdoSrc.hsemPointer()", *(_QWORD *)(v61 + 56), 4LL);
                v60 = *(_QWORD *)(v61 + 64);
                v245 = v60;
                UNDORENDERLOCKCOUNTS::UNDORENDERLOCKCOUNTS((UNDORENDERLOCKCOUNTS *)v252);
                if ( (a13 & 2) == 0 || !gbForceSoftwareCursor )
                {
                  GreMovePointer(*((_DWORD **)v59 + 6), -1, -1, 0);
                }
                SURFACE::vSetIncludeSprites();
                v65 = 0;
                if ( v192 && (*((_DWORD *)v234 + 9) & 0x4000) != 0 )
                {
                  v66 = v198;
                  v67 = *((_QWORD *)v234 + 62);
                  if ( v67 == *((_QWORD *)v198 + 62) )
                  {
                    goto LABEL_158;
                  }
                  if ( (unsigned int)SURFACE::Map(v67, 0LL, 0LL) == 2 )
                  {
                    v65 = 1;
                    *((_DWORD *)v234 + 11) |= 1u;
                  }
                }
                v66 = v198;
LABEL_158:
                if ( (*((_DWORD *)v66 + 9) & 0x4000) != 0
                  && (unsigned int)SURFACE::Map(*((_QWORD *)v66 + 62), 0LL, (__int64)v66) == 2 )
                {
                  *((_DWORD *)v198 + 11) |= 1u;
                  UNDORENDERLOCKCOUNTS::~UNDORENDERLOCKCOUNTS((UNDORENDERLOCKCOUNTS *)v252);
LABEL_251:
                  v104 = 0;
                  goto LABEL_252;
                }
                if ( v65 )
                {
                  UNDORENDERLOCKCOUNTS::~UNDORENDERLOCKCOUNTS((UNDORENDERLOCKCOUNTS *)v252);
                  goto LABEL_251;
                }
                UNDORENDERLOCKCOUNTS::~UNDORENDERLOCKCOUNTS((UNDORENDERLOCKCOUNTS *)v252);
LABEL_165:
                EXFORMOBJ::vInit((__int64)v270, (__int64)&v198, 516LL, 0LL);
                v69 = (struct SURFACE *)*((_QWORD *)v198 + 62);
                if ( !v69 )
                {
                  v69 = SURFACE::pdibDefault;
                }
                v276 = v69;
                v272 = *((_QWORD *)v69 + 16);
                v273 = *((_QWORD *)v198 + 11);
                EXFORMOBJ::vInit((__int64)&v271, (__int64)&v234, 516LL, 0LL);
                v70 = (struct SURFACE *)*((_QWORD *)v234 + 62);
                if ( !v70 )
                {
                  v70 = SURFACE::pdibDefault;
                }
                v277 = v70;
                v71 = *((_QWORD *)v70 + 16);
                v274 = v71;
                v244 = *((_QWORD *)v234 + 11);
                v275 = v244;
                if ( a12 == -1 )
                {
                  a12 = *(_DWORD *)(*((_QWORD *)v234 + 122) + 180LL);
                }
                v72 = v198;
                if ( (a13 & 1) != 0 )
                {
                  v73 = *(_QWORD *)(*((_QWORD *)v198 + 122) + 248LL);
                  v247 = v73;
                }
                else
                {
                  v73 = 0LL;
                }
                v74 = *((_QWORD *)v198 + 122);
                v75 = *((_DWORD *)v198 + 30);
                v76 = v273;
                v77 = v272;
                v78 = *(_DWORD *)(v74 + 176);
                v196 = *(_DWORD *)(v74 + 184);
                v197 = v78;
                v243 = v75;
                if ( !v71
                  && (!v272
                   || (*(_DWORD *)(v272 + 24) & 0x800) != 0
                   && ((v79 = *(_QWORD *)(v273 + 80)) == 0 || v79 == *(_QWORD *)(v273 + 72)))
                  || !v272
                  && (*(_DWORD *)(v71 + 24) & 0x800) != 0
                  && ((v80 = *(_QWORD *)(v273 + 80)) == 0 || v80 == *(_QWORD *)(v273 + 72))
                  || v71
                  && v272
                  && ((v81 = *(_QWORD *)(v71 + 120), v81 == v71)
                    ? (v82 = *(_DWORD *)(v71 + 32))
                    : (v82 = *(_DWORD *)(v81 + 32)),
                      (v83 = *(_QWORD *)(v272 + 120), v83 == v272)
                    ? (v72 = (DC *)*(unsigned int *)(v272 + 32))
                    : (v72 = (DC *)*(unsigned int *)(v83 + 32)),
                      v82 == (_DWORD)v72) )
                {
                  v279 = (signed __int32 *)((char *)Gre::Base::Globals(v72) + 6896);
                }
                else
                {
                  v84 = 1;
                  v240 = 1;
                  if ( (v75 & 7) != 0 && v73 )
                  {
                    v84 = 0;
                    goto LABEL_219;
                  }
                  if ( v71 && v272 )
                  {
                    v250 = v244;
                    v195 = *(_DWORD *)(v71 + 56);
                    v249 = v273;
                    v248 = v272;
                    v246 = Gre::Base::Globals(v72);
                    v85 = *((_QWORD *)v246 + 5);
                    v251 = v85;
                    GreAcquireSemaphore(v85);
                    v86 = v195;
                    v239 = 0;
                    while ( 1 )
                    {
                      v87 = *(_QWORD *)(v71 + 120);
                      if ( v87 == v71 )
                      {
                        v88 = *(_DWORD *)(v71 + 32);
                      }
                      else
                      {
                        v88 = *(_DWORD *)(v87 + 32);
                      }
                      if ( *((_DWORD *)v246 + 8 * v86 + 1662) == v88 )
                      {
                        v89 = XEPALOBJ::ulTime((XEPALOBJ *)&v248);
                        if ( *(_DWORD *)(v90 + 6652) == v89 )
                        {
                          v91 = XEPALOBJ::ulTime((XEPALOBJ *)&v249);
                          if ( *(_DWORD *)(v92 + 6660) == v91 )
                          {
                            v93 = *(signed __int32 **)(v92 + 6640);
                            v279 = v93;
                            if ( (v93[19] & 0x6000) == 0 )
                            {
                              v94 = v93[19] & 0x100;
                              if ( (v93[1] & 4) != 0 )
                              {
                                if ( a12 == v93[6] )
                                {
                                  v95 = XEPALOBJ::ulTime((XEPALOBJ *)&v250);
                                  if ( *((_DWORD *)v246 + 8 * v96 + 1664) == v95 )
                                  {
                                    goto LABEL_208;
                                  }
                                  LOBYTE(v86) = v195;
                                }
                                if ( !v94 )
                                {
                                  goto LABEL_215;
                                }
                              }
                              else if ( !v94 )
                              {
                                goto LABEL_208;
                              }
                              if ( v196 == v93[7] && v197 == v93[8] )
                              {
LABEL_208:
                                _InterlockedIncrement((volatile signed __int32 *)(v92 + 6632));
                                *(_DWORD *)(v71 + 56) = v195;
                                SEMOBJ::~SEMOBJ((SEMOBJ *)&v251);
                                goto LABEL_225;
                              }
                            }
                          }
                        }
                      }
LABEL_215:
                      v86 = ((_BYTE)v86 + 1) & 7;
                      v195 = v86;
                      if ( (unsigned int)++v239 >= 8 )
                      {
                        v279 = 0LL;
                        if ( v85 )
                        {
                          EtwTraceGreLockReleaseSemaphore((__int64)L"hsem", v85);
                          GreReleaseSemaphoreInternal(v85);
                        }
                        v84 = v240;
                        break;
                      }
                    }
                  }
LABEL_219:
                  LODWORD(v187) = 0;
                  LODWORD(v186) = a12;
                  LODWORD(v185) = v197;
                  LODWORD(v184) = v196;
                  XlateObject = CreateXlateObject(v247, v243, v71, v77, v244, v76, v184, v185, v186, v187);
                  v279 = XlateObject;
                  if ( !XlateObject )
                  {
LABEL_250:
                    v59 = v233;
                    v62 = a13;
                    goto LABEL_251;
                  }
                  if ( v84 && v71 && v77 && (XlateObject[19] & 0x200) == 0 )
                  {
                    EXLATEOBJ::vAddToCache((Gre::Base *)&v279, v71, v77, v244, v76);
                  }
                }
LABEL_225:
                v291 |= 2u;
                v98 = v194;
                if ( (v194 & 0xE8) != 0 )
                {
                  v280 = (__int64)v198 + 1200;
                  v99 = *((_QWORD *)v198 + 122);
                  v100 = *(_DWORD *)(v99 + 152);
                  if ( (v100 & 1) != 0 || (*((_DWORD *)v198 + 79) & 1) != 0 )
                  {
                    LODWORD(v184) = 1;
                    *(_DWORD *)(v99 + 152) = v100 & 0xFFFFFFFE;
                    *((_DWORD *)v198 + 79) &= ~1u;
                    EBRUSHOBJ::vInitBrush(v280, (__int64)v198, *((_QWORD *)v198 + 17), v273, v272, (__int64)v276, v184);
                  }
                  v289 = *((_QWORD *)v198 + 149);
                }
                else
                {
                  v280 = 0LL;
                }
                v278 = 0LL;
                if ( (*(_DWORD *)(v271 + 32) & 1) != 0 )
                {
                  v101 = a7;
                  v102 = a8;
                  v103 = a7 + a9;
                  v68 = (unsigned int)(a8 + a10);
                  v287 = a7 + a9;
                  v288 = a8 + a10;
                  v285 = a7;
                  v286 = a8;
                  if ( (*(_BYTE *)(v271 + 32) & 0x43) == 0x43 )
                  {
                    goto LABEL_235;
                  }
                  if ( (unsigned int)bCvtPts1(v271, &v285, 2LL) )
                  {
                    v68 = v288;
                    v103 = v287;
                    v102 = v286;
                    v101 = v285;
LABEL_235:
                    if ( v192 && (v101 == v103 || v102 == (_DWORD)v68) )
                    {
                      v59 = v233;
                      v104 = 1;
                      v62 = a13;
                      goto LABEL_252;
                    }
                    if ( (*(_DWORD *)(*(_QWORD *)v270 + 32LL) & 1) == 0 )
                    {
                      BLTRECORD::TrgPlg((BLTRECORD *)v270, v203, v189, v191, v193);
                      v105 = BLTRECORD::bRotate(
                               v270,
                               &v198,
                               (struct DCOBJ *)&v234,
                               v98,
                               *(_BYTE *)(*((_QWORD *)v198 + 122) + 215LL));
                      v59 = v233;
                      v104 = v105;
                      v62 = a13;
                      goto LABEL_252;
                    }
                    v106 = v203;
                    v107 = v189;
                    v108 = v203 + v191;
                    v109 = v189 + v193;
                    v283 = v203 + v191;
                    v284 = v189 + v193;
                    v281 = v203;
                    v282 = v189;
                    if ( (*(_BYTE *)(*(_QWORD *)v270 + 32LL) & 0x43) == 0x43 )
                    {
                      goto LABEL_244;
                    }
                    if ( (unsigned int)bCvtPts1(*(_QWORD *)v270, &v281, 2LL) )
                    {
                      LODWORD(v68) = v288;
                      v103 = v287;
                      v102 = v286;
                      v101 = v285;
                      v109 = v284;
                      v108 = v283;
                      v107 = v282;
                      v106 = v281;
LABEL_244:
                      v110 = *((_QWORD *)v198 + 122);
                      if ( *(_BYTE *)(v110 + 215) != 4
                        && v103 - v101 == v108 - v106
                        && (_DWORD)v68 - v102 == v109 - v107 )
                      {
                        v111 = BLTRECORD::bBitBlt((BLTRECORD *)v270, &v198, (struct DCOBJ *)&v234, v98);
                        v59 = v233;
                        v104 = v111;
                        v62 = a13;
                      }
                      else
                      {
                        v112 = BLTRECORD::bStretch(
                                 (BLTRECORD *)v270,
                                 &v198,
                                 (struct DCOBJ *)&v234,
                                 v98,
                                 *(_BYTE *)(v110 + 215));
                        v59 = v233;
                        v104 = v112;
                        v62 = a13;
                      }
LABEL_252:
                      if ( v241 )
                      {
                        DC::dwSetLayout((__int64)v198, 0xFFFFFFFFLL, v242);
                      }
                      if ( !v190 )
                      {
LABEL_275:
                        v117 = (DC *)v213;
                        if ( (v213 & 0x1000) == 0 )
                        {
                          goto LABEL_305;
                        }
                        if ( (v213 & 0x8000) != 0 )
                        {
                          v68 = (__int64)v215;
                          if ( v215 && HIBYTE(v220) )
                          {
                            if ( (v213 & 0x400) != 0 )
                            {
                              bUnHookRedir((struct XDCOBJ *)&v215);
                              v68 = (__int64)v215;
                              LOWORD(v117) = v213 & 0xFBFF;
                              v213 &= ~0x400u;
                            }
                            if ( ((unsigned __int16)v117 & 0x2000) != 0 )
                            {
                              bUnHookBmpDrv((struct XDCOBJ *)&v215);
                              v68 = (__int64)v215;
                              LOWORD(v117) = v213 & 0xDFFF;
                              v213 &= ~0x2000u;
                            }
                            if ( ((unsigned __int16)v117 & 0x1000) != 0 )
                            {
                              if ( (*(_DWORD *)(v68 + 44) & 1) == 0 )
                              {
                                v118 = *(_QWORD *)(v68 + 496);
                                if ( v118 )
                                {
                                  SURFACE::bUnMap(v118, (__int64)&v204, v68);
                                  v68 = (__int64)v215;
                                }
                              }
                              *(_DWORD *)(v68 + 44) &= ~1u;
                            }
                          }
                          _InterlockedOr(v182, 0);
                          v119 = v221;
                          if ( !v221 || !HIBYTE(v226) )
                          {
                            v121 = v215;
                            goto LABEL_297;
                          }
                          v117 = (DC *)v213;
                          if ( (v213 & 0x1000) != 0 )
                          {
                            if ( (*((_DWORD *)v221 + 11) & 1) == 0 )
                            {
                              v120 = *((_QWORD *)v221 + 62);
                              if ( v120 )
                              {
                                SURFACE::bUnMap(v120, (__int64)&v204, 0LL);
                                v119 = v221;
                              }
                            }
                            *((_DWORD *)v119 + 11) &= ~1u;
LABEL_295:
                            v121 = v215;
LABEL_296:
                            v119 = v221;
LABEL_297:
                            v117 = (DC *)v213;
                            goto LABEL_298;
                          }
                          v121 = v215;
                        }
                        else
                        {
                          v68 = (__int64)v221;
                          if ( v221 && HIBYTE(v226) )
                          {
                            if ( (*((_DWORD *)v221 + 11) & 1) == 0 )
                            {
                              v129 = *((_QWORD *)v221 + 62);
                              if ( v129 )
                              {
                                SURFACE::bUnMap(v129, (__int64)&v204, 0LL);
                                v68 = (__int64)v221;
                              }
                            }
                            *(_DWORD *)(v68 + 44) &= ~1u;
                          }
                          _InterlockedOr(v182, 0);
                          v121 = v215;
                          if ( !v215 || !HIBYTE(v220) )
                          {
                            goto LABEL_296;
                          }
                          v117 = (DC *)v213;
                          if ( (v213 & 0x400) != 0 )
                          {
                            bUnHookRedir((struct XDCOBJ *)&v215);
                            v117 = (DC *)v213;
                            v121 = v215;
                            LODWORD(v117) = v213 & 0xFFFFFBFF;
                            v213 &= ~0x400u;
                          }
                          if ( ((unsigned __int16)v117 & 0x2000) != 0 )
                          {
                            bUnHookBmpDrv((struct XDCOBJ *)&v215);
                            v117 = (DC *)v213;
                            v121 = v215;
                            LODWORD(v117) = v213 & 0xFFFFDFFF;
                            v213 &= ~0x2000u;
                          }
                          if ( ((unsigned __int16)v117 & 0x1000) != 0 )
                          {
                            if ( (*((_DWORD *)v121 + 11) & 1) == 0 )
                            {
                              v130 = *((_QWORD *)v121 + 62);
                              if ( v130 )
                              {
                                SURFACE::bUnMap(v130, (__int64)&v204, (__int64)v121);
                                v121 = v215;
                              }
                            }
                            *((_DWORD *)v121 + 11) &= ~1u;
                            goto LABEL_295;
                          }
                          v119 = v221;
                        }
LABEL_298:
                        if ( !v121
                          || !HIBYTE(v220)
                          || ((unsigned __int16)v117 & 0x1000) == 0
                          || (*((_DWORD *)v121 + 9) & 0x4000) == 0
                          || !*((_QWORD *)v121 + 59)
                          || !*((_DWORD *)v121 + 122) )
                        {
LABEL_306:
                          if ( v207 )
                          {
                            if ( v211 )
                            {
                              PopThreadGuardedObject((__int64)v210);
                              v211 = 0;
                            }
                            DEVLOCKBLTOBJ::TmpSrcCleanup((DEVLOCKBLTOBJ *)&v204);
                            v119 = v221;
                            v121 = v215;
                            v117 = (DC *)v213;
                          }
                          if ( ((unsigned __int16)v117 & 0x1000) == 0 )
                          {
                            if ( ((unsigned int)v117 & 0x800000) == 0 )
                            {
LABEL_492:
                              if ( (_QWORD)v204 )
                              {
                                EtwTraceGreLockReleaseSemaphore((__int64)L"hsemTrg", v204);
                                GreReleaseSemaphoreInternal(v204);
                                v119 = v221;
                                LODWORD(v117) = v213;
                              }
                              if ( *((_QWORD *)&v204 + 1) )
                              {
                                EtwTraceGreLockReleaseSemaphore((__int64)L"hsemSrc", *((__int64 *)&v204 + 1));
                                GreReleaseSemaphoreInternal(*((__int64 *)&v204 + 1));
                                v119 = v221;
                                LODWORD(v117) = v213;
                              }
                              if ( ((unsigned __int8)v117 & 8) != 0 )
                              {
                                v213 = (unsigned int)v117 & 0xFFFFFFF7;
                              }
                              if ( (_QWORD)v205 )
                              {
                                EtwTraceGreLockReleaseSemaphore((__int64)L"hsemDMC", v205);
                                GreReleaseSemaphoreInternal(v205);
                                v119 = v221;
                              }
                              if ( *((_QWORD *)&v228 + 1) )
                              {
                                DCOBJ::DCOBJ((DCOBJ *)v257, (__int64)v229);
                                SURFREF::SURFREF((SURFREF *)v253);
                                SURFREF::SURFREF((SURFREF *)v259);
                                LOBYTE(v159) = 5;
                                v160 = HmgShareLock(v228, v159);
                                LOBYTE(v161) = 5;
                                v254 = (__int64 *)v160;
                                v260 = (struct SURFACE *)HmgShareLock(*((__int64 *)&v228 + 1), v161);
                                v162 = *v254;
                                DC::pSurface(v257[0], v260);
                                DEC_SHARE_REF_CNT(v254);
                                v254 = 0LL;
                                DEC_SHARE_REF_CNT(v260);
                                v260 = 0LL;
                                GreDereferenceObject(v162, 1u);
                                v163 = v257[0];
                                v229 = 0LL;
                                *(_QWORD *)&v228 = 0LL;
                                *((_DWORD *)v257[0] + 9) |= v214;
                                v165 = Gre::Base::Globals(v163);
                                if ( (*((_DWORD *)v257[0] + 9) & 0x200) != 0 )
                                {
                                  v166 = 0;
                                  if ( !(unsigned int)GreGetLockCount(v164)
                                    && !(unsigned int)GreIsSemaphoreOwnedOrSharedByCurrentThread(*((_QWORD *)v165 + 15)) )
                                  {
                                    GreAcquireSemaphoreSharedInternal(*((_QWORD *)v165 + 15));
                                    EtwTraceGreLockAcquireSemaphoreShared(
                                      (__int64)L"GreBaseGlobals.hsemGreLock",
                                      *((_QWORD *)v165 + 15));
                                    v166 = 1;
                                  }
                                  DCVISRGNSHARELOCK::DCVISRGNSHARELOCK((DCVISRGNSHARELOCK *)v188);
                                  v183[0] = 5;
                                  v167 = HmgShareUnlockRemoveObject(
                                           *((__int64 *)&v228 + 1),
                                           0LL,
                                           0LL,
                                           0LL,
                                           *(__int64 *)v183);
                                  if ( v167 )
                                  {
                                    SURFACE::bDeleteSurface(v167, 0LL, 1LL);
                                  }
                                  *((_QWORD *)v257[0] + 63) = 0LL;
                                  DC::vClearRendering(v257[0]);
                                  *((_QWORD *)&v228 + 1) = 0LL;
                                  DCVISRGNSHARELOCK::~DCVISRGNSHARELOCK((DCVISRGNSHARELOCK *)v188);
                                  if ( v166 )
                                  {
                                    EtwTraceGreLockReleaseSemaphore(
                                      (__int64)L"GreBaseGlobals.hsemGreLock",
                                      *((_QWORD *)v165 + 15));
                                    GreReleaseSemaphoreInternal(*((_QWORD *)v165 + 15));
                                  }
                                }
                                else
                                {
                                  v183[0] = 5;
                                  v168 = HmgShareUnlockRemoveObject(
                                           *((__int64 *)&v228 + 1),
                                           0LL,
                                           0LL,
                                           0LL,
                                           *(__int64 *)v183);
                                  if ( v168 )
                                  {
                                    SURFACE::bDeleteSurface(v168, 0LL, 1LL);
                                  }
                                  *((_QWORD *)v257[0] + 63) = 0LL;
                                  *((_QWORD *)&v228 + 1) = 0LL;
                                }
                                EtwTraceGreLockReleaseSemaphore(
                                  (__int64)L"GreBaseGlobals.hsemDynamicModeChange",
                                  *((_QWORD *)v165 + 10));
                                GreReleaseSemaphoreInternal(*((_QWORD *)v165 + 10));
                                if ( v260 )
                                {
                                  DEC_SHARE_REF_CNT();
                                }
                                UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v259);
                                if ( v254 )
                                {
                                  DEC_SHARE_REF_CNT();
                                }
                                UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v253);
                                if ( v257[0] )
                                {
                                  XDCOBJ::vUnlockFast((XDCOBJ *)v257);
                                }
                                UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v258);
                                v119 = v221;
                              }
                              if ( v231 )
                              {
                                DCOBJ::DCOBJ((DCOBJ *)v263, (__int64)v232);
                                SURFREF::SURFREF((SURFREF *)v255);
                                SURFREF::SURFREF((SURFREF *)v261);
                                LOBYTE(v169) = 5;
                                v170 = HmgShareLock(v230, v169);
                                LOBYTE(v171) = 5;
                                v256 = (__int64 *)v170;
                                v262 = (struct SURFACE *)HmgShareLock(v231, v171);
                                v172 = *v256;
                                DC::pSurface(v263[0], v262);
                                DEC_SHARE_REF_CNT(v256);
                                v256 = 0LL;
                                DEC_SHARE_REF_CNT(v262);
                                v262 = 0LL;
                                GreDereferenceObject(v172, 1u);
                                v232 = 0LL;
                                v230 = 0LL;
                                v175 = Gre::Base::Globals(v173);
                                if ( (*((_DWORD *)v263[0] + 9) & 0x200) != 0 )
                                {
                                  v176 = 0;
                                  if ( !(unsigned int)GreGetLockCount(v174)
                                    && !(unsigned int)GreIsSemaphoreOwnedOrSharedByCurrentThread(*((_QWORD *)v175 + 15)) )
                                  {
                                    GreAcquireSemaphoreSharedInternal(*((_QWORD *)v175 + 15));
                                    EtwTraceGreLockAcquireSemaphoreShared(
                                      (__int64)L"GreBaseGlobals.hsemGreLock",
                                      *((_QWORD *)v175 + 15));
                                    v176 = 1;
                                  }
                                  DCVISRGNSHARELOCK::DCVISRGNSHARELOCK((DCVISRGNSHARELOCK *)v188);
                                  v183[0] = 5;
                                  v177 = HmgShareUnlockRemoveObject(v231, 0LL, 0LL, 0LL, *(__int64 *)v183);
                                  if ( v177 )
                                  {
                                    SURFACE::bDeleteSurface(v177, 0LL, 1LL);
                                  }
                                  *((_QWORD *)v263[0] + 63) = 0LL;
                                  DC::vClearRendering(v263[0]);
                                  v231 = 0LL;
                                  DCVISRGNSHARELOCK::~DCVISRGNSHARELOCK((DCVISRGNSHARELOCK *)v188);
                                  if ( v176 )
                                  {
                                    EtwTraceGreLockReleaseSemaphore(
                                      (__int64)L"GreBaseGlobals.hsemGreLock",
                                      *((_QWORD *)v175 + 15));
                                    GreReleaseSemaphoreInternal(*((_QWORD *)v175 + 15));
                                  }
                                }
                                else
                                {
                                  v183[0] = 5;
                                  v178 = HmgShareUnlockRemoveObject(v231, 0LL, 0LL, 0LL, *(__int64 *)v183);
                                  if ( v178 )
                                  {
                                    SURFACE::bDeleteSurface(v178, 0LL, 1LL);
                                  }
                                  *((_QWORD *)v263[0] + 63) = 0LL;
                                  v231 = 0LL;
                                }
                                EtwTraceGreLockReleaseSemaphore(
                                  (__int64)L"GreBaseGlobals.hsemDynamicModeChange",
                                  *((_QWORD *)v175 + 10));
                                GreReleaseSemaphoreInternal(*((_QWORD *)v175 + 10));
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
                                if ( v263[0] )
                                {
                                  XDCOBJ::vUnlockFast((XDCOBJ *)v263);
                                }
                                UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v264);
                                v119 = v221;
                              }
                              if ( v119 )
                              {
                                if ( (_BYTE)v226 )
                                {
                                  *((_DWORD *)v119 + 10) &= ~2u;
                                  v119 = v221;
                                  LOBYTE(v226) = 0;
                                }
                                if ( v119 )
                                {
                                  if ( v222 && (*((_DWORD *)v119 + 11) & 2) != 0 )
                                  {
                                    XDCOBJ::RestoreAttributesHelper((XDCOBJ *)&v221);
                                    *((_DWORD *)v221 + 11) &= ~2u;
                                    v119 = v221;
                                    v222 = 0;
                                  }
                                  v191 = 0;
                                  v179 = *(_QWORD *)v119;
                                  if ( IsGlobalsOptimizationFeatureEnabled() )
                                  {
                                    HmgDecrementExclusiveReferenceCountExFastOpt(
                                      v223,
                                      (__int64)v221,
                                      v224,
                                      (__int64)&v191);
                                  }
                                  else
                                  {
                                    HmgDecrementExclusiveReferenceCountEx((__int64)v221, v224, (__int64)&v191);
                                  }
                                  if ( v191 )
                                  {
                                    GrepDeleteDC(v179, 0x2000000LL);
                                  }
                                }
                                v221 = 0LL;
                              }
                              UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v225);
                              v180 = v215;
                              if ( v215 )
                              {
                                if ( (_BYTE)v220 )
                                {
                                  *((_DWORD *)v215 + 10) &= ~2u;
                                  v180 = v215;
                                  LOBYTE(v220) = 0;
                                }
                                if ( v180 )
                                {
                                  if ( v216 && (*((_DWORD *)v180 + 11) & 2) != 0 )
                                  {
                                    XDCOBJ::RestoreAttributesHelper((XDCOBJ *)&v215);
                                    *((_DWORD *)v215 + 11) &= ~2u;
                                    v180 = v215;
                                    v216 = 0;
                                  }
                                  v194 = 0;
                                  v181 = *(_QWORD *)v180;
                                  if ( IsGlobalsOptimizationFeatureEnabled() )
                                  {
                                    HmgDecrementExclusiveReferenceCountExFastOpt(
                                      v217,
                                      (__int64)v215,
                                      v218,
                                      (__int64)&v194);
                                  }
                                  else
                                  {
                                    HmgDecrementExclusiveReferenceCountEx((__int64)v215, v218, (__int64)&v194);
                                  }
                                  if ( v194 )
                                  {
                                    GrepDeleteDC(v181, 0x2000000LL);
                                  }
                                }
                                v215 = 0LL;
                              }
                              UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v219);
                              if ( v211 )
                              {
                                PopThreadGuardedObject((__int64)v210);
                                v211 = 0;
                              }
                              SURFMEM::~SURFMEM((__int64)&v207);
                              DCOBJ::~DCOBJ((DCOBJ *)&v234);
                              DCOBJ::~DCOBJ((DCOBJ *)&v198);
                              BLTRECORD::~BLTRECORD((BLTRECORD *)v270);
                              return v104;
                            }
                            GreDecLockCount(v117, v68, v119, v121);
                            LODWORD(v117) = v213 & 0xFF7FFFFF;
                            v213 &= ~0x800000u;
LABEL_491:
                            v119 = v221;
                            goto LABEL_492;
                          }
                          if ( ((unsigned __int16)v117 & 0x8000) != 0 )
                          {
                            if ( v121 && HIBYTE(v220) )
                            {
                              v68 = *((_QWORD *)v121 + 6);
                              if ( ((unsigned __int8)v117 & 0x10) != 0 )
                              {
                                *((_DWORD *)v121 + 9) &= ~0x4000u;
                                DC::pSurface(v215, *(struct SURFACE **)(v68 + 2528));
                                v119 = v221;
                                v121 = v215;
                                v117 = (DC *)v213;
                              }
                              if ( v121 )
                              {
                                if ( ((unsigned __int16)v117 & 0x1000) != 0
                                  && (!v119 || !HIBYTE(v226) || !HIBYTE(v220) || *(_QWORD *)v119 != *(_QWORD *)v121) )
                                {
                                  v122 = *((_DWORD *)v121 + 9);
                                  if ( (v122 & 0x200) != 0 )
                                  {
                                    if ( (v122 & 0x4000) == 0 )
                                    {
                                      v123 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
                                      if ( v123 )
                                      {
                                        v124 = *v123;
                                        if ( v124 )
                                        {
                                          *(_DWORD *)(v124 + 328) &= ~1u;
                                        }
                                      }
                                      v121 = v215;
                                      v119 = v221;
                                    }
                                    if ( v121 && HIBYTE(v220) && !(_QWORD)v228
                                      || v119 && HIBYTE(v226) && *(_QWORD *)v121 == *(_QWORD *)v119 && !v230 )
                                    {
                                      v125 = Gre::Base::Globals(v117);
                                      GreAcquireSemaphoreSharedInternal(*((_QWORD *)v125 + 11));
                                      EtwTraceGreLockAcquireSemaphoreShared(
                                        (__int64)L"GreBaseGlobals.hsemDCVisRgn",
                                        *((_QWORD *)v125 + 11));
                                      DC::vClearRendering(v215);
                                      v127 = Gre::Base::Globals(v126);
                                      EtwTraceGreLockReleaseSemaphore(
                                        (__int64)L"GreBaseGlobals.hsemDCVisRgn",
                                        *((_QWORD *)v127 + 11));
                                      GreReleaseSemaphoreInternal(*((_QWORD *)v127 + 11));
                                      v121 = v215;
                                    }
                                  }
                                }
                                if ( v121 )
                                {
                                  if ( (_BYTE)v220 )
                                  {
                                    *((_DWORD *)v121 + 10) &= ~2u;
                                    v121 = v215;
                                    LOBYTE(v220) = 0;
                                  }
                                  if ( v121 )
                                  {
                                    if ( v216 && (*((_DWORD *)v121 + 11) & 2) != 0 )
                                    {
                                      XDCOBJ::RestoreAttributesHelper((XDCOBJ *)&v215);
                                      *((_DWORD *)v215 + 11) &= ~2u;
                                      v121 = v215;
                                      v216 = 0;
                                    }
                                    v193 = 0;
                                    v128 = *(_QWORD *)v121;
                                    if ( IsGlobalsOptimizationFeatureEnabled() )
                                    {
                                      HmgDecrementExclusiveReferenceCountExFastOpt(
                                        v217,
                                        (__int64)v215,
                                        v218,
                                        (__int64)&v193);
                                    }
                                    else
                                    {
                                      HmgDecrementExclusiveReferenceCountEx((__int64)v215, v218, (__int64)&v193);
                                    }
                                    if ( v193 )
                                    {
                                      GrepDeleteDC(v128, 0x2000000LL);
                                    }
                                  }
                                }
                              }
                              v215 = 0LL;
                            }
                            _InterlockedOr(v182, 0);
                            v117 = v221;
                            if ( !v221 || !HIBYTE(v226) )
                            {
                              goto LABEL_408;
                            }
                            v68 = *((_QWORD *)v221 + 6);
                            if ( (v213 & 0x20) != 0 )
                            {
                              *((_DWORD *)v221 + 9) &= ~0x4000u;
                              DC::pSurface(v221, *(struct SURFACE **)(v68 + 2528));
                              v117 = v221;
                            }
                            if ( v227 )
                            {
                              v131 = *(_QWORD *)(v227 + 72);
                              CurrentProcess = PsGetCurrentProcess(v117, v68);
                              MmUnmapViewOfSection(CurrentProcess, v131);
                              v117 = v221;
                            }
                            if ( v117 )
                            {
                              if ( (v213 & 0x1000) == 0 )
                              {
                                goto LABEL_395;
                              }
                              v68 = (__int64)v215;
                              if ( HIBYTE(v226) )
                              {
                                if ( v215 && HIBYTE(v220) && *(_QWORD *)v117 == *(_QWORD *)v215 )
                                {
                                  goto LABEL_395;
                                }
                              }
                              v133 = *((_DWORD *)v117 + 9);
                              if ( (v133 & 0x200) == 0 )
                              {
                                goto LABEL_395;
                              }
                              if ( (v133 & 0x4000) == 0 )
                              {
                                v134 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
                                if ( v134 )
                                {
                                  v135 = *v134;
                                  if ( v135 )
                                  {
                                    *(_DWORD *)(v135 + 328) &= ~1u;
                                  }
                                }
                                v68 = (__int64)v215;
                                v117 = v221;
                              }
                              if ( v68 && HIBYTE(v220) && *(_QWORD *)v117 == *(_QWORD *)v68 && !(_QWORD)v228 )
                              {
                                goto LABEL_394;
                              }
                              if ( v117 )
                              {
                                if ( HIBYTE(v226) && !v230 )
                                {
LABEL_394:
                                  v136 = Gre::Base::Globals(v117);
                                  GreAcquireSemaphoreSharedInternal(*((_QWORD *)v136 + 11));
                                  EtwTraceGreLockAcquireSemaphoreShared(
                                    (__int64)L"GreBaseGlobals.hsemDCVisRgn",
                                    *((_QWORD *)v136 + 11));
                                  DC::vClearRendering(v221);
                                  v138 = Gre::Base::Globals(v137);
                                  EtwTraceGreLockReleaseSemaphore(
                                    (__int64)L"GreBaseGlobals.hsemDCVisRgn",
                                    *((_QWORD *)v138 + 11));
                                  GreReleaseSemaphoreInternal(*((_QWORD *)v138 + 11));
                                  v117 = v221;
                                }
LABEL_395:
                                if ( v117 )
                                {
                                  if ( (_BYTE)v226 )
                                  {
                                    *((_DWORD *)v117 + 10) &= ~2u;
                                    v117 = v221;
                                    LOBYTE(v226) = 0;
                                  }
                                  if ( v117 )
                                  {
                                    if ( v222 && (*((_DWORD *)v117 + 11) & 2) != 0 )
                                    {
                                      XDCOBJ::RestoreAttributesHelper((XDCOBJ *)&v221);
                                      *((_DWORD *)v221 + 11) &= ~2u;
                                      v117 = v221;
                                      v222 = 0;
                                    }
                                    v189 = 0;
                                    v139 = *(_QWORD *)v117;
                                    if ( IsGlobalsOptimizationFeatureEnabled() )
                                    {
                                      HmgDecrementExclusiveReferenceCountExFastOpt(
                                        v223,
                                        (__int64)v221,
                                        v224,
                                        (__int64)&v189);
                                    }
                                    else
                                    {
                                      HmgDecrementExclusiveReferenceCountEx((__int64)v221, v224, (__int64)&v189);
                                    }
                                    if ( v189 )
                                    {
                                      GrepDeleteDC(v139, 0x2000000LL);
                                    }
                                  }
                                }
                              }
                            }
                            v221 = 0LL;
LABEL_408:
                            v213 &= ~0x8000u;
                            goto LABEL_485;
                          }
                          if ( !v119 || !HIBYTE(v226) )
                          {
LABEL_448:
                            _InterlockedOr(v182, 0);
                            v119 = v215;
                            if ( !v215 || !HIBYTE(v220) )
                            {
                              goto LABEL_485;
                            }
                            v149 = v213;
                            v68 = *((_QWORD *)v215 + 6);
                            if ( (v213 & 0x10) != 0 )
                            {
                              *((_DWORD *)v215 + 9) &= ~0x4000u;
                              DC::pSurface(v215, *(struct SURFACE **)(v68 + 2528));
                              v119 = v215;
                              v149 = v213;
                            }
                            if ( !v119 )
                            {
                              goto LABEL_484;
                            }
                            if ( (v149 & 0x1000) != 0 )
                            {
                              v68 = (__int64)v221;
                              if ( !v221
                                || !HIBYTE(v226)
                                || !DLODCOBJ::bValid((DLODCOBJ *)&v215)
                                || *(_QWORD *)v68 != *(_QWORD *)v119 )
                              {
                                if ( !v119 )
                                {
LABEL_484:
                                  v215 = 0LL;
LABEL_485:
                                  GreDecLockCount(v117, v68, v119, v121);
                                  v213 &= ~0x1000u;
                                  v157 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
                                  if ( v157 )
                                  {
                                    v158 = *v157;
                                    if ( v158 )
                                    {
                                      *(_QWORD *)(v158 + 320) = 0LL;
                                      *(_QWORD *)(v158 + 312) = 0LL;
                                    }
                                  }
                                  LODWORD(v117) = v213;
                                  goto LABEL_491;
                                }
                                v150 = *((_DWORD *)v119 + 9);
                                if ( (v150 & 0x200) != 0 )
                                {
                                  if ( (v150 & 0x4000) == 0 )
                                  {
                                    v151 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
                                    if ( v151 )
                                    {
                                      v152 = *v151;
                                      if ( v152 )
                                      {
                                        *(_DWORD *)(v152 + 328) &= ~1u;
                                      }
                                    }
                                    v119 = v215;
                                  }
                                  if ( v119 && HIBYTE(v220) && !(_QWORD)v228
                                    || DLODCOBJ::bValid((DLODCOBJ *)&v221) && *(_QWORD *)v119 == *(_QWORD *)v68 && !v230 )
                                  {
                                    v153 = Gre::Base::Globals(v117);
                                    GreAcquireSemaphoreSharedInternal(*((_QWORD *)v153 + 11));
                                    EtwTraceGreLockAcquireSemaphoreShared(
                                      (__int64)L"GreBaseGlobals.hsemDCVisRgn",
                                      *((_QWORD *)v153 + 11));
                                    DC::vClearRendering(v215);
                                    v155 = Gre::Base::Globals(v154);
                                    EtwTraceGreLockReleaseSemaphore(
                                      (__int64)L"GreBaseGlobals.hsemDCVisRgn",
                                      *((_QWORD *)v155 + 11));
                                    GreReleaseSemaphoreInternal(*((_QWORD *)v155 + 11));
                                    v119 = v215;
                                  }
                                }
                              }
                            }
                            if ( v119 )
                            {
                              if ( (_BYTE)v220 )
                              {
                                *((_DWORD *)v119 + 10) &= ~2u;
                                v119 = v215;
                                LOBYTE(v220) = 0;
                              }
                              if ( v119 )
                              {
                                if ( v216 && (*((_DWORD *)v119 + 11) & 2) != 0 )
                                {
                                  XDCOBJ::RestoreAttributesHelper((XDCOBJ *)&v215);
                                  *((_DWORD *)v215 + 11) &= ~2u;
                                  v119 = v215;
                                  v216 = 0;
                                }
                                v189 = 0;
                                v156 = *(_QWORD *)v119;
                                if ( IsGlobalsOptimizationFeatureEnabled() )
                                {
                                  HmgDecrementExclusiveReferenceCountExFastOpt(
                                    v217,
                                    (__int64)v215,
                                    v218,
                                    (__int64)&v189);
                                }
                                else
                                {
                                  HmgDecrementExclusiveReferenceCountEx((__int64)v215, v218, (__int64)&v189);
                                }
                                if ( v189 )
                                {
                                  GrepDeleteDC(v156, 0x2000000LL);
                                }
                              }
                            }
                            goto LABEL_484;
                          }
                          v68 = *((_QWORD *)v119 + 6);
                          if ( ((unsigned __int8)v117 & 0x20) != 0 )
                          {
                            *((_DWORD *)v119 + 9) &= ~0x4000u;
                            DC::pSurface(v221, *(struct SURFACE **)(v68 + 2528));
                            v119 = v221;
                            v121 = v215;
                            v117 = (DC *)v213;
                          }
                          if ( v227 )
                          {
                            v140 = *(_QWORD *)(v227 + 72);
                            v141 = PsGetCurrentProcess(v117, v68);
                            MmUnmapViewOfSection(v141, v140);
                            v119 = v221;
                            v121 = v215;
                            v117 = (DC *)v213;
                          }
                          if ( v119 )
                          {
                            if ( ((unsigned __int16)v117 & 0x1000) == 0
                              || HIBYTE(v226) && v121 && HIBYTE(v220) && *(_QWORD *)v119 == *(_QWORD *)v121 )
                            {
                              goto LABEL_435;
                            }
                            v142 = *((_DWORD *)v119 + 9);
                            if ( (v142 & 0x200) == 0 )
                            {
                              goto LABEL_435;
                            }
                            if ( (v142 & 0x4000) == 0 )
                            {
                              v143 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
                              if ( v143 )
                              {
                                v144 = *v143;
                                if ( v144 )
                                {
                                  *(_DWORD *)(v144 + 328) &= ~1u;
                                }
                              }
                              v121 = v215;
                              v119 = v221;
                            }
                            if ( v121 && HIBYTE(v220) && *(_QWORD *)v119 == *(_QWORD *)v121 && !(_QWORD)v228 )
                            {
                              goto LABEL_434;
                            }
                            if ( v119 )
                            {
                              if ( HIBYTE(v226) && !v230 )
                              {
LABEL_434:
                                v145 = Gre::Base::Globals(v117);
                                GreAcquireSemaphoreSharedInternal(*((_QWORD *)v145 + 11));
                                EtwTraceGreLockAcquireSemaphoreShared(
                                  (__int64)L"GreBaseGlobals.hsemDCVisRgn",
                                  *((_QWORD *)v145 + 11));
                                DC::vClearRendering(v221);
                                v147 = Gre::Base::Globals(v146);
                                EtwTraceGreLockReleaseSemaphore(
                                  (__int64)L"GreBaseGlobals.hsemDCVisRgn",
                                  *((_QWORD *)v147 + 11));
                                GreReleaseSemaphoreInternal(*((_QWORD *)v147 + 11));
                                v119 = v221;
                              }
LABEL_435:
                              if ( v119 )
                              {
                                if ( (_BYTE)v226 )
                                {
                                  *((_DWORD *)v119 + 10) &= ~2u;
                                  v119 = v221;
                                  LOBYTE(v226) = 0;
                                }
                                if ( v119 )
                                {
                                  if ( v222 && (*((_DWORD *)v119 + 11) & 2) != 0 )
                                  {
                                    XDCOBJ::RestoreAttributesHelper((XDCOBJ *)&v221);
                                    *((_DWORD *)v221 + 11) &= ~2u;
                                    v119 = v221;
                                    v222 = 0;
                                  }
                                  v192 = 0;
                                  v148 = *(_QWORD *)v119;
                                  if ( IsGlobalsOptimizationFeatureEnabled() )
                                  {
                                    HmgDecrementExclusiveReferenceCountExFastOpt(
                                      v223,
                                      (__int64)v221,
                                      v224,
                                      (__int64)&v192);
                                  }
                                  else
                                  {
                                    HmgDecrementExclusiveReferenceCountEx((__int64)v221, v224, (__int64)&v192);
                                  }
                                  if ( v192 )
                                  {
                                    GrepDeleteDC(v148, 0x2000000LL);
                                  }
                                }
                              }
                            }
                          }
                          v221 = 0LL;
                          goto LABEL_448;
                        }
                        GreUpdateSpriteDevLockEnd((struct XDCOBJ *)&v215, (unsigned int)v117 & 0x400000);
                        v117 = (DC *)v213;
LABEL_305:
                        v121 = v215;
                        v119 = v221;
                        goto LABEL_306;
                      }
                      SURFACE::vClearIncludeSprites();
                      if ( v192 && (*((_DWORD *)v234 + 9) & 0x4000) != 0 )
                      {
                        v113 = *((_QWORD *)v234 + 62);
                        v114 = v198;
                        if ( v113 == *((_QWORD *)v198 + 62) )
                        {
                          goto LABEL_260;
                        }
                        SURFACE::bUnMap(v113, 0LL, 0LL);
                      }
                      v114 = v198;
LABEL_260:
                      if ( (*((_DWORD *)v114 + 9) & 0x4000) != 0 )
                      {
                        SURFACE::bUnMap(*((_QWORD *)v114 + 62), 0LL, (__int64)v114);
                      }
                      UNDORENDERLOCKCOUNTS::UNDORENDERLOCKCOUNTS((UNDORENDERLOCKCOUNTS *)v265);
                      if ( (v62 & 2) == 0 || !gbForceSoftwareCursor )
                      {
                        GreMovePointer(*((_DWORD **)v59 + 6), v60, SHIDWORD(v245), 0);
                      }
                      EtwTraceGreLockReleaseSemaphore((__int64)L"pdoSrc.hsemPointer()", *(_QWORD *)(v61 + 56));
                      GreReleaseSemaphoreInternal(*(_QWORD *)(v61 + 56));
                      if ( v192 && (*((_DWORD *)v234 + 9) & 0x4000) != 0 )
                      {
                        v115 = v198;
                        v116 = *((_QWORD *)v234 + 62);
                        if ( v116 == *((_QWORD *)v198 + 62) )
                        {
                          goto LABEL_271;
                        }
                        if ( (unsigned int)SURFACE::Map(v116, 0LL, 0LL) == 2 )
                        {
                          *((_DWORD *)v234 + 11) |= 1u;
                        }
                      }
                      v115 = v198;
LABEL_271:
                      if ( (*((_DWORD *)v115 + 9) & 0x4000) != 0
                        && (unsigned int)SURFACE::Map(*((_QWORD *)v115 + 62), 0LL, (__int64)v115) == 2 )
                      {
                        *((_DWORD *)v198 + 11) |= 1u;
                      }
                      UNDORENDERLOCKCOUNTS::~UNDORENDERLOCKCOUNTS((UNDORENDERLOCKCOUNTS *)v265);
                      goto LABEL_275;
                    }
                  }
                }
                EngSetLastError(0x57u);
                goto LABEL_250;
              }
            }
LABEL_567:
            v48 = 5;
            goto LABEL_90;
          }
        }
      }
      else if ( MEMORY[0x1F0] )
      {
        goto LABEL_101;
      }
      if ( (*((_DWORD *)v49 + 9) & 0xE0) != 0 )
      {
        EXFORMOBJ::vQuickInit((EXFORMOBJ *)v266, (struct XDCOBJ *)&v198, 516LL);
        v268 = v33 + a2;
        v267.x = a2;
        v269 = v189 + v193;
        v267.y = v189;
        if ( (unsigned int)EXFORMOBJ::bXform((EXFORMOBJ *)v266, &v267) )
        {
          ERECTL::vOrder((ERECTL *)&v267);
          XDCOBJ::vAccumulate((XDCOBJ *)&v198, (struct ERECTL *)&v267);
        }
      }
      DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)&v204);
      DCOBJ::~DCOBJ((DCOBJ *)&v234);
      DCOBJ::~DCOBJ((DCOBJ *)&v198);
      BLTRECORD::~BLTRECORD((BLTRECORD *)v270);
      return 1LL;
    }
  }
  EngSetLastError(6u);
  if ( !v192 || v234 )
  {
    v14 = 1;
  }
  DCOBJ::~DCOBJ((DCOBJ *)&v234);
  DCOBJ::~DCOBJ((DCOBJ *)&v198);
  BLTRECORD::~BLTRECORD((BLTRECORD *)v270);
  return v14;
}
