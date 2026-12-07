/*
 * XREFs of NtGdiAlphaBlend
 * Callers:
 *     ?DrawMenuItemCheckMark@@YAHPEAUHDC__@@PEAUtagITEM@@H@Z
 *     BltIcon
 *     xxxRealDrawMenuItem
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0XDCOBJ@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1DEVLOCKBLTOBJ@@QEAA@XZ
 *     ??1EXLATEOBJ@@QEAA@XZ
 *     ??1SEMOBJ@@QEAA@XZ
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z
 *     ??XERECTL@@QEAAAEAV0@AEBU_RECTL@@@Z
 *     ?bDpiScaledSurface@DC@@QEBAHXZ
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bFullScreen@XDCOBJ@@QEAAHXZ
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@0H@Z
 *     ?bOffsetSubtract@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?bRedirHooked@XDCOBJ@@QEAAHXZ
 *     ?bSpDwmValidateSurface@@YAHAEAVXDCOBJ@@HHHH@Z
 *     ?CreateXlateObject@@YAPEAVXLATE@@PEAXJVXEPALOBJ@@111KKKK@Z
 *     ?prgnVisSnap@DC@@QEBAPEAVREGION@@XZ
 *     ?ulTime@XEPALOBJ@@QEAAKXZ
 *     ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vAccumulateTight@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     ?vAddToCache@EXLATEOBJ@@QEAAXVXEPALOBJ@@000@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     bCvtPts1
 *     EngCopyBits
 *     EngPlgBlt
 *     GreStretchBltInternal
 */

