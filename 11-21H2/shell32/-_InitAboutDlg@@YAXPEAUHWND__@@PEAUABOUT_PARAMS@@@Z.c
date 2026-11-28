/*
 * XREFs of ?_InitAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x18032FE84
 * Callers:
 *     ?AboutDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180329B50 (-AboutDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18001FD90 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     RtlULongLongAdd @ 0x1800A2534 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800A2558 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800A2578 (StringCchLengthW.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800DEF8C (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800DEFBC (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800DF440 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SystemLightDarkAware@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802C362C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SystemLightDarkAware@@@details@wil@@QEAAX.c)
 *     ?RegGetStringAndRealloc@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z @ 0x18032FCF0 (-RegGetStringAndRealloc@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z.c)
 *     ?_ApplyLayout@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x18032FDD0 (-_ApplyLayout@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z.c)
 *     ?_UpdateLineVisibility@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x180335E74 (-_UpdateLineVisibility@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z.c)
 */

void __fastcall _InitAboutDlg(HWND hWnd, struct ABOUT_PARAMS *a2)
{
  HWND v3; // rsi
  WCHAR v4; // ax
  WCHAR *v5; // rbx
  WCHAR v6; // cx
  const WCHAR *v7; // rax
  WCHAR *v8; // rbx
  const WCHAR *v9; // r8
  HWND DlgItem; // rax
  HWND v11; // rax
  const WCHAR *v12; // rax
  WCHAR *v13; // rbx
  const WCHAR *v14; // rax
  WCHAR *v15; // rbx
  unsigned __int16 *v16; // rbx
  int StringAndRealloc; // eax
  unsigned int *v18; // r12
  HLOCAL v19; // rax
  int v20; // r14d
  void *v21; // r13
  HANDLE ProcessHeap; // rax
  _OWORD *v23; // rax
  _OWORD *v24; // r15
  HANDLE v25; // rax
  _QWORD *v26; // rax
  _QWORD *v27; // r12
  void *v28; // r13
  int v29; // eax
  int v30; // r9d
  int v31; // eax
  unsigned int v32; // r11d
  int v33; // eax
  unsigned int v34; // r11d
  int v35; // r10d
  int v36; // eax
  unsigned int v37; // r11d
  int v38; // r10d
  int v39; // eax
  size_t v40; // rdx
  int v41; // r10d
  HRESULT v42; // eax
  unsigned int v43; // r11d
  int v44; // eax
  unsigned int v45; // r11d
  int v46; // eax
  unsigned int v47; // r11d
  int v48; // r10d
  int v49; // eax
  int v50; // r10d
  unsigned int v51; // esi
  HANDLE v52; // rax
  void *v53; // rax
  void *v54; // r10
  _DWORD *v55; // r9
  int v56; // r11d
  _DWORD *v57; // rax
  int v58; // r11d
  __int64 v59; // rsi
  int v60; // eax
  int v61; // r11d
  int *v62; // r9
  unsigned __int64 v63; // r9
  int v64; // r10d
  unsigned int v65; // r11d
  int v66; // eax
  _DWORD *v67; // r9
  _OWORD *v68; // rax
  int v69; // eax
  int v70; // r11d
  int *v71; // r9
  unsigned __int64 v72; // r9
  int v73; // r10d
  unsigned int v74; // r11d
  _DWORD *v75; // r9
  _QWORD *v76; // rax
  int v77; // eax
  size_t v78; // rdx
  int v79; // r11d
  int *v80; // r9
  unsigned __int64 v81; // r9
  int v82; // r10d
  unsigned int v83; // r11d
  _DWORD *v84; // r9
  _QWORD *v85; // rax
  unsigned int v86; // r11d
  int v87; // eax
  int *v88; // r9
  int v89; // esi
  __int64 v90; // rcx
  unsigned __int64 v91; // r9
  _DWORD *v92; // r9
  __int64 v93; // r10
  void *v94; // rcx
  int v95; // eax
  int v96; // r11d
  int *v97; // r9
  unsigned __int64 v98; // r9
  int v99; // r10d
  unsigned int v100; // r11d
  _DWORD *v101; // r9
  _DWORD *v102; // rax
  unsigned int v103; // r11d
  int *v104; // r9
  unsigned __int64 v105; // r9
  int v106; // r10d
  unsigned int v107; // r11d
  unsigned int *v108; // r9
  _DWORD *v109; // rax
  unsigned int v110; // ecx
  unsigned int v111; // r9d
  unsigned int v112; // r11d
  unsigned int v113; // r11d
  unsigned int v114; // r11d
  unsigned int v115; // r11d
  unsigned __int8 *v116; // r13
  int *v117; // r15
  unsigned int v118; // r9d
  int v119; // r14d
  unsigned int v120; // ecx
  unsigned int v121; // esi
  HANDLE v122; // rax
  _DWORD *v123; // rsi
  unsigned int v124; // r9d
  void *v125; // rcx
  HANDLE v126; // rax
  unsigned __int64 v127; // r14
  unsigned __int8 v128; // al
  unsigned __int64 v129; // rcx
  size_t v130; // rcx
  int v131; // r11d
  unsigned __int8 *v132; // r8
  unsigned int v133; // r10d
  unsigned int v134; // edx
  unsigned int v135; // ecx
  unsigned int v136; // r11d
  char v137; // di
  int v138; // r9d
  _BYTE *v139; // rsi
  unsigned int v140; // r11d
  unsigned int v141; // r9d
  unsigned int v142; // ebx
  unsigned int v143; // ecx
  char v144; // r12
  unsigned __int64 v145; // rsi
  _BYTE *v146; // r13
  int v147; // r15d
  unsigned int v148; // edi
  int v149; // r12d
  unsigned __int8 *v150; // rax
  int v151; // r9d
  int v152; // r8d
  int v153; // ecx
  int v154; // r9d
  int v155; // r8d
  int v156; // r11d
  int v157; // edx
  int v158; // r11d
  int v159; // r10d
  int v160; // r11d
  unsigned int v161; // r10d
  int v162; // r11d
  int v163; // r10d
  int v164; // r11d
  int v165; // r10d
  int v166; // r11d
  int v167; // r10d
  unsigned int v168; // r11d
  unsigned int v169; // r10d
  int v170; // r11d
  int v171; // r10d
  int v172; // r11d
  int v173; // r10d
  int v174; // r11d
  int v175; // r10d
  int v176; // r11d
  int v177; // r10d
  unsigned int v178; // r11d
  int v179; // r10d
  int v180; // r11d
  int v181; // r10d
  unsigned int v182; // r11d
  int v183; // r10d
  int v184; // r11d
  int v185; // r10d
  int v186; // r11d
  int v187; // r10d
  int v188; // r11d
  unsigned int v189; // r14d
  HANDLE v190; // rax
  _QWORD *v191; // rsi
  int v192; // r14d
  HANDLE v193; // rax
  void *v194; // rax
  HANDLE v195; // rax
  _OWORD *v196; // rax
  HANDLE v197; // rax
  _QWORD *v198; // rax
  HANDLE v199; // rax
  HANDLE v200; // rax
  HANDLE v201; // rax
  HANDLE v202; // rax
  HANDLE v203; // rax
  int v204; // edx
  int v205; // r11d
  int v206; // r14d
  int v207; // r11d
  unsigned int v208; // esi
  HANDLE v209; // rax
  _DWORD *v210; // rax
  void *v211; // rsi
  SIZE_T v212; // rcx
  SIZE_T v213; // rcx
  unsigned int v214; // esi
  HANDLE v215; // rax
  int v216; // eax
  int v217; // ecx
  SIZE_T v218; // r9
  int v219; // r11d
  unsigned int v220; // eax
  unsigned int v221; // r10d
  void *v222; // r9
  HANDLE v223; // rax
  void *v224; // rsi
  HANDLE v225; // rax
  void *v226; // rsi
  HANDLE v227; // rax
  void *v228; // rsi
  HANDLE v229; // rax
  HANDLE v230; // rax
  void *v231; // rsi
  HANDLE v232; // rax
  HANDLE v233; // rax
  _QWORD *v234; // rsi
  void *v235; // r15
  HANDLE v236; // rax
  void *v237; // r15
  HANDLE v238; // rax
  void *v239; // r15
  HANDLE v240; // rax
  HANDLE v241; // rax
  void *v242; // rsi
  HANDLE v243; // rax
  unsigned int *v244; // rcx
  unsigned int v245; // esi
  int v246; // r10d
  int v247; // r11d
  int v248; // r11d
  unsigned int v249; // eax
  int v250; // r11d
  int v251; // r10d
  unsigned int v252; // esi
  HANDLE v253; // rax
  unsigned int *v254; // rax
  void *v255; // rsi
  signed int LastError; // eax
  unsigned int v257; // r9d
  FARPROC ProcAddress; // rax
  int v259; // eax
  unsigned __int8 *v260; // rdx
  size_t v261; // r8
  char *v262; // rcx
  unsigned int *v263; // r10
  unsigned int *v264; // r14
  SIZE_T v265; // r15
  unsigned int *v266; // r10
  unsigned int v267; // r14d
  unsigned int v268; // r11d
  SIZE_T v269; // rax
  SIZE_T v270; // r13
  unsigned int v271; // r10d
  HANDLE v272; // rax
  SIZE_T v273; // r14
  unsigned int *v274; // rax
  HANDLE v275; // rax
  void *v276; // rax
  HANDLE v277; // rax
  void *v278; // rax
  const void *v279; // r15
  HANDLE v280; // rax
  void *v281; // rax
  unsigned int v282; // r14d
  SIZE_T v283; // rax
  HANDLE v284; // rax
  HANDLE v285; // rax
  HANDLE v286; // rax
  HANDLE v287; // rax
  _QWORD *v288; // rax
  unsigned int *v289; // r9
  void *v290; // r14
  _QWORD *v291; // rsi
  HANDLE v292; // rax
  void *v293; // r14
  HANDLE v294; // rax
  void *v295; // r14
  HANDLE v296; // rax
  HANDLE v297; // rax
  char v298; // r14
  unsigned int *v299; // r11
  unsigned __int8 *v300; // r10
  unsigned __int8 v301; // dl
  _BYTE *v302; // rax
  int v303; // r9d
  unsigned int v304; // ebx
  char v305; // r14
  unsigned int v306; // edx
  int v307; // r8d
  int v308; // ecx
  unsigned int v309; // r14d
  unsigned int v310; // edi
  int v311; // ecx
  int v312; // r10d
  char v313; // si
  int v314; // r12d
  _BYTE *v315; // r13
  unsigned int v316; // ebx
  int v317; // edx
  unsigned int v318; // r15d
  unsigned int v319; // esi
  SIZE_T v320; // r11
  unsigned __int8 *v321; // rcx
  int v322; // r10d
  int v323; // r14d
  int v324; // r9d
  int v325; // eax
  int v326; // r9d
  int v327; // r8d
  int v328; // r14d
  unsigned int v329; // r8d
  int v330; // r14d
  int v331; // r8d
  unsigned int v332; // r14d
  int v333; // r8d
  int v334; // r14d
  int v335; // r8d
  unsigned int v336; // r14d
  int v337; // r8d
  int v338; // r14d
  unsigned int v339; // ebx
  int v340; // r14d
  int v341; // ebx
  int v342; // r14d
  int v343; // ebx
  unsigned int v344; // r14d
  int v345; // ebx
  int v346; // r14d
  int v347; // ebx
  unsigned int v348; // r14d
  int v349; // ecx
  int v350; // ebx
  int v351; // ecx
  int v352; // r14d
  int v353; // r14d
  int v354; // ebx
  int v355; // r14d
  int v356; // ebx
  int v357; // r14d
  int v358; // ebx
  unsigned __int64 v359; // rax
  void *v360; // r9
  void *v361; // rsi
  int v362; // eax
  int v363; // r14d
  void *v364; // r11
  void *v365; // r9
  int v366; // eax
  int v367; // eax
  void *v368; // r11
  void *v369; // r9
  int v370; // eax
  int v371; // eax
  void *v372; // r9
  void *v373; // r11
  unsigned __int64 v374; // r10
  int *v375; // r10
  unsigned __int64 v376; // r10
  int v377; // eax
  void *v378; // r11
  void *v379; // rax
  HANDLE v380; // rax
  SIZE_T v381; // rsi
  void *v382; // rcx
  HANDLE v383; // rax
  _DWORD *v384; // rsi
  __int64 v385; // r11
  int *v386; // rax
  int v387; // esi
  unsigned int v388; // r9d
  __int64 v389; // r11
  int v390; // r9d
  __int64 v391; // r11
  SIZE_T *v392; // rax
  LPVOID v393; // rcx
  unsigned int v394; // r10d
  int v395; // r9d
  int v396; // r9d
  __int64 v397; // r11
  unsigned int *v398; // rax
  unsigned int v399; // r13d
  LPVOID v400; // rcx
  unsigned int v401; // r10d
  int v402; // r9d
  unsigned int *v403; // rcx
  unsigned int v404; // r15d
  int v405; // r9d
  int v406; // r9d
  unsigned int *v407; // rax
  unsigned int *v408; // rcx
  unsigned int v409; // r12d
  unsigned int v410; // r15d
  int v411; // r9d
  int v412; // eax
  int v413; // r9d
  size_t v414; // r10
  const void *v415; // r11
  int *v416; // rax
  int v417; // ecx
  void *v418; // rsi
  HANDLE v419; // rax
  void *v420; // rsi
  HANDLE v421; // rax
  HANDLE v422; // rax
  void *v423; // rsi
  HANDLE v424; // rax
  void *v425; // rsi
  void *v426; // r13
  HANDLE v427; // rax
  _OWORD *v428; // rax
  _OWORD *v429; // r15
  HANDLE v430; // rax
  _QWORD *v431; // rax
  _QWORD *v432; // r12
  unsigned __int64 v433; // r13
  unsigned int v434; // r10d
  int v435; // eax
  int v436; // r9d
  unsigned int v437; // r10d
  int v438; // r11d
  int v439; // eax
  int v440; // r9d
  unsigned int v441; // r10d
  int v442; // r11d
  int v443; // eax
  int v444; // r11d
  unsigned int v445; // esi
  HANDLE v446; // rax
  void *v447; // rax
  unsigned int *v448; // r9
  unsigned int v449; // r10d
  unsigned int *v450; // rax
  int v451; // r11d
  unsigned int v452; // r10d
  void *v453; // rbx
  HANDLE v454; // rax
  void *v455; // rbx
  HANDLE v456; // rax
  HANDLE v457; // rax
  HANDLE v458; // rax
  int *v459; // r9
  unsigned __int64 v460; // r9
  int v461; // r10d
  unsigned int v462; // r11d
  _DWORD *v463; // r9
  unsigned int *v464; // rax
  __int64 v465; // rcx
  int v466; // r9d
  unsigned int v467; // r10d
  int *v468; // r10
  unsigned __int64 v469; // r10
  unsigned int v470; // r9d
  int v471; // r11d
  _DWORD *v472; // r10
  unsigned int *v473; // rax
  int v474; // r9d
  unsigned int v475; // r10d
  int *v476; // r10
  unsigned __int64 v477; // r10
  unsigned int v478; // r9d
  int v479; // r11d
  _DWORD *v480; // r10
  unsigned __int64 *v481; // rax
  unsigned int v482; // ecx
  unsigned int v483; // r9d
  unsigned __int8 *v484; // r13
  unsigned int *v485; // r15
  unsigned int *v486; // r12
  int v487; // esi
  unsigned int v488; // r9d
  unsigned int v489; // ecx
  unsigned int v490; // esi
  HANDLE v491; // rax
  _DWORD *v492; // rax
  unsigned int v493; // r11d
  SIZE_T v494; // rcx
  __int64 v495; // r9
  HANDLE v496; // rax
  int v497; // esi
  SIZE_T v498; // rsi
  unsigned __int8 v499; // al
  SIZE_T v500; // rcx
  char *v501; // rcx
  int v502; // r11d
  unsigned __int8 *v503; // r8
  unsigned int v504; // r10d
  int v505; // edx
  unsigned int v506; // ecx
  unsigned int v507; // r11d
  char v508; // bl
  int v509; // r9d
  _BYTE *v510; // rdi
  unsigned int v511; // r11d
  unsigned int v512; // r9d
  unsigned int v513; // ecx
  char v514; // r15
  SIZE_T v515; // rdx
  unsigned __int8 *v516; // r14
  int v517; // esi
  SIZE_T v518; // rdi
  unsigned int v519; // r12d
  int v520; // r15d
  _BYTE *v521; // rax
  int v522; // r9d
  int v523; // r8d
  int v524; // ecx
  int v525; // r9d
  int v526; // r8d
  int v527; // r11d
  int v528; // r10d
  int v529; // r11d
  int v530; // r10d
  int v531; // r11d
  unsigned int v532; // r10d
  int v533; // r11d
  int v534; // r10d
  int v535; // r11d
  int v536; // r10d
  int v537; // r11d
  int v538; // r10d
  unsigned int v539; // r11d
  unsigned int v540; // r10d
  int v541; // r11d
  int v542; // r10d
  int v543; // r11d
  int v544; // r10d
  int v545; // r11d
  int v546; // r10d
  int v547; // r11d
  int v548; // r10d
  unsigned int v549; // r11d
  int v550; // r10d
  unsigned int v551; // r11d
  int v552; // r10d
  int v553; // r11d
  int v554; // r10d
  int v555; // r11d
  int v556; // r10d
  int v557; // r11d
  int v558; // r10d
  int v559; // r11d
  unsigned int v560; // esi
  HANDLE v561; // rax
  unsigned int *v562; // rax
  unsigned int *v563; // rbx
  int v564; // esi
  LPVOID *v565; // rbx
  HANDLE v566; // rax
  HANDLE v567; // rax
  HANDLE v568; // rax
  HANDLE v569; // rax
  HANDLE v570; // rax
  int v571; // edx
  int v572; // esi
  int v573; // r11d
  int v574; // r11d
  HANDLE v575; // rax
  void *v576; // rax
  HANDLE v577; // rax
  _OWORD *v578; // rax
  HANDLE v579; // rax
  _QWORD *v580; // rax
  HANDLE v581; // rax
  HANDLE v582; // rax
  HANDLE v583; // rax
  HANDLE v584; // rax
  unsigned int v585; // ebx
  HANDLE v586; // rax
  _DWORD *v587; // rax
  void *v588; // rbx
  void *v589; // rcx
  void *v590; // rcx
  unsigned int v591; // ebx
  HANDLE v592; // rax
  int v593; // eax
  int v594; // ecx
  void *v595; // r9
  int v596; // r11d
  unsigned int v597; // eax
  HANDLE v598; // rax
  void *v599; // rbx
  HANDLE v600; // rax
  void *v601; // rbx
  HANDLE v602; // rax
  void *v603; // rbx
  HANDLE v604; // rax
  HANDLE v605; // rax
  void *v606; // rbx
  HANDLE v607; // rax
  HANDLE v608; // rax
  _QWORD *v609; // rbx
  void *v610; // rdi
  HANDLE v611; // rax
  void *v612; // rdi
  HANDLE v613; // rax
  void *v614; // rdi
  HANDLE v615; // rax
  HANDLE v616; // rax
  void *v617; // rbx
  HANDLE v618; // rax
  unsigned int v619; // r10d
  void *v620; // r9
  unsigned int *v621; // rcx
  unsigned int v622; // ebx
  int v623; // r10d
  int v624; // r11d
  unsigned int v625; // eax
  int v626; // r10d
  unsigned int v627; // ebx
  HANDLE v628; // rax
  unsigned int *v629; // rax
  void *v630; // rbx
  signed int v631; // eax
  unsigned int v632; // r9d
  FARPROC v633; // rax
  int v634; // eax
  unsigned __int8 *v635; // rdx
  unsigned int *v636; // r8
  SIZE_T v637; // rcx
  unsigned int *v638; // r10
  unsigned int *v639; // rsi
  SIZE_T v640; // r15
  unsigned int *v641; // r10
  unsigned int v642; // esi
  unsigned int v643; // r11d
  LPVOID v644; // rax
  SIZE_T v645; // r13
  unsigned int v646; // r10d
  HANDLE v647; // rax
  _QWORD *v648; // rsi
  unsigned int *v649; // rax
  HANDLE v650; // rax
  void *v651; // rax
  HANDLE v652; // rax
  void *v653; // rax
  const void *v654; // r15
  HANDLE v655; // rax
  void *v656; // rax
  unsigned int v657; // esi
  void *v658; // rax
  HANDLE v659; // rax
  HANDLE v660; // rax
  HANDLE v661; // rax
  HANDLE v662; // rax
  _QWORD *v663; // rax
  unsigned int *v664; // r9
  void *v665; // rsi
  _QWORD *v666; // rbx
  HANDLE v667; // rax
  void *v668; // rsi
  HANDLE v669; // rax
  void *v670; // rsi
  HANDLE v671; // rax
  HANDLE v672; // rax
  char v673; // si
  DirectUI *v674; // r9
  unsigned __int8 v675; // dl
  size_t v676; // rax
  char *v677; // r10
  int v678; // r8d
  unsigned int v679; // esi
  unsigned int v680; // r11d
  char v681; // r9
  unsigned __int8 *v682; // rdi
  int v683; // r10d
  int v684; // ecx
  unsigned int v685; // esi
  unsigned int v686; // r11d
  unsigned int v687; // edx
  unsigned int v688; // ecx
  unsigned int v689; // r10d
  _BYTE *v690; // rax
  char v691; // bl
  int v692; // r12d
  _BYTE *v693; // r15
  unsigned int v694; // edx
  unsigned __int8 *v695; // r13
  char *v696; // rbx
  int v697; // r14d
  int v698; // r10d
  int v699; // r9d
  int v700; // eax
  int v701; // r10d
  int v702; // r11d
  int v703; // r9d
  unsigned int v704; // r8d
  int v705; // r11d
  unsigned int v706; // r8d
  int v707; // r11d
  int v708; // r8d
  unsigned int v709; // r11d
  int v710; // r8d
  int v711; // r11d
  int v712; // r8d
  unsigned int v713; // r11d
  int v714; // r8d
  int v715; // r11d
  unsigned int v716; // esi
  int v717; // r11d
  int v718; // esi
  int v719; // r11d
  int v720; // esi
  unsigned int v721; // r11d
  int v722; // esi
  int v723; // r11d
  int v724; // esi
  unsigned int v725; // r11d
  int v726; // esi
  int v727; // ecx
  int v728; // eax
  int v729; // esi
  int v730; // ecx
  int v731; // r11d
  int v732; // r11d
  int v733; // esi
  int v734; // r11d
  int v735; // esi
  int v736; // r11d
  int v737; // esi
  unsigned __int64 v738; // rax
  void *v739; // r10
  void *v740; // r11
  void *v741; // rbx
  int v742; // eax
  SIZE_T v743; // r9
  int v744; // esi
  void *v745; // r11
  void *v746; // r10
  int v747; // eax
  int v748; // eax
  SIZE_T v749; // r9
  void *v750; // r11
  void *v751; // r10
  int v752; // eax
  int v753; // eax
  void *v754; // rcx
  SIZE_T v755; // r9
  void *v756; // r10
  void *v757; // r11
  LPVOID v758; // rdi
  void *v759; // rbx
  void *v760; // r11
  int *v761; // r11
  unsigned __int64 v762; // r11
  void *v763; // r9
  SIZE_T v764; // r10
  HANDLE v765; // rax
  SIZE_T v766; // rbx
  HANDLE v767; // rax
  unsigned int v768; // ebx
  int v769; // eax
  void *v770; // rbx
  HWND v771; // rax
  HWND v772; // rax
  DWORD *pcbData; // [rsp+28h] [rbp-D8h]
  int v774; // [rsp+40h] [rbp-C0h]
  int v775; // [rsp+40h] [rbp-C0h]
  unsigned int v776; // [rsp+40h] [rbp-C0h]
  unsigned int dwBytes; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int dwBytes_4; // [rsp+4Ch] [rbp-B4h] BYREF
  int v779; // [rsp+50h] [rbp-B0h]
  size_t v780; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID v781; // [rsp+60h] [rbp-A0h]
  _OWORD *v782; // [rsp+68h] [rbp-98h]
  unsigned int v783; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int8 v784; // [rsp+74h] [rbp-8Ch]
  SIZE_T v785; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v786; // [rsp+80h] [rbp-80h]
  void *v787; // [rsp+88h] [rbp-78h] BYREF
  LPVOID v788; // [rsp+90h] [rbp-70h]
  LPVOID v789; // [rsp+98h] [rbp-68h]
  void *lpMem; // [rsp+A0h] [rbp-60h] BYREF
  void *Src[2]; // [rsp+A8h] [rbp-58h] BYREF
  void *v792; // [rsp+B8h] [rbp-48h] BYREF
  unsigned int v793; // [rsp+C0h] [rbp-40h] BYREF
  SIZE_T Size; // [rsp+C8h] [rbp-38h] BYREF
  void *v795; // [rsp+D0h] [rbp-30h] BYREF
  size_t pcchLength; // [rsp+D8h] [rbp-28h] BYREF
  size_t v797; // [rsp+E0h] [rbp-20h] BYREF
  LPVOID v798; // [rsp+E8h] [rbp-18h]
  SIZE_T v799; // [rsp+F0h] [rbp-10h] BYREF
  LPVOID v800; // [rsp+F8h] [rbp-8h] BYREF
  unsigned int *v801; // [rsp+100h] [rbp+0h] BYREF
  int v802; // [rsp+108h] [rbp+8h]
  char *v803; // [rsp+110h] [rbp+10h] BYREF
  void *v804; // [rsp+118h] [rbp+18h] BYREF
  unsigned int v805; // [rsp+120h] [rbp+20h] BYREF
  unsigned int v806; // [rsp+124h] [rbp+24h] BYREF
  LPVOID v807[2]; // [rsp+128h] [rbp+28h]
  LPCWSTR lpString; // [rsp+138h] [rbp+38h] BYREF
  unsigned int v809; // [rsp+140h] [rbp+40h] BYREF
  unsigned int v810; // [rsp+144h] [rbp+44h] BYREF
  unsigned __int16 *v811; // [rsp+148h] [rbp+48h] BYREF
  unsigned int v812; // [rsp+150h] [rbp+50h] BYREF
  unsigned int v813; // [rsp+154h] [rbp+54h] BYREF
  unsigned int v814; // [rsp+158h] [rbp+58h]
  LPVOID v815[2]; // [rsp+160h] [rbp+60h]
  int v816; // [rsp+170h] [rbp+70h]
  int *v817; // [rsp+178h] [rbp+78h] BYREF
  void *v818; // [rsp+180h] [rbp+80h]
  HWND hDlg; // [rsp+188h] [rbp+88h]
  HMODULE phModule; // [rsp+1A0h] [rbp+A0h] BYREF
  HMODULE hModule; // [rsp+1B0h] [rbp+B0h] BYREF
  _QWORD v822[2]; // [rsp+1C8h] [rbp+C8h] BYREF
  unsigned int v823; // [rsp+1D8h] [rbp+D8h]
  unsigned int v824; // [rsp+1DCh] [rbp+DCh]
  int v825; // [rsp+1E0h] [rbp+E0h]
  _QWORD v826[2]; // [rsp+1E8h] [rbp+E8h] BYREF
  unsigned int v827; // [rsp+1F8h] [rbp+F8h]
  unsigned int v828; // [rsp+1FCh] [rbp+FCh]
  int v829; // [rsp+200h] [rbp+100h]
  __int64 v830; // [rsp+220h] [rbp+120h]
  __int64 v831; // [rsp+240h] [rbp+140h]
  DWORD v832; // [rsp+248h] [rbp+148h] BYREF
  HKEY phkResult; // [rsp+250h] [rbp+150h] BYREF
  void *v834; // [rsp+258h] [rbp+158h] BYREF
  SIZE_T v835; // [rsp+260h] [rbp+160h] BYREF
  SIZE_T v836; // [rsp+268h] [rbp+168h] BYREF
  int pvData; // [rsp+270h] [rbp+170h] BYREF
  int v838; // [rsp+274h] [rbp+174h]
  __int16 v839; // [rsp+280h] [rbp+180h] BYREF
  WCHAR v840[31]; // [rsp+282h] [rbp+182h] BYREF
  WCHAR String[200]; // [rsp+2C0h] [rbp+1C0h] BYREF
  WCHAR v842[64]; // [rsp+450h] [rbp+350h] BYREF
  WCHAR Buffer[512]; // [rsp+4D0h] [rbp+3D0h] BYREF

  hDlg = hWnd;
  v3 = hWnd;
  *((_DWORD *)a2 + 6) = GetDpiForWindow(hWnd);
  _UpdateLineVisibility(v3, a2);
  _ApplyLayout(v3, a2);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SystemLightDarkAware>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SystemLightDarkAware>::GetImpl'::`2'::impl,
    0,
    0);
  StringCchCopyW((char *)String, 200LL, *((char **)a2 + 1));
  v4 = String[0];
  v5 = String;
  if ( !String[0] )
    goto LABEL_866;
  do
  {
    v6 = v4;
    if ( v4 == 35 )
      break;
    v4 = *++v5;
    v6 = *v5;
  }
  while ( *v5 );
  if ( v6 )
  {
    if ( v6 == 35 )
    {
      *v5 = 0;
      SetWindowTextW(v3, String);
      if ( v5[1] )
      {
        SetDlgItemTextW(v3, 13568, v5 + 1);
        goto LABEL_12;
      }
    }
  }
  else
  {
LABEL_866:
    if ( GetWindowTextW(v3, Buffer, 512) )
    {
      StringCchPrintfW(v842, 64LL, Buffer, String);
      SetWindowTextW(v3, v842);
    }
  }
  v7 = (const WCHAR *)BrandingFormatString(L"%MICROSOFT_COMPANYNAME% %WINDOWS_GENERIC%");
  v8 = (WCHAR *)v7;
  if ( v7 )
  {
    SetDlgItemTextW(v3, 13568, v7);
    GlobalFree(v8);
  }
