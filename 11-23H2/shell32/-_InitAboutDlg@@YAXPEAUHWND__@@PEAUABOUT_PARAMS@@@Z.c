/*
 * XREFs of ?_InitAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x1803A6D98
 * Callers:
 *     ?AboutDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18039FDA0 (-AboutDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180046D30 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180098FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800C4748 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     RtlULongLongAdd @ 0x1800C4780 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800C47A0 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800C47C0 (StringCchLengthW.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800D2BCC (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z @ 0x180115264 (-MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z.c)
 *     memcpy_0 @ 0x1801690B8 (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?RegGetStringAndRealloc@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z @ 0x1803A6C04 (-RegGetStringAndRealloc@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z.c)
 *     ?_ApplyLayout@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x1803A6CE4 (-_ApplyLayout@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z.c)
 *     ?_UpdateLineVisibility@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x1803ADB6C (-_UpdateLineVisibility@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z.c)
 */

void __fastcall _InitAboutDlg(HWND a1, struct ABOUT_PARAMS *a2)
{
  HWND v3; // rsi
  PropSheetAccAnnotation *v4; // rax
  void *v5; // r12
  WCHAR v6; // ax
  WCHAR *i; // rbx
  const WCHAR *v8; // rax
  WCHAR *v9; // rbx
  const WCHAR *v10; // r8
  HWND DlgItem; // rax
  HWND v12; // rax
  const WCHAR *v13; // rax
  WCHAR *v14; // rbx
  const WCHAR *v15; // rax
  WCHAR *v16; // rbx
  unsigned __int16 *v17; // rbx
  int StringAndRealloc; // eax
  int v19; // r13d
  void *v20; // rbx
  int v21; // r14d
  void *v22; // r15
  HANDLE ProcessHeap; // rax
  _OWORD *v24; // rax
  HANDLE v25; // rax
  _QWORD *v26; // rax
  _QWORD *v27; // r13
  int v28; // eax
  unsigned int v29; // r9d
  int v30; // eax
  unsigned int v31; // r9d
  int v32; // r11d
  int v33; // eax
  unsigned int v34; // r9d
  int v35; // r11d
  int v36; // eax
  size_t v37; // rdx
  int v38; // eax
  unsigned int v39; // r9d
  int v40; // eax
  unsigned int v41; // r9d
  int v42; // r11d
  int v43; // eax
  int v44; // r11d
  unsigned int v45; // esi
  HANDLE v46; // rax
  void *v47; // rax
  void *v48; // r13
  int v49; // r9d
  int v50; // r10d
  _DWORD *v51; // r11
  _DWORD *v52; // rax
  int v53; // r10d
  int v54; // eax
  void *v55; // r11
  int v56; // r10d
  int *v57; // r11
  unsigned __int64 v58; // r11
  unsigned int v59; // r10d
  unsigned int v60; // r9d
  unsigned int *v61; // r11
  DirectUI *v62; // rsi
  int v63; // eax
  int v64; // r10d
  int *v65; // r9
  unsigned __int64 v66; // r9
  unsigned int v67; // r10d
  _DWORD *v68; // r9
  int v69; // eax
  size_t v70; // rdx
  int v71; // r10d
  int *v72; // r9
  unsigned __int64 v73; // r9
  unsigned int v74; // r10d
  _DWORD *v75; // r9
  _QWORD *v76; // rax
  size_t v77; // rcx
  unsigned int v78; // r10d
  int v79; // eax
  int *v80; // r9
  unsigned __int64 v81; // r9
  _DWORD *v82; // r9
  __int64 v83; // r11
  void *v84; // rcx
  int v85; // eax
  __int64 v86; // r11
  int v87; // r10d
  int *v88; // r9
  unsigned __int64 v89; // r9
  unsigned int v90; // r10d
  _DWORD *v91; // r9
  _DWORD *v92; // rax
  unsigned int v93; // r11d
  int *v94; // r9
  unsigned __int64 v95; // r9
  unsigned int v96; // r10d
  unsigned int *v97; // r9
  _DWORD *v98; // rax
  unsigned int v99; // ecx
  unsigned int v100; // r9d
  unsigned int v101; // r11d
  unsigned int v102; // r11d
  unsigned int v103; // r11d
  unsigned int v104; // r11d
  int v105; // r9d
  unsigned int v106; // r9d
  unsigned int v107; // r10d
  int v108; // r14d
  unsigned int v109; // ecx
  unsigned int v110; // esi
  HANDLE v111; // rax
  size_t v112; // rcx
  int v113; // eax
  int v114; // r11d
  HANDLE v115; // rax
  unsigned __int64 v116; // r14
  unsigned __int8 v117; // al
  unsigned __int64 v118; // rcx
  size_t v119; // rcx
  int v120; // r11d
  DirectUI *v121; // r9
  unsigned int v122; // r10d
  unsigned int v123; // r8d
  int v124; // r11d
  int v125; // ecx
  char v126; // di
  int v127; // r14d
  _BYTE *v128; // rdx
  unsigned int v129; // r11d
  unsigned int v130; // ecx
  unsigned int v131; // r14d
  int v132; // ebx
  char v133; // si
  DirectUI *v134; // r14
  _BYTE *v135; // r15
  size_t v136; // rdi
  int v137; // r14d
  int v138; // r12d
  unsigned __int8 *v139; // rdx
  unsigned int v140; // esi
  unsigned int v141; // eax
  int v142; // r9d
  int v143; // r8d
  int v144; // r11d
  int v145; // r10d
  int v146; // edx
  int v147; // r10d
  int v148; // r11d
  int v149; // r10d
  int v150; // r11d
  unsigned int v151; // r10d
  int v152; // r11d
  int v153; // r10d
  int v154; // r11d
  int v155; // r10d
  unsigned int v156; // r11d
  int v157; // r10d
  unsigned int v158; // r11d
  unsigned int v159; // r10d
  int v160; // r11d
  int v161; // r10d
  int v162; // r11d
  unsigned int v163; // r10d
  int v164; // r11d
  int v165; // r10d
  int v166; // r11d
  int v167; // r10d
  unsigned int v168; // r11d
  int v169; // r10d
  int v170; // r11d
  int v171; // r10d
  int v172; // r11d
  int v173; // r10d
  int v174; // r11d
  int v175; // r10d
  int v176; // r11d
  int v177; // r10d
  int v178; // r11d
  HANDLE v179; // rax
  _DWORD *v180; // rax
  int v181; // r14d
  void *v182; // rax
  HANDLE v183; // rax
  _QWORD *v184; // rax
  HANDLE v185; // rax
  HANDLE v186; // rax
  HANDLE v187; // rax
  HANDLE v188; // rax
  int *v189; // r9
  int v190; // r14d
  HANDLE v191; // rax
  LPVOID v192; // rdx
  int v193; // eax
  _QWORD *v194; // rax
  void *v195; // rcx
  _QWORD *v196; // r14
  HANDLE v197; // rax
  LPVOID v198; // rax
  _OWORD *v199; // rcx
  HANDLE v200; // rax
  LPVOID v201; // rax
  _QWORD *v202; // rax
  HANDLE v203; // rax
  HANDLE v204; // rax
  HANDLE v205; // rax
  HANDLE v206; // rax
  LPVOID v207; // rdx
  int v208; // edx
  int v209; // ecx
  int v210; // r11d
  int v211; // r14d
  __int64 v212; // r9
  __int64 v213; // r9
  unsigned int v214; // esi
  HANDLE v215; // rax
  _DWORD *v216; // rax
  int v217; // eax
  const void **v218; // r9
  void *v219; // rcx
  _DWORD *v220; // r9
  LPVOID v221; // rcx
  __int64 v222; // r9
  void *v223; // r10
  _DWORD *v224; // r9
  LPVOID v225; // rcx
  __int64 v226; // r9
  void *v227; // r10
  HANDLE v228; // rax
  int v229; // eax
  int v230; // ecx
  void *v231; // r9
  void *v232; // r10
  unsigned int v233; // eax
  void *v234; // r9
  void *v235; // r10
  _DWORD *v236; // rcx
  int v237; // r11d
  _DWORD *v238; // rcx
  int v239; // r11d
  int v240; // ecx
  int v241; // r11d
  void *v242; // r9
  void *v243; // r10
  unsigned int v244; // r14d
  HANDLE v245; // rax
  void *v246; // rax
  HANDLE v247; // rax
  _QWORD *v248; // rsi
  HANDLE v249; // rax
  HANDLE v250; // rax
  HANDLE v251; // rax
  HANDLE v252; // rax
  void *v253; // rsi
  HANDLE v254; // rax
  void *v255; // rsi
  HANDLE v256; // rax
  _QWORD *v257; // rsi
  HANDLE v258; // rax
  HANDLE v259; // rax
  HANDLE v260; // rax
  HANDLE v261; // rax
  void *v262; // rsi
  HANDLE v263; // rax
  void *v264; // r11
  void *v265; // rax
  signed int v266; // eax
  unsigned int v267; // edx
  void *v268; // r11
  void *v269; // r10
  FARPROC v270; // rax
  int v271; // eax
  void *v272; // r9
  void *v273; // rcx
  void *v274; // rax
  size_t v275; // r8
  void *v276; // r10
  size_t v277; // r14
  void *v278; // r9
  SIZE_T v279; // rcx
  SIZE_T v280; // r8
  unsigned int v281; // ecx
  unsigned __int64 v282; // rax
  unsigned int v283; // r8d
  HANDLE v284; // rax
  _DWORD *v285; // r8
  int v286; // r14d
  HANDLE v287; // rax
  void *v288; // rcx
  void *v289; // r9
  HANDLE v290; // rax
  void *v291; // rcx
  void *v292; // rdx
  void *v293; // rax
  void *v294; // rcx
  size_t v295; // rax
  unsigned int v296; // r14d
  HANDLE v297; // rax
  void *v298; // rcx
  _QWORD *v299; // rax
  HANDLE v300; // rax
  HANDLE v301; // rax
  HANDLE v302; // rax
  HANDLE v303; // rax
  unsigned int *v304; // r9
  void *v305; // r14
  HANDLE v306; // rax
  void *v307; // r14
  HANDLE v308; // rax
  void *v309; // r14
  HANDLE v310; // rax
  HANDLE v311; // rax
  char v312; // r14
  void *v313; // rdx
  DirectUI *v314; // r10
  SIZE_T v315; // r9
  void *v316; // r11
  size_t v317; // rcx
  int v318; // r10d
  int v319; // edx
  unsigned __int8 *v320; // rdi
  int v321; // ecx
  int v322; // ecx
  int v323; // r14d
  unsigned int v324; // r14d
  int v325; // ecx
  int v326; // r9d
  unsigned int v327; // ebx
  unsigned int v328; // r8d
  _BYTE *v329; // rax
  char v330; // r11
  int v331; // r13d
  _BYTE *v332; // r12
  int v333; // ebx
  unsigned __int8 *v334; // r15
  int v335; // r11d
  size_t v336; // rsi
  int v337; // r10d
  int v338; // r9d
  int v339; // eax
  unsigned int v340; // r10d
  int v341; // r14d
  int v342; // r9d
  unsigned int v343; // r8d
  int v344; // r14d
  unsigned int v345; // r8d
  int v346; // r14d
  int v347; // r8d
  unsigned int v348; // r14d
  int v349; // r8d
  int v350; // r14d
  int v351; // r8d
  unsigned int v352; // r14d
  int v353; // r8d
  int v354; // r14d
  unsigned int v355; // ebx
  int v356; // r14d
  int v357; // ebx
  int v358; // r14d
  int v359; // ebx
  unsigned int v360; // r14d
  int v361; // ebx
  int v362; // r14d
  int v363; // ebx
  unsigned int v364; // r14d
  int v365; // ecx
  int v366; // ebx
  int v367; // ecx
  int v368; // r14d
  int v369; // r14d
  int v370; // ebx
  int v371; // r14d
  int v372; // ebx
  int v373; // r14d
  int v374; // ebx
  size_t k; // rax
  int v376; // r14d
  void *v377; // r10
  void *v378; // r9
  void *v379; // r9
  char *v380; // r10
  void *v381; // r11
  void *v382; // r10
  void *v383; // r9
  void *v384; // r11
  void *v385; // r11
  void *v386; // r11
  void *v387; // r9
  void *v388; // r10
  void *v389; // rax
  SIZE_T v390; // r11
  void *v391; // r9
  size_t v392; // rcx
  int *v393; // rcx
  void *v394; // r10
  void *v395; // r11
  void *v396; // r9
  SIZE_T v397; // rdx
  unsigned int v398; // edx
  HANDLE v399; // rax
  void *v400; // rcx
  _DWORD *v401; // rsi
  int v402; // eax
  __int64 v403; // r11
  int v404; // ecx
  int *v405; // rax
  void *v406; // rsi
  HANDLE v407; // rax
  void *v408; // rsi
  HANDLE v409; // rax
  HANDLE v410; // rax
  HANDLE v411; // rax
  void *v412; // r12
  void *v413; // r15
  HANDLE v414; // rax
  _OWORD *v415; // rax
  HANDLE v416; // rax
  _QWORD *v417; // rax
  void *v418; // r13
  int v419; // eax
  int v420; // r10d
  int v421; // eax
  int v422; // r10d
  int v423; // eax
  int v424; // r10d
  unsigned int v425; // esi
  HANDLE v426; // rax
  void *v427; // rax
  int v428; // r10d
  _DWORD *v429; // r11
  _DWORD *v430; // rax
  int v431; // r11d
  void *v432; // r11
  LPVOID v433; // rcx
  unsigned int v434; // r10d
  int v435; // r9d
  int v436; // r9d
  __int64 v437; // r11
  size_t *v438; // rax
  LPVOID v439; // rcx
  unsigned int v440; // r10d
  int v441; // r9d
  int v442; // r9d
  __int64 v443; // r11
  _DWORD *v444; // rax
  LPVOID v445; // rcx
  unsigned int v446; // r10d
  int v447; // r9d
  int v448; // r11d
  DirectUI *v449; // rax
  LPVOID v450; // rcx
  unsigned int v451; // r10d
  int v452; // r9d
  int v453; // r9d
  _DWORD *v454; // rax
  _DWORD *v455; // rcx
  int v456; // r10d
  int v457; // eax
  int v458; // r10d
  size_t v459; // r11
  int *v460; // rax
  int *v461; // r9
  unsigned __int64 v462; // r9
  unsigned int v463; // r11d
  unsigned int *v464; // r9
  unsigned int v465; // r10d
  int v466; // r9d
  void *v467; // r11
  int *v468; // r10
  unsigned __int64 v469; // r10
  unsigned int v470; // r9d
  _DWORD *v471; // r10
  int v472; // r9d
  int *v473; // r10
  unsigned int v474; // r13d
  unsigned __int64 v475; // r10
  unsigned int v476; // r9d
  _DWORD *v477; // r10
  _QWORD *v478; // rax
  size_t v479; // rcx
  unsigned int v480; // ecx
  unsigned int v481; // r9d
  void *v482; // r11
  void *v483; // r13
  int v484; // esi
  unsigned int v485; // r9d
  void *v486; // r11
  unsigned int v487; // ecx
  unsigned int v488; // esi
  HANDLE v489; // rax
  _DWORD *v490; // rax
  int v491; // eax
  DirectUI *v492; // r9
  void *v493; // rcx
  int v494; // eax
  DirectUI *v495; // r9
  HANDLE v496; // rax
  int v497; // esi
  size_t v498; // rsi
  unsigned __int8 v499; // al
  size_t v500; // rcx
  size_t v501; // rcx
  int v502; // r11d
  DirectUI *v503; // r8
  unsigned int v504; // r10d
  unsigned int v505; // edx
  int v506; // ecx
  unsigned int v507; // r11d
  char v508; // bl
  int v509; // r9d
  _BYTE *v510; // rdi
  unsigned int v511; // r11d
  int v512; // esi
  unsigned int v513; // ecx
  unsigned int v514; // r9d
  char v515; // r8
  size_t v516; // rdi
  _BYTE *v517; // r15
  int v518; // r13d
  int v519; // r12d
  unsigned __int8 *v520; // rdx
  unsigned int v521; // esi
  unsigned int v522; // eax
  int v523; // r9d
  int v524; // r8d
  int v525; // r11d
  int v526; // r10d
  int v527; // edx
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
  int v551; // ecx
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
  int *v562; // rax
  int *v563; // rbx
  int v564; // esi
  HANDLE v565; // rax
  _QWORD *v566; // rax
  HANDLE v567; // rax
  HANDLE v568; // rax
  HANDLE v569; // rax
  HANDLE v570; // rax
  int v571; // edx
  int v572; // esi
  int v573; // r10d
  int v574; // r10d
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
  int v588; // eax
  const void **v589; // r9
  void *v590; // rcx
  LPVOID v591; // rcx
  int v592; // eax
  void *v593; // r10
  LPVOID v594; // rcx
  int v595; // eax
  void *v596; // r10
  HANDLE v597; // rax
  int v598; // eax
  int v599; // ecx
  void *v600; // r10
  unsigned int v601; // eax
  HANDLE v602; // rax
  _QWORD *v603; // rbx
  void *v604; // rdi
  HANDLE v605; // rax
  void *v606; // rdi
  HANDLE v607; // rax
  void *v608; // rdi
  HANDLE v609; // rax
  HANDLE v610; // rax
  void *v611; // rbx
  HANDLE v612; // rax
  void *v613; // rbx
  HANDLE v614; // rax
  _QWORD *v615; // rbx
  void *v616; // rdi
  HANDLE v617; // rax
  void *v618; // rdi
  HANDLE v619; // rax
  void *v620; // rdi
  HANDLE v621; // rax
  HANDLE v622; // rax
  void *v623; // r13
  HANDLE v624; // rax
  _DWORD *v625; // rbx
  LPVOID v626; // rcx
  _DWORD *v627; // r11
  _DWORD *v628; // rax
  unsigned int v629; // r9d
  int v630; // r11d
  void *v631; // rsi
  HANDLE v632; // rax
  void *v633; // rbx
  HANDLE v634; // rax
  HANDLE v635; // rax
  HANDLE v636; // rax
  int v637; // ebx
  void *v638; // r10
  void *v639; // rcx
  unsigned int v640; // r11d
  int v641; // r10d
  void *v642; // rcx
  unsigned int v643; // r11d
  int v644; // r10d
  int v645; // ecx
  int v646; // r10d
  void *v647; // r9
  unsigned int v648; // esi
  HANDLE v649; // rax
  void *v650; // rax
  void *v651; // rbx
  signed int LastError; // eax
  unsigned int v653; // edx
  FARPROC ProcAddress; // rax
  int v655; // eax
  void *v656; // r8
  void *v657; // r11
  void *v658; // rcx
  void *v659; // r9
  SIZE_T v660; // rsi
  void *v661; // r9
  void *v662; // rbx
  SIZE_T v663; // r11
  SIZE_T v664; // rcx
  unsigned int v665; // eax
  unsigned int v666; // r8d
  unsigned int v667; // ecx
  HANDLE v668; // rax
  _DWORD *v669; // rdx
  int v670; // esi
  HANDLE v671; // rax
  void *v672; // rcx
  void *v673; // r8
  HANDLE v674; // rax
  void *v675; // rcx
  void *v676; // rcx
  void *v677; // rax
  size_t v678; // rax
  unsigned int v679; // esi
  HANDLE v680; // rax
  void *v681; // rcx
  _QWORD *v682; // rax
  HANDLE v683; // rax
  HANDLE v684; // rax
  HANDLE v685; // rax
  HANDLE v686; // rax
  unsigned int *v687; // r11
  _QWORD *v688; // rbx
  void *v689; // rsi
  HANDLE v690; // rax
  void *v691; // rsi
  HANDLE v692; // rax
  void *v693; // rsi
  HANDLE v694; // rax
  HANDLE v695; // rax
  char v696; // si
  unsigned __int64 v697; // rdx
  _DWORD *v698; // r9
  size_t v699; // r8
  void *v700; // r10
  unsigned int v701; // eax
  unsigned int v702; // esi
  int v703; // r14d
  unsigned __int8 *v704; // rdi
  int v705; // esi
  int v706; // ecx
  unsigned int v707; // r11d
  unsigned int v708; // esi
  int v709; // ecx
  _BYTE *v710; // r8
  unsigned int v711; // r9d
  char v712; // bl
  size_t v713; // rcx
  _BYTE *v714; // r14
  size_t v715; // rbx
  unsigned __int8 *v716; // r13
  int v717; // r10d
  int v718; // r15d
  unsigned int v719; // r12d
  int v720; // r9d
  int v721; // r8d
  int v722; // eax
  unsigned int v723; // r9d
  int v724; // r11d
  int v725; // r8d
  unsigned int v726; // esi
  int v727; // r11d
  unsigned int v728; // esi
  int v729; // r11d
  int v730; // esi
  unsigned int v731; // r11d
  int v732; // esi
  int v733; // r11d
  int v734; // esi
  unsigned int v735; // r11d
  int v736; // esi
  int v737; // r11d
  unsigned int v738; // esi
  int v739; // r11d
  int v740; // esi
  int v741; // r11d
  int v742; // esi
  int v743; // r11d
  int v744; // esi
  int v745; // r11d
  int v746; // esi
  unsigned int v747; // r11d
  int v748; // esi
  int v749; // ecx
  int v750; // eax
  unsigned int v751; // esi
  int v752; // ecx
  int v753; // r11d
  int v754; // r11d
  int v755; // esi
  int v756; // r11d
  int v757; // esi
  int v758; // r11d
  int v759; // esi
  unsigned __int64 j; // rax
  void *v761; // r11
  void *v762; // rdi
  int v763; // esi
  void *v764; // r9
  void *v765; // r11
  int v766; // eax
  void *v767; // r8
  void *v768; // r9
  void *v769; // r11
  int v770; // eax
  void *v771; // r9
  void *v772; // r11
  SIZE_T v773; // r10
  int *v774; // rdi
  int v775; // eax
  void *v776; // r9
  void *v777; // r11
  void *v778; // r10
  HANDLE v779; // rax
  LPVOID v780; // rbx
  DirectUI *v781; // rdi
  int v782; // eax
  void *v783; // rbx
  HWND v784; // rax
  HWND v785; // rax
  DWORD *pcbData; // [rsp+28h] [rbp-D8h]
  int v787; // [rsp+40h] [rbp-C0h]
  int v788; // [rsp+40h] [rbp-C0h]
  _QWORD *v789; // [rsp+40h] [rbp-C0h]
  int v790; // [rsp+40h] [rbp-C0h]
  LPVOID v791; // [rsp+48h] [rbp-B8h] BYREF
  int v792; // [rsp+50h] [rbp-B0h]
  LPVOID v793; // [rsp+58h] [rbp-A8h]
  SIZE_T dwBytes; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID v795; // [rsp+68h] [rbp-98h]
  LPVOID v796; // [rsp+70h] [rbp-90h]
  size_t v797; // [rsp+78h] [rbp-88h] BYREF
  void *v798; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v799; // [rsp+88h] [rbp-78h]
  void *v800; // [rsp+90h] [rbp-70h]
  void *v801; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int8 v802; // [rsp+A0h] [rbp-60h]
  LPVOID v803; // [rsp+A8h] [rbp-58h] BYREF
  LPVOID v804; // [rsp+B0h] [rbp-50h] BYREF
  void *v805; // [rsp+B8h] [rbp-48h] BYREF
  size_t pcchLength; // [rsp+C0h] [rbp-40h] BYREF
  void *v807; // [rsp+C8h] [rbp-38h] BYREF
  LPVOID v808; // [rsp+D0h] [rbp-30h]
  DirectUI *v809; // [rsp+D8h] [rbp-28h] BYREF
  SIZE_T v810; // [rsp+E0h] [rbp-20h]
  unsigned __int64 v811; // [rsp+E8h] [rbp-18h]
  SIZE_T v812; // [rsp+F0h] [rbp-10h]
  size_t Size; // [rsp+F8h] [rbp-8h] BYREF
  void *Src; // [rsp+100h] [rbp+0h]
  size_t v815; // [rsp+108h] [rbp+8h] BYREF
  void *v816; // [rsp+110h] [rbp+10h] BYREF
  SIZE_T v817; // [rsp+118h] [rbp+18h] BYREF
  SIZE_T v818; // [rsp+120h] [rbp+20h]
  unsigned int v819; // [rsp+128h] [rbp+28h] BYREF
  void *v820; // [rsp+130h] [rbp+30h]
  size_t v821; // [rsp+138h] [rbp+38h] BYREF
  void *v822; // [rsp+140h] [rbp+40h]
  SIZE_T v823; // [rsp+148h] [rbp+48h] BYREF
  SIZE_T v824; // [rsp+150h] [rbp+50h]
  DirectUI *v825; // [rsp+158h] [rbp+58h]
  int v826; // [rsp+160h] [rbp+60h]
  int v827; // [rsp+164h] [rbp+64h]
  unsigned int v828; // [rsp+168h] [rbp+68h] BYREF
  unsigned int v829; // [rsp+16Ch] [rbp+6Ch] BYREF
  LPVOID v830[2]; // [rsp+170h] [rbp+70h]
  LPCWSTR lpString; // [rsp+180h] [rbp+80h] BYREF
  unsigned int v832; // [rsp+188h] [rbp+88h] BYREF
  unsigned int v833; // [rsp+18Ch] [rbp+8Ch] BYREF
  unsigned __int16 *v834; // [rsp+190h] [rbp+90h] BYREF
  LPVOID v835[2]; // [rsp+198h] [rbp+98h]
  int v836; // [rsp+1A8h] [rbp+A8h]
  unsigned int v837; // [rsp+1ACh] [rbp+ACh] BYREF
  unsigned int v838; // [rsp+1B0h] [rbp+B0h] BYREF
  void *v839; // [rsp+1B8h] [rbp+B8h]
  int *v840; // [rsp+1C0h] [rbp+C0h] BYREF
  HWND hDlg; // [rsp+1C8h] [rbp+C8h]
  HMODULE phModule; // [rsp+1D8h] [rbp+D8h] BYREF
  HMODULE hModule; // [rsp+1E8h] [rbp+E8h] BYREF
  _QWORD v844[2]; // [rsp+200h] [rbp+100h] BYREF
  int v845; // [rsp+210h] [rbp+110h]
  unsigned int v846; // [rsp+214h] [rbp+114h]
  int v847; // [rsp+218h] [rbp+118h]
  _QWORD v848[2]; // [rsp+220h] [rbp+120h] BYREF
  int v849; // [rsp+230h] [rbp+130h]
  unsigned int v850; // [rsp+234h] [rbp+134h]
  int v851; // [rsp+238h] [rbp+138h]
  __int64 v852; // [rsp+258h] [rbp+158h]
  __int64 v853; // [rsp+278h] [rbp+178h]
  DWORD v854; // [rsp+280h] [rbp+180h] BYREF
  HKEY phkResult; // [rsp+288h] [rbp+188h] BYREF
  LPVOID v856; // [rsp+290h] [rbp+190h] BYREF
  LPVOID lpMem; // [rsp+298h] [rbp+198h]
  LPVOID v858; // [rsp+2A0h] [rbp+1A0h]
  int pvData; // [rsp+2A8h] [rbp+1A8h] BYREF
  int v860; // [rsp+2ACh] [rbp+1ACh]
  __int16 v861; // [rsp+2B0h] [rbp+1B0h] BYREF
  WCHAR Buffer[31]; // [rsp+2B2h] [rbp+1B2h] BYREF
  WCHAR v863[200]; // [rsp+2F0h] [rbp+1F0h] BYREF
  WCHAR v864[64]; // [rsp+480h] [rbp+380h] BYREF
  WCHAR String[512]; // [rsp+500h] [rbp+400h] BYREF

  hDlg = a1;
  v3 = a1;
  *((_DWORD *)a2 + 6) = GetDpiForWindow(a1);
  _UpdateLineVisibility(v3, a2);
  _ApplyLayout(v3, a2);
  v4 = (PropSheetAccAnnotation *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = 0LL;
  if ( v4 )
  {
    *(_QWORD *)v4 = 0LL;
    *((_QWORD *)v4 + 1) = 0LL;
  }
  else
  {
    v4 = 0LL;
  }
  *((_QWORD *)a2 + 8) = v4;
  if ( v4 )
    PropSheetAccAnnotation::MakeAllLinesAndIconsInvisibleToNarrator(v4, v3);
  StringCchCopyW((char *)v863, 200LL, *((char **)a2 + 1));
  v6 = v863[0];
  for ( i = v863; ; v6 = *i )
  {
    if ( !v6 )
    {
      if ( GetWindowTextW(v3, String, 512) )
      {
        StringCchPrintfW(v864, 64LL, String, v863);
        SetWindowTextW(v3, v864);
      }
      goto LABEL_12;
    }
    if ( v6 == 35 )
      break;
    ++i;
  }
  *i = 0;
  SetWindowTextW(v3, v863);
  if ( i[1] )
  {
    SetDlgItemTextW(v3, 13568, i + 1);
    goto LABEL_14;
  }
LABEL_12:
  v8 = (const WCHAR *)BrandingFormatString(L"%MICROSOFT_COMPANYNAME% %WINDOWS_GENERIC%");
  v9 = (WCHAR *)v8;
  if ( v8 )
  {
    SetDlgItemTextW(v3, 13568, v8);
    GlobalFree(v9);
  }
LABEL_14:
  v10 = (const WCHAR *)*((_QWORD *)a2 + 2);
  if ( v10 && *v10 )
  {
    SetDlgItemTextW(v3, 13581, v10);
  }
  else
  {
    DlgItem = GetDlgItem(v3, 13581);
    ShowWindow(DlgItem, 0);
  }
  SendDlgItemMessageW(v3, 12297, 0x170u, *(_QWORD *)a2, 0LL);
  if ( !*(_QWORD *)a2 )
  {
    v12 = GetDlgItem(v3, 12297);
    ShowWindow(v12, 0);
  }
  v13 = (const WCHAR *)BrandingFormatString(L"%WINDOWS_COPYRIGHT%");
  v14 = (WCHAR *)v13;
  if ( v13 )
  {
    SetDlgItemTextW(v3, 13578, v13);
    GlobalFree(v14);
  }
  GetDlgItemTextW(v3, 13587, String, 512);
  v15 = (const WCHAR *)BrandingFormatString(String);
  v16 = (WCHAR *)v15;
  if ( v15 )
  {
    SetDlgItemTextW(v3, 13587, v15);
    GlobalFree(v16);
  }
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Windows NT\\CurrentVersion", 0, 0x20019u, &phkResult) )
  {
    v854 = 256;
    lpString = (LPCWSTR)LocalAlloc(0x40u, 0x100uLL);
    if ( !lpString )
    {
LABEL_928:
      RegCloseKey(phkResult);
      goto LABEL_929;
    }
    pvData = 0;
    if ( LoadStringW(g_hinst, 0x3Cu, String, 512) )
    {
      RegGetStringAndRealloc(phkResult, L"DisplayVersion", (unsigned __int16 **)&lpString, &v854);
      v834 = (unsigned __int16 *)LocalAlloc(0x40u, 0x100uLL);
      v17 = v834;
      if ( v834 )
      {
        RegGetStringAndRealloc(phkResult, L"CurrentBuild", &v834, &v854);
        v17 = v834;
      }
      SHQueryValueExW(phkResult, L"UBR", 0LL, 0LL, &pvData, &v854);
      v861 = 0;
      if ( GetSystemMetrics(22) )
      {
        v861 = 32;
        LoadStringW(g_hinst, 0x3Du, Buffer, 31);
      }
      LODWORD(pcbData) = pvData;
      StringCchPrintfW(v863, 200LL, String, lpString, v17, pcbData, &v861);
      SetDlgItemTextW(v3, 13579, v863);
      LocalFree(v17);
    }
    if ( !(unsigned int)RegGetStringAndRealloc(phkResult, L"RegisteredOwner", (unsigned __int16 **)&lpString, &v854) )
      SetDlgItemTextW(v3, 13575, lpString);
    StringAndRealloc = RegGetStringAndRealloc(
                         phkResult,
                         L"RegisteredOrganization",
                         (unsigned __int16 **)&lpString,
                         &v854);
    v834 = (unsigned __int16 *)lpString;
    if ( !StringAndRealloc )
      SetDlgItemTextW(v3, 13576, lpString);
    v840 = 0LL;
    v19 = 0;
    v827 = 0;
    v836 = 0;
    v805 = 0LL;
    v792 = 0;
    v839 = LocalAlloc(0x40u, 4uLL);
    v20 = v839;
    SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v805);
    if ( !v20 )
    {
      v805 = 0LL;
      v21 = -2147024882;
LABEL_904:
      v637 = (int)v803;
LABEL_905:
      SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v805);
      if ( v21 >= 0 )
      {
        if ( v637 != 4 )
        {
LABEL_913:
          v827 = -1073418210;
          goto LABEL_917;
        }
        v860 = *v840;
      }
      else
      {
        switch ( v21 )
        {
          case -805306316:
            v827 = -1073418222;
            break;
          case -805306139:
          case -1073425151:
            v827 = -1073418201;
            break;
          case -805306306:
            v827 = -1073418200;
            break;
          default:
            v827 = v21;
            if ( v21 == -2147024774 )
              goto LABEL_913;
            break;
        }
      }
LABEL_917:
      SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v840);
      if ( v827 < 0 || v860 != 1 )
        goto LABEL_925;
      if ( LoadStringW(g_hinst, 0xCA00u, String, 512) )
        SetDlgItemTextW(v3, 13586, String);
      if ( LoadStringW(g_hinst, 0xCA02u, v863, 200) )
      {
        v782 = RegGetStringAndRealloc(phkResult, L"EditionSubManufacturer", (unsigned __int16 **)&lpString, &v854);
        v783 = (void *)lpString;
        if ( !v782 && (int)StringCchPrintfW(String, 512LL, v863, lpString) >= 0 )
        {
          SetDlgItemTextW(v3, 51715, String);
LABEL_927:
          LocalFree(v783);
          goto LABEL_928;
        }
      }
      else
      {
LABEL_925:
        v783 = v834;
      }
      v784 = GetDlgItem(v3, 51715);
      ShowWindow(v784, 0);
      goto LABEL_927;
    }
    v805 = v20;
    Src = 0LL;
    *(_OWORD *)v830 = 0LL;
    v22 = 0LL;
    ProcessHeap = GetProcessHeap();
    v24 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v819 = -1;
    v826 = 56;
    if ( !v24 )
    {
      v21 = -1073741801;
      v787 = -1073741801;
      goto LABEL_472;
    }
    v22 = v24;
    *v24 = xmmword_180824B30[0];
    v24[1] = *((_OWORD *)&_ImageBase + 533684);
    v24[2] = *((_OWORD *)&_ImageBase + 533685);
    v24[3] = *((_OWORD *)&_ImageBase + 533686);
    v24[4] = *((_OWORD *)&_ImageBase + 533687);
    v24[5] = *((_OWORD *)&_ImageBase + 533688);
    v24[6] = *((_OWORD *)&_ImageBase + 533689);
    v24[7] = *((_OWORD *)&_ImageBase + 533690);
    v24[8] = xmmword_180824B30[8];
    v24[9] = xmmword_180824B30[9];
    v25 = GetProcessHeap();
    v26 = HeapAlloc(v25, 8u, 8uLL);
    v27 = v26;
    if ( !v26 )
    {
      v21 = -1073741801;
LABEL_306:
      v787 = v21;
      goto LABEL_307;
    }
    *v26 = qword_180824B20;
    v815 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v787 = RtlUIntAdd(4u, 4, (unsigned int *)&v798);
    v21 = v787;
    if ( v787 < 0 )
    {
      v5 = v27;
      goto LABEL_307;
    }
    v28 = RtlUIntAdd(0, (int)v798, (unsigned int *)&dwBytes);
    v21 = v28 | 0x10000000;
    v5 = v27;
    v787 = v28 | 0x10000000;
    if ( v28 < 0 )
      goto LABEL_307;
    v787 = RtlUIntAdd(v29, 160, (unsigned int *)&v798);
    v21 = v787;
    if ( v787 < 0 )
      goto LABEL_307;
    v30 = RtlUIntAdd(dwBytes, (int)v798, (unsigned int *)&dwBytes);
    v21 = v32 | v30;
    v787 = v32 | v30;
    if ( (v32 | v30) < 0 )
      goto LABEL_307;
    v787 = RtlUIntAdd(v31, v31 + 4, (unsigned int *)&v798);
    v21 = v787;
    if ( v787 < 0 )
      goto LABEL_307;
    v33 = RtlUIntAdd(dwBytes, (int)v798, (unsigned int *)&dwBytes);
    v21 = v35 | v33;
    v787 = v35 | v33;
    if ( (v35 | v33) < 0 )
      goto LABEL_307;
    v787 = RtlUIntAdd(v34, v34 + 4, (unsigned int *)&v798);
    v21 = v787;
    if ( v787 < 0 )
      goto LABEL_307;
    v36 = RtlUIntAdd(dwBytes, (int)v798, (unsigned int *)&dwBytes);
    v21 = v36 | 0x10000000;
    v787 = v36 | 0x10000000;
    if ( v36 < 0 )
      goto LABEL_307;
    if ( StringCchLengthW(L"Security-SPP-AllowBrandingOverride", v37, &pcchLength) < 0 )
    {
      v21 = -1073741762;
      goto LABEL_306;
    }
    v787 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (unsigned int *)&v798);
    v21 = v787;
    if ( v787 < 0 )
      goto LABEL_307;
    v38 = RtlUIntAdd(dwBytes, (int)v798, (unsigned int *)&dwBytes);
    v21 = v38 | 0x10000000;
    v787 = v38 | 0x10000000;
    if ( v38 < 0 )
      goto LABEL_307;
    v787 = RtlUIntAdd(v39, v39, (unsigned int *)&v798);
    v21 = v787;
    if ( v787 < 0 )
      goto LABEL_307;
    v40 = RtlUIntAdd(dwBytes, (int)v798, (unsigned int *)&dwBytes);
    v21 = v42 | v40;
    v787 = v42 | v40;
    if ( (v42 | v40) < 0 )
      goto LABEL_307;
    v787 = RtlUIntAdd(v41, v41, (unsigned int *)&v798);
    v21 = v787;
    if ( v787 < 0 )
      goto LABEL_307;
    v43 = RtlUIntAdd(dwBytes, (int)v798, (unsigned int *)&dwBytes);
    v21 = v44 | v43;
    v787 = v44 | v43;
    if ( (v44 | v43) < 0 )
      goto LABEL_307;
    HIDWORD(Size) = dwBytes;
    v45 = dwBytes;
    v46 = GetProcessHeap();
    v47 = HeapAlloc(v46, 8u, v45);
    if ( !v47 )
    {
      v21 = -1073741801;
      v19 = 0;
      v787 = -1073741801;
      goto LABEL_472;
    }
    Src = v47;
    LODWORD(Size) = 0;
    v800 = v27;
    v791 = v47;
    v48 = v839;
    v801 = v22;
    v856 = v839;
    v787 = RtlULongLongAdd((unsigned __int64)v47, 4LL, (unsigned __int64 *)&v807);
    v21 = v787;
    if ( v787 < 0 )
      goto LABEL_556;
    if ( v51 + 2 > (_DWORD *)((char *)v51 + HIDWORD(Size)) )
    {
      v21 = -1073741789;
      v787 = -1073741789;
      v19 = v50;
      goto LABEL_472;
    }
    v52 = v807;
    *v51 = 4;
    *v52 = 0;
    v53 = Size + 1;
    LODWORD(Size) = Size + 1;
    if ( !v49 )
      goto LABEL_526;
    if ( Src )
    {
      v57 = (int *)Src;
      v797 = (size_t)Src;
      v799 = 0;
      if ( v53 )
      {
        do
        {
          v21 = RtlUIntAdd(4u, *v57, (unsigned int *)&v798);
          v787 = v21;
          if ( v21 < 0 )
            goto LABEL_175;
          v21 = RtlULongLongAdd(v58, (unsigned int)v798, &v797);
          v787 = v21;
          if ( v21 < 0 )
            goto LABEL_175;
          v57 = (int *)v797;
          ++v799;
        }
        while ( v799 < v59 );
        v800 = v5;
        v801 = v22;
        v856 = v48;
      }
      v787 = RtlULongLongAdd((unsigned __int64)v57, 4LL, (unsigned __int64 *)&v807);
      v21 = v787;
      if ( v787 >= 0 )
      {
        if ( (char *)v61 + v60 + 4 > (char *)Src + HIDWORD(Size) )
          goto LABEL_543;
        *v61 = v60;
        memcpy_0(v807, v22, v60);
        v55 = 0LL;
        v56 = Size;
        goto LABEL_71;
      }
      v55 = 0LL;
    }
    else
    {
      v787 = RtlUIntAdd(4u, v49, (unsigned int *)&v798);
      v21 = v787;
      if ( v787 < 0 )
        goto LABEL_556;
      v54 = RtlUIntAdd(HIDWORD(Size), (int)v798, (unsigned int *)&Size + 1);
      v56 = Size;
      v21 = v54;
      v787 = v54;
      if ( v54 >= 0 )
      {
LABEL_71:
        LODWORD(Size) = ++v56;
        goto LABEL_82;
      }
    }
    if ( v21 < 0 )
      goto LABEL_556;