__int64 __fastcall NtGdiAlphaBlend(
        Gre::Base *a1,
        LONG a2,
        LONG a3,
        int a4,
        int a5,
        POINTL a6,
        LONG a7,
        LONG a8,
        int a9,
        int a10,
        int a11)
{
  struct Gre::Base::SESSION_GLOBALS *v14; // rax
  char *v15; // r9
  int v16; // edi
  __int64 v17; // rcx
  int v18; // r8d
  float v19; // xmm4_4
  LONG left; // edx
  LONG top; // r11d
  LONG right; // eax
  LONG bottom; // r10d
  int v24; // edx
  int v25; // edi
  int v26; // ecx
  __int64 v27; // rbx
  int v28; // r8d
  int v29; // esi
  __int32 v30; // eax
  __int32 v31; // eax
  int v32; // r8d
  int v33; // r10d
  int v34; // ecx
  int v35; // r11d
  int v36; // r9d
  __int64 v37; // r8
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rax
  int v41; // r8d
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  DC *v45; // r14
  __int64 v46; // r15
  __int64 v47; // r12
  __int64 v48; // r13
  __int64 v49; // rdi
  int v50; // eax
  int v51; // eax
  int v52; // eax
  int v53; // eax
  __int64 v54; // rax
  int v55; // ecx
  _DWORD *v56; // rcx
  ULONG v57; // ecx
  __int64 v58; // rcx
  int v59; // r10d
  __int64 v60; // r11
  __int64 v61; // rdi
  __int64 v62; // r10
  __int64 v63; // rcx
  __int64 v64; // r15
  __int64 v65; // rdx
  int v66; // r11d
  int v67; // edx
  LONG v68; // r9d
  LONG v69; // edi
  LONG v70; // r8d
  bool v71; // zf
  _DWORD *v72; // rax
  int v73; // ecx
  LONG v74; // edx
  int v75; // edi
  __int64 v76; // rax
  char v77; // di
  __int64 v78; // rdi
  __int64 v79; // r14
  __int64 v80; // r15
  unsigned int *v81; // rax
  Gre::Base *v82; // rcx
  int v83; // esi
  __int64 v84; // rax
  Gre::Base *v85; // r8
  __int64 v86; // rdx
  int v87; // r11d
  int v88; // eax
  __int64 v89; // rax
  int v90; // r8d
  __int64 v91; // rax
  int v92; // edx
  __int64 v93; // rax
  __int64 v94; // rcx
  int v95; // r10d
  __int64 pulXlate; // rsi
  HDC v97; // rax
  int v98; // eax
  int v99; // eax
  unsigned int v100; // r9d
  __int64 v101; // rdx
  __int64 v102; // r11
  int v103; // eax
  __int64 v104; // rdx
  unsigned int v105; // r9d
  __int64 v106; // r11
  Gre::Base *v107; // rdx
  int v108; // r10d
  XLATEOBJ *v109; // r9
  int v110; // eax
  int v111; // esi
  signed __int32 *XlateObject; // rax
  int v113; // edx
  __int64 v114; // rcx
  unsigned __int64 v115; // rcx
  int v116; // r12d
  Gre::Base *v117; // r9
  int v118; // esi
  __int64 v119; // rax
  struct Gre::Base::SESSION_GLOBALS *v120; // rax
  int v121; // esi
  Gre::Base *v122; // rdx
  struct Gre::Base::SESSION_GLOBALS *v123; // rax
  __int64 v124; // rcx
  int v125; // r8d
  __int64 v126; // rax
  XLATEOBJ *v127; // r12
  int v128; // eax
  __int64 v129; // r14
  Gre::Base *v130; // rcx
  int v131; // edi
  Gre::Base *v132; // r8
  __int64 v133; // rax
  struct Gre::Base::SESSION_GLOBALS *v134; // rax
  int v135; // r10d
  Gre::Base *v136; // r13
  __int64 v137; // rcx
  int v138; // edx
  int v139; // r9d
  int v140; // r11d
  Gre::Base *v141; // rcx
  int v142; // edx
  int v143; // r8d
  __int64 v144; // rsi
  Gre::Base *v145; // r10
  __int64 v146; // rax
  int v147; // r9d
  int v148; // edi
  struct Gre::Base::SESSION_GLOBALS *v149; // rax
  Gre::Base *v150; // rsi
  Gre::Base *v151; // r14
  int v152; // eax
  DC *v153; // rdx
  __int64 v154; // r10
  struct REGION *v155; // r10
  __int64 v156; // rax
  int v157; // edx
  __int64 v158; // rax
  __int64 v159; // rsi
  __int64 v160; // rcx
  int v161; // eax
  __int64 v162; // rdx
  int v163; // eax
  int v164; // eax
  __int64 v165; // rdx
  __int64 v166; // r10
  int v167; // eax
  __int64 v168; // rdx
  __int64 v169; // r10
  Gre::Base *v170; // rdx
  int v171; // r10d
  int v172; // eax
  int v173; // r8d
  Gre::Base *v174; // rsi
  __int64 v175; // rax
  __int64 v176; // rax
  int v177; // edx
  __int64 v178; // rax
  struct Gre::Base::SESSION_GLOBALS *v179; // rax
  __int64 v180; // rcx
  __int64 v181; // rdi
  __int64 v182; // rax
  int v183; // eax
  int v184; // eax
  __int64 v185; // rdx
  __int64 v186; // r11
  int v187; // eax
  __int64 v188; // rdx
  __int64 v189; // r11
  Gre::Base *v190; // rdx
  int v191; // r10d
  struct Gre::Base::SESSION_GLOBALS *v192; // r9
  int v193; // eax
  __int64 v194; // rcx
  Gre::Base *v195; // rdi
  signed __int32 *v196; // rax
  int v197; // eax
  __int64 v198; // rcx
  __int64 v199; // rax
  __int64 v200; // rax
  int v201; // edx
  __int64 v202; // rax
  __int64 v203; // rdi
  __int64 v204; // rcx
  int v205; // eax
  __int64 v206; // rdx
  int v207; // eax
  int v208; // eax
  int v209; // r9d
  __int64 v210; // rdx
  int v211; // eax
  __int64 v212; // rdx
  int v213; // r9d
  Gre::Base *v214; // rdx
  int v215; // r11d
  int v216; // eax
  int v217; // r9d
  Gre::Base *v218; // rdi
  struct ECLIPOBJ *v219; // rdx
  __int64 v220; // r15
  int v221; // eax
  __int64 *v222; // rax
  BOOL (__stdcall *v223)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // rax
  int v224; // edx
  struct Gre::Base::SESSION_GLOBALS *v225; // rdi
  __int64 *v226; // r14
  int v227; // r9d
  __int64 *v228; // rax
  LONG v229; // edi
  ULONG v230; // ecx
  SURFOBJ *v231; // rcx
  __int64 v232; // r10
  LONG v233; // r8d
  _DWORD *v234; // rdx
  _DWORD *v235; // r9
  _DWORD *v236; // rcx
  _DWORD *v237; // rdi
  LONG v238; // eax
  Gre::Base *v239; // rcx
  struct Gre::Base::SESSION_GLOBALS *v240; // rax
  _DWORD *v241; // r8
  unsigned __int64 v242; // rdx
  SURFOBJ *v243; // rdx
  SURFOBJ *v244; // rcx
  int inited; // eax
  Gre::Base *v246; // rcx
  struct Gre::Base::SESSION_GLOBALS *v247; // rax
  __int64 v248; // r12
  DC *v249; // rdi
  ULONG v250; // ecx
  BOOL (__stdcall *v251)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, BLENDOBJ *); // rax
  int v253; // ebx
  RECTL *prclDest; // [rsp+20h] [rbp-E0h]
  RECTL *prclDesta; // [rsp+20h] [rbp-E0h]
  POINTL *pptlBrushOrg; // [rsp+30h] [rbp-D0h]
  POINTFIX *pptfx; // [rsp+38h] [rbp-C8h]
  POINTFIX *pptfxa; // [rsp+38h] [rbp-C8h]
  RECTL *prcl; // [rsp+40h] [rbp-C0h]
  RECTL *prcla; // [rsp+40h] [rbp-C0h]
  POINTL *pptl; // [rsp+48h] [rbp-B8h]
  POINTL *pptla; // [rsp+48h] [rbp-B8h]
  __int64 iMode; // [rsp+50h] [rbp-B0h]
  __int64 iModea; // [rsp+50h] [rbp-B0h]
  unsigned int v266; // [rsp+70h] [rbp-90h]
  int v267; // [rsp+70h] [rbp-90h]
  int v268; // [rsp+70h] [rbp-90h]
  int v269; // [rsp+70h] [rbp-90h]
  int v270; // [rsp+70h] [rbp-90h]
  int v271; // [rsp+70h] [rbp-90h]
  unsigned int v273; // [rsp+74h] [rbp-8Ch]
  int v274; // [rsp+74h] [rbp-8Ch]
  int v275; // [rsp+74h] [rbp-8Ch]
  int v276; // [rsp+74h] [rbp-8Ch]
  int v277; // [rsp+74h] [rbp-8Ch]
  int DIB; // [rsp+74h] [rbp-8Ch]
  unsigned int v280; // [rsp+78h] [rbp-88h]
  int v281; // [rsp+78h] [rbp-88h]
  int v282; // [rsp+78h] [rbp-88h]
  unsigned int v283; // [rsp+78h] [rbp-88h]
  unsigned int v284; // [rsp+7Ch] [rbp-84h]
  int v285; // [rsp+7Ch] [rbp-84h]
  int v286; // [rsp+7Ch] [rbp-84h]
  int v287; // [rsp+7Ch] [rbp-84h]
  int v288; // [rsp+7Ch] [rbp-84h]
  int v289; // [rsp+80h] [rbp-80h]
  int v290; // [rsp+80h] [rbp-80h]
  int v291; // [rsp+80h] [rbp-80h]
  Gre::Base *v292; // [rsp+88h] [rbp-78h]
  int v293; // [rsp+90h] [rbp-70h]
  int v294; // [rsp+90h] [rbp-70h]
  int v295; // [rsp+90h] [rbp-70h]
  unsigned int v296; // [rsp+90h] [rbp-70h]
  unsigned int v297; // [rsp+90h] [rbp-70h]
  int v298; // [rsp+94h] [rbp-6Ch]
  int v299; // [rsp+94h] [rbp-6Ch]
  int v300; // [rsp+94h] [rbp-6Ch]
  int v301; // [rsp+94h] [rbp-6Ch]
  HDC v303; // [rsp+98h] [rbp-68h]
  HDC v304; // [rsp+98h] [rbp-68h]
  HDC v305; // [rsp+98h] [rbp-68h]
  HDC v306; // [rsp+98h] [rbp-68h]
  int v307; // [rsp+A0h] [rbp-60h]
  char v308; // [rsp+A4h] [rbp-5Ch]
  int v309; // [rsp+A8h] [rbp-58h]
  int v310; // [rsp+A8h] [rbp-58h]
  int v311; // [rsp+A8h] [rbp-58h]
  int v312; // [rsp+B0h] [rbp-50h]
  struct Gre::Base::SESSION_GLOBALS *v313; // [rsp+B0h] [rbp-50h]
  int v314; // [rsp+B0h] [rbp-50h]
  int v315; // [rsp+B0h] [rbp-50h]
  XLATEOBJ *pxlo; // [rsp+B8h] [rbp-48h]
  XLATEOBJ *pxloa; // [rsp+B8h] [rbp-48h]
  XLATEOBJ *pxlob; // [rsp+B8h] [rbp-48h]
  XLATEOBJ *v319; // [rsp+C0h] [rbp-40h] BYREF
  Gre::Base *v320; // [rsp+C8h] [rbp-38h] BYREF
  Gre::Base *v321; // [rsp+D0h] [rbp-30h] BYREF
  Gre::Base *v322; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v323; // [rsp+E0h] [rbp-20h]
  __int64 v324; // [rsp+E8h] [rbp-18h]
  __int64 v325; // [rsp+F0h] [rbp-10h]
  POINTL pptlSrc; // [rsp+F8h] [rbp-8h] BYREF
  int v327; // [rsp+100h] [rbp+0h]
  Gre::Base *v328; // [rsp+108h] [rbp+8h] BYREF
  struct Gre::Base::SESSION_GLOBALS *v329; // [rsp+110h] [rbp+10h]
  __int64 v330; // [rsp+118h] [rbp+18h]
  __int64 v331; // [rsp+120h] [rbp+20h] BYREF
  char v332; // [rsp+128h] [rbp+28h]
  int v333; // [rsp+12Ch] [rbp+2Ch]
  char *v334; // [rsp+130h] [rbp+30h] BYREF
  int v335; // [rsp+138h] [rbp+38h]
  int v336; // [rsp+13Ch] [rbp+3Ch]
  __int64 v337; // [rsp+140h] [rbp+40h]
  __int64 v338; // [rsp+148h] [rbp+48h] BYREF
  __int64 v339; // [rsp+150h] [rbp+50h] BYREF
  char v340; // [rsp+158h] [rbp+58h]
  int v341; // [rsp+15Ch] [rbp+5Ch]
  __int64 v342; // [rsp+160h] [rbp+60h] BYREF
  char v343; // [rsp+168h] [rbp+68h]
  int v344; // [rsp+16Ch] [rbp+6Ch]
  __int64 v345; // [rsp+170h] [rbp+70h]
  Gre::Base *v346; // [rsp+178h] [rbp+78h] BYREF
  _QWORD v347[8]; // [rsp+180h] [rbp+80h] BYREF
  __int64 v348; // [rsp+1C0h] [rbp+C0h] BYREF
  int v349; // [rsp+1C8h] [rbp+C8h]
  int v350; // [rsp+1CCh] [rbp+CCh]
  DC *v351[8]; // [rsp+1D0h] [rbp+D0h] BYREF
  __int64 v352; // [rsp+210h] [rbp+110h]
  RECTL v353; // [rsp+220h] [rbp+120h] BYREF
  __int64 v354; // [rsp+230h] [rbp+130h]
  __int64 v355; // [rsp+238h] [rbp+138h]
  __m128i v356; // [rsp+240h] [rbp+140h] BYREF
  __int64 v357; // [rsp+250h] [rbp+150h] BYREF
  __int64 v358; // [rsp+258h] [rbp+158h] BYREF
  __int64 v359; // [rsp+260h] [rbp+160h] BYREF
  __int64 v360; // [rsp+268h] [rbp+168h] BYREF
  __int64 v361; // [rsp+270h] [rbp+170h] BYREF
  __int64 v362; // [rsp+278h] [rbp+178h] BYREF
  __int64 v363; // [rsp+280h] [rbp+180h] BYREF
  __int64 v364; // [rsp+288h] [rbp+188h] BYREF
  __int64 v365; // [rsp+290h] [rbp+190h] BYREF
  __int64 v366; // [rsp+298h] [rbp+198h]
  __int64 v367; // [rsp+2A0h] [rbp+1A0h] BYREF
  _DWORD *v368; // [rsp+2A8h] [rbp+1A8h]
  __int64 v369; // [rsp+2B0h] [rbp+1B0h] BYREF
  __int64 v370; // [rsp+2B8h] [rbp+1B8h] BYREF
  _DWORD v371[4]; // [rsp+2C0h] [rbp+1C0h] BYREF
  __int64 v372; // [rsp+2D0h] [rbp+1D0h]
  __int64 v373; // [rsp+2D8h] [rbp+1D8h]
  _DWORD v374[4]; // [rsp+2E0h] [rbp+1E0h] BYREF
  __int64 v375; // [rsp+2F0h] [rbp+1F0h]
  __int64 v376; // [rsp+2F8h] [rbp+1F8h]
  _DWORD v377[2]; // [rsp+300h] [rbp+200h] BYREF
  XLATEOBJ *v378; // [rsp+308h] [rbp+208h]
  Gre::Base *v379; // [rsp+310h] [rbp+210h]
  Gre::Base *v380; // [rsp+318h] [rbp+218h]
  _OWORD v381[2]; // [rsp+320h] [rbp+220h] BYREF
  __int64 v382; // [rsp+340h] [rbp+240h]
  __int64 v383; // [rsp+348h] [rbp+248h]
  char v384; // [rsp+350h] [rbp+250h]
  int v385; // [rsp+354h] [rbp+254h]
  int v386; // [rsp+378h] [rbp+278h]
  __int128 v387; // [rsp+380h] [rbp+280h]
  int v388; // [rsp+390h] [rbp+290h]
  __int64 v389[4]; // [rsp+398h] [rbp+298h] BYREF
  __int128 v390; // [rsp+3B8h] [rbp+2B8h] BYREF
  __int16 v391; // [rsp+3D8h] [rbp+2D8h]
  __int64 v392[4]; // [rsp+3E0h] [rbp+2E0h] BYREF
  __int128 v393; // [rsp+400h] [rbp+300h] BYREF
  __int16 v394; // [rsp+420h] [rbp+320h]
  __int64 v395; // [rsp+428h] [rbp+328h]
  __int128 v396; // [rsp+430h] [rbp+330h]
  __int64 v397; // [rsp+440h] [rbp+340h]
  __int64 v398; // [rsp+448h] [rbp+348h]
  __int64 v399; // [rsp+450h] [rbp+350h]
  __int64 v400; // [rsp+458h] [rbp+358h]
  RECTL v401; // [rsp+460h] [rbp+360h] BYREF
  __m128i v402; // [rsp+470h] [rbp+370h] BYREF
  __int64 v403; // [rsp+480h] [rbp+380h] BYREF
  int v404; // [rsp+488h] [rbp+388h]
  int v405; // [rsp+48Ch] [rbp+38Ch]
  _BYTE v406[4]; // [rsp+490h] [rbp+390h] BYREF
  int v407; // [rsp+494h] [rbp+394h]
  int v408; // [rsp+498h] [rbp+398h]
  int v409; // [rsp+49Ch] [rbp+39Ch]
  int v410; // [rsp+4A0h] [rbp+3A0h]
  __int64 v411; // [rsp+4C8h] [rbp+3C8h]
  __int64 v412; // [rsp+4E0h] [rbp+3E0h]
  int v413; // [rsp+4E8h] [rbp+3E8h]
  int v414; // [rsp+510h] [rbp+410h]
  __int64 v415; // [rsp+520h] [rbp+420h]
  int v416; // [rsp+530h] [rbp+430h] BYREF
  int v417; // [rsp+534h] [rbp+434h]
  int v418; // [rsp+538h] [rbp+438h]
  int v419; // [rsp+53Ch] [rbp+43Ch]
  int v420; // [rsp+540h] [rbp+440h]
  int v421; // [rsp+544h] [rbp+444h]
  int v422; // [rsp+548h] [rbp+448h]
  int v423; // [rsp+54Ch] [rbp+44Ch]
  POINTFIX v424; // [rsp+550h] [rbp+450h] BYREF
  HDC v425; // [rsp+558h] [rbp+458h]
  HDC v426; // [rsp+560h] [rbp+460h]

  pptlSrc = a6;
  v14 = Gre::Base::Globals(a1);
  v329 = v14;
  if ( (_BYTE)a11 || (a11 & 0xFE000000) != 0 )
  {
    goto LABEL_467;
  }
  if ( !a9 || !a10 )
  {
    return 1LL;
  }
  if ( a4 < 0 || a5 < 0 || a9 < 0 || a10 < 0 )
  {
LABEL_467:
    EngSetLastError(0x57u);
    return 0LL;
  }
  v327 = BYTE1(a11) & 0x80;
  BYTE1(a11) &= ~0x80u;
  DCOBJ::DCOBJ((DCOBJ *)v351, (__int64)a1, v14);
  if ( !v351[0] || (*((_DWORD *)v351[0] + 9) & 0x10000) != 0 )
  {
    EngSetLastError(6u);
    DCOBJ::~DCOBJ((DCOBJ *)v351);
    return 0LL;
  }
  DCOBJ::DCOBJ((DCOBJ *)v347, *(_QWORD *)&pptlSrc, v329);
  if ( !v347[0] )
  {
    goto LABEL_464;
  }
  bSpDwmValidateSurface((struct XDCOBJ *)v347, a7, a8, a9, a10);
  bSpDwmValidateSurface((struct XDCOBJ *)v351, a2, a3, a4, a5);
  v335 = *(_DWORD *)(*((_QWORD *)v351[0] + 122) + 208LL);
  v336 = *(_DWORD *)(*((_QWORD *)v351[0] + 122) + 108LL) & 1;
  if ( (*(_DWORD *)(*((_QWORD *)v351[0] + 122) + 340LL) & 0x1E000) != 0 )
  {
    EXFORMOBJ::vInit((__int64)&v334, (__int64)v351, 516LL, 0LL);
    v15 = v334;
  }
  else
  {
    v15 = (char *)v351[0] + 320;
    v334 = (char *)v351[0] + 320;
  }
  v349 = *(_DWORD *)(*(_QWORD *)(v347[0] + 976LL) + 208LL);
  v16 = *(_DWORD *)(*(_QWORD *)(v347[0] + 976LL) + 108LL) & 1;
  v350 = v16;
  if ( (*(_DWORD *)(*(_QWORD *)(v347[0] + 976LL) + 340LL) & 0x1E000) != 0 )
  {
    EXFORMOBJ::vInit((__int64)&v348, (__int64)v347, 516LL, 0LL);
    v15 = v334;
    v17 = v348;
    v16 = v350;
  }
  else
  {
    v17 = v347[0] + 320LL;
    v348 = v347[0] + 320LL;
  }
  v18 = *(_DWORD *)(v17 + 32);
  if ( (v18 & 1) == 0 || (v19 = 0.0, !v16) && (*(float *)v17 < 0.0 || *(float *)(v17 + 12) < 0.0) )
  {
LABEL_464:
    LODWORD(v27) = 0;
    EngSetLastError(0x57u);
    goto LABEL_465;
  }
  left = a7;
  v401.left = a7;
  top = a8;
  right = a9 + a7;
  v401.top = a8;
  bottom = a10 + a8;
  v401.right = a9 + a7;
  v401.bottom = a10 + a8;
  if ( (v18 & 0x43) != 0x43 )
  {
    bCvtPts1(v17, &v401.left, 2LL);
    v15 = v334;
    bottom = v401.bottom;
    right = v401.right;
    top = v401.top;
    left = v401.left;
    v16 = v350;
  }
  if ( v16 )
  {
    ++left;
    ++right;
    v401.left = left;
    v401.right = right;
  }
  if ( left > right )
  {
    v401.left = right;
    v401.right = left;
  }
  if ( top > bottom )
  {
    v401.top = bottom;
    v401.bottom = top;
  }
  if ( (*((_DWORD *)v15 + 8) & 1) != 0 && (v336 || v19 <= *(float *)v15 && v19 <= *((float *)v15 + 3)) )
  {
    v24 = a2;
    v25 = a2 + a4;
    v402.m128i_i64[0] = __PAIR64__(a3, a2);
    v26 = a3 + a5;
    v402.m128i_i32[2] = a2 + a4;
    v402.m128i_i32[3] = a3 + a5;
    v27 = 0LL;
    v28 = a3;
    if ( (v15[32] & 0x43) != 0x43 )
    {
      bCvtPts1((__int64)v15, v402.m128i_i32, 2LL);
      v26 = v402.m128i_i32[3];
      v28 = v402.m128i_i32[1];
      v24 = v402.m128i_i32[0];
      v25 = v402.m128i_i32[2];
    }
    v29 = 0;
    if ( v336 )
    {
      ++v24;
      ++v25;
      v402.m128i_i32[0] = v24;
      v402.m128i_i32[2] = v25;
    }
    if ( v24 > v25 )
    {
      v30 = v24;
      v24 = v25;
      v402.m128i_i32[0] = v25;
      v25 = v30;
      v402.m128i_i32[2] = v30;
    }
    if ( v28 > v26 )
    {
      v31 = v28;
      v402.m128i_i32[1] = v26;
      v28 = v26;
      v402.m128i_i32[3] = v31;
      v26 = v31;
    }
    goto LABEL_50;
  }
  v424.x = a2;
  LODWORD(v425) = a2 + a4;
  v424.y = a3;
  v29 = 1;
  HIDWORD(v425) = a3;
  LODWORD(v426) = a2;
  HIDWORD(v426) = a3 + a5;
  EXFORMOBJ::bXform((__int64)&v334, (__int64)&v424, (__int64)&v416, 3LL);
  v32 = v418;
  v33 = v416;
  if ( (*((_DWORD *)v334 + 8) & 1) != 0 )
  {
    if ( v416 > v418 )
    {
      v33 = v416 + 16;
      v32 = v418 + 16;
      v420 += 16;
      v416 += 16;
      v418 += 16;
    }
    v35 = v417;
    v34 = v421;
    if ( v417 > v421 )
    {
      v35 = v417 + 16;
      v36 = v419 + 16;
      v417 += 16;
      v34 = v421 + 16;
      v419 += 16;
      v421 += 16;
      goto LABEL_45;
    }
  }
  else
  {
    v34 = v421;
    v35 = v417;
  }
  v36 = v419;
