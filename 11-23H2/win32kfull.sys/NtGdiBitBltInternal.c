/*
 * XREFs of NtGdiBitBltInternal
 * Callers:
 *     ?_InternalGetIconInfo@@YA_NPEAUtagCURSOR@@PEAU_ICONINFO@@PEAU_UNICODE_STRING@@2PEAK_N@Z
 *     ?BltOldRedirectionBitsToNewBitmap@@YAHPEAUtagWND@@PEAUHBITMAP__@@1PEBUtagBITMAP@@2HH@Z
 *     ?DrawCaptionIcon@@YAXPEAUHDC__@@PEAUtagRECT@@PEAUtagCURSOR@@PEAUHBRUSH__@@I@Z
 *     ?DrawMenuItemCheckMark@@YAHPEAUHDC__@@PEAUtagITEM@@H@Z
 *     ?InternalScrollDC@@YAHPEAUtagWND@@PEAUHDC__@@HHPEAUtagRECT@@2PEAUHRGN__@@32H@Z
 *     ?TooltipAnimate@@YAHPEAUtagTOOLTIPWND@@@Z
 *     ?UT_InvertCaret@@YAXXZ
 *     ?xxxAnimateCaption@@YAXPEAUtagWND@@PEAUHDC__@@PEAUtagRECT@@2@Z
 *     ?zzzBltValidBits@@YA?AW4BltBitsResult@@PEAUtagSMWP@@@Z
 *     ?zzzMNFadeSelection@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 *     _DrawIconEx
 *     BitBltSysBmp
 *     BltColor
 *     CreateCompatiblePublicDC
 *     CreateSpb
 *     DxgkEngBltViaGDI
 *     MNAnimate
 *     NtGdiBitBlt
 *     NtUserBitBltSysBmp
 *     RecolorDeskPattern
 *     RestoreSpb
 *     StopFade
 *     UpdateSpriteArea
 *     xxxClientExtTextOutW
 *     xxxClientGetTextExtentPointW
 *     xxxClientLpkDrawTextEx
 *     xxxClientPSMTextOut
 *     xxxCompositedPaint
 *     xxxDrawCaptionBar
 *     xxxPrintWindow
 *     xxxRealDrawMenuItem
 *     xxxSnapWindow
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DCVISRGNSHARELOCK@@QEAA@XZ
 *     ??0SURFREF@@QEAA@XZ
 *     ??0XDCOBJ@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1CAutoTGO@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1DCVISRGNSHARELOCK@@QEAA@XZ
 *     ??1DLODCOBJ@@QEAA@XZ
 *     ??1SEMOBJ@@QEAA@XZ
 *     ??_5ERECTL@@QEAAXAEBU_RECTL@@@Z
 *     ?bDisposeSrcDco@DEVLOCKBLTOBJ@@QEAAHXZ
 *     ?bDisposeTrgDco@DEVLOCKBLTOBJ@@QEAAHXZ
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bFullScreen@XDCOBJ@@QEAAHXZ
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@0H@Z
 *     ?bOffsetAdd@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?bRedirHooked@XDCOBJ@@QEAAHXZ
 *     ?bSpDwmValidateSurface@@YAHAEAVXDCOBJ@@HHHH@Z
 *     ?bUnHookBmpDrv@@YAHAEAVXDCOBJ@@@Z
 *     ?bUnHookRedir@@YAHAEAVXDCOBJ@@@Z
 *     ?bUnMapSrcSurfaceView@DEVLOCKBLTOBJ@@QEAAHXZ
 *     ?bUnMapTrgSurfaceView@DEVLOCKBLTOBJ@@QEAAHXZ
 *     ?bValid@DLODCOBJ@@QEAA_NXZ
 *     ?CreateXlateObject@@YAPEAVXLATE@@PEAXJVXEPALOBJ@@111KKKK@Z
 *     ?eptlOrigin@XDCOBJ@@QEAAAEAVEPOINTL@@XZ
 *     ?GreUpdateSpriteDevLockEnd@@YAHAEAVXDCOBJ@@H@Z
 *     ?pfnBitBlt@SURFACE@@QEAAP6AHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@ZXZ
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?pSurface@DC@@QEAAXPEAVSURFACE@@@Z
 *     ?RestoreAttributesHelper@XDCOBJ@@AEAAXXZ
 *     ?TmpSrcCleanup@DEVLOCKBLTOBJ@@QEAAXXZ
 *     ?ulTime@XEPALOBJ@@QEAAKXZ
 *     ?vAddToCache@EXLATEOBJ@@QEAAXVXEPALOBJ@@000@Z
 *     ?vClearRendering@DC@@QEAAXXZ
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 *     ?vScale@ERECTL@@QEAAXAEBVPOINTFL@@@Z
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     _NtGdiBitBltInternal_::_2_::ScreenAccessState::_ScreenAccessState
 *     bCvtPts1
 *     Feature_2769793338__private_IsEnabledDeviceUsage
 *     GreClientRgnUpdated
 *     GreClientRgnUpdatedStable
 *     GreDereferenceObject
 *     GreStretchBlt
 *     GreStretchBltInternal
 *     SimBitBlt
 *     UntrapAppContainerRenderingWrap
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall NtGdiBitBltInternal(
        HDC a1,
        LONG left,
        LONG top,
        int a4,
        int a5,
        HDC a6,
        LONG a7,
        int a8,
        int a9,
        int a10,
        char a11)
{
  HDC v12; // rdx
  HDC v13; // r10
  LONG v15; // r15d
  int v17; // ecx
  __int64 ThreadWin32Thread; // rax
  unsigned int v19; // r14d
  unsigned int v20; // ebx
  int v22; // esi
  __int64 v23; // rdx
  __int64 v24; // r8
  DC *v25; // rax
  __int64 *v26; // rax
  __int64 v27; // rax
  __int64 v28; // rcx
  bool v29; // zf
  __int64 v30; // rax
  DC *v31; // rdx
  int v32; // ebx
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // r8
  DC *v36; // rax
  __int64 *v37; // rax
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v40; // rax
  DC *v41; // rdx
  int v42; // ebx
  __int64 UserAttr; // rax
  LONG v44; // ebx
  DC *v45; // r9
  DC *v46; // rdx
  __int64 v47; // r10
  int v48; // r8d
  __int64 v49; // rbx
  unsigned int v50; // eax
  __int64 v51; // rdx
  int v52; // ecx
  LONG x; // edx
  LONG y; // r8d
  LONG bottom; // r8d
  LONG right; // edx
  LONG v57; // eax
  LONG v58; // eax
  DC *v59; // rcx
  int v60; // eax
  struct SURFACE **v61; // rdx
  __int64 v62; // r9
  DC *v63; // rcx
  __int64 v64; // r13
  __int64 v65; // rdi
  __int64 v66; // r15
  unsigned __int8 v67; // dl
  __int64 v68; // rdx
  char *v69; // rsi
  __int64 v70; // r8
  int v71; // edx
  int v72; // ebx
  struct EPOINTL *v73; // rax
  __int64 v74; // r8
  __int64 v75; // rcx
  const struct _POINTL *v76; // rax
  int v77; // eax
  int v78; // eax
  int v79; // eax
  int v80; // eax
  DC *v81; // rcx
  __int64 v82; // rsi
  struct EPOINTL *v83; // rax
  int v84; // ebx
  struct EPOINTL *v85; // rax
  int v86; // edx
  int v87; // r11d
  int v88; // r14d
  __int64 v89; // rax
  LONG v90; // r8d
  int v91; // r10d
  LONG v92; // eax
  DC *v93; // r13
  struct REGION *v94; // rax
  int v95; // ecx
  __int64 v96; // rax
  int v97; // r9d
  int v98; // edx
  int v99; // r8d
  RECTL *v100; // rcx
  int v101; // r10d
  __int64 v102; // r9
  DC *v103; // r12
  XLATEOBJ *v104; // rbx
  XLATEOBJ *v105; // r15
  __int64 v106; // r14
  __int64 v107; // rax
  Gre::Base *v108; // rcx
  __int64 v109; // rax
  __int64 v110; // rax
  int v111; // edx
  __int64 v112; // rax
  unsigned int v113; // r12d
  struct Gre::Base::SESSION_GLOBALS *v114; // r13
  __int64 v115; // rbx
  __int64 v116; // rax
  unsigned int v117; // r11d
  int v118; // eax
  __int64 v119; // r9
  __int64 v120; // rax
  int v121; // ecx
  int v122; // eax
  __int64 v123; // r9
  signed __int32 *v124; // rdx
  int v125; // r8d
  unsigned __int64 v126; // rcx
  int v127; // eax
  __int64 v128; // r10
  __int64 v129; // rax
  signed __int32 *XlateObject; // rax
  unsigned int v131; // edx
  unsigned int v132; // r8d
  RECTL v133; // xmm6
  _DWORD *v134; // rax
  LONG v135; // edi
  int v136; // eax
  LONG v137; // esi
  _DWORD *v138; // rax
  int v139; // eax
  float v140; // xmm0_4
  int v141; // eax
  float v142; // xmm1_4
  int v143; // ecx
  LONG v144; // r8d
  int v145; // r10d
  int v146; // eax
  LONG v147; // edx
  __m128i v148; // xmm0
  int v149; // r11d
  __m128i v150; // xmm6
  bool v151; // cc
  int v152; // ecx
  int v153; // eax
  int v154; // eax
  LONG v155; // edx
  LONG v156; // eax
  LONG v157; // r8d
  LONG v158; // ecx
  RECTL v159; // xmm6
  int v160; // eax
  int v161; // eax
  int v162; // eax
  SURFACE *v163; // rsi
  char v164; // di
  __int64 v165; // rax
  BOOL v166; // eax
  DEVLOCKBLTOBJ *v167; // rax
  __int64 v168; // rdi
  __int64 v169; // r8
  POINTL **v170; // rax
  POINTL *v171; // rax
  __int64 v172; // rcx
  __int64 v173; // rdx
  __int64 v174; // rax
  Gre::Base *v175; // rcx
  unsigned int v176; // eax
  __int64 v177; // rax
  int cEntries; // eax
  int (*v179)(struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *, struct _POINTL *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int); // rax
  __int64 v180; // rdx
  int v181; // r11d
  int v182; // r14d
  DC *v183; // rdx
  __int64 v184; // rcx
  __int64 v185; // rcx
  DC *v186; // r8
  __int64 v187; // rbx
  __int64 CurrentProcess; // rax
  int v189; // eax
  __int64 *v190; // rax
  __int64 v191; // rax
  struct Gre::Base::SESSION_GLOBALS *v192; // rbx
  Gre::Base *v193; // rcx
  struct Gre::Base::SESSION_GLOBALS *v194; // rbx
  __int64 v195; // rbx
  __int16 v196; // ax
  int v197; // eax
  __int64 v198; // rax
  struct Gre::Base::SESSION_GLOBALS *v199; // rbx
  Gre::Base *v200; // rcx
  struct Gre::Base::SESSION_GLOBALS *v201; // rbx
  __int64 v202; // rbx
  __int64 *v203; // rax
  __int64 v204; // rax
  __int64 v205; // rdx
  __int64 v206; // rax
  __int64 v207; // rdx
  __int64 v208; // rbx
  Gre::Base *v209; // rcx
  struct Gre::Base::SESSION_GLOBALS *v210; // rbx
  char v211; // di
  __int64 v212; // rax
  __int64 v213; // rax
  signed __int32 v214[8]; // [rsp+0h] [rbp-100h] BYREF
  XLATEOBJ *v215; // [rsp+20h] [rbp-E0h]
  RECTL *v216; // [rsp+28h] [rbp-D8h]
  POINTL *v217; // [rsp+30h] [rbp-D0h]
  POINTL *v218; // [rsp+38h] [rbp-C8h]
  __int64 v219; // [rsp+40h] [rbp-C0h]
  POINTL *v220; // [rsp+48h] [rbp-B8h]
  __int64 v221; // [rsp+50h] [rbp-B0h]
  __int64 v222; // [rsp+58h] [rbp-A8h]
  __int64 v223; // [rsp+60h] [rbp-A0h]
  __int64 v224; // [rsp+68h] [rbp-98h]
  bool v225; // [rsp+70h] [rbp-90h] BYREF
  char v226; // [rsp+71h] [rbp-8Fh]
  int v227; // [rsp+74h] [rbp-8Ch]
  _BYTE v228[4]; // [rsp+78h] [rbp-88h] BYREF
  int v229; // [rsp+7Ch] [rbp-84h] BYREF
  HDC v230; // [rsp+80h] [rbp-80h] BYREF
  HDC v231; // [rsp+88h] [rbp-78h]
  signed __int32 *v232; // [rsp+90h] [rbp-70h] BYREF
  signed int v233; // [rsp+98h] [rbp-68h]
  int v234; // [rsp+9Ch] [rbp-64h] BYREF
  int v235; // [rsp+A0h] [rbp-60h]
  DC *v236; // [rsp+B0h] [rbp-50h] BYREF
  int v237; // [rsp+B8h] [rbp-48h]
  __int64 v238; // [rsp+C0h] [rbp-40h]
  unsigned int v239; // [rsp+C8h] [rbp-38h]
  __int128 v240; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v241; // [rsp+F0h] [rbp-10h] BYREF
  int v242; // [rsp+F8h] [rbp-8h]
  int v243; // [rsp+FCh] [rbp-4h]
  int v244; // [rsp+100h] [rbp+0h]
  unsigned int v245; // [rsp+104h] [rbp+4h]
  unsigned __int64 v246; // [rsp+108h] [rbp+8h] BYREF
  int v247; // [rsp+110h] [rbp+10h]
  int v248; // [rsp+114h] [rbp+14h]
  DC *v249; // [rsp+120h] [rbp+20h] BYREF
  int v250; // [rsp+128h] [rbp+28h]
  __int64 v251; // [rsp+130h] [rbp+30h]
  unsigned int v252; // [rsp+138h] [rbp+38h]
  __int128 v253; // [rsp+140h] [rbp+40h] BYREF
  unsigned __int64 v254; // [rsp+160h] [rbp+60h] BYREF
  LONG v255; // [rsp+168h] [rbp+68h]
  LONG v256; // [rsp+16Ch] [rbp+6Ch]
  SURFACE *v257; // [rsp+170h] [rbp+70h]
  CLIPOBJ *v258; // [rsp+178h] [rbp+78h]
  __int128 v259; // [rsp+180h] [rbp+80h] BYREF
  __int128 v260; // [rsp+190h] [rbp+90h]
  __int64 v261; // [rsp+1A0h] [rbp+A0h]
  __int64 v262; // [rsp+1A8h] [rbp+A8h] BYREF
  char v263; // [rsp+1B0h] [rbp+B0h]
  int v264; // [rsp+1B4h] [rbp+B4h]
  _BYTE v265[32]; // [rsp+1B8h] [rbp+B8h] BYREF
  int v266; // [rsp+1D8h] [rbp+D8h]
  __int128 v267; // [rsp+1E0h] [rbp+E0h]
  unsigned int v268; // [rsp+1F0h] [rbp+F0h]
  int v269; // [rsp+1F4h] [rbp+F4h]
  DC *v270; // [rsp+1F8h] [rbp+F8h] BYREF
  int v271; // [rsp+200h] [rbp+100h]
  __int64 v272; // [rsp+208h] [rbp+108h]
  unsigned int v273; // [rsp+210h] [rbp+110h]
  __int128 v274; // [rsp+218h] [rbp+118h] BYREF
  __int16 v275; // [rsp+238h] [rbp+138h]
  DC *v276; // [rsp+240h] [rbp+140h] BYREF
  int v277; // [rsp+248h] [rbp+148h]
  __int64 v278; // [rsp+250h] [rbp+150h]
  unsigned int v279; // [rsp+258h] [rbp+158h]
  __int128 v280; // [rsp+260h] [rbp+160h] BYREF
  __int16 v281; // [rsp+280h] [rbp+180h]
  __int64 v282; // [rsp+288h] [rbp+188h]
  __int128 v283; // [rsp+290h] [rbp+190h]
  HDC v284; // [rsp+2A0h] [rbp+1A0h]
  HSURF v285; // [rsp+2A8h] [rbp+1A8h] BYREF
  HSURF v286; // [rsp+2B0h] [rbp+1B0h] BYREF
  HDC v287; // [rsp+2B8h] [rbp+1B8h] BYREF
  signed __int32 v288; // [rsp+2C0h] [rbp+1C0h]
  int v289; // [rsp+2C4h] [rbp+1C4h]
  __int64 v290; // [rsp+2C8h] [rbp+1C8h]
  _DWORD v291[2]; // [rsp+2D0h] [rbp+1D0h] BYREF
  __int64 v292; // [rsp+2D8h] [rbp+1D8h] BYREF
  int v293; // [rsp+2E0h] [rbp+1E0h]
  int v294; // [rsp+2E4h] [rbp+1E4h]
  float v295[2]; // [rsp+2E8h] [rbp+1E8h] BYREF
  __int64 v296; // [rsp+2F0h] [rbp+1F0h] BYREF
  __int64 v297; // [rsp+2F8h] [rbp+1F8h] BYREF
  int v298; // [rsp+300h] [rbp+200h]
  int v299; // [rsp+304h] [rbp+204h]
  RECTL v300; // [rsp+310h] [rbp+210h]
  __int64 v301; // [rsp+320h] [rbp+220h] BYREF
  __int64 v302; // [rsp+328h] [rbp+228h] BYREF
  __int64 v303; // [rsp+330h] [rbp+230h] BYREF
  __int64 v304; // [rsp+338h] [rbp+238h] BYREF
  __int64 v305; // [rsp+340h] [rbp+240h] BYREF
  __int128 v306; // [rsp+350h] [rbp+250h]
  _BYTE v307[32]; // [rsp+360h] [rbp+260h] BYREF
  __int64 *v308; // [rsp+380h] [rbp+280h]
  DC *v309[4]; // [rsp+390h] [rbp+290h] BYREF
  char v310[32]; // [rsp+3B0h] [rbp+2B0h] BYREF
  _BYTE v311[32]; // [rsp+3D0h] [rbp+2D0h] BYREF
  struct SURFACE *v312; // [rsp+3F0h] [rbp+2F0h]
  RECTL v313; // [rsp+410h] [rbp+310h] BYREF
  POINTL v314[2]; // [rsp+420h] [rbp+320h] BYREF
  RECTL v315; // [rsp+430h] [rbp+330h] BYREF
  RECTL v316; // [rsp+440h] [rbp+340h]
  RECTL v317; // [rsp+450h] [rbp+350h] BYREF
  RECTL v318; // [rsp+460h] [rbp+360h] BYREF
  int v319; // [rsp+530h] [rbp+430h]

  v12 = a6;
  v13 = a1;
  v225 = (a11 & 4) != 0;
  v15 = a7;
  v230 = a1;
  v17 = a5;
  v227 = a5;
  v231 = a6;
  v229 = a8;
  if ( (a11 & 4) != 0 )
  {
    ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
    v17 = v227;
    v13 = v230;
    v12 = v231;
    if ( ThreadWin32Thread )
    {
      *(_DWORD *)(ThreadWin32Thread + 328) |= 8u;
    }
    else
    {
      v225 = 0;
    }
  }
  v19 = 0;
  if ( (a9 & 0x40000000) != 0 )
  {
    v20 = GreStretchBltInternal(
            v13,
            left,
            top,
            a4,
            v17,
            v12,
            a7,
            a8,
            a4,
            v17,
            a9 & 0xDFFFFFFF,
            a10,
            (a9 & 0x20000000) != 0 ? 2 : 0);
    NtGdiBitBltInternal_::_2_::ScreenAccessState::_ScreenAccessState(&v225);
    return v20;
  }
  v233 = a9 & 0xDFFFFFFF;
  v245 = 0;
  v22 = a9 & 0x5FFFFFFF;
  XDCOBJ::XDCOBJ((XDCOBJ *)&v236);
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(&v240);
  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    LOBYTE(v24) = 1;
    v25 = (DC *)HmgLockExFastOpt(v238, (__int64)v230, v24, v239);
  }
  else
  {
    LOBYTE(v23) = 1;
    v25 = (DC *)HmgLockEx((__int64)v230, v23, v239);
  }
  v236 = v25;
  if ( !v25 )
  {
    if ( (unsigned __int8)PsIsWin32KFilterAuditEnabled() || (unsigned __int8)PsIsWin32KFilterEnabled() )
    {
      PsGetWin32KFilterSet();
    }
    goto LABEL_30;
  }
  v26 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( !v26 || (v27 = *v26) == 0 || (v28 = *(_QWORD *)(v27 + 40), v29 = v28 == v27 + 40, v30 = v28 - 40, v29) )
  {
    v30 = 0LL;
  }
  v31 = v236;
  if ( *((_WORD *)v236 + 6) == 1 )
  {
    *((_QWORD *)v236 + 271) = v30;
    *((_DWORD *)v236 + 544) = 0xFFFF;
    v31 = v236;
  }
  else if ( *((_QWORD *)v236 + 271) != v30 )
  {
    XDCOBJ::LogUmpdCallbackStatus((__int64)&v236, v30);
    goto LABEL_24;
  }
  if ( !v239 )
  {
    if ( !*((_DWORD *)v31 + 528) )
    {
LABEL_31:
      if ( !v31 )
      {
        goto LABEL_482;
      }
      if ( (*((_DWORD *)v31 + 11) & 2) != 0 )
      {
LABEL_38:
        if ( (*((_DWORD *)v31 + 130) & 4) != 0 )
        {
          DC::vMarkTransformDirty(v31);
          v31 = v236;
        }
        if ( !v31 || (*((_DWORD *)v31 + 9) & 0x10000) != 0 )
        {
          goto LABEL_482;
        }
        if ( ((gajRop3[(unsigned __int8)a9] | gajRop3[BYTE1(a9)]) & 2) != 0 && v22 != 16711778 && v22 != 66 )
        {
          bSpDwmValidateSurface((struct XDCOBJ *)&v236, left, top, a4, v227);
        }
        XDCOBJ::XDCOBJ((XDCOBJ *)&v249);
        UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(&v253);
        if ( IsGlobalsOptimizationFeatureEnabled() )
        {
          LOBYTE(v35) = 1;
          v36 = (DC *)HmgLockExFastOpt(v251, (__int64)v231, v35, v252);
        }
        else
        {
          LOBYTE(v34) = 1;
          v36 = (DC *)HmgLockEx((__int64)v231, v34, v252);
        }
        v249 = v36;
        if ( v36 )
        {
          v37 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
          if ( !v37 || (v38 = *v37) == 0 || (v39 = *(_QWORD *)(v38 + 40), v29 = v39 == v38 + 40, v40 = v39 - 40, v29) )
          {
            v40 = 0LL;
          }
          v41 = v249;
          if ( *((_WORD *)v249 + 6) == 1 )
          {
            *((_QWORD *)v249 + 271) = v40;
            *((_DWORD *)v249 + 544) = 0xFFFF;
            v41 = v249;
          }
          else if ( *((_QWORD *)v249 + 271) != v40 )
          {
            XDCOBJ::LogUmpdCallbackStatus((__int64)&v249, v40);
            _InterlockedDecrement((volatile signed __int32 *)v249 + 3);
            v249 = 0LL;
            goto LABEL_481;
          }
          if ( v252 )
          {
            if ( (*(_DWORD *)(*((_QWORD *)v41 + 6) + 40LL) & 0x8000) == 0 )
            {
LABEL_61:
              _InterlockedDecrement((volatile signed __int32 *)v41 + 3);
              v249 = 0LL;
LABEL_481:
              DCOBJ::~DCOBJ((DCOBJ *)&v249);
              goto LABEL_482;
            }
            v42 = *((_DWORD *)v41 + 528);
            if ( v42 != ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
            {
              v41 = v249;
              goto LABEL_61;
            }
          }
          else
          {
            if ( !*((_DWORD *)v41 + 528) )
            {
              goto LABEL_70;
            }
            *((_DWORD *)v41 + 528) = 0;
          }
        }
        else if ( (unsigned __int8)PsIsWin32KFilterAuditEnabled() || (unsigned __int8)PsIsWin32KFilterEnabled() )
        {
          PsGetWin32KFilterSet();
        }
        v41 = v249;
LABEL_70:
        if ( !v41 )
        {
          goto LABEL_481;
        }
        if ( (*((_DWORD *)v41 + 11) & 2) == 0 )
        {
          if ( !v252 )
          {
            UserAttr = XDCOBJ::GetUserAttr((__int64)&v249);
            if ( UserAttr && !(unsigned int)DC::SaveAttributes((__int64)v249, UserAttr) )
            {
              _InterlockedDecrement((volatile signed __int32 *)v249 + 3);
              v249 = 0LL;
              goto LABEL_481;
            }
            v41 = v249;
          }
          *((_DWORD *)v41 + 11) |= 2u;
          v41 = v249;
          v250 = 1;
        }
        if ( (*((_DWORD *)v41 + 130) & 4) != 0 )
        {
          DC::vMarkTransformDirty(v41);
          v41 = v249;
        }
        if ( !v41 )
        {
          goto LABEL_481;
        }
        v44 = v229;
        bSpDwmValidateSurface((struct XDCOBJ *)&v249, a7, v229, a4, v227);
        v45 = v236;
        v46 = v249;
        v47 = *((_QWORD *)v236 + 122);
        v48 = *(_DWORD *)(v47 + 108);
        if ( ((*(_BYTE *)(*((_QWORD *)v249 + 122) + 108LL) ^ *(_BYTE *)(v47 + 108)) & 7) != 0
          && (v233 < 0 && (v48 & 1) != 0 || (v48 & 9) == 9) )
        {
          v49 = *(_QWORD *)(v47 + 308);
          v50 = DC::dwSetLayout((__int64)v236, 0xFFFFFFFFLL, 0LL);
          v45 = v236;
          v46 = v249;
          left = v49 - a4 - left;
          v245 = v50;
          v44 = v229;
          v233 = 0x80000000;
        }
        else
        {
          v233 = 0;
        }
        v293 = *(_DWORD *)(*((_QWORD *)v45 + 122) + 208LL);
        v294 = *(_DWORD *)(*((_QWORD *)v45 + 122) + 108LL) & 1;
        if ( (*(_DWORD *)(*((_QWORD *)v45 + 122) + 340LL) & 0x1E000) != 0 )
        {
          EXFORMOBJ::vInit((__int64)&v292, (__int64)&v236, 516LL, 0LL);
          v46 = v249;
        }
        else
        {
          v292 = (__int64)v45 + 320;
        }
        v298 = *(_DWORD *)(*((_QWORD *)v46 + 122) + 208LL);
        v299 = *(_DWORD *)(*((_QWORD *)v46 + 122) + 108LL) & 1;
        if ( (*(_DWORD *)(*((_QWORD *)v46 + 122) + 340LL) & 0x1E000) != 0 )
        {
          EXFORMOBJ::vInit((__int64)&v297, (__int64)&v249, 516LL, 0LL);
          v51 = v297;
        }
        else
        {
          v51 = (__int64)v46 + 320;
          v297 = v51;
        }
        if ( (*(_DWORD *)(v292 + 32) & 1) != 0 && (unsigned int)EXFORMOBJ::bEqualExceptTranslations((__int64)&v292, v51) )
        {
          v52 = v227;
          x = a7 + a4;
          v314[0].x = a7;
          v314[0].y = v44;
          y = v44 + v227;
          v314[1].x = a7 + a4;
          v314[1].y = v44 + v227;
          if ( (*(_BYTE *)(v297 + 32) & 0x43) != 0x43 )
          {
            bCvtPts1(v297, (int *)v314, 2LL);
            y = v314[1].y;
            x = v314[1].x;
            v52 = v227;
            v44 = v314[0].y;
            v15 = v314[0].x;
          }
          if ( v299 )
          {
            ++v15;
            ++x;
            v314[0].x = v15;
            v314[1].x = x;
          }
          if ( v15 > x )
          {
            v314[0].x = x;
            v314[1].x = v15;
          }
          if ( v44 > y )
          {
            v314[0].y = y;
            v314[1].y = v44;
          }
          bottom = v52 + top;
          v313.left = left;
          right = left + a4;
          v313.top = top;
          v313.right = left + a4;
          v313.bottom = v52 + top;
          if ( (*(_BYTE *)(v292 + 32) & 0x43) != 0x43 )
          {
            bCvtPts1(v292, &v313.left, 2LL);
            bottom = v313.bottom;
            right = v313.right;
            top = v313.top;
            left = v313.left;
          }
          if ( v294 )
          {
            ++left;
            ++right;
            v313.left = left;
            v313.right = right;
          }
          if ( left > right )
          {
            v57 = left;
            v313.left = right;
            left = right;
            v313.right = v57;
            right = v57;
          }
          if ( top > bottom )
          {
            v58 = top;
            v313.top = bottom;
            top = bottom;
            v313.bottom = v58;
            bottom = v58;
          }
          if ( left != right && top != bottom )
          {
            v59 = v236;
            v60 = *((_DWORD *)v236 + 9);
            if ( (v60 & 0xE0) != 0 )
            {
              if ( (v60 & 0x20) != 0 )
              {
                ERECTL::operator|=((_DWORD *)v236 + 266, &v313);
                v59 = v236;
              }
              if ( (*((_DWORD *)v59 + 9) & 0x80u) != 0 )
              {
                ERECTL::operator|=((_DWORD *)v59 + 274, &v313);
              }
            }
            v262 = 0LL;
            v263 = 0;
            v264 = 0;
            v266 = 0;
            XDCOBJ::XDCOBJ((XDCOBJ *)&v270);
            UnexpectedThreadTerminationHandler<DLODCOBJ>::UnexpectedThreadTerminationHandler<DLODCOBJ>(&v274);
            v275 = 256;
            XDCOBJ::XDCOBJ((XDCOBJ *)&v276);
            UnexpectedThreadTerminationHandler<DLODCOBJ>::UnexpectedThreadTerminationHandler<DLODCOBJ>(&v280);
            v281 = 256;
            v259 = 0LL;
            v260 = 0LL;
            v267 = 0LL;
            v283 = 0LL;
            v261 = 0LL;
            v268 = 0;
            v282 = 0LL;
            v284 = 0LL;
            v287 = 0LL;
            v285 = 0LL;
            v286 = 0LL;
            v270 = 0LL;
            v276 = 0LL;
            if ( !(unsigned int)DEVLOCKBLTOBJ::bLock(
                                  (DEVLOCKBLTOBJ *)&v259,
                                  (struct XDCOBJ *)&v236,
                                  (struct XDCOBJ *)&v249) )
            {
              v182 = XDCOBJ::bFullScreen((XDCOBJ *)&v249);
              v19 = XDCOBJ::bFullScreen((XDCOBJ *)&v236) | v182;
              goto LABEL_148;
            }
            v63 = v236;
            v64 = *((_QWORD *)v236 + 62);
            v257 = (SURFACE *)v64;
            if ( !v64 )
            {
              v19 = 1;
              goto LABEL_148;
            }
            v65 = *(_QWORD *)(v64 + 128);
            v66 = *((_QWORD *)v236 + 11);
            v67 = (a9 & 0x5FFFFFFFu) >> 16;
            v244 = (v67 << 8) | v67;
            if ( ((v67 ^ (unsigned __int8)(16 * v67)) & 0xF0) != 0 )
            {
              v68 = *((_QWORD *)v236 + 122);
              v69 = (char *)v236 + 1200;
              v290 = (__int64)v236 + 1200;
              if ( (*(_DWORD *)(v68 + 152) & 0x1000) != 0 )
              {
                GreDCSelectBrush((__int64)v236, *(_QWORD *)(v68 + 160));
                v63 = v236;
              }
              v70 = *((_QWORD *)v63 + 122);
              v71 = *(_DWORD *)(v70 + 152);
              if ( (v71 & 1) != 0 || (*((_DWORD *)v63 + 79) & 1) != 0 )
              {
                LODWORD(v217) = 1;
                *(_DWORD *)(v70 + 152) = v71 & 0xFFFFFFFE;
                v216 = (RECTL *)v64;
                v215 = (XLATEOBJ *)v65;
                *((_DWORD *)v236 + 79) &= ~1u;
                EBRUSHOBJ::vInitBrush(
                  (__int64)v69,
                  (__int64)v236,
                  *((_QWORD *)v236 + 17),
                  v66,
                  (__int64)v215,
                  (__int64)v216,
                  (__int64)v217);
              }
            }
            else
            {
              v290 = 0LL;
            }
            v231 = (HDC)*((_QWORD *)v249 + 62);
            v72 = v231 != 0LL;
            if ( (unsigned int)Feature_2769793338__private_IsEnabledDeviceUsage() )
            {
              v76 = (const struct _POINTL *)XDCOBJ::eptlOrigin((XDCOBJ *)&v236);
              v72 &= ERECTL::bOffsetAdd((ERECTL *)&v313, v76, 1);
            }
            else
            {
              v73 = XDCOBJ::eptlOrigin((XDCOBJ *)&v236);
              v313.left += *(_DWORD *)v73;
              v313.right += *(_DWORD *)v73;
              v75 = *((unsigned int *)v73 + 1);
              v313.top += v75;
              v313.bottom += *((_DWORD *)v73 + 1);
            }
            if ( !v72 )
            {
              goto LABEL_332;
            }
            if ( (a11 & 2) != 0 )
            {
              goto LABEL_156;
            }
            if ( *((_DWORD *)v231 + 164)
              && ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) != *((_DWORD *)v231 + 164) )
            {
              goto LABEL_147;
            }
            v77 = *((_DWORD *)v231 + 28);
            if ( (v77 & 0x800) != 0 )
            {
              v78 = UserSurfaceAccessCheck(*((_QWORD *)v231 + 81));
            }
            else
            {
              if ( (v77 & 0x10000000) == 0 )
              {
LABEL_139:
                if ( ((*(_DWORD *)(v64 + 116) & 8) != 0 || *(_QWORD *)(v64 + 224))
                  && _bittest16((const signed __int16 *)(v64 + 102), 9u) )
                {
                  goto LABEL_147;
                }
                v79 = *(_DWORD *)(v64 + 112);
                if ( (v79 & 0x800) != 0 )
                {
                  v80 = UserSurfaceAccessCheck(*(_QWORD *)(v64 + 648));
                  goto LABEL_146;
                }
                if ( (v79 & 0x10000000) != 0 )
                {
                  v80 = UserScreenAccessCheck(v75, v61, v74);
LABEL_146:
                  if ( !v80 )
                  {
                    goto LABEL_147;
                  }
                }
LABEL_156:
                v82 = *((_QWORD *)v231 + 16);
                v83 = XDCOBJ::eptlOrigin((XDCOBJ *)&v249);
                v84 = v313.left - *(_DWORD *)v83 - v314[0].x;
                v289 = v84;
                v85 = XDCOBJ::eptlOrigin((XDCOBJ *)&v249);
                v86 = 0;
                v87 = 0;
                v88 = v313.top - *((_DWORD *)v85 + 1) - v314[0].y;
                v89 = *((_QWORD *)v231 + 6);
                v235 = v88;
                if ( v89 && v231 == *(HDC *)(v89 + 2528) && (*(_DWORD *)(v89 + 40) & 0x20000) != 0 )
                {
                  v86 = *(_DWORD *)(v89 + 2560);
                  v87 = *(_DWORD *)(v89 + 2564);
                }
                v62 = (unsigned int)v313.left;
                v90 = v313.top;
                v91 = v313.right;
                if ( v84 + v86 > v313.left )
                {
                  v62 = (unsigned int)(v84 + v86);
                }
                v313.left = v62;
                if ( v88 + v87 > v313.top )
                {
                  v90 = v88 + v87;
                }
                v92 = v313.bottom;
                v313.top = v90;
                v61 = (struct SURFACE **)(unsigned int)(*((_DWORD *)v231 + 14) + v84 + v86);
                if ( (int)v61 < v313.right )
                {
                  v91 = (int)v61;
                }
                v313.right = v91;
                if ( v87 + v88 + *((_DWORD *)v231 + 15) < v313.bottom )
                {
                  v92 = v87 + v88 + *((_DWORD *)v231 + 15);
                }
                v313.bottom = v92;
                if ( (int)v62 >= v91 || v90 >= v92 )
                {
                  v19 = 1;
                  goto LABEL_148;
                }
                v258 = 0LL;
                v93 = v236;
                if ( (int)v62 >= *((_DWORD *)v236 + 250)
                  && v91 <= *((_DWORD *)v236 + 252)
                  && v90 >= *((_DWORD *)v236 + 251)
                  && v92 <= *((_DWORD *)v236 + 253) )
                {
LABEL_176:
                  v95 = *((_DWORD *)v93 + 9);
                  if ( (v95 & 0xE0) == 0 )
                  {
                    goto LABEL_196;
                  }
                  v315 = v313;
                  v96 = *((_DWORD *)v93 + 10) & 1;
                  v97 = v313.left - *((_DWORD *)v93 + 2 * v96 + 254);
                  v315.left = v97;
                  v98 = v313.right - *((_DWORD *)v93 + 2 * v96 + 254);
                  v99 = v313.top - *((_DWORD *)v93 + 2 * v96 + 255);
                  *(_QWORD *)&v315.top = __PAIR64__(v98, v99);
                  v315.bottom = v313.bottom - *((_DWORD *)v93 + 2 * v96 + 255);
                  if ( (v95 & 0x40) == 0 )
                  {
LABEL_196:
                    v103 = v249;
                    v314[0].x = v313.left - v84;
                    v104 = 0LL;
                    v232 = 0LL;
                    v314[0].y = v313.top - v88;
                    if ( *((_QWORD *)v249 + 62) == *((_QWORD *)v93 + 62) )
                    {
                      v105 = 0LL;
                      v19 = 1;
LABEL_252:
                      v131 = 0;
                      v132 = 0;
                      v133 = v313;
                      v300 = v313;
                      v306 = *(_OWORD *)&v314[0].x;
                      v317 = v313;
                      v318 = *(RECTL *)&v314[0].x;
                      v246 = 0LL;
                      if ( *((int *)v257 + 28) < 0 )
                      {
                        v134 = (_DWORD *)*((_QWORD *)v257 + 6);
                        if ( v134 )
                        {
                          if ( (v134[10] & 0x20000) != 0 )
                          {
                            v131 = v134[640];
                            v132 = v134[641];
                            v246 = __PAIR64__(v132, v131);
                          }
                        }
                      }
                      v135 = 0;
                      v136 = v131 + *((_DWORD *)v257 + 14);
                      v254 = 0LL;
                      v137 = 0;
                      v247 = v136;
                      v248 = v132 + *((_DWORD *)v257 + 15);
                      if ( *((int *)v231 + 28) < 0 )
                      {
                        v138 = (_DWORD *)*((_QWORD *)v231 + 6);
                        if ( v138 )
                        {
                          if ( (v138[10] & 0x20000) != 0 )
                          {
                            v135 = v138[640];
                            v137 = v138[641];
                            v254 = __PAIR64__(v137, v135);
                          }
                        }
                      }
                      v255 = v135 + *((_DWORD *)v231 + 14);
                      v256 = v137 + *((_DWORD *)v231 + 15);
                      v139 = *((_DWORD *)v93 + 130);
                      if ( (v139 & 1) != 0 && (v139 & 2) == 0 )
                      {
                        v140 = 1.0 / *((float *)v93 + 132);
                        v295[0] = 1.0 / COERCE_FLOAT(*(_QWORD *)((char *)v93 + 524));
                        v295[1] = v140;
                        ERECTL::vScale((ERECTL *)&v246, (const struct POINTFL *)v295);
                        ERECTL::vScale((ERECTL *)&v317, (const struct POINTFL *)v295);
                        v93 = v236;
                        v103 = v249;
                        v133 = v317;
                      }
                      v141 = *((_DWORD *)v103 + 130);
                      if ( (v141 & 1) != 0 && (v141 & 2) == 0 )
                      {
                        v142 = 1.0 / COERCE_FLOAT(*(_QWORD *)((char *)v103 + 524));
                        *(float *)&v291[1] = 1.0 / *((float *)v103 + 132);
                        *(float *)v291 = v142;
                        ERECTL::vScale((ERECTL *)&v254, (const struct POINTFL *)v291);
                        ERECTL::vScale((ERECTL *)&v318, (const struct POINTFL *)v291);
                        v93 = v236;
                        v103 = v249;
                        v137 = HIDWORD(v254);
                        v135 = v254;
                      }
                      v143 = _mm_cvtsi128_si32((__m128i)v133);
                      v316 = v133;
                      v62 = (unsigned int)v133.top;
                      v144 = v133.right;
                      v145 = v318.left - v143;
                      v146 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v133, 4));
                      v147 = v143;
                      v148 = _mm_srli_si128((__m128i)v133, 8);
                      v149 = v318.top - v146;
                      v150 = _mm_srli_si128((__m128i)v133, 12);
                      v151 = (int)v246 <= v143;
                      v152 = v316.bottom;
                      if ( !v151 )
                      {
                        v147 = v246;
                      }
                      v151 = SHIDWORD(v246) <= v146;
                      v153 = _mm_cvtsi128_si32(v148);
                      if ( !v151 )
                      {
                        v62 = HIDWORD(v246);
                      }
                      v151 = v247 < v153;
                      v154 = _mm_cvtsi128_si32(v150);
                      if ( v151 )
                      {
                        v144 = v247;
                      }
                      if ( v248 < v154 )
                      {
                        v152 = v248;
                      }
                      if ( v144 >= v147 )
                      {
                        if ( v152 < (int)v62 )
                        {
                          v62 = (unsigned int)v152;
                        }
                      }
                      else
                      {
                        v147 = v144;
                      }
                      v155 = v145 + v147;
                      v156 = v62 + v149;
                      v157 = v145 + v144;
                      v158 = v149 + v152;
                      if ( v135 > v155 )
                      {
                        v155 = v135;
                      }
                      v316.left = v155;
                      if ( v137 > v156 )
                      {
                        v156 = v137;
                      }
                      v316.top = v156;
                      if ( v255 < v157 )
                      {
                        v157 = v255;
                      }
                      v316.right = v157;
                      if ( v256 < v158 )
                      {
                        v158 = v256;
                      }
                      v316.bottom = v158;
                      if ( v157 >= v155 )
                      {
                        if ( v158 < v156 )
                        {
                          v156 = v158;
                        }
                        v316.top = v156;
                      }
                      else
                      {
                        v155 = v157;
                        v316.left = v157;
                      }
                      v159 = v316;
                      v318 = v316;
                      v160 = v156 - v149;
                      v317.left = v155 - v145;
                      v126 = (unsigned int)(v158 - v149);
                      v317.top = v160;
                      v317.right = v157 - v145;
                      v317.bottom = v126;
                      if ( v155 - v145 >= v157 - v145 || v160 >= (int)v126 )
                      {
                        v163 = v257;
                        v164 = 0;
                      }
                      else
                      {
                        v161 = *((_DWORD *)v93 + 130);
                        v126 = v19;
                        if ( (v161 & 1) != 0 && (v161 & 2) == 0 )
                        {
                          v303 = *(_QWORD *)((char *)v93 + 524);
                          ERECTL::vScale((ERECTL *)&v317, (const struct POINTFL *)&v303);
                          v103 = v249;
                        }
                        v162 = *((_DWORD *)v103 + 130);
                        if ( (v162 & 1) != 0 && (v162 & 2) == 0 )
                        {
                          v304 = *(_QWORD *)((char *)v103 + 524);
                          ERECTL::vScale((ERECTL *)&v318, (const struct POINTFL *)&v304);
                          v159 = v318;
                        }
                        v163 = v257;
                        v164 = 1;
                        *(RECTL *)&v314[0].x = v159;
                        v313 = v317;
                        ++*((_DWORD *)v257 + 23);
                        v93 = v236;
                        v103 = v249;
                      }
                      v165 = *((_QWORD *)v103 + 6);
                      v226 = v164;
                      if ( *((_QWORD *)v93 + 6) == v165
                        || (v166 = XDCOBJ::bRedirHooked((XDCOBJ *)&v236), v93 = v236, v103 = v249, v166)
                        && (v126 = *((_QWORD *)v236 + 6), *(_QWORD *)(v126 + 3496) == *((_QWORD *)v249 + 6)) )
                      {
                        v61 = (struct SURFACE **)v231;
                      }
                      else
                      {
                        v61 = (struct SURFACE **)v231;
                        if ( *((_WORD *)v231 + 50)
                          || *((_QWORD *)v231 + 3)
                          || (v126 = *(unsigned int *)(*((_QWORD *)v236 + 6) + 40LL), (v126 & 0x80u) != 0LL) )
                        {
                          if ( v164 )
                          {
                            v167 = (DEVLOCKBLTOBJ *)&v259;
                            if ( (*(_DWORD *)(*((_QWORD *)v163 + 6) + 40LL) & 0x80u) == 0 )
                            {
                              v167 = 0LL;
                            }
                            v19 = SimBitBlt(
                                    (SURFOBJ *)((char *)v163 + 24),
                                    (SURFOBJ *)(v231 + 6),
                                    0LL,
                                    v258,
                                    v105,
                                    &v313,
                                    v314,
                                    0LL,
                                    (BRUSHOBJ *)v290,
                                    (POINTL *)v236 + 149,
                                    v244,
                                    v167);
                          }
                          goto LABEL_325;
                        }
                      }
                      if ( v244 == 52428 )
                      {
                        v29 = (a11 & 1) == 0;
                        v319 = a11 & 1;
                        v168 = *((_QWORD *)v163 + 6);
                        if ( !v29 )
                        {
                          v169 = **((_QWORD **)v93 + 62);
                          v170 = (POINTL **)*((_QWORD *)v103 + 62);
                          LODWORD(v224) = DWORD1(v306) + abs32(v300.bottom - v300.top);
                          v171 = *v170;
                          LODWORD(v223) = v306 + abs32(v300.right - v300.bottom);
                          v172 = *((_QWORD *)v93 + 58);
                          LODWORD(v222) = DWORD1(v306);
                          LODWORD(v221) = v306;
                          v173 = *((_QWORD *)v93 + 59);
                          v220 = v171;
                          v219 = *((_QWORD *)v103 + 59);
                          v218 = (POINTL *)*((_QWORD *)v103 + 58);
                          LODWORD(v217) = v300.bottom;
                          LODWORD(v216) = v300.right;
                          LODWORD(v215) = v300.top;
                          EtwWindowRendering(
                            v172,
                            v173,
                            v169,
                            (unsigned int)v300.left,
                            (__int64)v215,
                            (__int64)v216,
                            (__int64)v217,
                            (__int64)v218,
                            v219,
                            (__int64)v171,
                            v221,
                            v222,
                            v223,
                            v224);
                          v163 = v257;
                          *((_WORD *)v257 + 51) |= 0x40u;
                          v174 = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
                          if ( v174 )
                          {
                            *(_DWORD *)(v174 + 328) &= ~1u;
                          }
                          GreClientRgnUpdated(0LL);
                          GreClientRgnUpdatedStable(v175);
                          v104 = (XLATEOBJ *)v232;
                        }
                        if ( v226 )
                        {
                          if ( (*((_DWORD *)v163 + 28) & 0x400) != 0 )
                          {
                            v176 = (*(__int64 (__fastcall **)(__int64, HDC, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v168 + 2816))(
                                     (__int64)v163 + 24,
                                     v231 + 6,
                                     v258,
                                     v105,
                                     &v313,
                                     v314);
                          }
                          else
                          {
                            v176 = ((__int64 (__fastcall *)(char *, HDC, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))EngCopyBits)(
                                     (char *)v163 + 24,
                                     v231 + 6,
                                     v258,
                                     v105,
                                     &v313,
                                     v314);
                          }
                          v19 = v176;
                        }
                        if ( v319 )
                        {
                          *((_WORD *)v163 + 51) &= ~0x40u;
                          v177 = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
                          v104 = (XLATEOBJ *)v232;
                          if ( v177 )
                          {
                            *(_DWORD *)(v177 + 328) |= 1u;
                          }
                        }
                      }
                      else if ( v164 )
                      {
                        v179 = SURFACE::pfnBitBlt(v163);
                        v19 = ((__int64 (__fastcall *)(char *, __int64, _QWORD, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, _QWORD, __int64, char *, int))v179)(
                                (char *)v163 + 24,
                                v180 + 24,
                                0LL,
                                v258,
                                v105,
                                &v313,
                                v314,
                                0LL,
                                v290,
                                (char *)v93 + 1192,
                                v181);
                      }
LABEL_325:
                      if ( v104 )
                      {
                        cEntries = v104[1].cEntries;
                        if ( cEntries < 0 )
                        {
                          if ( cEntries == -1 )
                          {
                            FreeThreadBufferWithTag((__int64)v104);
                          }
                        }
                        else
                        {
                          _InterlockedDecrement(
                            (volatile signed __int32 *)Gre::Base::Globals((Gre::Base *)v126)
                          + 8 * (int)v104[1].cEntries
                          + 1658);
                        }
                      }
LABEL_148:
                      if ( (v268 & 0x1000) == 0 )
                      {
                        goto LABEL_361;
                      }
                      if ( (v268 & 0x8000) != 0 )
                      {
                        if ( v270 && HIBYTE(v275) )
                        {
                          DEVLOCKBLTOBJ::bUnMapTrgSurfaceView((DEVLOCKBLTOBJ *)&v259);
                        }
                        _InterlockedOr(v214, 0);
                        v81 = v276;
                        if ( !v276 || !HIBYTE(v281) )
                        {
                          goto LABEL_354;
                        }
                        DEVLOCKBLTOBJ::bUnMapSrcSurfaceView((DEVLOCKBLTOBJ *)&v259);
                      }
                      else
                      {
                        v183 = v276;
                        if ( v276 && HIBYTE(v281) )
                        {
                          if ( (*((_DWORD *)v276 + 11) & 1) == 0 )
                          {
                            v184 = *((_QWORD *)v276 + 62);
                            if ( v184 )
                            {
                              SURFACE::bUnMap(v184, (__int64)&v259, 0LL);
                              v183 = v276;
                            }
                          }
                          *((_DWORD *)v183 + 11) &= ~1u;
                        }
                        _InterlockedOr(v214, 0);
                        if ( v270 && HIBYTE(v275) )
                        {
                          if ( (v268 & 0x400) != 0 )
                          {
                            bUnHookRedir((struct XDCOBJ *)&v270);
                            v268 &= ~0x400u;
                          }
                          if ( (v268 & 0x2000) != 0 )
                          {
                            bUnHookBmpDrv((struct XDCOBJ *)&v270);
                            v268 &= ~0x2000u;
                          }
                          if ( (v268 & 0x1000) != 0 )
                          {
                            if ( (*((_DWORD *)v270 + 11) & 1) == 0 )
                            {
                              v185 = *((_QWORD *)v270 + 62);
                              if ( v185 )
                              {
                                SURFACE::bUnMap(v185, (__int64)&v259, (__int64)v270);
                              }
                            }
                            *((_DWORD *)v270 + 11) &= ~1u;
                          }
                        }
                      }
                      v81 = v276;
LABEL_354:
                      v61 = (struct SURFACE **)v270;
                      if ( !v270
                        || !HIBYTE(v275)
                        || (v268 & 0x1000) == 0
                        || (*((_DWORD *)v270 + 9) & 0x4000) == 0
                        || !*((_QWORD *)v270 + 59)
                        || !*((_DWORD *)v270 + 122) )
                      {
LABEL_362:
                        if ( v262 )
                        {
                          if ( v266 )
                          {
                            PopThreadGuardedObject((__int64)v265);
                            v266 = 0;
                          }
                          DEVLOCKBLTOBJ::TmpSrcCleanup((DEVLOCKBLTOBJ *)&v259);
                          v81 = v276;
                        }
                        if ( (v268 & 0x1000) == 0 )
                        {
                          if ( (v268 & 0x800000) != 0 )
                          {
                            GreDecLockCount(v81, v61, v268, v62);
                            v268 &= ~0x800000u;
                          }
                          goto LABEL_449;
                        }
                        if ( (v268 & 0x8000) != 0 )
                        {
                          DEVLOCKBLTOBJ::bDisposeTrgDco((DEVLOCKBLTOBJ *)&v259);
                          _InterlockedOr(v214, 0);
                          DEVLOCKBLTOBJ::bDisposeSrcDco((DEVLOCKBLTOBJ *)&v259);
                          v268 &= ~0x8000u;
                          goto LABEL_444;
                        }
                        if ( !v81 || !HIBYTE(v281) )
                        {
LABEL_408:
                          _InterlockedOr(v214, 0);
                          v186 = v270;
                          if ( !v270 || !HIBYTE(v275) )
                          {
LABEL_444:
                            GreDecLockCount(v81, v61, v186, v62);
                            v268 &= ~0x1000u;
                            v203 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
                            if ( v203 )
                            {
                              v204 = *v203;
                              if ( v204 )
                              {
                                *(_QWORD *)(v204 + 320) = 0LL;
                                *(_QWORD *)(v204 + 312) = 0LL;
                              }
                            }
LABEL_449:
                            if ( (_QWORD)v259 )
                            {
                              EtwTraceGreLockReleaseSemaphore((__int64)L"hsemTrg", v259);
                              GreReleaseSemaphoreInternal(v259);
                            }
                            if ( *((_QWORD *)&v259 + 1) )
                            {
                              EtwTraceGreLockReleaseSemaphore((__int64)L"hsemSrc", *((__int64 *)&v259 + 1));
                              GreReleaseSemaphoreInternal(*((__int64 *)&v259 + 1));
                            }
                            if ( (v268 & 8) != 0 )
                            {
                              v268 &= ~8u;
                            }
                            if ( (_QWORD)v260 )
                            {
                              EtwTraceGreLockReleaseSemaphore((__int64)L"hsemDMC", v260);
                              GreReleaseSemaphoreInternal(v260);
                            }
                            if ( *((_QWORD *)&v283 + 1) )
                            {
                              DCOBJ::DCOBJ((DCOBJ *)v309, (__int64)v284);
                              SURFREF::SURFREF((SURFREF *)v307);
                              SURFREF::SURFREF((SURFREF *)v311);
                              LOBYTE(v205) = 5;
                              v206 = HmgShareLock(v283, v205);
                              LOBYTE(v207) = 5;
                              v308 = (__int64 *)v206;
                              v312 = (struct SURFACE *)HmgShareLock(*((__int64 *)&v283 + 1), v207);
                              v208 = *v308;
                              DC::pSurface(v309[0], v312);
                              DEC_SHARE_REF_CNT(v308);
                              v308 = 0LL;
                              DEC_SHARE_REF_CNT(v312);
                              v312 = 0LL;
                              GreDereferenceObject(v208, 1u);
                              v209 = v309[0];
                              v284 = 0LL;
                              *(_QWORD *)&v283 = 0LL;
                              *((_DWORD *)v309[0] + 9) |= v269;
                              v210 = Gre::Base::Globals(v209);
                              if ( (*((_DWORD *)v309[0] + 9) & 0x200) != 0 )
                              {
                                v211 = 0;
                                if ( !(unsigned int)GreGetLockCount(v309[0])
                                  && !(unsigned int)GreIsSemaphoreOwnedOrSharedByCurrentThread(*((_QWORD *)v210 + 15)) )
                                {
                                  GreAcquireSemaphoreSharedInternal(*((_QWORD *)v210 + 15));
                                  EtwTraceGreLockAcquireSemaphoreShared(
                                    (__int64)L"GreBaseGlobals.hsemGreLock",
                                    *((_QWORD *)v210 + 15));
                                  v211 = 1;
                                }
                                DCVISRGNSHARELOCK::DCVISRGNSHARELOCK((DCVISRGNSHARELOCK *)v228);
                                LOBYTE(v215) = 5;
                                v212 = HmgShareUnlockRemoveObject(*((__int64 *)&v283 + 1), 0LL, 0LL, 0LL, (__int64)v215);
                                if ( v212 )
                                {
                                  SURFACE::bDeleteSurface(v212, 0LL, 1LL);
                                }
                                *((_QWORD *)v309[0] + 63) = 0LL;
                                DC::vClearRendering(v309[0]);
                                *((_QWORD *)&v283 + 1) = 0LL;
                                DCVISRGNSHARELOCK::~DCVISRGNSHARELOCK((DCVISRGNSHARELOCK *)v228);
                                if ( v211 )
                                {
                                  EtwTraceGreLockReleaseSemaphore(
                                    (__int64)L"GreBaseGlobals.hsemGreLock",
                                    *((_QWORD *)v210 + 15));
                                  GreReleaseSemaphoreInternal(*((_QWORD *)v210 + 15));
                                }
                              }
                              else
                              {
                                LOBYTE(v215) = 5;
                                v213 = HmgShareUnlockRemoveObject(*((__int64 *)&v283 + 1), 0LL, 0LL, 0LL, (__int64)v215);
                                if ( v213 )
                                {
                                  SURFACE::bDeleteSurface(v213, 0LL, 1LL);
                                }
                                *((_QWORD *)v309[0] + 63) = 0LL;
                                *((_QWORD *)&v283 + 1) = 0LL;
                              }
                              EtwTraceGreLockReleaseSemaphore(
                                (__int64)L"GreBaseGlobals.hsemDynamicModeChange",
                                *((_QWORD *)v210 + 10));
                              GreReleaseSemaphoreInternal(*((_QWORD *)v210 + 10));
                              if ( v312 )
                              {
                                DEC_SHARE_REF_CNT();
                              }
                              UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v311);
                              if ( v308 )
                              {
                                DEC_SHARE_REF_CNT();
                              }
                              UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v307);
                              if ( v309[0] )
                              {
                                XDCOBJ::vUnlockFast((XDCOBJ *)v309);
                              }
                              UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v310);
                            }
                            UntrapAppContainerRenderingWrap(&v287, &v286, &v285, 0LL);
                            DLODCOBJ::~DLODCOBJ((DLODCOBJ *)&v276);
                            DLODCOBJ::~DLODCOBJ((DLODCOBJ *)&v270);
                            CAutoTGO::~CAutoTGO((CAutoTGO *)v265);
                            SURFMEM::~SURFMEM((__int64)&v262);
                            goto LABEL_479;
                          }
                          v196 = v268;
                          v61 = (struct SURFACE **)*((_QWORD *)v270 + 6);
                          if ( (v268 & 0x10) != 0 )
                          {
                            *((_DWORD *)v270 + 9) &= ~0x4000u;
                            DC::pSurface(v270, v61[316]);
                            v186 = v270;
                            v196 = v268;
                          }
                          if ( v186 )
                          {
                            if ( (v196 & 0x1000) == 0
                              || (v61 = (struct SURFACE **)v276) != 0LL
                              && HIBYTE(v281)
                              && DLODCOBJ::bValid((DLODCOBJ *)&v270)
                              && *v61 == *(struct SURFACE **)v186 )
                            {
LABEL_431:
                              if ( v186 )
                              {
                                if ( (_BYTE)v275 )
                                {
                                  *((_DWORD *)v186 + 10) &= ~2u;
                                  v186 = v270;
                                  LOBYTE(v275) = 0;
                                }
                                if ( v186 )
                                {
                                  if ( v271 && (*((_DWORD *)v186 + 11) & 2) != 0 )
                                  {
                                    XDCOBJ::RestoreAttributesHelper((XDCOBJ *)&v270);
                                    *((_DWORD *)v270 + 11) &= ~2u;
                                    v186 = v270;
                                    v271 = 0;
                                  }
                                  v229 = 0;
                                  v202 = *(_QWORD *)v186;
                                  if ( IsGlobalsOptimizationFeatureEnabled() )
                                  {
                                    HmgDecrementExclusiveReferenceCountExFastOpt(
                                      v272,
                                      (__int64)v270,
                                      v273,
                                      (__int64)&v229);
                                  }
                                  else
                                  {
                                    HmgDecrementExclusiveReferenceCountEx((__int64)v270, v273, (__int64)&v229);
                                  }
                                  if ( v229 )
                                  {
                                    GrepDeleteDC(v202, 0x2000000LL);
                                  }
                                }
                              }
                              goto LABEL_443;
                            }
                            if ( v186 )
                            {
                              v197 = *((_DWORD *)v186 + 9);
                              if ( (v197 & 0x200) != 0 )
                              {
                                if ( (v197 & 0x4000) == 0 )
                                {
                                  v198 = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
                                  if ( v198 )
                                  {
                                    *(_DWORD *)(v198 + 328) &= ~1u;
                                  }
                                  v186 = v270;
                                }
                                if ( v186 && HIBYTE(v275) && !(_QWORD)v283
                                  || DLODCOBJ::bValid((DLODCOBJ *)&v276) && *(struct SURFACE **)v186 == *v61 && !v285 )
                                {
                                  v199 = Gre::Base::Globals(v81);
                                  GreAcquireSemaphoreSharedInternal(*((_QWORD *)v199 + 11));
                                  EtwTraceGreLockAcquireSemaphoreShared(
                                    (__int64)L"GreBaseGlobals.hsemDCVisRgn",
                                    *((_QWORD *)v199 + 11));
                                  DC::vClearRendering(v270);
                                  v201 = Gre::Base::Globals(v200);
                                  EtwTraceGreLockReleaseSemaphore(
                                    (__int64)L"GreBaseGlobals.hsemDCVisRgn",
                                    *((_QWORD *)v201 + 11));
                                  GreReleaseSemaphoreInternal(*((_QWORD *)v201 + 11));
                                  v186 = v270;
                                }
                              }
                              goto LABEL_431;
                            }
                          }
LABEL_443:
                          v270 = 0LL;
                          goto LABEL_444;
                        }
                        v61 = (struct SURFACE **)*((_QWORD *)v81 + 6);
                        if ( (v268 & 0x20) != 0 )
                        {
                          *((_DWORD *)v81 + 9) &= ~0x4000u;
                          DC::pSurface(v276, v61[316]);
                          v81 = v276;
                        }
                        if ( v282 )
                        {
                          v187 = *(_QWORD *)(v282 + 72);
                          CurrentProcess = PsGetCurrentProcess(v81, v61);
                          MmUnmapViewOfSection(CurrentProcess, v187);
                          v81 = v276;
                        }
                        if ( v81 )
                        {
                          if ( (v268 & 0x1000) == 0 )
                          {
                            goto LABEL_395;
                          }
                          if ( HIBYTE(v281) )
                          {
                            v61 = (struct SURFACE **)v270;
                            if ( v270 )
                            {
                              if ( HIBYTE(v275) && *(_QWORD *)v81 == *(_QWORD *)v270 )
                              {
                                goto LABEL_395;
                              }
                            }
                          }
                          v189 = *((_DWORD *)v81 + 9);
                          if ( (v189 & 0x200) == 0 )
                          {
                            goto LABEL_395;
                          }
                          if ( (v189 & 0x4000) == 0 )
                          {
                            v190 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
                            if ( v190 )
                            {
                              v191 = *v190;
                              if ( v191 )
                              {
                                *(_DWORD *)(v191 + 328) &= ~1u;
                              }
                            }
                            v81 = v276;
                          }
                          v61 = (struct SURFACE **)v270;
                          if ( v270 && HIBYTE(v275) && *(_QWORD *)v81 == *(_QWORD *)v270 && !(_QWORD)v283 )
                          {
                            goto LABEL_394;
                          }
                          if ( v81 )
                          {
                            if ( HIBYTE(v281) && !v285 )
                            {
LABEL_394:
                              v192 = Gre::Base::Globals(v81);
                              GreAcquireSemaphoreSharedInternal(*((_QWORD *)v192 + 11));
                              EtwTraceGreLockAcquireSemaphoreShared(
                                (__int64)L"GreBaseGlobals.hsemDCVisRgn",
                                *((_QWORD *)v192 + 11));
                              DC::vClearRendering(v276);
                              v194 = Gre::Base::Globals(v193);
                              EtwTraceGreLockReleaseSemaphore(
                                (__int64)L"GreBaseGlobals.hsemDCVisRgn",
                                *((_QWORD *)v194 + 11));
                              GreReleaseSemaphoreInternal(*((_QWORD *)v194 + 11));
                              v81 = v276;
                            }
LABEL_395:
                            if ( v81 )
                            {
                              if ( (_BYTE)v281 )
                              {
                                *((_DWORD *)v81 + 10) &= ~2u;
                                v81 = v276;
                                LOBYTE(v281) = 0;
                              }
                              if ( v81 )
                              {
                                if ( v277 && (*((_DWORD *)v81 + 11) & 2) != 0 )
                                {
                                  XDCOBJ::RestoreAttributesHelper((XDCOBJ *)&v276);
                                  *((_DWORD *)v276 + 11) &= ~2u;
                                  v81 = v276;
                                  v277 = 0;
                                }
                                v234 = 0;
                                v195 = *(_QWORD *)v81;
                                if ( IsGlobalsOptimizationFeatureEnabled() )
                                {
                                  HmgDecrementExclusiveReferenceCountExFastOpt(
                                    v278,
                                    (__int64)v276,
                                    v279,
                                    (__int64)&v234);
                                }
                                else
                                {
                                  HmgDecrementExclusiveReferenceCountEx((__int64)v276, v279, (__int64)&v234);
                                }
                                if ( v234 )
                                {
                                  GrepDeleteDC(v195, 0x2000000LL);
                                }
                              }
                            }
                          }
                        }
                        v276 = 0LL;
                        goto LABEL_408;
                      }
                      GreUpdateSpriteDevLockEnd((struct XDCOBJ *)&v270, v268 & 0x400000);
LABEL_361:
                      v81 = v276;
                      goto LABEL_362;
                    }
                    v106 = *((_QWORD *)v249 + 11);
                    v227 = a10;
                    if ( a10 == -1 )
                    {
                      v227 = *(_DWORD *)(*((_QWORD *)v249 + 122) + 180LL);
                    }
                    v107 = *((_QWORD *)v93 + 122);
                    v108 = (Gre::Base *)*(unsigned int *)(v107 + 176);
                    v243 = *(_DWORD *)(v107 + 184);
                    v288 = *((_DWORD *)v93 + 30);
                    v242 = (int)v108;
                    if ( !v82 )
                    {
                      if ( v65 )
                      {
                        if ( (*(_DWORD *)(v65 + 24) & 0x800) == 0 )
                        {
                          goto LABEL_240;
                        }
                        v129 = *(_QWORD *)(v66 + 80);
                        if ( v129 )
                        {
                          if ( v129 != *(_QWORD *)(v66 + 72) )
                          {
                            goto LABEL_240;
                          }
                        }
                      }
                      goto LABEL_246;
                    }
                    if ( !v65 )
                    {
                      if ( (*(_DWORD *)(v82 + 24) & 0x800) == 0 )
                      {
                        goto LABEL_240;
                      }
                      v109 = *(_QWORD *)(v66 + 80);
                      if ( v109 )
                      {
                        if ( v109 != *(_QWORD *)(v66 + 72) )
                        {
                          goto LABEL_240;
                        }
                      }
                      goto LABEL_246;
                    }
                    v110 = *(_QWORD *)(v82 + 120);
                    if ( v110 == v82 )
                    {
                      v111 = *(_DWORD *)(v82 + 32);
                    }
                    else
                    {
                      v111 = *(_DWORD *)(v110 + 32);
                    }
                    v112 = *(_QWORD *)(v65 + 120);
                    if ( v112 == v65 )
                    {
                      v108 = (Gre::Base *)*(unsigned int *)(v65 + 32);
                    }
                    else
                    {
                      v108 = (Gre::Base *)*(unsigned int *)(v112 + 32);
                    }
                    if ( v111 == (_DWORD)v108 )
                    {
LABEL_246:
                      v104 = (XLATEOBJ *)((char *)Gre::Base::Globals(v108) + 6896);
                      v232 = (signed __int32 *)v104;
                      goto LABEL_247;
                    }
                    v113 = *(_DWORD *)(v82 + 56);
                    v305 = v66;
                    v301 = v106;
                    v114 = Gre::Base::Globals(v108);
                    v115 = *((_QWORD *)v114 + 5);
                    v302 = v115;
                    GreAcquireSemaphore(v115);
                    v116 = *(_QWORD *)(v82 + 120);
                    v117 = 0;
                    for ( *(_QWORD *)&v316.left = v116; ; v116 = *(_QWORD *)&v316.left )
                    {
                      if ( v116 == v82 )
                      {
                        v118 = *(_DWORD *)(v82 + 32);
                      }
                      else
                      {
                        v118 = *(_DWORD *)(v116 + 32);
                      }
                      v119 = 32LL * v113;
                      if ( *(_DWORD *)((char *)v114 + v119 + 6648) != v118 )
                      {
                        goto LABEL_232;
                      }
                      v120 = *(_QWORD *)(v65 + 120);
                      v121 = v120 == v65 ? *(_DWORD *)(v65 + 32) : *(_DWORD *)(v120 + 32);
                      if ( *(_DWORD *)((char *)v114 + v119 + 6652) != v121 )
                      {
                        goto LABEL_232;
                      }
                      v122 = XEPALOBJ::ulTime((XEPALOBJ *)&v305);
                      if ( *(_DWORD *)((char *)v114 + v123 + 6660) != v122 )
                      {
                        goto LABEL_232;
                      }
                      v124 = *(signed __int32 **)((char *)v114 + v123 + 6640);
                      v232 = v124;
                      if ( (v124[19] & 0x6000) != 0 )
                      {
                        goto LABEL_232;
                      }
                      v125 = v124[19] & 0x100;
                      if ( (v124[1] & 4) == 0 )
                      {
                        break;
                      }
                      if ( v227 == v124[6] )
                      {
                        v127 = XEPALOBJ::ulTime((XEPALOBJ *)&v301);
                        if ( *((_DWORD *)v114 + 8 * v128 + 1664) == v127 )
                        {
LABEL_226:
                          _InterlockedIncrement((volatile signed __int32 *)((char *)v114 + v123 + 6632));
                          *(_DWORD *)(v82 + 56) = v113;
                          SEMOBJ::~SEMOBJ((SEMOBJ *)&v302);
                          v104 = (XLATEOBJ *)v232;
                          goto LABEL_247;
                        }
                      }
                      if ( v125 )
                      {
                        goto LABEL_230;
                      }
LABEL_232:
                      ++v117;
                      v113 = ((_BYTE)v113 + 1) & 7;
                      if ( v117 >= 8 )
                      {
                        if ( v115 )
                        {
                          EtwTraceGreLockReleaseSemaphore((__int64)L"hsem", v115);
                          GreReleaseSemaphoreInternal(v115);
                        }
LABEL_240:
                        LODWORD(v220) = 0;
                        LODWORD(v219) = v227;
                        LODWORD(v218) = v242;
                        LODWORD(v217) = v243;
                        XlateObject = CreateXlateObject(0LL, v288, v82, v65, v106, v66, v217, v218, v219, v220);
                        v232 = XlateObject;
                        v104 = (XLATEOBJ *)XlateObject;
                        if ( XlateObject )
                        {
                          if ( v82 && v65 && !_bittest(XlateObject + 19, 9u) )
                          {
                            EXLATEOBJ::vAddToCache((Gre::Base *)&v232, v82, v65, v106, v66);
                          }
LABEL_247:
                          v19 = 1;
                        }
                        else
                        {
                          v19 = 0;
                        }
                        v93 = v236;
                        v105 = v104;
                        if ( (*((_DWORD *)v236 + 9) & 1) == 0 )
                        {
                          v314[1].x = v313.right - v289;
                          v314[1].y = v313.bottom - v235;
                        }
                        if ( v19 )
                        {
                          v103 = v249;
                          goto LABEL_252;
                        }
                        goto LABEL_325;
                      }
                    }
                    if ( !v125 )
                    {
                      goto LABEL_226;
                    }
LABEL_230:
                    if ( v243 == v124[7] && v242 == v124[8] )
                    {
                      goto LABEL_226;
                    }
                    goto LABEL_232;
                  }
                  v100 = (RECTL *)((char *)v93 + 1080);
                  v101 = *((_DWORD *)v93 + 270);
                  if ( v101 == *((_DWORD *)v93 + 272) || *((_DWORD *)v93 + 271) == *((_DWORD *)v93 + 273) )
                  {
                    *v100 = v315;
                  }
                  else
                  {
                    if ( v97 < v101 )
                    {
                      v100->left = v97;
                      v93 = v236;
                      v98 = v315.right;
                      v99 = v315.top;
                    }
                    if ( v99 < v100->top )
                    {
                      v100->top = v99;
                      v93 = v236;
                      v98 = v315.right;
                    }
                    if ( v98 > v100->right )
                    {
                      v100->right = v98;
                      v93 = v236;
                    }
                    if ( v315.bottom <= v100->bottom )
                    {
                      goto LABEL_190;
                    }
                    v100->bottom = v315.bottom;
                  }
                  v93 = v236;
LABEL_190:
                  v296 = *((_QWORD *)v93 + 148);
                  if ( v296 )
                  {
                    RGNMEMOBJ::RGNMEMOBJ((__int64)&v230);
                    RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v230);
                    RGNMEMOBJ::RGNMEMOBJ((__int64)&v241);
                    RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v241);
                    if ( v230 )
                    {
                      if ( v241 )
                      {
                        RGNOBJ::vSet((__int64)&v241, (__int64)&v315);
                        LOBYTE(v102) = 14;
                        if ( (unsigned int)RGNOBJ::bMerge((__int64)&v230, (__int64)&v296, (__int64)&v241, v102) )
                        {
                          RGNOBJ::vSwap((__int64)&v296, (__int64)&v230);
                          *((_QWORD *)v236 + 148) = v296;
                        }
                      }
                    }
                    RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v241);
                    RGNOBJ::vDeleteRGNOBJ((__int64)&v241);
                    RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v230);
                    RGNOBJ::vDeleteRGNOBJ((__int64)&v230);
                    v93 = v236;
                  }
                  goto LABEL_196;
                }
                v258 = (CLIPOBJ *)((char *)v236 + 1768);
                v94 = XDCOBJ::prgnEffRao(&v236);
                XCLIPOBJ::vSetup((__int64)v93 + 1768, (__int64)v94, (__int64)&v313, 2LL);
                v313 = *(RECTL *)((char *)v93 + 1772);
                if ( !ERECTL::bEmpty((ERECTL *)&v313) )
                {
                  v93 = v236;
                  goto LABEL_176;
                }
LABEL_332:
                v19 = 1;
                goto LABEL_148;
              }
              v78 = UserScreenAccessCheck(v75, v61, v74);
            }
            if ( !v78 )
            {
LABEL_147:
              EngSetLastError(6u);
              goto LABEL_148;
            }
            goto LABEL_139;
          }
          v19 = 1;
        }
        else
        {
          v19 = GreStretchBlt(v230, left, top, a4, v227, v231, a7, v44, a4, v227, v22, a10);
        }
LABEL_479:
        if ( v233 )
        {
          DC::dwSetLayout((__int64)v236, 0xFFFFFFFFLL, v245);
        }
        goto LABEL_481;
      }
      if ( v239 )
      {
LABEL_37:
        *((_DWORD *)v31 + 11) |= 2u;
        v31 = v236;
        v237 = 1;
        goto LABEL_38;
      }
      v33 = XDCOBJ::GetUserAttr((__int64)&v236);
      if ( !v33 || (unsigned int)DC::SaveAttributes((__int64)v236, v33) )
      {
        v31 = v236;
        goto LABEL_37;
      }
LABEL_24:
      _InterlockedDecrement((volatile signed __int32 *)v236 + 3);
      v236 = 0LL;
      goto LABEL_482;
    }
    *((_DWORD *)v31 + 528) = 0;
LABEL_30:
    v31 = v236;
    goto LABEL_31;
  }
  if ( (*(_DWORD *)(*((_QWORD *)v31 + 6) + 40LL) & 0x8000) != 0 )
  {
    v32 = *((_DWORD *)v31 + 528);
    if ( v32 != ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
    {
      v31 = v236;
      goto LABEL_21;
    }
    goto LABEL_30;
  }
LABEL_21:
  _InterlockedDecrement((volatile signed __int32 *)v31 + 3);
  v236 = 0LL;
LABEL_482:
  DCOBJ::~DCOBJ((DCOBJ *)&v236);
  NtGdiBitBltInternal_::_2_::ScreenAccessState::_ScreenAccessState(&v225);
  return v19;
}