LABEL_12:
  v9 = (const WCHAR *)*((_QWORD *)a2 + 2);
  if ( v9 && *v9 )
  {
    SetDlgItemTextW(v3, 13581, v9);
  }
  else
  {
    DlgItem = GetDlgItem(v3, 13581);
    ShowWindow(DlgItem, 0);
  }
  SendDlgItemMessageW(v3, 12297, 0x170u, *(_QWORD *)a2, 0LL);
  if ( !*(_QWORD *)a2 )
  {
    v11 = GetDlgItem(v3, 12297);
    ShowWindow(v11, 0);
  }
  v12 = (const WCHAR *)BrandingFormatString(L"%WINDOWS_COPYRIGHT%");
  v13 = (WCHAR *)v12;
  if ( v12 )
  {
    SetDlgItemTextW(v3, 13578, v12);
    GlobalFree(v13);
  }
  GetDlgItemTextW(v3, 13587, Buffer, 512);
  v14 = (const WCHAR *)BrandingFormatString(Buffer);
  v15 = (WCHAR *)v14;
  if ( v14 )
  {
    SetDlgItemTextW(v3, 13587, v14);
    GlobalFree(v15);
  }
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Windows NT\\CurrentVersion", 0, 0x20019u, &phkResult) )
  {
    v832 = 256;
    lpString = (LPCWSTR)LocalAlloc(0x40u, 0x100uLL);
    if ( !lpString )
    {
LABEL_862:
      RegCloseKey(phkResult);
      goto LABEL_863;
    }
    pvData = 0;
    if ( LoadStringW(g_hinst, 0x3Cu, Buffer, 512) )
    {
      RegGetStringAndRealloc(phkResult, L"DisplayVersion", (unsigned __int16 **)&lpString, &v832);
      v811 = (unsigned __int16 *)LocalAlloc(0x40u, 0x100uLL);
      v16 = v811;
      if ( v811 )
      {
        RegGetStringAndRealloc(phkResult, L"CurrentBuild", &v811, &v832);
        v16 = v811;
      }
      SHQueryValueExW(phkResult, L"UBR", 0LL, 0LL, &pvData, &v832);
      v839 = 0;
      if ( GetSystemMetrics(22) )
      {
        v839 = 32;
        LoadStringW(g_hinst, 0x3Du, v840, 31);
      }
      LODWORD(pcbData) = pvData;
      StringCchPrintfW(String, 200LL, Buffer, lpString, v16, pcbData, &v839);
      SetDlgItemTextW(v3, 13579, String);
      LocalFree(v16);
    }
    if ( !(unsigned int)RegGetStringAndRealloc(phkResult, L"RegisteredOwner", (unsigned __int16 **)&lpString, &v832) )
      SetDlgItemTextW(v3, 13575, lpString);
    StringAndRealloc = RegGetStringAndRealloc(
                         phkResult,
                         L"RegisteredOrganization",
                         (unsigned __int16 **)&lpString,
                         &v832);
    v811 = (unsigned __int16 *)lpString;
    if ( !StringAndRealloc )
      SetDlgItemTextW(v3, 13576, lpString);
    v817 = 0LL;
    LODWORD(v18) = 0;
    v802 = 0;
    v814 = 0;
    v803 = 0LL;
    v779 = 0;
    v19 = LocalAlloc(0x40u, 4uLL);
    SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach((void **)&v803, v19);
    v818 = v803;
    if ( !v803 )
    {
      v20 = -2147024882;
LABEL_838:
      v768 = v783;
LABEL_839:
      SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v803);
      if ( v20 >= 0 )
      {
        if ( v768 != 4 )
        {
LABEL_847:
          v802 = -1073418210;
          goto LABEL_851;
        }
        v838 = *v817;
      }
      else
      {
        switch ( v20 )
        {
          case -805306316:
            v802 = -1073418222;
            break;
          case -805306139:
          case -1073425151:
            v802 = -1073418201;
            break;
          case -805306306:
            v802 = -1073418200;
            break;
          default:
            v802 = v20;
            if ( v20 == -2147024774 )
              goto LABEL_847;
            break;
        }
      }
LABEL_851:
      SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v817);
      if ( v802 < 0 || v838 != 1 )
        goto LABEL_859;
      if ( LoadStringW(g_hinst, 0xCA00u, Buffer, 512) )
        SetDlgItemTextW(v3, 13586, Buffer);
      if ( LoadStringW(g_hinst, 0xCA02u, String, 200) )
      {
        v769 = RegGetStringAndRealloc(phkResult, L"EditionSubManufacturer", (unsigned __int16 **)&lpString, &v832);
        v770 = (void *)lpString;
        if ( !v769 && (int)StringCchPrintfW(Buffer, 512LL, String, lpString) >= 0 )
        {
          SetDlgItemTextW(v3, 51715, Buffer);
LABEL_861:
          LocalFree(v770);
          goto LABEL_862;
        }
      }
      else
      {
LABEL_859:
        v770 = v811;
      }
      v771 = GetDlgItem(v3, 51715);
      ShowWindow(v771, 0);
      goto LABEL_861;
    }
    v799 = 0LL;
    v21 = 0LL;
    *(_OWORD *)Src = 0LL;
    *(_OWORD *)v807 = 0LL;
    ProcessHeap = GetProcessHeap();
    v23 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v793 = -1;
    v24 = v23;
    if ( !v23 )
    {
      v20 = -1073741801;
      v774 = -1073741801;
      goto LABEL_493;
    }
    v782 = v23;
    v21 = v23;
    *v23 = xmmword_180755AC0[0];
    v23[1] = xmmword_180755AC0[1];
    v23[2] = xmmword_180755AC0[2];
    v23[3] = xmmword_180755AC0[3];
    v23[4] = xmmword_180755AC0[4];
    v23[5] = xmmword_180755AC0[5];
    v23[6] = xmmword_180755AC0[6];
    v23[7] = xmmword_180755AC0[7];
    v23[8] = xmmword_180755AC0[8];
    v23[9] = xmmword_180755AC0[9];
    v25 = GetProcessHeap();
    v26 = HeapAlloc(v25, 8u, 8uLL);
    v27 = v26;
    if ( !v26 )
    {
      LODWORD(v18) = v779;
      v20 = -1073741801;
      v774 = -1073741801;
      goto LABEL_493;
    }
    *v26 = qword_180755A10;
    v799 = (SIZE_T)v26;
    v28 = (void *)__rdtsc();
    v800 = v28;
    dwBytes = 0;
    v29 = RtlUIntAdd(4u, 4, (int *)&dwBytes_4);
    v30 = 0;
    v774 = v29;
    v20 = v29;
    if ( v29 < 0 )
      goto LABEL_50;
    v31 = RtlUIntAdd(0, dwBytes_4, (int *)&dwBytes);
    v20 = v31 | 0x10000000;
    v774 = v31 | 0x10000000;
    if ( v31 >= 0 )
    {
      v774 = RtlUIntAdd(v32, 160, (int *)&dwBytes_4);
      v20 = v774;
      if ( v774 < 0 )
        goto LABEL_50;
      v33 = RtlUIntAdd(dwBytes, dwBytes_4, (int *)&dwBytes);
      v20 = v35 | v33;
      v774 = v35 | v33;
      if ( (v35 | v33) < 0 )
        goto LABEL_90;
      v774 = RtlUIntAdd(v34, 8, (int *)&dwBytes_4);
      v20 = v774;
      if ( v774 < 0 )
        goto LABEL_50;
      v36 = RtlUIntAdd(dwBytes, dwBytes_4, (int *)&dwBytes);
      v20 = v38 | v36;
      v774 = v38 | v36;
      if ( (v38 | v36) < 0 )
        goto LABEL_90;
      v774 = RtlUIntAdd(v37, 8, (int *)&dwBytes_4);
      v20 = v774;
      if ( v774 < 0 )
      {
LABEL_50:
        LODWORD(v18) = v30;
LABEL_51:
        v21 = v24;
        goto LABEL_493;
      }
      v39 = RtlUIntAdd(dwBytes, dwBytes_4, (int *)&dwBytes);
      v20 = v41 | v39;
      v774 = v41 | v39;
      if ( (v41 | v39) >= 0 )
      {
        v42 = StringCchLengthW(L"Security-SPP-AllowBrandingOverride", v40, &pcchLength);
        v30 = 0;
        if ( v42 < 0 )
        {
          v20 = -1073741762;
          v774 = -1073741762;
          goto LABEL_50;
        }
        v774 = RtlUIntAdd(v43, 2 * ((int)pcchLength + 1), (int *)&dwBytes_4);
        v20 = v774;
        if ( v774 < 0 )
          goto LABEL_50;
        v44 = RtlUIntAdd(dwBytes, dwBytes_4, (int *)&dwBytes);
        v20 = v44 | 0x10000000;
        v774 = v44 | 0x10000000;
        if ( v44 >= 0 )
        {
          v774 = RtlUIntAdd(v45, v45, (int *)&dwBytes_4);
          v20 = v774;
          if ( v774 < 0 )
            goto LABEL_50;
          v46 = RtlUIntAdd(dwBytes, dwBytes_4, (int *)&dwBytes);
          v20 = v48 | v46;
          v774 = v48 | v46;
          if ( (v48 | v46) >= 0 )
          {
            v774 = RtlUIntAdd(v47, v47, (int *)&dwBytes_4);
            v20 = v774;
            if ( v774 < 0 )
              goto LABEL_50;
            v49 = RtlUIntAdd(dwBytes, dwBytes_4, (int *)&dwBytes);
            v20 = v50 | v49;
            v774 = v50 | v49;
            if ( (v50 | v49) >= 0 )
            {
              HIDWORD(Src[0]) = dwBytes;
              v51 = dwBytes;
              v52 = GetProcessHeap();
              v53 = HeapAlloc(v52, 8u, v51);
              LODWORD(v54) = 0;
              if ( !v53 )
              {
                v20 = -1073741801;
LABEL_60:
                v774 = v20;
LABEL_61:
                LODWORD(v18) = (_DWORD)v54;
                goto LABEL_51;
              }
              Src[1] = v53;
              LODWORD(Src[0]) = 0;
              v774 = RtlULongLongAdd((unsigned __int64)v53, 4LL, (__int64 *)&v795);
              v20 = v774;
              if ( v774 < 0 )
                goto LABEL_61;
              if ( v55 + 2 > (_DWORD *)((char *)v55 + HIDWORD(Src[0])) )
              {
LABEL_64:
                v20 = -1073741789;
                goto LABEL_60;
              }
              v57 = v795;
              *v55 = v56;
              *v57 = (_DWORD)v54;
              v58 = ++LODWORD(Src[0]);
              if ( Src[1] == v54 )
              {
                v59 = 4LL;
                v774 = RtlUIntAdd(4u, 160, (int *)&dwBytes_4);
                v20 = v774;
                if ( v774 < 0 )
                  goto LABEL_61;
                v60 = RtlUIntAdd(HIDWORD(Src[0]), dwBytes_4, (int *)Src + 1);
                v61 = (int)Src[0];
                v20 = v60;
                v774 = v60;
                if ( v60 >= 0 )
                {
LABEL_68:
                  LODWORD(Src[0]) = ++v61;
LABEL_77:
                  if ( Src[1] == v54 )
                  {
                    v18 = 0LL;
                    v774 = RtlUIntAdd(4u, 8, (int *)&dwBytes_4);
                    v20 = v774;
                    if ( v774 < 0 )
                      goto LABEL_51;
                    v69 = RtlUIntAdd(HIDWORD(Src[0]), dwBytes_4, (int *)Src + 1);
                    v70 = (int)Src[0];
                    v20 = v69;
                    v774 = v69;
                    if ( v69 >= 0 )
                    {
                      v70 = ++LODWORD(Src[0]);
                      goto LABEL_95;
                    }
                    goto LABEL_94;
                  }
                  v71 = (int *)Src[1];
                  v780 = (size_t)Src[1];
                  if ( !v61 )
                  {
LABEL_86:
                    v774 = RtlULongLongAdd((unsigned __int64)v71, 4LL, (__int64 *)&v795);
                    v20 = v774;
                    if ( v774 >= 0 )
                    {
                      if ( v75 + 3 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
                        goto LABEL_88;
                      v76 = v795;
                      *v75 = 8;
                      *v76 = *v27;
                      v70 = ++LODWORD(Src[0]);
                      v18 = 0LL;
LABEL_95:
                      if ( !Src[1] )
                      {
                        v774 = RtlUIntAdd(4u, 8, (int *)&dwBytes_4);
                        v20 = v774;
                        if ( v774 < 0 )
                          goto LABEL_90;
                        v77 = RtlUIntAdd(HIDWORD(Src[0]), dwBytes_4, (int *)Src + 1);
                        v79 = (int)Src[0];
                        v20 = v77;
                        v774 = v77;
                        if ( v77 >= 0 )
                          goto LABEL_98;
LABEL_106:
                        if ( v20 < 0 )
                          goto LABEL_138;
LABEL_107:
                        if ( StringCchLengthW(L"Security-SPP-AllowBrandingOverride", v78, &v780) < 0 )
                        {
                          v20 = -1073741762;
                          goto LABEL_89;
                        }
                        v774 = RtlULongLongAdd(v780, 1LL, (__int64 *)&v780);
                        v20 = v774;
                        if ( v774 >= 0 )
                        {
                          if ( 2 * (_DWORD)v780 )
                          {
                            if ( Src[1] )
                            {
                              v88 = (int *)Src[1];
                              v89 = 0;
                              v780 = (size_t)Src[1];
                              if ( v86 )
                              {
                                while ( 1 )
                                {
                                  v774 = RtlUIntAdd(4u, *v88, (int *)&dwBytes_4);
                                  v20 = v774;
                                  if ( v774 < 0 )
                                  {
                                    v59 = v90;
                                    goto LABEL_126;
                                  }
                                  v774 = RtlULongLongAdd(v91, dwBytes_4, (__int64 *)&v780);
                                  v20 = v774;
                                  if ( v774 < 0 )
                                    break;
                                  v88 = (int *)v780;
                                  if ( ++v89 >= v86 )
                                    goto LABEL_119;
                                }
                                v59 = 4LL;
                              }
                              else
                              {
LABEL_119:
                                v59 = 4LL;
                                v774 = RtlULongLongAdd((unsigned __int64)v88, 4LL, (__int64 *)&v795);
                                v20 = v774;
                                if ( v774 >= 0 )
                                {
                                  if ( (char *)v92 + v93 + 4 <= (char *)Src[1] + HIDWORD(Src[0]) )
                                  {
                                    v94 = v795;
                                    *v92 = v93;
                                    memcpy_0(v94, L"Security-SPP-AllowBrandingOverride", (unsigned int)v93);
                                    v86 = ++LODWORD(Src[0]);
                                  }
                                  else
                                  {
                                    v20 = -1073741789;
                                    v774 = -1073741789;
                                  }
                                }
                              }
                            }
                            else
                            {
                              v774 = RtlUIntAdd(4u, 2 * (int)v780, (int *)&dwBytes_4);
                              v20 = v774;
                              if ( v774 >= 0 )
                              {
                                v87 = RtlUIntAdd(HIDWORD(Src[0]), dwBytes_4, (int *)Src + 1);
                                v86 = (unsigned int)Src[0];
                                v20 = v87;
                                v774 = v87;
                                if ( v87 >= 0 )
                                {
                                  v86 = LODWORD(Src[0]) + 1;
                                  v774 = 0;
                                  ++LODWORD(Src[0]);
                                  v20 = 0;
                                }
                              }
                            }
                          }
                          else
                          {
                            v20 = -1073741811;
                            v774 = -1073741811;
                          }
                        }
LABEL_126:
                        if ( v20 < 0 )
                          goto LABEL_138;
                        if ( Src[1] )
                        {
                          v97 = (int *)Src[1];
                          v780 = (size_t)Src[1];
                          if ( v86 )
                          {
                            do
                            {
                              v774 = RtlUIntAdd(v59, *v97, (int *)&dwBytes_4);
                              v20 = v774;
                              if ( v774 < 0 )
                                goto LABEL_138;
                              v774 = RtlULongLongAdd(v98, dwBytes_4, (__int64 *)&v780);
                              v20 = v774;
                              if ( v774 < 0 )
                                goto LABEL_138;
                              v97 = (int *)v780;
                            }
                            while ( v99 + 1 < v100 );
                          }
                          v774 = RtlULongLongAdd((unsigned __int64)v97, v59, (__int64 *)&v795);
                          v20 = v774;
                          if ( v774 >= 0 )
                          {
                            if ( v101 + 2 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
                              goto LABEL_137;
                            v102 = v795;
                            *v101 = v59;
                            *v102 = 0;
                            v96 = (int)Src[0];
                            goto LABEL_130;
                          }
                        }
                        else
                        {
                          v774 = RtlUIntAdd(v59, v59, (int *)&dwBytes_4);
                          v20 = v774;
                          if ( v774 < 0 )
                            goto LABEL_138;
                          v95 = RtlUIntAdd(HIDWORD(Src[0]), dwBytes_4, (int *)Src + 1);
                          v96 = (int)Src[0];
                          v20 = v95;
                          v774 = v95;
                          if ( v95 >= 0 )
                          {
LABEL_130:
                            LODWORD(Src[0]) = ++v96;
LABEL_141:
                            if ( !Src[1] )
                            {
                              v774 = RtlUIntAdd(4u, 4, (int *)&dwBytes_4);
                              v20 = v774;
                              if ( v774 < 0 )
                                goto LABEL_138;
                              v774 = RtlUIntAdd(HIDWORD(Src[0]), dwBytes_4, (int *)Src + 1);
                              v20 = v774;
                              if ( v774 >= 0 )
                                goto LABEL_144;
LABEL_152:
                              if ( v20 < 0 )
                                goto LABEL_138;
                              goto LABEL_153;
                            }
                            v104 = (int *)Src[1];
                            v780 = (size_t)Src[1];
                            if ( v96 )
                            {
                              do
                              {
                                v774 = RtlUIntAdd(v59, *v104, (int *)&dwBytes_4);
                                v20 = v774;
                                if ( v774 < 0 )
                                  goto LABEL_138;
                                v774 = RtlULongLongAdd(v105, dwBytes_4, (__int64 *)&v780);
                                v20 = v774;
                                if ( v774 < 0 )
                                  goto LABEL_138;
                                v104 = (int *)v780;
                              }
                              while ( v106 + 1 < v107 );
                            }
                            v774 = RtlULongLongAdd((unsigned __int64)v104, 4LL, (__int64 *)&v795);
                            v20 = v774;
                            if ( v774 < 0 )
                              goto LABEL_152;
                            if ( v108 + 2 <= (unsigned int *)((char *)Src[1] + HIDWORD(Src[0])) )
                            {
                              v109 = v795;
                              *v108 = v103;
                              *v109 = v103;
LABEL_144:
                              ++LODWORD(Src[0]);
LABEL_153:
                              v774 = RtlUIntAdd(v103, v103, (int *)&dwBytes_4);
                              v20 = v774;
                              if ( v774 < 0 )
                                goto LABEL_138;
                              dwBytes = dwBytes_4;
                              v774 = RtlUIntAdd(v110, 8, (int *)&dwBytes_4);
                              v20 = v774;
                              if ( v774 < 0 )
                                goto LABEL_138;
                              v774 = RtlUIntAdd(v111, dwBytes_4, (int *)&dwBytes);
                              v20 = v774;
                              if ( v774 >= 0 )
                              {
                                v774 = RtlUIntAdd(v112, v112, (int *)&dwBytes_4);
                                v20 = v774;
                                if ( v774 < 0 )
                                  goto LABEL_138;
                                v774 = RtlUIntAdd(dwBytes, dwBytes_4, (int *)&dwBytes);
                                v20 = v774;
                                if ( v774 >= 0 )
                                {
                                  v774 = RtlUIntAdd(v113, v113, (int *)&dwBytes_4);
                                  v20 = v774;
                                  if ( v774 < 0 )
                                    goto LABEL_138;
                                  v774 = RtlUIntAdd(dwBytes, dwBytes_4, (int *)&dwBytes);
                                  v20 = v774;
                                  if ( v774 >= 0 )
                                  {
                                    v774 = RtlUIntAdd(v114, v114, (int *)&dwBytes_4);
                                    v20 = v774;
                                    if ( v774 < 0 )
                                      goto LABEL_138;
                                    v774 = RtlUIntAdd(dwBytes, dwBytes_4, (int *)&dwBytes);
                                    v20 = v774;
                                    if ( v774 >= 0 )
                                    {
                                      v774 = RtlUIntAdd(v115, v115, (int *)&dwBytes_4);
                                      v20 = v774;
                                      if ( v774 < 0 )
                                        goto LABEL_138;
                                      v774 = RtlUIntAdd(dwBytes, dwBytes_4, (int *)&dwBytes);
                                      v20 = v774;
                                      if ( v774 >= 0 )
                                      {
                                        LODWORD(v785) = dwBytes;
LABEL_167:
                                        v792 = 0LL;
                                        v788 = 0LL;
                                        v116 = 0LL;
                                        v789 = 0LL;
                                        v117 = 0LL;
                                        v780 = 0LL;
                                        v781 = 0LL;
                                        v786 = 0;
                                        pcchLength = __rdtsc();
                                        v805 = 8;
                                        v119 = RtlUIntAdd(8u, SHIDWORD(Src[0]), (int *)&v805);
                                        if ( v119 >= 0 )
                                        {
                                          v120 = (v805 + 7) & 0xFFFFFFF8;
                                          if ( v120 < v805 )
                                          {
                                            v20 = -805306219;
LABEL_170:
                                            v774 = v20;
                                            goto LABEL_138;
                                          }
                                          v805 = (v805 + 7) & 0xFFFFFFF8;
                                          v121 = v120;
                                          v122 = GetProcessHeap();
                                          v123 = HeapAlloc(v122, 8u, v121);
                                          if ( !v123 )
                                          {
                                            v20 = -805306345;
                                            goto LABEL_170;
                                          }
                                          v787 = v123;
                                          *v123 = Src[0];
                                          v119 = RtlULongLongAdd((unsigned __int64)v123, 4LL, (__int64 *)&v787);
                                          if ( v119 < 0
                                            || (v125 = v787,
                                                *(_DWORD *)v787 = HIDWORD(Src[0]),
                                                v119 = RtlULongLongAdd((unsigned __int64)v125, v124, (__int64 *)&v787),
                                                v119 < 0) )
                                          {
                                            v126 = GetProcessHeap();
                                            HeapFree(v126, 0, v123);
                                            v118 = 0;
                                          }
                                          else
                                          {
                                            *(_QWORD *)((char *)v123 + v805 - 8) = pcchLength;
                                            memcpy_0(v787, Src[1], HIDWORD(Src[0]));
                                            v118 = v805;
                                            v116 = (unsigned __int8 *)v123;
                                            v792 = v123;
                                          }
                                        }
                                        v20 = v119 | 0x10000000;
                                        v774 = v20;
                                        if ( v20 < 0 )
                                          goto LABEL_247;
                                        if ( !v116 )
                                        {
                                          v20 = -805306355;
                                          goto LABEL_170;
                                        }
                                        v127 = v118;
                                        v804 = (void *)v118;
                                        if ( !v118
                                          || (Size = v118 + 8LL, (lpMem = DirectUI::HAlloc((DirectUI *)Size)) == 0LL) )
                                        {
                                          v20 = -805306367;
                                          v774 = -805306367;
LABEL_248:
                                          v223 = GetProcessHeap();
                                          HeapFree(v223, 0, v116);
LABEL_249:
                                          if ( v117 )
                                          {
                                            v224 = (void *)*((_QWORD *)v117 + 1);
                                            if ( v224 )
                                            {
                                              v225 = GetProcessHeap();
                                              HeapFree(v225, 0, v224);
                                              *((_QWORD *)v117 + 1) = 0LL;
                                            }
                                            v226 = (void *)*((_QWORD *)v117 + 3);
                                            if ( v226 )
                                            {
                                              v227 = GetProcessHeap();
                                              HeapFree(v227, 0, v226);
                                              *((_QWORD *)v117 + 3) = 0LL;
                                            }
                                            v228 = (void *)*((_QWORD *)v117 + 5);
                                            if ( v228 )
                                            {
                                              v229 = GetProcessHeap();
                                              HeapFree(v229, 0, v228);
                                              *((_QWORD *)v117 + 5) = 0LL;
                                            }
                                            v230 = GetProcessHeap();
                                            HeapFree(v230, 0, v117);
                                          }
                                          v231 = v781;
                                          if ( v781 )
                                          {
                                            v232 = GetProcessHeap();
                                            HeapFree(v232, 0, v231);
                                          }
                                          if ( v18 )
                                          {
                                            v233 = GetProcessHeap();
                                            HeapFree(v233, 0, v18);
                                          }
                                          v234 = v788;
                                          LODWORD(v18) = 0;
                                          if ( v788 )
                                          {
                                            v235 = (void *)*((_QWORD *)v788 + 1);
                                            if ( v235 )
                                            {
                                              v236 = GetProcessHeap();
                                              HeapFree(v236, 0, v235);
                                              v234[1] = 0LL;
                                            }
                                            v237 = (void *)v234[3];
                                            if ( v237 )
                                            {
                                              v238 = GetProcessHeap();
                                              HeapFree(v238, 0, v237);
                                              v234[3] = 0LL;
                                            }
                                            v239 = (void *)v234[5];
                                            if ( v239 )
                                            {
                                              v240 = GetProcessHeap();
                                              HeapFree(v240, 0, v239);
                                              v234[5] = 0LL;
                                            }
                                            v241 = GetProcessHeap();
                                            HeapFree(v241, 0, v234);
                                          }
                                          v242 = v789;
                                          if ( v789 )
                                          {
                                            v243 = GetProcessHeap();
                                            HeapFree(v243, 0, v242);
                                          }
                                          if ( v20 < 0 )
                                            goto LABEL_492;
                                          if ( !LODWORD(v807[0]) )
                                          {
LABEL_273:
                                            v20 = -1073425151;
LABEL_274:
                                            v774 = v20;
                                            goto LABEL_492;
                                          }
                                          if ( !v807[1] )
                                          {
LABEL_431:
                                            v20 = -1073741811;
                                            goto LABEL_274;
                                          }
                                          v384 = v807[1];
                                          pcchLength = (size_t)v807[1];
                                          v774 = RtlULongLongAdd((unsigned __int64)v807[1], 4LL, (__int64 *)&pcchLength);
                                          v20 = v774;
                                          if ( v774 < 0 )
                                            goto LABEL_492;
                                          v386 = (int *)pcchLength;
                                          if ( !*v384 )
                                            v386 = 0LL;
                                          if ( *v384 == (_DWORD)v385 )
                                          {
                                            v20 = *v386;
                                            v774 = *v386;
                                            if ( *v386 == -805306333 )
                                            {
                                              v387 = -2147024774;
                                            }
                                            else
                                            {
                                              v387 = *v386;
                                              if ( v20 != -2147024774 && v20 < 0 )
                                                goto LABEL_492;
                                            }
                                            if ( LODWORD(v807[0]) != 6 )
                                              goto LABEL_273;
                                            if ( !v807[1] )
                                              goto LABEL_431;
                                            v780 = (size_t)v807[1];
                                            v774 = RtlULongLongAdd((unsigned __int64)v807[1], v385, (__int64 *)&v780);
                                            v20 = v774;
                                            if ( v774 < 0 )
                                              goto LABEL_492;
                                            v774 = RtlULongLongAdd(v780, v388, (__int64 *)&v780);
                                            v20 = v774;
                                            if ( v774 < 0 )
                                              goto LABEL_492;
                                            v774 = RtlULongLongAdd(v780, v389, (__int64 *)&v780);
                                            v20 = v774;
                                            if ( v774 < 0 )
                                              goto LABEL_492;
                                            v392 = (SIZE_T *)v780;
                                            if ( !v390 )
                                              v392 = 0LL;
                                            if ( v390 == 8 )
                                            {
                                              Size = *v392;
                                              if ( v807[1] )
                                              {
                                                v393 = v807[1];
                                                v780 = (size_t)v807[1];
                                                while ( 1 )
                                                {
                                                  v774 = RtlULongLongAdd((unsigned __int64)v393, v391, (__int64 *)&v780);
                                                  v20 = v774;
                                                  if ( v774 < 0 )
                                                    goto LABEL_492;
                                                  v774 = RtlULongLongAdd(v780, v394, (__int64 *)&v780);
                                                  v20 = v774;
                                                  if ( v774 < 0 )
                                                    goto LABEL_492;
                                                  v393 = (LPVOID)v780;
                                                  if ( (unsigned int)(v395 + 1) >= 2 )
                                                  {
                                                    v774 = RtlULongLongAdd(v780, v391, (__int64 *)&v780);
                                                    v20 = v774;
                                                    if ( v774 < 0 )
                                                      goto LABEL_492;
                                                    v398 = (unsigned int *)v780;
                                                    if ( !v396 )
                                                      v398 = 0LL;
                                                    if ( v396 != (_DWORD)v397 )
                                                      goto LABEL_436;
                                                    v399 = *v398;
                                                    if ( !v807[1] )
                                                      goto LABEL_431;
                                                    v400 = v807[1];
                                                    v780 = (size_t)v807[1];
                                                    while ( 1 )
                                                    {
                                                      v774 = RtlULongLongAdd(
                                                               (unsigned __int64)v400,
                                                               v397,
                                                               (__int64 *)&v780);
                                                      v20 = v774;
                                                      if ( v774 < 0 )
                                                        goto LABEL_492;
                                                      v774 = RtlULongLongAdd(v780, v401, (__int64 *)&v780);
                                                      v20 = v774;
                                                      if ( v774 < 0 )
                                                        goto LABEL_492;
                                                      v400 = (LPVOID)v780;
                                                      if ( (unsigned int)(v402 + 1) >= 3 )
                                                      {
                                                        v774 = RtlULongLongAdd(v780, v397, (__int64 *)&v780);
                                                        v20 = v774;
                                                        if ( v774 >= 0 )
                                                        {
                                                          v403 = (unsigned int *)v807[1];
                                                          v780 = (size_t)v807[1];
                                                          while ( 1 )
                                                          {
                                                            v404 = *v403;
                                                            v774 = RtlULongLongAdd(
                                                                     (unsigned __int64)v403,
                                                                     4LL,
                                                                     (__int64 *)&v780);
                                                            v20 = v774;
                                                            if ( v774 < 0 )
                                                              break;
                                                            v774 = RtlULongLongAdd(v780, v404, (__int64 *)&v780);
                                                            v20 = v774;
                                                            if ( v774 < 0 )
                                                              break;
                                                            v403 = (unsigned int *)v780;
                                                            if ( (unsigned int)(v405 + 1) >= 4 )
                                                            {
                                                              v774 = RtlULongLongAdd(v780, 4LL, (__int64 *)&v780);
                                                              v20 = v774;
                                                              if ( v774 < 0 )
                                                                goto LABEL_492;
                                                              v407 = (unsigned int *)v780;
                                                              if ( !v406 )
                                                                v407 = 0LL;
                                                              if ( v406 == 4 )
                                                              {
                                                                v408 = (unsigned int *)v807[1];
                                                                v409 = *v407;
                                                                v780 = (size_t)v807[1];
                                                                do
                                                                {
                                                                  v410 = *v408;
                                                                  v20 = RtlULongLongAdd(
                                                                          (unsigned __int64)v408,
                                                                          4LL,
                                                                          (__int64 *)&v780);
                                                                  v774 = v20;
                                                                  if ( v20 < 0 )
                                                                  {
                                                                    LODWORD(v18) = 0;
                                                                    goto LABEL_492;
                                                                  }
                                                                  v774 = RtlULongLongAdd(v780, v410, (__int64 *)&v780);
                                                                  v20 = v774;
                                                                  if ( v774 < 0 )
                                                                    goto LABEL_482;
                                                                  v408 = (unsigned int *)v780;
                                                                }
                                                                while ( (unsigned int)(v411 + 1) < 5 );
                                                                v412 = RtlULongLongAdd(v780, 4LL, (__int64 *)&v780);
                                                                v774 = v412;
                                                                v20 = v412;
                                                                if ( v412 < 0 )
                                                                {
                                                                  v774 = v412;
                                                                  goto LABEL_482;
                                                                }
                                                                v416 = (int *)v780;
                                                                if ( !v413 )
                                                                  v416 = 0LL;
                                                                if ( v413 != 4 )
                                                                {
                                                                  v20 = -1073741789;
                                                                  goto LABEL_481;
                                                                }
                                                                if ( v800 != (LPVOID)Size )
                                                                {
                                                                  v20 = -1073425151;
LABEL_481:
                                                                  v774 = v20;
LABEL_482:
                                                                  LODWORD(v18) = 0;
                                                                  goto LABEL_492;
                                                                }
                                                                v417 = *v416;
                                                                v779 = *v416;
                                                                v814 = v399;
                                                                if ( v409 > 4 || (unsigned int)v414 > 4 )
                                                                {
                                                                  v20 = -2147024774;
                                                                  LODWORD(v18) = v417;
                                                                  v774 = -2147024774;
                                                                  goto LABEL_492;
                                                                }
                                                                memcpy_0(v818, v415, v414);
                                                                LODWORD(v18) = v779;
                                                                v21 = v782;
                                                                if ( v387 )
                                                                {
                                                                  v20 = v387;
                                                                  v774 = v387;
                                                                }
                                                                goto LABEL_493;
                                                              }
                                                              goto LABEL_436;
                                                            }
                                                          }
                                                        }
                                                        goto LABEL_492;
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                              goto LABEL_431;
                                            }
                                          }
LABEL_436:
                                          v20 = -1073741789;
                                          goto LABEL_274;
                                        }
                                        v128 = 0;
                                        v129 = 0LL;
                                        v784 = 0;
                                        if ( v127 )
                                        {
                                          do
                                            v128 ^= v116[v129++];
                                          while ( v129 < v127 );
                                          v784 = v128;
                                        }
                                        v130 = (size_t)lpMem;
                                        v835 = (SIZE_T)lpMem;
                                        v834 = (void *)0xC81ECB17B1B54A58LL;
                                        v131 = -1;
                                        dwBytes = 0;
                                        v775 = 0;
                                        v132 = v116;
                                        v133 = 0;
                                        v134 = v127 & 7;
                                        if ( (v127 & 7) != 0 )
                                        {
                                          v135 = 0;
                                          v136 = 0;
                                          dwBytes_4 = 0;
                                          v137 = 56;
                                          do
                                          {
                                            v138 = *v132++;
                                            if ( v135 >= 4 )
                                              v136 |= v138 << v137;
                                            else
                                              v133 |= v138 << (v137 - 32);
                                            v137 -= 8;
                                            v135 = dwBytes_4 + 1;
                                            dwBytes = v136;
                                            v775 = v133;
                                            dwBytes_4 = v135;
                                          }
                                          while ( (int)v135 < (int)v134 );
                                          v133 ^= 0xB17A307A;
                                          v139 = (_BYTE *)v835;
                                          v140 = v136 ^ 0x42F6B18D;
                                          v792 = v116;
                                          dwBytes_4 = 0;
                                          v141 = v140;
                                          v142 = 0;
                                          v143 = v133;
                                          do
                                          {
                                            pcchLength = (size_t)(v139 + 1);
                                            if ( v142 >= 4 )
                                            {
                                              v141 = __ROL4__(v141, 8);
                                              v144 = v141;
                                            }
                                            else
                                            {
                                              v143 = __ROL4__(v143, 8);
                                              v144 = v143;
                                            }
                                            *v139 = v144;
                                            ++v142;
                                            v139 = (_BYTE *)pcchLength;
                                          }
                                          while ( (int)v142 < (int)v134 );
                                          v130 = pcchLength;
                                          v835 = pcchLength;
                                          v18 = 0LL;
                                          if ( v134 <= 4 )
                                          {
                                            v131 = 0;
                                            if ( v134 < 4 )
                                            {
                                              v133 = v133 >> (8 * (4 - v134)) << (8 * (4 - v134));
                                              v130 = v835;
                                            }
                                          }
                                          else
                                          {
                                            v131 = v140 >> (8 * (8 - v134)) << (8 * (8 - v134));
                                            v130 = pcchLength;
                                          }
                                        }
                                        v145 = v127 >> 3;
                                        if ( v127 >> 3 )
                                        {
                                          v146 = (_BYTE *)(v130 + 7);
                                          v147 = WORD2(v834);
                                          v148 = dwBytes;
                                          v149 = v775;
                                          dwBytes_4 = WORD1(v834);
                                          v783 = HIWORD(v834);
                                          v150 = v132 + 2;
                                          do
                                          {
                                            v151 = *(v150 - 1) | (*(v150 - 2) << 8);
                                            v152 = v150[2] << 8;
                                            v153 = *v150;
                                            v150 += 8;
                                            v154 = *(v150 - 7) | ((v153 | (v151 << 8)) << 8);
                                            v155 = *(v150 - 3) | ((*(v150 - 4) | ((*(v150 - 5) | v152) << 8)) << 8);
                                            v156 = v155 ^ v131;
                                            v157 = v133 ^ v154 ^ (v156 - 19032);
                                            v158 = (__ROR4__(v157 ^ HIDWORD(v834), 7) + WORD1(v834) * __ROR4__(v157, 15)) ^ v156;
                                            v159 = (v147 * __ROR4__(v158 - 1313519016, 9) - __ROR4__(v158, 10)) ^ v157 ^ HIDWORD(v834);
                                            v160 = (__ROL4__(v159, 5) + HIWORD(v834) * __ROL4__(v147 ^ v159, 4)) ^ v158;
                                            v161 = (HIDWORD(v834) - (v160 ^ 0xB1B54A58)) ^ v159;
                                            v162 = (WORD1(v834) * (v161 - 19032) - (v161 >> 6)) ^ v160;
                                            v163 = (19032 * (v147 ^ __ROR4__(v162, 15))) ^ v161;
                                            v164 = (v147 * (HIWORD(v834) + __ROR4__(~v163, 3))) ^ v162;
                                            v165 = (v164 - HIDWORD(v834) - 19032) ^ v163;
                                            v166 = (dwBytes_4 * (v783 ^ v165)) ^ __ROR4__(v165, 10) ^ v164;
                                            v167 = __ROR4__(v166, 3) ^ (v147 * __ROL4__(v166 ^ 0x4A58, 6)) ^ v165;
                                            v168 = (19032 * (__ROR4__(v167, 15) - HIWORD(v834))) ^ v166;
                                            v169 = (v168 >> 15) ^ (19032 * __ROL4__(v168 - v147, 3)) ^ (v168 >> 1) ^ (19032 * (HIWORD(v834) ^ v168)) ^ v167;
                                            v170 = (WORD1(v834) * (v169 - v147) - (v169 >> 13)) ^ v168;
                                            v171 = __ROR4__(v170, 11) ^ (v147 * __ROR4__(-1313519016 - v170, 9)) ^ v169;
                                            v172 = (v171 - HIWORD(v834) + 1313519016) ^ v170;
                                            v173 = (19032 * (dwBytes_4 ^ v172) - __ROR4__(v172, 7)) ^ v171;
                                            v174 = (WORD1(v834) * __ROL4__(HIWORD(v834) ^ v173, 4) - __ROR4__(v173, 16)) ^ v172;
                                            v175 = (__ROR4__(v174, 4) + v147 * __ROR4__(-1313519016 - v174, 10)) ^ v173;
                                            v176 = __ROR4__(v175, 9) ^ (HIWORD(v834) * __ROR4__(v175 + 1313519016, 4)) ^ v174;
                                            v177 = (19032 * __ROL4__(v176 ^ HIDWORD(v834), 8) - __ROL4__(v176, 2)) ^ v175;
                                            v178 = (WORD1(v834) * __ROR4__(HIDWORD(v834) - v177, 11) - __ROR4__(v177, 12)) ^ v176;
                                            v179 = (v178 >> 8) ^ (v147 * (v178 ^ WORD1(v834))) ^ v177;
                                            v180 = v179 ^ HIDWORD(v834) ^ v178;
                                            v181 = v149 ^ v179;
                                            *(v146 - 4) = v181;
                                            v182 = v148 ^ v180 ^ 0xB1B54A58;
                                            v183 = __ROR4__(v181, 8);
                                            *v146 = v182;
                                            v149 = v154;
                                            *(v146 - 5) = v183;
                                            v146 += 8;
                                            v184 = __ROR4__(v182, 8);
                                            v148 = v155;
                                            *(v146 - 9) = v184;
                                            v185 = __ROR4__(v183, 8);
                                            *(v146 - 14) = v185;
                                            v186 = __ROR4__(v184, 8);
                                            *(v146 - 10) = v186;
                                            v187 = __ROR4__(v185, 8);
                                            v188 = __ROR4__(v186, 8);
                                            *(v146 - 15) = v187;
                                            *(v146 - 11) = v188;
                                            v131 = __ROR4__(v188, 8);
                                            v133 = __ROR4__(v187, 8);
                                            --v145;
                                          }
                                          while ( v145 );
                                          v117 = (int *)v780;
                                          v128 = v784;
                                          v18 = (unsigned int *)v780;
                                          v116 = (unsigned __int8 *)v792;
                                          v127 = (unsigned __int64)v804;
                                        }
                                        *(_QWORD *)((char *)lpMem + v127) = v128;
                                        v189 = Size;
                                        v830 = 160LL;
                                        v190 = GetProcessHeap();
                                        v191 = HeapAlloc(v190, 8u, 0x30uLL);
                                        if ( v191 )
                                        {
                                          *(_DWORD *)v191 = v189;
                                          v193 = GetProcessHeap();
                                          v194 = HeapAlloc(v193, 8u, v189);
                                          if ( !v194 )
                                            goto LABEL_209;
                                          v191[1] = v194;
                                          memcpy_0(v194, lpMem, v189);
                                          *((_DWORD *)v191 + 4) = 160;
                                          v195 = GetProcessHeap();
                                          v196 = HeapAlloc(v195, 8u, 0xA0uLL);
                                          v192 = 0;
                                          if ( !v196 )
                                            goto LABEL_209;
                                          v191[3] = v196;
                                          *v196 = xmmword_180755A20[0];
                                          v196[1] = xmmword_180755A20[1];
                                          v196[2] = xmmword_180755A20[2];
                                          v196[3] = xmmword_180755A20[3];
                                          v196[4] = xmmword_180755A20[4];
                                          v196[5] = xmmword_180755A20[5];
                                          v196[6] = xmmword_180755A20[6];
                                          v196[7] = xmmword_180755A20[7];
                                          v196[8] = xmmword_180755A20[8];
                                          v196[9] = xmmword_180755A20[9];
                                          *((_DWORD *)v191 + 8) = 8;
                                          v197 = GetProcessHeap();
                                          v198 = HeapAlloc(v197, 8u, 8uLL);
                                          if ( v198 )
                                          {
                                            v191[5] = v198;
                                            *v198 = qword_180755A18;
                                            v117 = (int *)v191;
                                          }
                                          else
                                          {
LABEL_209:
                                            v192 = -1073741801;
                                            Size = v191[1];
                                            if ( Size )
                                            {
                                              v199 = GetProcessHeap();
                                              HeapFree(v199, 0, (LPVOID)Size);
                                              v191[1] = 0LL;
                                            }
                                            Size = v191[3];
                                            if ( Size )
                                            {
                                              v200 = GetProcessHeap();
                                              HeapFree(v200, 0, (LPVOID)Size);
                                              v191[3] = 0LL;
                                            }
                                            Size = v191[5];
                                            if ( Size )
                                            {
                                              v201 = GetProcessHeap();
                                              HeapFree(v201, 0, (LPVOID)Size);
                                              v191[5] = 0LL;
                                            }
                                            v202 = GetProcessHeap();
                                            HeapFree(v202, 0, v191);
                                          }
                                        }
                                        else
                                        {
                                          v192 = -1073741801;
                                        }
                                        v203 = GetProcessHeap();
                                        HeapFree(v203, 0, lpMem);
                                        v20 = v192 | 0x10000000;
                                        v774 = v20;
                                        if ( v20 < 0 )
                                          goto LABEL_247;
                                        v204 = *v117;
                                        dwBytes = 4;
                                        v206 = RtlUIntAdd(4u, v204, (int *)&dwBytes);
                                        if ( v206 >= 0 )
                                        {
                                          v206 = RtlUIntAdd(dwBytes, v205, (int *)&dwBytes);
                                          if ( v206 >= 0 )
                                          {
                                            v206 = RtlUIntAdd(dwBytes, v117[4], (int *)&dwBytes);
                                            if ( v206 >= 0 )
                                            {
                                              v206 = RtlUIntAdd(dwBytes, v207, (int *)&dwBytes);
                                              if ( v206 >= 0 )
                                              {
                                                v206 = RtlUIntAdd(dwBytes, v117[8], (int *)&dwBytes);
                                                if ( v206 >= 0 )
                                                {
                                                  dwBytes_4 = dwBytes;
                                                  v208 = dwBytes;
                                                  v209 = GetProcessHeap();
                                                  v210 = HeapAlloc(v209, 8u, v208);
                                                  v211 = v210;
                                                  if ( !v210 )
                                                    goto LABEL_291;
                                                  v835 = (SIZE_T)v210;
                                                  *v210 = *v117;
                                                  v206 = RtlULongLongAdd((unsigned __int64)v210, 4LL, (__int64 *)&v835);
                                                  if ( v206 >= 0 )
                                                  {
                                                    memcpy_0(
                                                      (void *)v835,
                                                      *((const void **)v117 + 1),
                                                      (unsigned int)*v117);
                                                    v206 = RtlULongLongAdd(v835, (unsigned int)*v117, (__int64 *)&v835);
                                                    if ( v206 >= 0 )
                                                    {
                                                      v212 = v835;
                                                      *(_DWORD *)v835 = v117[4];
                                                      v206 = RtlULongLongAdd(v212, 4LL, (__int64 *)&v835);
                                                      if ( v206 >= 0 )
                                                      {
                                                        memcpy_0(
                                                          (void *)v835,
                                                          *((const void **)v117 + 3),
                                                          (unsigned int)v117[4]);
                                                        v206 = RtlULongLongAdd(
                                                                 v835,
                                                                 (unsigned int)v117[4],
                                                                 (__int64 *)&v835);
                                                        if ( v206 >= 0 )
                                                        {
                                                          v213 = v835;
                                                          *(_DWORD *)v835 = v117[8];
                                                          v206 = RtlULongLongAdd(v213, 4LL, (__int64 *)&v835);
                                                          if ( v206 >= 0 )
                                                          {
                                                            memcpy_0(
                                                              (void *)v835,
                                                              *((const void **)v117 + 5),
                                                              (unsigned int)v117[8]);
                                                            v206 = RtlULongLongAdd(
                                                                     v835,
                                                                     (unsigned int)v117[8],
                                                                     (__int64 *)&v835);
                                                            if ( v206 >= 0 )
                                                            {
                                                              v781 = v211;
                                                              v214 = dwBytes_4;
                                                              v786 = dwBytes_4;
                                                              goto LABEL_234;
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                  v215 = GetProcessHeap();
                                                  HeapFree(v215, 0, v211);
                                                }
                                              }
                                            }
                                          }
                                        }
                                        v214 = (unsigned int)v781;
LABEL_234:
                                        v20 = v206 | 0x10000000;
                                        v774 = v20;
                                        if ( v20 < 0 )
                                          goto LABEL_247;
                                        v809 = 8;
                                        v216 = RtlUIntAdd(8u, v785, (int *)&v809);
                                        v20 = v219 | v216;
                                        v774 = v219 | v216;
                                        if ( (v219 | v216) >= 0 )
                                        {
                                          v220 = (v809 + 7) & 0xFFFFFFF8;
                                          if ( v220 < v809 )
                                          {
                                            v20 = -1073741675;
LABEL_287:
                                            v774 = v20;
                                            goto LABEL_247;
                                          }
                                          v812 = (v809 + 7) & 0xFFFFFFF8;
                                          v774 = RtlUIntAdd(v220, v217, (int *)&v812);
                                          v20 = v774;
                                          if ( v774 < 0 )
                                            goto LABEL_247;
                                          if ( !Src[1] || LODWORD(Src[0]) <= 1 )
                                          {
                                            v20 = -1073741811;
                                            goto LABEL_287;
                                          }
                                          v780 = (size_t)Src[1];
                                          v774 = RtlULongLongAdd((unsigned __int64)Src[1], 4LL, (__int64 *)&v780);
                                          v20 = v774;
                                          if ( v774 >= 0 )
                                          {
                                            v774 = RtlULongLongAdd(v780, v221, (__int64 *)&v780);
                                            v20 = v774;
                                            if ( v774 >= 0 )
                                            {
                                              v783 = *(_DWORD *)v780;
                                              v20 = RtlULongLongAdd(v780, 4LL, (__int64 *)&v780);
                                              v774 = v20;
                                              if ( v20 >= 0 )
                                              {
                                                if ( LODWORD(Src[0]) > 2 )
                                                {
                                                  v244 = (unsigned int *)Src[1];
                                                  v780 = (size_t)Src[1];
                                                  v781 = v222;
                                                  v786 = v214;
                                                  while ( 1 )
                                                  {
                                                    v245 = *v244;
                                                    v774 = RtlULongLongAdd(
                                                             (unsigned __int64)v244,
                                                             4LL,
                                                             (__int64 *)&v780);
                                                    v20 = v774;
                                                    if ( v774 < 0 )
                                                      break;
                                                    v774 = RtlULongLongAdd(v780, v245, (__int64 *)&v780);
                                                    v20 = v774;
                                                    if ( v774 < 0 )
                                                      break;
                                                    v244 = (unsigned int *)v780;
                                                    if ( (unsigned int)(v246 + 1) >= 2 )
                                                    {
                                                      v774 = RtlULongLongAdd(v780, 4LL, (__int64 *)&v780);
                                                      v20 = v774;
                                                      if ( v774 < 0 )
                                                        break;
                                                      dwBytes = 4;
                                                      v20 = RtlUIntAdd(4u, v247, (int *)&dwBytes);
                                                      v774 = v20;
                                                      v249 = 0;
                                                      if ( v20 < 0 )
                                                        goto LABEL_289;
                                                      v20 = RtlUIntAdd(dwBytes, v248, (int *)&dwBytes);
                                                      v774 = v20;
                                                      v249 = 0;
                                                      if ( v20 < 0 )
                                                        goto LABEL_289;
                                                      v20 = RtlUIntAdd(dwBytes, v783, (int *)&dwBytes);
                                                      v774 = v20;
                                                      v249 = 0;
                                                      if ( v20 < 0 )
                                                        goto LABEL_289;
                                                      v20 = RtlUIntAdd(dwBytes, v250, (int *)&dwBytes);
                                                      v774 = v20;
                                                      v249 = 0;
                                                      if ( v20 < 0 )
                                                        goto LABEL_289;
                                                      v20 = RtlUIntAdd(dwBytes, v251, (int *)&dwBytes);
                                                      v774 = v20;
                                                      v249 = 0;
                                                      if ( v20 < 0 )
                                                        goto LABEL_289;
                                                      v249 = dwBytes;
                                                      LODWORD(v785) = dwBytes;
                                                      if ( dwBytes <= 0x400000 )
                                                        goto LABEL_290;
                                                      v20 = -2147418113;
                                                      goto LABEL_287;
                                                    }
                                                  }
                                                }
                                                else
                                                {
                                                  v20 = -1073741811;
                                                  v774 = -1073741811;
                                                }
                                              }
                                            }
                                          }
LABEL_247:
                                          if ( !v116 )
                                            goto LABEL_249;
                                          goto LABEL_248;
                                        }
                                        v249 = 0;
LABEL_289:
                                        LODWORD(v785) = 0;
                                        if ( v20 < 0 )
                                          goto LABEL_247;
LABEL_290:
                                        v787 = v116;
                                        v780 = (size_t)v117;
                                        Size = v218;
                                        v252 = v249;
                                        v253 = GetProcessHeap();
                                        v254 = (unsigned int *)HeapAlloc(v253, 8u, v252);
                                        if ( !v254 )
                                        {
LABEL_291:
                                          v20 = -805306345;
                                          goto LABEL_287;
                                        }
                                        v18 = v254;
                                        v255 = (void *)Size;
                                        if ( !Size )
                                        {
                                          v20 = -2147024809;
                                          v781 = 0LL;
LABEL_302:
                                          v117 = (int *)v780;
                                          v774 = v20;
                                          goto LABEL_247;
                                        }
                                        v823 = v786;
                                        v824 = v785;
                                        v822[0] = Size;
                                        v822[1] = v254;
                                        v825 = 0;
                                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                          && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                        {
                                          v259 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v822);
                                          v257 = v785;
                                          v20 = v259 | 0x10000000;
                                          v774 = v259 | 0x10000000;
                                          if ( v259 >= 0 )
                                          {
                                            v257 = v824;
                                            v260 = v116;
                                            v261 = v780;
                                            goto LABEL_307;
                                          }
                                        }
                                        else
                                        {
                                          LastError = GetLastError();
                                          v20 = LastError;
                                          if ( LastError > 0 )
                                            v20 = (unsigned __int16)LastError | 0x80070000;
                                          v257 = v785;
                                          if ( v20 >= 0 )
                                            v20 = -2147467259;
                                          v774 = v20;
                                        }
                                        v781 = v255;
                                        if ( v20 == -805306333 )
                                        {
                                          v20 = -2147024774;
                                          goto LABEL_302;
                                        }
                                        v261 = v780;
                                        v260 = v116;
                                        v117 = (int *)v780;
                                        if ( v20 < 0 )
                                          goto LABEL_247;
LABEL_307:
                                        if ( v257 < 4 )
                                        {
LABEL_308:
                                          v20 = -805306306;
LABEL_309:
                                          v774 = v20;
                                          v117 = (int *)v261;
                                          v781 = v255;
                                          v116 = v260;
                                          goto LABEL_247;
                                        }
                                        v262 = (char *)*v18;
                                        v263 = v18 + 1;
                                        v783 = *v18;
                                        if ( v18 + 1 < v18 )
                                          goto LABEL_428;
                                        if ( v257 - 4 < (unsigned int)v262 )
                                          goto LABEL_308;
                                        v264 = (unsigned int *)&v262[(_QWORD)v263];
                                        lpMem = v262;
                                        v836 = (SIZE_T)&v262[(_QWORD)v263];
                                        if ( &v262[(_QWORD)v263] < (char *)v263 || (unsigned int)v262 >= 0xFFFFFFFC )
                                          goto LABEL_428;
                                        if ( v257 - ((_DWORD)v262 + 4) < 4 )
                                          goto LABEL_308;
                                        v265 = *v264;
                                        v266 = v264 + 1;
                                        if ( v264 + 1 < v264 )
                                          goto LABEL_428;
                                        v267 = (_DWORD)v262 + 8;
                                        if ( (int)v262 + 8 < (unsigned int)((_DWORD)v262 + 4) )
                                          goto LABEL_428;
                                        if ( v257 - v267 < (unsigned int)v265 )
                                          goto LABEL_308;
                                        Size = (SIZE_T)v266 + v265;
                                        if ( (unsigned int *)((char *)v266 + v265) < v266 )
                                          goto LABEL_428;
                                        v268 = v265 + v267;
                                        if ( (unsigned int)v265 + v267 < v267 )
                                          goto LABEL_428;
                                        if ( v257 - v268 < 4 )
                                          goto LABEL_308;
                                        v269 = Size;
                                        v270 = *(unsigned int *)((char *)v266 + v265);
                                        Size += 4LL;
                                        if ( Size < v269 )
                                          goto LABEL_428;
                                        v271 = v268 + 4;
                                        if ( v268 + 4 < v268 )
                                          goto LABEL_428;
                                        if ( v257 - v271 < (unsigned int)v270 )
                                          goto LABEL_308;
                                        if ( v271 + (unsigned int)v270 < v271 )
                                        {
LABEL_428:
                                          v20 = -805306219;
                                          goto LABEL_309;
                                        }
                                        if ( v257 != v271 + (_DWORD)v270
                                          || (unsigned int)(v265 + v270 + (_DWORD)v262) + 12LL != v257 )
                                        {
                                          goto LABEL_308;
                                        }
                                        v272 = GetProcessHeap();
                                        v835 = (SIZE_T)HeapAlloc(v272, 8u, 0x30uLL);
                                        v273 = v835;
                                        if ( !v835 )
                                        {
                                          v117 = (int *)v780;
                                          v20 = -805306345;
                                          v116 = (unsigned __int8 *)v787;
                                          v774 = -805306345;
                                          v781 = v255;
                                          goto LABEL_247;
                                        }
                                        v274 = v18 + 1;
                                        if ( v18 == (unsigned int *)-4LL )
                                        {
                                          *(_DWORD *)v835 = (_DWORD)v274;
                                          *(_QWORD *)(v273 + 8) = v274;
                                        }
                                        else
                                        {
                                          *(_DWORD *)v835 = v783;
                                          v275 = GetProcessHeap();
                                          v276 = HeapAlloc(v275, 8u, (SIZE_T)lpMem);
                                          if ( !v276 )
                                            goto LABEL_339;
                                          *(_QWORD *)(v273 + 8) = v276;
                                          memcpy_0(v276, v18 + 1, (size_t)lpMem);
                                        }
                                        if ( v836 == -4LL )
                                        {
                                          *(_DWORD *)(v273 + 16) = 0;
                                          *(_QWORD *)(v273 + 24) = 0LL;
LABEL_337:
                                          v279 = (const void *)Size;
                                          if ( Size )
                                          {
                                            *(_DWORD *)(v273 + 32) = v270;
                                            v280 = GetProcessHeap();
                                            v281 = HeapAlloc(v280, 8u, v270);
                                            if ( !v281 )
                                              goto LABEL_339;
                                            *(_QWORD *)(v273 + 40) = v281;
                                            memcpy_0(v281, v279, v270);
                                          }
                                          else
                                          {
                                            *(_DWORD *)(v273 + 32) = 0;
                                            *(_QWORD *)(v273 + 40) = 0LL;
                                          }
                                          v117 = (int *)v780;
                                          v116 = (unsigned __int8 *)v787;
                                          v788 = (LPVOID)v273;
                                          v282 = 0;
                                          v792 = v787;
                                          v836 = (SIZE_T)v18;
                                          v781 = v255;
                                          v289 = (unsigned int *)v788;
                                          goto LABEL_356;
                                        }
                                        *(_DWORD *)(v273 + 16) = v265;
                                        v277 = GetProcessHeap();
                                        v278 = HeapAlloc(v277, 8u, v265);
                                        if ( v278 )
                                        {
                                          *(_QWORD *)(v273 + 24) = v278;
                                          memcpy_0(v278, (const void *)(v836 + 4), v265);
                                          goto LABEL_337;
                                        }
LABEL_339:
                                        v117 = (int *)v780;
                                        v282 = -1073741801;
                                        v116 = (unsigned __int8 *)v787;
                                        v792 = v787;
                                        v836 = (SIZE_T)v18;
                                        v781 = v255;
                                        v283 = v835;
                                        v788 = 0LL;
                                        Size = *(_QWORD *)(v835 + 8);
                                        if ( Size )
                                        {
                                          v284 = GetProcessHeap();
                                          HeapFree(v284, 0, (LPVOID)Size);
                                          v283 = v835;
                                          *(_QWORD *)(v835 + 8) = 0LL;
                                        }
                                        Size = *(_QWORD *)(v283 + 24);
                                        if ( Size )
                                        {
                                          v285 = GetProcessHeap();
                                          HeapFree(v285, 0, (LPVOID)Size);
                                          v283 = v835;
                                          *(_QWORD *)(v835 + 24) = 0LL;
                                        }
                                        Size = *(_QWORD *)(v283 + 40);
                                        if ( Size )
                                        {
                                          v286 = GetProcessHeap();
                                          HeapFree(v286, 0, (LPVOID)Size);
                                          *(_QWORD *)(v835 + 40) = 0LL;
                                        }
                                        v287 = GetProcessHeap();
                                        HeapFree(v287, 0, (LPVOID)v835);
                                        v288 = v788;
                                        lpMem = v117;
                                        v804 = v255;
                                        v289 = 0LL;
                                        v783 = -1073741801;
                                        v788 = 0LL;
                                        v836 = (SIZE_T)v18;
                                        v781 = v255;
                                        v780 = (size_t)v117;
                                        v792 = v116;
                                        if ( v288 )
                                        {
                                          v290 = (void *)v288[1];
                                          v291 = v288;
                                          if ( v290 )
                                          {
                                            v292 = GetProcessHeap();
                                            HeapFree(v292, 0, v290);
                                            v291[1] = 0LL;
                                          }
                                          v293 = (void *)v291[3];
                                          if ( v293 )
                                          {
                                            v294 = GetProcessHeap();
                                            HeapFree(v294, 0, v293);
                                            v291[3] = 0LL;
                                          }
                                          v295 = (void *)v291[5];
                                          if ( v295 )
                                          {
                                            v296 = GetProcessHeap();
                                            HeapFree(v296, 0, v295);
                                            v291[5] = 0LL;
                                          }
                                          v297 = GetProcessHeap();
                                          HeapFree(v297, 0, v291);
                                          v255 = v804;
                                          v289 = 0LL;
                                          v282 = v783;
                                          v788 = 0LL;
                                          v117 = (int *)lpMem;
                                          v780 = (size_t)lpMem;
                                          v836 = (SIZE_T)v18;
                                          v781 = v804;
                                          v792 = v116;
                                        }
LABEL_356:
                                        v20 = v282 | 0x10000000;
                                        v774 = v20;
                                        if ( v20 < 0 )
                                          goto LABEL_247;
                                        pcchLength = 0LL;
                                        if ( !v289 || (v804 = (void *)*((_QWORD *)v289 + 1)) == 0LL || !*v289 )
                                        {
                                          v20 = -805306355;
                                          goto LABEL_287;
                                        }
                                        v834 = (void *)(*v289 - 8LL);
                                        v298 = (char)v834;
                                        v299 = (unsigned int *)DirectUI::HAlloc((DirectUI *)v834);
                                        v787 = v299;
                                        if ( !v299 )
                                        {
                                          v361 = 0LL;
                                          goto LABEL_425;
                                        }
                                        v300 = (unsigned __int8 *)v804;
                                        v784 = 0;
                                        v301 = 0;
                                        v835 = 0x7F1137FAB69605ELL;
                                        v302 = v299;
                                        lpMem = v804;
                                        v303 = v298 & 7;
                                        if ( (v298 & 7) != 0 )
                                        {
                                          v786 = 0;
                                          LODWORD(v785) = 0;
                                          v304 = 0;
                                          v305 = 56;
                                          v306 = 0;
                                          do
                                          {
                                            v307 = *v300++;
                                            if ( v306 >= 4 )
                                            {
                                              v308 = v785;
                                              v304 |= v307 << v305;
                                            }
                                            else
                                            {
                                              v308 = (v307 << (v305 - 32)) | v785;
                                              LODWORD(v785) = v308;
                                            }
                                            ++v306;
                                            v305 -= 8;
                                          }
                                          while ( (int)v306 < v303 );
                                          v786 = v304;
                                          lpMem = v300;
                                          v309 = v308 ^ 0x92F65A5;
                                          v836 = (SIZE_T)v18;
                                          v781 = v255;
                                          v310 = 0;
                                          v780 = (size_t)v117;
                                          v301 = 0;
                                          v792 = v116;
                                          v311 = v308 ^ 0x92F65A5;
                                          v312 = v304 ^ 0x699A899C;
                                          v302 = v299;
                                          do
                                          {
                                            Size = (SIZE_T)(v302 + 1);
                                            if ( v310 >= 4 )
                                            {
                                              v312 = __ROL4__(v312, 8);
                                              v313 = v312;
                                            }
                                            else
                                            {
                                              v311 = __ROL4__(v311, 8);
                                              v313 = v311;
                                            }
                                            *v302 = v313;
                                            ++v310;
                                            v302 = (_BYTE *)Size;
                                          }
                                          while ( (int)v310 < v303 );
                                          v255 = v781;
                                          if ( (unsigned int)v303 <= 4 )
                                          {
                                            v776 = 0;
                                            if ( (unsigned int)v303 < 4 )
                                              v309 = v309 >> (8 * (4 - v303)) << (8 * (4 - v303));
                                          }
                                          else
                                          {
                                            v776 = (v304 ^ 0x699A899C) >> (8 * (8 - v303)) << (8 * (8 - v303));
                                          }
                                        }
                                        else
                                        {
                                          v309 = 0;
                                          v786 = -1;
                                          LODWORD(v785) = 0;
                                          v776 = 0;
                                        }
                                        Size = (unsigned __int64)v834 >> 3;
                                        if ( (unsigned __int64)v834 >> 3 )
                                        {
                                          v314 = HIDWORD(v835);
                                          v315 = v302 + 7;
                                          v316 = v776;
                                          v317 = v785;
                                          v318 = HIDWORD(v835) ^ 0xAB69605E;
                                          v319 = v786;
                                          v320 = Size;
                                          dwBytes_4 = WORD2(v835);
                                          v783 = WORD1(v835);
                                          dwBytes = 24670;
                                          v321 = (unsigned __int8 *)lpMem + 2;
                                          do
                                          {
                                            v322 = v321[1] | ((*v321 | ((*(v321 - 1) | (*(v321 - 2) << 8)) << 8)) << 8);
                                            v323 = v322 ^ v309;
                                            v324 = v321[4] | ((v321[3] | (v321[2] << 8)) << 8);
                                            v325 = v321[5];
                                            Size = (SIZE_T)(v321 + 8);
                                            v326 = v325 | (v324 << 8);
                                            v327 = v318 ^ v323 ^ v326 ^ v316;
                                            v328 = (__ROL4__(v327, 10) + dwBytes_4 * __ROL4__(v327 + 1419157410, 5)) ^ v323;
                                            v329 = (WORD1(v835) * __ROR4__(v328 + v314, 9) - __ROL4__(v328, 2)) ^ v327;
                                            v330 = (dwBytes * (v329 - dwBytes_4) - (v329 >> 13)) ^ v328;
                                            v331 = (HIWORD(v835) * __ROL4__(WORD1(v835) ^ v330, 6) - __ROL4__(v330, 2)) ^ v329;
                                            v332 = (v314 - (v331 ^ 0xAB69605E)) ^ v330;
                                            v333 = (v783 * (dwBytes_4 ^ v332)) ^ __ROR4__(v332, 6) ^ v331;
                                            v334 = (__ROL4__(v333, 2) + dwBytes * __ROR4__(v333 + v314, 15)) ^ v332;
                                            v335 = (HIWORD(v835) * __ROR4__(v334 + 1419157410, 14) - __ROL4__(v334, 8)) ^ v333;
                                            v336 = __ROR4__(v335, 10) ^ (dwBytes_4 * __ROR4__(v335 ^ 0xAB69605E, 12)) ^ v334;
                                            v337 = (v336 >> 10) ^ (WORD1(v835) * (HIWORD(v835) ^ v336)) ^ v335;
                                            v338 = (HIWORD(v835) * (dwBytes + __ROR4__(~v337, 5))) ^ v336;
                                            v339 = v337 ^ (v338 - HIWORD(v835)) ^ 0xAB69605E;
                                            v340 = ((v339 >> 2) + dwBytes_4 * __ROL4__(v339 ^ HIWORD(v835), 2)) ^ v338;
                                            v341 = (__ROL4__(v340, 7) + WORD1(v835) * __ROR4__(v340 - v314, 6)) ^ v339;
                                            v342 = (dwBytes * (dwBytes_4 ^ v341) + __ROR4__(v341, 9)) ^ v340;
                                            v343 = (__ROL4__(v342, 7) + HIWORD(v835) * __ROL4__(v342 ^ WORD1(v835), 5)) ^ v341;
                                            v344 = v314 ^ v343 ^ v342 ^ 0xAB69605E;
                                            v345 = (dwBytes_4 * (__ROR4__(v344, 3) - WORD1(v835))) ^ v343;
                                            v346 = (dwBytes * __ROR4__(v345 - v314, 1) - __ROR4__(v345, 6)) ^ v344;
                                            v347 = (__ROL4__(v346, 14) + HIWORD(v835) * __ROL4__(v346 - 1419157410, 3)) ^ v345;
                                            v348 = (dwBytes_4 * __ROL4__(v347 - 1419157410, 15) - __ROR4__(v347, 14)) ^ v346;
                                            v349 = (v348 >> 3) ^ (WORD1(v835) * (dwBytes ^ v348)) ^ v347;
                                            v350 = v319 ^ v349;
                                            v319 = v326;
                                            v351 = v317 ^ __ROL4__(v349, 2) ^ (dwBytes * __ROL4__(v314 ^ v349, 4));
                                            v317 = v322;
                                            v352 = v351 ^ v348;
                                            v321 = (unsigned __int8 *)Size;
                                            *(v315 - 4) = v352;
                                            *v315 = v350;
                                            v315 += 8;
                                            v353 = __ROR4__(v352, 8);
                                            *(v315 - 13) = v353;
                                            v354 = __ROR4__(v350, 8);
                                            *(v315 - 9) = v354;
                                            v355 = __ROR4__(v353, 8);
                                            *(v315 - 14) = v355;
                                            v356 = __ROR4__(v354, 8);
                                            *(v315 - 10) = v356;
                                            v357 = __ROR4__(v355, 8);
                                            v358 = __ROR4__(v356, 8);
                                            *(v315 - 15) = v357;
                                            *(v315 - 11) = v358;
                                            v316 = __ROR4__(v358, 8);
                                            v309 = __ROR4__(v357, 8);
                                            --v320;
                                          }
                                          while ( v320 );
                                          v301 = v784;
                                          v117 = (int *)v780;
                                          v18 = (unsigned int *)v836;
                                          v116 = (unsigned __int8 *)v792;
                                          v255 = v781;
                                          v299 = (unsigned int *)v787;
                                        }
                                        v359 = 0LL;
                                        if ( v834 )
                                        {
                                          do
                                            v301 ^= *((_BYTE *)v299 + v359++);
                                          while ( v359 < (unsigned __int64)v834 );
                                        }
                                        v360 = v788;
                                        v787 = v117;
                                        v781 = v255;
                                        if ( v301 != *(_QWORD *)((char *)v804 + (_QWORD)v834) )
                                        {
                                          DirectUI::HFree((DirectUI *)v299, v804);
                                          v361 = (void *)pcchLength;
LABEL_425:
                                          if ( v361 )
                                          {
                                            v383 = GetProcessHeap();
                                            HeapFree(v383, 0, v361);
                                          }
                                          v20 = -805306367;
                                          v774 = -805306367;
                                          v789 = 0LL;
                                          goto LABEL_247;
                                        }
                                        v836 = (SIZE_T)v299;
                                        LODWORD(v785) = 0;
                                        if ( (unsigned int)v834 < 4 )
                                        {
                                          v781 = v255;
LABEL_421:
                                          v789 = v299;
                                          v788 = v360;
LABEL_422:
                                          v363 = -1073741762;
                                          goto LABEL_423;
                                        }
                                        dwBytes = *v299;
                                        v362 = RtlULongLongAdd((unsigned __int64)v299, 4LL, (__int64 *)&v836);
                                        v117 = (int *)v787;
                                        v363 = v362;
                                        v789 = v364;
                                        v788 = v365;
                                        v781 = v255;
                                        if ( v362 < 0 )
                                          goto LABEL_423;
                                        v366 = RtlUIntAdd(0, 4, (int *)&v785);
                                        v789 = v299;
                                        v363 = v366;
                                        v788 = v360;
                                        v781 = v255;
                                        if ( v366 < 0 )
                                          goto LABEL_423;
                                        if ( (unsigned int)((_DWORD)v834 - v785) >= 4 )
                                        {
                                          dwBytes_4 = *(_DWORD *)v836;
                                          v367 = RtlULongLongAdd(v836, 4LL, (__int64 *)&v836);
                                          v789 = v368;
                                          v363 = v367;
                                          v788 = v369;
                                          v781 = v255;
                                          if ( v367 < 0 )
                                            goto LABEL_423;
                                          v370 = RtlUIntAdd(v785, 4, (int *)&v785);
                                          v789 = v299;
                                          v363 = v370;
                                          v788 = v360;
                                          v781 = v255;
                                          if ( v370 < 0 )
                                            goto LABEL_423;
                                          if ( (int)v834 - (int)v785 >= dwBytes_4 )
                                          {
                                            v371 = RtlUIntAdd(v785, dwBytes_4, (int *)&v785);
                                            v789 = v299;
                                            v363 = v371;
                                            v788 = v360;
                                            v781 = v255;
                                            if ( v371 < 0 )
                                              goto LABEL_423;
                                            v835 = dwBytes_4;
                                            if ( (unsigned __int64)v299 + (unsigned int)v834 >= dwBytes_4 + v836
                                              && (unsigned __int64)v299 + (unsigned int)v834 - dwBytes_4 - v836 < 8 )
                                            {
                                              v789 = v299;
                                              v834 = 0LL;
                                              v363 = 0;
                                              v786 = 0;
                                              v788 = v360;
                                              v781 = v255;
                                              if ( !v836 )
                                                goto LABEL_411;
                                              lpMem = (void *)v836;
                                              v363 = RtlULongLongAdd(v836, v835, (__int64 *)&v792);
                                              v789 = v373;
                                              v788 = v372;
                                              v781 = v255;
                                              if ( v363 >= 0 )
                                              {
                                                v374 = (unsigned __int64)lpMem;
                                                v789 = v373;
                                                v788 = v372;
                                                v781 = v255;
                                                if ( lpMem < v792 )
                                                {
                                                  v789 = v373;
                                                  v788 = v372;
                                                  v781 = v255;
                                                  while ( 1 )
                                                  {
                                                    v785 = (SIZE_T)v372;
                                                    v363 = RtlULongLongAdd(v374, 4LL, (__int64 *)&Size);
                                                    if ( v363 < 0 )
                                                      goto LABEL_423;
                                                    if ( Size > (unsigned __int64)v792 )
                                                      goto LABEL_408;
                                                    v363 = RtlUIntAdd(4u, *v375, (int *)&v783);
                                                    if ( v363 < 0 )
                                                      goto LABEL_423;
                                                    v377 = RtlULongLongAdd(v376, v783, (__int64 *)&v780);
                                                    v789 = v378;
                                                    v363 = v377;
                                                    v788 = v372;
                                                    v781 = v255;
                                                    if ( v377 < 0 )
                                                      goto LABEL_423;
                                                    v374 = v780;
                                                    v379 = v792;
                                                    v789 = v378;
                                                    v788 = v372;
                                                    v781 = v255;
                                                    if ( v780 > (unsigned __int64)v792 )
                                                      goto LABEL_408;
                                                    ++v786;
                                                    if ( v780 >= (unsigned __int64)v792 )
                                                    {
                                                      v789 = v378;
                                                      v788 = v372;
                                                      v781 = v255;
                                                      goto LABEL_410;
                                                    }
                                                  }
                                                }
                                                v379 = v792;
LABEL_410:
                                                if ( (void *)v374 == v379 )
                                                {
LABEL_411:
                                                  if ( dwBytes_4 )
                                                  {
                                                    v380 = GetProcessHeap();
                                                    v381 = v835;
                                                    v363 = 0;
                                                    v834 = HeapAlloc(v380, 8u, v835);
                                                    v382 = v834;
                                                    if ( !v834 )
                                                    {
                                                      v363 = -1073741801;
                                                      goto LABEL_423;
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v381 = v835;
                                                    v382 = v834;
                                                  }
                                                  if ( v836 )
                                                    memcpy_0(v382, (const void *)v836, v381);
                                                  v807[1] = v834;
                                                  LODWORD(v807[0]) = v786;
                                                  if ( v363 < 0 || dwBytes == LODWORD(v807[0]) )
                                                    goto LABEL_423;
                                                  goto LABEL_422;
                                                }
LABEL_408:
                                                v363 = -1073741811;
                                              }
LABEL_423:
                                              v20 = v363 | 0x10000000;
                                              goto LABEL_287;
                                            }
                                          }
                                        }
                                        v781 = v255;
                                        goto LABEL_421;
                                      }
                                    }
                                  }
                                }
                              }
                              if ( v20 >= 0 )
                              {
                                LODWORD(v785) = v816;
                                goto LABEL_167;
                              }
LABEL_138:
                              LODWORD(v18) = v779;
LABEL_492:
                              v21 = v782;
LABEL_493:
                              v418 = Src[1];
                              Src[0] = 0LL;
                              if ( Src[1] )
                              {
                                v419 = GetProcessHeap();
                                HeapFree(v419, 0, v418);
                                Src[1] = 0LL;
                              }
                              v807[0] = 0LL;
                              v420 = v807[1];
                              if ( v807[1] )
                              {
                                v421 = GetProcessHeap();
                                HeapFree(v421, 0, v420);
                                v807[1] = 0LL;
                              }
                              if ( v21 )
                              {
                                v422 = GetProcessHeap();
                                HeapFree(v422, 0, v21);
                              }
                              v423 = (void *)v799;
                              if ( v799 )
                              {
                                v424 = GetProcessHeap();
                                HeapFree(v424, 0, v423);
                              }
                              v425 = 0LL;
                              if ( v20 < 0 )
                              {
                                v3 = hDlg;
                                goto LABEL_838;
                              }
                              if ( !(_DWORD)v18 )
                              {
LABEL_836:
                                v3 = hDlg;
                                v768 = v814;
                                v817 = (int *)v818;
                                v803 = 0LL;
                                goto LABEL_839;
                              }
                              v798 = 0LL;
                              v426 = 0LL;
                              *(_OWORD *)v815 = 0LL;
                              v427 = GetProcessHeap();
                              v428 = HeapAlloc(v427, 8u, 0xA0uLL);
                              v429 = v428;
                              if ( !v428 )
                                goto LABEL_521;
                              v782 = v428;
                              v426 = v428;
                              *v428 = xmmword_180755AC0[0];
                              v428[1] = xmmword_180755AC0[1];
                              v428[2] = xmmword_180755AC0[2];
                              v428[3] = xmmword_180755AC0[3];
                              v428[4] = xmmword_180755AC0[4];
                              v428[5] = xmmword_180755AC0[5];
                              v428[6] = xmmword_180755AC0[6];
                              v428[7] = xmmword_180755AC0[7];
                              v428[8] = xmmword_180755AC0[8];
                              v428[9] = xmmword_180755AC0[9];
                              v430 = GetProcessHeap();
                              v431 = HeapAlloc(v430, 8u, 8uLL);
                              v432 = v431;
                              if ( !v431 )
                              {
LABEL_521:
                                v453 = v798;
                                v797 = 0LL;
                                if ( v798 )
                                {
                                  v454 = GetProcessHeap();
                                  HeapFree(v454, 0, v453);
                                  v798 = 0LL;
                                }
                                v455 = v815[1];
                                v815[0] = 0LL;
                                if ( v815[1] )
                                {
                                  v456 = GetProcessHeap();
                                  HeapFree(v456, 0, v455);
                                  v815[1] = 0LL;
                                }
                                if ( v426 )
                                {
                                  v457 = GetProcessHeap();
                                  HeapFree(v457, 0, v426);
                                }
                                if ( v425 )
                                {
                                  v458 = GetProcessHeap();
                                  HeapFree(v458, 0, v425);
                                }
                                goto LABEL_836;
                              }
                              v425 = v431;
                              *v431 = qword_180755A10;
                              v789 = v431;
                              v433 = __rdtsc();
                              LODWORD(v785) = 0;
                              if ( (int)RtlUIntAdd(4u, 4, (int *)&v783) < 0
                                || (int)RtlUIntAdd(0, v783, (int *)&v785) < 0
                                || (int)RtlUIntAdd(v434, 160, (int *)&v783) < 0
                                || (v435 = RtlUIntAdd(v785, v783, (int *)&v785), (v438 | v435) < 0)
                                || (int)RtlUIntAdd(v437, v436 + 8, (int *)&v783) < 0
                                || (v439 = RtlUIntAdd(v785, v783, (int *)&v785), (v442 | v439) < 0)
                                || (int)RtlUIntAdd(v441, v440 + 8, (int *)&v783) < 0
                                || (v443 = RtlUIntAdd(v785, v783, (int *)&v785), (v444 | v443) < 0) )
                              {
LABEL_520:
                                v426 = v429;
                                goto LABEL_521;
                              }
                              HIDWORD(v797) = v785;
                              v445 = v785;
                              v446 = GetProcessHeap();
                              v447 = HeapAlloc(v446, 8u, v445);
                              if ( !v447 )
                                goto LABEL_519;
                              v798 = v447;
                              LODWORD(v797) = 0;
                              if ( (int)RtlULongLongAdd((unsigned __int64)v447, 4LL, (__int64 *)&v801) < 0
                                || v448 + 2 > (unsigned int *)((char *)v448 + HIDWORD(v797)) )
                              {
                                goto LABEL_519;
                              }
                              v450 = v801;
                              *v448 = v449;
                              *v450 = v449;
                              v451 = v797 + 1;
                              LODWORD(v797) = v797 + 1;
                              if ( v798 )
                              {
                                v459 = (int *)v798;
                                lpMem = v798;
                                if ( v451 )
                                {
                                  while ( (int)RtlUIntAdd(4u, *v459, (int *)&v783) >= 0
                                       && (int)RtlULongLongAdd(v460, v783, (__int64 *)&lpMem) >= 0 )
                                  {
                                    v459 = (int *)lpMem;
                                    if ( v461 + 1 >= v462 )
                                      goto LABEL_533;
                                  }
                                  goto LABEL_519;
                                }
LABEL_533:
                                if ( (int)RtlULongLongAdd((unsigned __int64)v459, 4LL, (__int64 *)&v801) < 0
                                  || v463 + 41 > (_DWORD *)((char *)v798 + HIDWORD(v797)) )
                                {
                                  goto LABEL_519;
                                }
                                v464 = v801;
                                v465 = v452 + 124;
                                *v463 = 160;
                                *(_OWORD *)v464 = *v429;
                                *((_OWORD *)v464 + 1) = v429[1];
                                *((_OWORD *)v464 + 2) = v429[2];
                                *((_OWORD *)v464 + 3) = v429[3];
                                *((_OWORD *)v464 + 4) = v429[4];
                                *((_OWORD *)v464 + 5) = v429[5];
                                *((_OWORD *)v464 + 6) = v429[6];
                                *(_OWORD *)((char *)v464 + v465 - 16) = v429[7];
                                *(_OWORD *)((char *)v464 + v465) = *(_OWORD *)((char *)v429 + v465);
                                *(_OWORD *)((char *)v464 + v465 + 16) = *(_OWORD *)((char *)v429 + v465 + 16);
                              }
                              else if ( (int)RtlUIntAdd(v449, 160, (int *)&v783) < 0
                                     || (int)RtlUIntAdd(HIDWORD(v797), v783, (int *)&v797 + 1) < 0 )
                              {
                                goto LABEL_519;
                              }
                              v466 = v797 + 1;
                              LODWORD(v797) = v797 + 1;
                              if ( v798 )
                              {
                                v468 = (int *)v798;
                                lpMem = v798;
                                if ( v466 )
                                {
                                  while ( (int)RtlUIntAdd(4u, *v468, (int *)&v783) >= 0
                                       && (int)RtlULongLongAdd(v469, v783, (__int64 *)&lpMem) >= 0 )
                                  {
                                    v468 = (int *)lpMem;
                                    if ( v471 + 1 >= v470 )
                                      goto LABEL_544;
                                  }
                                  goto LABEL_519;
                                }
LABEL_544:
                                if ( (int)RtlULongLongAdd((unsigned __int64)v468, 4LL, (__int64 *)&v801) < 0
                                  || v472 + 3 > (_DWORD *)((char *)v798 + HIDWORD(v797)) )
                                {
                                  goto LABEL_519;
                                }
                                v473 = v801;
                                *v472 = 8;
                                v467 = 4;
                                *(_QWORD *)v473 = *v432;
                              }
                              else if ( (int)RtlUIntAdd(v452, 8, (int *)&v783) < 0
                                     || (int)RtlUIntAdd(HIDWORD(v797), v783, (int *)&v797 + 1) < 0 )
                              {
                                goto LABEL_519;
                              }
                              v474 = v797 + 1;
                              LODWORD(v797) = v797 + 1;
                              if ( v798 )
                              {
                                v476 = (int *)v798;
                                lpMem = v798;
                                if ( v474 )
                                {
                                  while ( (int)RtlUIntAdd(4u, *v476, (int *)&v783) >= 0
                                       && (int)RtlULongLongAdd(v477, v783, (__int64 *)&lpMem) >= 0 )
                                  {
                                    v476 = (int *)lpMem;
                                    if ( v479 + 1 >= v478 )
                                      goto LABEL_555;
                                  }
                                  goto LABEL_519;
                                }
LABEL_555:
                                if ( (int)RtlULongLongAdd((unsigned __int64)v476, 4LL, (__int64 *)&v801) < 0
                                  || v480 + 3 > (_DWORD *)((char *)v798 + HIDWORD(v797)) )
                                {
                                  goto LABEL_519;
                                }
                                v481 = (unsigned __int64 *)v801;
                                *v480 = 8;
                                v475 = 4;
                                *v481 = v433;
                              }
                              else if ( (int)RtlUIntAdd(v467, 8, (int *)&v783) < 0
                                     || (int)RtlUIntAdd(HIDWORD(v797), v783, (int *)&v797 + 1) < 0 )
                              {
                                goto LABEL_519;
                              }
                              LODWORD(v797) = v797 + 1;
                              if ( (int)RtlUIntAdd(v475, v475, (int *)&v783) >= 0 )
                              {
                                dwBytes_4 = v783;
                                if ( (int)RtlUIntAdd(v482, 8, (int *)&v783) >= 0
                                  && (int)RtlUIntAdd(v483, v783, (int *)&dwBytes_4) >= 0 )
                                {
                                  v484 = 0LL;
                                  v779 = dwBytes_4;
                                  v792 = 0LL;
                                  v485 = 0LL;
                                  v787 = 0LL;
                                  v486 = 0LL;
                                  v781 = 0LL;
                                  v786 = 0;
                                  v788 = 0LL;
                                  v835 = 0LL;
                                  v800 = (LPVOID)__rdtsc();
                                  v806 = 8;
                                  v487 = RtlUIntAdd(8u, SHIDWORD(v797), (int *)&v806);
                                  if ( v487 >= 0 )
                                  {
                                    v489 = (v806 + 7) & 0xFFFFFFF8;
                                    if ( v489 < v806 )
                                      goto LABEL_667;
                                    v806 = (v806 + 7) & 0xFFFFFFF8;
                                    v490 = v489;
                                    v491 = GetProcessHeap();
                                    v492 = HeapAlloc(v491, 8u, v490);
                                    v799 = (SIZE_T)v492;
                                    if ( !v492 )
                                      goto LABEL_667;
                                    v836 = (SIZE_T)v492;
                                    *v492 = v797;
                                    v487 = RtlULongLongAdd((unsigned __int64)v492, 4LL, (__int64 *)&v836);
                                    if ( v487 < 0
                                      || (v494 = v836,
                                          *(_DWORD *)v836 = HIDWORD(v797),
                                          v487 = RtlULongLongAdd(v494, v493, (__int64 *)&v836),
                                          v487 < 0) )
                                    {
                                      v496 = GetProcessHeap();
                                      HeapFree(v496, 0, (LPVOID)v799);
                                      v488 = 0;
                                    }
                                    else
                                    {
                                      *(_QWORD *)(v806 + v495 - 8) = v800;
                                      memcpy_0((void *)v836, v798, HIDWORD(v797));
                                      v484 = (unsigned __int8 *)v799;
                                      v488 = v806;
                                      v792 = (void *)v799;
                                    }
                                  }
                                  v497 = v487 | 0x10000000;
                                  if ( v497 < 0 )
                                    goto LABEL_639;
                                  v836 = 0LL;
                                  if ( v484 )
                                  {
                                    v498 = v488;
                                    Size = v488;
                                    if ( !v488
                                      || (v799 = v488 + 8LL, (lpMem = DirectUI::HAlloc((DirectUI *)v799)) == 0LL) )
                                    {
                                      v497 = -805306367;
                                      goto LABEL_640;
                                    }
                                    v499 = 0;
                                    v500 = 0LL;
                                    v784 = 0;
                                    if ( v498 )
                                    {
                                      do
                                        v499 ^= v484[v500++];
                                      while ( v500 < v498 );
                                      v784 = v499;
                                    }
                                    v501 = (char *)lpMem;
                                    v803 = (char *)lpMem;
                                    v834 = (void *)0xC81ECB17B1B54A58LL;
                                    v502 = -1;
                                    dwBytes_4 = 0;
                                    LODWORD(v785) = 0;
                                    v503 = v484;
                                    v504 = 0;
                                    v505 = v498 & 7;
                                    if ( (v498 & 7) != 0 )
                                    {
                                      v506 = 0;
                                      v507 = 0;
                                      dwBytes = 0;
                                      v508 = 56;
                                      do
                                      {
                                        v509 = *v503++;
                                        if ( v506 >= 4 )
                                          v507 |= v509 << v508;
                                        else
                                          v504 |= v509 << (v508 - 32);
                                        v508 -= 8;
                                        v506 = dwBytes + 1;
                                        dwBytes_4 = v507;
                                        LODWORD(v785) = v504;
                                        dwBytes = v506;
                                      }
                                      while ( (int)v506 < v505 );
                                      v510 = v803;
                                      v504 ^= 0xB17A307A;
                                      v511 = v507 ^ 0x42F6B18D;
                                      v792 = v484;
                                      v512 = v511;
                                      v513 = v504;
                                      do
                                      {
                                        v800 = v510 + 1;
                                        if ( (unsigned int)v486 >= 4 )
                                        {
                                          v512 = __ROL4__(v512, 8);
                                          v514 = v512;
                                        }
                                        else
                                        {
                                          v513 = __ROL4__(v513, 8);
                                          v514 = v513;
                                        }
                                        *v510 = v514;
                                        LODWORD(v486) = (_DWORD)v486 + 1;
                                        v510 = v800;
                                      }
                                      while ( (int)v486 < v505 );
                                      v501 = (char *)v800;
                                      v485 = (unsigned int *)v787;
                                      v803 = (char *)v800;
                                      v486 = (unsigned int *)v787;
                                      if ( (unsigned int)v505 <= 4 )
                                      {
                                        v502 = 0;
                                        if ( (unsigned int)v505 >= 4 )
                                          goto LABEL_591;
                                        v504 = v504 >> (8 * (4 - v505)) << (8 * (4 - v505));
                                      }
                                      else
                                      {
                                        v502 = v511 >> (8 * (8 - v505)) << (8 * (8 - v505));
                                      }
                                      v501 = v803;
                                    }
LABEL_591:
                                    v515 = v498 >> 3;
                                    if ( v498 >> 3 )
                                    {
                                      v516 = v503 + 2;
                                      v517 = WORD2(v834);
                                      v518 = v515;
                                      v519 = dwBytes_4;
                                      v520 = v785;
                                      v783 = WORD1(v834);
                                      v521 = v501 + 7;
                                      do
                                      {
                                        v522 = *(v516 - 1) | (*(v516 - 2) << 8);
                                        v523 = v516[2] << 8;
                                        v524 = *v516;
                                        v516 += 8;
                                        v525 = *(v516 - 7) | ((v524 | (v522 << 8)) << 8);
                                        v526 = *(v516 - 3) | ((*(v516 - 4) | ((*(v516 - 5) | v523) << 8)) << 8);
                                        v527 = v526 ^ v502;
                                        v528 = v525 ^ HIDWORD(v834) ^ (v527 - 19032) ^ v504;
                                        v529 = (__ROR4__(v528, 7) + WORD1(v834) * __ROR4__(v528 ^ HIDWORD(v834), 15)) ^ v527;
                                        v530 = (v517 * __ROR4__(v529 - 1313519016, 9) - __ROR4__(v529, 10)) ^ v528;
                                        v531 = (__ROL4__(v530, 5) + HIWORD(v834) * __ROL4__(v530 ^ v517, 4)) ^ v529;
                                        v532 = (HIDWORD(v834) - (v531 ^ 0xB1B54A58)) ^ v530;
                                        v533 = (WORD1(v834) * (v532 - 19032) - (v532 >> 6)) ^ v531;
                                        v534 = (19032 * (v517 ^ __ROR4__(v533, 15))) ^ v532;
                                        v535 = (v517 * (HIWORD(v834) + __ROR4__(~v534, 3))) ^ v533;
                                        v536 = (v535 - HIDWORD(v834) - 19032) ^ v534;
                                        v537 = (v783 * (v536 ^ HIWORD(v834))) ^ __ROR4__(v536, 10) ^ v535;
                                        v538 = __ROR4__(v537, 3) ^ (v517 * __ROL4__(v537 ^ 0x4A58, 6)) ^ v536;
                                        v539 = (19032 * (__ROR4__(v538, 15) - HIWORD(v834))) ^ v537;
                                        v540 = (v539 >> 15) ^ (19032 * __ROL4__(v539 - v517, 3)) ^ (v539 >> 1) ^ (19032 * (v539 ^ HIWORD(v834))) ^ v538;
                                        v541 = (WORD1(v834) * (v540 - v517) - (v540 >> 13)) ^ v539;
                                        v542 = __ROR4__(v541, 11) ^ (v517 * __ROR4__(-1313519016 - v541, 9)) ^ v540;
                                        v543 = (v542 - HIWORD(v834) + 1313519016) ^ v541;
                                        v544 = (19032 * (v543 ^ WORD1(v834)) - __ROR4__(v543, 7)) ^ v542;
                                        v545 = (WORD1(v834) * __ROL4__(v544 ^ HIWORD(v834), 4) - __ROR4__(v544, 16)) ^ v543;
                                        v546 = (__ROR4__(v545, 4) + v517 * __ROR4__(-1313519016 - v545, 10)) ^ v544;
                                        v547 = __ROR4__(v546, 9) ^ (HIWORD(v834) * __ROR4__(v546 + 1313519016, 4)) ^ v545;
                                        v548 = (19032 * __ROL4__(v547 ^ HIDWORD(v834), 8) - __ROL4__(v547, 2)) ^ v546;
                                        v549 = (WORD1(v834) * __ROR4__(HIDWORD(v834) - v548, 11) - __ROR4__(v548, 12)) ^ v547;
                                        v550 = (v549 >> 8) ^ (v517 * (WORD1(v834) ^ v549)) ^ v548;
                                        v551 = v550 ^ HIDWORD(v834) ^ v549 ^ 0xB1B54A58;
                                        v552 = v520 ^ v550;
                                        *(v521 - 4) = v552;
                                        v553 = v519 ^ v551;
                                        *v521 = v553;
                                        v520 = v525;
                                        v554 = __ROR4__(v552, 8);
                                        v519 = v526;
                                        *(v521 - 5) = v554;
                                        v521 += 8;
                                        v555 = __ROR4__(v553, 8);
                                        *(v521 - 9) = v555;
                                        v556 = __ROR4__(v554, 8);
                                        *(v521 - 14) = v556;
                                        v557 = __ROR4__(v555, 8);
                                        *(v521 - 10) = v557;
                                        v558 = __ROR4__(v556, 8);
                                        v559 = __ROR4__(v557, 8);
                                        *(v521 - 15) = v558;
                                        *(v521 - 11) = v559;
                                        v502 = __ROR4__(v559, 8);
                                        v504 = __ROR4__(v558, 8);
                                        --v518;
                                      }
                                      while ( v518 );
                                      v485 = (unsigned int *)v787;
                                      v499 = v784;
                                      v486 = (unsigned int *)v787;
                                      v20 = v774;
                                      v484 = (unsigned __int8 *)v792;
                                      v498 = Size;
                                    }
                                    *(_QWORD *)((char *)lpMem + v498) = v499;
                                    v560 = v799;
                                    v831 = 160LL;
                                    v561 = GetProcessHeap();
                                    v562 = (unsigned int *)HeapAlloc(v561, 8u, 0x30uLL);
                                    v563 = v562;
                                    if ( v562 )
                                    {
                                      *v562 = v560;
                                      v575 = GetProcessHeap();
                                      v576 = HeapAlloc(v575, 8u, v560);
                                      if ( v576 )
                                      {
                                        *((_QWORD *)v563 + 1) = v576;
                                        memcpy_0(v576, lpMem, v560);
                                        v563[4] = 160;
                                        v577 = GetProcessHeap();
                                        v578 = HeapAlloc(v577, 8u, 0xA0uLL);
                                        v564 = 0;
                                        if ( v578 )
                                        {
                                          *((_QWORD *)v563 + 3) = v578;
                                          *v578 = xmmword_180755A20[0];
                                          v578[1] = xmmword_180755A20[1];
                                          v578[2] = xmmword_180755A20[2];
                                          v578[3] = xmmword_180755A20[3];
                                          v578[4] = xmmword_180755A20[4];
                                          v578[5] = xmmword_180755A20[5];
                                          v578[6] = xmmword_180755A20[6];
                                          v578[7] = xmmword_180755A20[7];
                                          v578[8] = xmmword_180755A20[8];
                                          v578[9] = xmmword_180755A20[9];
                                          v563[8] = 8;
                                          v579 = GetProcessHeap();
                                          v580 = HeapAlloc(v579, 8u, 8uLL);
                                          if ( v580 )
                                          {
                                            *((_QWORD *)v563 + 5) = v580;
                                            *v580 = qword_180755A18;
                                            v485 = v563;
                                            v565 = 0LL;
LABEL_598:
                                            v566 = GetProcessHeap();
                                            HeapFree(v566, 0, lpMem);
                                            if ( v565 )
                                            {
                                              v800 = v565[1];
                                              if ( v800 )
                                              {
                                                v567 = GetProcessHeap();
                                                HeapFree(v567, 0, v800);
                                                v565[1] = 0LL;
                                              }
                                              v800 = v565[3];
                                              if ( v800 )
                                              {
                                                v568 = GetProcessHeap();
                                                HeapFree(v568, 0, v800);
                                                v565[3] = 0LL;
                                              }
                                              v800 = v565[5];
                                              if ( v800 )
                                              {
                                                v569 = GetProcessHeap();
                                                HeapFree(v569, 0, v800);
                                                v565[5] = 0LL;
                                              }
                                              v570 = GetProcessHeap();
                                              HeapFree(v570, 0, v565);
                                            }
                                            v497 = v564 | 0x10000000;
                                            if ( v497 < 0 )
                                              goto LABEL_639;
                                            v571 = *v485;
                                            dwBytes = 4;
                                            v572 = RtlUIntAdd(4u, v571, (int *)&dwBytes);
                                            if ( v572 >= 0 )
                                            {
                                              v572 = RtlUIntAdd(dwBytes, v573, (int *)&dwBytes);
                                              if ( v572 >= 0 )
                                              {
                                                v572 = RtlUIntAdd(dwBytes, v485[4], (int *)&dwBytes);
                                                if ( v572 >= 0 )
                                                {
                                                  v572 = RtlUIntAdd(dwBytes, v574, (int *)&dwBytes);
                                                  if ( v572 >= 0 )
                                                  {
                                                    v572 = RtlUIntAdd(dwBytes, v485[8], (int *)&dwBytes);
                                                    if ( v572 >= 0 )
                                                    {
                                                      dwBytes_4 = dwBytes;
                                                      v585 = dwBytes;
                                                      v586 = GetProcessHeap();
                                                      v587 = HeapAlloc(v586, 8u, v585);
                                                      v588 = v587;
                                                      if ( !v587 )
                                                        goto LABEL_693;
                                                      v834 = v587;
                                                      *v587 = *v485;
                                                      v572 = RtlULongLongAdd(
                                                               (unsigned __int64)v587,
                                                               4LL,
                                                               (__int64 *)&v834);
                                                      if ( v572 >= 0 )
                                                      {
                                                        memcpy_0(v834, *((const void **)v485 + 1), *v485);
                                                        v572 = RtlULongLongAdd(
                                                                 (unsigned __int64)v834,
                                                                 *v485,
                                                                 (__int64 *)&v834);
                                                        if ( v572 >= 0 )
                                                        {
                                                          v589 = v834;
                                                          *(_DWORD *)v834 = v485[4];
                                                          v572 = RtlULongLongAdd(
                                                                   (unsigned __int64)v589,
                                                                   4LL,
                                                                   (__int64 *)&v834);
                                                          if ( v572 >= 0 )
                                                          {
                                                            memcpy_0(v834, *((const void **)v485 + 3), v485[4]);
                                                            v572 = RtlULongLongAdd(
                                                                     (unsigned __int64)v834,
                                                                     v485[4],
                                                                     (__int64 *)&v834);
                                                            if ( v572 >= 0 )
                                                            {
                                                              v590 = v834;
                                                              *(_DWORD *)v834 = v485[8];
                                                              v572 = RtlULongLongAdd(
                                                                       (unsigned __int64)v590,
                                                                       4LL,
                                                                       (__int64 *)&v834);
                                                              if ( v572 >= 0 )
                                                              {
                                                                memcpy_0(v834, *((const void **)v485 + 5), v485[8]);
                                                                v572 = RtlULongLongAdd(
                                                                         (unsigned __int64)v834,
                                                                         v485[8],
                                                                         (__int64 *)&v834);
                                                                if ( v572 >= 0 )
                                                                {
                                                                  v781 = v588;
                                                                  v591 = dwBytes_4;
                                                                  v786 = dwBytes_4;
                                                                  goto LABEL_635;
                                                                }
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                      v592 = GetProcessHeap();
                                                      HeapFree(v592, 0, v588);
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                            v591 = (unsigned int)v781;
LABEL_635:
                                            v497 = v572 | 0x10000000;
                                            if ( v497 < 0 )
                                              goto LABEL_639;
                                            v810 = 8;
                                            v593 = RtlUIntAdd(8u, v779, (int *)&v810);
                                            v497 = v596 | v593;
                                            if ( (v596 | v593) >= 0 )
                                            {
                                              v597 = (v810 + 7) & 0xFFFFFFF8;
                                              if ( v597 >= v810 )
                                              {
                                                v813 = (v810 + 7) & 0xFFFFFFF8;
                                                v497 = RtlUIntAdd(v597, v594, (int *)&v813);
                                                if ( v497 >= 0 )
                                                {
                                                  if ( v798 && (unsigned int)v797 > 1 )
                                                  {
                                                    v780 = (size_t)v798;
                                                    v497 = RtlULongLongAdd(
                                                             (unsigned __int64)v798,
                                                             4LL,
                                                             (__int64 *)&v780);
                                                    if ( v497 >= 0 )
                                                    {
                                                      v497 = RtlULongLongAdd(v780, v619, (__int64 *)&v780);
                                                      if ( v497 >= 0 )
                                                      {
                                                        v783 = *(_DWORD *)v780;
                                                        v497 = RtlULongLongAdd(v780, 4LL, (__int64 *)&v780);
                                                        if ( v497 >= 0 )
                                                        {
                                                          if ( (unsigned int)v797 > 2 )
                                                          {
                                                            v621 = (unsigned int *)v798;
                                                            v780 = (size_t)v798;
                                                            v781 = v620;
                                                            v786 = v591;
                                                            while ( 1 )
                                                            {
                                                              v622 = *v621;
                                                              v497 = RtlULongLongAdd(
                                                                       (unsigned __int64)v621,
                                                                       4LL,
                                                                       (__int64 *)&v780);
                                                              if ( v497 < 0 )
                                                                break;
                                                              v497 = RtlULongLongAdd(v780, v622, (__int64 *)&v780);
                                                              if ( v497 < 0 )
                                                                break;
                                                              v621 = (unsigned int *)v780;
                                                              if ( (unsigned int)(v623 + 1) >= 2 )
                                                              {
                                                                v497 = RtlULongLongAdd(v780, 4LL, (__int64 *)&v780);
                                                                if ( v497 < 0 )
                                                                  break;
                                                                dwBytes = 4;
                                                                v497 = RtlUIntAdd(4u, v624, (int *)&dwBytes);
                                                                v625 = 0;
                                                                if ( v497 < 0 )
                                                                  goto LABEL_691;
                                                                v497 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                                                                v625 = 0;
                                                                if ( v497 < 0 )
                                                                  goto LABEL_691;
                                                                v497 = RtlUIntAdd(dwBytes, v783, (int *)&dwBytes);
                                                                v625 = 0;
                                                                if ( v497 < 0 )
                                                                  goto LABEL_691;
                                                                v497 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                                                                v625 = 0;
                                                                if ( v497 < 0 )
                                                                  goto LABEL_691;
                                                                v497 = RtlUIntAdd(dwBytes, v626, (int *)&dwBytes);
                                                                v625 = 0;
                                                                if ( v497 < 0 )
                                                                  goto LABEL_691;
                                                                v625 = dwBytes;
                                                                LODWORD(v785) = dwBytes;
                                                                if ( dwBytes <= 0x400000 )
                                                                  goto LABEL_692;
                                                                v497 = -2147418113;
                                                                break;
                                                              }
                                                            }
                                                          }
                                                          else
                                                          {
                                                            v497 = -1073741811;
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v497 = -1073741811;
                                                  }
                                                }
                                              }
                                              else
                                              {
                                                v497 = -1073741675;
                                              }
LABEL_639:
                                              if ( !v484 )
                                              {
LABEL_641:
                                                if ( v485 )
                                                {
                                                  v599 = (void *)*((_QWORD *)v485 + 1);
                                                  if ( v599 )
                                                  {
                                                    v600 = GetProcessHeap();
                                                    HeapFree(v600, 0, v599);
                                                    *((_QWORD *)v485 + 1) = 0LL;
                                                  }
                                                  v601 = (void *)*((_QWORD *)v485 + 3);
                                                  if ( v601 )
                                                  {
                                                    v602 = GetProcessHeap();
                                                    HeapFree(v602, 0, v601);
                                                    *((_QWORD *)v485 + 3) = 0LL;
                                                  }
                                                  v603 = (void *)*((_QWORD *)v485 + 5);
                                                  if ( v603 )
                                                  {
                                                    v604 = GetProcessHeap();
                                                    HeapFree(v604, 0, v603);
                                                    *((_QWORD *)v485 + 5) = 0LL;
                                                  }
                                                  v605 = GetProcessHeap();
                                                  HeapFree(v605, 0, v485);
                                                }
                                                v606 = v781;
                                                if ( v781 )
                                                {
                                                  v607 = GetProcessHeap();
                                                  HeapFree(v607, 0, v606);
                                                }
                                                if ( v486 )
                                                {
                                                  v608 = GetProcessHeap();
                                                  HeapFree(v608, 0, v486);
                                                }
                                                v609 = v788;
                                                if ( v788 )
                                                {
                                                  v610 = (void *)*((_QWORD *)v788 + 1);
                                                  if ( v610 )
                                                  {
                                                    v611 = GetProcessHeap();
                                                    HeapFree(v611, 0, v610);
                                                    v609[1] = 0LL;
                                                  }
                                                  v612 = (void *)v609[3];
                                                  if ( v612 )
                                                  {
                                                    v613 = GetProcessHeap();
                                                    HeapFree(v613, 0, v612);
                                                    v609[3] = 0LL;
                                                  }
                                                  v614 = (void *)v609[5];
                                                  if ( v614 )
                                                  {
                                                    v615 = GetProcessHeap();
                                                    HeapFree(v615, 0, v614);
                                                    v609[5] = 0LL;
                                                  }
                                                  v616 = GetProcessHeap();
                                                  HeapFree(v616, 0, v609);
                                                }
                                                v617 = (void *)v835;
                                                if ( v835 )
                                                {
                                                  v618 = GetProcessHeap();
                                                  HeapFree(v618, 0, v617);
                                                }
                                                if ( v497 >= 0 && LODWORD(v815[0]) && v815[1] )
                                                  RtlULongLongAdd((unsigned __int64)v815[1], 4LL, (__int64 *)&v799);
                                                goto LABEL_667;
                                              }
LABEL_640:
                                              v598 = GetProcessHeap();
                                              HeapFree(v598, 0, v484);
                                              goto LABEL_641;
                                            }
                                            v625 = 0;
LABEL_691:
                                            LODWORD(v785) = 0;
                                            if ( v497 < 0 )
                                              goto LABEL_639;
LABEL_692:
                                            v836 = (SIZE_T)v484;
                                            v787 = v485;
                                            v800 = v595;
                                            v627 = v625;
                                            v628 = GetProcessHeap();
                                            v629 = (unsigned int *)HeapAlloc(v628, 8u, v627);
                                            if ( !v629 )
                                            {
LABEL_693:
                                              v497 = -805306345;
                                              goto LABEL_639;
                                            }
                                            v486 = v629;
                                            v630 = v800;
                                            if ( !v800 )
                                            {
                                              v497 = -2147024809;
                                              v781 = 0LL;
LABEL_703:
                                              v485 = (unsigned int *)v787;
                                              goto LABEL_639;
                                            }
                                            v827 = v786;
                                            v828 = v785;
                                            v826[0] = v800;
                                            v826[1] = v629;
                                            v829 = 0;
                                            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                              && (v633 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                            {
                                              v634 = ((__int64 (__fastcall *)(__int64, _QWORD *))v633)(134LL, v826);
                                              v632 = v785;
                                              v497 = v634 | 0x10000000;
                                              if ( v634 >= 0 )
                                              {
                                                v632 = v828;
                                                v635 = v484;
                                                v636 = (unsigned int *)v787;
                                                goto LABEL_708;
                                              }
                                            }
                                            else
                                            {
                                              v631 = GetLastError();
                                              v497 = v631;
                                              if ( v631 > 0 )
                                                v497 = (unsigned __int16)v631 | 0x80070000;
                                              v632 = v785;
                                              if ( v497 >= 0 )
                                                v497 = -2147467259;
                                            }
                                            v781 = v630;
                                            if ( v497 == -805306333 )
                                            {
                                              v497 = -2147024774;
                                              goto LABEL_703;
                                            }
                                            v636 = (unsigned int *)v787;
                                            v635 = v484;
                                            v485 = (unsigned int *)v787;
                                            if ( v497 < 0 )
                                              goto LABEL_639;
LABEL_708:
                                            if ( v632 < 4 )
                                            {
LABEL_709:
                                              v497 = -805306306;
LABEL_710:
                                              v781 = v630;
                                              v485 = v636;
                                              v484 = v635;
                                              goto LABEL_639;
                                            }
                                            v637 = *v486;
                                            v638 = v486 + 1;
                                            v783 = *v486;
                                            if ( v486 + 1 < v486 )
                                              goto LABEL_834;
                                            if ( v632 - 4 < (unsigned int)v637 )
                                              goto LABEL_709;
                                            v639 = (unsigned int *)((char *)v638 + v637);
                                            v799 = v637;
                                            pcchLength = (size_t)v638 + v637;
                                            if ( (unsigned int *)((char *)v638 + v637) < v638
                                              || (unsigned int)v637 >= 0xFFFFFFFC )
                                            {
                                              goto LABEL_834;
                                            }
                                            if ( v632 - ((_DWORD)v637 + 4) < 4 )
                                              goto LABEL_709;
                                            v640 = *v639;
                                            v641 = v639 + 1;
                                            if ( v639 + 1 < v639 )
                                              goto LABEL_834;
                                            v642 = v637 + 8;
                                            if ( (int)v637 + 8 < (unsigned int)(v637 + 4) )
                                              goto LABEL_834;
                                            if ( v632 - v642 < (unsigned int)v640 )
                                              goto LABEL_709;
                                            v800 = (char *)v641 + v640;
                                            if ( (unsigned int *)((char *)v641 + v640) < v641 )
                                              goto LABEL_834;
                                            v643 = v642 + v640;
                                            if ( v642 + (unsigned int)v640 < v642 )
                                              goto LABEL_834;
                                            if ( v632 - v643 < 4 )
                                              goto LABEL_709;
                                            v644 = v800;
                                            v645 = *(unsigned int *)((char *)v641 + v640);
                                            v800 = (char *)v800 + 4;
                                            if ( v800 < v644 )
                                              goto LABEL_834;
                                            v646 = v643 + 4;
                                            if ( v643 + 4 < v643 )
                                              goto LABEL_834;
                                            if ( v632 - v646 < (unsigned int)v645 )
                                              goto LABEL_709;
                                            if ( v646 + (unsigned int)v645 < v646 )
                                            {
LABEL_834:
                                              v497 = -805306219;
                                              goto LABEL_710;
                                            }
                                            if ( v632 != v646 + (_DWORD)v645
                                              || (unsigned int)(v645 + v640 + v637) + 12LL != v632 )
                                            {
                                              goto LABEL_709;
                                            }
                                            v647 = GetProcessHeap();
                                            v834 = HeapAlloc(v647, 8u, 0x30uLL);
                                            v648 = v834;
                                            if ( !v834 )
                                            {
                                              v485 = (unsigned int *)v787;
                                              v497 = -805306345;
                                              v484 = (unsigned __int8 *)v836;
                                              v781 = v630;
                                              goto LABEL_639;
                                            }
                                            v649 = v486 + 1;
                                            if ( v486 == (unsigned int *)-4LL )
                                            {
                                              *(_DWORD *)v834 = (_DWORD)v649;
                                              v648[1] = v649;
                                            }
                                            else
                                            {
                                              *(_DWORD *)v834 = v783;
                                              v650 = GetProcessHeap();
                                              v651 = HeapAlloc(v650, 8u, v799);
                                              if ( !v651 )
                                                goto LABEL_740;
                                              v648[1] = v651;
                                              memcpy_0(v651, v486 + 1, v799);
                                            }
                                            if ( pcchLength == -4LL )
                                            {
                                              *((_DWORD *)v648 + 4) = 0;
                                              v648[3] = 0LL;
LABEL_738:
                                              v654 = v800;
                                              if ( v800 )
                                              {
                                                *((_DWORD *)v648 + 8) = v645;
                                                v655 = GetProcessHeap();
                                                v656 = HeapAlloc(v655, 8u, v645);
                                                if ( !v656 )
                                                  goto LABEL_740;
                                                v648[5] = v656;
                                                memcpy_0(v656, v654, v645);
                                              }
                                              else
                                              {
                                                *((_DWORD *)v648 + 8) = 0;
                                                v648[5] = 0LL;
                                              }
                                              v485 = (unsigned int *)v787;
                                              v484 = (unsigned __int8 *)v836;
                                              v788 = v648;
                                              v657 = 0;
                                              v792 = (void *)v836;
                                              v780 = (size_t)v486;
                                              v781 = v630;
                                              v664 = (unsigned int *)v788;
                                              goto LABEL_757;
                                            }
                                            *((_DWORD *)v648 + 4) = v640;
                                            v652 = GetProcessHeap();
                                            v653 = HeapAlloc(v652, 8u, v640);
                                            if ( v653 )
                                            {
                                              v648[3] = v653;
                                              memcpy_0(v653, (const void *)(pcchLength + 4), v640);
                                              goto LABEL_738;
                                            }
LABEL_740:
                                            v485 = (unsigned int *)v787;
                                            v657 = -1073741801;
                                            v484 = (unsigned __int8 *)v836;
                                            v792 = (void *)v836;
                                            v780 = (size_t)v486;
                                            v781 = v630;
                                            v658 = v834;
                                            v788 = 0LL;
                                            v800 = (LPVOID)*((_QWORD *)v834 + 1);
                                            if ( v800 )
                                            {
                                              v659 = GetProcessHeap();
                                              HeapFree(v659, 0, v800);
                                              v658 = v834;
                                              *((_QWORD *)v834 + 1) = 0LL;
                                            }
                                            v800 = (LPVOID)*((_QWORD *)v658 + 3);
                                            if ( v800 )
                                            {
                                              v660 = GetProcessHeap();
                                              HeapFree(v660, 0, v800);
                                              v658 = v834;
                                              *((_QWORD *)v834 + 3) = 0LL;
                                            }
                                            v800 = (LPVOID)*((_QWORD *)v658 + 5);
                                            if ( v800 )
                                            {
                                              v661 = GetProcessHeap();
                                              HeapFree(v661, 0, v800);
                                              *((_QWORD *)v834 + 5) = 0LL;
                                            }
                                            v662 = GetProcessHeap();
                                            HeapFree(v662, 0, v834);
                                            v663 = v788;
                                            pcchLength = (size_t)v485;
                                            v799 = (SIZE_T)v630;
                                            v664 = 0LL;
                                            v783 = -1073741801;
                                            v788 = 0LL;
                                            v780 = (size_t)v486;
                                            v781 = v630;
                                            v787 = v485;
                                            v792 = v484;
                                            if ( v663 )
                                            {
                                              v665 = (void *)v663[1];
                                              v666 = v663;
                                              if ( v665 )
                                              {
                                                v667 = GetProcessHeap();
                                                HeapFree(v667, 0, v665);
                                                v666[1] = 0LL;
                                              }
                                              v668 = (void *)v666[3];
                                              if ( v668 )
                                              {
                                                v669 = GetProcessHeap();
                                                HeapFree(v669, 0, v668);
                                                v666[3] = 0LL;
                                              }
                                              v670 = (void *)v666[5];
                                              if ( v670 )
                                              {
                                                v671 = GetProcessHeap();
                                                HeapFree(v671, 0, v670);
                                                v666[5] = 0LL;
                                              }
                                              v672 = GetProcessHeap();
                                              HeapFree(v672, 0, v666);
                                              v630 = (void *)v799;
                                              v664 = 0LL;
                                              v657 = v783;
                                              v788 = 0LL;
                                              v485 = (unsigned int *)pcchLength;
                                              v787 = (void *)pcchLength;
                                              v780 = (size_t)v486;
                                              v781 = (LPVOID)v799;
                                              v792 = v484;
                                            }
LABEL_757:
                                            v497 = v657 | 0x10000000;
                                            if ( v497 < 0 )
                                              goto LABEL_639;
                                            lpMem = 0LL;
                                            if ( !v664 || (pcchLength = *((_QWORD *)v664 + 1)) == 0 || !*v664 )
                                            {
                                              v497 = -805306355;
                                              goto LABEL_639;
                                            }
                                            v834 = (void *)(*v664 - 8LL);
                                            v673 = (char)v834;
                                            v674 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v834);
                                            v799 = (SIZE_T)v674;
                                            if ( !v674 )
                                            {
                                              v741 = 0LL;
                                              goto LABEL_831;
                                            }
                                            v675 = 0;
                                            v784 = 0;
                                            v676 = pcchLength;
                                            v835 = pcchLength;
                                            v677 = (char *)v674;
                                            v836 = 0x7F1137FAB69605ELL;
                                            v678 = v673 & 7;
                                            if ( (v673 & 7) != 0 )
                                            {
                                              v679 = 0;
                                              v793 = 0;
                                              v680 = 0;
                                              if ( v678 )
                                              {
                                                v681 = 56;
                                                v682 = (unsigned __int8 *)v835;
                                                do
                                                {
                                                  v683 = *v682++;
                                                  if ( v679 >= 4 )
                                                  {
                                                    v684 = (v683 << v681) | v793;
                                                    v793 = v684;
                                                  }
                                                  else
                                                  {
                                                    v684 = v793;
                                                    v680 |= v683 << (v681 - 32);
                                                  }
                                                  ++v679;
                                                  v681 -= 8;
                                                }
                                                while ( (int)v679 < v678 );
                                                v674 = (DirectUI *)v799;
                                                v685 = v684 ^ 0x699A899C;
                                                v786 = v680;
                                                v686 = v680 ^ 0x92F65A5;
                                                v835 = (SIZE_T)v682;
                                                v687 = 0;
                                                v780 = (size_t)v486;
                                                v688 = v686;
                                                v781 = v630;
                                                v689 = v685;
                                                v787 = v485;
                                                v792 = v484;
                                                v690 = (_BYTE *)v799;
                                                do
                                                {
                                                  v800 = v690 + 1;
                                                  if ( v687 >= 4 )
                                                  {
                                                    v689 = __ROL4__(v689, 8);
                                                    v691 = v689;
                                                  }
                                                  else
                                                  {
                                                    v688 = __ROL4__(v688, 8);
                                                    v691 = v688;
                                                  }
                                                  *v690 = v691;
                                                  ++v687;
                                                  v690 = v800;
                                                }
                                                while ( (int)v687 < v678 );
                                                v675 = v784;
                                                v677 = (char *)v800;
                                                v630 = v781;
                                                if ( (unsigned int)v678 > 4 )
                                                {
                                                  v679 = v685 >> (8 * (8 - v678)) << (8 * (8 - v678));
LABEL_777:
                                                  v676 = v835;
                                                  goto LABEL_778;
                                                }
                                                v679 = 0;
                                                if ( (unsigned int)v678 >= 4 )
                                                  goto LABEL_777;
                                                v676 = v835;
                                              }
                                              else
                                              {
                                                v686 = 154101157;
                                                v786 = 0;
                                                v793 = 0;
                                              }
                                              v686 = v686 >> (8 * (4 - v678)) << (8 * (4 - v678));
                                            }
                                            else
                                            {
                                              v786 = 0;
                                              v679 = 0;
                                              v686 = 0;
                                            }
LABEL_778:
                                            v800 = (LPVOID)((unsigned __int64)v834 >> 3);
                                            if ( (unsigned __int64)v834 >> 3 )
                                            {
                                              v692 = HIDWORD(v836);
                                              v693 = v677 + 7;
                                              v694 = v786;
                                              v695 = (unsigned __int8 *)(v676 + 2);
                                              v696 = (char *)v800;
                                              LODWORD(v785) = 24670;
                                              v697 = WORD2(v836);
                                              do
                                              {
                                                v698 = *(v695 - 1) | (*(v695 - 2) << 8);
                                                v699 = v695[2] << 8;
                                                v700 = *v695;
                                                v695 += 8;
                                                v701 = *(v695 - 7) | ((v700 | (v698 << 8)) << 8);
                                                v702 = v701 ^ v686;
                                                v703 = *(v695 - 3) | ((*(v695 - 4) | ((*(v695 - 5) | v699) << 8)) << 8);
                                                v704 = v702 ^ v703 ^ v679 ^ v692 ^ 0xAB69605E;
                                                v705 = (__ROL4__(v704, 10) + v697 * __ROL4__(v704 + 1419157410, 5)) ^ v702;
                                                v706 = (WORD1(v836) * __ROR4__(v705 + v692, 9) - __ROL4__(v705, 2)) ^ v704;
                                                v707 = (v785 * (v706 - v697) - (v706 >> 13)) ^ v705;
                                                v708 = (HIWORD(v836) * __ROL4__(WORD1(v836) ^ v707, 6)
                                                      - __ROL4__(v707, 2)) ^ v706;
                                                v709 = (v692 - (v708 ^ 0xAB69605E)) ^ v707;
                                                v710 = (WORD1(v836) * (v697 ^ v709)) ^ __ROR4__(v709, 6) ^ v708;
                                                v711 = (__ROL4__(v710, 2) + v785 * __ROR4__(v692 + v710, 15)) ^ v709;
                                                v712 = (HIWORD(v836) * __ROR4__(v711 + 1419157410, 14)
                                                      - __ROL4__(v711, 8)) ^ v710;
                                                v713 = __ROR4__(v712, 10) ^ (v697 * __ROR4__(v712 ^ 0xAB69605E, 12)) ^ v711;
                                                v714 = (v713 >> 10) ^ (WORD1(v836) * (HIWORD(v836) ^ v713)) ^ v712;
                                                v715 = (HIWORD(v836) * (v785 + __ROR4__(~v714, 5))) ^ v713;
                                                v716 = v714 ^ (v715 - HIWORD(v836)) ^ 0xAB69605E;
                                                v717 = ((v716 >> 2) + v697 * __ROL4__(HIWORD(v836) ^ v716, 2)) ^ v715;
                                                v718 = (__ROL4__(v717, 7) + WORD1(v836) * __ROR4__(v717 - v692, 6)) ^ v716;
                                                v719 = (v785 * (v697 ^ v718) + __ROR4__(v718, 9)) ^ v717;
                                                v720 = (__ROL4__(v719, 7)
                                                      + HIWORD(v836) * __ROL4__(WORD1(v836) ^ v719, 5)) ^ v718;
                                                v721 = v692 ^ v720 ^ v719 ^ 0xAB69605E;
                                                v722 = (v697 * (__ROR4__(v721, 3) - WORD1(v836))) ^ v720;
                                                v723 = (v785 * __ROR4__(v722 - v692, 1) - __ROR4__(v722, 6)) ^ v721;
                                                v724 = (__ROL4__(v723, 14)
                                                      + HIWORD(v836) * __ROL4__(v723 - 1419157410, 3)) ^ v722;
                                                v725 = (v697 * __ROL4__(v724 - 1419157410, 15) - __ROR4__(v724, 14)) ^ v723;
                                                v726 = (v725 >> 3) ^ (WORD1(v836) * (v725 ^ v785)) ^ v724;
                                                v727 = v726 ^ v692;
                                                v728 = v726;
                                                v729 = v793 ^ v726;
                                                v793 = v703;
                                                v730 = v694 ^ __ROL4__(v728, 2) ^ (v785 * __ROL4__(v727, 4));
                                                v694 = v701;
                                                v731 = v730 ^ v725;
                                                *(v693 - 4) = v731;
                                                *v693 = v729;
                                                v693 += 8;
                                                v732 = __ROR4__(v731, 8);
                                                *(v693 - 13) = v732;
                                                v733 = __ROR4__(v729, 8);
                                                *(v693 - 9) = v733;
                                                v734 = __ROR4__(v732, 8);
                                                *(v693 - 14) = v734;
                                                v735 = __ROR4__(v733, 8);
                                                *(v693 - 10) = v735;
                                                v736 = __ROR4__(v734, 8);
                                                v737 = __ROR4__(v735, 8);
                                                *(v693 - 15) = v736;
                                                *(v693 - 11) = v737;
                                                v679 = __ROR4__(v737, 8);
                                                v686 = __ROR4__(v736, 8);
                                                --v696;
                                              }
                                              while ( v696 );
                                              v675 = v784;
                                              v20 = v774;
                                              v485 = (unsigned int *)v787;
                                              v486 = (unsigned int *)v780;
                                              v484 = (unsigned __int8 *)v792;
                                              v630 = v781;
                                              v674 = (DirectUI *)v799;
                                            }
                                            v738 = 0LL;
                                            if ( v834 )
                                            {
                                              do
                                                v675 ^= *((_BYTE *)v674 + v738++);
                                              while ( v738 < (unsigned __int64)v834 );
                                            }
                                            v739 = v630;
                                            v740 = v788;
                                            v799 = (SIZE_T)v630;
                                            v781 = v630;
                                            if ( v675 != *(_QWORD *)((char *)v834 + pcchLength) )
                                            {
                                              DirectUI::HFree(v674, (void *)pcchLength);
                                              v741 = lpMem;
LABEL_831:
                                              if ( v741 )
                                              {
                                                v767 = GetProcessHeap();
                                                HeapFree(v767, 0, v741);
                                              }
                                              v835 = 0LL;
                                              v497 = -805306367;
                                              goto LABEL_639;
                                            }
                                            v787 = v674;
                                            v793 = 0;
                                            if ( (unsigned int)v834 >= 4 )
                                            {
                                              LODWORD(v785) = *(_DWORD *)v674;
                                              v742 = RtlULongLongAdd((unsigned __int64)v674, 4LL, (__int64 *)&v787);
                                              v835 = v743;
                                              v744 = v742;
                                              v788 = v745;
                                              v781 = v746;
                                              if ( v742 < 0 )
                                                goto LABEL_829;
                                              v747 = RtlUIntAdd(0, 4, (int *)&v793);
                                              v835 = (SIZE_T)v674;
                                              v744 = v747;
                                              v788 = v740;
                                              v781 = v739;
                                              if ( v747 < 0 )
                                                goto LABEL_829;
                                              if ( (unsigned int)v834 - v793 >= 4 )
                                              {
                                                dwBytes_4 = *(_DWORD *)v787;
                                                v748 = RtlULongLongAdd((unsigned __int64)v787, 4LL, (__int64 *)&v787);
                                                v835 = v749;
                                                v744 = v748;
                                                v788 = v750;
                                                v781 = v751;
                                                if ( v748 < 0 )
                                                  goto LABEL_829;
                                                v752 = RtlUIntAdd(v793, 4, (int *)&v793);
                                                v835 = (SIZE_T)v674;
                                                v744 = v752;
                                                v788 = v740;
                                                v781 = v739;
                                                if ( v752 < 0 )
                                                  goto LABEL_829;
                                                if ( (unsigned int)v834 - v793 >= dwBytes_4 )
                                                {
                                                  v753 = RtlUIntAdd(v793, dwBytes_4, (int *)&v793);
                                                  v835 = (SIZE_T)v674;
                                                  v744 = v753;
                                                  v788 = v740;
                                                  v781 = v739;
                                                  if ( v753 < 0 )
                                                    goto LABEL_829;
                                                  v836 = dwBytes_4;
                                                  if ( (char *)v674 + (unsigned int)v834 >= (char *)v787 + dwBytes_4
                                                    && (unsigned __int64)v674
                                                     + (unsigned int)v834
                                                     - (_QWORD)v787
                                                     - dwBytes_4 < 8 )
                                                  {
                                                    v835 = (SIZE_T)v674;
                                                    v786 = 0;
                                                    v754 = 0LL;
                                                    v792 = 0LL;
                                                    v744 = 0;
                                                    v788 = v740;
                                                    v781 = v739;
                                                    if ( !v787 )
                                                      goto LABEL_816;
                                                    lpMem = v787;
                                                    v744 = RtlULongLongAdd(
                                                             (unsigned __int64)v787,
                                                             v836,
                                                             (__int64 *)&v803);
                                                    v835 = v755;
                                                    v788 = v757;
                                                    v781 = v756;
                                                    if ( v744 >= 0 )
                                                    {
                                                      v758 = v803;
                                                      v835 = v755;
                                                      v788 = v757;
                                                      v781 = v756;
                                                      if ( lpMem < v803 )
                                                      {
                                                        v759 = (void *)v799;
                                                        v835 = v755;
                                                        v788 = v757;
                                                        v760 = lpMem;
                                                        v781 = (LPVOID)v799;
                                                        while ( 1 )
                                                        {
                                                          v744 = RtlULongLongAdd(
                                                                   (unsigned __int64)v760,
                                                                   4LL,
                                                                   (__int64 *)&v800);
                                                          if ( v744 < 0 )
                                                            break;
                                                          if ( v800 > v758 )
                                                            goto LABEL_812;
                                                          v744 = RtlUIntAdd(4u, *v761, (int *)&v783);
                                                          if ( v744 < 0 )
                                                            goto LABEL_829;
                                                          v744 = RtlULongLongAdd(v762, v783, (__int64 *)&v804);
                                                          v835 = v764;
                                                          v788 = v763;
                                                          v781 = v759;
                                                          if ( v744 < 0 )
                                                            goto LABEL_829;
                                                          v760 = v804;
                                                          v835 = v764;
                                                          v788 = v763;
                                                          v781 = v759;
                                                          if ( v804 > v758 )
                                                            goto LABEL_812;
                                                          ++v786;
                                                          if ( v804 >= v758 )
                                                          {
                                                            v835 = v764;
                                                            v788 = v763;
                                                            v781 = v759;
                                                            goto LABEL_814;
                                                          }
                                                        }
LABEL_824:
                                                        if ( v744 < 0 || (_DWORD)v785 == LODWORD(v815[0]) )
                                                          goto LABEL_829;
                                                        goto LABEL_828;
                                                      }
                                                      v760 = lpMem;
LABEL_814:
                                                      if ( v760 == v758 )
                                                      {
                                                        v754 = v792;
LABEL_816:
                                                        if ( dwBytes_4 )
                                                        {
                                                          v765 = GetProcessHeap();
                                                          v766 = v836;
                                                          v792 = HeapAlloc(v765, 8u, v836);
                                                          v754 = v792;
                                                          if ( !v792 )
                                                          {
                                                            v744 = -1073741801;
                                                            goto LABEL_829;
                                                          }
                                                          v744 = 0;
                                                        }
                                                        else
                                                        {
                                                          v766 = v836;
                                                        }
                                                        if ( v787 )
                                                        {
                                                          memcpy_0(v754, v787, v766);
                                                          v754 = v792;
                                                        }
                                                        LODWORD(v815[0]) = v786;
                                                        v815[1] = v754;
                                                        goto LABEL_824;
                                                      }
LABEL_812:
                                                      v744 = -1073741811;
                                                    }
LABEL_829:
                                                    v497 = v744 | 0x10000000;
                                                    goto LABEL_639;
                                                  }
                                                }
                                              }
                                            }
                                            v781 = v739;
                                            v788 = v740;
                                            v835 = (SIZE_T)v674;
LABEL_828:
                                            v744 = -1073741762;
                                            goto LABEL_829;
                                          }
                                        }
                                      }
                                      v564 = -1073741801;
                                      v800 = (LPVOID)*((_QWORD *)v563 + 1);
                                      if ( v800 )
                                      {
                                        v581 = GetProcessHeap();
                                        HeapFree(v581, 0, v800);
                                        *((_QWORD *)v563 + 1) = 0LL;
                                      }
                                      v800 = (LPVOID)*((_QWORD *)v563 + 3);
                                      if ( v800 )
                                      {
                                        v582 = GetProcessHeap();
                                        HeapFree(v582, 0, v800);
                                        *((_QWORD *)v563 + 3) = 0LL;
                                      }
                                      v800 = (LPVOID)*((_QWORD *)v563 + 5);
                                      if ( v800 )
                                      {
                                        v583 = GetProcessHeap();
                                        HeapFree(v583, 0, v800);
                                        *((_QWORD *)v563 + 5) = 0LL;
                                      }
                                      v584 = GetProcessHeap();
                                      HeapFree(v584, 0, v563);
                                    }
                                    else
                                    {
                                      v564 = -1073741801;
                                    }
                                    v565 = (LPVOID *)v836;
                                    goto LABEL_598;
                                  }
LABEL_667:
                                  v425 = v789;
                                  v426 = v782;
                                  goto LABEL_521;
                                }
                              }
LABEL_519:
                              v425 = v432;
                              goto LABEL_520;
                            }
LABEL_137:
                            v20 = -1073741789;
                            v774 = -1073741789;
                            goto LABEL_138;
                          }
                        }
                        if ( v20 < 0 )
                          goto LABEL_138;
                        goto LABEL_141;
                      }
                      v80 = (int *)Src[1];
                      v780 = (size_t)Src[1];
                      if ( v70 )
                      {
                        do
                        {
                          v774 = RtlUIntAdd(4u, *v80, (int *)&dwBytes_4);
                          v20 = v774;
                          if ( v774 < 0 )
                            goto LABEL_90;
                          v774 = RtlULongLongAdd(v81, dwBytes_4, (__int64 *)&v780);
                          v20 = v774;
                          if ( v774 < 0 )
                            goto LABEL_90;
                          v80 = (int *)v780;
                        }
                        while ( v82 + 1 < v83 );
                      }
                      v774 = RtlULongLongAdd((unsigned __int64)v80, 4LL, (__int64 *)&v795);
                      v20 = v774;
                      if ( v774 < 0 )
                        goto LABEL_106;
                      if ( v84 + 3 <= (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
                      {
                        v85 = v795;
                        *v84 = 8;
                        *v85 = v28;
                        v79 = (int)Src[0];
LABEL_98:
                        LODWORD(Src[0]) = v79 + 1;
                        goto LABEL_107;
                      }
LABEL_88:
                      v20 = -1073741789;
LABEL_89:
                      v774 = v20;
                      goto LABEL_90;
                    }
                    v18 = 0LL;
LABEL_94:
                    if ( v20 < 0 )
                      goto LABEL_138;
                    goto LABEL_95;
                  }
                  while ( 1 )
                  {
                    v774 = RtlUIntAdd(4u, *v71, (int *)&dwBytes_4);
                    v20 = v774;
                    if ( v774 < 0 )
                      break;
                    v774 = RtlULongLongAdd(v72, dwBytes_4, (__int64 *)&v780);
                    v20 = v774;
                    if ( v774 < 0 )
                      break;
                    v71 = (int *)v780;
                    if ( v73 + 1 >= v74 )
                    {
                      v59 = 4LL;
                      goto LABEL_86;
                    }
                  }
LABEL_91:
                  LODWORD(v18) = 0;
                  goto LABEL_51;
                }
              }
              else
              {
                v62 = (int *)Src[1];
                v780 = (size_t)Src[1];
                if ( v58 )
                {
                  do
                  {
                    v774 = RtlUIntAdd(4u, *v62, (int *)&dwBytes_4);
                    v20 = v774;
                    if ( v774 < 0 )
                      goto LABEL_91;
                    v774 = RtlULongLongAdd(v63, dwBytes_4, (__int64 *)&v780);
                    v20 = v774;
                    if ( v774 < 0 )
                      goto LABEL_91;
                    v62 = (int *)v780;
                  }
                  while ( v64 + 1 < v65 );
                }
                v59 = 4LL;
                v66 = RtlULongLongAdd((unsigned __int64)v62, 4LL, (__int64 *)&v795);
                v54 = 0LL;
                v774 = v66;
                v20 = v66;
                if ( v66 >= 0 )
                {
                  if ( v67 + 41 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
                    goto LABEL_64;
                  v68 = v795;
                  *v67 = 160;
                  *v68 = *v24;
                  v68[1] = v24[1];
                  v68[2] = v24[2];
                  v68[3] = v24[3];
                  v68[4] = v24[4];
                  v68[5] = v24[5];
                  v68[6] = v24[6];
                  v68[7] = v24[7];
                  v68[8] = v24[8];
                  v68[9] = v24[9];
                  v61 = (int)Src[0];
                  goto LABEL_68;
                }
              }
              if ( v20 < 0 )
                goto LABEL_138;
              goto LABEL_77;
            }
          }
        }
      }
    }
LABEL_90:
    LODWORD(v18) = v779;
    goto LABEL_51;
  }
LABEL_863:
  v772 = GetDlgItem(v3, 1);
  SetFocus(v772);
}