LABEL_45:
  v27 = 0LL;
  v422 = v32 + v420 - v33;
  v423 = v34 + v36 - v35;
  v37 = (v32 > v33) ^ (unsigned int)(v32 <= v422);
  v38 = (v36 > v35) ^ (unsigned int)(v36 <= v423);
  if ( *(&v416 + 2 * v37) > *(&v416 + 2 * ((unsigned int)v37 ^ 3LL)) )
  {
    v37 = (unsigned int)v37 ^ 3;
  }
  if ( *(&v417 + 2 * v38) > *(&v417 + 2 * ((unsigned int)v38 ^ 3LL)) )
  {
    LODWORD(v38) = v38 ^ 3;
  }
  v39 = (unsigned int)v38;
  v40 = (unsigned int)v37 ^ 3LL;
  v24 = (*(&v416 + 2 * v37) + 15) >> 4;
  v41 = *(&v417 + 2 * v39);
  v402.m128i_i32[0] = v24;
  v28 = (v41 + 15) >> 4;
  v25 = (*(&v416 + 2 * v40) + 15) >> 4;
  v26 = (*(&v417 + 2 * (v39 ^ 3)) + 15) >> 4;
  v402.m128i_i32[1] = v28;
  v402.m128i_i64[1] = __PAIR64__(v26, v25);
LABEL_50:
  if ( v24 == v25 || v28 == v26 )
  {
    LODWORD(v27) = 1;
    goto LABEL_465;
  }
  if ( (*((_DWORD *)v351[0] + 9) & 0xE0) != 0 )
  {
    XDCOBJ::vAccumulate((XDCOBJ *)v351, (struct ERECTL *)&v402);
  }
  v383 = 0LL;
  v384 = 0;
  v385 = 0;
  v386 = 0;
  XDCOBJ::XDCOBJ((XDCOBJ *)v389);
  UnexpectedThreadTerminationHandler<DLODCOBJ>::UnexpectedThreadTerminationHandler<DLODCOBJ>(&v390);
  v391 = 256;
  XDCOBJ::XDCOBJ((XDCOBJ *)v392);
  UnexpectedThreadTerminationHandler<DLODCOBJ>::UnexpectedThreadTerminationHandler<DLODCOBJ>(&v393);
  v394 = 256;
  memset(v381, 0, sizeof(v381));
  v387 = 0LL;
  v396 = 0LL;
  v382 = 0LL;
  v388 = 0;
  v395 = 0LL;
  v397 = 0LL;
  v400 = 0LL;
  v398 = 0LL;
  v399 = 0LL;
  v389[0] = 0LL;
  v392[0] = 0LL;
  if ( !(unsigned int)DEVLOCKBLTOBJ::bLock((DEVLOCKBLTOBJ *)v381, (struct XDCOBJ *)v351, (struct XDCOBJ *)v347) )
  {
    v253 = XDCOBJ::bFullScreen((XDCOBJ *)v347);
    LODWORD(v27) = XDCOBJ::bFullScreen((XDCOBJ *)v351) | v253;
    DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v381);
    goto LABEL_465;
  }
  v45 = v351[0];
  v46 = *((_QWORD *)v351[0] + 62);
  v337 = v46;
  if ( !v46
    || (v47 = *(_QWORD *)(v46 + 128),
        v48 = *((_QWORD *)v351[0] + 11),
        v352 = v47,
        v49 = *(_QWORD *)(v347[0] + 496LL),
        v323 = v48,
        (v324 = v49) == 0) )
  {
    LODWORD(v27) = 1;
    DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v381);
    goto LABEL_465;
  }
  if ( *(_DWORD *)(v49 + 656) )
  {
    if ( ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) != *(_DWORD *)(v49 + 656) )
    {
      goto LABEL_460;
    }
    v45 = v351[0];
  }
  v50 = *(_DWORD *)(v49 + 112);
  if ( (v50 & 0x800) != 0 )
  {
    v51 = UserSurfaceAccessCheck(*(_QWORD *)(v49 + 648));
  }
  else
  {
    if ( (v50 & 0x10000000) == 0 )
    {
      goto LABEL_70;
    }
    v51 = UserScreenAccessCheck(v43, v42, v44);
  }
  if ( !v51 )
  {
    goto LABEL_460;
  }
  v45 = v351[0];