LABEL_82:
    if ( v5 )
    {
      if ( Src == v55 )
      {
        v62 = 0LL;
        v787 = RtlUIntAdd(4u, 8, (unsigned int *)&v798);
        v21 = v787;
        if ( v787 < 0 )
        {
LABEL_307:
          v19 = 0;
          goto LABEL_472;
        }
        v63 = RtlUIntAdd(HIDWORD(Size), (int)v798, (unsigned int *)&Size + 1);
        v64 = Size;
        v21 = v63;
        v787 = v63;
        if ( v63 >= 0 )
        {
LABEL_86:
          LODWORD(Size) = ++v64;
          goto LABEL_97;
        }
      }
      else
      {
        v65 = (int *)Src;
        v797 = (size_t)Src;
        v799 = (unsigned int)v55;
        if ( v56 )
        {
          do
          {
            v21 = RtlUIntAdd(4u, *v65, (unsigned int *)&v798);
            v787 = v21;
            if ( v21 < 0 )
              goto LABEL_175;
            v21 = RtlULongLongAdd(v66, (unsigned int)v798, &v797);
            v787 = v21;
            if ( v21 < 0 )
              goto LABEL_175;
            v65 = (int *)v797;
            ++v799;
          }
          while ( v799 < v67 );
          v800 = v5;
          v801 = v22;
          v856 = v48;
        }
        v787 = RtlULongLongAdd((unsigned __int64)v65, 4LL, (unsigned __int64 *)&v807);
        v21 = v787;
        if ( v787 >= 0 )
        {
          if ( v68 + 3 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
            goto LABEL_543;
          *v68 = 8;
          v62 = 0LL;
          memcpy_0(v807, v5, 8uLL);
          v64 = Size;
          goto LABEL_86;
        }
        v62 = 0LL;
      }
      if ( v21 < 0 )
        goto LABEL_556;
LABEL_97:
      if ( Src )
      {
        v72 = (int *)Src;
        v797 = (size_t)Src;
        v799 = 0;
        if ( v64 )
        {
          do
          {
            v21 = RtlUIntAdd(4u, *v72, (unsigned int *)&v798);
            v787 = v21;
            if ( v21 < 0 )
              goto LABEL_175;
            v21 = RtlULongLongAdd(v73, (unsigned int)v798, &v797);
            v787 = v21;
            if ( v21 < 0 )
              goto LABEL_175;
            v72 = (int *)v797;
            ++v799;
          }
          while ( v799 < v74 );
          v800 = v5;
          v62 = 0LL;
          v801 = v22;
          v856 = v48;
        }
        v787 = RtlULongLongAdd((unsigned __int64)v72, 4LL, (unsigned __int64 *)&v807);
        v21 = v787;
        if ( v787 >= 0 )
        {
          if ( v75 + 3 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
            goto LABEL_543;
          v76 = v807;
          v77 = v815;
          *v75 = 8;
          *v76 = v77;
          v71 = Size;
          goto LABEL_100;
        }
      }
      else
      {
        v787 = RtlUIntAdd(4u, 8, (unsigned int *)&v798);
        v21 = v787;
        if ( v787 < 0 )
          goto LABEL_556;
        v69 = RtlUIntAdd(HIDWORD(Size), (int)v798, (unsigned int *)&Size + 1);
        v71 = Size;
        v21 = v69;
        v787 = v69;
        if ( v69 >= 0 )
        {
LABEL_100:
          LODWORD(Size) = v71 + 1;
          goto LABEL_110;
        }
      }
      if ( v21 < 0 )
        goto LABEL_556;
LABEL_110:
      if ( StringCchLengthW(L"Security-SPP-AllowBrandingOverride", v70, &v797) < 0 )
      {
        v21 = -1073741762;
LABEL_555:
        v787 = v21;
        goto LABEL_556;
      }
      v787 = RtlULongLongAdd(v797, 1LL, &v797);
      v21 = v787;
      if ( v787 >= 0 )
      {
        if ( 2 * (_DWORD)v797 )
        {
          if ( !Src )
          {
            v787 = RtlUIntAdd(4u, 2 * (int)v797, (unsigned int *)&v798);
            v21 = v787;
            if ( v787 >= 0 )
            {
              v79 = RtlUIntAdd(HIDWORD(Size), (int)v798, (unsigned int *)&Size + 1);
              v78 = Size;
              v21 = v79;
              v787 = v79;
              if ( v79 >= 0 )
              {
                v78 = Size + 1;
                v787 = 0;
                LODWORD(Size) = Size + 1;
                v21 = 0;
              }
            }
            goto LABEL_129;
          }
          v80 = (int *)Src;
          v797 = (size_t)Src;
          if ( v78 )
          {
            while ( 1 )
            {
              v787 = RtlUIntAdd(4u, *v80, (unsigned int *)&v798);
              v21 = v787;
              if ( v787 < 0 )
                break;
              v787 = RtlULongLongAdd(v81, (unsigned int)v798, &v797);
              v21 = v787;
              if ( v787 < 0 )
                break;
              v80 = (int *)v797;
              LODWORD(v62) = (_DWORD)v62 + 1;
              if ( (unsigned int)v62 >= v78 )
                goto LABEL_122;
            }
            v62 = 0LL;
            goto LABEL_129;
          }
LABEL_122:
          v62 = 0LL;
          v787 = RtlULongLongAdd((unsigned __int64)v80, 4LL, (unsigned __int64 *)&v807);
          v21 = v787;
          if ( v787 < 0 )
            goto LABEL_129;
          if ( (char *)v82 + v83 + 4 <= (char *)Src + HIDWORD(Size) )
          {
            v84 = v807;
            *v82 = v83;
            memcpy_0(v84, L"Security-SPP-AllowBrandingOverride", (unsigned int)v83);
            v78 = Size + 1;
            LODWORD(Size) = Size + 1;
            goto LABEL_129;
          }
          v21 = -1073741789;
        }
        else
        {
          v21 = -1073741811;
        }
        v787 = v21;
      }
LABEL_129:
      if ( v21 < 0 )
        goto LABEL_556;
      if ( Src )
      {
        v88 = (int *)Src;
        v797 = (size_t)Src;
        v799 = 0;
        if ( v78 )
        {
          do
          {
            v21 = RtlUIntAdd(4u, *v88, (unsigned int *)&v798);
            v787 = v21;
            if ( v21 < 0 )
              goto LABEL_175;
            v21 = RtlULongLongAdd(v89, (unsigned int)v798, &v797);
            v787 = v21;
            if ( v21 < 0 )
              goto LABEL_175;
            v88 = (int *)v797;
            ++v799;
          }
          while ( v799 < v90 );
          v800 = v5;
          v62 = 0LL;
          v801 = v22;
          v856 = v48;
        }
        v787 = RtlULongLongAdd((unsigned __int64)v88, 4LL, (unsigned __int64 *)&v807);
        v21 = v787;
        if ( v787 >= 0 )
        {
          if ( v91 + 2 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
            goto LABEL_543;
          v92 = v807;
          *v91 = v86;
          *v92 = 0;
          v87 = Size;
          goto LABEL_133;
        }
      }
      else
      {
        v787 = RtlUIntAdd(4u, 4, (unsigned int *)&v798);
        v21 = v787;
        if ( v787 < 0 )
          goto LABEL_556;
        v85 = RtlUIntAdd(HIDWORD(Size), (int)v798, (unsigned int *)&Size + 1);
        v87 = Size;
        v21 = v85;
        v787 = v85;
        if ( v85 >= 0 )
        {
LABEL_133:
          LODWORD(Size) = ++v87;
LABEL_143:
          if ( !Src )
          {
            v787 = RtlUIntAdd(v86, v86, (unsigned int *)&v798);
            v21 = v787;
            if ( v787 < 0 )
              goto LABEL_556;
            v787 = RtlUIntAdd(HIDWORD(Size), (int)v798, (unsigned int *)&Size + 1);
            v21 = v787;
            if ( v787 >= 0 )
              goto LABEL_146;
LABEL_155:
            if ( v21 < 0 )
              goto LABEL_556;
            goto LABEL_156;
          }
          v94 = (int *)Src;
          v797 = (size_t)Src;
          v799 = 0;
          if ( v87 )
          {
            do
            {
              v21 = RtlUIntAdd(4u, *v94, (unsigned int *)&v798);
              v787 = v21;
              if ( v21 < 0 )
                goto LABEL_175;
              v21 = RtlULongLongAdd(v95, (unsigned int)v798, &v797);
              v787 = v21;
              if ( v21 < 0 )
                goto LABEL_175;
              v94 = (int *)v797;
              ++v799;
            }
            while ( v799 < v96 );
            v62 = 0LL;
            v800 = v5;
            v801 = v22;
            v856 = v48;
            v86 = 4LL;
          }
          v787 = RtlULongLongAdd((unsigned __int64)v94, v86, (unsigned __int64 *)&v807);
          v21 = v787;
          if ( v787 < 0 )
            goto LABEL_155;
          if ( v97 + 2 <= (unsigned int *)((char *)Src + HIDWORD(Size)) )
          {
            v98 = v807;
            *v97 = v93;
            *v98 = v93;
LABEL_146:
            LODWORD(Size) = Size + 1;
LABEL_156:
            v787 = RtlUIntAdd(v93, v93, (unsigned int *)&v798);
            v21 = v787;
            if ( v787 < 0 )
              goto LABEL_556;
            LODWORD(dwBytes) = (_DWORD)v798;
            v787 = RtlUIntAdd(v99, 8, (unsigned int *)&v798);
            v21 = v787;
            if ( v787 < 0 )
              goto LABEL_556;
            v787 = RtlUIntAdd(v100, (int)v798, (unsigned int *)&dwBytes);
            v21 = v787;
            if ( v787 >= 0 )
            {
              v787 = RtlUIntAdd(v101, v101, (unsigned int *)&v798);
              v21 = v787;
              if ( v787 < 0 )
                goto LABEL_556;
              v787 = RtlUIntAdd(dwBytes, (int)v798, (unsigned int *)&dwBytes);
              v21 = v787;
              if ( v787 >= 0 )
              {
                v787 = RtlUIntAdd(v102, v102, (unsigned int *)&v798);
                v21 = v787;
                if ( v787 < 0 )
                  goto LABEL_556;
                v787 = RtlUIntAdd(dwBytes, (int)v798, (unsigned int *)&dwBytes);
                v21 = v787;
                if ( v787 >= 0 )
                {
                  v787 = RtlUIntAdd(v103, v103, (unsigned int *)&v798);
                  v21 = v787;
                  if ( v787 < 0 )
                    goto LABEL_556;
                  v787 = RtlUIntAdd(dwBytes, (int)v798, (unsigned int *)&dwBytes);
                  v21 = v787;
                  if ( v787 >= 0 )
                  {
                    v787 = RtlUIntAdd(v104, v104, (unsigned int *)&v798);
                    v21 = v787;
                    if ( v787 < 0 )
                      goto LABEL_556;
                    v787 = RtlUIntAdd(dwBytes, (int)v798, (unsigned int *)&dwBytes);
                    v21 = v787;
                    if ( v787 >= 0 )
                    {
                      v105 = dwBytes;
                      goto LABEL_170;
                    }
                  }
                }
              }
            }
            if ( v21 >= 0 )
            {
              v105 = (int)v803;
LABEL_170:
              LODWORD(dwBytes) = v105;
              LODWORD(v817) = 0;
              v793 = 0LL;
              v795 = 0LL;
              LODWORD(v824) = 0;
              v796 = 0LL;
              LODWORD(v810) = 0;
              v808 = 0LL;
              v858 = 0LL;
              v811 = 0LL;
              pcchLength = __rdtsc();
              v829 = 8;
              v108 = RtlUIntAdd(8u, SHIDWORD(Size), &v829);
              if ( v108 >= 0 )
              {
                v109 = (v829 + 7) & 0xFFFFFFF8;
                if ( v109 < v829 )
                {
                  v21 = -805306219;
                  v19 = 0;
                  v787 = -805306219;
                  goto LABEL_472;
                }
                v829 = (v829 + 7) & 0xFFFFFFF8;
                v799 = v106;
                v110 = v109;
                v111 = GetProcessHeap();
                v62 = (DirectUI *)HeapAlloc(v111, 8u, v110);
                if ( !v62 )
                {
                  v21 = -805306345;
                  v787 = -805306345;
LABEL_175:
                  v19 = 0;
LABEL_472:
                  Size = 0LL;
                  v406 = Src;
                  if ( Src )
                  {
                    v407 = GetProcessHeap();
                    HeapFree(v407, 0, v406);
                    Src = 0LL;
                  }
                  v830[0] = 0LL;
                  v408 = v830[1];
                  if ( v830[1] )
                  {
                    v409 = GetProcessHeap();
                    HeapFree(v409, 0, v408);
                    v830[1] = 0LL;
                  }
                  if ( v22 )
                  {
                    v410 = GetProcessHeap();
                    HeapFree(v410, 0, v22);
                  }
                  if ( v5 )
                  {
                    v411 = GetProcessHeap();
                    HeapFree(v411, 0, v5);
                  }
                  v412 = 0LL;
                  if ( v21 < 0 )
                  {
                    v3 = hDlg;
                    goto LABEL_904;
                  }
                  if ( !v19 )
                  {
LABEL_722:
                    v3 = hDlg;
                    v637 = v836;
                    v840 = (int *)v839;
                    v805 = 0LL;
                    goto LABEL_905;
                  }
                  v822 = 0LL;
                  v413 = 0LL;
                  *(_OWORD *)v835 = 0LL;
                  v414 = GetProcessHeap();
                  v415 = HeapAlloc(v414, 8u, 0xA0uLL);
                  if ( !v415 )
                    goto LABEL_714;
                  v413 = v415;
                  *v415 = xmmword_180824B30[0];
                  v415[1] = xmmword_180824B30[1];
                  v415[2] = xmmword_180824B30[2];
                  v415[3] = xmmword_180824B30[3];
                  v415[4] = xmmword_180824B30[4];
                  v415[5] = xmmword_180824B30[5];
                  v415[6] = xmmword_180824B30[6];
                  v415[7] = xmmword_180824B30[7];
                  v415[8] = xmmword_180824B30[8];
                  v415[9] = xmmword_180824B30[9];
                  v416 = GetProcessHeap();
                  v417 = HeapAlloc(v416, 8u, 8uLL);
                  v418 = v417;
                  if ( !v417 )
                    goto LABEL_714;
                  *v417 = qword_180824B20;
                  pcchLength = __rdtsc();
                  LODWORD(dwBytes) = 0;
                  v412 = v418;
                  if ( (int)RtlUIntAdd(4u, 4, (unsigned int *)&v803) < 0 )
                    goto LABEL_714;
                  if ( (int)RtlUIntAdd(0, (int)v803, (unsigned int *)&dwBytes) < 0 )
                    goto LABEL_714;
                  if ( (int)RtlUIntAdd(4u, 160, (unsigned int *)&v803) < 0 )
                    goto LABEL_714;
                  v419 = RtlUIntAdd(dwBytes, (int)v803, (unsigned int *)&dwBytes);
                  if ( (v420 | v419) < 0 )
                    goto LABEL_714;
                  if ( (int)RtlUIntAdd(4u, 8, (unsigned int *)&v803) < 0 )
                    goto LABEL_714;
                  v421 = RtlUIntAdd(dwBytes, (int)v803, (unsigned int *)&dwBytes);
                  if ( (v422 | v421) < 0 )
                    goto LABEL_714;
                  if ( (int)RtlUIntAdd(4u, 8, (unsigned int *)&v803) < 0 )
                    goto LABEL_714;
                  v423 = RtlUIntAdd(dwBytes, (int)v803, (unsigned int *)&dwBytes);
                  if ( (v424 | v423) < 0 )
                    goto LABEL_714;
                  HIDWORD(v821) = dwBytes;
                  v425 = dwBytes;
                  v426 = GetProcessHeap();
                  v427 = HeapAlloc(v426, 8u, v425);
                  if ( !v427 )
                    goto LABEL_714;
                  v822 = v427;
                  LODWORD(v821) = 0;
                  v801 = v418;
                  v812 = (SIZE_T)v427;
                  v800 = v413;
                  if ( (int)RtlULongLongAdd((unsigned __int64)v427, 4LL, (unsigned __int64 *)&v816) < 0
                    || v429 + 2 > (_DWORD *)((char *)v429 + HIDWORD(v821)) )
                  {
                    goto LABEL_714;
                  }
                  v430 = v816;
                  *v429 = 4;
                  *v430 = 4;
                  v431 = v821 + 1;
                  LODWORD(v821) = v821 + 1;
                  if ( v822 )
                  {
                    v461 = (int *)v822;
                    v804 = v822;
                    LODWORD(v798) = 0;
                    if ( v431 )
                    {
                      while ( (int)RtlUIntAdd(4u, *v461, (unsigned int *)&v803) >= 0
                           && (int)RtlULongLongAdd(v462, (unsigned int)v803, (unsigned __int64 *)&v804) >= 0 )
                      {
                        v461 = (int *)v804;
                        LODWORD(v798) = (_DWORD)v798 + 1;
                        v801 = v418;
                        v800 = v413;
                        if ( (unsigned int)v798 >= v463 )
                          goto LABEL_568;
                      }
                      goto LABEL_714;
                    }
LABEL_568:
                    if ( (int)RtlULongLongAdd((unsigned __int64)v461, 4LL, (unsigned __int64 *)&v816) < 0
                      || (char *)v464 + v465 + 4 > (char *)v822 + HIDWORD(v821) )
                    {
                      goto LABEL_714;
                    }
                    *v464 = v465;
                    memcpy_0(v816, v413, v465);
                    v432 = 0LL;
                  }
                  else if ( (int)RtlUIntAdd(4u, v428, (unsigned int *)&v803) < 0
                         || (int)RtlUIntAdd(HIDWORD(v821), (int)v803, (unsigned int *)&v821 + 1) < 0 )
                  {
                    goto LABEL_714;
                  }
                  v466 = v821 + 1;
                  LODWORD(v821) = v821 + 1;
                  if ( !v418 )
                    goto LABEL_714;
                  if ( v822 == v432 )
                  {
                    if ( (int)RtlUIntAdd(4u, 8, (unsigned int *)&v803) < 0
                      || (int)RtlUIntAdd(HIDWORD(v821), (int)v803, (unsigned int *)&v821 + 1) < 0 )
                    {
                      goto LABEL_714;
                    }
                  }
                  else
                  {
                    v468 = (int *)v822;
                    v804 = v822;
                    LODWORD(v798) = (_DWORD)v432;
                    if ( v466 )
                    {
                      while ( (int)RtlUIntAdd(4u, *v468, (unsigned int *)&v803) >= 0
                           && (int)RtlULongLongAdd(v469, (unsigned int)v803, (unsigned __int64 *)&v804) >= 0 )
                      {
                        v468 = (int *)v804;
                        LODWORD(v798) = (_DWORD)v798 + 1;
                        v801 = v418;
                        v800 = v413;
                        if ( (unsigned int)v798 >= v470 )
                          goto LABEL_580;
                      }
                      goto LABEL_714;
                    }
LABEL_580:
                    if ( (int)RtlULongLongAdd((unsigned __int64)v468, 4LL, (unsigned __int64 *)&v816) < 0
                      || v471 + 3 > (_DWORD *)((char *)v822 + HIDWORD(v821)) )
                    {
                      goto LABEL_714;
                    }
                    *v471 = 8;
                    memcpy_0(v816, v418, 8uLL);
                    v467 = 0LL;
                  }
                  v472 = v821 + 1;
                  LODWORD(v821) = v821 + 1;
                  if ( v822 == v467 )
                  {
                    if ( (int)RtlUIntAdd(4u, 8, (unsigned int *)&v803) < 0
                      || (int)RtlUIntAdd(HIDWORD(v821), (int)v803, (unsigned int *)&v821 + 1) < 0 )
                    {
                      goto LABEL_714;
                    }
                  }
                  else
                  {
                    v473 = (int *)v822;
                    v474 = (unsigned int)v467;
                    v804 = v822;
                    if ( v472 )
                    {
                      while ( (int)RtlUIntAdd(4u, *v473, (unsigned int *)&v803) >= 0
                           && (int)RtlULongLongAdd(v475, (unsigned int)v803, (unsigned __int64 *)&v804) >= 0 )
                      {
                        v473 = (int *)v804;
                        ++v474;
                        v801 = v412;
                        v800 = v413;
                        if ( v474 >= v476 )
                          goto LABEL_591;
                      }
                      goto LABEL_714;
                    }
LABEL_591:
                    if ( (int)RtlULongLongAdd((unsigned __int64)v473, 4LL, (unsigned __int64 *)&v816) < 0
                      || v477 + 3 > (_DWORD *)((char *)v822 + HIDWORD(v821)) )
                    {
                      goto LABEL_714;
                    }
                    v478 = v816;
                    v479 = pcchLength;
                    *v477 = 8;
                    *v478 = v479;
                  }
                  LODWORD(v821) = v821 + 1;
                  if ( (int)RtlUIntAdd(4u, 4, (unsigned int *)&v803) < 0 )
                    goto LABEL_714;
                  LODWORD(v798) = (_DWORD)v803;
                  if ( (int)RtlUIntAdd(v480, v480 + 4, (unsigned int *)&v803) < 0
                    || (int)RtlUIntAdd(v481, (int)v803, (unsigned int *)&v798) < 0 )
                  {
                    goto LABEL_714;
                  }
                  v483 = v482;
                  v792 = (int)v798;
                  lpMem = v482;
                  v793 = v482;
                  v795 = v482;
                  LODWORD(v824) = (_DWORD)v482;
                  v796 = v482;
                  LODWORD(v810) = (_DWORD)v482;
                  v808 = v482;
                  v858 = v482;
                  v818 = __rdtsc();
                  v828 = 8;
                  v484 = RtlUIntAdd(8u, SHIDWORD(v821), &v828);
                  if ( v484 >= 0 )
                  {
                    v487 = (v828 + 7) & 0xFFFFFFF8;
                    if ( v487 < v828 )
                      goto LABEL_714;
                    v828 = (v828 + 7) & 0xFFFFFFF8;
                    v488 = v487;
                    v489 = GetProcessHeap();
                    v490 = HeapAlloc(v489, 8u, v488);
                    v823 = (SIZE_T)v490;
                    if ( !v490 )
                      goto LABEL_714;
                    v805 = v490;
                    *v490 = v821;
                    v491 = RtlULongLongAdd((unsigned __int64)v490, 4LL, (unsigned __int64 *)&v805);
                    v809 = v492;
                    v484 = v491;
                    v801 = v412;
                    v800 = v413;
                    if ( v491 < 0
                      || (v493 = v805,
                          *(_DWORD *)v805 = HIDWORD(v821),
                          v494 = RtlULongLongAdd((unsigned __int64)v493, 4LL, (unsigned __int64 *)&v805),
                          v809 = v495,
                          v484 = v494,
                          v801 = v412,
                          v800 = v413,
                          v494 < 0) )
                    {
                      v496 = GetProcessHeap();
                      HeapFree(v496, 0, v809);
                      v485 = (unsigned int)v483;
                    }
                    else
                    {
                      *(_QWORD *)((char *)v495 + v828 - 8) = v818;
                      memcpy_0(v805, v822, HIDWORD(v821));
                      v483 = (void *)v823;
                      v485 = v828;
                      lpMem = (LPVOID)v823;
                      v801 = v412;
                      v800 = v413;
                    }
                    v486 = 0LL;
                  }
                  v497 = v484 | 0x10000000;
                  if ( v497 < 0 )
                    goto LABEL_675;
                  v791 = v486;
                  if ( v483 )
                  {
                    v498 = v485;
                    v815 = v485;
                    if ( !v485 || (v818 = v485 + 8LL, (v804 = DirectUI::HAlloc((DirectUI *)v818)) == 0LL) )
                    {
                      v497 = -805306367;
LABEL_676:
                      v602 = GetProcessHeap();
                      HeapFree(v602, 0, v483);
LABEL_677:
                      v603 = v793;
                      if ( v793 )
                      {
                        v604 = (void *)*((_QWORD *)v793 + 1);
                        if ( v604 )
                        {
                          v605 = GetProcessHeap();
                          HeapFree(v605, 0, v604);
                          v603[1] = 0LL;
                        }
                        v606 = (void *)v603[3];
                        if ( v606 )
                        {
                          v607 = GetProcessHeap();
                          HeapFree(v607, 0, v606);
                          v603[3] = 0LL;
                        }
                        v608 = (void *)v603[5];
                        if ( v608 )
                        {
                          v609 = GetProcessHeap();
                          HeapFree(v609, 0, v608);
                          v603[5] = 0LL;
                        }
                        v610 = GetProcessHeap();
                        HeapFree(v610, 0, v603);
                      }
                      v611 = v795;
                      if ( v795 )
                      {
                        v612 = GetProcessHeap();
                        HeapFree(v612, 0, v611);
                      }
                      v613 = v796;
                      if ( v796 )
                      {
                        v614 = GetProcessHeap();
                        HeapFree(v614, 0, v613);
                      }
                      v615 = v808;
                      if ( v808 )
                      {
                        v616 = (void *)*((_QWORD *)v808 + 1);
                        if ( v616 )
                        {
                          v617 = GetProcessHeap();
                          HeapFree(v617, 0, v616);
                          v615[1] = 0LL;
                        }
                        v618 = (void *)v615[3];
                        if ( v618 )
                        {
                          v619 = GetProcessHeap();
                          HeapFree(v619, 0, v618);
                          v615[3] = 0LL;
                        }
                        v620 = (void *)v615[5];
                        if ( v620 )
                        {
                          v621 = GetProcessHeap();
                          HeapFree(v621, 0, v620);
                          v615[5] = 0LL;
                        }
                        v622 = GetProcessHeap();
                        HeapFree(v622, 0, v615);
                      }
                      v623 = v858;
                      if ( v858 )
                      {
                        v624 = GetProcessHeap();
                        HeapFree(v624, 0, v623);
                      }
                      if ( v497 >= 0 )
                      {
                        if ( LODWORD(v835[0]) )
                        {
                          v625 = v835[1];
                          if ( v835[1] )
                          {
                            v815 = (size_t)v835[1];
                            if ( (int)RtlULongLongAdd((unsigned __int64)v835[1], 4LL, &v815) >= 0 )
                            {
                              v628 = (_DWORD *)v815;
                              if ( *v625 == (_DWORD)v627 )
                                v628 = v627;
                              if ( *v625 == 4 && *v628 >= (int)v627 && v625 != v627 && LODWORD(v835[0]) > 1 )
                              {
                                v791 = v625;
                                while ( (int)RtlULongLongAdd((unsigned __int64)v626, 4LL, (unsigned __int64 *)&v791) >= 0
                                     && (int)RtlULongLongAdd((unsigned __int64)v791, v629, (unsigned __int64 *)&v791) >= 0 )
                                {
                                  v626 = v791;
                                  if ( v630 != -1 )
                                  {
                                    RtlULongLongAdd((unsigned __int64)v791, 4LL, (unsigned __int64 *)&v791);
                                    goto LABEL_714;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                      goto LABEL_714;
                    }
                    v499 = 0;
                    v500 = 0LL;
                    v802 = 0;
                    if ( v498 )
                    {
                      do
                        v499 ^= *((_BYTE *)v483 + v500++);
                      while ( v500 < v498 );
                      v802 = v499;
                    }
                    v501 = (size_t)v804;
                    v805 = v804;
                    v856 = (LPVOID)0xC81ECB17B1B54A58LL;
                    v502 = -1;
                    v799 = 0;
                    LODWORD(v817) = 0;
                    v503 = (DirectUI *)v483;
                    v504 = 0;
                    v505 = v498 & 7;
                    if ( (v498 & 7) != 0 )
                    {
                      v506 = 0;
                      v507 = 0;
                      LODWORD(v798) = 0;
                      v508 = 56;
                      do
                      {
                        v509 = *(unsigned __int8 *)v503;
                        v503 = (DirectUI *)((char *)v503 + 1);
                        if ( (unsigned int)v506 >= 4 )
                          v507 |= v509 << v508;
                        else
                          v504 |= v509 << (v508 - 32);
                        v508 -= 8;
                        v506 = (_DWORD)v798 + 1;
                        v799 = v507;
                        LODWORD(v817) = v504;
                        LODWORD(v798) = v506;
                      }
                      while ( v506 < (int)v505 );
                      v510 = v805;
                      v504 ^= 0xB17A307A;
                      v511 = v507 ^ 0x42F6B18D;
                      v809 = v503;
                      v801 = v412;
                      v512 = 0;
                      v800 = v413;
                      v513 = v504;
                      lpMem = v483;
                      v514 = v511;
                      do
                      {
                        pcchLength = (size_t)(v510 + 1);
                        if ( v512 >= 4 )
                        {
                          v514 = __ROL4__(v514, 8);
                          v515 = v514;
                        }
                        else
                        {
                          v513 = __ROL4__(v513, 8);
                          v515 = v513;
                        }
                        *v510 = v515;
                        ++v512;
                        v510 = (_BYTE *)pcchLength;
                      }
                      while ( v512 < (int)v505 );
                      v498 = v815;
                      v501 = pcchLength;
                      v503 = v809;
                      v805 = (void *)pcchLength;
                      if ( v505 <= 4 )
                      {
                        v502 = 0;
                        if ( v505 >= 4 )
                          goto LABEL_628;
                        v504 = v504 >> (8 * (4 - v505)) << (8 * (4 - v505));
                      }
                      else
                      {
                        v502 = v511 >> (8 * (8 - v505)) << (8 * (8 - v505));
                      }
                      v501 = (size_t)v805;
                    }
LABEL_628:
                    pcchLength = v498 >> 3;
                    if ( v498 >> 3 )
                    {
                      v516 = pcchLength;
                      v517 = (_BYTE *)(v501 + 7);
                      v518 = v817;
                      v519 = WORD2(v856);
                      LODWORD(v825) = 19032;
                      LODWORD(v803) = HIDWORD(v856) ^ 0xB1B54A58;
                      v520 = (unsigned __int8 *)v503 + 2;
                      v521 = HIDWORD(v856) ^ 0xB1B54A58;
                      LODWORD(v798) = WORD1(v856);
                      v522 = v799;
                      do
                      {
                        v523 = v520[1] | ((*v520 | ((*(v520 - 1) | (*(v520 - 2) << 8)) << 8)) << 8);
                        v524 = v520[5] | ((v520[4] | ((v520[3] | (v520[2] << 8)) << 8)) << 8);
                        pcchLength = (size_t)(v520 + 8);
                        v525 = v524 ^ v502;
                        v526 = v504 ^ v523 ^ (v525 - 19032);
                        v527 = __ROR4__(v526, 15);
                        v528 = HIDWORD(v856) ^ v526;
                        v529 = (__ROR4__(v528, 7) + WORD1(v856) * v527) ^ v525;
                        v530 = (v519 * __ROR4__(v529 - 1313519016, 9) - __ROR4__(v529, 10)) ^ v528;
                        v531 = (__ROL4__(v530, 5) + HIWORD(v856) * __ROL4__(v530 ^ v519, 4)) ^ v529;
                        v532 = (HIDWORD(v856) - (v531 ^ 0xB1B54A58)) ^ v530;
                        v533 = (WORD1(v856) * (v532 - 19032) - (v532 >> 6)) ^ v531;
                        v534 = (19032 * (v519 ^ __ROR4__(v533, 15))) ^ v532;
                        v535 = (v519 * (HIWORD(v856) + __ROR4__(~v534, 3))) ^ v533;
                        v536 = (v535 - 19032 - HIDWORD(v856)) ^ v534;
                        v537 = ((_DWORD)v798 * (v536 ^ HIWORD(v856))) ^ __ROR4__(v536, 10) ^ v535;
                        v538 = __ROR4__(v537, 3) ^ (v519 * __ROL4__(v537 ^ 0x4A58, 6)) ^ v536;
                        v539 = (19032 * (__ROR4__(v538, 15) - HIWORD(v856))) ^ v537;
                        v540 = (v539 >> 15) ^ (19032 * __ROL4__(v539 - v519, 3)) ^ (v539 >> 1) ^ (19032
                                                                                                * (v539 ^ HIWORD(v856))) ^ v538;
                        v541 = (WORD1(v856) * (v540 - v519) - (v540 >> 13)) ^ v539;
                        v542 = __ROR4__(v541, 11) ^ (v519 * __ROR4__(-1313519016 - v541, 9)) ^ v540;
                        v543 = (v542 - HIWORD(v856) + 1313519016) ^ v541;
                        v544 = (19032 * (v543 ^ WORD1(v856)) - __ROR4__(v543, 7)) ^ v542;
                        v545 = (WORD1(v856) * __ROL4__(v544 ^ HIWORD(v856), 4) - __ROR4__(v544, 16)) ^ v543;
                        v546 = (__ROR4__(v545, 4) + v519 * __ROR4__(-1313519016 - v545, 10)) ^ v544;
                        v547 = __ROR4__(v546, 9) ^ (HIWORD(v856) * __ROR4__(v546 + 1313519016, 4)) ^ v545;
                        v548 = (19032 * __ROL4__(HIDWORD(v856) ^ v547, 8) - __ROL4__(v547, 2)) ^ v546;
                        v549 = (WORD1(v856) * __ROR4__(HIDWORD(v856) - v548, 11) - __ROR4__(v548, 12)) ^ v547;
                        v550 = (v549 >> 8) ^ (v519 * (v549 ^ WORD1(v856))) ^ v548;
                        v520 = (unsigned __int8 *)pcchLength;
                        v551 = v550 ^ v521;
                        v552 = v518 ^ v550;
                        *(v517 - 4) = v552;
                        v553 = v522 ^ v551 ^ v549;
                        v554 = __ROR4__(v552, 8);
                        *v517 = v553;
                        v518 = v523;
                        *(v517 - 5) = v554;
                        v517 += 8;
                        v555 = __ROR4__(v553, 8);
                        v522 = v524;
                        *(v517 - 9) = v555;
                        v556 = __ROR4__(v554, 8);
                        *(v517 - 14) = v556;
                        v557 = __ROR4__(v555, 8);
                        *(v517 - 10) = v557;
                        v558 = __ROR4__(v556, 8);
                        v559 = __ROR4__(v557, 8);
                        *(v517 - 15) = v558;
                        *(v517 - 11) = v559;
                        v502 = __ROR4__(v559, 8);
                        v504 = __ROR4__(v558, 8);
                        --v516;
                      }
                      while ( v516 );
                      v499 = v802;
                      v21 = v787;
                      v413 = v800;
                      v412 = v801;
                      v483 = lpMem;
                      v498 = v815;
                    }
                    *(_QWORD *)((char *)v804 + v498) = v499;
                    v560 = v818;
                    v853 = 160LL;
                    v561 = GetProcessHeap();
                    v562 = (int *)HeapAlloc(v561, 8u, 0x30uLL);
                    v563 = v562;
                    if ( v562 )
                    {
                      *v562 = v560;
                      v575 = GetProcessHeap();
                      v576 = HeapAlloc(v575, 8u, v560);
                      if ( v576 )
                      {
                        *((_QWORD *)v563 + 1) = v576;
                        memcpy_0(v576, v804, v560);
                        v563[4] = 160;
                        v577 = GetProcessHeap();
                        v578 = HeapAlloc(v577, 8u, 0xA0uLL);
                        if ( v578 )
                        {
                          *((_QWORD *)v563 + 3) = v578;
                          *v578 = xmmword_180824A80[0];
                          v578[1] = xmmword_180824A80[1];
                          v578[2] = xmmword_180824A80[2];
                          v578[3] = xmmword_180824A80[3];
                          v578[4] = xmmword_180824A80[4];
                          v578[5] = xmmword_180824A80[5];
                          v578[6] = xmmword_180824A80[6];
                          v578[7] = xmmword_180824A80[7];
                          v578[8] = xmmword_180824A80[8];
                          v578[9] = xmmword_180824A80[9];
                          v563[8] = 8;
                          v579 = GetProcessHeap();
                          v580 = HeapAlloc(v579, 8u, 8uLL);
                          v564 = 0;
                          if ( v580 )
                          {
                            *((_QWORD *)v563 + 5) = v580;
                            *v580 = qword_180824B28;
                            v791 = 0LL;
                            goto LABEL_635;
                          }
                        }
                      }
                      v564 = -1073741801;
                      v815 = *((_QWORD *)v563 + 1);
                      if ( v815 )
                      {
                        v581 = GetProcessHeap();
                        HeapFree(v581, 0, (LPVOID)v815);
                        *((_QWORD *)v563 + 1) = 0LL;
                      }
                      v815 = *((_QWORD *)v563 + 3);
                      if ( v815 )
                      {
                        v582 = GetProcessHeap();
                        HeapFree(v582, 0, (LPVOID)v815);
                        *((_QWORD *)v563 + 3) = 0LL;
                      }
                      v815 = *((_QWORD *)v563 + 5);
                      if ( v815 )
                      {
                        v583 = GetProcessHeap();
                        HeapFree(v583, 0, (LPVOID)v815);
                        *((_QWORD *)v563 + 5) = 0LL;
                      }
                      v584 = GetProcessHeap();
                      HeapFree(v584, 0, v563);
                    }
                    else
                    {
                      v564 = -1073741801;
                    }
                    v563 = (int *)v793;
LABEL_635:
                    v793 = v563;
                    v565 = GetProcessHeap();
                    HeapFree(v565, 0, v804);
                    v566 = v791;
                    if ( v791 )
                    {
                      v815 = *((_QWORD *)v791 + 1);
                      if ( v815 )
                      {
                        v567 = GetProcessHeap();
                        HeapFree(v567, 0, (LPVOID)v815);
                        v566 = v791;
                        *((_QWORD *)v791 + 1) = 0LL;
                      }
                      v815 = v566[3];
                      if ( v815 )
                      {
                        v568 = GetProcessHeap();
                        HeapFree(v568, 0, (LPVOID)v815);
                        v566 = v791;
                        *((_QWORD *)v791 + 3) = 0LL;
                      }
                      v815 = v566[5];
                      if ( v815 )
                      {
                        v569 = GetProcessHeap();
                        HeapFree(v569, 0, (LPVOID)v815);
                        *((_QWORD *)v791 + 5) = 0LL;
                      }
                      v570 = GetProcessHeap();
                      HeapFree(v570, 0, v791);
                      v793 = v563;
                    }
                    v497 = v564 | 0x10000000;
                    if ( v497 < 0 )
                      goto LABEL_675;
                    v571 = *v563;
                    v805 = v563;
                    LODWORD(dwBytes) = 4;
                    v572 = RtlUIntAdd(4u, v571, (unsigned int *)&dwBytes);
                    if ( v572 >= 0 )
                    {
                      v572 = RtlUIntAdd(dwBytes, v573, (unsigned int *)&dwBytes);
                      if ( v572 >= 0 )
                      {
                        v572 = RtlUIntAdd(dwBytes, v563[4], (unsigned int *)&dwBytes);
                        if ( v572 >= 0 )
                        {
                          v572 = RtlUIntAdd(dwBytes, v574, (unsigned int *)&dwBytes);
                          if ( v572 >= 0 )
                          {
                            v572 = RtlUIntAdd(dwBytes, v563[8], (unsigned int *)&dwBytes);
                            if ( v572 >= 0 )
                            {
                              LODWORD(v798) = dwBytes;
                              v585 = dwBytes;
                              v586 = GetProcessHeap();
                              v587 = HeapAlloc(v586, 8u, v585);
                              v804 = v587;
                              if ( !v587 )
                              {
LABEL_750:
                                v497 = -805306345;
                                goto LABEL_675;
                              }
                              v856 = v587;
                              *v587 = *(_DWORD *)v805;
                              v588 = RtlULongLongAdd((unsigned __int64)v587, 4LL, (unsigned __int64 *)&v856);
                              lpMem = v590;
                              v563 = (int *)v589;
                              v793 = v589;
                              v572 = v588;
                              if ( v588 < 0 )
                                goto LABEL_670;
                              memcpy_0(v856, v589[1], *(unsigned int *)v589);
                              v572 = RtlULongLongAdd(
                                       (unsigned __int64)v856,
                                       (unsigned int)*v563,
                                       (unsigned __int64 *)&v856);
                              lpMem = v804;
                              v793 = v563;
                              if ( v572 < 0 )
                                goto LABEL_670;
                              v591 = v856;
                              *(_DWORD *)v856 = v563[4];
                              v592 = RtlULongLongAdd((unsigned __int64)v591, 4LL, (unsigned __int64 *)&v856);
                              lpMem = v593;
                              v572 = v592;
                              v793 = v563;
                              if ( v592 < 0 )
                                goto LABEL_670;
                              memcpy_0(v856, *((const void **)v563 + 3), (unsigned int)v563[4]);
                              v572 = RtlULongLongAdd(
                                       (unsigned __int64)v856,
                                       (unsigned int)v563[4],
                                       (unsigned __int64 *)&v856);
                              lpMem = v804;
                              v793 = v563;
                              if ( v572 < 0 )
                                goto LABEL_670;
                              v594 = v856;
                              *(_DWORD *)v856 = v563[8];
                              v595 = RtlULongLongAdd((unsigned __int64)v594, 4LL, (unsigned __int64 *)&v856);
                              lpMem = v596;
                              v572 = v595;
                              v793 = v563;
                              if ( v595 < 0
                                || (memcpy_0(v856, *((const void **)v563 + 5), (unsigned int)v563[8]),
                                    v572 = RtlULongLongAdd(
                                             (unsigned __int64)v856,
                                             (unsigned int)v563[8],
                                             (unsigned __int64 *)&v856),
                                    v793 = v563,
                                    lpMem = v804,
                                    v572 < 0) )
                              {
LABEL_670:
                                v597 = GetProcessHeap();
                                HeapFree(v597, 0, lpMem);
                              }
                              else
                              {
                                v795 = v804;
                                LODWORD(v824) = (_DWORD)v798;
                                v793 = v563;
                              }
                            }
                          }
                        }
                      }
                    }
                    v497 = v572 | 0x10000000;
                    if ( v497 < 0 )
                      goto LABEL_675;
                    v832 = 8;
                    v598 = RtlUIntAdd(8u, v792, &v832);
                    v497 = v598 | 0x10000000;
                    if ( v598 < 0 )
                      goto LABEL_675;
                    v601 = (v832 + 7) & 0xFFFFFFF8;
                    if ( v601 < v832 )
                    {
                      v497 = -1073741675;
                      goto LABEL_675;
                    }
                    v837 = (v832 + 7) & 0xFFFFFFF8;
                    v795 = v600;
                    v793 = v563;
                    v497 = RtlUIntAdd(v601, v599, &v837);
                    if ( v497 < 0 )
                      goto LABEL_675;
                    v793 = v563;
                    v795 = v638;
                    if ( !v822 )
                      goto LABEL_726;
                    v793 = v563;
                    v795 = v638;
                    if ( (unsigned int)v821 <= 1 )
                      goto LABEL_726;
                    v639 = v822;
                    v791 = v822;
                    do
                    {
                      v497 = RtlULongLongAdd((unsigned __int64)v639, 4LL, (unsigned __int64 *)&v791);
                      if ( v497 < 0 )
                        goto LABEL_675;
                      v497 = RtlULongLongAdd((unsigned __int64)v791, v640, (unsigned __int64 *)&v791);
                      if ( v497 < 0 )
                        goto LABEL_675;
                      v639 = v791;
                    }
                    while ( v641 == -1 );
                    LODWORD(v803) = *(_DWORD *)v791;
                    v497 = RtlULongLongAdd((unsigned __int64)v791, 4LL, (unsigned __int64 *)&v791);
                    if ( v497 < 0 )
                      goto LABEL_675;
                    if ( !v822 || (unsigned int)v821 <= 2 )
                    {
LABEL_726:
                      v497 = -1073741811;
                      goto LABEL_675;
                    }
                    v642 = v822;
                    v791 = v822;
                    do
                    {
                      v497 = RtlULongLongAdd((unsigned __int64)v642, 4LL, (unsigned __int64 *)&v791);
                      if ( v497 < 0 )
                        goto LABEL_675;
                      v497 = RtlULongLongAdd((unsigned __int64)v791, v643, (unsigned __int64 *)&v791);
                      if ( v497 < 0 )
                        goto LABEL_675;
                      v642 = v791;
                    }
                    while ( (unsigned int)(v644 + 1) < 2 );
                    v497 = RtlULongLongAdd((unsigned __int64)v791, 4LL, (unsigned __int64 *)&v791);
                    if ( v497 < 0 )
                      goto LABEL_675;
                    LODWORD(dwBytes) = 4;
                    v497 = RtlUIntAdd(4u, v837, (unsigned int *)&dwBytes);
                    if ( v497 < 0 )
                      goto LABEL_675;
                    v497 = RtlUIntAdd(dwBytes, v645, (unsigned int *)&dwBytes);
                    if ( v497 < 0 )
                      goto LABEL_675;
                    v497 = RtlUIntAdd(dwBytes, (int)v803, (unsigned int *)&dwBytes);
                    if ( v497 < 0 )
                      goto LABEL_675;
                    v497 = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes);
                    if ( v497 < 0 )
                      goto LABEL_675;
                    v497 = RtlUIntAdd(dwBytes, v646, (unsigned int *)&dwBytes);
                    if ( v497 < 0 )
                      goto LABEL_675;
                    v648 = dwBytes;
                    LODWORD(v810) = dwBytes;
                    if ( (unsigned int)dwBytes > 0x400000 )
                    {
                      v497 = -2147418113;
                      goto LABEL_675;
                    }
                    v801 = v647;
                    v805 = v413;
                    v797 = (size_t)v412;
                    v791 = v563;
                    v649 = GetProcessHeap();
                    v650 = HeapAlloc(v649, 8u, v648);
                    if ( !v650 )
                      goto LABEL_750;
                    v796 = v650;
                    v651 = v801;
                    if ( !v801 )
                    {
                      v413 = v805;
                      v497 = -2147024809;
                      v796 = v650;
                      v793 = v791;
LABEL_767:
                      v795 = v651;
                      goto LABEL_675;
                    }
                    v849 = v824;
                    v848[0] = v801;
                    v848[1] = v650;
                    v850 = v648;
                    v851 = 0;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                      && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                    {
                      v655 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v848);
                      v653 = v810;
                      v497 = v655 | 0x10000000;
                      if ( v655 >= 0 )
                      {
                        v653 = v850;
                        v656 = v483;
                        v657 = v805;
                        v658 = v412;
                        v659 = v791;
                        goto LABEL_764;
                      }
                    }
                    else
                    {
                      LastError = GetLastError();
                      v497 = LastError;
                      if ( LastError > 0 )
                        v497 = (unsigned __int16)LastError | 0x80070000;
                      v653 = v810;
                      if ( v497 >= 0 )
                        v497 = -2147467259;
                    }
                    v795 = v651;
                    if ( v497 == -805306333 )
                    {
                      v497 = -2147024774;
                      v413 = v805;
                      v793 = v791;
                      goto LABEL_675;
                    }
                    v659 = v791;
                    v658 = v412;
                    v657 = v805;
                    v656 = v483;
                    v793 = v791;
                    v413 = v805;
                    if ( v497 < 0 )
                      goto LABEL_675;
LABEL_764:
                    v810 = 0LL;
                    v413 = v657;
                    v483 = v656;
                    if ( v653 < 4 )
                    {
                      v497 = -805306306;
                      v412 = (void *)v797;
LABEL_766:
                      v793 = v659;
                      goto LABEL_767;
                    }
                    v412 = v658;
                    v660 = *(unsigned int *)v796;
                    LODWORD(v825) = *(_DWORD *)v796;
                    v804 = (char *)v796 + 4;
                    if ( (char *)v796 + 4 < v796 )
                    {
                      v497 = -805306219;
                      goto LABEL_766;
                    }
                    v661 = v651;
                    v795 = v651;
                    v662 = v791;
                    v793 = v791;
                    if ( v653 - 4 < (unsigned int)v660 )
                    {
                      v497 = -805306306;
LABEL_771:
                      v793 = v662;
LABEL_772:
                      v795 = v661;
                      goto LABEL_675;
                    }
                    v818 = v660;
                    v812 = (SIZE_T)v804 + v660;
                    if ( (char *)v804 + v660 >= v804 && (unsigned int)v660 < 0xFFFFFFFC )
                    {
                      if ( v653 - ((_DWORD)v660 + 4) < 4 )
                      {
LABEL_776:
                        v497 = -805306306;
                        goto LABEL_675;
                      }
                      v795 = v661;
                      v793 = v791;
                      v663 = *(unsigned int *)v812;
                      v664 = v812 + 4;
                      v799 = *(_DWORD *)v812;
                      if ( v812 + 4 < v812 )
                        goto LABEL_899;
                      LODWORD(v798) = v660 + 8;
                      if ( (int)v660 + 8 < (unsigned int)(v660 + 4) )
                        goto LABEL_900;
                      if ( v653 - (unsigned int)v798 < (unsigned int)v663 )
                        goto LABEL_776;
                      v823 = v663;
                      v795 = v661;
                      v793 = v791;
                      if ( v664 + v663 < v664 )
                        goto LABEL_899;
                      v665 = (unsigned int)v798;
                      LODWORD(v798) = (_DWORD)v798 + v663;
                      if ( (unsigned int)v798 < v665 )
                        goto LABEL_900;
                      if ( v653 - (unsigned int)v798 < 4 )
                        goto LABEL_776;
                      v666 = *(_DWORD *)(v664 + v663);
                      LODWORD(v824) = v666;
                      v791 = (LPVOID)(v664 + v663 + 4);
                      v795 = v661;
                      v793 = v662;
                      if ( (unsigned __int64)v791 < v664 + v663 )
                      {
LABEL_899:
                        v497 = -805306219;
                        goto LABEL_675;
                      }
                      v667 = (unsigned int)v798;
                      LODWORD(v798) = (_DWORD)v798 + 4;
                      if ( (unsigned int)v798 >= v667 )
                      {
                        v805 = v796;
                        v809 = (DirectUI *)v661;
                        if ( v653 - (unsigned int)v798 < v666 )
                          goto LABEL_776;
                        v793 = v662;
                        LODWORD(v803) = (_DWORD)v798 + v666;
                        if ( (unsigned int)v798 + v666 < (unsigned int)v798 )
                        {
                          v497 = -805306219;
                          goto LABEL_772;
                        }
                        v796 = v805;
                        v795 = v661;
                        lpMem = v483;
                        v800 = v413;
                        v801 = v412;
                        if ( v653 != (_DWORD)v803 )
                        {
                          v497 = -805306306;
                          v796 = v805;
                          v793 = v662;
                          v795 = v661;
                          goto LABEL_675;
                        }
                        if ( v666 + (_DWORD)v663 + (_DWORD)v660 + 12LL != v653 )
                        {
                          v497 = -805306306;
LABEL_791:
                          v796 = v805;
                          v795 = v809;
                          v793 = v662;
                          goto LABEL_675;
                        }
                        v668 = GetProcessHeap();
                        v669 = HeapAlloc(v668, 8u, 0x30uLL);
                        v856 = v669;
                        if ( !v669 )
                        {
                          v497 = -805306345;
                          goto LABEL_791;
                        }
                        v670 = 0;
                        if ( v804 )
                        {
                          *v669 = (_DWORD)v825;
                          v671 = GetProcessHeap();
                          v672 = HeapAlloc(v671, 8u, v818);
                          if ( !v672 )
                            goto LABEL_804;
                          *((_QWORD *)v856 + 1) = v672;
                          memcpy_0(v672, v804, v818);
                          v669 = v856;
                          v673 = v791;
                        }
                        else
                        {
                          v673 = v791;
                          *v669 = 0;
                          v791 = v673;
                          *((_QWORD *)v669 + 1) = 0LL;
                        }
                        lpMem = v483;
                        v800 = v413;
                        v801 = v412;
                        v793 = v662;
                        v856 = v669;
                        if ( v812 == -4LL )
                        {
                          v677 = v795;
                          v676 = v796;
                          v669[4] = 0;
                          *((_QWORD *)v669 + 3) = 0LL;
LABEL_802:
                          if ( v673 )
                          {
                            v678 = (unsigned int)v824;
                            v669[8] = v824;
                            v679 = v678;
                            v815 = v678;
                            v680 = GetProcessHeap();
                            v681 = HeapAlloc(v680, 8u, v679);
                            if ( !v681 )
                              goto LABEL_804;
                            *((_QWORD *)v856 + 5) = v681;
                            v670 = 0;
                            memcpy_0(v681, v791, v815);
                            v676 = v796;
                            v677 = v795;
                            v669 = v856;
                            v793 = v662;
                            v801 = v412;
                            v800 = v413;
                            lpMem = v483;
                          }
                          else
                          {
                            v669[8] = 0;
                            *((_QWORD *)v669 + 5) = 0LL;
                          }
                          v810 = (SIZE_T)v669;
                          goto LABEL_814;
                        }
                        v669[4] = v799;
                        v674 = GetProcessHeap();
                        v675 = HeapAlloc(v674, 8u, v823);
                        if ( v675 )
                        {
                          *((_QWORD *)v856 + 3) = v675;
                          v670 = 0;
                          memcpy_0(v675, (const void *)(v812 + 4), v823);
                          v669 = v856;
                          v673 = v791;
                          v676 = v796;
                          v677 = v795;
                          v793 = v662;
                          v801 = v412;
                          v800 = v413;
                          lpMem = v483;
                          goto LABEL_802;
                        }
LABEL_804:
                        v670 = -1073741801;
                        v682 = v856;
                        v815 = *((_QWORD *)v856 + 1);
                        if ( v815 )
                        {
                          v683 = GetProcessHeap();
                          HeapFree(v683, 0, (LPVOID)v815);
                          v682 = v856;
                          *((_QWORD *)v856 + 1) = 0LL;
                        }
                        v815 = v682[3];
                        if ( v815 )
                        {
                          v684 = GetProcessHeap();
                          HeapFree(v684, 0, (LPVOID)v815);
                          v682 = v856;
                          *((_QWORD *)v856 + 3) = 0LL;
                        }
                        v815 = v682[5];
                        if ( v815 )
                        {
                          v685 = GetProcessHeap();
                          HeapFree(v685, 0, (LPVOID)v815);
                          *((_QWORD *)v856 + 5) = 0LL;
                        }
                        v686 = GetProcessHeap();
                        HeapFree(v686, 0, v856);
                        v677 = v795;
                        v676 = v796;
                        v669 = (_DWORD *)v810;
LABEL_814:
                        v820 = v677;
                        v818 = (SIZE_T)v413;
                        v815 = (size_t)v662;
                        pcchLength = (size_t)v676;
                        v687 = 0LL;
                        LODWORD(v798) = v670;
                        if ( v670 < 0 )
                        {
                          v808 = 0LL;
                          v796 = v676;
                          v793 = v662;
                          v801 = v412;
                          v800 = v413;
                          lpMem = v483;
                          v795 = v677;
                          if ( v669 )
                          {
                            v688 = (_QWORD *)v810;
                            v689 = *(void **)(v810 + 8);
                            if ( v689 )
                            {
                              v690 = GetProcessHeap();
                              HeapFree(v690, 0, v689);
                              v688[1] = 0LL;
                            }
                            v691 = (void *)v688[3];
                            if ( v691 )
                            {
                              v692 = GetProcessHeap();
                              HeapFree(v692, 0, v691);
                              v688[3] = 0LL;
                            }
                            v693 = (void *)v688[5];
                            if ( v693 )
                            {
                              v694 = GetProcessHeap();
                              HeapFree(v694, 0, v693);
                              v688[5] = 0LL;
                            }
                            v695 = GetProcessHeap();
                            HeapFree(v695, 0, v688);
                            v687 = 0LL;
                            v662 = (void *)v815;
                            v670 = (int)v798;
                            v796 = (LPVOID)pcchLength;
                            v808 = 0LL;
                            v413 = (void *)v818;
                            v795 = v820;
                            v793 = (LPVOID)v815;
                            v801 = v412;
                            v800 = (void *)v818;
                            lpMem = v483;
                          }
                        }
                        else
                        {
                          v687 = v669;
                          v808 = v669;
                        }
                        v497 = v670 | 0x10000000;
                        if ( v497 >= 0 )
                        {
                          if ( !v687 || (v809 = (DirectUI *)*((_QWORD *)v687 + 1)) == 0LL || !*v687 )
                          {
                            v497 = -805306355;
                            goto LABEL_675;
                          }
                          v811 = *v687 - 8LL;
                          v696 = v811;
                          v698 = DirectUI::HAlloc((DirectUI *)v811);
                          pcchLength = (size_t)v698;
                          if ( !v698 )
                            goto LABEL_853;
                          v699 = (size_t)v809;
                          LOBYTE(v697) = 0;
                          v700 = v808;
                          v802 = 0;
                          v701 = v696 & 7;
                          v858 = (LPVOID)0x7F1137FAB69605ELL;
                          v815 = v696 & 7;
                          v797 = (size_t)v809;
                          v805 = v698;
                          if ( (v696 & 7) != 0 )
                          {
                            v702 = 0;
                            v819 = 0;
                            LODWORD(v810) = 0;
                            if ( v701 )
                            {
                              v703 = 0;
                              v704 = (unsigned __int8 *)v797;
                              do
                              {
                                v705 = *v704++;
                                if ( (unsigned int)v703 >= 4 )
                                {
                                  v819 |= v705 << v826;
                                  v706 = v810;
                                }
                                else
                                {
                                  v706 = (v705 << (v826 - 32)) | v810;
                                  LODWORD(v810) = v706;
                                }
                                v826 -= 8;
                                ++v703;
                              }
                              while ( v703 < (int)v815 );
                              v21 = v787;
                              v707 = v706 ^ 0x92F65A5;
                              v708 = v819 ^ 0x699A899C;
                              v797 = (size_t)v704;
                              v709 = v706 ^ 0x92F65A5;
                              v710 = v805;
                              v711 = v819 ^ 0x699A899C;
                              LODWORD(v697) = 0;
                              v701 = v815;
                              v793 = v662;
                              v801 = v412;
                              v800 = v413;
                              lpMem = v483;
                              do
                              {
                                v815 = (size_t)(v710 + 1);
                                if ( (int)v697 >= 4 )
                                {
                                  v711 = __ROL4__(v711, 8);
                                  v712 = v711;
                                }
                                else
                                {
                                  v709 = __ROL4__(v709, 8);
                                  v712 = v709;
                                }
                                *v710 = v712;
                                v697 = (unsigned int)(v697 + 1);
                                v710 = (_BYTE *)v815;
                              }
                              while ( (int)v697 < (int)v701 );
                              LOBYTE(v697) = v802;
                              v713 = v815;
                              v698 = (_DWORD *)pcchLength;
                              v805 = (void *)v815;
                              v662 = v793;
                              if ( v701 > 4 )
                              {
                                v702 = v708 >> (8 * (8 - v701)) << (8 * (8 - v701));
                                v713 = v815;
LABEL_844:
                                v699 = v797;
                                goto LABEL_845;
                              }
                              v702 = 0;
                              if ( v701 >= 4 )
                                goto LABEL_844;
                              v699 = v797;
                            }
                            else
                            {
                              v707 = 154101157;
                              LODWORD(v810) = 0;
                              v819 = 0;
                            }
                            v707 = v707 >> (8 * (4 - v701)) << (8 * (4 - v701));
                            v713 = (size_t)v805;
                          }
                          else
                          {
                            v713 = (size_t)v698;
                            LODWORD(v810) = 0;
                            v702 = 0;
                            v707 = 0;
                          }
LABEL_845:
                          v815 = v811 >> 3;
                          if ( v811 >> 3 )
                          {
                            v714 = (_BYTE *)(v713 + 7);
                            v715 = v815;
                            v716 = (unsigned __int8 *)(v699 + 2);
                            v717 = HIDWORD(v858);
                            LODWORD(v825) = WORD2(v858);
                            v718 = WORD2(v858);
                            LODWORD(v798) = WORD1(v858);
                            LODWORD(dwBytes) = 24670;
                            LODWORD(v803) = HIDWORD(v858) ^ 0xAB69605E;
                            LODWORD(v697) = v810;
                            v719 = HIDWORD(v858) ^ 0xAB69605E;
                            do
                            {
                              v720 = *(v716 - 1) | (*(v716 - 2) << 8);
                              v721 = v716[2] << 8;
                              v722 = *v716;
                              v716 += 8;
                              v723 = *(v716 - 7) | ((v722 | (v720 << 8)) << 8);
                              v724 = v723 ^ v707;
                              v725 = *(v716 - 3) | ((*(v716 - 4) | ((*(v716 - 5) | v721) << 8)) << 8);
                              v726 = v724 ^ v717 ^ 0xAB69605E ^ v725 ^ v702;
                              v727 = (__ROL4__(v726, 10) + v718 * __ROL4__(v726 + 1419157410, 5)) ^ v724;
                              v728 = (WORD1(v858) * __ROR4__(v717 + v727, 9) - __ROL4__(v727, 2)) ^ v726;
                              v729 = (dwBytes * (v728 - v718) - (v728 >> 13)) ^ v727;
                              v730 = (HIWORD(v858) * __ROL4__(v729 ^ WORD1(v858), 6) - __ROL4__(v729, 2)) ^ v728;
                              v731 = (v717 - (v730 ^ 0xAB69605E)) ^ v729;
                              v732 = ((_DWORD)v798 * (v731 ^ v718)) ^ __ROR4__(v731, 6) ^ v730;
                              v733 = (__ROL4__(v732, 2) + dwBytes * __ROR4__(v717 + v732, 15)) ^ v731;
                              v734 = (HIWORD(v858) * __ROR4__(v733 + 1419157410, 14) - __ROL4__(v733, 8)) ^ v732;
                              v735 = __ROR4__(v734, 10) ^ (v718 * __ROR4__(v734 ^ 0xAB69605E, 12)) ^ v733;
                              v736 = (v735 >> 10) ^ (WORD1(v858) * (HIWORD(v858) ^ v735)) ^ v734;
                              v737 = (HIWORD(v858) * (dwBytes + __ROR4__(~v736, 5))) ^ v735;
                              v738 = (v737 - HIWORD(v858)) ^ 0xAB69605E ^ v736;
                              v739 = ((v738 >> 2) + v718 * __ROL4__(v738 ^ HIWORD(v858), 2)) ^ v737;
                              v740 = (__ROL4__(v739, 7) + WORD1(v858) * __ROR4__(v739 - v717, 6)) ^ v738;
                              v741 = (dwBytes * (v740 ^ v718) + __ROR4__(v740, 9)) ^ v739;
                              v742 = (__ROL4__(v741, 7) + HIWORD(v858) * __ROL4__(v741 ^ WORD1(v858), 5)) ^ v740;
                              v743 = v742 ^ v719 ^ v741;
                              v744 = (v718 * (__ROR4__(v743, 3) - WORD1(v858))) ^ v742;
                              v745 = (dwBytes * __ROR4__(v744 - v717, 1) - __ROR4__(v744, 6)) ^ v743;
                              v746 = (__ROL4__(v745, 14) + HIWORD(v858) * __ROL4__(v745 - 1419157410, 3)) ^ v744;
                              v747 = (v718 * __ROL4__(v746 - 1419157410, 15) - __ROR4__(v746, 14)) ^ v745;
                              v748 = (v747 >> 3) ^ (WORD1(v858) * (dwBytes ^ v747)) ^ v746;
                              v749 = v748 ^ v717;
                              v750 = v748;
                              v751 = v819 ^ v748;
                              v819 = v725;
                              v752 = v697 ^ __ROL4__(v750, 2) ^ (dwBytes * __ROL4__(v749, 4));
                              v697 = v723;
                              v753 = v752 ^ v747;
                              *(v714 - 4) = v753;
                              *v714 = v751;
                              v714 += 8;
                              v754 = __ROR4__(v753, 8);
                              *(v714 - 13) = v754;
                              v755 = __ROR4__(v751, 8);
                              *(v714 - 9) = v755;
                              v756 = __ROR4__(v754, 8);
                              *(v714 - 14) = v756;
                              v757 = __ROR4__(v755, 8);
                              *(v714 - 10) = v757;
                              v758 = __ROR4__(v756, 8);
                              v759 = __ROR4__(v757, 8);
                              *(v714 - 15) = v758;
                              *(v714 - 11) = v759;
                              v702 = __ROR4__(v759, 8);
                              v707 = __ROR4__(v758, 8);
                              --v715;
                            }
                            while ( v715 );
                            LOBYTE(v697) = v802;
                            v21 = v787;
                            v413 = v800;
                            v412 = v801;
                            v483 = lpMem;
                            v662 = v793;
                            v700 = v808;
                            v698 = (_DWORD *)pcchLength;
                          }
                          for ( j = 0LL; j < v811; ++j )
                            LOBYTE(v697) = *((_BYTE *)v698 + j) ^ v697;
                          v761 = v700;
                          v762 = v796;
                          v856 = v795;
                          v793 = v662;
                          v808 = v700;
                          if ( (unsigned __int8)v697 != *(_QWORD *)((char *)v809 + v811) )
                          {
                            DirectUI::HFree((DirectUI *)v698, (void *)v697);
LABEL_853:
                            v858 = 0LL;
                            v497 = -805306367;
                            goto LABEL_675;
                          }
                          v801 = v698;
                          v819 = 0;
                          if ( (unsigned int)v811 >= 4 )
                          {
                            LODWORD(v825) = *v698;
                            v763 = RtlULongLongAdd((unsigned __int64)v698, 4LL, (unsigned __int64 *)&v801);
                            v858 = v764;
                            v795 = v856;
                            v808 = v765;
                            v796 = v762;
                            v793 = v662;
                            if ( v763 < 0 )
                              goto LABEL_897;
                            v766 = RtlUIntAdd(0, 4, &v819);
                            v767 = v856;
                            v763 = v766;
                            v795 = v856;
                            v858 = v698;
                            v808 = v761;
                            v796 = v762;
                            v793 = v662;
                            if ( v766 < 0 )
                              goto LABEL_897;
                            if ( (unsigned int)v811 - v819 < 4 )
                              goto LABEL_863;
                            v799 = *(_DWORD *)v801;
                            v763 = RtlULongLongAdd((unsigned __int64)v801, 4LL, (unsigned __int64 *)&v801);
                            v858 = v768;
                            v795 = v856;
                            v808 = v769;
                            v796 = v762;
                            v793 = v662;
                            if ( v763 < 0 )
                              goto LABEL_897;
                            v770 = RtlUIntAdd(v819, 4, &v819);
                            v767 = v856;
                            v763 = v770;
                            v795 = v856;
                            v858 = v698;
                            v808 = v761;
                            v796 = v762;
                            v793 = v662;
                            if ( v770 < 0 )
                              goto LABEL_897;
                            if ( (unsigned int)v811 - v819 < v799 )
                            {
LABEL_863:
                              v795 = v767;
LABEL_895:
                              v793 = v662;
                              v796 = v762;
                              v808 = v761;
                              v858 = v698;
                              goto LABEL_896;
                            }
                            v763 = RtlUIntAdd(v819, v799, &v819);
                            v858 = v698;
                            v795 = v856;
                            v808 = v761;
                            v796 = v762;
                            v793 = v662;
                            if ( v763 < 0 )
                              goto LABEL_897;
                            lpMem = (LPVOID)v799;
                            if ( (char *)v698 + (unsigned int)v811 >= (char *)v801 + v799
                              && (unsigned __int64)v698 + (unsigned int)v811 - (_QWORD)v801 - v799 < 8 )
                            {
                              v858 = v698;
                              v811 = 0LL;
                              v763 = 0;
                              v826 = 0;
                              v795 = v856;
                              v808 = v761;
                              v796 = v762;
                              v793 = v662;
                              if ( !v801 )
                              {
LABEL_885:
                                if ( v799 )
                                {
                                  v779 = GetProcessHeap();
                                  v780 = lpMem;
                                  v763 = 0;
                                  v781 = (DirectUI *)HeapAlloc(v779, 8u, (SIZE_T)lpMem);
                                  if ( !v781 )
                                  {
                                    v763 = -1073741801;
                                    goto LABEL_897;
                                  }
                                }
                                else
                                {
                                  v780 = lpMem;
                                  v781 = (DirectUI *)v811;
                                }
                                if ( v801 )
                                  memcpy_0(v781, v801, (size_t)v780);
                                LODWORD(v835[0]) = v826;
                                v835[1] = v781;
                                if ( v763 < 0 || (_DWORD)v825 == LODWORD(v835[0]) )
                                  goto LABEL_897;
LABEL_896:
                                v763 = -1073741762;
                                goto LABEL_897;
                              }
                              v804 = v801;
                              v763 = RtlULongLongAdd((unsigned __int64)v801, (__int64)lpMem, &v797);
                              v858 = v771;
                              v795 = v856;
                              v808 = v772;
                              v796 = v762;
                              v793 = v662;
                              if ( v763 >= 0 )
                              {
                                v858 = v771;
                                v808 = v772;
                                v796 = v762;
                                v793 = v662;
                                v795 = v856;
                                if ( (unsigned __int64)v804 < v797 )
                                {
                                  v858 = v771;
                                  v773 = (SIZE_T)v762;
                                  v796 = v762;
                                  v774 = (int *)v804;
                                  v808 = v772;
                                  v793 = v662;
                                  v795 = v856;
                                  while ( 1 )
                                  {
                                    v812 = v773;
                                    v804 = v858;
                                    v763 = RtlULongLongAdd((unsigned __int64)v774, 4LL, &v815);
                                    if ( v763 < 0 )
                                      goto LABEL_897;
                                    if ( v815 > v797 )
                                      goto LABEL_882;
                                    v763 = RtlUIntAdd(4u, *v774, (unsigned int *)&v803);
                                    if ( v763 < 0 )
                                      goto LABEL_897;
                                    v775 = RtlULongLongAdd((unsigned __int64)v774, (unsigned int)v803, &v823);
                                    v858 = v778;
                                    v763 = v775;
                                    v773 = v812;
                                    v796 = (LPVOID)v812;
                                    v808 = v777;
                                    v793 = v662;
                                    v795 = v776;
                                    if ( v775 < 0 )
                                      goto LABEL_897;
                                    v774 = (int *)v823;
                                    v808 = v777;
                                    v796 = (LPVOID)v812;
                                    v793 = v662;
                                    v795 = v776;
                                    if ( v823 > v797 )
                                    {
                                      v763 = -1073741811;
                                      v858 = v804;
                                      goto LABEL_897;
                                    }
                                    ++v826;
                                    v858 = v804;
                                    if ( v823 >= v797 )
                                    {
                                      v858 = v804;
                                      v796 = (LPVOID)v812;
                                      v808 = v777;
                                      v793 = v662;
                                      v795 = v776;
                                      goto LABEL_884;
                                    }
                                  }
                                }
                                v774 = (int *)v804;
LABEL_884:
                                if ( v774 == (int *)v797 )
                                  goto LABEL_885;
LABEL_882:
                                v763 = -1073741811;
                              }
LABEL_897:
                              v497 = v763 | 0x10000000;
                              goto LABEL_675;
                            }
                          }
                          v795 = v856;
                          goto LABEL_895;
                        }
LABEL_675:
                        if ( !v483 )
                          goto LABEL_677;
                        goto LABEL_676;
                      }
                    }
LABEL_900:
                    v497 = -805306219;
                    goto LABEL_771;
                  }
LABEL_714:
                  v821 = 0LL;
                  v631 = v822;
                  if ( v822 )
                  {
                    v632 = GetProcessHeap();
                    HeapFree(v632, 0, v631);
                    v822 = 0LL;
                  }
                  v835[0] = 0LL;
                  v633 = v835[1];
                  if ( v835[1] )
                  {
                    v634 = GetProcessHeap();
                    HeapFree(v634, 0, v633);
                    v835[1] = 0LL;
                  }
                  if ( v413 )
                  {
                    v635 = GetProcessHeap();
                    HeapFree(v635, 0, v413);
                  }
                  if ( v412 )
                  {
                    v636 = GetProcessHeap();
                    HeapFree(v636, 0, v412);
                  }
                  goto LABEL_722;
                }
                *(_DWORD *)v62 = Size;
                v797 = (size_t)v62;
                v108 = RtlULongLongAdd((unsigned __int64)v62, 4LL, &v797);
                lpMem = v62;
                LODWORD(dwBytes) = v799;
                v800 = v5;
                v801 = v22;
                v856 = v48;
                if ( v108 < 0 )
                  goto LABEL_179;
                v112 = v797;
                *(_DWORD *)v797 = HIDWORD(Size);
                v113 = RtlULongLongAdd(v112, 4LL, &v797);
                lpMem = v62;
                v108 = v113;
                LODWORD(dwBytes) = v114;
                v800 = v5;
                v801 = v22;
                v856 = v48;
                if ( v113 < 0 )
                {
LABEL_179:
                  v115 = GetProcessHeap();
                  HeapFree(v115, 0, lpMem);
                  v107 = v817;
                  v62 = (DirectUI *)v811;
                }
                else
                {
                  *(_QWORD *)((char *)v62 + v829 - 8) = pcchLength;
                  memcpy_0((void *)v797, Src, HIDWORD(Size));
                  v107 = v829;
                  LODWORD(v817) = v829;
                  LODWORD(dwBytes) = v799;
                  v811 = (unsigned __int64)v62;
                  v800 = v5;
                  v801 = v22;
                  v856 = v48;
                }
              }
              v21 = v108 | 0x10000000;
              v787 = v21;
              if ( v21 < 0 )
                goto LABEL_279;
              v791 = 0LL;
              if ( !v62 )
              {
                v21 = -805306355;
                goto LABEL_555;
              }
              v116 = v107;
              v809 = (DirectUI *)v107;
              if ( !v107 || (v812 = v107 + 8LL, (v804 = DirectUI::HAlloc((DirectUI *)v812)) == 0LL) )
              {
                v21 = -805306367;
                v787 = -805306367;
LABEL_280:
                v247 = GetProcessHeap();
                HeapFree(v247, 0, v62);
LABEL_281:
                v248 = v793;
                if ( v793 )
                {
                  pcchLength = *((_QWORD *)v793 + 1);
                  if ( pcchLength )
                  {
                    v249 = GetProcessHeap();
                    HeapFree(v249, 0, (LPVOID)pcchLength);
                    v248[1] = 0LL;
                  }
                  pcchLength = v248[3];
                  if ( pcchLength )
                  {
                    v250 = GetProcessHeap();
                    HeapFree(v250, 0, (LPVOID)pcchLength);
                    v248[3] = 0LL;
                  }
                  pcchLength = v248[5];
                  if ( pcchLength )
                  {
                    v251 = GetProcessHeap();
                    HeapFree(v251, 0, (LPVOID)pcchLength);
                    v248[5] = 0LL;
                  }
                  v252 = GetProcessHeap();
                  HeapFree(v252, 0, v248);
                }
                v253 = v795;
                if ( v795 )
                {
                  v254 = GetProcessHeap();
                  HeapFree(v254, 0, v253);
                }
                v255 = v796;
                if ( v796 )
                {
                  v256 = GetProcessHeap();
                  HeapFree(v256, 0, v255);
                }
                v257 = v808;
                if ( v808 )
                {
                  pcchLength = *((_QWORD *)v808 + 1);
                  if ( pcchLength )
                  {
                    v258 = GetProcessHeap();
                    HeapFree(v258, 0, (LPVOID)pcchLength);
                    v257[1] = 0LL;
                  }
                  pcchLength = v257[3];
                  if ( pcchLength )
                  {
                    v259 = GetProcessHeap();
                    HeapFree(v259, 0, (LPVOID)pcchLength);
                    v257[3] = 0LL;
                  }
                  pcchLength = v257[5];
                  if ( pcchLength )
                  {
                    v260 = GetProcessHeap();
                    HeapFree(v260, 0, (LPVOID)pcchLength);
                    v257[5] = 0LL;
                  }
                  v261 = GetProcessHeap();
                  HeapFree(v261, 0, v257);
                }
                v262 = v858;
                if ( v858 )
                {
                  v263 = GetProcessHeap();
                  HeapFree(v263, 0, v262);
                }
                if ( v21 < 0 )
                  goto LABEL_307;
                if ( !LODWORD(v830[0]) )
                {
                  v21 = -1073425151;
                  goto LABEL_306;
                }
                if ( !v830[1] )
                {
                  v21 = -1073741811;
                  goto LABEL_306;
                }
                v401 = v830[1];
                pcchLength = (size_t)v830[1];
                v402 = RtlULongLongAdd((unsigned __int64)v830[1], 4LL, &pcchLength);
                v404 = 0;
                v787 = v402;
                v21 = v402;
                if ( v402 < 0 )
                  goto LABEL_471;
                v405 = (int *)pcchLength;
                if ( !*v401 )
                  v405 = 0LL;
                if ( *v401 == (_DWORD)v403 )
                {
                  v21 = *v405;
                  v787 = *v405;
                  if ( *v405 == -805306333 )
                  {
                    v799 = -2147024774;
                  }
                  else
                  {
                    v799 = *v405;
                    if ( v21 != -2147024774 )
                    {
                      v799 = v21;
                      if ( v21 < 0 )
                        goto LABEL_471;
                    }
                  }
                  if ( LODWORD(v830[0]) == 6 )
                  {
                    if ( v830[1] )
                    {
                      v433 = v830[1];
                      v791 = v830[1];
                      while ( 1 )
                      {
                        v787 = RtlULongLongAdd((unsigned __int64)v433, v403, (unsigned __int64 *)&v791);
                        v21 = v787;
                        if ( v787 < 0 )
                          goto LABEL_556;
                        v787 = RtlULongLongAdd((unsigned __int64)v791, v434, (unsigned __int64 *)&v791);
                        v21 = v787;
                        if ( v787 < 0 )
                          goto LABEL_556;
                        v433 = v791;
                        if ( v435 != -1 )
                        {
                          v787 = RtlULongLongAdd((unsigned __int64)v791, v403, (unsigned __int64 *)&v791);
                          v21 = v787;
                          if ( v787 < 0 )
                            goto LABEL_556;
                          v438 = (size_t *)v791;
                          if ( !v436 )
                            v438 = 0LL;
                          if ( v436 != 8 )
                            goto LABEL_543;
                          pcchLength = *v438;
                          if ( !v830[1] )
                            goto LABEL_526;
                          v439 = v830[1];
                          v791 = v830[1];
                          while ( 1 )
                          {
                            v787 = RtlULongLongAdd((unsigned __int64)v439, v437, (unsigned __int64 *)&v791);
                            v21 = v787;
                            if ( v787 < 0 )
                              goto LABEL_556;
                            v787 = RtlULongLongAdd((unsigned __int64)v791, v440, (unsigned __int64 *)&v791);
                            v21 = v787;
                            if ( v787 < 0 )
                              goto LABEL_556;
                            v439 = v791;
                            if ( (unsigned int)(v441 + 1) >= 2 )
                            {
                              v787 = RtlULongLongAdd((unsigned __int64)v791, v437, (unsigned __int64 *)&v791);
                              v21 = v787;
                              if ( v787 < 0 )
                                goto LABEL_556;
                              v444 = v791;
                              if ( !v442 )
                                v444 = 0LL;
                              if ( v442 != (_DWORD)v443 )
                                goto LABEL_543;
                              LODWORD(v825) = *v444;
                              if ( !v830[1] )
                                goto LABEL_526;
                              v445 = v830[1];
                              v791 = v830[1];
                              while ( 1 )
                              {
                                v787 = RtlULongLongAdd((unsigned __int64)v445, v443, (unsigned __int64 *)&v791);
                                v21 = v787;
                                if ( v787 < 0 )
                                  goto LABEL_556;
                                v787 = RtlULongLongAdd((unsigned __int64)v791, v446, (unsigned __int64 *)&v791);
                                v21 = v787;
                                if ( v787 < 0 )
                                  goto LABEL_556;
                                v445 = v791;
                                if ( (unsigned int)(v447 + 1) >= 3 )
                                {
                                  v787 = RtlULongLongAdd((unsigned __int64)v791, 4LL, (unsigned __int64 *)&v791);
                                  v21 = v787;
                                  if ( v787 < 0 )
                                    goto LABEL_556;
                                  v449 = (DirectUI *)v791;
                                  if ( !v448 )
                                    v449 = 0LL;
                                  v809 = v449;
                                  if ( v830[1] )
                                  {
                                    v450 = v830[1];
                                    v791 = v830[1];
                                    while ( 1 )
                                    {
                                      v787 = RtlULongLongAdd((unsigned __int64)v450, 4LL, (unsigned __int64 *)&v791);
                                      v21 = v787;
                                      if ( v787 < 0 )
                                        goto LABEL_556;
                                      v787 = RtlULongLongAdd((unsigned __int64)v791, v451, (unsigned __int64 *)&v791);
                                      v21 = v787;
                                      if ( v787 < 0 )
                                        goto LABEL_556;
                                      v450 = v791;
                                      if ( (unsigned int)(v452 + 1) >= 4 )
                                      {
                                        v787 = RtlULongLongAdd((unsigned __int64)v791, 4LL, (unsigned __int64 *)&v791);
                                        v21 = v787;
                                        if ( v787 < 0 )
                                          goto LABEL_556;
                                        v454 = v791;
                                        if ( !v453 )
                                          v454 = 0LL;
                                        if ( v453 != 4 )
                                          goto LABEL_543;
                                        LODWORD(v798) = *v454;
                                        if ( !v830[1] )
                                          goto LABEL_526;
                                        v455 = v830[1];
                                        v791 = v830[1];
                                        while ( 1 )
                                        {
                                          LODWORD(v803) = *v455;
                                          v21 = RtlULongLongAdd((unsigned __int64)v455, 4LL, (unsigned __int64 *)&v791);
                                          v787 = v21;
                                          if ( v21 < 0 )
                                            goto LABEL_175;
                                          v21 = RtlULongLongAdd(
                                                  (unsigned __int64)v791,
                                                  (unsigned int)v803,
                                                  (unsigned __int64 *)&v791);
                                          v787 = v21;
                                          if ( v21 < 0 )
                                            goto LABEL_175;
                                          v455 = v791;
                                          if ( (unsigned int)(v456 + 1) >= 5 )
                                          {
                                            v457 = RtlULongLongAdd(
                                                     (unsigned __int64)v791,
                                                     4LL,
                                                     (unsigned __int64 *)&v791);
                                            v404 = 0;
                                            v787 = v457;
                                            v21 = v457;
                                            if ( v457 < 0 )
                                            {
                                              v787 = v457;
                                              goto LABEL_471;
                                            }
                                            v460 = (int *)v791;
                                            if ( !v458 )
                                              v460 = 0LL;
                                            if ( v458 == 4 )
                                            {
                                              if ( v815 != pcchLength )
                                              {
                                                v21 = -1073425151;
                                                goto LABEL_555;
                                              }
                                              v404 = *v460;
                                              v836 = (int)v825;
                                              v792 = v404;
                                              if ( (unsigned int)v798 > 4 || (unsigned int)v459 > 4 )
                                              {
                                                v21 = -2147024774;
                                                goto LABEL_470;
                                              }
                                              memcpy_0(v48, v809, v459);
                                              v19 = v792;
                                              if ( v799 )
                                              {
                                                v21 = v799;
                                                v787 = v799;
                                              }
                                              goto LABEL_472;
                                            }
                                            goto LABEL_469;
                                          }
                                        }
                                      }
                                    }
                                  }
                                  goto LABEL_526;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    v21 = -1073741811;
                  }
                  else
                  {
                    v21 = -1073425151;
                  }
                }
                else
                {
LABEL_469:
                  v21 = -1073741789;
                }
LABEL_470:
                v787 = v21;
LABEL_471:
                v19 = v404;
                goto LABEL_472;
              }
              v117 = 0;
              v118 = 0LL;
              v802 = 0;
              if ( v116 )
              {
                do
                  v117 ^= *((_BYTE *)v62 + v118++);
                while ( v118 < v116 );
                v802 = v117;
              }
              v119 = (size_t)v804;
              v797 = (size_t)v804;
              lpMem = (LPVOID)0xC81ECB17B1B54A58LL;
              v120 = -1;
              v788 = 0;
              v799 = 0;
              v121 = v62;
              v122 = 0;
              v123 = v116 & 7;
              if ( (v116 & 7) != 0 )
              {
                LODWORD(v798) = 0;
                v124 = 0;
                v125 = 0;
                v126 = 56;
                do
                {
                  v127 = *(unsigned __int8 *)v121;
                  v121 = (DirectUI *)((char *)v121 + 1);
                  if ( (unsigned int)v125 >= 4 )
                    v124 |= v127 << v126;
                  else
                    v122 |= v127 << (v126 - 32);
                  v126 -= 8;
                  v125 = (_DWORD)v798 + 1;
                  v788 = v124;
                  v799 = v122;
                  LODWORD(v798) = v125;
                }
                while ( v125 < (int)v123 );
                v122 ^= 0xB17A307A;
                v128 = (_BYTE *)v797;
                v129 = v124 ^ 0x42F6B18D;
                v130 = v122;
                v800 = v5;
                v131 = v129;
                v801 = v22;
                v132 = 0;
                v856 = v48;
                v811 = (unsigned __int64)v62;
                do
                {
                  pcchLength = (size_t)(v128 + 1);
                  if ( v132 >= 4 )
                  {
                    v131 = __ROL4__(v131, 8);
                    v133 = v131;
                  }
                  else
                  {
                    v130 = __ROL4__(v130, 8);
                    v133 = v130;
                  }
                  *v128 = v133;
                  ++v132;
                  v128 = (_BYTE *)pcchLength;
                }
                while ( v132 < (int)v123 );
                v119 = pcchLength;
                v62 = (DirectUI *)v811;
                v797 = pcchLength;
                if ( v123 <= 4 )
                {
                  v120 = 0;
                  if ( v123 < 4 )
                  {
                    v122 = v122 >> (8 * (4 - v123)) << (8 * (4 - v123));
                    v119 = v797;
                  }
                }
                else
                {
                  v120 = v129 >> (8 * (8 - v123)) << (8 * (8 - v123));
                  v119 = pcchLength;
                }
              }
              v134 = (DirectUI *)(unsigned int)v817;
              pcchLength = (unsigned __int64)(unsigned int)v817 >> 3;
              if ( pcchLength )
              {
                v135 = (_BYTE *)(v119 + 7);
                v136 = pcchLength;
                v137 = v788;
                v138 = WORD2(lpMem);
                LODWORD(v825) = 19032;
                LODWORD(v798) = WORD1(lpMem);
                LODWORD(v817) = HIDWORD(lpMem) ^ 0xB1B54A58;
                v139 = (unsigned __int8 *)v121 + 2;
                v140 = HIDWORD(lpMem) ^ 0xB1B54A58;
                LODWORD(v803) = HIWORD(lpMem);
                v141 = v799;
                do
                {
                  v142 = v139[1] | ((*v139 | ((*(v139 - 1) | (*(v139 - 2) << 8)) << 8)) << 8);
                  v143 = v139[5] | ((v139[4] | ((v139[3] | (v139[2] << 8)) << 8)) << 8);
                  pcchLength = (size_t)(v139 + 8);
                  v144 = v143 ^ v120;
                  v145 = v122 ^ v142 ^ (v144 - 19032);
                  v146 = __ROR4__(v145, 15);
                  v147 = HIDWORD(lpMem) ^ v145;
                  v148 = (__ROR4__(v147, 7) + WORD1(lpMem) * v146) ^ v144;
                  v149 = (v138 * __ROR4__(v148 - 1313519016, 9) - __ROR4__(v148, 10)) ^ v147;
                  v150 = (__ROL4__(v149, 5) + HIWORD(lpMem) * __ROL4__(v138 ^ v149, 4)) ^ v148;
                  v151 = (HIDWORD(lpMem) - (v150 ^ 0xB1B54A58)) ^ v149;
                  v152 = (WORD1(lpMem) * (v151 - 19032) - (v151 >> 6)) ^ v150;
                  v153 = (19032 * (v138 ^ __ROR4__(v152, 15))) ^ v151;
                  v154 = (v138 * (HIWORD(lpMem) + __ROR4__(~v153, 3))) ^ v152;
                  v155 = (v154 - HIDWORD(lpMem) - 19032) ^ v153;
                  v156 = ((_DWORD)v798 * ((unsigned int)v803 ^ v155)) ^ __ROR4__(v155, 10) ^ v154;
                  v157 = __ROR4__(v156, 3) ^ (v138 * __ROL4__(v156 ^ 0x4A58, 6)) ^ v155;
                  v158 = (19032 * (__ROR4__(v157, 15) - HIWORD(lpMem))) ^ v156;
                  v159 = (v158 >> 15) ^ (19032 * __ROL4__(v158 - v138, 3)) ^ (v158 >> 1) ^ (19032
                                                                                          * (HIWORD(lpMem) ^ v158)) ^ v157;
                  v160 = (WORD1(lpMem) * (v159 - v138) - (v159 >> 13)) ^ v158;
                  v161 = __ROR4__(v160, 11) ^ (v138 * __ROR4__(-1313519016 - v160, 9)) ^ v159;
                  v162 = (v161 - HIWORD(lpMem) + 1313519016) ^ v160;
                  v163 = (19032 * ((unsigned int)v798 ^ v162) - __ROR4__(v162, 7)) ^ v161;
                  v164 = (WORD1(lpMem) * __ROL4__(HIWORD(lpMem) ^ v163, 4) - __ROR4__(v163, 16)) ^ v162;
                  v165 = (__ROR4__(v164, 4) + v138 * __ROR4__(-1313519016 - v164, 10)) ^ v163;
                  v166 = __ROR4__(v165, 9) ^ (HIWORD(lpMem) * __ROR4__(v165 + 1313519016, 4)) ^ v164;
                  v167 = (19032 * __ROL4__(v166 ^ HIDWORD(lpMem), 8) - __ROL4__(v166, 2)) ^ v165;
                  v168 = (WORD1(lpMem) * __ROR4__(HIDWORD(lpMem) - v167, 11) - __ROR4__(v167, 12)) ^ v166;
                  v169 = (v168 >> 8) ^ (v138 * (v168 ^ WORD1(lpMem))) ^ v167;
                  v139 = (unsigned __int8 *)pcchLength;
                  v170 = v169 ^ v140 ^ v168;
                  v171 = v141 ^ v169;
                  *(v135 - 4) = v171;
                  v172 = v137 ^ v170;
                  *v135 = v172;
                  v141 = v142;
                  v173 = __ROR4__(v171, 8);
                  v137 = v143;
                  *(v135 - 5) = v173;
                  v135 += 8;
                  v174 = __ROR4__(v172, 8);
                  *(v135 - 9) = v174;
                  v175 = __ROR4__(v173, 8);
                  *(v135 - 14) = v175;
                  v176 = __ROR4__(v174, 8);
                  *(v135 - 10) = v176;
                  v177 = __ROR4__(v175, 8);
                  v178 = __ROR4__(v176, 8);
                  *(v135 - 15) = v177;
                  *(v135 - 11) = v178;
                  v120 = __ROR4__(v178, 8);
                  v122 = __ROR4__(v177, 8);
                  --v136;
                }
                while ( v136 );
                v117 = v802;
                v22 = v801;
                v5 = v800;
                v48 = v856;
                v62 = (DirectUI *)v811;
                v134 = v809;
              }
              LODWORD(v798) = dwBytes;
              *(_QWORD *)((char *)v134 + (_QWORD)v804) = v117;
              v852 = 160LL;
              v179 = GetProcessHeap();
              v180 = HeapAlloc(v179, 8u, 0x30uLL);
              v856 = v180;
              if ( !v180 )
              {
                v181 = -1073741801;
LABEL_209:
                v182 = 0LL;
LABEL_210:
                v811 = (unsigned __int64)v62;
                v793 = v182;
                v183 = GetProcessHeap();
                HeapFree(v183, 0, v804);
                v184 = v791;
                if ( v791 )
                {
                  pcchLength = *((_QWORD *)v791 + 1);
                  if ( pcchLength )
                  {
                    v185 = GetProcessHeap();
                    HeapFree(v185, 0, (LPVOID)pcchLength);
                    v184 = v791;
                    *((_QWORD *)v791 + 1) = 0LL;
                  }
                  pcchLength = v184[3];
                  if ( pcchLength )
                  {
                    v186 = GetProcessHeap();
                    HeapFree(v186, 0, (LPVOID)pcchLength);
                    v184 = v791;
                    *((_QWORD *)v791 + 3) = 0LL;
                  }
                  pcchLength = v184[5];
                  if ( pcchLength )
                  {
                    v187 = GetProcessHeap();
                    HeapFree(v187, 0, (LPVOID)pcchLength);
                    *((_QWORD *)v791 + 5) = 0LL;
                  }
                  v188 = GetProcessHeap();
                  HeapFree(v188, 0, v791);
                  v189 = (int *)v793;
                  v811 = (unsigned __int64)v62;
                }
                else
                {
                  v189 = (int *)v793;
                }
                v21 = v181 | 0x10000000;
                v825 = v62;
                v787 = v21;
                LODWORD(v817) = dwBytes;
                v800 = v189;
                if ( v21 < 0 )
                  goto LABEL_279;
                v208 = *v189;
                v797 = (size_t)v189;
                LODWORD(dwBytes) = 4;
                v211 = RtlUIntAdd(4u, v208, (unsigned int *)&dwBytes);
                if ( v211 >= 0 )
                {
                  v211 = RtlUIntAdd(dwBytes, v209, (unsigned int *)&dwBytes);
                  if ( v211 >= 0 )
                  {
                    v211 = RtlUIntAdd(dwBytes, *(_DWORD *)(v212 + 16), (unsigned int *)&dwBytes);
                    if ( v211 >= 0 )
                    {
                      v211 = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes);
                      if ( v211 >= 0 )
                      {
                        v211 = RtlUIntAdd(dwBytes, *(_DWORD *)(v213 + 32), (unsigned int *)&dwBytes);
                        if ( v211 >= 0 )
                        {
                          LODWORD(v798) = dwBytes;
                          v214 = dwBytes;
                          v215 = GetProcessHeap();
                          v216 = HeapAlloc(v215, 8u, v214);
                          v804 = v216;
                          if ( !v216 )
                          {
LABEL_278:
                            v62 = (DirectUI *)v811;
                            v21 = -805306345;
                            v787 = -805306345;
                            goto LABEL_279;
                          }
                          v856 = v216;
                          *v216 = *(_DWORD *)v797;
                          v217 = RtlULongLongAdd((unsigned __int64)v216, 4LL, (unsigned __int64 *)&v856);
                          v62 = v825;
                          v211 = v217;
                          v803 = v219;
                          v793 = v218;
                          LODWORD(dwBytes) = v817;
                          v811 = (unsigned __int64)v825;
                          if ( v217 < 0 )
                            goto LABEL_248;
                          memcpy_0(v856, v218[1], *(unsigned int *)v218);
                          v211 = RtlULongLongAdd(
                                   (unsigned __int64)v856,
                                   *(unsigned int *)v797,
                                   (unsigned __int64 *)&v856);
                          v803 = v804;
                          v793 = v220;
                          LODWORD(dwBytes) = v817;
                          v811 = (unsigned __int64)v62;
                          if ( v211 < 0 )
                            goto LABEL_248;
                          v221 = v856;
                          *(_DWORD *)v856 = v220[4];
                          v211 = RtlULongLongAdd((unsigned __int64)v221, 4LL, (unsigned __int64 *)&v856);
                          v803 = v223;
                          v793 = (LPVOID)v222;
                          LODWORD(dwBytes) = v817;
                          v811 = (unsigned __int64)v62;
                          if ( v211 < 0 )
                            goto LABEL_248;
                          memcpy_0(v856, *(const void **)(v222 + 24), *(unsigned int *)(v222 + 16));
                          v211 = RtlULongLongAdd(
                                   (unsigned __int64)v856,
                                   *(unsigned int *)(v797 + 16),
                                   (unsigned __int64 *)&v856);
                          v803 = v804;
                          v793 = v224;
                          LODWORD(dwBytes) = v817;
                          v811 = (unsigned __int64)v62;
                          if ( v211 < 0 )
                            goto LABEL_248;
                          v225 = v856;
                          *(_DWORD *)v856 = v224[8];
                          v211 = RtlULongLongAdd((unsigned __int64)v225, 4LL, (unsigned __int64 *)&v856);
                          v803 = v227;
                          v793 = (LPVOID)v226;
                          LODWORD(dwBytes) = v817;
                          v811 = (unsigned __int64)v62;
                          if ( v211 < 0
                            || (memcpy_0(v856, *(const void **)(v226 + 40), *(unsigned int *)(v226 + 32)),
                                v211 = RtlULongLongAdd(
                                         (unsigned __int64)v856,
                                         *(unsigned int *)(v797 + 32),
                                         (unsigned __int64 *)&v856),
                                v210 = v817,
                                v803 = v804,
                                v793 = v800,
                                LODWORD(dwBytes) = v817,
                                v811 = (unsigned __int64)v62,
                                v211 < 0) )
                          {
LABEL_248:
                            v228 = GetProcessHeap();
                            HeapFree(v228, 0, v803);
                            v210 = dwBytes;
                          }
                          else
                          {
                            v795 = v804;
                            LODWORD(v824) = (_DWORD)v798;
                            v793 = v800;
                            v811 = (unsigned __int64)v62;
                          }
                        }
                      }
                    }
                  }
                }
                v21 = v211 | 0x10000000;
                v787 = v21;
                if ( v21 < 0 )
                  goto LABEL_279;
                v833 = 8;
                v229 = RtlUIntAdd(8u, v210, &v833);
                v21 = v229 | 0x10000000;
                v787 = v229 | 0x10000000;
                if ( v229 < 0 )
                  goto LABEL_279;
                v233 = (v833 + 7) & 0xFFFFFFF8;
                if ( v233 < v833 )
                {
                  v21 = -1073741675;
LABEL_386:
                  v787 = v21;
                  goto LABEL_279;
                }
                v838 = (v833 + 7) & 0xFFFFFFF8;
                v795 = v232;
                v793 = v231;
                v787 = RtlUIntAdd(v233, v230, &v838);
                v21 = v787;
                if ( v787 < 0 )
                  goto LABEL_279;
                v793 = v234;
                v795 = v235;
                if ( !Src || (v793 = v234, v795 = v235, (unsigned int)Size <= 1) )
                {
LABEL_256:
                  v21 = -1073741811;
                  goto LABEL_386;
                }
                v236 = Src;
                v791 = Src;
                v811 = (unsigned __int64)v62;
                do
                {
                  LODWORD(v803) = *v236;
                  v787 = RtlULongLongAdd((unsigned __int64)v236, 4LL, (unsigned __int64 *)&v791);
                  v21 = v787;
                  if ( v787 < 0 )
                    goto LABEL_279;
                  v787 = RtlULongLongAdd((unsigned __int64)v791, (unsigned int)v803, (unsigned __int64 *)&v791);
                  v21 = v787;
                  if ( v787 < 0 )
                    goto LABEL_279;
                  v236 = v791;
                }
                while ( v237 == -1 );
                LODWORD(v825) = *(_DWORD *)v791;
                v787 = RtlULongLongAdd((unsigned __int64)v791, 4LL, (unsigned __int64 *)&v791);
                v21 = v787;
                if ( v787 < 0 )
                  goto LABEL_279;
                if ( !Src || (unsigned int)Size <= 2 )
                  goto LABEL_256;
                v238 = Src;
                v791 = Src;
                do
                {
                  LODWORD(v803) = *v238;
                  v787 = RtlULongLongAdd((unsigned __int64)v238, 4LL, (unsigned __int64 *)&v791);
                  v21 = v787;
                  if ( v787 < 0 )
                    goto LABEL_279;
                  v787 = RtlULongLongAdd((unsigned __int64)v791, (unsigned int)v803, (unsigned __int64 *)&v791);
                  v21 = v787;
                  if ( v787 < 0 )
                    goto LABEL_279;
                  v238 = v791;
                }
                while ( (unsigned int)(v239 + 1) < 2 );
                v787 = RtlULongLongAdd((unsigned __int64)v791, 4LL, (unsigned __int64 *)&v791);
                v21 = v787;
                if ( v787 < 0 )
                  goto LABEL_279;
                LODWORD(dwBytes) = 4;
                v787 = RtlUIntAdd(4u, v838, (unsigned int *)&dwBytes);
                v21 = v787;
                if ( v787 < 0 )
                  goto LABEL_279;
                v787 = RtlUIntAdd(dwBytes, v240, (unsigned int *)&dwBytes);
                v21 = v787;
                if ( v787 < 0 )
                  goto LABEL_279;
                v787 = RtlUIntAdd(dwBytes, (int)v825, (unsigned int *)&dwBytes);
                v21 = v787;
                if ( v787 < 0 )
                  goto LABEL_279;
                v787 = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes);
                v21 = v787;
                if ( v787 < 0 )
                  goto LABEL_279;
                v787 = RtlUIntAdd(dwBytes, v241, (unsigned int *)&dwBytes);
                v21 = v787;
                if ( v787 < 0 )
                  goto LABEL_279;
                v244 = dwBytes;
                LODWORD(v810) = dwBytes;
                if ( (unsigned int)dwBytes > 0x400000 )
                {
                  v21 = -2147418113;
                  goto LABEL_386;
                }
                lpMem = v243;
                v797 = (size_t)v62;
                v801 = v48;
                v800 = v22;
                v856 = v5;
                v791 = v242;
                v245 = GetProcessHeap();
                v246 = HeapAlloc(v245, 8u, v244);
                if ( !v246 )
                  goto LABEL_278;
                v264 = v246;
                v796 = v246;
                v265 = lpMem;
                if ( !lpMem )
                {
                  v62 = (DirectUI *)v797;
                  v21 = -2147024809;
                  v796 = v264;
                  v793 = v791;
LABEL_350:
                  v787 = v21;
                  v795 = v265;
                  goto LABEL_279;
                }
                v844[0] = lpMem;
                v845 = v824;
                v844[1] = v264;
                v846 = v244;
                v847 = 0;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                  && (v270 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                {
                  v271 = ((__int64 (__fastcall *)(__int64, _QWORD *))v270)(134LL, v844);
                  v267 = v810;
                  v21 = v271 | 0x10000000;
                  v787 = v271 | 0x10000000;
                  if ( v271 >= 0 )
                  {
                    v267 = v846;
                    v272 = v48;
                    v273 = lpMem;
                    v274 = v22;
                    v275 = v797;
                    v276 = v5;
                    v268 = v791;
                    goto LABEL_323;
                  }
                }
                else
                {
                  v266 = GetLastError();
                  v21 = v266;
                  if ( v266 > 0 )
                    v21 = (unsigned __int16)v266 | 0x80070000;
                  v267 = v810;
                  if ( v21 >= 0 )
                    v21 = -2147467259;
                  v787 = v21;
                }
                v268 = v791;
                v793 = v791;
                if ( v21 == -805306333 )
                {
                  v21 = -2147024774;
                  v62 = (DirectUI *)v797;
                  v269 = lpMem;
LABEL_318:
                  v787 = v21;
                  v795 = v269;
                  goto LABEL_279;
                }
                v275 = v797;
                v276 = v5;
                v273 = lpMem;
                v62 = (DirectUI *)v797;
                v795 = lpMem;
                v274 = v22;
                v272 = v48;
                if ( v21 < 0 )
                  goto LABEL_279;
LABEL_323:
                v789 = 0LL;
                v48 = v272;
                if ( v267 < 4 )
                {
                  v21 = -805306306;
                  v5 = v276;
                  v793 = v268;
                  v62 = (DirectUI *)v275;
LABEL_325:
                  v22 = v800;
LABEL_326:
                  v787 = v21;
                  v795 = v273;
                  goto LABEL_279;
                }
                v22 = v274;
                v277 = *(unsigned int *)v796;
                v804 = (char *)v796 + 4;
                v62 = (DirectUI *)v275;
                LODWORD(v825) = v277;
                if ( (char *)v796 + 4 < v796 )
                {
                  v21 = -805306219;
                  v793 = v791;
                  v5 = v276;
                  goto LABEL_326;
                }
                v278 = v791;
                v5 = v856;
                v269 = v273;
                v795 = v273;
                v793 = v791;
                if ( v267 - 4 < (unsigned int)v277 )
                {
                  v21 = -805306306;
LABEL_330:
                  v48 = v801;
                  v793 = v791;
                  goto LABEL_325;
                }
                pcchLength = v277;
                dwBytes = (SIZE_T)v804 + v277;
                if ( (char *)v804 + v277 < v804 )
                {
                  v21 = -805306219;
                  goto LABEL_330;
                }
                if ( (unsigned int)v277 < 0xFFFFFFFC )
                {
                  if ( v267 - ((_DWORD)v277 + 4) < 4 )
                  {
LABEL_334:
                    v21 = -805306306;
                    goto LABEL_386;
                  }
                  v795 = v273;
                  v793 = v791;
                  v279 = *(unsigned int *)dwBytes;
                  v280 = dwBytes + 4;
                  v799 = *(_DWORD *)dwBytes;
                  if ( dwBytes + 4 < dwBytes )
                    goto LABEL_458;
                  LODWORD(v798) = v277 + 8;
                  if ( (int)v277 + 8 >= (unsigned int)(v277 + 4) )
                  {
                    if ( v267 - (unsigned int)v798 < (unsigned int)v279 )
                      goto LABEL_334;
                    v812 = v279;
                    v795 = v269;
                    v793 = v791;
                    if ( v280 + (unsigned int)v279 < v280 )
                      goto LABEL_458;
                    v281 = (_DWORD)v798 + v279;
                    LODWORD(v803) = v281;
                    if ( v281 >= (unsigned int)v798 )
                    {
                      if ( v267 - v281 < 4 )
                        goto LABEL_334;
                      v282 = v280 + v812;
                      v795 = v269;
                      v793 = v791;
                      v283 = *(_DWORD *)(v280 + v812);
                      LODWORD(v824) = v283;
                      v791 = (LPVOID)(v282 + 4);
                      if ( v282 + 4 >= v282 )
                      {
                        LODWORD(v798) = (_DWORD)v803 + 4;
                        if ( (int)v803 + 4 >= (unsigned int)v803 )
                        {
                          v810 = (SIZE_T)v278;
                          v273 = v269;
                          v809 = (DirectUI *)v269;
                          v797 = (size_t)v796;
                          if ( v267 - (unsigned int)v798 < v283 )
                            goto LABEL_334;
                          LODWORD(v803) = v283 + (_DWORD)v798;
                          if ( v283 + (unsigned int)v798 >= (unsigned int)v798 )
                          {
                            v793 = (LPVOID)v810;
                            v796 = (LPVOID)v797;
                            v795 = v269;
                            v811 = (unsigned __int64)v62;
                            v856 = v48;
                            v801 = v22;
                            v800 = v5;
                            if ( v267 != (_DWORD)v803 )
                            {
                              v796 = (LPVOID)v797;
                              v21 = -805306306;
                              v793 = (LPVOID)v810;
                              goto LABEL_326;
                            }
                            if ( (unsigned int)v277 + v283 + v799 + 12LL != v267 )
                            {
                              v21 = -805306306;
LABEL_349:
                              v796 = (LPVOID)v797;
                              v793 = (LPVOID)v810;
                              v265 = v809;
                              goto LABEL_350;
                            }
                            v284 = GetProcessHeap();
                            v285 = HeapAlloc(v284, 8u, 0x30uLL);
                            lpMem = v285;
                            if ( !v285 )
                            {
                              v21 = -805306345;
                              goto LABEL_349;
                            }
                            v286 = 0;
                            if ( v804 )
                            {
                              *v285 = (_DWORD)v825;
                              v287 = GetProcessHeap();
                              v288 = HeapAlloc(v287, 8u, pcchLength);
                              if ( !v288 )
                                goto LABEL_363;
                              *((_QWORD *)lpMem + 1) = v288;
                              memcpy_0(v288, v804, pcchLength);
                              v285 = lpMem;
                              v289 = v791;
                            }
                            else
                            {
                              v289 = v791;
                              *v285 = 0;
                              v791 = v289;
                              *((_QWORD *)v285 + 1) = 0LL;
                            }
                            v811 = (unsigned __int64)v62;
                            v856 = v48;
                            v801 = v22;
                            v800 = v5;
                            lpMem = v285;
                            if ( dwBytes == -4LL )
                            {
                              v293 = v793;
                              v294 = v795;
                              v292 = v796;
                              v285[4] = 0;
                              *((_QWORD *)v285 + 3) = 0LL;
LABEL_361:
                              if ( v289 )
                              {
                                v295 = (unsigned int)v824;
                                v285[8] = v824;
                                v296 = v295;
                                pcchLength = v295;
                                v297 = GetProcessHeap();
                                v298 = HeapAlloc(v297, 8u, v296);
                                if ( !v298 )
                                  goto LABEL_363;
                                *((_QWORD *)lpMem + 5) = v298;
                                v286 = 0;
                                memcpy_0(v298, v791, pcchLength);
                                v292 = v796;
                                v293 = v793;
                                v294 = v795;
                                v285 = lpMem;
                                v800 = v5;
                                v801 = v22;
                                v856 = v48;
                                v811 = (unsigned __int64)v62;
                              }
                              else
                              {
                                v285[8] = 0;
                                *((_QWORD *)v285 + 5) = 0LL;
                              }
                              v789 = v285;
                              goto LABEL_373;
                            }
                            v285[4] = v799;
                            v290 = GetProcessHeap();
                            v291 = HeapAlloc(v290, 8u, v812);
                            if ( v291 )
                            {
                              *((_QWORD *)lpMem + 3) = v291;
                              v286 = 0;
                              memcpy_0(v291, (const void *)(dwBytes + 4), v812);
                              v285 = lpMem;
                              v289 = v791;
                              v292 = v796;
                              v293 = v793;
                              v294 = v795;
                              v800 = v5;
                              v801 = v22;
                              v856 = v48;
                              v811 = (unsigned __int64)v62;
                              goto LABEL_361;
                            }
LABEL_363:
                            v286 = -1073741801;
                            v299 = lpMem;
                            pcchLength = *((_QWORD *)lpMem + 1);
                            if ( pcchLength )
                            {
                              v300 = GetProcessHeap();
                              HeapFree(v300, 0, (LPVOID)pcchLength);
                              v299 = lpMem;
                              *((_QWORD *)lpMem + 1) = 0LL;
                            }
                            pcchLength = v299[3];
                            if ( pcchLength )
                            {
                              v301 = GetProcessHeap();
                              HeapFree(v301, 0, (LPVOID)pcchLength);
                              v299 = lpMem;
                              *((_QWORD *)lpMem + 3) = 0LL;
                            }
                            pcchLength = v299[5];
                            if ( pcchLength )
                            {
                              v302 = GetProcessHeap();
                              HeapFree(v302, 0, (LPVOID)pcchLength);
                              *((_QWORD *)lpMem + 5) = 0LL;
                            }
                            v303 = GetProcessHeap();
                            HeapFree(v303, 0, lpMem);
                            v293 = v793;
                            v294 = v795;
                            v292 = v796;
                            v285 = 0LL;
LABEL_373:
                            v812 = (SIZE_T)v294;
                            v804 = v62;
                            v809 = (DirectUI *)v22;
                            v823 = (SIZE_T)v293;
                            v818 = (SIZE_T)v292;
                            v304 = 0LL;
                            LODWORD(v798) = v286;
                            if ( v286 < 0 )
                            {
                              v808 = 0LL;
                              v796 = v292;
                              v793 = v293;
                              v800 = v5;
                              v801 = v22;
                              v856 = v48;
                              v811 = (unsigned __int64)v62;
                              v795 = v294;
                              if ( v285 )
                              {
                                v305 = (void *)v789[1];
                                if ( v305 )
                                {
                                  v306 = GetProcessHeap();
                                  HeapFree(v306, 0, v305);
                                  v789[1] = 0LL;
                                }
                                v307 = (void *)v789[3];
                                if ( v307 )
                                {
                                  v308 = GetProcessHeap();
                                  HeapFree(v308, 0, v307);
                                  v789[3] = 0LL;
                                }
                                v309 = (void *)v789[5];
                                if ( v309 )
                                {
                                  v310 = GetProcessHeap();
                                  HeapFree(v310, 0, v309);
                                  v789[5] = 0LL;
                                }
                                v311 = GetProcessHeap();
                                HeapFree(v311, 0, v789);
                                v304 = 0LL;
                                v62 = (DirectUI *)v804;
                                v286 = (int)v798;
                                v796 = (LPVOID)v818;
                                v793 = (LPVOID)v823;
                                v808 = 0LL;
                                v22 = v809;
                                v795 = (LPVOID)v812;
                                v800 = v5;
                                v801 = v809;
                                v856 = v48;
                                v811 = (unsigned __int64)v804;
                              }
                            }
                            else
                            {
                              v304 = v285;
                              v808 = v285;
                            }
                            v21 = v286 | 0x10000000;
                            v787 = v21;
                            if ( v21 >= 0 )
                            {
                              if ( !v304 || (v818 = *((_QWORD *)v304 + 1)) == 0 || !*v304 )
                              {
                                v21 = -805306355;
                                goto LABEL_386;
                              }
                              v797 = *v304 - 8LL;
                              v312 = v797;
                              v314 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v797);
                              v809 = v314;
                              if ( !v314 )
                              {
LABEL_412:
                                v858 = 0LL;
                                v21 = -805306367;
                                goto LABEL_386;
                              }
                              v315 = v818;
                              v316 = v808;
                              v317 = (size_t)v314;
                              pcchLength = v312 & 7;
                              LOBYTE(v313) = 0;
                              v802 = 0;
                              v858 = (LPVOID)0x7F1137FAB69605ELL;
                              v791 = (LPVOID)v818;
                              v804 = v314;
                              if ( (v312 & 7) != 0 )
                              {
                                LODWORD(v817) = 0;
                                v318 = 0;
                                v319 = 0;
                                v320 = (unsigned __int8 *)v791;
                                LODWORD(v824) = 56;
                                do
                                {
                                  v321 = *v320++;
                                  LODWORD(v810) = v321;
                                  v322 = v824;
                                  if ( (unsigned int)v817 >= 4 )
                                  {
                                    LODWORD(v810) = (_DWORD)v810 << v824;
                                    v319 |= v810;
                                  }
                                  else
                                  {
                                    LODWORD(v810) = (_DWORD)v810 << (v824 - 32);
                                    v318 |= v810;
                                    v322 = v824;
                                  }
                                  LODWORD(v817) = v817 + 1;
                                  LODWORD(v824) = v322 - 8;
                                }
                                while ( (int)v817 < (int)pcchLength );
                                v323 = v318;
                                v790 = v319;
                                LODWORD(dwBytes) = v318;
                                v314 = v809;
                                v324 = v323 ^ 0x92F65A5;
                                v325 = v319 ^ 0x699A899C;
                                v791 = v320;
                                v313 = 0LL;
                                v326 = 0;
                                v327 = v324;
                                v328 = pcchLength;
                                LODWORD(v803) = 0;
                                v329 = v809;
                                LODWORD(v810) = v325;
                                v800 = v5;
                                v801 = v22;
                                v856 = v48;
                                v811 = (unsigned __int64)v62;
                                do
                                {
                                  pcchLength = (size_t)(v329 + 1);
                                  if ( v326 >= 4 )
                                  {
                                    v325 = __ROL4__(v325, 8);
                                    v330 = v325;
                                  }
                                  else
                                  {
                                    v327 = __ROL4__(v327, 8);
                                    v330 = v327;
                                  }
                                  *v329 = v330;
                                  ++v326;
                                  v329 = (_BYTE *)pcchLength;
                                }
                                while ( v326 < (int)v328 );
                                v317 = pcchLength;
                                v316 = v808;
                                v804 = (LPVOID)pcchLength;
                                if ( v328 > 4 )
                                {
                                  v317 = (size_t)v804;
                                  LODWORD(v810) = (unsigned int)v810 >> (8 * (8 - v328)) << (8 * (8 - v328));
LABEL_403:
                                  v315 = (SIZE_T)v791;
                                  goto LABEL_404;
                                }
                                LODWORD(v810) = 0;
                                if ( v328 >= 4 )
                                  goto LABEL_403;
                                v315 = (SIZE_T)v791;
                                v324 = v324 >> (8 * (4 - v328)) << (8 * (4 - v328));
                                v317 = (size_t)v804;
                              }
                              else
                              {
                                v324 = 0;
                                LODWORD(dwBytes) = 0;
                                v790 = -1;
                                LODWORD(v810) = 0;
                              }
LABEL_404:
                              pcchLength = v797 >> 3;
                              if ( v797 >> 3 )
                              {
                                v331 = HIDWORD(v858);
                                v332 = (_BYTE *)(v317 + 7);
                                v333 = v810;
                                v334 = (unsigned __int8 *)(v315 + 2);
                                LODWORD(v313) = dwBytes;
                                v335 = v790;
                                v336 = pcchLength;
                                v799 = WORD2(v858);
                                LODWORD(v803) = WORD1(v858);
                                LODWORD(v817) = 24670;
                                do
                                {
                                  v337 = *(v334 - 1) | (*(v334 - 2) << 8);
                                  v338 = v334[2] << 8;
                                  v339 = *v334;
                                  v334 += 8;
                                  v340 = *(v334 - 7) | ((v339 | (v337 << 8)) << 8);
                                  v341 = v340 ^ v324;
                                  v342 = *(v334 - 3) | ((*(v334 - 4) | ((*(v334 - 5) | v338) << 8)) << 8);
                                  v343 = v331 ^ v341 ^ v342 ^ v333 ^ 0xAB69605E;
                                  v344 = (__ROL4__(v343, 10) + v799 * __ROL4__(v343 + 1419157410, 5)) ^ v341;
                                  v345 = (WORD1(v858) * __ROR4__(v344 + v331, 9) - __ROL4__(v344, 2)) ^ v343;
                                  v346 = (v817 * (v345 - v799) - (v345 >> 13)) ^ v344;
                                  v347 = (HIWORD(v858) * __ROL4__(WORD1(v858) ^ v346, 6) - __ROL4__(v346, 2)) ^ v345;
                                  v348 = (v331 - (v347 ^ 0xAB69605E)) ^ v346;
                                  v349 = ((_DWORD)v803 * (v799 ^ v348)) ^ __ROR4__(v348, 6) ^ v347;
                                  v350 = (__ROL4__(v349, 2) + v817 * __ROR4__(v349 + v331, 15)) ^ v348;
                                  v351 = (HIWORD(v858) * __ROR4__(v350 + 1419157410, 14) - __ROL4__(v350, 8)) ^ v349;
                                  v352 = __ROR4__(v351, 10) ^ (v799 * __ROR4__(v351 ^ 0xAB69605E, 12)) ^ v350;
                                  v353 = (v352 >> 10) ^ (WORD1(v858) * (HIWORD(v858) ^ v352)) ^ v351;
                                  v354 = (HIWORD(v858) * (v817 + __ROR4__(~v353, 5))) ^ v352;
                                  v355 = v353 ^ (v354 - HIWORD(v858)) ^ 0xAB69605E;
                                  v356 = ((v355 >> 2) + v799 * __ROL4__(HIWORD(v858) ^ v355, 2)) ^ v354;
                                  v357 = (__ROL4__(v356, 7) + WORD1(v858) * __ROR4__(v356 - v331, 6)) ^ v355;
                                  v358 = (v817 * (v799 ^ v357) + __ROR4__(v357, 9)) ^ v356;
                                  v359 = (__ROL4__(v358, 7) + HIWORD(v858) * __ROL4__(WORD1(v858) ^ v358, 5)) ^ v357;
                                  v360 = v331 ^ v359 ^ v358 ^ 0xAB69605E;
                                  v361 = (v799 * (__ROR4__(v360, 3) - WORD1(v858))) ^ v359;
                                  v362 = (v817 * __ROR4__(v361 - v331, 1) - __ROR4__(v361, 6)) ^ v360;
                                  v363 = (__ROL4__(v362, 14) + HIWORD(v858) * __ROL4__(v362 - 1419157410, 3)) ^ v361;
                                  v364 = (v799 * __ROL4__(v363 - 1419157410, 15) - __ROR4__(v363, 14)) ^ v362;
                                  v365 = (v364 >> 3) ^ (WORD1(v858) * (v364 ^ v817)) ^ v363;
                                  v366 = v335 ^ v365;
                                  v335 = v342;
                                  v367 = (unsigned int)v313 ^ __ROL4__(v365, 2) ^ (v817 * __ROL4__(v331 ^ v365, 4));
                                  v313 = (void *)v340;
                                  v368 = v367 ^ v364;
                                  *(v332 - 4) = v368;
                                  *v332 = v366;
                                  v332 += 8;
                                  v369 = __ROR4__(v368, 8);
                                  *(v332 - 13) = v369;
                                  v370 = __ROR4__(v366, 8);
                                  *(v332 - 9) = v370;
                                  v371 = __ROR4__(v369, 8);
                                  *(v332 - 14) = v371;
                                  v372 = __ROR4__(v370, 8);
                                  *(v332 - 10) = v372;
                                  v373 = __ROR4__(v371, 8);
                                  v374 = __ROR4__(v372, 8);
                                  *(v332 - 15) = v373;
                                  *(v332 - 11) = v374;
                                  v333 = __ROR4__(v374, 8);
                                  v324 = __ROR4__(v373, 8);
                                  --v336;
                                }
                                while ( v336 );
                                LOBYTE(v313) = v802;
                                v22 = v801;
                                v5 = v800;
                                v48 = v856;
                                v62 = (DirectUI *)v811;
                                v316 = v808;
                                v314 = v809;
                              }
                              for ( k = 0LL; k < v797; ++k )
                                LOBYTE(v313) = *((_BYTE *)v314 + k) ^ (unsigned __int8)v313;
                              v801 = v795;
                              v791 = v793;
                              v800 = v62;
                              v824 = (SIZE_T)v796;
                              v808 = v316;
                              if ( (unsigned __int8)v313 != *(_QWORD *)(v797 + v818) )
                              {
                                DirectUI::HFree(v314, v313);
                                goto LABEL_412;
                              }
                              v798 = v314;
                              LODWORD(dwBytes) = 0;
                              if ( (unsigned int)v797 < 4 )
                              {
                                v376 = -1073741762;
                                v793 = v791;
                                v795 = v801;
                                v858 = v314;
                                v808 = v316;
LABEL_457:
                                v21 = v376 | 0x10000000;
                                goto LABEL_386;
                              }
                              LODWORD(v825) = *(_DWORD *)v314;
                              v376 = RtlULongLongAdd((unsigned __int64)v314, 4LL, (unsigned __int64 *)&v798);
                              v793 = v791;
                              v858 = v377;
                              v808 = v378;
                              v796 = (LPVOID)v824;
                              v795 = v801;
                              if ( v376 < 0 )
                                goto LABEL_457;
                              v376 = RtlUIntAdd(0, 4, (unsigned int *)&dwBytes);
                              v795 = v801;
                              v858 = v380;
                              v808 = v379;
                              v796 = v381;
                              v793 = v791;
                              if ( v376 < 0 )
                                goto LABEL_457;
                              if ( (unsigned int)(v797 - dwBytes) < 4 )
                              {
                                v796 = v381;
                                v793 = v791;
LABEL_422:
                                v376 = -1073741762;
                                v795 = v801;
                                v808 = v379;
                                v858 = v380;
                                goto LABEL_457;
                              }
                              LODWORD(v810) = *(_DWORD *)v798;
                              v376 = RtlULongLongAdd((unsigned __int64)v798, 4LL, (unsigned __int64 *)&v798);
                              v858 = v382;
                              v793 = v791;
                              v795 = v801;
                              v808 = v383;
                              v796 = v384;
                              if ( v376 < 0 )
                                goto LABEL_457;
                              v376 = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes);
                              v795 = v801;
                              v858 = v380;
                              v808 = v379;
                              v796 = v385;
                              v793 = v791;
                              if ( v376 < 0 )
                                goto LABEL_457;
                              if ( (int)v797 - (int)dwBytes < (unsigned int)v810 )
                              {
                                v796 = v385;
                                v793 = v791;
LABEL_427:
                                v62 = (DirectUI *)v800;
                                goto LABEL_422;
                              }
                              v376 = RtlUIntAdd(dwBytes, v810, (unsigned int *)&dwBytes);
                              v62 = (DirectUI *)v800;
                              v795 = v801;
                              v858 = v380;
                              v808 = v379;
                              v796 = v386;
                              v793 = v791;
                              if ( v376 < 0 )
                                goto LABEL_457;
                              if ( &v380[(unsigned int)v797] < (char *)v798 + (unsigned int)v810
                                || (unsigned int)v797 + v380 - (_BYTE *)v798 - (unsigned __int64)(unsigned int)v810 >= 8 )
                              {
                                v796 = (LPVOID)v824;
                                v793 = v791;
                                goto LABEL_427;
                              }
                              v62 = (DirectUI *)v800;
                              v376 = 0;
                              v796 = (LPVOID)v824;
                              v795 = v801;
                              dwBytes = 0LL;
                              v799 = 0;
                              v858 = v380;
                              v808 = v379;
                              v793 = v791;
                              v811 = (unsigned __int64)v800;
                              if ( v798 )
                              {
                                v797 = (size_t)v798;
                                v376 = RtlULongLongAdd((unsigned __int64)v798, (unsigned int)v810, &v817);
                                v811 = (unsigned __int64)v800;
                                v795 = v801;
                                v858 = v388;
                                v808 = v387;
                                v796 = (LPVOID)v824;
                                v793 = v791;
                                if ( v376 < 0 )
                                {
LABEL_456:
                                  v62 = (DirectUI *)v811;
                                  goto LABEL_457;
                                }
                                v62 = (DirectUI *)v800;
                                v795 = v801;
                                v858 = v388;
                                v808 = v387;
                                v796 = (LPVOID)v824;
                                v793 = v791;
                                v811 = (unsigned __int64)v800;
                                if ( v797 < v817 )
                                {
                                  v389 = v387;
                                  v858 = v388;
                                  v390 = v824;
                                  v796 = (LPVOID)v824;
                                  v391 = v791;
                                  v392 = v797;
                                  v795 = v801;
                                  v808 = v389;
                                  v793 = v791;
                                  v811 = (unsigned __int64)v800;
                                  while ( 1 )
                                  {
                                    v812 = (SIZE_T)v389;
                                    v800 = (void *)v390;
                                    v818 = (SIZE_T)v62;
                                    v791 = v858;
                                    v801 = v391;
                                    v376 = RtlULongLongAdd(v392, 4LL, (unsigned __int64 *)&v809);
                                    if ( v376 < 0 )
                                      goto LABEL_456;
                                    if ( (unsigned __int64)v809 > v817 )
                                      goto LABEL_443;
                                    v376 = RtlUIntAdd(4u, *v393, (unsigned int *)&v803);
                                    if ( v376 < 0 )
                                      goto LABEL_457;
                                    v376 = RtlULongLongAdd(v797, (unsigned int)v803, &v823);
                                    v808 = v395;
                                    v390 = (SIZE_T)v800;
                                    v793 = v396;
                                    v858 = v791;
                                    v796 = v800;
                                    v811 = v818;
                                    v795 = v394;
                                    if ( v376 < 0 )
                                      goto LABEL_456;
                                    v392 = v823;
                                    v62 = (DirectUI *)v818;
                                    v397 = v817;
                                    v797 = v823;
                                    v795 = v394;
                                    v858 = v791;
                                    if ( v823 > v817 )
                                    {
                                      v376 = -1073741811;
                                      v796 = v800;
                                      v793 = v801;
                                      v808 = (LPVOID)v812;
                                      goto LABEL_457;
                                    }
                                    ++v799;
                                    v389 = (void *)v812;
                                    v391 = v801;
                                    v808 = (LPVOID)v812;
                                    v796 = v800;
                                    v793 = v801;
                                    v811 = v818;
                                    if ( v823 >= v817 )
                                    {
                                      v858 = v791;
                                      v796 = v800;
                                      v808 = (LPVOID)v812;
                                      v793 = v801;
                                      v811 = v818;
                                      v795 = v394;
                                      goto LABEL_445;
                                    }
                                  }
                                }
                                v392 = v797;
                                v397 = v817;
LABEL_445:
                                if ( v392 != v397 )
                                {
LABEL_443:
                                  v376 = -1073741811;
                                  goto LABEL_457;
                                }
                              }
                              v398 = v810;
                              if ( (_DWORD)v810 )
                              {
                                v399 = GetProcessHeap();
                                v376 = 0;
                                dwBytes = (SIZE_T)HeapAlloc(v399, 8u, (unsigned int)v810);
                                v400 = (void *)dwBytes;
                                if ( !dwBytes )
                                {
                                  v376 = -1073741801;
                                  goto LABEL_457;
                                }
                                v398 = v810;
                              }
                              else
                              {
                                v400 = (void *)dwBytes;
                              }
                              if ( v798 )
                                memcpy_0(v400, v798, v398);
                              v830[1] = (LPVOID)dwBytes;
                              LODWORD(v830[0]) = v799;
                              v62 = (DirectUI *)v811;
                              if ( (_DWORD)v825 != v799 )
                                v376 = -1073741762;
                              goto LABEL_457;
                            }
LABEL_279:
                            if ( !v62 )
                              goto LABEL_281;
                            goto LABEL_280;
                          }
                        }
                        goto LABEL_459;
                      }
LABEL_458:
                      v21 = -805306219;
                      goto LABEL_386;
                    }
                  }
                }
LABEL_459:
                v21 = -805306219;
                v793 = v278;
                goto LABEL_318;
              }
              v190 = (int)v798;
              *v180 = v812;
              LODWORD(dwBytes) = v190;
              v191 = GetProcessHeap();
              v192 = HeapAlloc(v191, 8u, (unsigned int)v812);
              if ( v192 )
              {
                v194 = v856;
                *((_QWORD *)v856 + 1) = v192;
                v195 = (void *)v194[1];
                v856 = v194;
                memcpy_0(v195, v804, (unsigned int)v812);
                LODWORD(v798) = v190;
                v196 = v856;
                v801 = v62;
                *((_DWORD *)v856 + 4) = 160;
                v197 = GetProcessHeap();
                v198 = HeapAlloc(v197, 8u, 0xA0uLL);
                if ( !v198 )
                {
LABEL_224:
                  v181 = -1073741801;
                  v202 = v856;
                  pcchLength = *((_QWORD *)v856 + 1);
                  if ( pcchLength )
                  {
                    v203 = GetProcessHeap();
                    HeapFree(v203, 0, (LPVOID)pcchLength);
                    v202 = v856;
                    *((_QWORD *)v856 + 1) = 0LL;
                  }
                  pcchLength = v202[3];
                  if ( pcchLength )
                  {
                    v204 = GetProcessHeap();
                    HeapFree(v204, 0, (LPVOID)pcchLength);
                    v202 = v856;
                    *((_QWORD *)v856 + 3) = 0LL;
                  }
                  pcchLength = v202[5];
                  if ( pcchLength )
                  {
                    v205 = GetProcessHeap();
                    HeapFree(v205, 0, (LPVOID)pcchLength);
                    *((_QWORD *)v856 + 5) = 0LL;
                  }
                  v206 = GetProcessHeap();
                  HeapFree(v206, 0, v856);
                  goto LABEL_209;
                }
                v196[3] = v198;
                v199 = (_OWORD *)v196[3];
                LODWORD(dwBytes) = (_DWORD)v798;
                *v199 = xmmword_180824A80[0];
                v199[1] = xmmword_180824A80[1];
                v199[2] = xmmword_180824A80[2];
                v199[3] = xmmword_180824A80[3];
                v199[4] = xmmword_180824A80[4];
                v199[5] = xmmword_180824A80[5];
                v199[6] = xmmword_180824A80[6];
                v199[7] = xmmword_180824A80[7];
                v199[8] = xmmword_180824A80[8];
                v199[9] = xmmword_180824A80[9];
                *((_DWORD *)v196 + 8) = 8;
                v200 = GetProcessHeap();
                v201 = HeapAlloc(v200, 8u, 8uLL);
                if ( v201 )
                {
                  v196[5] = v201;
                  v207 = v856;
                  v181 = 0;
                  **((_QWORD **)v856 + 5) = qword_180824B28;
                  v182 = v207;
                  v791 = 0LL;
                  goto LABEL_210;
                }
                v193 = (int)v798;
                v62 = (DirectUI *)v801;
                v856 = v196;
              }
              else
              {
                v193 = v190;
              }
              LODWORD(dwBytes) = v193;
              goto LABEL_224;
            }
LABEL_556:
            v19 = v792;
            goto LABEL_472;
          }
LABEL_543:
          v21 = -1073741789;
          goto LABEL_555;
        }
      }
      if ( v21 < 0 )
        goto LABEL_556;
      goto LABEL_143;
    }
LABEL_526:
    v21 = -1073741811;
    goto LABEL_555;
  }
LABEL_929:
  v785 = GetDlgItem(v3, 1);
  SetFocus(v785);
}
