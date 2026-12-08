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
  __int64 v33; // rcx
  __int64 v34; // rax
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
  __int64 UserAttr; // rax
  LONG v46; // ebx
  DC *v47; // r9
  DC *v48; // rdx
  __int64 v49; // r10
  int v50; // r8d
  __int64 v51; // rbx
  unsigned int v52; // eax
  __int64 v53; // rdx
  int v54; // ecx
  int x; // edx
  LONG y; // r8d
  LONG bottom; // r8d
  int right; // edx
  LONG v59; // eax
  LONG v60; // eax
  DC *v61; // rcx
  int v62; // eax
  struct SURFACE **v63; // rdx
  __int64 v64; // r9
  DC *v65; // rcx
  __int64 v66; // r13
  __int64 v67; // rdi
  __int64 v68; // r15
  unsigned __int8 v69; // dl
  __int64 v70; // rdx
  char *v71; // rsi
  __int64 v72; // r8
  int v73; // edx
  __int64 v74; // rbx
  struct EPOINTL *v75; // rax
  __int64 v76; // r8
  __int64 v77; // rcx
  const struct _POINTL *v78; // rax
  int v79; // eax
  int v80; // eax
  int v81; // eax
  int v82; // eax
  DC *v83; // rcx
  __int64 v84; // rsi
  struct EPOINTL *v85; // rax
  int v86; // ebx
  struct EPOINTL *v87; // rax
  int v88; // edx
  int v89; // r11d
  int v90; // r14d
  __int64 v91; // rax
  LONG v92; // r8d
  int v93; // r10d
  LONG v94; // eax
  DC *v95; // r13
  struct REGION *v96; // rax
  int v97; // ecx
  __int64 v98; // rax
  int v99; // r9d
  int v100; // edx
  int v101; // r8d
  RECTL *v102; // rcx
  int v103; // r10d
  __int64 v104; // r9
  DC *v105; // r12
  XLATEOBJ *v106; // rbx
  XLATEOBJ *v107; // r15
  __int64 v108; // r14
  __int64 v109; // rax
  Gre::Base *v110; // rcx
  __int64 v111; // rax
  __int64 v112; // rax
  int v113; // edx
  __int64 v114; // rax
  unsigned int v115; // r12d
  struct Gre::Base::SESSION_GLOBALS *v116; // r13
  __int64 v117; // rbx
  __int64 v118; // rax
  unsigned int v119; // r11d
  int v120; // eax
  __int64 v121; // r9
  __int64 v122; // rax
  int v123; // ecx
  int v124; // eax
  __int64 v125; // r9
  signed __int32 *v126; // rdx
  int v127; // r8d
  unsigned __int64 v128; // rcx
  int v129; // eax
  __int64 v130; // r10
  __int64 v131; // rax
  signed __int32 *XlateObject; // rax
  unsigned int v133; // edx
  unsigned int v134; // r8d
  RECTL v135; // xmm6
  _DWORD *v136; // rax
  LONG v137; // edi
  int v138; // eax
  LONG v139; // esi
  _DWORD *v140; // rax
  int v141; // eax
  float v142; // xmm0_4
  int v143; // eax
  float v144; // xmm1_4
  int v145; // ecx
  LONG v146; // r8d
  int v147; // r10d
  int v148; // eax
  LONG v149; // edx
  __m128i v150; // xmm0
  int v151; // r11d
  __m128i v152; // xmm6
  bool v153; // cc
  int v154; // ecx
  int v155; // eax
  int v156; // eax
  LONG v157; // edx
  LONG v158; // eax
  LONG v159; // r8d
  LONG v160; // ecx
  RECTL v161; // xmm6
  int v162; // eax
  int v163; // eax
  int v164; // eax
  SURFACE *v165; // rsi
  char v166; // di
  __int64 v167; // rax
  BOOL v168; // eax
  DEVLOCKBLTOBJ *v169; // rax
  __int64 v170; // rdi
  __int64 v171; // r8
  POINTL **v172; // rax
  POINTL *v173; // rax
  __int64 v174; // rcx
  __int64 v175; // rdx
  __int64 v176; // rax
  Gre::Base *v177; // rcx
  unsigned int v178; // eax
  __int64 v179; // rax
  int cEntries; // eax
  int (*v181)(struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *, struct _POINTL *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int); // rax
  __int64 v182; // rdx
  int v183; // r11d
  int v184; // r14d
  DC *v185; // rdx
  __int64 v186; // rcx
  __int64 v187; // rcx
  DC *v188; // r8
  __int64 v189; // rbx
  __int64 CurrentProcess; // rax
  int v191; // eax
  __int64 *v192; // rax
  __int64 v193; // rax
  struct Gre::Base::SESSION_GLOBALS *v194; // rbx
  Gre::Base *v195; // rcx
  struct Gre::Base::SESSION_GLOBALS *v196; // rbx
  __int64 v197; // rbx
  __int16 v198; // ax
  int v199; // eax
  __int64 v200; // rax
  struct Gre::Base::SESSION_GLOBALS *v201; // rbx
  Gre::Base *v202; // rcx
  struct Gre::Base::SESSION_GLOBALS *v203; // rbx
  __int64 v204; // rbx
  __int64 *v205; // rax
  __int64 v206; // rax
  __int64 v207; // rdx
  __int64 v208; // rax
  __int64 v209; // rdx
  __int64 v210; // rbx
  Gre::Base *v211; // rcx
  struct Gre::Base::SESSION_GLOBALS *v212; // rbx
  char v213; // di
  __int64 v214; // rax
  __int64 v215; // rax
  signed __int32 v216[8]; // [rsp+0h] [rbp-100h] BYREF
  XLATEOBJ *v217; // [rsp+20h] [rbp-E0h]
  RECTL *v218; // [rsp+28h] [rbp-D8h]
  POINTL *v219; // [rsp+30h] [rbp-D0h]
  POINTL *v220; // [rsp+38h] [rbp-C8h]
  __int64 v221; // [rsp+40h] [rbp-C0h]
  POINTL *v222; // [rsp+48h] [rbp-B8h]
  __int64 v223; // [rsp+50h] [rbp-B0h]
  __int64 v224; // [rsp+58h] [rbp-A8h]
  __int64 v225; // [rsp+60h] [rbp-A0h]
  __int64 v226; // [rsp+68h] [rbp-98h]
  bool v227; // [rsp+70h] [rbp-90h] BYREF
  char v228; // [rsp+71h] [rbp-8Fh]
  int v229; // [rsp+74h] [rbp-8Ch]
  _BYTE v230[4]; // [rsp+78h] [rbp-88h] BYREF
  int v231; // [rsp+7Ch] [rbp-84h] BYREF
  HDC v232; // [rsp+80h] [rbp-80h] BYREF
  HDC v233; // [rsp+88h] [rbp-78h]
  signed __int32 *v234; // [rsp+90h] [rbp-70h] BYREF
  signed int v235; // [rsp+98h] [rbp-68h]
  int v236; // [rsp+9Ch] [rbp-64h] BYREF
  int v237; // [rsp+A0h] [rbp-60h]
  DC *v238; // [rsp+B0h] [rbp-50h] BYREF
  int v239; // [rsp+B8h] [rbp-48h]
  __int64 v240; // [rsp+C0h] [rbp-40h]
  unsigned int v241; // [rsp+C8h] [rbp-38h]
  __int128 v242; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v243; // [rsp+F0h] [rbp-10h] BYREF
  int v244; // [rsp+F8h] [rbp-8h]
  int v245; // [rsp+FCh] [rbp-4h]
  int v246; // [rsp+100h] [rbp+0h]
  unsigned int v247; // [rsp+104h] [rbp+4h]
  unsigned __int64 v248; // [rsp+108h] [rbp+8h] BYREF
  int v249; // [rsp+110h] [rbp+10h]
  int v250; // [rsp+114h] [rbp+14h]
  DC *v251; // [rsp+120h] [rbp+20h] BYREF
  int v252; // [rsp+128h] [rbp+28h]
  __int64 v253; // [rsp+130h] [rbp+30h]
  unsigned int v254; // [rsp+138h] [rbp+38h]
  __int128 v255; // [rsp+140h] [rbp+40h] BYREF
  unsigned __int64 v256; // [rsp+160h] [rbp+60h] BYREF
  LONG v257; // [rsp+168h] [rbp+68h]
  LONG v258; // [rsp+16Ch] [rbp+6Ch]
  SURFACE *v259; // [rsp+170h] [rbp+70h]
  CLIPOBJ *v260; // [rsp+178h] [rbp+78h]
  __int128 v261; // [rsp+180h] [rbp+80h] BYREF
  __int128 v262; // [rsp+190h] [rbp+90h]
  __int64 v263; // [rsp+1A0h] [rbp+A0h]
  __int64 v264; // [rsp+1A8h] [rbp+A8h] BYREF
  char v265; // [rsp+1B0h] [rbp+B0h]
  int v266; // [rsp+1B4h] [rbp+B4h]
  _BYTE v267[32]; // [rsp+1B8h] [rbp+B8h] BYREF
  int v268; // [rsp+1D8h] [rbp+D8h]
  __int128 v269; // [rsp+1E0h] [rbp+E0h]
  unsigned int v270; // [rsp+1F0h] [rbp+F0h]
  int v271; // [rsp+1F4h] [rbp+F4h]
  DC *v272; // [rsp+1F8h] [rbp+F8h] BYREF
  int v273; // [rsp+200h] [rbp+100h]
  __int64 v274; // [rsp+208h] [rbp+108h]
  unsigned int v275; // [rsp+210h] [rbp+110h]
  __int128 v276; // [rsp+218h] [rbp+118h] BYREF
  __int16 v277; // [rsp+238h] [rbp+138h]
  DC *v278; // [rsp+240h] [rbp+140h] BYREF
  int v279; // [rsp+248h] [rbp+148h]
  __int64 v280; // [rsp+250h] [rbp+150h]
  unsigned int v281; // [rsp+258h] [rbp+158h]
  __int128 v282; // [rsp+260h] [rbp+160h] BYREF
  __int16 v283; // [rsp+280h] [rbp+180h]
  __int64 v284; // [rsp+288h] [rbp+188h]
  __int128 v285; // [rsp+290h] [rbp+190h]
  HDC v286; // [rsp+2A0h] [rbp+1A0h]
  HSURF v287; // [rsp+2A8h] [rbp+1A8h] BYREF
  HSURF v288; // [rsp+2B0h] [rbp+1B0h] BYREF
  HDC v289; // [rsp+2B8h] [rbp+1B8h] BYREF
  signed __int32 v290; // [rsp+2C0h] [rbp+1C0h]
  int v291; // [rsp+2C4h] [rbp+1C4h]
  __int64 v292; // [rsp+2C8h] [rbp+1C8h]
  _DWORD v293[2]; // [rsp+2D0h] [rbp+1D0h] BYREF
  __int64 v294; // [rsp+2D8h] [rbp+1D8h] BYREF
  int v295; // [rsp+2E0h] [rbp+1E0h]
  int v296; // [rsp+2E4h] [rbp+1E4h]
  float v297[2]; // [rsp+2E8h] [rbp+1E8h] BYREF
  __int64 v298; // [rsp+2F0h] [rbp+1F0h] BYREF
  __int64 v299; // [rsp+2F8h] [rbp+1F8h] BYREF
  int v300; // [rsp+300h] [rbp+200h]
  int v301; // [rsp+304h] [rbp+204h]
  RECTL v302; // [rsp+310h] [rbp+210h]
  __int64 v303; // [rsp+320h] [rbp+220h] BYREF
  __int64 v304; // [rsp+328h] [rbp+228h] BYREF
  __int64 v305; // [rsp+330h] [rbp+230h] BYREF
  __int64 v306; // [rsp+338h] [rbp+238h] BYREF
  __int64 v307; // [rsp+340h] [rbp+240h] BYREF
  __int128 v308; // [rsp+350h] [rbp+250h]
  _BYTE v309[32]; // [rsp+360h] [rbp+260h] BYREF
  __int64 *v310; // [rsp+380h] [rbp+280h]
  DC *v311[4]; // [rsp+390h] [rbp+290h] BYREF
  char v312[32]; // [rsp+3B0h] [rbp+2B0h] BYREF
  _BYTE v313[32]; // [rsp+3D0h] [rbp+2D0h] BYREF
  struct SURFACE *v314; // [rsp+3F0h] [rbp+2F0h]
  RECTL v315; // [rsp+410h] [rbp+310h] BYREF
  POINTL v316[2]; // [rsp+420h] [rbp+320h] BYREF
  RECTL v317; // [rsp+430h] [rbp+330h] BYREF
  RECTL v318; // [rsp+440h] [rbp+340h]
  RECTL v319; // [rsp+450h] [rbp+350h] BYREF
  RECTL v320; // [rsp+460h] [rbp+360h] BYREF
  int v321; // [rsp+530h] [rbp+430h]

  v12 = a6;
  v13 = a1;
  v227 = (a11 & 4) != 0;
  v15 = a7;
  v232 = a1;
  v17 = a5;
  v229 = a5;
  v233 = a6;
  v231 = a8;
  if ( (a11 & 4) != 0 )
  {
    ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
    v17 = v229;
    v13 = v232;
    v12 = v233;
    if ( ThreadWin32Thread )
    {
      *(_DWORD *)(ThreadWin32Thread + 328) |= 8u;
    }
    else
    {
      v227 = 0;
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
    NtGdiBitBltInternal_::_2_::ScreenAccessState::_ScreenAccessState(&v227);
    return v20;
  }
  v235 = a9 & 0xDFFFFFFF;
  v247 = 0;
  v22 = a9 & 0x5FFFFFFF;
  XDCOBJ::XDCOBJ((XDCOBJ *)&v238);
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(&v242);
  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    LOBYTE(v24) = 1;
    v25 = (DC *)HmgLockExFastOpt(v240, (__int64)v232, v24, v241);
  }
  else
  {
    LOBYTE(v23) = 1;
    v25 = (DC *)HmgLockEx((__int64)v232, v23, v241);
  }
  v238 = v25;
  if ( !v25 )
  {
    if ( (unsigned __int8)PsIsWin32KFilterAuditEnabled() || (unsigned __int8)PsIsWin32KFilterEnabled() )
    {
      PsGetWin32KFilterSet(v33);
    }
    goto LABEL_30;
  }
  v26 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( !v26 || (v27 = *v26) == 0 || (v28 = *(_QWORD *)(v27 + 40), v29 = v28 == v27 + 40, v30 = v28 - 40, v29) )
  {
    v30 = 0LL;
  }
  v31 = v238;
  if ( *((_WORD *)v238 + 6) == 1 )
  {
    *((_QWORD *)v238 + 271) = v30;
    *((_DWORD *)v238 + 544) = 0xFFFF;
    v31 = v238;
  }
  else if ( *((_QWORD *)v238 + 271) != v30 )
  {
    XDCOBJ::LogUmpdCallbackStatus((__int64)&v238, v30);
    goto LABEL_24;
  }
  if ( !v241 )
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
          v31 = v238;
        }
        if ( !v31 || (*((_DWORD *)v31 + 9) & 0x10000) != 0 )
        {
          goto LABEL_482;
        }
        if ( ((gajRop3[(unsigned __int8)a9] | gajRop3[BYTE1(a9)]) & 2) != 0 && v22 != 16711778 && v22 != 66 )
        {
          bSpDwmValidateSurface((struct XDCOBJ *)&v238, left, top, a4, v229);
        }
        XDCOBJ::XDCOBJ((XDCOBJ *)&v251);
        UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(&v255);
        if ( IsGlobalsOptimizationFeatureEnabled() )
        {
          LOBYTE(v36) = 1;
          v37 = (DC *)HmgLockExFastOpt(v253, (__int64)v233, v36, v254);
        }
        else
        {
          LOBYTE(v35) = 1;
          v37 = (DC *)HmgLockEx((__int64)v233, v35, v254);
        }
        v251 = v37;
        if ( v37 )
        {
          v38 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
          if ( !v38 || (v39 = *v38) == 0 || (v40 = *(_QWORD *)(v39 + 40), v29 = v40 == v39 + 40, v41 = v40 - 40, v29) )
          {
            v41 = 0LL;
          }
          v42 = v251;
          if ( *((_WORD *)v251 + 6) == 1 )
          {
            *((_QWORD *)v251 + 271) = v41;
            *((_DWORD *)v251 + 544) = 0xFFFF;
            v42 = v251;
          }
          else if ( *((_QWORD *)v251 + 271) != v41 )
          {
            XDCOBJ::LogUmpdCallbackStatus((__int64)&v251, v41);
            _InterlockedDecrement((volatile signed __int32 *)v251 + 3);
            v251 = 0LL;
            goto LABEL_481;
          }
          if ( v254 )
          {
            if ( (*(_DWORD *)(*((_QWORD *)v42 + 6) + 40LL) & 0x8000) == 0 )
            {
LABEL_61:
              _InterlockedDecrement((volatile signed __int32 *)v42 + 3);
              v251 = 0LL;
LABEL_481:
              DCOBJ::~DCOBJ((DCOBJ *)&v251);
              goto LABEL_482;
            }
            v43 = *((_DWORD *)v42 + 528);
            if ( v43 != ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
            {
              v42 = v251;
              goto LABEL_61;
            }
          }
          else
          {
            if ( !*((_DWORD *)v42 + 528) )
            {
              goto LABEL_70;
            }
            *((_DWORD *)v42 + 528) = 0;
          }
        }
        else if ( (unsigned __int8)PsIsWin32KFilterAuditEnabled() || (unsigned __int8)PsIsWin32KFilterEnabled() )
        {
          PsGetWin32KFilterSet(v44);
        }
        v42 = v251;
LABEL_70:
        if ( !v42 )
        {
          goto LABEL_481;
        }
        if ( (*((_DWORD *)v42 + 11) & 2) == 0 )
        {
          if ( !v254 )
          {
            UserAttr = XDCOBJ::GetUserAttr((__int64)&v251);
            if ( UserAttr && !(unsigned int)DC::SaveAttributes((__int64)v251, UserAttr) )
            {
              _InterlockedDecrement((volatile signed __int32 *)v251 + 3);
              v251 = 0LL;
              goto LABEL_481;
            }
            v42 = v251;
          }
          *((_DWORD *)v42 + 11) |= 2u;
          v42 = v251;
          v252 = 1;
        }
        if ( (*((_DWORD *)v42 + 130) & 4) != 0 )
        {
          DC::vMarkTransformDirty(v42);
          v42 = v251;
        }
        if ( !v42 )
        {
          goto LABEL_481;
        }
        v46 = v231;
        bSpDwmValidateSurface((struct XDCOBJ *)&v251, a7, v231, a4, v229);
        v47 = v238;
        v48 = v251;
        v49 = *((_QWORD *)v238 + 122);
        v50 = *(_DWORD *)(v49 + 108);
        if ( ((*(_BYTE *)(*((_QWORD *)v251 + 122) + 108LL) ^ *(_BYTE *)(v49 + 108)) & 7) != 0
          && (v235 < 0 && (v50 & 1) != 0 || (v50 & 9) == 9) )
        {
          v51 = *(_QWORD *)(v49 + 308);
          v52 = DC::dwSetLayout((__int64)v238, 0xFFFFFFFFLL, 0LL);
          v47 = v238;
          v48 = v251;
          left = v51 - a4 - left;
          v247 = v52;
          v46 = v231;
          v235 = 0x80000000;
        }
        else
        {
          v235 = 0;
        }
        v295 = *(_DWORD *)(*((_QWORD *)v47 + 122) + 208LL);
        v296 = *(_DWORD *)(*((_QWORD *)v47 + 122) + 108LL) & 1;
        if ( (*(_DWORD *)(*((_QWORD *)v47 + 122) + 340LL) & 0x1E000) != 0 )
        {
          EXFORMOBJ::vInit((__int64)&v294, (__int64)&v238, 516LL, 0LL);
          v48 = v251;
        }
        else
        {
          v294 = (__int64)v47 + 320;
        }
        v300 = *(_DWORD *)(*((_QWORD *)v48 + 122) + 208LL);
        v301 = *(_DWORD *)(*((_QWORD *)v48 + 122) + 108LL) & 1;
        if ( (*(_DWORD *)(*((_QWORD *)v48 + 122) + 340LL) & 0x1E000) != 0 )
        {
          EXFORMOBJ::vInit((__int64)&v299, (__int64)&v251, 516LL, 0LL);
          v53 = v299;
        }
        else
        {
          v53 = (__int64)v48 + 320;
          v299 = v53;
        }
        if ( (*(_DWORD *)(v294 + 32) & 1) != 0 && (unsigned int)EXFORMOBJ::bEqualExceptTranslations((__int64)&v294, v53) )
        {
          v54 = v229;
          x = a7 + a4;
          v316[0].x = a7;
          v316[0].y = v46;
          y = v46 + v229;
          v316[1].x = a7 + a4;
          v316[1].y = v46 + v229;
          if ( (*(_BYTE *)(v299 + 32) & 0x43) != 0x43 )
          {
            bCvtPts1(v299, (int *)v316, 2LL);
            y = v316[1].y;
            x = v316[1].x;
            v54 = v229;
            v46 = v316[0].y;
            v15 = v316[0].x;
          }
          if ( v301 )
          {
            ++v15;
            ++x;
            v316[0].x = v15;
            v316[1].x = x;
          }
          if ( v15 > x )
          {
            v316[0].x = x;
            v316[1].x = v15;
          }
          if ( v46 > y )
          {
            v316[0].y = y;
            v316[1].y = v46;
          }
          bottom = v54 + top;
          v315.left = left;
          right = left + a4;
          v315.top = top;
          v315.right = left + a4;
          v315.bottom = v54 + top;
          if ( (*(_BYTE *)(v294 + 32) & 0x43) != 0x43 )
          {
            bCvtPts1(v294, &v315.left, 2LL);
            bottom = v315.bottom;
            right = v315.right;
            top = v315.top;
            left = v315.left;
          }
          if ( v296 )
          {
            ++left;
            ++right;
            v315.left = left;
            v315.right = right;
          }
          if ( left > right )
          {
            v59 = left;
            v315.left = right;
            left = right;
            v315.right = v59;
            right = v59;
          }
          if ( top > bottom )
          {
            v60 = top;
            v315.top = bottom;
            top = bottom;
            v315.bottom = v60;
            bottom = v60;
          }
          if ( left != right && top != bottom )
          {
            v61 = v238;
            v62 = *((_DWORD *)v238 + 9);
            if ( (v62 & 0xE0) != 0 )
            {
              if ( (v62 & 0x20) != 0 )
              {
                ERECTL::operator|=((_DWORD *)v238 + 266, &v315);
                v61 = v238;
              }
              if ( (*((_DWORD *)v61 + 9) & 0x80u) != 0 )
              {
                ERECTL::operator|=((_DWORD *)v61 + 274, &v315);
              }
            }
            v264 = 0LL;
            v265 = 0;
            v266 = 0;
            v268 = 0;
            XDCOBJ::XDCOBJ((XDCOBJ *)&v272);
            UnexpectedThreadTerminationHandler<DLODCOBJ>::UnexpectedThreadTerminationHandler<DLODCOBJ>(&v276);
            v277 = 256;
            XDCOBJ::XDCOBJ((XDCOBJ *)&v278);
            UnexpectedThreadTerminationHandler<DLODCOBJ>::UnexpectedThreadTerminationHandler<DLODCOBJ>(&v282);
            v283 = 256;
            v261 = 0LL;
            v262 = 0LL;
            v269 = 0LL;
            v285 = 0LL;
            v263 = 0LL;
            v270 = 0;
            v284 = 0LL;
            v286 = 0LL;
            v289 = 0LL;
            v287 = 0LL;
            v288 = 0LL;
            v272 = 0LL;
            v278 = 0LL;
            if ( !(unsigned int)DEVLOCKBLTOBJ::bLock(
                                  (DEVLOCKBLTOBJ *)&v261,
                                  (struct XDCOBJ *)&v238,
                                  (struct XDCOBJ *)&v251) )
            {
              v184 = XDCOBJ::bFullScreen((XDCOBJ *)&v251);
              v19 = XDCOBJ::bFullScreen((XDCOBJ *)&v238) | v184;
              goto LABEL_148;
            }
            v65 = v238;
            v66 = *((_QWORD *)v238 + 62);
            v259 = (SURFACE *)v66;
            if ( !v66 )
            {
              v19 = 1;
              goto LABEL_148;
            }
            v67 = *(_QWORD *)(v66 + 128);
            v68 = *((_QWORD *)v238 + 11);
            v69 = (a9 & 0x5FFFFFFFu) >> 16;
            v246 = (v69 << 8) | v69;
            if ( ((v69 ^ (unsigned __int8)(16 * v69)) & 0xF0) != 0 )
            {
              v70 = *((_QWORD *)v238 + 122);
              v71 = (char *)v238 + 1200;
              v292 = (__int64)v238 + 1200;
              if ( (*(_DWORD *)(v70 + 152) & 0x1000) != 0 )
              {
                GreDCSelectBrush((__int64)v238, *(_QWORD *)(v70 + 160));
                v65 = v238;
              }
              v72 = *((_QWORD *)v65 + 122);
              v73 = *(_DWORD *)(v72 + 152);
              if ( (v73 & 1) != 0 || (*((_DWORD *)v65 + 79) & 1) != 0 )
              {
                LODWORD(v219) = 1;
                *(_DWORD *)(v72 + 152) = v73 & 0xFFFFFFFE;
                v218 = (RECTL *)v66;
                v217 = (XLATEOBJ *)v67;
                *((_DWORD *)v238 + 79) &= ~1u;
                EBRUSHOBJ::vInitBrush(
                  (__int64)v71,
                  (__int64)v238,
                  *((_QWORD *)v238 + 17),
                  v68,
                  (__int64)v217,
                  (__int64)v218,
                  (__int64)v219);
              }
            }
            else
            {
              v292 = 0LL;
            }
            v233 = (HDC)*((_QWORD *)v251 + 62);
            v74 = v233 != 0LL;
            if ( (unsigned int)Feature_2769793338__private_IsEnabledDeviceUsage() )
            {
              v78 = (const struct _POINTL *)XDCOBJ::eptlOrigin((XDCOBJ *)&v238);
              LODWORD(v74) = ERECTL::bOffsetAdd((ERECTL *)&v315, v78, 1) & v74;
            }
            else
            {
              v75 = XDCOBJ::eptlOrigin((XDCOBJ *)&v238);
              v315.left += *(_DWORD *)v75;
              v315.right += *(_DWORD *)v75;
              v77 = *((unsigned int *)v75 + 1);
              v315.top += v77;
              v315.bottom += *((_DWORD *)v75 + 1);
            }
            if ( !(_DWORD)v74 )
            {
              goto LABEL_332;
            }
            if ( (a11 & 2) != 0 )
            {
              goto LABEL_156;
            }
            if ( *((_DWORD *)v233 + 164)
              && ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) != *((_DWORD *)v233 + 164) )
            {
              goto LABEL_147;
            }
            v79 = *((_DWORD *)v233 + 28);
            if ( (v79 & 0x800) != 0 )
            {
              v80 = UserSurfaceAccessCheck(*((_QWORD *)v233 + 81));
            }
            else
            {
              if ( (v79 & 0x10000000) == 0 )
              {
LABEL_139:
                if ( ((*(_DWORD *)(v66 + 116) & 8) != 0 || *(_QWORD *)(v66 + 224))
                  && _bittest16((const signed __int16 *)(v66 + 102), 9u) )
                {
                  goto LABEL_147;
                }
                v81 = *(_DWORD *)(v66 + 112);
                if ( (v81 & 0x800) != 0 )
                {
                  v82 = UserSurfaceAccessCheck(*(_QWORD *)(v66 + 648));
                  goto LABEL_146;
                }
                if ( (v81 & 0x10000000) != 0 )
                {
                  v82 = UserScreenAccessCheck(v77, v63, v76);
LABEL_146:
                  if ( !v82 )
                  {
                    goto LABEL_147;
                  }
                }
LABEL_156:
                v84 = *((_QWORD *)v233 + 16);
                v85 = XDCOBJ::eptlOrigin((XDCOBJ *)&v251);
                v86 = v315.left - *(_DWORD *)v85 - v316[0].x;
                v291 = v86;
                v87 = XDCOBJ::eptlOrigin((XDCOBJ *)&v251);
                v88 = 0;
                v89 = 0;
                v90 = v315.top - *((_DWORD *)v87 + 1) - v316[0].y;
                v91 = *((_QWORD *)v233 + 6);
                v237 = v90;
                if ( v91 && v233 == *(HDC *)(v91 + 2528) && (*(_DWORD *)(v91 + 40) & 0x20000) != 0 )
                {
                  v88 = *(_DWORD *)(v91 + 2560);
                  v89 = *(_DWORD *)(v91 + 2564);
                }
                v64 = (unsigned int)v315.left;
                v92 = v315.top;
                v93 = v315.right;
                if ( v86 + v88 > v315.left )
                {
                  v64 = (unsigned int)(v86 + v88);
                }
                v315.left = v64;
                if ( v90 + v89 > v315.top )
                {
                  v92 = v90 + v89;
                }
                v94 = v315.bottom;
                v315.top = v92;
                v63 = (struct SURFACE **)(unsigned int)(*((_DWORD *)v233 + 14) + v86 + v88);
                if ( (int)v63 < v315.right )
                {
                  v93 = (int)v63;
                }
                v315.right = v93;
                if ( v89 + v90 + *((_DWORD *)v233 + 15) < v315.bottom )
                {
                  v94 = v89 + v90 + *((_DWORD *)v233 + 15);
                }
                v315.bottom = v94;
                if ( (int)v64 >= v93 || v92 >= v94 )
                {
                  v19 = 1;
                  goto LABEL_148;
                }
                v260 = 0LL;
                v95 = v238;
                if ( (int)v64 >= *((_DWORD *)v238 + 250)
                  && v93 <= *((_DWORD *)v238 + 252)
                  && v92 >= *((_DWORD *)v238 + 251)
                  && v94 <= *((_DWORD *)v238 + 253) )
                {
LABEL_176:
                  v97 = *((_DWORD *)v95 + 9);
                  if ( (v97 & 0xE0) == 0 )
                  {
                    goto LABEL_196;
                  }
                  v317 = v315;
                  v98 = *((_DWORD *)v95 + 10) & 1;
                  v99 = v315.left - *((_DWORD *)v95 + 2 * v98 + 254);
                  v317.left = v99;
                  v100 = v315.right - *((_DWORD *)v95 + 2 * v98 + 254);
                  v101 = v315.top - *((_DWORD *)v95 + 2 * v98 + 255);
                  *(_QWORD *)&v317.top = __PAIR64__(v100, v101);
                  v317.bottom = v315.bottom - *((_DWORD *)v95 + 2 * v98 + 255);
                  if ( (v97 & 0x40) == 0 )
                  {
LABEL_196:
                    v105 = v251;
                    v316[0].x = v315.left - v86;
                    v106 = 0LL;
                    v234 = 0LL;
                    v316[0].y = v315.top - v90;
                    if ( *((_QWORD *)v251 + 62) == *((_QWORD *)v95 + 62) )
                    {
                      v107 = 0LL;
                      v19 = 1;
LABEL_252:
                      v133 = 0;
                      v134 = 0;
                      v135 = v315;
                      v302 = v315;
                      v308 = *(_OWORD *)&v316[0].x;
                      v319 = v315;
                      v320 = *(RECTL *)&v316[0].x;
                      v248 = 0LL;
                      if ( *((int *)v259 + 28) < 0 )
                      {
                        v136 = (_DWORD *)*((_QWORD *)v259 + 6);
                        if ( v136 )
                        {
                          if ( (v136[10] & 0x20000) != 0 )
                          {
                            v133 = v136[640];
                            v134 = v136[641];
                            v248 = __PAIR64__(v134, v133);
                          }
                        }
                      }
                      v137 = 0;
                      v138 = v133 + *((_DWORD *)v259 + 14);
                      v256 = 0LL;
                      v139 = 0;
                      v249 = v138;
                      v250 = v134 + *((_DWORD *)v259 + 15);
                      if ( *((int *)v233 + 28) < 0 )
                      {
                        v140 = (_DWORD *)*((_QWORD *)v233 + 6);
                        if ( v140 )
                        {
                          if ( (v140[10] & 0x20000) != 0 )
                          {
                            v137 = v140[640];
                            v139 = v140[641];
                            v256 = __PAIR64__(v139, v137);
                          }
                        }
                      }
                      v257 = v137 + *((_DWORD *)v233 + 14);
                      v258 = v139 + *((_DWORD *)v233 + 15);
                      v141 = *((_DWORD *)v95 + 130);
                      if ( (v141 & 1) != 0 && (v141 & 2) == 0 )
                      {
                        v142 = 1.0 / *((float *)v95 + 132);
                        v297[0] = 1.0 / COERCE_FLOAT(*(_QWORD *)((char *)v95 + 524));
                        v297[1] = v142;
                        ERECTL::vScale((ERECTL *)&v248, (const struct POINTFL *)v297);
                        ERECTL::vScale((ERECTL *)&v319, (const struct POINTFL *)v297);
                        v95 = v238;
                        v105 = v251;
                        v135 = v319;
                      }
                      v143 = *((_DWORD *)v105 + 130);
                      if ( (v143 & 1) != 0 && (v143 & 2) == 0 )
                      {
                        v144 = 1.0 / COERCE_FLOAT(*(_QWORD *)((char *)v105 + 524));
                        *(float *)&v293[1] = 1.0 / *((float *)v105 + 132);
                        *(float *)v293 = v144;
                        ERECTL::vScale((ERECTL *)&v256, (const struct POINTFL *)v293);
                        ERECTL::vScale((ERECTL *)&v320, (const struct POINTFL *)v293);
                        v95 = v238;
                        v105 = v251;
                        v139 = HIDWORD(v256);
                        v137 = v256;
                      }
                      v145 = _mm_cvtsi128_si32((__m128i)v135);
                      v318 = v135;
                      v64 = (unsigned int)v135.top;
                      v146 = v135.right;
                      v147 = v320.left - v145;
                      v148 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v135, 4));
                      v149 = v145;
                      v150 = _mm_srli_si128((__m128i)v135, 8);
                      v151 = v320.top - v148;
                      v152 = _mm_srli_si128((__m128i)v135, 12);
                      v153 = (int)v248 <= v145;
                      v154 = v318.bottom;
                      if ( !v153 )
                      {
                        v149 = v248;
                      }
                      v153 = SHIDWORD(v248) <= v148;
                      v155 = _mm_cvtsi128_si32(v150);
                      if ( !v153 )
                      {
                        v64 = HIDWORD(v248);
                      }
                      v153 = v249 < v155;
                      v156 = _mm_cvtsi128_si32(v152);
                      if ( v153 )
                      {
                        v146 = v249;
                      }
                      if ( v250 < v156 )
                      {
                        v154 = v250;
                      }
                      if ( v146 >= v149 )
                      {
                        if ( v154 < (int)v64 )
                        {
                          v64 = (unsigned int)v154;
                        }
                      }
                      else
                      {
                        v149 = v146;
                      }
                      v157 = v147 + v149;
                      v158 = v64 + v151;
                      v159 = v147 + v146;
                      v160 = v151 + v154;
                      if ( v137 > v157 )
                      {
                        v157 = v137;
                      }
                      v318.left = v157;
                      if ( v139 > v158 )
                      {
                        v158 = v139;
                      }
                      v318.top = v158;
                      if ( v257 < v159 )
                      {
                        v159 = v257;
                      }
                      v318.right = v159;
                      if ( v258 < v160 )
                      {
                        v160 = v258;
                      }
                      v318.bottom = v160;
                      if ( v159 >= v157 )
                      {
                        if ( v160 < v158 )
                        {
                          v158 = v160;
                        }
                        v318.top = v158;
                      }
                      else
                      {
                        v157 = v159;
                        v318.left = v159;
                      }
                      v161 = v318;
                      v320 = v318;
                      v162 = v158 - v151;
                      v319.left = v157 - v147;
                      v128 = (unsigned int)(v160 - v151);
                      v319.top = v162;
                      v319.right = v159 - v147;
                      v319.bottom = v128;
                      if ( v157 - v147 >= v159 - v147 || v162 >= (int)v128 )
                      {
                        v165 = v259;
                        v166 = 0;
                      }
                      else
                      {
                        v163 = *((_DWORD *)v95 + 130);
                        v128 = v19;
                        if ( (v163 & 1) != 0 && (v163 & 2) == 0 )
                        {
                          v305 = *(_QWORD *)((char *)v95 + 524);
                          ERECTL::vScale((ERECTL *)&v319, (const struct POINTFL *)&v305);
                          v105 = v251;
                        }
                        v164 = *((_DWORD *)v105 + 130);
                        if ( (v164 & 1) != 0 && (v164 & 2) == 0 )
                        {
                          v306 = *(_QWORD *)((char *)v105 + 524);
                          ERECTL::vScale((ERECTL *)&v320, (const struct POINTFL *)&v306);
                          v161 = v320;
                        }
                        v165 = v259;
                        v166 = 1;
                        *(RECTL *)&v316[0].x = v161;
                        v315 = v319;
                        ++*((_DWORD *)v259 + 23);
                        v95 = v238;
                        v105 = v251;
                      }
                      v167 = *((_QWORD *)v105 + 6);
                      v228 = v166;
                      if ( *((_QWORD *)v95 + 6) == v167
                        || (v168 = XDCOBJ::bRedirHooked((XDCOBJ *)&v238), v95 = v238, v105 = v251, v168)
                        && (v128 = *((_QWORD *)v238 + 6), *(_QWORD *)(v128 + 3496) == *((_QWORD *)v251 + 6)) )
                      {
                        v63 = (struct SURFACE **)v233;
                      }
                      else
                      {
                        v63 = (struct SURFACE **)v233;
                        if ( *((_WORD *)v233 + 50)
                          || *((_QWORD *)v233 + 3)
                          || (v128 = *(unsigned int *)(*((_QWORD *)v238 + 6) + 40LL), (v128 & 0x80u) != 0LL) )
                        {
                          if ( v166 )
                          {
                            v169 = (DEVLOCKBLTOBJ *)&v261;
                            if ( (*(_DWORD *)(*((_QWORD *)v165 + 6) + 40LL) & 0x80u) == 0 )
                            {
                              v169 = 0LL;
                            }
                            v19 = SimBitBlt(
                                    (SURFOBJ *)((char *)v165 + 24),
                                    (SURFOBJ *)(v233 + 6),
                                    0LL,
                                    v260,
                                    v107,
                                    &v315,
                                    v316,
                                    0LL,
                                    (BRUSHOBJ *)v292,
                                    (POINTL *)v238 + 149,
                                    v246,
                                    v169);
                          }
                          goto LABEL_325;
                        }
                      }
                      if ( v246 == 52428 )
                      {
                        v29 = (a11 & 1) == 0;
                        v321 = a11 & 1;
                        v170 = *((_QWORD *)v165 + 6);
                        if ( !v29 )
                        {
                          v171 = **((_QWORD **)v95 + 62);
                          v172 = (POINTL **)*((_QWORD *)v105 + 62);
                          LODWORD(v226) = DWORD1(v308) + abs32(v302.bottom - v302.top);
                          v173 = *v172;
                          LODWORD(v225) = v308 + abs32(v302.right - v302.bottom);
                          v174 = *((_QWORD *)v95 + 58);
                          LODWORD(v224) = DWORD1(v308);
                          LODWORD(v223) = v308;
                          v175 = *((_QWORD *)v95 + 59);
                          v222 = v173;
                          v221 = *((_QWORD *)v105 + 59);
                          v220 = (POINTL *)*((_QWORD *)v105 + 58);
                          LODWORD(v219) = v302.bottom;
                          LODWORD(v218) = v302.right;
                          LODWORD(v217) = v302.top;
                          EtwWindowRendering(
                            v174,
                            v175,
                            v171,
                            (unsigned int)v302.left,
                            (__int64)v217,
                            (__int64)v218,
                            (__int64)v219,
                            (__int64)v220,
                            v221,
                            (__int64)v173,
                            v223,
                            v224,
                            v225,
                            v226);
                          v165 = v259;
                          *((_WORD *)v259 + 51) |= 0x40u;
                          v176 = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
                          if ( v176 )
                          {
                            *(_DWORD *)(v176 + 328) &= ~1u;
                          }
                          GreClientRgnUpdated(0LL);
                          GreClientRgnUpdatedStable(v177);
                          v106 = (XLATEOBJ *)v234;
                        }
                        if ( v228 )
                        {
                          if ( (*((_DWORD *)v165 + 28) & 0x400) != 0 )
                          {
                            v178 = (*(__int64 (__fastcall **)(__int64, HDC, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v170 + 2816))(
                                     (__int64)v165 + 24,
                                     v233 + 6,
                                     v260,
                                     v107,
                                     &v315,
                                     v316);
                          }
                          else
                          {
                            v178 = ((__int64 (__fastcall *)(char *, HDC, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))EngCopyBits)(
                                     (char *)v165 + 24,
                                     v233 + 6,
                                     v260,
                                     v107,
                                     &v315,
                                     v316);
                          }
                          v19 = v178;
                        }
                        if ( v321 )
                        {
                          *((_WORD *)v165 + 51) &= ~0x40u;
                          v179 = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
                          v106 = (XLATEOBJ *)v234;
                          if ( v179 )
                          {
                            *(_DWORD *)(v179 + 328) |= 1u;
                          }
                        }
                      }
                      else if ( v166 )
                      {
                        v181 = SURFACE::pfnBitBlt(v165);
                        v19 = ((__int64 (__fastcall *)(char *, __int64, _QWORD, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, _QWORD, __int64, char *, int))v181)(
                                (char *)v165 + 24,
                                v182 + 24,
                                0LL,
                                v260,
                                v107,
                                &v315,
                                v316,
                                0LL,
                                v292,
                                (char *)v95 + 1192,
                                v183);
                      }
LABEL_325:
                      if ( v106 )
                      {
                        cEntries = v106[1].cEntries;
                        if ( cEntries < 0 )
                        {
                          if ( cEntries == -1 )
                          {
                            FreeThreadBufferWithTag((__int64)v106);
                          }
                        }
                        else
                        {
                          _InterlockedDecrement(
                            (volatile signed __int32 *)Gre::Base::Globals((Gre::Base *)v128)
                          + 8 * (int)v106[1].cEntries
                          + 1658);
                        }
                      }
LABEL_148:
                      if ( (v270 & 0x1000) == 0 )
                      {
                        goto LABEL_361;
                      }
                      if ( (v270 & 0x8000) != 0 )
                      {
                        if ( v272 && HIBYTE(v277) )
                        {
                          DEVLOCKBLTOBJ::bUnMapTrgSurfaceView((DEVLOCKBLTOBJ *)&v261);
                        }
                        _InterlockedOr(v216, 0);
                        v83 = v278;
                        if ( !v278 || !HIBYTE(v283) )
                        {
                          goto LABEL_354;
                        }
                        DEVLOCKBLTOBJ::bUnMapSrcSurfaceView((DEVLOCKBLTOBJ *)&v261);
                      }
                      else
                      {
                        v185 = v278;
                        if ( v278 && HIBYTE(v283) )
                        {
                          if ( (*((_DWORD *)v278 + 11) & 1) == 0 )
                          {
                            v186 = *((_QWORD *)v278 + 62);
                            if ( v186 )
                            {
                              SURFACE::bUnMap(v186, (__int64)&v261, 0LL);
                              v185 = v278;
                            }
                          }
                          *((_DWORD *)v185 + 11) &= ~1u;
                        }
                        _InterlockedOr(v216, 0);
                        if ( v272 && HIBYTE(v277) )
                        {
                          if ( (v270 & 0x400) != 0 )
                          {
                            bUnHookRedir((struct XDCOBJ *)&v272);
                            v270 &= ~0x400u;
                          }
                          if ( (v270 & 0x2000) != 0 )
                          {
                            bUnHookBmpDrv((struct XDCOBJ *)&v272);
                            v270 &= ~0x2000u;
                          }
                          if ( (v270 & 0x1000) != 0 )
                          {
                            if ( (*((_DWORD *)v272 + 11) & 1) == 0 )
                            {
                              v187 = *((_QWORD *)v272 + 62);
                              if ( v187 )
                              {
                                SURFACE::bUnMap(v187, (__int64)&v261, (__int64)v272);
                              }
                            }
                            *((_DWORD *)v272 + 11) &= ~1u;
                          }
                        }
                      }
                      v83 = v278;
LABEL_354:
                      v63 = (struct SURFACE **)v272;
                      if ( !v272
                        || !HIBYTE(v277)
                        || (v270 & 0x1000) == 0
                        || (*((_DWORD *)v272 + 9) & 0x4000) == 0
                        || !*((_QWORD *)v272 + 59)
                        || !*((_DWORD *)v272 + 122) )
                      {
LABEL_362:
                        if ( v264 )
                        {
                          if ( v268 )
                          {
                            PopThreadGuardedObject((__int64)v267);
                            v268 = 0;
                          }
                          DEVLOCKBLTOBJ::TmpSrcCleanup((DEVLOCKBLTOBJ *)&v261);
                          v83 = v278;
                        }
                        if ( (v270 & 0x1000) == 0 )
                        {
                          if ( (v270 & 0x800000) != 0 )
                          {
                            GreDecLockCount(v83, v63, v270, v64);
                            v270 &= ~0x800000u;
                          }
                          goto LABEL_449;
                        }
                        if ( (v270 & 0x8000) != 0 )
                        {
                          DEVLOCKBLTOBJ::bDisposeTrgDco((DEVLOCKBLTOBJ *)&v261);
                          _InterlockedOr(v216, 0);
                          DEVLOCKBLTOBJ::bDisposeSrcDco((DEVLOCKBLTOBJ *)&v261);
                          v270 &= ~0x8000u;
                          goto LABEL_444;
                        }
                        if ( !v83 || !HIBYTE(v283) )
                        {
LABEL_408:
                          _InterlockedOr(v216, 0);
                          v188 = v272;
                          if ( !v272 || !HIBYTE(v277) )
                          {
LABEL_444:
                            GreDecLockCount(v83, v63, v188, v64);
                            v270 &= ~0x1000u;
                            v205 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
                            if ( v205 )
                            {
                              v206 = *v205;
                              if ( v206 )
                              {
                                *(_QWORD *)(v206 + 320) = 0LL;
                                *(_QWORD *)(v206 + 312) = 0LL;
                              }
                            }
LABEL_449:
                            if ( (_QWORD)v261 )
                            {
                              EtwTraceGreLockReleaseSemaphore((__int64)L"hsemTrg", v261);
                              GreReleaseSemaphoreInternal(v261);
                            }
                            if ( *((_QWORD *)&v261 + 1) )
                            {
                              EtwTraceGreLockReleaseSemaphore((__int64)L"hsemSrc", *((__int64 *)&v261 + 1));
                              GreReleaseSemaphoreInternal(*((__int64 *)&v261 + 1));
                            }
                            if ( (v270 & 8) != 0 )
                            {
                              v270 &= ~8u;
                            }
                            if ( (_QWORD)v262 )
                            {
                              EtwTraceGreLockReleaseSemaphore((__int64)L"hsemDMC", v262);
                              GreReleaseSemaphoreInternal(v262);
                            }
                            if ( *((_QWORD *)&v285 + 1) )
                            {
                              DCOBJ::DCOBJ((DCOBJ *)v311, (__int64)v286);
                              SURFREF::SURFREF((SURFREF *)v309);
                              SURFREF::SURFREF((SURFREF *)v313);
                              LOBYTE(v207) = 5;
                              v208 = HmgShareLock(v285, v207);
                              LOBYTE(v209) = 5;
                              v310 = (__int64 *)v208;
                              v314 = (struct SURFACE *)HmgShareLock(*((__int64 *)&v285 + 1), v209);
                              v210 = *v310;
                              DC::pSurface(v311[0], v314);
                              DEC_SHARE_REF_CNT(v310);
                              v310 = 0LL;
                              DEC_SHARE_REF_CNT(v314);
                              v314 = 0LL;
                              GreDereferenceObject(v210, 1u);
                              v211 = v311[0];
                              v286 = 0LL;
                              *(_QWORD *)&v285 = 0LL;
                              *((_DWORD *)v311[0] + 9) |= v271;
                              v212 = Gre::Base::Globals(v211);
                              if ( (*((_DWORD *)v311[0] + 9) & 0x200) != 0 )
                              {
                                v213 = 0;
                                if ( !(unsigned int)GreGetLockCount(v311[0])
                                  && !(unsigned int)GreIsSemaphoreOwnedOrSharedByCurrentThread(*((_QWORD *)v212 + 15)) )
                                {
                                  GreAcquireSemaphoreSharedInternal(*((_QWORD *)v212 + 15));
                                  EtwTraceGreLockAcquireSemaphoreShared(
                                    (__int64)L"GreBaseGlobals.hsemGreLock",
                                    *((_QWORD *)v212 + 15));
                                  v213 = 1;
                                }
                                DCVISRGNSHARELOCK::DCVISRGNSHARELOCK((DCVISRGNSHARELOCK *)v230);
                                LOBYTE(v217) = 5;
                                v214 = HmgShareUnlockRemoveObject(*((__int64 *)&v285 + 1), 0LL, 0LL, 0LL, (__int64)v217);
                                if ( v214 )
                                {
                                  SURFACE::bDeleteSurface(v214, 0LL, 1LL);
                                }
                                *((_QWORD *)v311[0] + 63) = 0LL;
                                DC::vClearRendering(v311[0]);
                                *((_QWORD *)&v285 + 1) = 0LL;
                                DCVISRGNSHARELOCK::~DCVISRGNSHARELOCK((DCVISRGNSHARELOCK *)v230);
                                if ( v213 )
                                {
                                  EtwTraceGreLockReleaseSemaphore(
                                    (__int64)L"GreBaseGlobals.hsemGreLock",
                                    *((_QWORD *)v212 + 15));
                                  GreReleaseSemaphoreInternal(*((_QWORD *)v212 + 15));
                                }
                              }
                              else
                              {
                                LOBYTE(v217) = 5;
                                v215 = HmgShareUnlockRemoveObject(*((__int64 *)&v285 + 1), 0LL, 0LL, 0LL, (__int64)v217);
                                if ( v215 )
                                {
                                  SURFACE::bDeleteSurface(v215, 0LL, 1LL);
                                }
                                *((_QWORD *)v311[0] + 63) = 0LL;
                                *((_QWORD *)&v285 + 1) = 0LL;
                              }
                              EtwTraceGreLockReleaseSemaphore(
                                (__int64)L"GreBaseGlobals.hsemDynamicModeChange",
                                *((_QWORD *)v212 + 10));
                              GreReleaseSemaphoreInternal(*((_QWORD *)v212 + 10));
                              if ( v314 )
                              {
                                DEC_SHARE_REF_CNT();
                              }
                              UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v313);
                              if ( v310 )
                              {
                                DEC_SHARE_REF_CNT();
                              }
                              UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v309);
                              if ( v311[0] )
                              {
                                XDCOBJ::vUnlockFast((XDCOBJ *)v311);
                              }
                              UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v312);
                            }
                            UntrapAppContainerRenderingWrap(&v289, &v288, &v287, 0LL);
                            DLODCOBJ::~DLODCOBJ((DLODCOBJ *)&v278);
                            DLODCOBJ::~DLODCOBJ((DLODCOBJ *)&v272);
                            CAutoTGO::~CAutoTGO((CAutoTGO *)v267);
                            SURFMEM::~SURFMEM((__int64)&v264);
                            goto LABEL_479;
                          }
                          v198 = v270;
                          v63 = (struct SURFACE **)*((_QWORD *)v272 + 6);
                          if ( (v270 & 0x10) != 0 )
                          {
                            *((_DWORD *)v272 + 9) &= ~0x4000u;
                            DC::pSurface(v272, v63[316]);
                            v188 = v272;
                            v198 = v270;
                          }
                          if ( v188 )
                          {
                            if ( (v198 & 0x1000) == 0
                              || (v63 = (struct SURFACE **)v278) != 0LL
                              && HIBYTE(v283)
                              && DLODCOBJ::bValid((DLODCOBJ *)&v272)
                              && *v63 == *(struct SURFACE **)v188 )
                            {
LABEL_431:
                              if ( v188 )
                              {
                                if ( (_BYTE)v277 )
                                {
                                  *((_DWORD *)v188 + 10) &= ~2u;
                                  v188 = v272;
                                  LOBYTE(v277) = 0;
                                }
                                if ( v188 )
                                {
                                  if ( v273 && (*((_DWORD *)v188 + 11) & 2) != 0 )
                                  {
                                    XDCOBJ::RestoreAttributesHelper((XDCOBJ *)&v272);
                                    *((_DWORD *)v272 + 11) &= ~2u;
                                    v188 = v272;
                                    v273 = 0;
                                  }
                                  v231 = 0;
                                  v204 = *(_QWORD *)v188;
                                  if ( IsGlobalsOptimizationFeatureEnabled() )
                                  {
                                    HmgDecrementExclusiveReferenceCountExFastOpt(
                                      v274,
                                      (__int64)v272,
                                      v275,
                                      (__int64)&v231);
                                  }
                                  else
                                  {
                                    HmgDecrementExclusiveReferenceCountEx((__int64)v272, v275, (__int64)&v231);
                                  }
                                  if ( v231 )
                                  {
                                    GrepDeleteDC(v204, 0x2000000LL);
                                  }
                                }
                              }
                              goto LABEL_443;
                            }
                            if ( v188 )
                            {
                              v199 = *((_DWORD *)v188 + 9);
                              if ( (v199 & 0x200) != 0 )
                              {
                                if ( (v199 & 0x4000) == 0 )
                                {
                                  v200 = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
                                  if ( v200 )
                                  {
                                    *(_DWORD *)(v200 + 328) &= ~1u;
                                  }
                                  v188 = v272;
                                }
                                if ( v188 && HIBYTE(v277) && !(_QWORD)v285
                                  || DLODCOBJ::bValid((DLODCOBJ *)&v278) && *(struct SURFACE **)v188 == *v63 && !v287 )
                                {
                                  v201 = Gre::Base::Globals(v83);
                                  GreAcquireSemaphoreSharedInternal(*((_QWORD *)v201 + 11));
                                  EtwTraceGreLockAcquireSemaphoreShared(
                                    (__int64)L"GreBaseGlobals.hsemDCVisRgn",
                                    *((_QWORD *)v201 + 11));
                                  DC::vClearRendering(v272);
                                  v203 = Gre::Base::Globals(v202);
                                  EtwTraceGreLockReleaseSemaphore(
                                    (__int64)L"GreBaseGlobals.hsemDCVisRgn",
                                    *((_QWORD *)v203 + 11));
                                  GreReleaseSemaphoreInternal(*((_QWORD *)v203 + 11));
                                  v188 = v272;
                                }
                              }
                              goto LABEL_431;
                            }
                          }
LABEL_443:
                          v272 = 0LL;
                          goto LABEL_444;
                        }
                        v63 = (struct SURFACE **)*((_QWORD *)v83 + 6);
                        if ( (v270 & 0x20) != 0 )
                        {
                          *((_DWORD *)v83 + 9) &= ~0x4000u;
                          DC::pSurface(v278, v63[316]);
                          v83 = v278;
                        }
                        if ( v284 )
                        {
                          v189 = *(_QWORD *)(v284 + 72);
                          CurrentProcess = PsGetCurrentProcess(v83, v63);
                          MmUnmapViewOfSection(CurrentProcess, v189);
                          v83 = v278;
                        }
                        if ( v83 )
                        {
                          if ( (v270 & 0x1000) == 0 )
                          {
                            goto LABEL_395;
                          }
                          if ( HIBYTE(v283) )
                          {
                            v63 = (struct SURFACE **)v272;
                            if ( v272 )
                            {
                              if ( HIBYTE(v277) && *(_QWORD *)v83 == *(_QWORD *)v272 )
                              {
                                goto LABEL_395;
                              }
                            }
                          }
                          v191 = *((_DWORD *)v83 + 9);
                          if ( (v191 & 0x200) == 0 )
                          {
                            goto LABEL_395;
                          }
                          if ( (v191 & 0x4000) == 0 )
                          {
                            v192 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
                            if ( v192 )
                            {
                              v193 = *v192;
                              if ( v193 )
                              {
                                *(_DWORD *)(v193 + 328) &= ~1u;
                              }
                            }
                            v83 = v278;
                          }
                          v63 = (struct SURFACE **)v272;
                          if ( v272 && HIBYTE(v277) && *(_QWORD *)v83 == *(_QWORD *)v272 && !(_QWORD)v285 )
                          {
                            goto LABEL_394;
                          }
                          if ( v83 )
                          {
                            if ( HIBYTE(v283) && !v287 )
                            {
LABEL_394:
                              v194 = Gre::Base::Globals(v83);
                              GreAcquireSemaphoreSharedInternal(*((_QWORD *)v194 + 11));
                              EtwTraceGreLockAcquireSemaphoreShared(
                                (__int64)L"GreBaseGlobals.hsemDCVisRgn",
                                *((_QWORD *)v194 + 11));
                              DC::vClearRendering(v278);
                              v196 = Gre::Base::Globals(v195);
                              EtwTraceGreLockReleaseSemaphore(
                                (__int64)L"GreBaseGlobals.hsemDCVisRgn",
                                *((_QWORD *)v196 + 11));
                              GreReleaseSemaphoreInternal(*((_QWORD *)v196 + 11));
                              v83 = v278;
                            }
LABEL_395:
                            if ( v83 )
                            {
                              if ( (_BYTE)v283 )
                              {
                                *((_DWORD *)v83 + 10) &= ~2u;
                                v83 = v278;
                                LOBYTE(v283) = 0;
                              }
                              if ( v83 )
                              {
                                if ( v279 && (*((_DWORD *)v83 + 11) & 2) != 0 )
                                {
                                  XDCOBJ::RestoreAttributesHelper((XDCOBJ *)&v278);
                                  *((_DWORD *)v278 + 11) &= ~2u;
                                  v83 = v278;
                                  v279 = 0;
                                }
                                v236 = 0;
                                v197 = *(_QWORD *)v83;
                                if ( IsGlobalsOptimizationFeatureEnabled() )
                                {
                                  HmgDecrementExclusiveReferenceCountExFastOpt(
                                    v280,
                                    (__int64)v278,
                                    v281,
                                    (__int64)&v236);
                                }
                                else
                                {
                                  HmgDecrementExclusiveReferenceCountEx((__int64)v278, v281, (__int64)&v236);
                                }
                                if ( v236 )
                                {
                                  GrepDeleteDC(v197, 0x2000000LL);
                                }
                              }
                            }
                          }
                        }
                        v278 = 0LL;
                        goto LABEL_408;
                      }
                      GreUpdateSpriteDevLockEnd((struct XDCOBJ *)&v272, v270 & 0x400000);
LABEL_361:
                      v83 = v278;
                      goto LABEL_362;
                    }
                    v108 = *((_QWORD *)v251 + 11);
                    v229 = a10;
                    if ( a10 == -1 )
                    {
                      v229 = *(_DWORD *)(*((_QWORD *)v251 + 122) + 180LL);
                    }
                    v109 = *((_QWORD *)v95 + 122);
                    v110 = (Gre::Base *)*(unsigned int *)(v109 + 176);
                    v245 = *(_DWORD *)(v109 + 184);
                    v290 = *((_DWORD *)v95 + 30);
                    v244 = (int)v110;
                    if ( !v84 )
                    {
                      if ( v67 )
                      {
                        if ( (*(_DWORD *)(v67 + 24) & 0x800) == 0 )
                        {
                          goto LABEL_240;
                        }
                        v131 = *(_QWORD *)(v68 + 80);
                        if ( v131 )
                        {
                          if ( v131 != *(_QWORD *)(v68 + 72) )
                          {
                            goto LABEL_240;
                          }
                        }
                      }
                      goto LABEL_246;
                    }
                    if ( !v67 )
                    {
                      if ( (*(_DWORD *)(v84 + 24) & 0x800) == 0 )
                      {
                        goto LABEL_240;
                      }
                      v111 = *(_QWORD *)(v68 + 80);
                      if ( v111 )
                      {
                        if ( v111 != *(_QWORD *)(v68 + 72) )
                        {
                          goto LABEL_240;
                        }
                      }
                      goto LABEL_246;
                    }
                    v112 = *(_QWORD *)(v84 + 120);
                    if ( v112 == v84 )
                    {
                      v113 = *(_DWORD *)(v84 + 32);
                    }
                    else
                    {
                      v113 = *(_DWORD *)(v112 + 32);
                    }
                    v114 = *(_QWORD *)(v67 + 120);
                    if ( v114 == v67 )
                    {
                      v110 = (Gre::Base *)*(unsigned int *)(v67 + 32);
                    }
                    else
                    {
                      v110 = (Gre::Base *)*(unsigned int *)(v114 + 32);
                    }
                    if ( v113 == (_DWORD)v110 )
                    {
LABEL_246:
                      v106 = (XLATEOBJ *)((char *)Gre::Base::Globals(v110) + 6896);
                      v234 = (signed __int32 *)v106;
                      goto LABEL_247;
                    }
                    v115 = *(_DWORD *)(v84 + 56);
                    v307 = v68;
                    v303 = v108;
                    v116 = Gre::Base::Globals(v110);
                    v117 = *((_QWORD *)v116 + 5);
                    v304 = v117;
                    GreAcquireSemaphore(v117);
                    v118 = *(_QWORD *)(v84 + 120);
                    v119 = 0;
                    for ( *(_QWORD *)&v318.left = v118; ; v118 = *(_QWORD *)&v318.left )
                    {
                      if ( v118 == v84 )
                      {
                        v120 = *(_DWORD *)(v84 + 32);
                      }
                      else
                      {
                        v120 = *(_DWORD *)(v118 + 32);
                      }
                      v121 = 32LL * v115;
                      if ( *(_DWORD *)((char *)v116 + v121 + 6648) != v120 )
                      {
                        goto LABEL_232;
                      }
                      v122 = *(_QWORD *)(v67 + 120);
                      v123 = v122 == v67 ? *(_DWORD *)(v67 + 32) : *(_DWORD *)(v122 + 32);
                      if ( *(_DWORD *)((char *)v116 + v121 + 6652) != v123 )
                      {
                        goto LABEL_232;
                      }
                      v124 = XEPALOBJ::ulTime((XEPALOBJ *)&v307);
                      if ( *(_DWORD *)((char *)v116 + v125 + 6660) != v124 )
                      {
                        goto LABEL_232;
                      }
                      v126 = *(signed __int32 **)((char *)v116 + v125 + 6640);
                      v234 = v126;
                      if ( (v126[19] & 0x6000) != 0 )
                      {
                        goto LABEL_232;
                      }
                      v127 = v126[19] & 0x100;
                      if ( (v126[1] & 4) == 0 )
                      {
                        break;
                      }
                      if ( v229 == v126[6] )
                      {
                        v129 = XEPALOBJ::ulTime((XEPALOBJ *)&v303);
                        if ( *((_DWORD *)v116 + 8 * v130 + 1664) == v129 )
                        {
LABEL_226:
                          _InterlockedIncrement((volatile signed __int32 *)((char *)v116 + v125 + 6632));
                          *(_DWORD *)(v84 + 56) = v115;
                          SEMOBJ::~SEMOBJ((SEMOBJ *)&v304);
                          v106 = (XLATEOBJ *)v234;
                          goto LABEL_247;
                        }
                      }
                      if ( v127 )
                      {
                        goto LABEL_230;
                      }
LABEL_232:
                      ++v119;
                      v115 = ((_BYTE)v115 + 1) & 7;
                      if ( v119 >= 8 )
                      {
                        if ( v117 )
                        {
                          EtwTraceGreLockReleaseSemaphore((__int64)L"hsem", v117);
                          GreReleaseSemaphoreInternal(v117);
                        }
LABEL_240:
                        LODWORD(v222) = 0;
                        LODWORD(v221) = v229;
                        LODWORD(v220) = v244;
                        LODWORD(v219) = v245;
                        XlateObject = CreateXlateObject(0LL, v290, v84, v67, v108, v68, v219, v220, v221, v222);
                        v234 = XlateObject;
                        v106 = (XLATEOBJ *)XlateObject;
                        if ( XlateObject )
                        {
                          if ( v84 && v67 && !_bittest(XlateObject + 19, 9u) )
                          {
                            EXLATEOBJ::vAddToCache((Gre::Base *)&v234, v84, v67, v108, v68);
                          }
LABEL_247:
                          v19 = 1;
                        }
                        else
                        {
                          v19 = 0;
                        }
                        v95 = v238;
                        v107 = v106;
                        if ( (*((_DWORD *)v238 + 9) & 1) == 0 )
                        {
                          v316[1].x = v315.right - v291;
                          v316[1].y = v315.bottom - v237;
                        }
                        if ( v19 )
                        {
                          v105 = v251;
                          goto LABEL_252;
                        }
                        goto LABEL_325;
                      }
                    }
                    if ( !v127 )
                    {
                      goto LABEL_226;
                    }
LABEL_230:
                    if ( v245 == v126[7] && v244 == v126[8] )
                    {
                      goto LABEL_226;
                    }
                    goto LABEL_232;
                  }
                  v102 = (RECTL *)((char *)v95 + 1080);
                  v103 = *((_DWORD *)v95 + 270);
                  if ( v103 == *((_DWORD *)v95 + 272) || *((_DWORD *)v95 + 271) == *((_DWORD *)v95 + 273) )
                  {
                    *v102 = v317;
                  }
                  else
                  {
                    if ( v99 < v103 )
                    {
                      v102->left = v99;
                      v95 = v238;
                      v100 = v317.right;
                      v101 = v317.top;
                    }
                    if ( v101 < v102->top )
                    {
                      v102->top = v101;
                      v95 = v238;
                      v100 = v317.right;
                    }
                    if ( v100 > v102->right )
                    {
                      v102->right = v100;
                      v95 = v238;
                    }
                    if ( v317.bottom <= v102->bottom )
                    {
                      goto LABEL_190;
                    }
                    v102->bottom = v317.bottom;
                  }
                  v95 = v238;
LABEL_190:
                  v298 = *((_QWORD *)v95 + 148);
                  if ( v298 )
                  {
                    RGNMEMOBJ::RGNMEMOBJ((__int64)&v232);
                    RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v232);
                    RGNMEMOBJ::RGNMEMOBJ((__int64)&v243);
                    RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v243);
                    if ( v232 )
                    {
                      if ( v243 )
                      {
                        RGNOBJ::vSet((__int64)&v243, (__int64)&v317);
                        LOBYTE(v104) = 14;
                        if ( (unsigned int)RGNOBJ::bMerge((__int64)&v232, (__int64)&v298, (__int64)&v243, v104) )
                        {
                          RGNOBJ::vSwap((__int64)&v298, (__int64)&v232);
                          *((_QWORD *)v238 + 148) = v298;
                        }
                      }
                    }
                    RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v243);
                    RGNOBJ::vDeleteRGNOBJ((__int64)&v243);
                    RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v232);
                    RGNOBJ::vDeleteRGNOBJ((__int64)&v232);
                    v95 = v238;
                  }
                  goto LABEL_196;
                }
                v260 = (CLIPOBJ *)((char *)v238 + 1768);
                v96 = XDCOBJ::prgnEffRao(&v238);
                XCLIPOBJ::vSetup((__int64)v95 + 1768, (__int64)v96, (__int64)&v315, 2LL);
                v315 = *(RECTL *)((char *)v95 + 1772);
                if ( !ERECTL::bEmpty((ERECTL *)&v315) )
                {
                  v95 = v238;
                  goto LABEL_176;
                }