LABEL_70:
  if ( ((*(_DWORD *)(v46 + 116) & 8) != 0 || *(_QWORD *)(v46 + 224))
    && _bittest16((const signed __int16 *)(v46 + 102), 9u) )
  {
    goto LABEL_460;
  }
  v52 = *(_DWORD *)(v46 + 112);
  if ( (v52 & 0x800) != 0 )
  {
    v53 = UserSurfaceAccessCheck(*(_QWORD *)(v46 + 648));
    goto LABEL_77;
  }
  if ( (v52 & 0x10000000) != 0 )
  {
    v53 = UserScreenAccessCheck(v43, v42, v44);
LABEL_77:
    if ( v53 )
    {
      v45 = v351[0];
      goto LABEL_79;
    }
LABEL_460:
    EngSetLastError(6u);
    DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v381);
    goto LABEL_465;
  }
LABEL_79:
  v308 = HIBYTE(a11) & 1;
  if ( (a11 & 0x1000000) != 0 )
  {
    v54 = *(_QWORD *)(v49 + 128);
    if ( *(_DWORD *)(v49 + 96) != 6
      || !v54
      || (v55 = *(_DWORD *)(v54 + 24), (v55 & 8) == 0)
      && ((v55 & 2) == 0 || (v56 = *(_DWORD **)(v54 + 112), *v56 != 16711680) || v56[1] != 65280 || v56[2] != 255) )
    {
      v57 = 87;
LABEL_88:
      EngSetLastError(v57);
      goto LABEL_89;
    }
  }
  v58 = *((_DWORD *)v45 + 10) & 1;
  v59 = _mm_cvtsi128_si32(v402);
  v356 = v402;
  v60 = *((int *)v45 + 2 * v58 + 254);
  v402.m128i_i32[0] = v59;
  if ( (unsigned __int64)(v60 + v59 + 0x80000000LL) > 0xFFFFFFFF )
  {
    goto LABEL_459;
  }
  if ( (unsigned __int64)(v60 + v402.m128i_i32[2] + 0x80000000LL) > 0xFFFFFFFF )
  {
    goto LABEL_459;
  }
  v61 = *((int *)v45 + 2 * v58 + 255);
  if ( (unsigned __int64)(v61 + v402.m128i_i32[1] + 0x80000000LL) > 0xFFFFFFFF )
  {
    goto LABEL_459;
  }
  if ( (unsigned __int64)(v61 + v402.m128i_i32[3] + 0x80000000LL) > 0xFFFFFFFF )
  {
    goto LABEL_459;
  }
  v402.m128i_i32[0] = v60 + v59;
  v62 = v347[0];
  v402.m128i_i32[2] += *((_DWORD *)v45 + 2 * v58 + 254);
  v402.m128i_i32[1] += *((_DWORD *)v45 + 2 * v58 + 255);
  v402.m128i_i32[3] += *((_DWORD *)v45 + 2 * v58 + 255);
  v63 = *(_DWORD *)(v347[0] + 40LL) & 1;
  v64 = *(int *)(v347[0] + 8 * v63 + 1016);
  if ( (unsigned __int64)(v64 + v401.left + 0x80000000LL) > 0xFFFFFFFF
    || (unsigned __int64)(v64 + v401.right + 0x80000000LL) > 0xFFFFFFFF
    || (v65 = *(int *)(v347[0] + 8 * v63 + 1020), (unsigned __int64)(v65 + v401.top + 0x80000000LL) > 0xFFFFFFFF)
    || (unsigned __int64)(v65 + v401.bottom + 0x80000000LL) > 0xFFFFFFFF )
  {
LABEL_459:
    v57 = 534;
    goto LABEL_88;
  }
  v66 = v64 + v401.left;
  v67 = v29;
  v401.left += v64;
  v68 = *(_DWORD *)(v347[0] + 8 * v63 + 1016) + v401.right;
  v401.right = v68;
  v69 = *(_DWORD *)(v347[0] + 8 * v63 + 1020) + v401.top;
  v401.top = v69;
  v70 = *(_DWORD *)(v347[0] + 8 * v63 + 1020) + v401.bottom;
  v401.bottom = v70;
  v71 = *(_WORD *)(v324 + 100) == 1;
  v72 = *(_DWORD **)(v324 + 48);
  v368 = v72;
  v289 = v29;
  if ( v71 && (v289 = v29, v72) && (v72[10] & 0x20000) != 0 )
  {
    v73 = v72[640];
    if ( v66 < v73
      || (v74 = v72[641], v69 < v74)
      || v68 > *(_DWORD *)(v324 + 56) + v73
      || (v75 = 0, v70 > v74 + *(_DWORD *)(v324 + 60)) )
    {
      v75 = 1;
    }
    v67 = v29;
    v289 = v29;
  }
  else if ( v66 < 0 || v69 < 0 || v68 > *(_DWORD *)(v324 + 56) || (v75 = 0, v70 > *(_DWORD *)(v324 + 60)) )
  {
    v75 = 1;
  }
  if ( v324 == v337 )
  {
    v353 = v401;
    ERECTL::operator*=(&v353.left, v402.m128i_i32);
    if ( !ERECTL::bEmpty((ERECTL *)&v353) )
    {
LABEL_458:
      EngSetLastError(0x57u);
      DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v381);
      goto LABEL_465;
    }
    v67 = v289;
    v62 = v347[0];
  }
  if ( v75 )
  {
    goto LABEL_458;
  }
  if ( BYTE2(a11) == 0xFF && !v308 && (a11 & 0x100) == 0 )
  {
    v76 = *((_QWORD *)v45 + 122);
    v77 = *(_BYTE *)(v76 + 215);
    *(_BYTE *)(v76 + 215) = 3;
    LODWORD(v27) = GreStretchBltInternal((HDC)a1, a2, a3, a4, a5, *(HDC *)&pptlSrc, a7, a8, a9, a10, 13369376, -1, 0);
    *(_BYTE *)(*((_QWORD *)v351[0] + 122) + 215LL) = v77;
    DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v381);
LABEL_465:
    DCOBJ::~DCOBJ((DCOBJ *)v347);
    DCOBJ::~DCOBJ((DCOBJ *)v351);
    return (unsigned int)v27;
  }
  v78 = *(_QWORD *)(v324 + 128);
  v79 = *(_QWORD *)(v62 + 88);
  v328 = 0LL;
  v80 = *((_QWORD *)v329 + 751);
  v81 = *(unsigned int **)(v62 + 976);
  v307 = v81[45];
  v82 = (Gre::Base *)v81[44];
  v284 = v81[46];
  v266 = v81[44];
  if ( !v78 )
  {
    if ( v47 )
    {
      v83 = v67;
      if ( (*(_DWORD *)(v47 + 24) & 0x800) == 0
        || (v89 = *(_QWORD *)(v48 + 80), v274 = v67, v89) && (v274 = v67, v89 != *(_QWORD *)(v48 + 72)) )
      {
LABEL_130:
        v67 = v83;
        if ( !v78 )
        {
          v90 = v83;
          v273 = v83;
          goto LABEL_169;
        }
        goto LABEL_131;
      }
    }
    else
    {
      v274 = v67;
    }
    v123 = Gre::Base::Globals(v82);
    v113 = v274;
    v95 = 1;
    v85 = (struct Gre::Base::SESSION_GLOBALS *)((char *)v123 + 6896);
    v322 = (struct Gre::Base::SESSION_GLOBALS *)((char *)v123 + 6896);
    v124 = *(_QWORD *)(v347[0] + 976LL);
    v87 = *(_DWORD *)(v124 + 176);
    v88 = *(_DWORD *)(v124 + 184);
LABEL_186:
    v292 = v85;
    v121 = v113;
    v285 = v95;
    v281 = v88;
    v115 = (unsigned __int64)v85;
    v290 = v87;
    if ( v80 )
    {
      v116 = v113;
      v125 = v95;
      v117 = (Gre::Base *)v115;
      if ( (*(_DWORD *)(v80 + 24) & 0x800) == 0 )
      {
        v118 = v88;
        goto LABEL_220;
      }
      v126 = *(_QWORD *)(v79 + 80);
      v285 = v95;
      v292 = (Gre::Base *)v115;
      if ( v126 )
      {
        v118 = v281;
        v285 = v95;
        v292 = (Gre::Base *)v115;
        v290 = v87;
        if ( v126 != *(_QWORD *)(v79 + 72) )
        {
          goto LABEL_220;
        }
        v121 = v113;
      }
    }
    v120 = Gre::Base::Globals((Gre::Base *)v115);
LABEL_192:
    v122 = v292;
    goto LABEL_193;
  }
  if ( !v47 )
  {
    v83 = v67;
    if ( (*(_DWORD *)(v78 + 24) & 0x800) != 0 )
    {
      v84 = *(_QWORD *)(v48 + 80);
      if ( !v84 || v84 == *(_QWORD *)(v48 + 72) )
      {
        v273 = v289;
        v85 = (struct Gre::Base::SESSION_GLOBALS *)((char *)Gre::Base::Globals(v82) + 6896);
        v322 = v85;
        v86 = *(_QWORD *)(v347[0] + 976LL);
        v87 = *(_DWORD *)(v86 + 176);
        v88 = *(_DWORD *)(v86 + 184);
LABEL_141:
        v95 = 1;
        pxlo = (XLATEOBJ *)v85;
        v267 = 1;
        v293 = v88;
        goto LABEL_179;
      }
    }
    goto LABEL_130;
  }
LABEL_131:
  v273 = v67;
  v90 = v67;
  if ( v47 )
  {
    v91 = *(_QWORD *)(v78 + 120);
    v92 = v91 == v78 ? *(_DWORD *)(v78 + 32) : *(_DWORD *)(v91 + 32);
    v93 = *(_QWORD *)(v47 + 120);
    v82 = v93 == v47 ? (Gre::Base *)*(unsigned int *)(v47 + 32) : (Gre::Base *)*(unsigned int *)(v93 + 32);
    if ( v92 == (_DWORD)v82 )
    {
      v85 = (struct Gre::Base::SESSION_GLOBALS *)((char *)Gre::Base::Globals(v82) + 6896);
      v322 = v85;
LABEL_140:
      v94 = *(_QWORD *)(v347[0] + 976LL);
      v87 = *(_DWORD *)(v94 + 176);
      v88 = *(_DWORD *)(v94 + 184);
      goto LABEL_141;
    }
  }
  v273 = v90;
  if ( !v47 )
  {
    v273 = v90;
    goto LABEL_169;
  }
  v280 = *(_DWORD *)(v78 + 56);
  pptlSrc = (POINTL)v48;
  v403 = v79;
  v338 = v47;
  pxloa = (XLATEOBJ *)Gre::Base::Globals(v82);
  pulXlate = (__int64)pxloa[1].pulXlate;
  v370 = pulXlate;
  GreAcquireSemaphore(pulXlate);
  v97 = *(HDC *)(v78 + 120);
  v303 = v97;
  v294 = 0;
  while ( 1 )
  {
    if ( v97 == (HDC)v78 )
    {
      v98 = *(_DWORD *)(v78 + 32);
    }
    else
    {
      v98 = *((_DWORD *)v97 + 8);
    }
    v90 = v273;
    if ( *(&pxloa[277].iUniq + 8 * v280) != v98 )
    {
      goto LABEL_161;
    }
    v99 = XEPALOBJ::ulTime((XEPALOBJ *)&v338);
    if ( *(_DWORD *)(v102 + v101 + 6652) != v99 )
    {
      goto LABEL_161;
    }
    v273 = v100;
    v103 = XEPALOBJ::ulTime((XEPALOBJ *)&pptlSrc);
    if ( *(_DWORD *)(v106 + v104 + 6660) != v103 )
    {
      goto LABEL_161;
    }
    v107 = *(Gre::Base **)(v106 + v104 + 6640);
    v322 = v107;
    v273 = v105;
    if ( (*((_DWORD *)v107 + 19) & 0x6000) != 0 )
    {
      goto LABEL_161;
    }
    v108 = *((_DWORD *)v107 + 19) & 0x100;
    if ( (*((_DWORD *)v107 + 1) & 4) != 0 )
    {
      v273 = v105;
      if ( v307 == *((_DWORD *)v107 + 6) )
      {
        v273 = v105;
        v110 = XEPALOBJ::ulTime((XEPALOBJ *)&v403);
        v109 = pxloa;
        if ( *((_DWORD *)&pxloa[277].iSrcType + 8 * v280) == v110 )
        {
          goto LABEL_164;
        }
      }
      else
      {
        v109 = pxloa;
      }
      if ( !v108 )
      {
        goto LABEL_161;
      }
    }
    else
    {
      if ( !v108 )
      {
        v109 = pxloa;
LABEL_164:
        v273 = v90;
        _InterlockedIncrement((volatile signed __int32 *)((char *)&v109[276].iSrcType + v106));
        *(_DWORD *)(v78 + 56) = v280;
        SEMOBJ::~SEMOBJ((SEMOBJ *)&v370);
        v85 = v322;
        goto LABEL_140;
      }
      v273 = v105;
      v109 = pxloa;
    }
    if ( v284 == *((_DWORD *)v107 + 7) && v266 == *((_DWORD *)v107 + 8) )
    {
      goto LABEL_164;
    }
LABEL_161:
    v280 = ((_BYTE)v280 + 1) & 7;
    if ( (unsigned int)++v294 >= 8 )
    {
      break;
    }
    v97 = v303;
  }
  if ( pulXlate )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"hsem", pulXlate);
    GreReleaseSemaphoreInternal(pulXlate);
    v90 = v273;
  }
LABEL_169:
  v111 = v90;
  XlateObject = CreateXlateObject(0LL, 0, v78, v47, v79, v48, v284, v266, v307, 0);
  pxlo = (XLATEOBJ *)XlateObject;
  v85 = (Gre::Base *)XlateObject;
  v322 = (Gre::Base *)XlateObject;
  if ( XlateObject )
  {
    if ( v78 )
    {
      v273 = v111;
      if ( v47 )
      {
        if ( (XlateObject[19] & 0x200) == 0 )
        {
          EXLATEOBJ::vAddToCache((Gre::Base *)&v322, v78, v47, v79, v48);
          v85 = (Gre::Base *)pxlo;
          v273 = v111;
        }
        v95 = 1;
        v113 = v111;
        v267 = 1;
      }
      else
      {
        v113 = v111;
        v95 = 1;
        v273 = v111;
        v267 = 1;
      }
    }
    else
    {
      v113 = v273;
      v95 = 1;
      v267 = 1;
    }
  }
  else
  {
    v113 = v273;
    v95 = 0;
    v267 = 0;
  }
  v114 = *(_QWORD *)(v347[0] + 976LL);
  v88 = *(_DWORD *)(v114 + 184);
  v87 = *(_DWORD *)(v114 + 176);
  v293 = v88;
  if ( !v78 )
  {
    goto LABEL_186;
  }
LABEL_179:
  v115 = v273;
  v116 = v273;
  v290 = v87;
  v117 = v85;
  v281 = v88;
  v118 = v88;
  if ( !v80 )
  {
    v290 = v87;
    v281 = v88;
    if ( (*(_DWORD *)(v78 + 24) & 0x800) != 0 )
    {
      v119 = *(_QWORD *)(v79 + 80);
      if ( !v119 || (v118 = v293, v281 = v293, v290 = v87, v119 == *(_QWORD *)(v79 + 72)) )
      {
        v120 = Gre::Base::Globals((Gre::Base *)v273);
        v121 = v273;
        v285 = v267;
        v122 = (Gre::Base *)pxlo;
        v292 = (Gre::Base *)pxlo;
LABEL_193:
        v127 = (XLATEOBJ *)((char *)v120 + 6896);
        v319 = (XLATEOBJ *)((char *)v120 + 6896);
        goto LABEL_194;
      }
    }
  }
  v125 = v95;
LABEL_220:
  v292 = v117;
  v285 = v125;
  v268 = v116;
  if ( !v78 )
  {
LABEL_263:
    v281 = v118;
    goto LABEL_257;
  }
  v292 = v117;
  v285 = v125;
  if ( v80 )
  {
    v156 = *(_QWORD *)(v78 + 120);
    if ( v156 == v78 )
    {
      v157 = *(_DWORD *)(v78 + 32);
    }
    else
    {
      v157 = *(_DWORD *)(v156 + 32);
    }
    v158 = *(_QWORD *)(v80 + 120);
    if ( v158 == v80 )
    {
      v115 = *(unsigned int *)(v80 + 32);
    }
    else
    {
      v115 = *(unsigned int *)(v158 + 32);
    }
    if ( v157 == (_DWORD)v115 )
    {
      v120 = Gre::Base::Globals((Gre::Base *)v115);
      v121 = v116;
      goto LABEL_192;
    }
  }
  else
  {
    v290 = v87;
    v281 = v118;
  }
  v292 = v117;
  v285 = v125;
  if ( !v80 )
  {
    v268 = v116;
    v285 = v125;
    v292 = v117;
    goto LABEL_263;
  }
  v296 = *(_DWORD *)(v78 + 56);
  v357 = v79;
  v367 = v79;
  v369 = v80;
  v304 = (HDC)Gre::Base::Globals((Gre::Base *)v115);
  v159 = *((_QWORD *)v304 + 5);
  v358 = v159;
  GreAcquireSemaphore(v159);
  v160 = *(_QWORD *)(v78 + 120);
  v87 = v290;
  v161 = v281;
  v162 = v296;
  v330 = v160;
  v298 = 0;
  while ( 1 )
  {
    v310 = v161;
    if ( v160 == v78 )
    {
      v163 = *(_DWORD *)(v78 + 32);
    }
    else
    {
      v163 = *(_DWORD *)(v160 + 32);
    }
    v117 = v292;
    v345 = (unsigned int)v162;
    v325 = 32 * v162;
    v268 = v116;
    if ( *((_DWORD *)v304 + 8 * v162 + 1662) != v163
      || (v268 = v116, v164 = XEPALOBJ::ulTime((XEPALOBJ *)&v369), *(_DWORD *)(v165 + v166 + 6652) != v164)
      || (v268 = v116, v167 = XEPALOBJ::ulTime((XEPALOBJ *)&v357), *(_DWORD *)(v168 + v169 + 6660) != v167)
      || (v170 = *(Gre::Base **)(v168 + v169 + 6640),
          v319 = (XLATEOBJ *)v170,
          v268 = v116,
          (*((_DWORD *)v170 + 19) & 0x6000) != 0) )
    {
LABEL_251:
      v161 = v281;
      goto LABEL_252;
    }
    v171 = *((_DWORD *)v170 + 19) & 0x100;
    if ( (*((_DWORD *)v170 + 1) & 4) != 0 )
    {
      v281 = v310;
      v268 = v116;
      v292 = v117;
      v290 = v87;
      if ( v307 == *((_DWORD *)v170 + 6) )
      {
        v268 = v116;
        v292 = v117;
        v290 = v87;
        v281 = v310;
        v172 = XEPALOBJ::ulTime((XEPALOBJ *)&v367);
        v48 = v323;
        if ( *((_DWORD *)v304 + 8 * v345 + 1664) == v172 )
        {
          goto LABEL_249;
        }
      }
      if ( !v171 )
      {
        goto LABEL_251;
      }
    }
    else
    {
      if ( !v171 )
      {
        goto LABEL_248;
      }
      v268 = v116;
    }
    v161 = v281;
    if ( v281 == *((_DWORD *)v170 + 7) && v87 == *((_DWORD *)v170 + 8) )
    {
LABEL_248:
      v173 = v285;
LABEL_249:
      v292 = v117;
      v285 = v173;
      v268 = v116;
      _InterlockedIncrement((volatile signed __int32 *)((char *)v304 + v325 + 6632));
      *(_DWORD *)(v78 + 56) = v296;
      SEMOBJ::~SEMOBJ((SEMOBJ *)&v358);
      v127 = v319;
      goto LABEL_250;
    }
LABEL_252:
    v162 = ((_BYTE)v296 + 1) & 7;
    v296 = ((_BYTE)v296 + 1) & 7;
    if ( (unsigned int)++v298 >= 8 )
    {
      break;
    }
    v160 = v330;
  }
  if ( v159 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"hsem", v159);
    GreReleaseSemaphoreInternal(v159);
    v117 = v292;
    v87 = v290;
  }
  v125 = v285;