LABEL_332:
                v19 = 1;
                goto LABEL_148;
              }
              v80 = UserScreenAccessCheck(v77, v63, v76);
            }
            if ( !v80 )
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
          v19 = GreStretchBlt(v232, left, top, a4, v229, v233, a7, v46, a4, v229, v22, a10);
        }
LABEL_479:
        if ( v235 )
        {
          DC::dwSetLayout((__int64)v238, 0xFFFFFFFFLL, v247);
        }
        goto LABEL_481;
      }
      if ( v241 )
      {
LABEL_37:
        *((_DWORD *)v31 + 11) |= 2u;
        v31 = v238;
        v239 = 1;
        goto LABEL_38;
      }
      v34 = XDCOBJ::GetUserAttr((__int64)&v238);
      if ( !v34 || (unsigned int)DC::SaveAttributes((__int64)v238, v34) )
      {
        v31 = v238;
        goto LABEL_37;
      }
LABEL_24:
      _InterlockedDecrement((volatile signed __int32 *)v238 + 3);
      v238 = 0LL;
      goto LABEL_482;
    }
    *((_DWORD *)v31 + 528) = 0;
LABEL_30:
    v31 = v238;
    goto LABEL_31;
  }
  if ( (*(_DWORD *)(*((_QWORD *)v31 + 6) + 40LL) & 0x8000) != 0 )
  {
    v32 = *((_DWORD *)v31 + 528);
    if ( v32 != ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
    {
      v31 = v238;
      goto LABEL_21;
    }
    goto LABEL_30;
  }
LABEL_21:
  _InterlockedDecrement((volatile signed __int32 *)v31 + 3);
  v238 = 0LL;
LABEL_482:
  DCOBJ::~DCOBJ((DCOBJ *)&v238);
  NtGdiBitBltInternal_::_2_::ScreenAccessState::_ScreenAccessState(&v227);
  return v19;
}