LABEL_257:
  v174 = v117;
  LODWORD(pptl) = 0;
  LODWORD(prcl) = v307;
  LODWORD(pptfx) = v87;
  LODWORD(pptlBrushOrg) = v281;
  v312 = v125;
  v299 = v116;
  v319 = (XLATEOBJ *)CreateXlateObject(0LL, 0, v78, v80, v79, v79, pptlBrushOrg, pptfx, prcl, pptl);
  v127 = v319;
  if ( v319 )
  {
    if ( v78 )
    {
      v122 = v174;
      v121 = v299;
      v292 = v122;
      v285 = v312;
      if ( v80 )
      {
        if ( (v319[3].flXlate & 0x200) == 0 )
        {
          EXLATEOBJ::vAddToCache((Gre::Base *)&v319, v78, v80, v79, v79);
          v122 = v292;
        }
      }
      else
      {
        v285 = v312;
        v292 = v122;
      }
    }
    else
    {
LABEL_250:
      v121 = v268;
      v122 = v292;
    }
LABEL_194:
    v128 = 1;
  }
  else
  {
    v121 = v268;
    v128 = 0;
    v122 = v292;
  }
  v286 = v128 & v285;
  v129 = v352;
  pxlob = v127;
  v130 = *(Gre::Base **)(v347[0] + 976LL);
  v309 = *((_DWORD *)v130 + 44);
  v295 = *((_DWORD *)v130 + 46);
  if ( !v352 )
  {
    v131 = v121;
    if ( v80 )
    {
      v132 = v122;
      if ( (*(_DWORD *)(v80 + 24) & 0x800) == 0 )
      {
        goto LABEL_270;
      }
      v175 = *(_QWORD *)(v48 + 80);
      v269 = v121;
      v292 = v122;
      if ( v175 )
      {
        v269 = v121;
        v292 = v122;
        if ( v175 != *(_QWORD *)(v48 + 72) )
        {
          goto LABEL_270;
        }
      }
    }
    else
    {
      v269 = v121;
      v292 = v122;
    }
    v136 = (struct Gre::Base::SESSION_GLOBALS *)((char *)Gre::Base::Globals(v130) + 6896);
    v320 = v136;
    goto LABEL_317;
  }
  if ( !v80 )
  {
    v131 = v121;
    v132 = v122;
    if ( (*(_DWORD *)(v352 + 24) & 0x800) != 0 )
    {
      v133 = *(_QWORD *)(v48 + 80);
      if ( !v133 || v133 == *(_QWORD *)(v48 + 72) )
      {
        v134 = Gre::Base::Globals(v130);
        v131 = v121;
        v135 = v286 & 1;
        v136 = (struct Gre::Base::SESSION_GLOBALS *)((char *)v134 + 6896);
        v320 = (struct Gre::Base::SESSION_GLOBALS *)((char *)v134 + 6896);
        v137 = *(_QWORD *)(v347[0] + 976LL);
        v138 = *(_DWORD *)(v137 + 176);
        v139 = *(_DWORD *)(v137 + 184);
        goto LABEL_201;
      }
    }
LABEL_270:
    v292 = v132;
    v122 = v132;
    v269 = v131;
    v121 = v131;
    if ( !v352 )
    {
      goto LABEL_306;
    }
  }
  v292 = v122;
  v132 = v122;
  v269 = v121;
  if ( v80 )
  {
    v176 = *(_QWORD *)(v352 + 120);
    v177 = v176 == v352 ? *(_DWORD *)(v352 + 32) : *(_DWORD *)(v176 + 32);
    v178 = *(_QWORD *)(v80 + 120);
    v130 = v178 == v80 ? (Gre::Base *)*(unsigned int *)(v80 + 32) : (Gre::Base *)*(unsigned int *)(v178 + 32);
    if ( v177 == (_DWORD)v130 )
    {
      v179 = Gre::Base::Globals(v130);
      v135 = v286 & 1;
      v287 = v135;
      v136 = (struct Gre::Base::SESSION_GLOBALS *)((char *)v179 + 6896);
      v320 = (struct Gre::Base::SESSION_GLOBALS *)((char *)v179 + 6896);
      v180 = *(_QWORD *)(v347[0] + 976LL);
      v138 = *(_DWORD *)(v180 + 176);
      v139 = *(_DWORD *)(v180 + 184);
      goto LABEL_320;
    }
  }
  v292 = v132;
  if ( !v80 )
  {
    v269 = v121;
    v292 = v132;
    goto LABEL_306;
  }
  v283 = *(_DWORD *)(v352 + 56);
  v360 = v48;
  v361 = v48;
  v359 = v80;
  v313 = Gre::Base::Globals(v130);
  v181 = *((_QWORD *)v313 + 5);
  v362 = v181;
  GreAcquireSemaphore(v181);
  v182 = *(_QWORD *)(v129 + 120);
  v132 = v292;
  v330 = v182;
  v300 = 0;
  while ( 2 )
  {
    if ( v182 == v129 )
    {
      v183 = *(_DWORD *)(v129 + 32);
    }
    else
    {
      v183 = *(_DWORD *)(v182 + 32);
    }
    v269 = v121;
    if ( *((_DWORD *)v313 + 8 * v283 + 1662) != v183 )
    {
      goto LABEL_299;
    }
    v269 = v121;
    v184 = XEPALOBJ::ulTime((XEPALOBJ *)&v359);
    if ( *(_DWORD *)(v186 + v185 + 6652) != v184 )
    {
      goto LABEL_299;
    }
    v269 = v121;
    v187 = XEPALOBJ::ulTime((XEPALOBJ *)&v360);
    if ( *(_DWORD *)(v189 + v188 + 6660) != v187 )
    {
      goto LABEL_299;
    }
    v190 = *(Gre::Base **)(v189 + v188 + 6640);
    v320 = v190;
    v269 = v121;
    if ( (*((_DWORD *)v190 + 19) & 0x6000) != 0 )
    {
      goto LABEL_299;
    }
    v191 = *((_DWORD *)v190 + 19) & 0x100;
    if ( (*((_DWORD *)v190 + 1) & 4) != 0 )
    {
      v292 = v132;
      v269 = v121;
      if ( v307 == *((_DWORD *)v190 + 6) )
      {
        v269 = v121;
        v292 = v132;
        v193 = XEPALOBJ::ulTime((XEPALOBJ *)&v361);
        v192 = v313;
        if ( *((_DWORD *)v313 + 8 * v283 + 1664) == v193 )
        {
          goto LABEL_302;
        }
      }
      else
      {
        v192 = v313;
      }
      if ( v191 )
      {
        goto LABEL_297;
      }
      goto LABEL_299;
    }
    if ( !v191 )
    {
      v192 = v313;
LABEL_302:
      v292 = v132;
      v269 = v121;
      _InterlockedIncrement((volatile signed __int32 *)((char *)v192 + v189 + 6632));
      *(_DWORD *)(v129 + 56) = v283;
      SEMOBJ::~SEMOBJ((SEMOBJ *)&v362);
      v135 = v286 & 1;
      v127 = v319;
      v136 = v320;
      v287 = v135;
      v194 = *(_QWORD *)(v347[0] + 976LL);
      v138 = *(_DWORD *)(v194 + 176);
      v139 = *(_DWORD *)(v194 + 184);
LABEL_320:
      v141 = v292;
      v143 = v121;
      v144 = v323;
      v140 = v138;
      v277 = v135;
      v145 = v292;
      v291 = v138;
      v148 = v139;
      v282 = v139;
      if ( !v129 )
      {
        v291 = v138;
        v282 = v139;
        if ( (*(_DWORD *)(v80 + 24) & 0x800) == 0 )
        {
          v147 = v287;
          goto LABEL_329;
        }
        v199 = *(_QWORD *)(v323 + 80);
        v131 = v269;
        if ( !v199 || (v143 = v269, v277 = v287, v145 = v292, v291 = v138, v282 = v139, v199 == *(_QWORD *)(v323 + 72)) )
        {
          v149 = Gre::Base::Globals(v292);
          v275 = v287;
          goto LABEL_207;
        }
        v148 = v139;
      }
      v147 = v277;
      goto LABEL_329;
    }
    v192 = v313;
    v269 = v121;
LABEL_297:
    if ( v295 == *((_DWORD *)v190 + 7) && v309 == *((_DWORD *)v190 + 8) )
    {
      goto LABEL_302;
    }
LABEL_299:
    v283 = ((_BYTE)v283 + 1) & 7;
    if ( (unsigned int)++v300 < 8 )
    {
      v182 = v330;
      continue;
    }
    break;
  }
  if ( v181 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"hsem", v181);
    GreReleaseSemaphoreInternal(v181);
    v132 = v292;
  }
LABEL_306:
  v195 = v132;
  LODWORD(pptl) = 0;
  LODWORD(prcl) = v307;
  LODWORD(pptfx) = v309;
  LODWORD(pptlBrushOrg) = v295;
  v325 = (__int64)v132;
  v196 = CreateXlateObject(0LL, 0, v129, v80, v48, v48, pptlBrushOrg, pptfx, prcl, pptl);
  v320 = (Gre::Base *)v196;
  v136 = (Gre::Base *)v196;
  if ( v196 )
  {
    if ( v129 )
    {
      v292 = v195;
      v269 = v121;
      if ( v80 )
      {
        if ( (v196[19] & 0x200) == 0 )
        {
          EXLATEOBJ::vAddToCache((Gre::Base *)&v320, v129, v80, v323, v323);
          v269 = v121;
          v292 = v195;
        }
        v131 = v121;
      }
      else
      {
        v131 = v121;
        v292 = (Gre::Base *)v325;
        v269 = v121;
      }
    }
    else
    {
      v131 = v269;
    }
LABEL_317:
    v197 = 1;
  }
  else
  {
    v131 = v269;
    v197 = 0;
  }
  v135 = v197 & v286;
  v287 = v197 & v286;
  v198 = *(_QWORD *)(v347[0] + 976LL);
  v138 = *(_DWORD *)(v198 + 176);
  v139 = *(_DWORD *)(v198 + 184);
  if ( v80 )
  {
    v121 = v269;
    goto LABEL_320;
  }
LABEL_201:
  v140 = v138;
  v291 = v138;
  v141 = v292;
  v142 = v135;
  v275 = v135;
  v282 = v139;
  if ( !v129 )
  {
LABEL_206:
    v149 = Gre::Base::Globals(v292);
LABEL_207:
    v150 = (struct Gre::Base::SESSION_GLOBALS *)((char *)v149 + 6896);
    v321 = (struct Gre::Base::SESSION_GLOBALS *)((char *)v149 + 6896);
    goto LABEL_208;
  }
  v143 = v131;
  v144 = v323;
  v145 = v292;
  if ( (*(_DWORD *)(v129 + 24) & 0x800) != 0 )
  {
    v146 = *(_QWORD *)(v323 + 80);
    v275 = v142;
    if ( !v146 )
    {
      goto LABEL_206;
    }
    v147 = v142;
    v148 = v282;
    v275 = v142;
    v291 = v140;
    if ( v146 == *(_QWORD *)(v323 + 72) )
    {
      v131 = v143;
      goto LABEL_206;
    }
  }
  else
  {
    v148 = v139;
    v147 = v142;
  }
LABEL_329:
  v292 = v145;
  v275 = v147;
  v270 = v143;
  if ( !v80 )
  {
    v282 = v148;
    goto LABEL_367;
  }
  v292 = v145;
  v275 = v147;
  v271 = v143;
  if ( v129 )
  {
    v200 = *(_QWORD *)(v80 + 120);
    if ( v200 == v80 )
    {
      v201 = *(_DWORD *)(v80 + 32);
    }
    else
    {
      v201 = *(_DWORD *)(v200 + 32);
    }
    v202 = *(_QWORD *)(v129 + 120);
    if ( v202 == v129 )
    {
      v141 = (Gre::Base *)*(unsigned int *)(v129 + 32);
    }
    else
    {
      v141 = (Gre::Base *)*(unsigned int *)(v202 + 32);
    }
    if ( v201 == (_DWORD)v141 )
    {
      v149 = Gre::Base::Globals(v141);
      v131 = v271;
      goto LABEL_207;
    }
  }
  else
  {
    v291 = v140;
    v282 = v148;
  }
  v292 = v145;
  v275 = v147;
  v270 = v143;
  if ( !v129 )
  {
    v270 = v143;
    v275 = v147;
    v282 = v148;
    v292 = v145;
    goto LABEL_367;
  }
  v297 = *(_DWORD *)(v80 + 56);
  v364 = v144;
  v365 = v144;
  v363 = v129;
  v305 = (HDC)Gre::Base::Globals(v141);
  v203 = *((_QWORD *)v305 + 5);
  v346 = (Gre::Base *)v203;
  GreAcquireSemaphore(v203);
  v204 = *(_QWORD *)(v80 + 120);
  v140 = v291;
  v205 = v282;
  v206 = v297;
  v345 = v204;
  v314 = 0;
  while ( 2 )
  {
    v288 = v205;
    v311 = v140;
    if ( v204 == v80 )
    {
      v207 = *(_DWORD *)(v80 + 32);
    }
    else
    {
      v207 = *(_DWORD *)(v204 + 32);
    }
    v143 = v270;
    v145 = v292;
    v330 = (unsigned int)v206;
    v366 = 32 * v206;
    if ( *((_DWORD *)v305 + 8 * v206 + 1662) != v207 )
    {
      goto LABEL_361;
    }
    v208 = XEPALOBJ::ulTime((XEPALOBJ *)&v363);
    if ( *(_DWORD *)((char *)v305 + v210 + 6652) != v208 )
    {
      goto LABEL_361;
    }
    v270 = v209;
    v211 = XEPALOBJ::ulTime((XEPALOBJ *)&v364);
    if ( *(_DWORD *)((char *)v305 + v212 + 6660) != v211 )
    {
      goto LABEL_361;
    }
    v214 = *(Gre::Base **)((char *)v305 + v212 + 6640);
    v321 = v214;
    v270 = v213;
    if ( (*((_DWORD *)v214 + 19) & 0x6000) != 0 )
    {
LABEL_360:
      v140 = v291;
LABEL_361:
      v205 = v282;
      goto LABEL_362;
    }
    v215 = *((_DWORD *)v214 + 19) & 0x100;
    if ( (*((_DWORD *)v214 + 1) & 4) != 0 )
    {
      v291 = v311;
      v282 = v288;
      v292 = v145;
      v270 = v143;
      if ( v307 == *((_DWORD *)v214 + 6) )
      {
        v291 = v311;
        v292 = v145;
        v282 = v288;
        v270 = v143;
        v216 = XEPALOBJ::ulTime((XEPALOBJ *)&v365);
        v144 = v323;
        if ( *((_DWORD *)v305 + 8 * v330 + 1664) == v216 )
        {
          goto LABEL_358;
        }
      }
      if ( v215 )
      {
        goto LABEL_355;
      }
      goto LABEL_360;
    }
    if ( !v215 )
    {
      goto LABEL_357;
    }
    v270 = v213;
LABEL_355:
    v205 = v282;
    v140 = v291;
    if ( v282 == *((_DWORD *)v214 + 7) && v291 == *((_DWORD *)v214 + 8) )
    {
LABEL_357:
      v217 = v275;
LABEL_358:
      v292 = v145;
      v275 = v217;
      v270 = v143;
      _InterlockedIncrement((volatile signed __int32 *)((char *)v305 + v366 + 6632));
      *(_DWORD *)(v80 + 56) = v297;
      SEMOBJ::~SEMOBJ((SEMOBJ *)&v346);
      v127 = v319;
      v136 = v320;
      v150 = v321;
      goto LABEL_359;
    }
LABEL_362:
    v206 = ((_BYTE)v297 + 1) & 7;
    v297 = ((_BYTE)v297 + 1) & 7;
    if ( (unsigned int)++v314 < 8 )
    {
      v204 = v345;
      continue;
    }
    break;
  }
  if ( v203 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"hsem", v203);
    GreReleaseSemaphoreInternal(v203);
    v143 = v270;
    v145 = v292;
    v140 = v291;
  }
  v147 = v275;
LABEL_367:
  LODWORD(pptl) = 0;
  LODWORD(prcl) = v307;
  v218 = v145;
  LODWORD(pptfx) = v140;
  LODWORD(pptlBrushOrg) = v282;
  v315 = v147;
  v301 = v143;
  v346 = v145;
  v321 = (Gre::Base *)CreateXlateObject(0LL, 0, v80, v129, v144, v144, pptlBrushOrg, pptfx, prcl, pptl);
  v150 = v321;
  if ( v321 )
  {
    if ( !v80 )
    {
LABEL_359:
      v131 = v270;
      goto LABEL_208;
    }
    v292 = v218;
    v131 = v301;
    v275 = v315;
    if ( v129 )
    {
      if ( (*((_DWORD *)v321 + 19) & 0x200) == 0 )
      {
        EXLATEOBJ::vAddToCache((Gre::Base *)&v321, v80, v129, v323, v323);
      }
LABEL_208:
      v151 = v292;
    }
    else
    {
      v151 = v346;
      v275 = v315;
    }
    v152 = 1;
  }
  else
  {
    v131 = v270;
    v152 = 0;
    v151 = v292;
  }
  v153 = v351[0];
  v276 = v152 & v275;
  v154 = *((_QWORD *)v351[0] + 146);
  if ( v154 && (*((_DWORD *)v351[0] + 10) & 2) != 0 && (unsigned int)DC::bDpiScaledSurface(v351[0]) )
  {
LABEL_215:
    if ( (*((_DWORD *)v153 + 10) & 2) == 0 || !(unsigned int)DC::bDpiScaledSurface(v153) )
    {
      goto LABEL_217;
    }
  }
  else if ( *((_QWORD *)v153 + 144) )
  {
    if ( v154 )
    {
      goto LABEL_215;
    }
LABEL_217:
    v155 = (struct REGION *)*((_QWORD *)v153 + 144);
  }
  else
  {
    v155 = DC::prgnVisSnap(v153);
  }
  v411 = 0LL;
  v412 = 0LL;
  v413 = 0;
  v414 = 1;
  v415 = 0LL;
  XCLIPOBJ::vSetup((__int64)v406, (__int64)v155, (__int64)&v402, 0LL);
  if ( v407 == v409 || v408 == v410 )
  {
    EXLATEOBJ::~EXLATEOBJ(&v321);
    EXLATEOBJ::~EXLATEOBJ(&v320);
    EXLATEOBJ::~EXLATEOBJ((Gre::Base **)&v319);
    EXLATEOBJ::~EXLATEOBJ(&v328);
    EXLATEOBJ::~EXLATEOBJ(&v322);
    DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v381);
    DCOBJ::~DCOBJ((DCOBJ *)v347);
    DCOBJ::~DCOBJ((DCOBJ *)v351);
    return 1LL;
  }
  v331 = 0LL;
  v332 = 0;
  v333 = 0;
  v220 = *(_QWORD *)(v337 + 48);
  v221 = v131;
  if ( !v327
    || (v221 = v131,
        v219 = (struct ECLIPOBJ *)*(unsigned int *)(*((_QWORD *)v351[0] + 122) + 108LL),
        ((unsigned __int8)v219 & 1) == 0)
    || (v219 = (struct ECLIPOBJ *)((unsigned __int8)v219 & 9), (_BYTE)v219 == 9) )
  {
LABEL_389:
    v339 = 0LL;
    v340 = 0;
    v341 = 0;
    v342 = 0LL;
    v343 = 0;
    v344 = 0;
    if ( !v221 )
    {
      v248 = v324;
      goto LABEL_437;
    }
    v225 = v329;
    LODWORD(iMode) = 0;
    LODWORD(pptl) = 0;
    v371[1] = v402.m128i_i32[2] - v402.m128i_i32[0];
    v226 = (__int64 *)*((_QWORD *)v329 + 751);
    LODWORD(prcl) = 1;
    LODWORD(pptfx) = 0;
    v371[2] = v402.m128i_i32[3] - v402.m128i_i32[1];
    v371[3] = 0;
    v373 = 0LL;
    v371[0] = 6;
    v372 = *v226;
    LODWORD(prclDest) = 0;
    v227 = SURFMEM::bCreateDIB(
             (__int64)&v339,
             (__int64)v371,
             0LL,
             0LL,
             (__int64)prclDest,
             0LL,
             0LL,
             (__int64)pptfx,
             (__int64)prcl,
             (__int64)pptl,
             iMode) & v276;
    if ( v227 )
    {
      if ( !v308 )
      {
        LODWORD(iModea) = 0;
        v374[1] = v401.right - v401.left;
        LODWORD(pptla) = 0;
        LODWORD(prcla) = 1;
        v374[2] = v401.bottom - v401.top;
        v228 = (__int64 *)*((_QWORD *)v225 + 751);
        LODWORD(pptfxa) = 0;
        v374[3] = 0;
        v376 = 0LL;
        v374[0] = 6;
        v375 = *v228;
        LODWORD(prclDesta) = 0;
        DIB = SURFMEM::bCreateDIB(
                (__int64)&v342,
                (__int64)v374,
                0LL,
                0LL,
                (__int64)prclDesta,
                0LL,
                0LL,
                (__int64)pptfxa,
                (__int64)prcla,
                (__int64)pptla,
                iModea);
        v227 = DIB;
        if ( DIB )
        {
          v229 = v401.left;
          pptlSrc.x = v401.left;
          v327 = v401.top;
          pptlSrc.y = v401.top;
          if ( !(unsigned int)ERECTL::bOffsetSubtract((ERECTL *)&v401, &pptlSrc, 1) )
          {
            v230 = 87;
LABEL_395:
            EngSetLastError(v230);
            SURFMEM::~SURFMEM((__int64)&v342);
            SURFMEM::~SURFMEM((__int64)&v339);
            goto LABEL_396;
          }
          if ( v401.right > v401.left
            && v401.bottom > v401.top
            && v229 <= *(_DWORD *)(v324 + 56)
            && v327 <= *(_DWORD *)(v324 + 60) )
          {
            v231 = (SURFOBJ *)(v342 + 24);
            if ( !v342 )
            {
              v231 = 0LL;
            }
            EngCopyBits(v231, (SURFOBJ *)(v324 + 24), 0LL, v127, &v401, &pptlSrc);
          }
          v232 = v342;
          v233 = 0;
          v324 = v342;
          v234 = *(_DWORD **)(v342 + 80);
          v235 = (_DWORD *)((char *)v234 + *(_DWORD *)(v342 + 60) * *(_DWORD *)(v342 + 88));
          if ( v234 != v235 )
          {
            do
            {
              if ( v233 >= v401.top && v233 < v401.bottom )
              {
                v236 = v234;
                v237 = &v234[*(int *)(v232 + 56)];
                v238 = 0;
                if ( v234 != v237 )
                {
                  do
                  {
                    if ( v238 >= v401.left && v238 < v401.right )
                    {
                      *v236 |= 0xFF000000;
                    }
                    ++v238;
                    ++v236;
                  }
                  while ( v236 != v237 );
                  v232 = v342;
                }
              }
              ++v233;
              v234 = (_DWORD *)((char *)v234 + *(int *)(v232 + 88));
            }
            while ( v234 != v235 );
            v324 = v232;
          }
          if ( IsGlobalsOptimizationFeatureEnabled() )
          {
            v240 = v329;
          }
          else
          {
            v240 = Gre::Base::Globals(v239);
          }
          v227 = DIB;
          HIBYTE(a11) |= 1u;
          pxlob = (XLATEOBJ *)((char *)v240 + 6896);
        }
      }
      v241 = *(_DWORD **)(v339 + 72);
      v242 = (unsigned __int64)*(unsigned int *)(v339 + 64) >> 2;
      if ( v242 )
      {
        if ( ((unsigned __int8)v241 & 4) == 0 )
        {
          goto LABEL_423;
        }
        *v241 = 0;
        if ( --v242 )
        {
          ++v241;
LABEL_423:
          memset(v241, 0, 8 * (v242 >> 1));
          if ( (v242 & 1) != 0 )
          {
            v241[v242 - 1] = 0;
          }
        }
      }
    }
    if ( !v227 )
    {
      v230 = 8;
      goto LABEL_395;
    }
    `vector constructor iterator'((char *)&v424, 8LL, 3LL, (void (__fastcall *)(char *))EPOINTFIX::EPOINTFIX);
    LODWORD(v306) = v416 - 16 * v356.m128i_i32[0];
    HIDWORD(v306) = v417 - 16 * v356.m128i_i32[1];
    v424 = (POINTFIX)v306;
    LODWORD(v306) = v418 - 16 * v356.m128i_i32[0];
    HIDWORD(v306) = v419 - 16 * v356.m128i_i32[1];
    v425 = v306;
    LODWORD(v306) = v420 - 16 * v356.m128i_i32[0];
    HIDWORD(v306) = v421 - 16 * v356.m128i_i32[1];
    v426 = v306;
    v243 = (SURFOBJ *)(v324 + 24);
    if ( !v324 )
    {
      v243 = 0LL;
    }
    if ( v339 )
    {
      v244 = (SURFOBJ *)(v339 + 24);
    }
    else
    {
      v244 = 0LL;
    }
    EngPlgBlt(v244, v243, 0LL, 0LL, pxlob, 0LL, 0LL, &v424, &v401, 0LL, 3u);
    inited = EXLATEOBJ::bInitXlateObj(
               (Gre::Base *)&v328,
               0LL,
               0,
               (__int64)v226,
               v352,
               0LL,
               v323,
               *(_DWORD *)(*(_QWORD *)(v347[0] + 976LL) + 184LL),
               *(_DWORD *)(*(_QWORD *)(v347[0] + 976LL) + 176LL),
               v307,
               0);
    v151 = v328;
    v276 = inited;
    if ( IsGlobalsOptimizationFeatureEnabled() )
    {
      v247 = v329;
    }
    else
    {
      v247 = Gre::Base::Globals(v246);
    }
    v248 = v339;
    *(_QWORD *)&v401.left = 0LL;
    pxlob = (XLATEOBJ *)((char *)v247 + 6896);
    v401.right = v402.m128i_i32[2] - v402.m128i_i32[0];
    v401.bottom = v402.m128i_i32[3] - v402.m128i_i32[1];
    `vector destructor iterator'((char *)&v424, 8LL, 3LL, (void (__fastcall *)(char *))vSrcCopyDummy);
LABEL_437:
    if ( v276 )
    {
      ++*(_DWORD *)(v337 + 92);
      v249 = v351[0];
      if ( *((_QWORD *)v351[0] + 6) == *(_QWORD *)(v347[0] + 48LL)
        || XDCOBJ::bRedirHooked((XDCOBJ *)v351)
        && (v249 = v351[0],
            v219 = (struct ECLIPOBJ *)*((_QWORD *)v351[0] + 6),
            *((_QWORD *)v219 + 437) == *(_QWORD *)(v347[0] + 48LL)) )
      {
        if ( (*((_DWORD *)v249 + 9) & 0xE0) != 0 )
        {
          v356 = v402;
          XDCOBJ::vAccumulateTight((XDCOBJ *)v351, v219, &v356);
        }
        v377[1] = 0;
        v377[0] = a11;
        v378 = pxlob;
        v379 = v136;
        v380 = v150;
        if ( v402.m128i_i32[2] - v402.m128i_i32[0] == v401.right - v401.left
          && v402.m128i_i32[3] - v402.m128i_i32[1] == v401.bottom - v401.top )
        {
          BYTE1(v377[0]) = BYTE1(a11) & 0xFE;
        }
        if ( (*(_DWORD *)(v337 + 112) & 0x10000) != 0 )
        {
          v251 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, BLENDOBJ *))(v220 + 3232);
        }
        else
        {
          v251 = EngAlphaBlend;
        }
        if ( v248 )
        {
          v27 = v248 + 24;
        }
        LODWORD(v27) = ((__int64 (__fastcall *)(__int64, __int64, _BYTE *, Gre::Base *, __m128i *, RECTL *, _DWORD *))v251)(
                         v337 + 24,
                         v27,
                         v406,
                         v151,
                         &v402,
                         &v401,
                         v377);
        goto LABEL_455;
      }
      v250 = 87;
    }
    else
    {
      v250 = 6;
    }
    EngSetLastError(v250);
LABEL_455:
    SURFMEM::~SURFMEM((__int64)&v342);
    SURFMEM::~SURFMEM((__int64)&v339);
    SURFMEM::~SURFMEM((__int64)&v331);
    EXLATEOBJ::~EXLATEOBJ(&v321);
    EXLATEOBJ::~EXLATEOBJ(&v320);
    EXLATEOBJ::~EXLATEOBJ((Gre::Base **)&v319);
    EXLATEOBJ::~EXLATEOBJ(&v328);
    EXLATEOBJ::~EXLATEOBJ(&v322);
    DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v381);
    goto LABEL_465;
  }
  LODWORD(iMode) = 0;
  LODWORD(pptl) = 0;
  LODWORD(prcl) = 1;
  *(_QWORD *)&v353.top = *(_QWORD *)(v324 + 56);
  v353.left = *(_DWORD *)(v324 + 96);
  v222 = *(__int64 **)(v324 + 128);
  LODWORD(pptfx) = 0;
  v353.bottom = 0;
  v355 = 0LL;
  v354 = *v222;
  LODWORD(prclDest) = 0;
  SURFMEM::bCreateDIB(
    (__int64)&v331,
    (__int64)&v353,
    0LL,
    0LL,
    (__int64)prclDest,
    0LL,
    0LL,
    (__int64)pptfx,
    (__int64)prcl,
    (__int64)pptl,
    iMode);
  if ( v331 )
  {
    v403 = 0LL;
    v338 = 0LL;
    v71 = (*(_DWORD *)(v324 + 112) & 0x400) == 0;
    v404 = *(_DWORD *)(v324 + 56);
    v405 = *(_DWORD *)(v324 + 60);
    v223 = v71
         ? EngCopyBits
         : (BOOL (__stdcall *)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))*((_QWORD *)v368 + 352);
    if ( ((unsigned int (__fastcall *)(__int64, __int64, _QWORD, _QWORD, __int64 *, __int64 *))v223)(
           v331 + 24,
           v324 + 24,
           0LL,
           0LL,
           &v403,
           &v338) )
    {
      v224 = *(_DWORD *)(v331 + 96);
      if ( (unsigned int)(v224 - 1) <= 5 )
      {
        ((void (*)(void))(&apfnMirror)[v224])();
        v324 = v331;
        v221 = v131;
        goto LABEL_389;
      }
    }
  }
LABEL_396:
  SURFMEM::~SURFMEM((__int64)&v331);
  EXLATEOBJ::~EXLATEOBJ(&v321);
  EXLATEOBJ::~EXLATEOBJ(&v320);
  EXLATEOBJ::~EXLATEOBJ((Gre::Base **)&v319);
  EXLATEOBJ::~EXLATEOBJ(&v328);
  EXLATEOBJ::~EXLATEOBJ(&v322);
LABEL_89:
  DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v381);
  DCOBJ::~DCOBJ((DCOBJ *)v347);
  DCOBJ::~DCOBJ((DCOBJ *)v351);
  return 0LL;
}
