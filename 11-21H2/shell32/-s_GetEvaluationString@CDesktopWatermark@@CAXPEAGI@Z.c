/*
 * XREFs of ?s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z @ 0x1800A2318
 * Callers:
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x1800A177C (-s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18001FD90 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z @ 0x1800A2464 (-s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z.c)
 *     RtlULongLongAdd @ 0x1800A2534 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800A2558 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800A2578 (StringCchLengthW.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800DEF8C (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800DEFBC (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800DF440 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CDesktopWatermark::s_GetEvaluationString(unsigned __int16 *a1)
{
  void *v1; // r13
  _DWORD *v2; // r12
  LPWSTR v3; // rdi
  unsigned int v4; // r15d
  HLOCAL v5; // rax
  bool v6; // si
  char v7; // r14
  bool v8; // bl
  unsigned int v9; // edi
  WCHAR *v10; // r15
  int v11; // r14d
  HANDLE ProcessHeap; // rax
  _OWORD *v13; // rax
  _OWORD *v14; // r15
  HANDLE v15; // rax
  _QWORD *v16; // rax
  _QWORD *v17; // r12
  void *v18; // r13
  int v19; // eax
  int v20; // r9d
  int v21; // eax
  unsigned int v22; // r11d
  int v23; // eax
  unsigned int v24; // r11d
  int v25; // r10d
  int v26; // eax
  unsigned int v27; // r11d
  int v28; // r10d
  int v29; // eax
  size_t v30; // rdx
  int v31; // r10d
  HRESULT v32; // eax
  unsigned int v33; // r11d
  int v34; // eax
  unsigned int v35; // r11d
  int v36; // eax
  unsigned int v37; // r11d
  int v38; // r10d
  int v39; // eax
  int v40; // r10d
  unsigned int v41; // esi
  HANDLE v42; // rax
  void *v43; // rax
  _DWORD *v44; // r9
  int v45; // r11d
  _DWORD *v46; // rax
  int v47; // r11d
  __int64 v48; // rsi
  int v49; // eax
  int v50; // r11d
  unsigned int *v51; // r9
  __int64 v52; // r9
  int v53; // r10d
  unsigned int v54; // r11d
  _DWORD *v55; // r9
  _OWORD *v56; // rax
  int v57; // eax
  int v58; // r11d
  unsigned int *v59; // r9
  __int64 v60; // r9
  int v61; // r10d
  unsigned int v62; // r11d
  _DWORD *v63; // r9
  _QWORD *v64; // rax
  int v65; // eax
  size_t v66; // rdx
  int v67; // r11d
  _QWORD *v68; // rax
  unsigned int *v69; // r9
  __int64 v70; // r9
  int v71; // r10d
  unsigned int v72; // r11d
  _DWORD *v73; // r9
  unsigned int v74; // r11d
  int v75; // eax
  unsigned int *v76; // r9
  int v77; // esi
  __int64 v78; // rcx
  __int64 v79; // r9
  _DWORD *v80; // r9
  __int64 v81; // r10
  void *v82; // rcx
  int v83; // eax
  int v84; // r11d
  unsigned int v85; // r11d
  __int64 v86; // rcx
  unsigned int v87; // r9d
  unsigned int v88; // r11d
  unsigned int v89; // r11d
  unsigned int v90; // r11d
  unsigned int v91; // r11d
  _DWORD *v92; // rax
  unsigned int *v93; // r9
  __int64 v94; // r9
  int v95; // r10d
  unsigned int v96; // r11d
  _DWORD *v97; // r9
  _DWORD *v98; // rax
  unsigned int *v99; // r9
  __int64 v100; // r9
  int v101; // r10d
  unsigned int v102; // r11d
  unsigned int *v103; // r9
  unsigned __int8 *v104; // r13
  _DWORD *v105; // r15
  unsigned __int64 v106; // rdx
  unsigned int v107; // r9d
  int v108; // r14d
  unsigned int v109; // ecx
  unsigned int v110; // esi
  HANDLE v111; // rax
  _DWORD *v112; // rsi
  unsigned int v113; // r9d
  size_t v114; // rcx
  HANDLE v115; // rax
  unsigned __int64 v116; // r14
  unsigned __int8 v117; // al
  unsigned __int64 v118; // rcx
  size_t v119; // rcx
  int v120; // r11d
  unsigned __int8 *v121; // r8
  unsigned int v122; // r10d
  unsigned int v123; // edx
  unsigned int v124; // ecx
  int v125; // r11d
  char v126; // di
  int v127; // r9d
  _BYTE *v128; // rsi
  unsigned int v129; // r11d
  unsigned int v130; // r9d
  unsigned int v131; // ebx
  unsigned int v132; // ecx
  char v133; // r12
  unsigned __int64 v134; // rsi
  _BYTE *v135; // r13
  int v136; // r15d
  int v137; // edi
  int v138; // r12d
  unsigned __int8 *v139; // rax
  int v140; // r9d
  int v141; // r8d
  int v142; // ecx
  int v143; // r9d
  int v144; // r8d
  int v145; // r11d
  int v146; // r10d
  int v147; // edx
  int v148; // r10d
  int v149; // r11d
  int v150; // r10d
  int v151; // r11d
  unsigned int v152; // r10d
  int v153; // r11d
  int v154; // r10d
  int v155; // r11d
  int v156; // r10d
  int v157; // r11d
  int v158; // r10d
  unsigned int v159; // r11d
  unsigned int v160; // r10d
  int v161; // r11d
  int v162; // r10d
  int v163; // r11d
  int v164; // r10d
  int v165; // r11d
  int v166; // r10d
  int v167; // r11d
  int v168; // r10d
  unsigned int v169; // r11d
  int v170; // r10d
  unsigned int v171; // r11d
  int v172; // r10d
  int v173; // r11d
  int v174; // r10d
  int v175; // r11d
  int v176; // r10d
  int v177; // r11d
  int v178; // r10d
  int v179; // r11d
  unsigned int v180; // r14d
  HANDLE v181; // rax
  _QWORD *v182; // rsi
  int v183; // r14d
  HANDLE v184; // rax
  void *v185; // rax
  HANDLE v186; // rax
  _OWORD *v187; // rax
  HANDLE v188; // rax
  _QWORD *v189; // rax
  HANDLE v190; // rax
  HANDLE v191; // rax
  HANDLE v192; // rax
  HANDLE v193; // rax
  HANDLE v194; // rax
  __int64 v195; // rdx
  int v196; // r10d
  unsigned int v197; // r11d
  int v198; // r14d
  unsigned int v199; // r11d
  unsigned int v200; // esi
  HANDLE v201; // rax
  _DWORD *v202; // rax
  void *v203; // rsi
  SIZE_T v204; // rcx
  SIZE_T v205; // rcx
  unsigned int v206; // esi
  HANDLE v207; // rax
  int v208; // eax
  unsigned int v209; // ecx
  SIZE_T v210; // r9
  int v211; // r10d
  unsigned int v212; // eax
  unsigned int v213; // r10d
  void *v214; // r9
  HANDLE v215; // rax
  void *v216; // rsi
  HANDLE v217; // rax
  void *v218; // rsi
  HANDLE v219; // rax
  void *v220; // rsi
  HANDLE v221; // rax
  HANDLE v222; // rax
  void *v223; // rsi
  HANDLE v224; // rax
  HANDLE v225; // rax
  _QWORD *v226; // rsi
  void *v227; // r15
  HANDLE v228; // rax
  void *v229; // r15
  HANDLE v230; // rax
  void *v231; // r15
  HANDLE v232; // rax
  HANDLE v233; // rax
  void *v234; // rsi
  HANDLE v235; // rax
  _DWORD *v236; // rsi
  __int64 v237; // r11
  int *v238; // rax
  int v239; // esi
  void **v240; // rcx
  unsigned int v241; // esi
  int v242; // r10d
  unsigned int v243; // r11d
  unsigned int v244; // r11d
  unsigned int v245; // eax
  unsigned int v246; // r11d
  unsigned int v247; // r10d
  int v248; // r14d
  unsigned int v249; // esi
  HANDLE v250; // rax
  _DWORD *v251; // rax
  void *v252; // rsi
  FARPROC ProcAddress; // rax
  int v254; // eax
  unsigned int v255; // r9d
  unsigned __int8 *v256; // rdx
  void **v257; // r8
  signed int LastError; // eax
  size_t v259; // rcx
  _DWORD *v260; // r10
  unsigned int *v261; // r14
  SIZE_T v262; // r15
  unsigned int *v263; // r10
  unsigned int v264; // r14d
  unsigned int v265; // r11d
  SIZE_T v266; // rax
  SIZE_T v267; // r13
  unsigned int v268; // r10d
  HANDLE v269; // rax
  unsigned __int64 v270; // rdx
  SIZE_T v271; // r14
  _DWORD *v272; // rax
  HANDLE v273; // rax
  void *v274; // rax
  HANDLE v275; // rax
  void *v276; // rax
  const void *v277; // r15
  HANDLE v278; // rax
  void *v279; // rax
  int v280; // r14d
  SIZE_T v281; // rax
  HANDLE v282; // rax
  HANDLE v283; // rax
  HANDLE v284; // rax
  HANDLE v285; // rax
  _QWORD *v286; // rax
  unsigned int *v287; // r9
  void *v288; // r14
  _QWORD *v289; // rsi
  HANDLE v290; // rax
  void *v291; // r14
  HANDLE v292; // rax
  void *v293; // r14
  HANDLE v294; // rax
  HANDLE v295; // rax
  char v296; // r14
  DirectUI *v297; // r10
  unsigned __int8 v298; // dl
  size_t v299; // rax
  SIZE_T v300; // rcx
  int v301; // r8d
  unsigned int v302; // r14d
  char v303; // r11
  unsigned __int8 *v304; // rbx
  unsigned int i; // edx
  int v306; // r9d
  int v307; // ecx
  unsigned int v308; // r11d
  unsigned int v309; // r14d
  unsigned int v310; // r11d
  unsigned int v311; // edi
  unsigned int v312; // ecx
  unsigned int v313; // r9d
  _BYTE *v314; // rax
  char v315; // si
  int v316; // r10d
  _BYTE *v317; // r12
  unsigned int v318; // ebx
  unsigned __int8 *v319; // r15
  unsigned __int64 v320; // rsi
  int v321; // r13d
  int v322; // edx
  int v323; // r9d
  int v324; // r8d
  int v325; // eax
  int v326; // r9d
  int v327; // r11d
  int v328; // r8d
  unsigned int v329; // r14d
  int v330; // r11d
  unsigned int v331; // r14d
  int v332; // r11d
  int v333; // r14d
  unsigned int v334; // r11d
  int v335; // r14d
  int v336; // r11d
  int v337; // r14d
  unsigned int v338; // r11d
  int v339; // r14d
  int v340; // r11d
  unsigned int v341; // r14d
  int v342; // r11d
  int v343; // r14d
  int v344; // r11d
  int v345; // r14d
  unsigned int v346; // r11d
  int v347; // r14d
  int v348; // r11d
  int v349; // r14d
  unsigned int v350; // r11d
  int v351; // ecx
  int v352; // r14d
  int v353; // ecx
  int v354; // r11d
  int v355; // r11d
  int v356; // r14d
  int v357; // r11d
  int v358; // r14d
  int v359; // r11d
  int v360; // r14d
  unsigned __int64 v361; // rax
  void *v362; // r9
  int v363; // eax
  void *v364; // r10
  void *v365; // r9
  int v366; // eax
  int v367; // eax
  void *v368; // r10
  void *v369; // r9
  int v370; // eax
  int v371; // eax
  void *v372; // r9
  void *v373; // r10
  size_t v374; // r11
  unsigned int *v375; // r11
  __int64 v376; // r11
  int v377; // eax
  void *v378; // r9
  void *v379; // r10
  size_t v380; // rax
  HANDLE v381; // rax
  SIZE_T v382; // rsi
  void *v383; // rcx
  unsigned int v384; // r9d
  __int64 v385; // r11
  int v386; // r9d
  __int64 v387; // r11
  void **v388; // rax
  void **v389; // rcx
  unsigned int v390; // r10d
  int v391; // r9d
  int v392; // r9d
  __int64 v393; // r11
  void **v394; // rax
  int v395; // r13d
  void **v396; // rcx
  unsigned int v397; // r10d
  int v398; // r9d
  void **v399; // rcx
  unsigned int v400; // r15d
  int v401; // r9d
  int v402; // r9d
  unsigned int *v403; // rax
  void **v404; // rcx
  unsigned int v405; // r12d
  unsigned int v406; // r15d
  int v407; // r9d
  int v408; // eax
  int v409; // r9d
  size_t v410; // r10
  const void *v411; // r11
  void **v412; // rax
  unsigned int v413; // ecx
  void *v414; // rsi
  HANDLE v415; // rax
  void *v416; // rsi
  HANDLE v417; // rax
  HANDLE v418; // rax
  void *v419; // rsi
  void *v420; // r13
  HANDLE v421; // rax
  void *v422; // rsi
  HANDLE v423; // rax
  _OWORD *v424; // rax
  _OWORD *v425; // r15
  HANDLE v426; // rax
  _QWORD *v427; // rax
  _QWORD *v428; // r12
  unsigned __int64 v429; // r13
  unsigned int v430; // r10d
  int v431; // eax
  int v432; // r9d
  unsigned int v433; // r10d
  int v434; // r11d
  int v435; // eax
  int v436; // r9d
  unsigned int v437; // r10d
  int v438; // r11d
  int v439; // eax
  int v440; // r11d
  unsigned int v441; // esi
  HANDLE v442; // rax
  void *v443; // rax
  unsigned int *v444; // r9
  unsigned int v445; // r10d
  unsigned int *v446; // rax
  int v447; // r11d
  unsigned int v448; // r10d
  void *v449; // rbx
  HANDLE v450; // rax
  void *v451; // rbx
  HANDLE v452; // rax
  HANDLE v453; // rax
  HANDLE v454; // rax
  int v455; // ebx
  unsigned int *v456; // r9
  __int64 v457; // r9
  int v458; // r10d
  unsigned int v459; // r11d
  _DWORD *v460; // r9
  unsigned int *v461; // rax
  __int64 v462; // rcx
  int v463; // r9d
  unsigned int v464; // r10d
  unsigned int *v465; // r10
  __int64 v466; // r10
  unsigned int v467; // r9d
  int v468; // r11d
  _DWORD *v469; // r10
  unsigned int *v470; // rax
  int v471; // r9d
  unsigned int v472; // r10d
  unsigned int *v473; // r10
  __int64 v474; // r10
  unsigned int v475; // r9d
  int v476; // r11d
  _DWORD *v477; // r10
  unsigned __int64 *v478; // rax
  __int64 v479; // rcx
  unsigned int v480; // r9d
  unsigned __int8 *v481; // r13
  const void **v482; // r15
  _DWORD *v483; // r12
  unsigned __int64 v484; // rdx
  int v485; // esi
  unsigned int v486; // r9d
  unsigned int v487; // ecx
  unsigned int v488; // esi
  HANDLE v489; // rax
  _DWORD *v490; // rax
  unsigned int v491; // r11d
  size_t v492; // rcx
  __int64 v493; // r9
  HANDLE v494; // rax
  int v495; // esi
  unsigned __int64 v496; // rsi
  unsigned __int8 v497; // al
  unsigned __int64 v498; // rcx
  size_t v499; // rcx
  int v500; // r11d
  unsigned __int8 *v501; // r8
  unsigned int v502; // r10d
  int v503; // edx
  unsigned int v504; // ecx
  int v505; // r11d
  char v506; // bl
  int v507; // r9d
  _BYTE *v508; // rdi
  unsigned int v509; // r11d
  unsigned int v510; // r9d
  unsigned int v511; // ecx
  char v512; // r15
  unsigned __int64 v513; // rdx
  unsigned __int8 *v514; // r14
  int v515; // esi
  unsigned __int64 v516; // rdi
  int v517; // r12d
  int v518; // r15d
  _BYTE *v519; // rax
  int v520; // r9d
  int v521; // r8d
  int v522; // ecx
  int v523; // r9d
  int v524; // r8d
  int v525; // r11d
  int v526; // r10d
  int v527; // r11d
  int v528; // r10d
  int v529; // r11d
  unsigned int v530; // r10d
  int v531; // r11d
  int v532; // r10d
  int v533; // r11d
  int v534; // r10d
  int v535; // r11d
  int v536; // r10d
  unsigned int v537; // r11d
  unsigned int v538; // r10d
  int v539; // r11d
  int v540; // r10d
  int v541; // r11d
  int v542; // r10d
  int v543; // r11d
  int v544; // r10d
  int v545; // r11d
  int v546; // r10d
  unsigned int v547; // r11d
  int v548; // ecx
  int v549; // r10d
  int v550; // ecx
  int v551; // r10d
  unsigned int v552; // r11d
  int v553; // r11d
  int v554; // r10d
  int v555; // r11d
  int v556; // r10d
  int v557; // r11d
  unsigned int v558; // esi
  HANDLE v559; // rax
  unsigned int *v560; // rax
  unsigned int *v561; // rbx
  int v562; // esi
  LPVOID *v563; // rbx
  HANDLE v564; // rax
  HANDLE v565; // rax
  HANDLE v566; // rax
  HANDLE v567; // rax
  HANDLE v568; // rax
  __int64 v569; // rdx
  int v570; // esi
  unsigned int v571; // r11d
  unsigned int v572; // r11d
  HANDLE v573; // rax
  void *v574; // rax
  HANDLE v575; // rax
  _OWORD *v576; // rax
  HANDLE v577; // rax
  _QWORD *v578; // rax
  HANDLE v579; // rax
  HANDLE v580; // rax
  HANDLE v581; // rax
  HANDLE v582; // rax
  unsigned int v583; // ebx
  HANDLE v584; // rax
  _DWORD *v585; // rax
  void *v586; // rbx
  LPVOID v587; // rcx
  LPVOID v588; // rcx
  unsigned int v589; // ebx
  HANDLE v590; // rax
  int v591; // eax
  unsigned int v592; // ecx
  void *v593; // r9
  int v594; // r11d
  unsigned int v595; // eax
  HANDLE v596; // rax
  void *v597; // rbx
  HANDLE v598; // rax
  void *v599; // rbx
  HANDLE v600; // rax
  void *v601; // rbx
  HANDLE v602; // rax
  HANDLE v603; // rax
  void *v604; // rbx
  HANDLE v605; // rax
  HANDLE v606; // rax
  _QWORD *v607; // rbx
  void *v608; // rdi
  HANDLE v609; // rax
  void *v610; // rdi
  HANDLE v611; // rax
  void *v612; // rdi
  HANDLE v613; // rax
  HANDLE v614; // rax
  void *v615; // rbx
  HANDLE v616; // rax
  unsigned int v617; // r10d
  void *v618; // r9
  unsigned int *v619; // rcx
  unsigned int v620; // ebx
  int v621; // r10d
  unsigned int v622; // r11d
  unsigned int v623; // r11d
  unsigned int v624; // eax
  unsigned int v625; // r11d
  unsigned int v626; // r10d
  unsigned int v627; // ebx
  HANDLE v628; // rax
  _DWORD *v629; // rax
  void *v630; // rbx
  FARPROC v631; // rax
  int v632; // eax
  unsigned int v633; // r9d
  unsigned __int8 *v634; // rdx
  const void **v635; // r8
  signed int v636; // eax
  SIZE_T v637; // rcx
  _DWORD *v638; // r10
  unsigned int *v639; // rsi
  SIZE_T v640; // r15
  unsigned int *v641; // r10
  unsigned int v642; // esi
  unsigned int v643; // r11d
  LPVOID v644; // rax
  SIZE_T v645; // r13
  unsigned int v646; // r10d
  HANDLE v647; // rax
  unsigned __int64 v648; // rdx
  size_t v649; // rsi
  _DWORD *v650; // rax
  HANDLE v651; // rax
  void *v652; // rax
  HANDLE v653; // rax
  void *v654; // rax
  const void *v655; // r15
  HANDLE v656; // rax
  void *v657; // rax
  int v658; // esi
  size_t v659; // rax
  HANDLE v660; // rax
  HANDLE v661; // rax
  HANDLE v662; // rax
  HANDLE v663; // rax
  _QWORD *v664; // rax
  unsigned int *v665; // r9
  void *v666; // rsi
  _QWORD *v667; // rbx
  HANDLE v668; // rax
  void *v669; // rsi
  HANDLE v670; // rax
  void *v671; // rsi
  HANDLE v672; // rax
  HANDLE v673; // rax
  char v674; // si
  DirectUI *v675; // r9
  unsigned __int8 v676; // dl
  size_t v677; // rax
  char *v678; // r10
  int v679; // r8d
  unsigned int v680; // esi
  unsigned int v681; // r11d
  char v682; // r9
  unsigned __int8 *v683; // rdi
  int v684; // r10d
  int v685; // ecx
  unsigned int v686; // esi
  unsigned int v687; // r11d
  unsigned int v688; // edx
  unsigned int v689; // ecx
  unsigned int v690; // r10d
  _BYTE *v691; // rax
  char v692; // bl
  int v693; // r12d
  _BYTE *v694; // r13
  unsigned int v695; // edx
  unsigned __int8 *v696; // r14
  char *v697; // rbx
  unsigned int v698; // r15d
  int v699; // r10d
  int v700; // r9d
  int v701; // eax
  int v702; // r10d
  int v703; // r11d
  int v704; // r9d
  int v705; // r8d
  int v706; // r11d
  unsigned int v707; // r8d
  int v708; // r11d
  int v709; // r8d
  unsigned int v710; // r11d
  int v711; // r8d
  int v712; // r11d
  int v713; // r8d
  unsigned int v714; // r11d
  int v715; // r8d
  int v716; // r11d
  unsigned int v717; // esi
  int v718; // r11d
  int v719; // esi
  int v720; // r11d
  int v721; // esi
  int v722; // r11d
  int v723; // esi
  int v724; // r11d
  int v725; // esi
  unsigned int v726; // r11d
  int v727; // esi
  int v728; // ecx
  int v729; // eax
  int v730; // esi
  int v731; // ecx
  int v732; // r11d
  int v733; // r11d
  int v734; // esi
  int v735; // r11d
  int v736; // esi
  int v737; // r11d
  int v738; // esi
  unsigned __int64 v739; // rax
  void *v740; // r10
  void *v741; // r11
  void *v742; // rbx
  int v743; // eax
  SIZE_T v744; // r9
  int v745; // esi
  void *v746; // r11
  void *v747; // r10
  int v748; // eax
  int v749; // eax
  SIZE_T v750; // r9
  void *v751; // r11
  void *v752; // r10
  int v753; // eax
  int v754; // eax
  SIZE_T v755; // r9
  void *v756; // r10
  void *v757; // r11
  LPVOID v758; // rdi
  void *v759; // rbx
  size_t v760; // r11
  unsigned int *v761; // r11
  __int64 v762; // r11
  void *v763; // r9
  SIZE_T v764; // r10
  HANDLE v765; // rax
  size_t v766; // rbx
  void *v767; // rdi
  HANDLE v768; // rax
  BOOL v769; // ecx
  unsigned int v770; // ebx
  int v771; // [rsp+38h] [rbp-D0h]
  int v772; // [rsp+38h] [rbp-D0h]
  unsigned int v773; // [rsp+40h] [rbp-C8h]
  unsigned int v774; // [rsp+44h] [rbp-C4h] BYREF
  LPVOID lpMem; // [rsp+48h] [rbp-C0h]
  SIZE_T v776; // [rsp+50h] [rbp-B8h] BYREF
  _OWORD *v777; // [rsp+58h] [rbp-B0h]
  __int64 v778; // [rsp+60h] [rbp-A8h] BYREF
  void **v779; // [rsp+68h] [rbp-A0h] BYREF
  int v780; // [rsp+70h] [rbp-98h]
  SIZE_T dwBytes; // [rsp+78h] [rbp-90h] BYREF
  size_t v782; // [rsp+80h] [rbp-88h] BYREF
  unsigned int v783; // [rsp+88h] [rbp-80h]
  LPVOID v784; // [rsp+90h] [rbp-78h]
  void *v785; // [rsp+98h] [rbp-70h] BYREF
  size_t pcchLength; // [rsp+A0h] [rbp-68h] BYREF
  void *v787; // [rsp+A8h] [rbp-60h] BYREF
  void *Src[2]; // [rsp+B0h] [rbp-58h] BYREF
  SIZE_T Size; // [rsp+C0h] [rbp-48h] BYREF
  unsigned int v790; // [rsp+C8h] [rbp-40h] BYREF
  size_t v791; // [rsp+D0h] [rbp-38h] BYREF
  LPVOID v792; // [rsp+D8h] [rbp-30h]
  LPVOID v793; // [rsp+E0h] [rbp-28h] BYREF
  unsigned int *v794; // [rsp+E8h] [rbp-20h] BYREF
  SIZE_T v795; // [rsp+F0h] [rbp-18h] BYREF
  LPVOID v796; // [rsp+F8h] [rbp-10h] BYREF
  int v797; // [rsp+100h] [rbp-8h]
  unsigned int v798; // [rsp+104h] [rbp-4h] BYREF
  unsigned int v799; // [rsp+108h] [rbp+0h] BYREF
  DirectUI *v800; // [rsp+110h] [rbp+8h]
  unsigned __int64 v801; // [rsp+118h] [rbp+10h]
  void *v802; // [rsp+120h] [rbp+18h] BYREF
  LPVOID v803[2]; // [rsp+128h] [rbp+20h]
  unsigned int v804; // [rsp+138h] [rbp+30h] BYREF
  unsigned int v805; // [rsp+13Ch] [rbp+34h] BYREF
  unsigned int v806; // [rsp+140h] [rbp+38h] BYREF
  unsigned int v807; // [rsp+144h] [rbp+3Ch] BYREF
  int v808; // [rsp+148h] [rbp+40h]
  unsigned int v809; // [rsp+14Ch] [rbp+44h]
  LPVOID v810[2]; // [rsp+150h] [rbp+48h]
  int v811; // [rsp+160h] [rbp+58h]
  unsigned int *v812; // [rsp+168h] [rbp+60h] BYREF
  LPWSTR lpBuffer; // [rsp+170h] [rbp+68h]
  void *v814; // [rsp+178h] [rbp+70h]
  HMODULE phModule; // [rsp+188h] [rbp+80h] BYREF
  HMODULE hModule; // [rsp+198h] [rbp+90h] BYREF
  _QWORD v817[2]; // [rsp+1B0h] [rbp+A8h] BYREF
  unsigned int v818; // [rsp+1C0h] [rbp+B8h]
  unsigned int v819; // [rsp+1C4h] [rbp+BCh]
  int v820; // [rsp+1C8h] [rbp+C0h]
  _QWORD v821[2]; // [rsp+1D0h] [rbp+C8h] BYREF
  unsigned int v822; // [rsp+1E0h] [rbp+D8h]
  unsigned int v823; // [rsp+1E4h] [rbp+DCh]
  int v824; // [rsp+1E8h] [rbp+E0h]
  __int64 v825; // [rsp+208h] [rbp+100h]
  __int64 v826; // [rsp+228h] [rbp+120h]
  SIZE_T v827; // [rsp+230h] [rbp+128h] BYREF
  LPVOID v828; // [rsp+238h] [rbp+130h] BYREF
  void *v829; // [rsp+240h] [rbp+138h]
  unsigned int v830[4]; // [rsp+248h] [rbp+140h] BYREF
  WCHAR v831[128]; // [rsp+258h] [rbp+150h] BYREF
  WCHAR Buffer[128]; // [rsp+358h] [rbp+250h] BYREF

  lpBuffer = a1;
  v1 = 0LL;
  v809 = 0;
  v796 = 0LL;
  LODWORD(v2) = 0;
  v3 = a1;
  v4 = 0;
  v812 = 0LL;
  v797 = 0;
  v808 = 0;
  v5 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v796, v5);
  v814 = v796;
  if ( !v796 )
  {
    v11 = -2147024882;
    goto LABEL_813;
  }
  v795 = 0LL;
  *(_OWORD *)Src = 0LL;
  *(_OWORD *)v803 = 0LL;
  ProcessHeap = GetProcessHeap();
  v13 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v790 = -1;
  v14 = v13;
  if ( v13 )
  {
    v777 = v13;
    v1 = v13;
    *v13 = xmmword_180755AC0[0];
    v13[1] = xmmword_180755AC0[1];
    v13[2] = xmmword_180755AC0[2];
    v13[3] = xmmword_180755AC0[3];
    v13[4] = xmmword_180755AC0[4];
    v13[5] = xmmword_180755AC0[5];
    v13[6] = xmmword_180755AC0[6];
    v13[7] = xmmword_180755AC0[7];
    v13[8] = xmmword_180755AC0[8];
    v13[9] = xmmword_180755AC0[9];
    v15 = GetProcessHeap();
    v16 = HeapAlloc(v15, 8u, 8uLL);
    v17 = v16;
    if ( !v16 )
    {
      LODWORD(v2) = 0;
      v11 = -1073741801;
      v771 = -1073741801;
      goto LABEL_471;
    }
    *v16 = qword_180755A10;
    v795 = (SIZE_T)v16;
    v18 = (void *)__rdtsc();
    v793 = v18;
    LODWORD(dwBytes) = 0;
    v19 = RtlUIntAdd(4LL, 4LL, &v774);
    v20 = 0;
    v771 = v19;
    v11 = v19;
    if ( v19 < 0 )
      goto LABEL_28;
    v21 = RtlUIntAdd(0LL, v774, &dwBytes);
    v11 = v21 | 0x10000000;
    v771 = v21 | 0x10000000;
    if ( v21 >= 0 )
    {
      v771 = RtlUIntAdd(v22, 160LL, &v774);
      v11 = v771;
      if ( v771 < 0 )
        goto LABEL_28;
      v23 = RtlUIntAdd((unsigned int)dwBytes, v774, &dwBytes);
      v11 = v25 | v23;
      v771 = v25 | v23;
      if ( (v25 | v23) < 0 )
        goto LABEL_41;
      v771 = RtlUIntAdd(v24, 8LL, &v774);
      v11 = v771;
      if ( v771 < 0 )
        goto LABEL_28;
      v26 = RtlUIntAdd((unsigned int)dwBytes, v774, &dwBytes);
      v11 = v28 | v26;
      v771 = v28 | v26;
      if ( (v28 | v26) < 0 )
        goto LABEL_41;
      v771 = RtlUIntAdd(v27, 8LL, &v774);
      v11 = v771;
      if ( v771 < 0 )
      {
LABEL_28:
        LODWORD(v2) = v20;
LABEL_30:
        v1 = v14;
        goto LABEL_471;
      }
      v29 = RtlUIntAdd((unsigned int)dwBytes, v774, &dwBytes);
      v11 = v31 | v29;
      v771 = v31 | v29;
      if ( (v31 | v29) >= 0 )
      {
        v32 = StringCchLengthW(L"Security-SPP-Reserved-TBLProductKeyType", v30, &pcchLength);
        v20 = 0;
        if ( v32 < 0 )
        {
          v11 = -1073741762;
          v771 = -1073741762;
          goto LABEL_28;
        }
        v771 = RtlUIntAdd(v33, (unsigned int)(2 * (pcchLength + 1)), &v774);
        v11 = v771;
        if ( v771 < 0 )
          goto LABEL_28;
        v34 = RtlUIntAdd((unsigned int)dwBytes, v774, &dwBytes);
        v11 = v34 | 0x10000000;
        v771 = v34 | 0x10000000;
        if ( v34 >= 0 )
        {
          v771 = RtlUIntAdd(v35, v35, &v774);
          v11 = v771;
          if ( v771 < 0 )
            goto LABEL_28;
          v36 = RtlUIntAdd((unsigned int)dwBytes, v774, &dwBytes);
          v11 = v38 | v36;
          v771 = v38 | v36;
          if ( (v38 | v36) >= 0 )
          {
            v771 = RtlUIntAdd(v37, v37, &v774);
            v11 = v771;
            if ( v771 < 0 )
              goto LABEL_28;
            v39 = RtlUIntAdd((unsigned int)dwBytes, v774, &dwBytes);
            v11 = v40 | v39;
            v771 = v40 | v39;
            if ( (v40 | v39) >= 0 )
            {
              HIDWORD(Src[0]) = dwBytes;
              v41 = dwBytes;
              v42 = GetProcessHeap();
              v43 = HeapAlloc(v42, 8u, v41);
              if ( !v43 )
              {
                v11 = -1073741801;
LABEL_40:
                v771 = v11;
                goto LABEL_41;
              }
              Src[1] = v43;
              LODWORD(Src[0]) = 0;
              v11 = RtlULongLongAdd(v43, 4LL, &v802);
              v771 = v11;
              if ( v11 < 0 )
              {
                LODWORD(v2) = 0;
                goto LABEL_30;
              }
              if ( v44 + 2 <= (_DWORD *)((char *)v44 + HIDWORD(Src[0])) )
              {
                v46 = v802;
                *v44 = v45;
                *v46 = 0;
                v47 = ++LODWORD(Src[0]);
                if ( !Src[1] )
                {
                  v48 = 4LL;
                  v771 = RtlUIntAdd(4LL, 160LL, &v774);
                  v11 = v771;
                  if ( v771 < 0 )
                  {
LABEL_49:
                    LODWORD(v2) = 0;
                    goto LABEL_470;
                  }
                  v49 = RtlUIntAdd(HIDWORD(Src[0]), v774, (char *)Src + 4);
                  v50 = (int)Src[0];
                  v11 = v49;
                  v771 = v49;
                  if ( v49 >= 0 )
                  {
                    v50 = ++LODWORD(Src[0]);
LABEL_59:
                    if ( Src[1] )
                    {
                      v59 = (unsigned int *)Src[1];
                      v782 = (size_t)Src[1];
                      if ( v50 )
                      {
                        do
                        {
                          v771 = RtlUIntAdd(4LL, *v59, &v774);
                          v11 = v771;
                          if ( v771 < 0 )
                            goto LABEL_71;
                          v771 = RtlULongLongAdd(v60, v774, &v782);
                          v11 = v771;
                          if ( v771 < 0 )
                            goto LABEL_71;
                          v59 = (unsigned int *)v782;
                        }
                        while ( v61 + 1 < v62 );
                      }
                      v771 = RtlULongLongAdd(v59, 4LL, &v802);
                      v11 = v771;
                      if ( v771 >= 0 )
                      {
                        if ( v63 + 3 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
                          goto LABEL_72;
                        v64 = v802;
                        *v63 = 8;
                        *v64 = *v17;
                        v58 = ++LODWORD(Src[0]);
                        v2 = 0LL;
LABEL_77:
                        if ( !Src[1] )
                        {
                          v771 = RtlUIntAdd(4LL, 8LL, &v774);
                          v11 = v771;
                          if ( v771 < 0 )
                            goto LABEL_71;
                          v65 = RtlUIntAdd(HIDWORD(Src[0]), v774, (char *)Src + 4);
                          v67 = (int)Src[0];
                          v11 = v65;
                          v771 = v65;
                          if ( v65 < 0 )
                            goto LABEL_80;
LABEL_83:
                          LODWORD(Src[0]) = v67 + 1;
                          goto LABEL_81;
                        }
                        v69 = (unsigned int *)Src[1];
                        v782 = (size_t)Src[1];
                        if ( v58 )
                        {
                          do
                          {
                            v771 = RtlUIntAdd(4LL, *v69, &v774);
                            v11 = v771;
                            if ( v771 < 0 )
                              goto LABEL_71;
                            v771 = RtlULongLongAdd(v70, v774, &v782);
                            v11 = v771;
                            if ( v771 < 0 )
                              goto LABEL_71;
                            v69 = (unsigned int *)v782;
                          }
                          while ( v71 + 1 < v72 );
                        }
                        v771 = RtlULongLongAdd(v69, 4LL, &v802);
                        v11 = v771;
                        if ( v771 < 0 )
                        {
LABEL_80:
                          if ( v11 < 0 )
                            goto LABEL_71;
LABEL_81:
                          if ( StringCchLengthW(L"Security-SPP-Reserved-TBLProductKeyType", v66, &v782) < 0 )
                          {
                            v11 = -1073741762;
                            goto LABEL_74;
                          }
                          v771 = RtlULongLongAdd(v782, 1LL, &v782);
                          v11 = v771;
                          if ( v771 >= 0 )
                          {
                            if ( 2 * (_DWORD)v782 )
                            {
                              if ( Src[1] )
                              {
                                v76 = (unsigned int *)Src[1];
                                v77 = 0;
                                v782 = (size_t)Src[1];
                                if ( v74 )
                                {
                                  while ( 1 )
                                  {
                                    v771 = RtlUIntAdd(4LL, *v76, &v774);
                                    v11 = v771;
                                    if ( v771 < 0 )
                                    {
                                      v48 = v78;
                                      goto LABEL_108;
                                    }
                                    v771 = RtlULongLongAdd(v79, v774, &v782);
                                    v11 = v771;
                                    if ( v771 < 0 )
                                      break;
                                    v76 = (unsigned int *)v782;
                                    if ( ++v77 >= v74 )
                                      goto LABEL_101;
                                  }
                                  v48 = 4LL;
                                }
                                else
                                {
LABEL_101:
                                  v48 = 4LL;
                                  v771 = RtlULongLongAdd(v76, 4LL, &v802);
                                  v11 = v771;
                                  if ( v771 >= 0 )
                                  {
                                    if ( (char *)v80 + v81 + 4 <= (char *)Src[1] + HIDWORD(Src[0]) )
                                    {
                                      v82 = v802;
                                      *v80 = v81;
                                      memcpy_0(v82, L"Security-SPP-Reserved-TBLProductKeyType", (unsigned int)v81);
                                      v74 = ++LODWORD(Src[0]);
                                    }
                                    else
                                    {
                                      v11 = -1073741789;
                                      v771 = -1073741789;
                                    }
                                  }
                                }
                              }
                              else
                              {
                                v771 = RtlUIntAdd(4LL, (unsigned int)(2 * v782), &v774);
                                v11 = v771;
                                if ( v771 >= 0 )
                                {
                                  v75 = RtlUIntAdd(HIDWORD(Src[0]), v774, (char *)Src + 4);
                                  v74 = (unsigned int)Src[0];
                                  v11 = v75;
                                  v771 = v75;
                                  if ( v75 >= 0 )
                                  {
                                    v74 = LODWORD(Src[0]) + 1;
                                    v771 = 0;
                                    ++LODWORD(Src[0]);
                                    v11 = 0;
                                  }
                                }
                              }
                            }
                            else
                            {
                              v11 = -1073741811;
                              v771 = -1073741811;
                            }
                          }
LABEL_108:
                          if ( v11 < 0 )
                            goto LABEL_71;
                          if ( Src[1] )
                          {
                            v93 = (unsigned int *)Src[1];
                            v782 = (size_t)Src[1];
                            if ( v74 )
                            {
                              do
                              {
                                v771 = RtlUIntAdd((unsigned int)v48, *v93, &v774);
                                v11 = v771;
                                if ( v771 < 0 )
                                  goto LABEL_71;
                                v771 = RtlULongLongAdd(v94, v774, &v782);
                                v11 = v771;
                                if ( v771 < 0 )
                                  goto LABEL_71;
                                v93 = (unsigned int *)v782;
                              }
                              while ( v95 + 1 < v96 );
                            }
                            v771 = RtlULongLongAdd(v93, v48, &v802);
                            v11 = v771;
                            if ( v771 < 0 )
                            {
LABEL_112:
                              if ( v11 < 0 )
                                goto LABEL_71;
                              goto LABEL_113;
                            }
                            if ( v97 + 2 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
                            {
LABEL_70:
                              v11 = -1073741789;
                              v771 = -1073741789;
                              goto LABEL_71;
                            }
                            v92 = v802;
                            *v97 = v48;
                            *v92 = 0;
                            v84 = (int)Src[0];
                          }
                          else
                          {
                            v771 = RtlUIntAdd((unsigned int)v48, (unsigned int)v48, &v774);
                            v11 = v771;
                            if ( v771 < 0 )
                              goto LABEL_71;
                            v83 = RtlUIntAdd(HIDWORD(Src[0]), v774, (char *)Src + 4);
                            v84 = (int)Src[0];
                            v11 = v83;
                            v771 = v83;
                            if ( v83 < 0 )
                              goto LABEL_112;
                          }
                          LODWORD(Src[0]) = ++v84;
LABEL_113:
                          if ( !Src[1] )
                          {
                            v771 = RtlUIntAdd(4LL, 4LL, &v774);
                            v11 = v771;
                            if ( v771 < 0 )
                              goto LABEL_71;
                            v771 = RtlUIntAdd(HIDWORD(Src[0]), v774, (char *)Src + 4);
                            v11 = v771;
                            if ( v771 < 0 )
                              goto LABEL_116;
LABEL_138:
                            ++LODWORD(Src[0]);
LABEL_117:
                            v771 = RtlUIntAdd(v85, v85, &v774);
                            v11 = v771;
                            if ( v771 < 0 )
                              goto LABEL_71;
                            LODWORD(dwBytes) = v774;
                            v771 = RtlUIntAdd(v86, 8LL, &v774);
                            v11 = v771;
                            if ( v771 < 0 )
                              goto LABEL_71;
                            v771 = RtlUIntAdd(v87, v774, &dwBytes);
                            v11 = v771;
                            if ( v771 < 0 )
                              goto LABEL_146;
                            v771 = RtlUIntAdd(v88, v88, &v774);
                            v11 = v771;
                            if ( v771 < 0 )
                              goto LABEL_71;
                            v771 = RtlUIntAdd((unsigned int)dwBytes, v774, &dwBytes);
                            v11 = v771;
                            if ( v771 < 0 )
                              goto LABEL_146;
                            v771 = RtlUIntAdd(v89, v89, &v774);
                            v11 = v771;
                            if ( v771 < 0 )
                              goto LABEL_71;
                            v771 = RtlUIntAdd((unsigned int)dwBytes, v774, &dwBytes);
                            v11 = v771;
                            if ( v771 < 0 )
                              goto LABEL_146;
                            v771 = RtlUIntAdd(v90, v90, &v774);
                            v11 = v771;
                            if ( v771 < 0 )
                              goto LABEL_71;
                            v771 = RtlUIntAdd((unsigned int)dwBytes, v774, &dwBytes);
                            v11 = v771;
                            if ( v771 < 0 )
                              goto LABEL_146;
                            v771 = RtlUIntAdd(v91, v91, &v774);
                            v11 = v771;
                            if ( v771 < 0 )
                              goto LABEL_71;
                            v771 = RtlUIntAdd((unsigned int)dwBytes, v774, &dwBytes);
                            v11 = v771;
                            if ( v771 < 0 )
                            {
LABEL_146:
                              if ( v11 < 0 )
                                goto LABEL_71;
                              LODWORD(v776) = v811;
                            }
                            else
                            {
                              LODWORD(v776) = dwBytes;
                            }
                            v785 = 0LL;
                            v784 = 0LL;
                            v104 = 0LL;
                            v828 = 0LL;
                            v105 = 0LL;
                            v779 = 0LL;
                            lpMem = 0LL;
                            v783 = 0;
                            pcchLength = __rdtsc();
                            v798 = 8;
                            v108 = RtlUIntAdd(8LL, HIDWORD(Src[0]), &v798);
                            if ( v108 >= 0 )
                            {
                              v109 = (v798 + 7) & 0xFFFFFFF8;
                              if ( v109 < v798 )
                              {
                                v11 = -805306219;
                                goto LABEL_74;
                              }
                              v798 = (v798 + 7) & 0xFFFFFFF8;
                              v110 = v109;
                              v111 = GetProcessHeap();
                              v112 = HeapAlloc(v111, 8u, v110);
                              if ( !v112 )
                              {
                                v11 = -805306345;
                                goto LABEL_74;
                              }
                              v782 = (size_t)v112;
                              *v112 = Src[0];
                              v108 = RtlULongLongAdd(v112, 4LL, &v782);
                              if ( v108 < 0
                                || (v114 = v782,
                                    *(_DWORD *)v782 = HIDWORD(Src[0]),
                                    v108 = RtlULongLongAdd(v114, v113, &v782),
                                    v108 < 0) )
                              {
                                v115 = GetProcessHeap();
                                HeapFree(v115, 0, v112);
                                v107 = 0;
                              }
                              else
                              {
                                *(_QWORD *)((char *)v112 + v798 - 8) = pcchLength;
                                memcpy_0((void *)v782, Src[1], HIDWORD(Src[0]));
                                v107 = v798;
                                v104 = (unsigned __int8 *)v112;
                                v785 = v112;
                              }
                            }
                            v11 = v108 | 0x10000000;
                            v771 = v11;
                            if ( v11 < 0 )
                              goto LABEL_225;
                            if ( v104 )
                            {
                              v116 = v107;
                              v800 = (DirectUI *)v107;
                              if ( !v107
                                || (Size = v107 + 8LL,
                                    (pcchLength = (size_t)DirectUI::HAlloc((DirectUI *)Size, v106)) == 0) )
                              {
                                v11 = -805306367;
                                v771 = -805306367;
LABEL_226:
                                v215 = GetProcessHeap();
                                HeapFree(v215, 0, v104);
LABEL_227:
                                if ( v105 )
                                {
                                  v216 = (void *)*((_QWORD *)v105 + 1);
                                  if ( v216 )
                                  {
                                    v217 = GetProcessHeap();
                                    HeapFree(v217, 0, v216);
                                    *((_QWORD *)v105 + 1) = 0LL;
                                  }
                                  v218 = (void *)*((_QWORD *)v105 + 3);
                                  if ( v218 )
                                  {
                                    v219 = GetProcessHeap();
                                    HeapFree(v219, 0, v218);
                                    *((_QWORD *)v105 + 3) = 0LL;
                                  }
                                  v220 = (void *)*((_QWORD *)v105 + 5);
                                  if ( v220 )
                                  {
                                    v221 = GetProcessHeap();
                                    HeapFree(v221, 0, v220);
                                    *((_QWORD *)v105 + 5) = 0LL;
                                  }
                                  v222 = GetProcessHeap();
                                  HeapFree(v222, 0, v105);
                                }
                                v223 = lpMem;
                                if ( lpMem )
                                {
                                  v224 = GetProcessHeap();
                                  HeapFree(v224, 0, v223);
                                }
                                if ( v2 )
                                {
                                  v225 = GetProcessHeap();
                                  HeapFree(v225, 0, v2);
                                }
                                v226 = v784;
                                LODWORD(v2) = 0;
                                if ( v784 )
                                {
                                  v227 = (void *)*((_QWORD *)v784 + 1);
                                  if ( v227 )
                                  {
                                    v228 = GetProcessHeap();
                                    HeapFree(v228, 0, v227);
                                    v226[1] = 0LL;
                                  }
                                  v229 = (void *)v226[3];
                                  if ( v229 )
                                  {
                                    v230 = GetProcessHeap();
                                    HeapFree(v230, 0, v229);
                                    v226[3] = 0LL;
                                  }
                                  v231 = (void *)v226[5];
                                  if ( v231 )
                                  {
                                    v232 = GetProcessHeap();
                                    HeapFree(v232, 0, v231);
                                    v226[5] = 0LL;
                                  }
                                  v233 = GetProcessHeap();
                                  HeapFree(v233, 0, v226);
                                }
                                v234 = v828;
                                if ( v828 )
                                {
                                  v235 = GetProcessHeap();
                                  HeapFree(v235, 0, v234);
                                }
                                if ( v11 < 0 )
                                  goto LABEL_470;
                                if ( LODWORD(v803[0]) )
                                {
                                  if ( !v803[1] )
                                    goto LABEL_418;
                                  v236 = v803[1];
                                  pcchLength = (size_t)v803[1];
                                  v771 = RtlULongLongAdd(v803[1], 4LL, &pcchLength);
                                  v11 = v771;
                                  if ( v771 < 0 )
                                    goto LABEL_470;
                                  v238 = (int *)pcchLength;
                                  if ( !*v236 )
                                    v238 = 0LL;
                                  if ( *v236 != (_DWORD)v237 )
                                  {
LABEL_416:
                                    v11 = -1073741789;
                                    goto LABEL_417;
                                  }
                                  v11 = *v238;
                                  v771 = *v238;
                                  if ( *v238 == -805306333 )
                                  {
                                    v239 = -2147024774;
                                  }
                                  else
                                  {
                                    v239 = *v238;
                                    if ( v11 != -2147024774 && v11 < 0 )
                                      goto LABEL_470;
                                  }
                                  if ( LODWORD(v803[0]) == 6 )
                                  {
                                    if ( v803[1] )
                                    {
                                      v779 = (void **)v803[1];
                                      v771 = RtlULongLongAdd(v803[1], v237, &v779);
                                      v11 = v771;
                                      if ( v771 < 0 )
                                        goto LABEL_470;
                                      v771 = RtlULongLongAdd(v779, v384, &v779);
                                      v11 = v771;
                                      if ( v771 < 0 )
                                        goto LABEL_470;
                                      v771 = RtlULongLongAdd(v779, v385, &v779);
                                      v11 = v771;
                                      if ( v771 < 0 )
                                        goto LABEL_470;
                                      v388 = v779;
                                      if ( !v386 )
                                        v388 = 0LL;
                                      if ( v386 == 8 )
                                      {
                                        v801 = (unsigned __int64)*v388;
                                        if ( v803[1] )
                                        {
                                          v389 = (void **)v803[1];
                                          v779 = (void **)v803[1];
                                          while ( 1 )
                                          {
                                            v771 = RtlULongLongAdd(v389, v387, &v779);
                                            v11 = v771;
                                            if ( v771 < 0 )
                                              goto LABEL_470;
                                            v771 = RtlULongLongAdd(v779, v390, &v779);
                                            v11 = v771;
                                            if ( v771 < 0 )
                                              goto LABEL_470;
                                            v389 = v779;
                                            if ( (unsigned int)(v391 + 1) >= 2 )
                                            {
                                              v771 = RtlULongLongAdd(v779, v387, &v779);
                                              v11 = v771;
                                              if ( v771 < 0 )
                                                goto LABEL_470;
                                              v394 = v779;
                                              if ( !v392 )
                                                v394 = 0LL;
                                              if ( v392 != (_DWORD)v393 )
                                                goto LABEL_416;
                                              v395 = *(_DWORD *)v394;
                                              if ( !v803[1] )
                                                goto LABEL_418;
                                              v396 = (void **)v803[1];
                                              v779 = (void **)v803[1];
                                              while ( 1 )
                                              {
                                                v771 = RtlULongLongAdd(v396, v393, &v779);
                                                v11 = v771;
                                                if ( v771 < 0 )
                                                  goto LABEL_470;
                                                v771 = RtlULongLongAdd(v779, v397, &v779);
                                                v11 = v771;
                                                if ( v771 < 0 )
                                                  goto LABEL_470;
                                                v396 = v779;
                                                if ( (unsigned int)(v398 + 1) >= 3 )
                                                {
                                                  v771 = RtlULongLongAdd(v779, v393, &v779);
                                                  v11 = v771;
                                                  if ( v771 >= 0 )
                                                  {
                                                    v399 = (void **)v803[1];
                                                    v779 = (void **)v803[1];
                                                    while ( 1 )
                                                    {
                                                      v400 = *(_DWORD *)v399;
                                                      v771 = RtlULongLongAdd(v399, 4LL, &v779);
                                                      v11 = v771;
                                                      if ( v771 < 0 )
                                                        break;
                                                      v771 = RtlULongLongAdd(v779, v400, &v779);
                                                      v11 = v771;
                                                      if ( v771 < 0 )
                                                        break;
                                                      v399 = v779;
                                                      if ( (unsigned int)(v401 + 1) >= 4 )
                                                      {
                                                        v771 = RtlULongLongAdd(v779, 4LL, &v779);
                                                        v11 = v771;
                                                        if ( v771 < 0 )
                                                          goto LABEL_470;
                                                        v403 = (unsigned int *)v779;
                                                        if ( !v402 )
                                                          v403 = 0LL;
                                                        if ( v402 == 4 )
                                                        {
                                                          v404 = (void **)v803[1];
                                                          v405 = *v403;
                                                          v779 = (void **)v803[1];
                                                          do
                                                          {
                                                            v406 = *(_DWORD *)v404;
                                                            v11 = RtlULongLongAdd(v404, 4LL, &v779);
                                                            v771 = v11;
                                                            if ( v11 < 0 )
                                                            {
                                                              LODWORD(v2) = 0;
                                                              goto LABEL_470;
                                                            }
                                                            v771 = RtlULongLongAdd(v779, v406, &v779);
                                                            v11 = v771;
                                                            if ( v771 < 0 )
                                                              goto LABEL_49;
                                                            v404 = v779;
                                                          }
                                                          while ( (unsigned int)(v407 + 1) < 5 );
                                                          v408 = RtlULongLongAdd(v779, 4LL, &v779);
                                                          v771 = v408;
                                                          v11 = v408;
                                                          if ( v408 < 0 )
                                                          {
                                                            v771 = v408;
                                                            goto LABEL_49;
                                                          }
                                                          v412 = v779;
                                                          if ( !v409 )
                                                            v412 = 0LL;
                                                          if ( v409 != 4 )
                                                          {
                                                            v11 = -1073741789;
LABEL_462:
                                                            v771 = v11;
                                                            goto LABEL_49;
                                                          }
                                                          if ( v793 != (LPVOID)v801 )
                                                          {
                                                            v11 = -1073425151;
                                                            goto LABEL_462;
                                                          }
                                                          v413 = *(_DWORD *)v412;
                                                          v773 = *(_DWORD *)v412;
                                                          v808 = v395;
                                                          if ( v405 > 4 || (unsigned int)v410 > 4 )
                                                          {
                                                            v11 = -2147024774;
                                                            LODWORD(v2) = v413;
                                                            v771 = -2147024774;
                                                            goto LABEL_470;
                                                          }
                                                          memcpy_0(v814, v411, v410);
                                                          LODWORD(v2) = v773;
                                                          v1 = v777;
                                                          if ( v239 )
                                                          {
                                                            v11 = v239;
                                                            v771 = v239;
                                                          }
                                                          goto LABEL_471;
                                                        }
                                                        goto LABEL_416;
                                                      }
                                                    }
                                                  }
                                                  goto LABEL_470;
                                                }
                                              }
                                            }
                                          }
                                        }
                                        goto LABEL_418;
                                      }
                                      goto LABEL_416;
                                    }
LABEL_418:
                                    v11 = -1073741811;
                                    goto LABEL_417;
                                  }
                                }
                                v11 = -1073425151;
LABEL_417:
                                v771 = v11;
                                goto LABEL_470;
                              }
                              v117 = 0;
                              v118 = 0LL;
                              LOBYTE(v780) = 0;
                              if ( v116 )
                              {
                                do
                                  v117 ^= v104[v118++];
                                while ( v118 < v116 );
                                LOBYTE(v780) = v117;
                              }
                              v119 = pcchLength;
                              v782 = pcchLength;
                              v829 = (void *)0xC81ECB17B1B54A58LL;
                              v120 = -1;
                              LODWORD(dwBytes) = 0;
                              v772 = 0;
                              v121 = v104;
                              v122 = 0;
                              v123 = v116 & 7;
                              if ( (v116 & 7) != 0 )
                              {
                                v124 = 0;
                                v125 = 0;
                                v774 = 0;
                                v126 = 56;
                                do
                                {
                                  v127 = *v121++;
                                  if ( v124 >= 4 )
                                    v125 |= v127 << v126;
                                  else
                                    v122 |= v127 << (v126 - 32);
                                  v126 -= 8;
                                  v124 = v774 + 1;
                                  LODWORD(dwBytes) = v125;
                                  v772 = v122;
                                  v774 = v124;
                                }
                                while ( (int)v124 < (int)v123 );
                                v122 ^= 0xB17A307A;
                                v128 = (_BYTE *)v782;
                                v129 = v125 ^ 0x42F6B18D;
                                v785 = v104;
                                v774 = 0;
                                v130 = v129;
                                v131 = 0;
                                v132 = v122;
                                do
                                {
                                  v782 = (size_t)(v128 + 1);
                                  if ( v131 >= 4 )
                                  {
                                    v130 = __ROL4__(v130, 8);
                                    v133 = v130;
                                  }
                                  else
                                  {
                                    v132 = __ROL4__(v132, 8);
                                    v133 = v132;
                                  }
                                  *v128 = v133;
                                  ++v131;
                                  v128 = (_BYTE *)v782;
                                }
                                while ( (int)v131 < (int)v123 );
                                v119 = v782;
                                v2 = 0LL;
                                if ( v123 <= 4 )
                                {
                                  v120 = 0;
                                  if ( v123 < 4 )
                                  {
                                    v122 = v122 >> (8 * (4 - v123)) << (8 * (4 - v123));
                                    v119 = v782;
                                  }
                                }
                                else
                                {
                                  v120 = v129 >> (8 * (8 - v123)) << (8 * (8 - v123));
                                  v119 = v782;
                                }
                              }
                              v134 = v116 >> 3;
                              if ( v116 >> 3 )
                              {
                                v135 = (_BYTE *)(v119 + 7);
                                v136 = WORD2(v829);
                                v137 = dwBytes;
                                v138 = v772;
                                LODWORD(v778) = WORD1(v829);
                                v774 = HIWORD(v829);
                                v139 = v121 + 2;
                                do
                                {
                                  v140 = *(v139 - 1) | (*(v139 - 2) << 8);
                                  v141 = v139[2] << 8;
                                  v142 = *v139;
                                  v139 += 8;
                                  v143 = *(v139 - 7) | ((v142 | (v140 << 8)) << 8);
                                  v144 = *(v139 - 3) | ((*(v139 - 4) | ((*(v139 - 5) | v141) << 8)) << 8);
                                  v145 = v144 ^ v120;
                                  v146 = v122 ^ v143 ^ (v145 - 19032);
                                  v147 = __ROR4__(v146, 15);
                                  v148 = HIDWORD(v829) ^ v146;
                                  v149 = (__ROR4__(v148, 7) + WORD1(v829) * v147) ^ v145;
                                  v150 = (v136 * __ROR4__(v149 - 1313519016, 9) - __ROR4__(v149, 10)) ^ v148;
                                  v151 = (__ROL4__(v150, 5) + HIWORD(v829) * __ROL4__(v150 ^ v136, 4)) ^ v149;
                                  v152 = (HIDWORD(v829) - (v151 ^ 0xB1B54A58)) ^ v150;
                                  v153 = (WORD1(v829) * (v152 - 19032) - (v152 >> 6)) ^ v151;
                                  v154 = (19032 * (v136 ^ __ROR4__(v153, 15))) ^ v152;
                                  v155 = (v136 * (HIWORD(v829) + __ROR4__(~v154, 3))) ^ v153;
                                  v156 = (v155 - 19032 - HIDWORD(v829)) ^ v154;
                                  v157 = (v778 * (v774 ^ v156)) ^ __ROR4__(v156, 10) ^ v155;
                                  v158 = __ROR4__(v157, 3) ^ (v136 * __ROL4__(v157 ^ 0x4A58, 6)) ^ v156;
                                  v159 = (19032 * (__ROR4__(v158, 15) - HIWORD(v829))) ^ v157;
                                  v160 = (v159 >> 15) ^ (19032 * __ROL4__(v159 - v136, 3)) ^ (v159 >> 1) ^ (19032 * (HIWORD(v829) ^ v159)) ^ v158;
                                  v161 = (WORD1(v829) * (v160 - v136) - (v160 >> 13)) ^ v159;
                                  v162 = __ROR4__(v161, 11) ^ (v136 * __ROR4__(-1313519016 - v161, 9)) ^ v160;
                                  v163 = (v162 + 1313519016 - HIWORD(v829)) ^ v161;
                                  v164 = (19032 * (v163 ^ WORD1(v829)) - __ROR4__(v163, 7)) ^ v162;
                                  v165 = (WORD1(v829) * __ROL4__(HIWORD(v829) ^ v164, 4) - __ROR4__(v164, 16)) ^ v163;
                                  v166 = (__ROR4__(v165, 4) + v136 * __ROR4__(-1313519016 - v165, 10)) ^ v164;
                                  v167 = __ROR4__(v166, 9) ^ (HIWORD(v829) * __ROR4__(v166 + 1313519016, 4)) ^ v165;
                                  v168 = (19032 * __ROL4__(HIDWORD(v829) ^ v167, 8) - __ROL4__(v167, 2)) ^ v166;
                                  v169 = (WORD1(v829) * __ROR4__(HIDWORD(v829) - v168, 11) - __ROR4__(v168, 12)) ^ v167;
                                  v170 = (v169 >> 8) ^ (v136 * (v169 ^ WORD1(v829))) ^ v168;
                                  v171 = v170 ^ HIDWORD(v829) ^ v169 ^ 0xB1B54A58;
                                  v172 = v138 ^ v170;
                                  *(v135 - 4) = v172;
                                  v173 = v137 ^ v171;
                                  *v135 = v173;
                                  v138 = v143;
                                  v174 = __ROR4__(v172, 8);
                                  v137 = v144;
                                  *(v135 - 5) = v174;
                                  v135 += 8;
                                  v175 = __ROR4__(v173, 8);
                                  *(v135 - 9) = v175;
                                  v176 = __ROR4__(v174, 8);
                                  *(v135 - 14) = v176;
                                  v177 = __ROR4__(v175, 8);
                                  *(v135 - 10) = v177;
                                  v178 = __ROR4__(v176, 8);
                                  v179 = __ROR4__(v177, 8);
                                  *(v135 - 15) = v178;
                                  *(v135 - 11) = v179;
                                  v120 = __ROR4__(v179, 8);
                                  v122 = __ROR4__(v178, 8);
                                  --v134;
                                }
                                while ( v134 );
                                v105 = v779;
                                v117 = v780;
                                v2 = v779;
                                v104 = (unsigned __int8 *)v785;
                                v116 = (unsigned __int64)v800;
                              }
                              *(_QWORD *)(pcchLength + v116) = v117;
                              v180 = Size;
                              v825 = 160LL;
                              v181 = GetProcessHeap();
                              v182 = HeapAlloc(v181, 8u, 0x30uLL);
                              if ( v182 )
                              {
                                *(_DWORD *)v182 = v180;
                                v184 = GetProcessHeap();
                                v185 = HeapAlloc(v184, 8u, v180);
                                if ( !v185 )
                                  goto LABEL_189;
                                v182[1] = v185;
                                memcpy_0(v185, (const void *)pcchLength, v180);
                                *((_DWORD *)v182 + 4) = 160;
                                v186 = GetProcessHeap();
                                v187 = HeapAlloc(v186, 8u, 0xA0uLL);
                                v183 = 0;
                                if ( !v187 )
                                  goto LABEL_189;
                                v182[3] = v187;
                                *v187 = xmmword_180755A20[0];
                                v187[1] = xmmword_180755A20[1];
                                v187[2] = xmmword_180755A20[2];
                                v187[3] = xmmword_180755A20[3];
                                v187[4] = xmmword_180755A20[4];
                                v187[5] = xmmword_180755A20[5];
                                v187[6] = xmmword_180755A20[6];
                                v187[7] = xmmword_180755A20[7];
                                v187[8] = xmmword_180755A20[8];
                                v187[9] = xmmword_180755A20[9];
                                *((_DWORD *)v182 + 8) = 8;
                                v188 = GetProcessHeap();
                                v189 = HeapAlloc(v188, 8u, 8uLL);
                                if ( v189 )
                                {
                                  v182[5] = v189;
                                  *v189 = qword_180755A18;
                                  v105 = v182;
                                }
                                else
                                {
LABEL_189:
                                  v183 = -1073741801;
                                  Size = v182[1];
                                  if ( Size )
                                  {
                                    v190 = GetProcessHeap();
                                    HeapFree(v190, 0, (LPVOID)Size);
                                    v182[1] = 0LL;
                                  }
                                  Size = v182[3];
                                  if ( Size )
                                  {
                                    v191 = GetProcessHeap();
                                    HeapFree(v191, 0, (LPVOID)Size);
                                    v182[3] = 0LL;
                                  }
                                  Size = v182[5];
                                  if ( Size )
                                  {
                                    v192 = GetProcessHeap();
                                    HeapFree(v192, 0, (LPVOID)Size);
                                    v182[5] = 0LL;
                                  }
                                  v193 = GetProcessHeap();
                                  HeapFree(v193, 0, v182);
                                }
                              }
                              else
                              {
                                v183 = -1073741801;
                              }
                              v194 = GetProcessHeap();
                              HeapFree(v194, 0, (LPVOID)pcchLength);
                              v11 = v183 | 0x10000000;
                              v771 = v11;
                              if ( v11 < 0 )
                                goto LABEL_225;
                              v195 = (unsigned int)*v105;
                              LODWORD(dwBytes) = 4;
                              v198 = RtlUIntAdd(4LL, v195, &dwBytes);
                              if ( v198 >= 0 )
                              {
                                v198 = RtlUIntAdd((unsigned int)dwBytes, v197, &dwBytes);
                                if ( v198 >= 0 )
                                {
                                  v198 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v105[4], &dwBytes);
                                  if ( v198 >= 0 )
                                  {
                                    v198 = RtlUIntAdd((unsigned int)dwBytes, v199, &dwBytes);
                                    if ( v198 >= 0 )
                                    {
                                      v198 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v105[8], &dwBytes);
                                      if ( v198 >= 0 )
                                      {
                                        v774 = dwBytes;
                                        v200 = dwBytes;
                                        v201 = GetProcessHeap();
                                        v202 = HeapAlloc(v201, 8u, v200);
                                        v203 = v202;
                                        if ( !v202 )
                                          goto LABEL_281;
                                        v827 = (SIZE_T)v202;
                                        *v202 = *v105;
                                        v198 = RtlULongLongAdd(v202, 4LL, &v827);
                                        if ( v198 >= 0 )
                                        {
                                          memcpy_0((void *)v827, *((const void **)v105 + 1), (unsigned int)*v105);
                                          v198 = RtlULongLongAdd(v827, (unsigned int)*v105, &v827);
                                          if ( v198 >= 0 )
                                          {
                                            v204 = v827;
                                            *(_DWORD *)v827 = v105[4];
                                            v198 = RtlULongLongAdd(v204, 4LL, &v827);
                                            if ( v198 >= 0 )
                                            {
                                              memcpy_0((void *)v827, *((const void **)v105 + 3), (unsigned int)v105[4]);
                                              v198 = RtlULongLongAdd(v827, (unsigned int)v105[4], &v827);
                                              if ( v198 >= 0 )
                                              {
                                                v205 = v827;
                                                *(_DWORD *)v827 = v105[8];
                                                v198 = RtlULongLongAdd(v205, 4LL, &v827);
                                                if ( v198 >= 0 )
                                                {
                                                  memcpy_0(
                                                    (void *)v827,
                                                    *((const void **)v105 + 5),
                                                    (unsigned int)v105[8]);
                                                  v198 = RtlULongLongAdd(v827, (unsigned int)v105[8], &v827);
                                                  if ( v198 >= 0 )
                                                  {
                                                    lpMem = v203;
                                                    v206 = v774;
                                                    v196 = 0x10000000;
                                                    v783 = v774;
                                                    goto LABEL_213;
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                        v207 = GetProcessHeap();
                                        HeapFree(v207, 0, v203);
                                        v196 = 0x10000000;
                                      }
                                    }
                                  }
                                }
                              }
                              v206 = (unsigned int)lpMem;
LABEL_213:
                              v11 = v196 | v198;
                              v771 = v11;
                              if ( v11 < 0 )
                                goto LABEL_225;
                              v804 = 8;
                              v208 = RtlUIntAdd(8LL, (unsigned int)v776, &v804);
                              v11 = v211 | v208;
                              v771 = v211 | v208;
                              if ( (v211 | v208) >= 0 )
                              {
                                v212 = (v804 + 7) & 0xFFFFFFF8;
                                if ( v212 < v804 )
                                {
                                  v11 = -1073741675;
LABEL_275:
                                  v771 = v11;
                                  goto LABEL_225;
                                }
                                v806 = (v804 + 7) & 0xFFFFFFF8;
                                v771 = RtlUIntAdd(v212, v209, &v806);
                                v11 = v771;
                                if ( v771 < 0 )
                                  goto LABEL_225;
                                if ( !Src[1] || LODWORD(Src[0]) <= 1 )
                                {
                                  v11 = -1073741811;
                                  goto LABEL_275;
                                }
                                v779 = (void **)Src[1];
                                v771 = RtlULongLongAdd(Src[1], 4LL, &v779);
                                v11 = v771;
                                if ( v771 >= 0 )
                                {
                                  v771 = RtlULongLongAdd(v779, v213, &v779);
                                  v11 = v771;
                                  if ( v771 >= 0 )
                                  {
                                    LODWORD(v778) = *(_DWORD *)v779;
                                    v11 = RtlULongLongAdd(v779, 4LL, &v779);
                                    v771 = v11;
                                    if ( v11 >= 0 )
                                    {
                                      if ( LODWORD(Src[0]) > 2 )
                                      {
                                        v240 = (void **)Src[1];
                                        v779 = (void **)Src[1];
                                        lpMem = v214;
                                        v783 = v206;
                                        while ( 1 )
                                        {
                                          v241 = *(_DWORD *)v240;
                                          v771 = RtlULongLongAdd(v240, 4LL, &v779);
                                          v11 = v771;
                                          if ( v771 < 0 )
                                            break;
                                          v771 = RtlULongLongAdd(v779, v241, &v779);
                                          v11 = v771;
                                          if ( v771 < 0 )
                                            break;
                                          v240 = v779;
                                          if ( (unsigned int)(v242 + 1) >= 2 )
                                          {
                                            v771 = RtlULongLongAdd(v779, 4LL, &v779);
                                            v11 = v771;
                                            if ( v771 < 0 )
                                              break;
                                            LODWORD(dwBytes) = 4;
                                            v11 = RtlUIntAdd(4LL, v243, &dwBytes);
                                            v771 = v11;
                                            v245 = 0;
                                            if ( v11 < 0 )
                                              goto LABEL_277;
                                            v11 = RtlUIntAdd((unsigned int)dwBytes, v244, &dwBytes);
                                            v771 = v11;
                                            v245 = 0;
                                            if ( v11 < 0 )
                                              goto LABEL_277;
                                            v11 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v778, &dwBytes);
                                            v771 = v11;
                                            v245 = 0;
                                            if ( v11 < 0 )
                                              goto LABEL_277;
                                            v11 = RtlUIntAdd((unsigned int)dwBytes, v246, &dwBytes);
                                            v771 = v11;
                                            v245 = 0;
                                            if ( v11 < 0 )
                                              goto LABEL_277;
                                            v11 = RtlUIntAdd((unsigned int)dwBytes, v247, &dwBytes);
                                            v771 = v11;
                                            v245 = 0;
                                            if ( v11 < 0 )
                                              goto LABEL_277;
                                            v245 = dwBytes;
                                            LODWORD(v776) = dwBytes;
                                            if ( (unsigned int)dwBytes <= 0x400000 )
                                              goto LABEL_278;
                                            v11 = -2147418113;
                                            goto LABEL_275;
                                          }
                                        }
                                      }
                                      else
                                      {
                                        v11 = -1073741811;
                                        v771 = -1073741811;
                                      }
                                    }
                                  }
                                }
LABEL_225:
                                if ( !v104 )
                                  goto LABEL_227;
                                goto LABEL_226;
                              }
                              v245 = 0;
LABEL_277:
                              LODWORD(v776) = 0;
                              if ( v11 < 0 )
                                goto LABEL_225;
LABEL_278:
                              v785 = v104;
                              v779 = (void **)v105;
                              Size = v210;
                              v249 = v245;
                              v250 = GetProcessHeap();
                              v251 = HeapAlloc(v250, 8u, v249);
                              if ( v251 )
                              {
                                v2 = v251;
                                v252 = (void *)Size;
                                if ( !Size )
                                {
                                  v11 = -2147024809;
                                  lpMem = 0LL;
LABEL_293:
                                  v105 = v779;
                                  v771 = v11;
                                  goto LABEL_225;
                                }
                                v818 = v783;
                                v819 = v776;
                                v817[0] = Size;
                                v817[1] = v251;
                                v820 = 0;
                                if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                  && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                {
                                  v254 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v817);
                                  v255 = v776;
                                  v11 = v254 | 0x10000000;
                                  v771 = v254 | 0x10000000;
                                  if ( v254 >= 0 )
                                  {
                                    v255 = v819;
                                    v256 = v104;
                                    v257 = v779;
                                    goto LABEL_295;
                                  }
                                }
                                else
                                {
                                  LastError = GetLastError();
                                  v11 = LastError;
                                  if ( LastError > 0 )
                                    v11 = (unsigned __int16)LastError | 0x80070000;
                                  v255 = v776;
                                  if ( v11 >= 0 )
                                    v11 = -2147467259;
                                  v771 = v11;
                                }
                                lpMem = v252;
                                if ( v11 == -805306333 )
                                {
                                  v11 = -2147024774;
                                  goto LABEL_293;
                                }
                                v257 = v779;
                                v256 = v104;
                                v105 = v779;
                                if ( v11 < 0 )
                                  goto LABEL_225;
LABEL_295:
                                if ( v255 >= 4 )
                                {
                                  v259 = (unsigned int)*v2;
                                  v260 = v2 + 1;
                                  LODWORD(v778) = *v2;
                                  if ( v2 + 1 < v2 )
                                    goto LABEL_316;
                                  if ( v255 - 4 >= (unsigned int)v259 )
                                  {
                                    v261 = (_DWORD *)((char *)v260 + v259);
                                    pcchLength = v259;
                                    v782 = (size_t)v260 + v259;
                                    if ( (_DWORD *)((char *)v260 + v259) < v260 || (unsigned int)v259 >= 0xFFFFFFFC )
                                      goto LABEL_316;
                                    if ( v255 - ((_DWORD)v259 + 4) >= 4 )
                                    {
                                      v262 = *v261;
                                      v263 = v261 + 1;
                                      if ( v261 + 1 < v261 )
                                        goto LABEL_316;
                                      v264 = v259 + 8;
                                      if ( (int)v259 + 8 < (unsigned int)(v259 + 4) )
                                        goto LABEL_316;
                                      if ( v255 - v264 >= (unsigned int)v262 )
                                      {
                                        Size = (SIZE_T)v263 + v262;
                                        if ( (unsigned int *)((char *)v263 + v262) < v263 )
                                          goto LABEL_316;
                                        v265 = v262 + v264;
                                        if ( (unsigned int)v262 + v264 < v264 )
                                          goto LABEL_316;
                                        if ( v255 - v265 >= 4 )
                                        {
                                          v266 = Size;
                                          v267 = *(unsigned int *)((char *)v263 + v262);
                                          Size += 4LL;
                                          if ( Size < v266 )
                                            goto LABEL_316;
                                          v268 = v265 + 4;
                                          if ( v265 + 4 < v265 )
                                            goto LABEL_316;
                                          if ( v255 - v268 >= (unsigned int)v267 )
                                          {
                                            if ( v268 + (unsigned int)v267 >= v268 )
                                            {
                                              if ( v255 == v268 + (_DWORD)v267
                                                && (unsigned int)(v262 + v267 + v259) + 12LL == v255 )
                                              {
                                                v269 = GetProcessHeap();
                                                v827 = (SIZE_T)HeapAlloc(v269, 8u, 0x30uLL);
                                                v271 = v827;
                                                if ( !v827 )
                                                {
                                                  v105 = v779;
                                                  v11 = -805306345;
                                                  v104 = (unsigned __int8 *)v785;
                                                  v771 = -805306345;
                                                  lpMem = v252;
                                                  goto LABEL_225;
                                                }
                                                v272 = v2 + 1;
                                                if ( v2 == (_DWORD *)-4LL )
                                                {
                                                  *(_DWORD *)v827 = (_DWORD)v272;
                                                  *(_QWORD *)(v271 + 8) = v272;
                                                }
                                                else
                                                {
                                                  *(_DWORD *)v827 = v778;
                                                  v273 = GetProcessHeap();
                                                  v274 = HeapAlloc(v273, 8u, pcchLength);
                                                  if ( !v274 )
                                                    goto LABEL_329;
                                                  *(_QWORD *)(v271 + 8) = v274;
                                                  memcpy_0(v274, v2 + 1, pcchLength);
                                                }
                                                if ( v782 == -4LL )
                                                {
                                                  *(_DWORD *)(v271 + 16) = 0;
                                                  *(_QWORD *)(v271 + 24) = 0LL;
                                                }
                                                else
                                                {
                                                  *(_DWORD *)(v271 + 16) = v262;
                                                  v275 = GetProcessHeap();
                                                  v276 = HeapAlloc(v275, 8u, v262);
                                                  if ( !v276 )
                                                    goto LABEL_329;
                                                  *(_QWORD *)(v271 + 24) = v276;
                                                  memcpy_0(v276, (const void *)(v782 + 4), v262);
                                                }
                                                v277 = (const void *)Size;
                                                if ( !Size )
                                                {
                                                  *(_DWORD *)(v271 + 32) = 0;
                                                  *(_QWORD *)(v271 + 40) = 0LL;
                                                  goto LABEL_344;
                                                }
                                                *(_DWORD *)(v271 + 32) = v267;
                                                v278 = GetProcessHeap();
                                                v279 = HeapAlloc(v278, 8u, v267);
                                                if ( v279 )
                                                {
                                                  *(_QWORD *)(v271 + 40) = v279;
                                                  memcpy_0(v279, v277, v267);
LABEL_344:
                                                  v105 = v779;
                                                  v104 = (unsigned __int8 *)v785;
                                                  v784 = (LPVOID)v271;
                                                  v280 = 0;
                                                  v787 = v2;
                                                  lpMem = v252;
                                                  v287 = (unsigned int *)v784;
                                                  goto LABEL_345;
                                                }
LABEL_329:
                                                v105 = v779;
                                                v280 = -1073741801;
                                                v104 = (unsigned __int8 *)v785;
                                                v787 = v2;
                                                lpMem = v252;
                                                v281 = v827;
                                                v784 = 0LL;
                                                Size = *(_QWORD *)(v827 + 8);
                                                if ( Size )
                                                {
                                                  v282 = GetProcessHeap();
                                                  HeapFree(v282, 0, (LPVOID)Size);
                                                  v281 = v827;
                                                  *(_QWORD *)(v827 + 8) = 0LL;
                                                }
                                                Size = *(_QWORD *)(v281 + 24);
                                                if ( Size )
                                                {
                                                  v283 = GetProcessHeap();
                                                  HeapFree(v283, 0, (LPVOID)Size);
                                                  v281 = v827;
                                                  *(_QWORD *)(v827 + 24) = 0LL;
                                                }
                                                Size = *(_QWORD *)(v281 + 40);
                                                if ( Size )
                                                {
                                                  v284 = GetProcessHeap();
                                                  HeapFree(v284, 0, (LPVOID)Size);
                                                  *(_QWORD *)(v827 + 40) = 0LL;
                                                }
                                                v285 = GetProcessHeap();
                                                HeapFree(v285, 0, (LPVOID)v827);
                                                v286 = v784;
                                                v270 = (unsigned __int64)v105;
                                                v782 = (size_t)v105;
                                                pcchLength = (size_t)v252;
                                                v287 = 0LL;
                                                LODWORD(v778) = -1073741801;
                                                v784 = 0LL;
                                                v787 = v2;
                                                lpMem = v252;
                                                v779 = (void **)v105;
                                                v785 = v104;
                                                if ( v286 )
                                                {
                                                  v288 = (void *)v286[1];
                                                  v289 = v286;
                                                  if ( v288 )
                                                  {
                                                    v290 = GetProcessHeap();
                                                    HeapFree(v290, 0, v288);
                                                    v289[1] = 0LL;
                                                  }
                                                  v291 = (void *)v289[3];
                                                  if ( v291 )
                                                  {
                                                    v292 = GetProcessHeap();
                                                    HeapFree(v292, 0, v291);
                                                    v289[3] = 0LL;
                                                  }
                                                  v293 = (void *)v289[5];
                                                  if ( v293 )
                                                  {
                                                    v294 = GetProcessHeap();
                                                    HeapFree(v294, 0, v293);
                                                    v289[5] = 0LL;
                                                  }
                                                  v295 = GetProcessHeap();
                                                  HeapFree(v295, 0, v289);
                                                  v252 = (void *)pcchLength;
                                                  v287 = 0LL;
                                                  v280 = v778;
                                                  v784 = 0LL;
                                                  v105 = (_DWORD *)v782;
                                                  v779 = (void **)v782;
                                                  v787 = v2;
                                                  lpMem = (LPVOID)pcchLength;
                                                  v785 = v104;
                                                }
LABEL_345:
                                                v11 = v280 | 0x10000000;
                                                v771 = v11;
                                                if ( v11 < 0 )
                                                  goto LABEL_225;
                                                if ( !v287 || (v782 = *((_QWORD *)v287 + 1)) == 0 || !*v287 )
                                                {
                                                  v11 = -805306355;
                                                  goto LABEL_275;
                                                }
                                                v829 = (void *)(*v287 - 8LL);
                                                v296 = (char)v829;
                                                v297 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v829, v270);
                                                v800 = v297;
                                                if ( !v297 )
                                                  goto LABEL_413;
                                                v298 = 0;
                                                LOBYTE(v780) = 0;
                                                v299 = v782;
                                                v828 = (LPVOID)v782;
                                                v300 = (SIZE_T)v297;
                                                v827 = 0x7F1137FAB69605ELL;
                                                pcchLength = (size_t)v297;
                                                v301 = v296 & 7;
                                                if ( (v296 & 7) != 0 )
                                                {
                                                  LODWORD(dwBytes) = 0;
                                                  v302 = 0;
                                                  if ( v301 )
                                                  {
                                                    v303 = 56;
                                                    v304 = (unsigned __int8 *)v828;
                                                    for ( i = 0; (int)i < v301; ++i )
                                                    {
                                                      v306 = *v304++;
                                                      if ( i >= 4 )
                                                      {
                                                        v307 = (v306 << v303) | dwBytes;
                                                        LODWORD(dwBytes) = v307;
                                                      }
                                                      else
                                                      {
                                                        v307 = dwBytes;
                                                        v302 |= v306 << (v303 - 32);
                                                      }
                                                      v303 -= 8;
                                                    }
                                                    v308 = v302;
                                                    v783 = v302;
                                                    v828 = v304;
                                                    v309 = v307 ^ 0x699A899C;
                                                    v310 = v308 ^ 0x92F65A5;
                                                    v787 = v2;
                                                    lpMem = v252;
                                                    v311 = 0;
                                                    v779 = (void **)v105;
                                                    v298 = 0;
                                                    v785 = v104;
                                                    v312 = v310;
                                                    v313 = v309;
                                                    v314 = v297;
                                                    do
                                                    {
                                                      Size = (SIZE_T)(v314 + 1);
                                                      if ( v311 >= 4 )
                                                      {
                                                        v313 = __ROL4__(v313, 8);
                                                        v315 = v313;
                                                      }
                                                      else
                                                      {
                                                        v312 = __ROL4__(v312, 8);
                                                        v315 = v312;
                                                      }
                                                      *v314 = v315;
                                                      ++v311;
                                                      v314 = (_BYTE *)Size;
                                                    }
                                                    while ( (int)v311 < v301 );
                                                    v300 = Size;
                                                    v252 = lpMem;
                                                    pcchLength = Size;
                                                    if ( (unsigned int)v301 > 4 )
                                                    {
                                                      v302 = v309 >> (8 * (8 - v301)) << (8 * (8 - v301));
                                                      v300 = Size;
LABEL_365:
                                                      v299 = (size_t)v828;
                                                      goto LABEL_366;
                                                    }
                                                    v302 = 0;
                                                    if ( (unsigned int)v301 >= 4 )
                                                      goto LABEL_365;
                                                    v299 = (size_t)v828;
                                                  }
                                                  else
                                                  {
                                                    v310 = 154101157;
                                                    v783 = 0;
                                                    LODWORD(dwBytes) = 0;
                                                  }
                                                  v310 = v310 >> (8 * (4 - v301)) << (8 * (4 - v301));
                                                  v300 = pcchLength;
                                                }
                                                else
                                                {
                                                  v783 = 0;
                                                  LODWORD(dwBytes) = -1;
                                                  v302 = 0;
                                                  v310 = 0;
                                                }
LABEL_366:
                                                if ( (unsigned __int64)v829 >> 3 )
                                                {
                                                  v316 = HIDWORD(v827);
                                                  v317 = (_BYTE *)(v300 + 7);
                                                  v318 = v783;
                                                  v319 = (unsigned __int8 *)(v299 + 2);
                                                  v320 = (unsigned __int64)v829 >> 3;
                                                  LODWORD(v778) = WORD2(v827);
                                                  v321 = WORD2(v827);
                                                  v774 = WORD1(v827);
                                                  LODWORD(v776) = 24670;
                                                  v322 = dwBytes;
                                                  do
                                                  {
                                                    v323 = *(v319 - 1) | (*(v319 - 2) << 8);
                                                    v324 = v319[2] << 8;
                                                    v325 = *v319;
                                                    v319 += 8;
                                                    v326 = *(v319 - 7) | ((v325 | (v323 << 8)) << 8);
                                                    v327 = v326 ^ v310;
                                                    v328 = *(v319 - 3) | ((*(v319 - 4) | ((*(v319 - 5) | v324) << 8)) << 8);
                                                    v329 = v327 ^ v316 ^ 0xAB69605E ^ v328 ^ v302;
                                                    v330 = (__ROL4__(v329, 10) + v321 * __ROL4__(v329 + 1419157410, 5)) ^ v327;
                                                    v331 = (WORD1(v827) * __ROR4__(v330 + v316, 9) - __ROL4__(v330, 2)) ^ v329;
                                                    v332 = (v776 * (v331 - v321) - (v331 >> 13)) ^ v330;
                                                    v333 = (HIWORD(v827) * __ROL4__(WORD1(v827) ^ v332, 6)
                                                          - __ROL4__(v332, 2)) ^ v331;
                                                    v334 = (v316 - (v333 ^ 0xAB69605E)) ^ v332;
                                                    v335 = (v774 * (v321 ^ v334)) ^ __ROR4__(v334, 6) ^ v333;
                                                    v336 = (__ROL4__(v335, 2) + v776 * __ROR4__(v335 + v316, 15)) ^ v334;
                                                    v337 = (HIWORD(v827) * __ROR4__(v336 + 1419157410, 14)
                                                          - __ROL4__(v336, 8)) ^ v335;
                                                    v338 = __ROR4__(v337, 10) ^ (v321 * __ROR4__(v337 ^ 0xAB69605E, 12)) ^ v336;
                                                    v339 = (v338 >> 10) ^ (WORD1(v827) * (HIWORD(v827) ^ v338)) ^ v337;
                                                    v340 = (HIWORD(v827) * (v776 + __ROR4__(~v339, 5))) ^ v338;
                                                    v341 = (v340 - HIWORD(v827)) ^ 0xAB69605E ^ v339;
                                                    v342 = ((v341 >> 2) + v321 * __ROL4__(HIWORD(v827) ^ v341, 2)) ^ v340;
                                                    v343 = (__ROL4__(v342, 7) + WORD1(v827) * __ROR4__(v342 - v316, 6)) ^ v341;
                                                    v344 = (v776 * (v321 ^ v343) + __ROR4__(v343, 9)) ^ v342;
                                                    v345 = (__ROL4__(v344, 7)
                                                          + HIWORD(v827) * __ROL4__(WORD1(v827) ^ v344, 5)) ^ v343;
                                                    v346 = v316 ^ v345 ^ 0xAB69605E ^ v344;
                                                    v347 = (v321 * (__ROR4__(v346, 3) - WORD1(v827))) ^ v345;
                                                    v348 = (v776 * __ROR4__(v347 - v316, 1) - __ROR4__(v347, 6)) ^ v346;
                                                    v349 = (__ROL4__(v348, 14)
                                                          + HIWORD(v827) * __ROL4__(v348 - 1419157410, 3)) ^ v347;
                                                    v350 = (v321 * __ROL4__(v349 - 1419157410, 15) - __ROR4__(v349, 14)) ^ v348;
                                                    v351 = (v350 >> 3) ^ (WORD1(v827) * (v776 ^ v350)) ^ v349;
                                                    v352 = v322 ^ v351;
                                                    v322 = v328;
                                                    v353 = v318 ^ __ROL4__(v351, 2) ^ (v776 * __ROL4__(v316 ^ v351, 4));
                                                    v318 = v326;
                                                    v354 = v353 ^ v350;
                                                    *(v317 - 4) = v354;
                                                    *v317 = v352;
                                                    v317 += 8;
                                                    v355 = __ROR4__(v354, 8);
                                                    *(v317 - 13) = v355;
                                                    v356 = __ROR4__(v352, 8);
                                                    *(v317 - 9) = v356;
                                                    v357 = __ROR4__(v355, 8);
                                                    *(v317 - 14) = v357;
                                                    v358 = __ROR4__(v356, 8);
                                                    *(v317 - 10) = v358;
                                                    v359 = __ROR4__(v357, 8);
                                                    v360 = __ROR4__(v358, 8);
                                                    *(v317 - 15) = v359;
                                                    *(v317 - 11) = v360;
                                                    v302 = __ROR4__(v360, 8);
                                                    v310 = __ROR4__(v359, 8);
                                                    --v320;
                                                  }
                                                  while ( v320 );
                                                  v298 = v780;
                                                  v105 = v779;
                                                  v2 = v787;
                                                  v104 = (unsigned __int8 *)v785;
                                                  v252 = lpMem;
                                                  v297 = v800;
                                                }
                                                v361 = 0LL;
                                                if ( v829 )
                                                {
                                                  do
                                                    v298 ^= *((_BYTE *)v297 + v361++);
                                                  while ( v361 < (unsigned __int64)v829 );
                                                }
                                                v362 = v784;
                                                v787 = v105;
                                                lpMem = v252;
                                                if ( v298 != *(_QWORD *)((char *)v829 + v782) )
                                                {
                                                  DirectUI::HFree(v297, (void *)v782);
LABEL_413:
                                                  v11 = -805306367;
                                                  v771 = -805306367;
                                                  v828 = 0LL;
                                                  goto LABEL_225;
                                                }
                                                v785 = v297;
                                                LODWORD(v776) = 0;
                                                if ( (unsigned int)v829 >= 4 )
                                                {
                                                  v774 = *(_DWORD *)v297;
                                                  v363 = RtlULongLongAdd(v297, 4LL, &v785);
                                                  v105 = v787;
                                                  v248 = v363;
                                                  v828 = v364;
                                                  v784 = v365;
                                                  lpMem = v252;
                                                  if ( v363 < 0 )
                                                    goto LABEL_274;
                                                  v366 = RtlUIntAdd(0LL, 4LL, &v776);
                                                  v828 = v297;
                                                  v248 = v366;
                                                  v784 = v362;
                                                  lpMem = v252;
                                                  if ( v366 < 0 )
                                                    goto LABEL_274;
                                                  if ( (unsigned int)((_DWORD)v829 - v776) >= 4 )
                                                  {
                                                    v783 = *(_DWORD *)v785;
                                                    v367 = RtlULongLongAdd(v785, 4LL, &v785);
                                                    v828 = v368;
                                                    v248 = v367;
                                                    v784 = v369;
                                                    lpMem = v252;
                                                    if ( v367 < 0 )
                                                      goto LABEL_274;
                                                    v370 = RtlUIntAdd((unsigned int)v776, 4LL, &v776);
                                                    v828 = v297;
                                                    v248 = v370;
                                                    v784 = v362;
                                                    lpMem = v252;
                                                    if ( v370 < 0 )
                                                      goto LABEL_274;
                                                    if ( (int)v829 - (int)v776 >= v783 )
                                                    {
                                                      v371 = RtlUIntAdd((unsigned int)v776, v783, &v776);
                                                      v828 = v297;
                                                      v248 = v371;
                                                      v784 = v362;
                                                      lpMem = v252;
                                                      if ( v371 < 0 )
                                                        goto LABEL_274;
                                                      v827 = v783;
                                                      if ( (char *)v297 + (unsigned int)v829 >= (char *)v785 + v783
                                                        && (unsigned __int64)(unsigned int)v829
                                                         + (DirectUI *)((char *)v297 - v783)
                                                         - (DirectUI *)v785 < 8 )
                                                      {
                                                        v828 = v297;
                                                        v829 = 0LL;
                                                        v248 = 0;
                                                        LODWORD(v776) = 0;
                                                        v784 = v362;
                                                        lpMem = v252;
                                                        if ( v785 )
                                                        {
                                                          pcchLength = (size_t)v785;
                                                          v248 = RtlULongLongAdd(v785, v827, &v782);
                                                          v828 = v373;
                                                          v784 = v372;
                                                          lpMem = v252;
                                                          if ( v248 < 0 )
                                                            goto LABEL_274;
                                                          v374 = pcchLength;
                                                          v828 = v373;
                                                          v784 = v372;
                                                          lpMem = v252;
                                                          if ( pcchLength < v782 )
                                                          {
                                                            v828 = v373;
                                                            v784 = v372;
                                                            lpMem = v252;
                                                            while ( 1 )
                                                            {
                                                              v248 = RtlULongLongAdd(v374, 4LL, &Size);
                                                              if ( v248 < 0 )
                                                                goto LABEL_274;
                                                              if ( Size > v782 )
                                                                goto LABEL_401;
                                                              v248 = RtlUIntAdd(4LL, *v375, &v778);
                                                              if ( v248 < 0 )
                                                                goto LABEL_274;
                                                              v377 = RtlULongLongAdd(v376, (unsigned int)v778, &v787);
                                                              v828 = v379;
                                                              v248 = v377;
                                                              v784 = v378;
                                                              lpMem = v252;
                                                              if ( v377 < 0 )
                                                                goto LABEL_274;
                                                              v374 = (size_t)v787;
                                                              v380 = v782;
                                                              v828 = v379;
                                                              v784 = v378;
                                                              lpMem = v252;
                                                              if ( (unsigned __int64)v787 > v782 )
                                                                goto LABEL_401;
                                                              LODWORD(v776) = v776 + 1;
                                                              if ( (unsigned __int64)v787 >= v782 )
                                                              {
                                                                v828 = v379;
                                                                v784 = v378;
                                                                lpMem = v252;
                                                                goto LABEL_403;
                                                              }
                                                            }
                                                          }
                                                          v380 = v782;
LABEL_403:
                                                          if ( v374 != v380 )
                                                          {
LABEL_401:
                                                            v248 = -1073741811;
                                                            goto LABEL_274;
                                                          }
                                                        }
                                                        if ( v783 )
                                                        {
                                                          v381 = GetProcessHeap();
                                                          v382 = v827;
                                                          v248 = 0;
                                                          v829 = HeapAlloc(v381, 8u, v827);
                                                          v383 = v829;
                                                          if ( !v829 )
                                                          {
                                                            v248 = -1073741801;
                                                            goto LABEL_274;
                                                          }
                                                        }
                                                        else
                                                        {
                                                          v382 = v827;
                                                          v383 = v829;
                                                        }
                                                        if ( v785 )
                                                          memcpy_0(v383, v785, v382);
                                                        v803[1] = v829;
                                                        LODWORD(v803[0]) = v776;
                                                        if ( v248 < 0 || v774 == LODWORD(v803[0]) )
                                                          goto LABEL_274;
                                                        goto LABEL_273;
                                                      }
                                                    }
                                                  }
                                                  lpMem = v252;
                                                }
                                                else
                                                {
                                                  lpMem = v252;
                                                }
                                                v828 = v297;
                                                v784 = v362;
LABEL_273:
                                                v248 = -1073741762;
LABEL_274:
                                                v11 = v248 | 0x10000000;
                                                goto LABEL_275;
                                              }
                                              goto LABEL_315;
                                            }
LABEL_316:
                                            v11 = -805306219;
                                            goto LABEL_317;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
LABEL_315:
                                v11 = -805306306;
LABEL_317:
                                v771 = v11;
                                v105 = v257;
                                lpMem = v252;
                                v104 = v256;
                                goto LABEL_225;
                              }
LABEL_281:
                              v11 = -805306345;
                              goto LABEL_275;
                            }
                            v11 = -805306355;
LABEL_74:
                            v771 = v11;
                            goto LABEL_71;
                          }
                          v99 = (unsigned int *)Src[1];
                          v782 = (size_t)Src[1];
                          if ( v84 )
                          {
                            do
                            {
                              v771 = RtlUIntAdd((unsigned int)v48, *v99, &v774);
                              v11 = v771;
                              if ( v771 < 0 )
                                goto LABEL_71;
                              v771 = RtlULongLongAdd(v100, v774, &v782);
                              v11 = v771;
                              if ( v771 < 0 )
                                goto LABEL_71;
                              v99 = (unsigned int *)v782;
                            }
                            while ( v101 + 1 < v102 );
                          }
                          v771 = RtlULongLongAdd(v99, 4LL, &v802);
                          v11 = v771;
                          if ( v771 < 0 )
                          {
LABEL_116:
                            if ( v11 < 0 )
                              goto LABEL_71;
                            goto LABEL_117;
                          }
                          if ( v103 + 2 <= (unsigned int *)((char *)Src[1] + HIDWORD(Src[0])) )
                          {
                            v98 = v802;
                            *v103 = v85;
                            *v98 = v85;
                            goto LABEL_138;
                          }
                          goto LABEL_70;
                        }
                        if ( v73 + 3 <= (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
                        {
                          v68 = v802;
                          *v73 = 8;
                          *v68 = v18;
                          v67 = (int)Src[0];
                          goto LABEL_83;
                        }
LABEL_72:
                        v11 = -1073741789;
                        goto LABEL_74;
                      }
                      v2 = 0LL;
LABEL_76:
                      if ( v11 < 0 )
                        goto LABEL_71;
                      goto LABEL_77;
                    }
                    v2 = 0LL;
                    v771 = RtlUIntAdd(4LL, 8LL, &v774);
                    v11 = v771;
                    if ( v771 >= 0 )
                    {
                      v57 = RtlUIntAdd(HIDWORD(Src[0]), v774, (char *)Src + 4);
                      v58 = (int)Src[0];
                      v11 = v57;
                      v771 = v57;
                      if ( v57 >= 0 )
                      {
                        v58 = ++LODWORD(Src[0]);
                        goto LABEL_77;
                      }
                      goto LABEL_76;
                    }
LABEL_470:
                    v1 = v777;
                    goto LABEL_471;
                  }
LABEL_58:
                  if ( v11 < 0 )
                  {
LABEL_71:
                    LODWORD(v2) = 0;
                    goto LABEL_470;
                  }
                  goto LABEL_59;
                }
                v51 = (unsigned int *)Src[1];
                v782 = (size_t)Src[1];
                if ( v47 )
                {
                  while ( 1 )
                  {
                    v771 = RtlUIntAdd(4LL, *v51, &v774);
                    v11 = v771;
                    if ( v771 < 0 )
                      break;
                    v771 = RtlULongLongAdd(v52, v774, &v782);
                    v11 = v771;
                    if ( v771 < 0 )
                      break;
                    v51 = (unsigned int *)v782;
                    if ( v53 + 1 >= v54 )
                      goto LABEL_54;
                  }
                  LODWORD(v2) = 0;
                  goto LABEL_30;
                }
LABEL_54:
                v48 = 4LL;
                v771 = RtlULongLongAdd(v51, 4LL, &v802);
                v11 = v771;
                if ( v771 < 0 )
                  goto LABEL_58;
                if ( v55 + 41 <= (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
                {
                  v56 = v802;
                  *v55 = 160;
                  *v56 = *v14;
                  v56[1] = v14[1];
                  v56[2] = v14[2];
                  v56[3] = v14[3];
                  v56[4] = v14[4];
                  v56[5] = v14[5];
                  v56[6] = v14[6];
                  v56[7] = v14[7];
                  v56[8] = v14[8];
                  v56[9] = v14[9];
                  v50 = ++LODWORD(Src[0]);
                  goto LABEL_59;
                }
              }
              v11 = -1073741789;
              goto LABEL_40;
            }
          }
        }
      }
    }
LABEL_41:
    LODWORD(v2) = 0;
    goto LABEL_30;
  }
  v11 = -1073741801;
  v771 = -1073741801;
LABEL_471:
  Src[0] = 0LL;
  v414 = Src[1];
  if ( Src[1] )
  {
    v415 = GetProcessHeap();
    HeapFree(v415, 0, v414);
    Src[1] = 0LL;
  }
  v803[0] = 0LL;
  v416 = v803[1];
  if ( v803[1] )
  {
    v417 = GetProcessHeap();
    HeapFree(v417, 0, v416);
    v803[1] = 0LL;
  }
  if ( v1 )
  {
    v418 = GetProcessHeap();
    HeapFree(v418, 0, v1);
  }
  v419 = (void *)v795;
  v420 = 0LL;
  if ( v795 )
  {
    v421 = GetProcessHeap();
    HeapFree(v421, 0, v419);
  }
  if ( v11 >= 0 )
  {
    if ( !(_DWORD)v2 )
    {
LABEL_507:
      v4 = v809;
      v455 = v808;
      v3 = lpBuffer;
      v812 = (unsigned int *)v814;
      v796 = 0LL;
      goto LABEL_10;
    }
    v422 = 0LL;
    v792 = 0LL;
    *(_OWORD *)v810 = 0LL;
    v423 = GetProcessHeap();
    v424 = HeapAlloc(v423, 8u, 0xA0uLL);
    v425 = v424;
    if ( !v424 )
      goto LABEL_499;
    v777 = v424;
    v420 = v424;
    *v424 = xmmword_180755AC0[0];
    v424[1] = xmmword_180755AC0[1];
    v424[2] = xmmword_180755AC0[2];
    v424[3] = xmmword_180755AC0[3];
    v424[4] = xmmword_180755AC0[4];
    v424[5] = xmmword_180755AC0[5];
    v424[6] = xmmword_180755AC0[6];
    v424[7] = xmmword_180755AC0[7];
    v424[8] = xmmword_180755AC0[8];
    v424[9] = xmmword_180755AC0[9];
    v426 = GetProcessHeap();
    v427 = HeapAlloc(v426, 8u, 8uLL);
    v428 = v427;
    if ( !v427 )
    {
LABEL_499:
      v449 = v792;
      v791 = 0LL;
      if ( v792 )
      {
        v450 = GetProcessHeap();
        HeapFree(v450, 0, v449);
        v792 = 0LL;
      }
      v451 = v810[1];
      v810[0] = 0LL;
      if ( v810[1] )
      {
        v452 = GetProcessHeap();
        HeapFree(v452, 0, v451);
        v810[1] = 0LL;
      }
      if ( v420 )
      {
        v453 = GetProcessHeap();
        HeapFree(v453, 0, v420);
      }
      if ( v422 )
      {
        v454 = GetProcessHeap();
        HeapFree(v454, 0, v422);
      }
      goto LABEL_507;
    }
    v422 = v427;
    *v427 = qword_180755A10;
    v829 = v427;
    v429 = __rdtsc();
    LODWORD(v776) = 0;
    if ( (int)RtlUIntAdd(4LL, 4LL, &v778) < 0
      || (int)RtlUIntAdd(0LL, (unsigned int)v778, &v776) < 0
      || (int)RtlUIntAdd(v430, 160LL, &v778) < 0
      || (v431 = RtlUIntAdd((unsigned int)v776, (unsigned int)v778, &v776), (v434 | v431) < 0)
      || (int)RtlUIntAdd(v433, (unsigned int)(v432 + 8), &v778) < 0
      || (v435 = RtlUIntAdd((unsigned int)v776, (unsigned int)v778, &v776), (v438 | v435) < 0)
      || (int)RtlUIntAdd(v437, (unsigned int)(v436 + 8), &v778) < 0
      || (v439 = RtlUIntAdd((unsigned int)v776, (unsigned int)v778, &v776), (v440 | v439) < 0) )
    {
LABEL_498:
      v420 = v425;
      goto LABEL_499;
    }
    HIDWORD(v791) = v776;
    v441 = v776;
    v442 = GetProcessHeap();
    v443 = HeapAlloc(v442, 8u, v441);
    if ( !v443
      || (v792 = v443, LODWORD(v791) = 0, (int)RtlULongLongAdd(v443, 4LL, &v794) < 0)
      || v444 + 2 > (unsigned int *)((char *)v444 + HIDWORD(v791)) )
    {
LABEL_497:
      v422 = v428;
      goto LABEL_498;
    }
    v446 = v794;
    *v444 = v445;
    *v446 = v445;
    v447 = v791 + 1;
    LODWORD(v791) = v791 + 1;
    if ( v792 )
    {
      v456 = (unsigned int *)v792;
      pcchLength = (size_t)v792;
      if ( v447 )
      {
        while ( (int)RtlUIntAdd(4LL, *v456, &v778) >= 0 )
        {
          if ( (int)RtlULongLongAdd(v457, (unsigned int)v778, &pcchLength) < 0 )
            goto LABEL_497;
          v456 = (unsigned int *)pcchLength;
          if ( v458 + 1 >= v459 )
            goto LABEL_512;
        }
        goto LABEL_529;
      }
LABEL_512:
      if ( (int)RtlULongLongAdd(v456, 4LL, &v794) < 0 || v460 + 41 > (_DWORD *)((char *)v792 + HIDWORD(v791)) )
        goto LABEL_497;
      v461 = v794;
      v462 = v448 + 124;
      *v460 = 160;
      *(_OWORD *)v461 = *v425;
      *((_OWORD *)v461 + 1) = v425[1];
      *((_OWORD *)v461 + 2) = v425[2];
      *((_OWORD *)v461 + 3) = v425[3];
      *((_OWORD *)v461 + 4) = v425[4];
      *((_OWORD *)v461 + 5) = v425[5];
      *((_OWORD *)v461 + 6) = v425[6];
      *(_OWORD *)((char *)v461 + v462 - 16) = v425[7];
      *(_OWORD *)((char *)v461 + v462) = *(_OWORD *)((char *)v425 + v462);
      *(_OWORD *)((char *)v461 + v462 + 16) = *(_OWORD *)((char *)v425 + v462 + 16);
    }
    else
    {
      if ( (int)RtlUIntAdd(v445, 160LL, &v778) < 0 )
        goto LABEL_529;
      if ( (int)RtlUIntAdd(HIDWORD(v791), (unsigned int)v778, (char *)&v791 + 4) < 0 )
        goto LABEL_497;
    }
    v463 = v791 + 1;
    LODWORD(v791) = v791 + 1;
    if ( v792 )
    {
      v465 = (unsigned int *)v792;
      pcchLength = (size_t)v792;
      if ( v463 )
      {
        while ( (int)RtlUIntAdd(4LL, *v465, &v778) >= 0
             && (int)RtlULongLongAdd(v466, (unsigned int)v778, &pcchLength) >= 0 )
        {
          v465 = (unsigned int *)pcchLength;
          if ( v468 + 1 >= v467 )
            goto LABEL_523;
        }
        goto LABEL_529;
      }
LABEL_523:
      if ( (int)RtlULongLongAdd(v465, 4LL, &v794) < 0 || v469 + 3 > (_DWORD *)((char *)v792 + HIDWORD(v791)) )
        goto LABEL_529;
      v470 = v794;
      *v469 = 8;
      v464 = 4;
      *(_QWORD *)v470 = *v428;
    }
    else if ( (int)RtlUIntAdd(v448, 8LL, &v778) < 0
           || (int)RtlUIntAdd(HIDWORD(v791), (unsigned int)v778, (char *)&v791 + 4) < 0 )
    {
      goto LABEL_529;
    }
    v471 = v791 + 1;
    LODWORD(v791) = v791 + 1;
    if ( v792 )
    {
      v473 = (unsigned int *)v792;
      pcchLength = (size_t)v792;
      if ( v471 )
      {
        while ( (int)RtlUIntAdd(4LL, *v473, &v778) >= 0
             && (int)RtlULongLongAdd(v474, (unsigned int)v778, &pcchLength) >= 0 )
        {
          v473 = (unsigned int *)pcchLength;
          if ( v476 + 1 >= v475 )
            goto LABEL_536;
        }
        goto LABEL_529;
      }
LABEL_536:
      if ( (int)RtlULongLongAdd(v473, 4LL, &v794) < 0 || v477 + 3 > (_DWORD *)((char *)v792 + HIDWORD(v791)) )
        goto LABEL_529;
      v478 = (unsigned __int64 *)v794;
      *v477 = 8;
      v472 = 4;
      *v478 = v429;
    }
    else if ( (int)RtlUIntAdd(v464, 8LL, &v778) < 0
           || (int)RtlUIntAdd(HIDWORD(v791), (unsigned int)v778, (char *)&v791 + 4) < 0 )
    {
      goto LABEL_529;
    }
    LODWORD(v791) = v791 + 1;
    if ( (int)RtlUIntAdd(v472, v472, &v778) >= 0 )
    {
      v774 = v778;
      if ( (int)RtlUIntAdd(v479, 8LL, &v778) >= 0 && (int)RtlUIntAdd(v480, (unsigned int)v778, &v774) >= 0 )
      {
        v481 = 0LL;
        v773 = v774;
        v785 = 0LL;
        v482 = 0LL;
        v787 = 0LL;
        v483 = 0LL;
        lpMem = 0LL;
        v783 = 0;
        v784 = 0LL;
        v827 = 0LL;
        v793 = (LPVOID)__rdtsc();
        v799 = 8;
        v485 = RtlUIntAdd(8LL, HIDWORD(v791), &v799);
        if ( v485 >= 0 )
        {
          v487 = (v799 + 7) & 0xFFFFFFF8;
          if ( v487 < v799 )
            goto LABEL_530;
          v799 = (v799 + 7) & 0xFFFFFFF8;
          v488 = v487;
          v489 = GetProcessHeap();
          v490 = HeapAlloc(v489, 8u, v488);
          v795 = (SIZE_T)v490;
          if ( !v490 )
            goto LABEL_530;
          v782 = (size_t)v490;
          *v490 = v791;
          v485 = RtlULongLongAdd(v490, 4LL, &v782);
          if ( v485 < 0
            || (v492 = v782, *(_DWORD *)v782 = HIDWORD(v791), v485 = RtlULongLongAdd(v492, v491, &v782), v485 < 0) )
          {
            v494 = GetProcessHeap();
            HeapFree(v494, 0, (LPVOID)v795);
            v486 = 0;
          }
          else
          {
            *(_QWORD *)(v799 + v493 - 8) = v793;
            memcpy_0((void *)v782, v792, HIDWORD(v791));
            v481 = (unsigned __int8 *)v795;
            v486 = v799;
            v785 = (void *)v795;
          }
        }
        v495 = v485 | 0x10000000;
        if ( v495 < 0 )
          goto LABEL_620;
        v782 = 0LL;
        if ( v481 )
        {
          v496 = v486;
          v801 = v486;
          if ( !v486 || (Size = v486 + 8LL, (pcchLength = (size_t)DirectUI::HAlloc((DirectUI *)Size, v484)) == 0) )
          {
            v495 = -805306367;
            goto LABEL_621;
          }
          v497 = 0;
          v498 = 0LL;
          LOBYTE(v780) = 0;
          if ( v496 )
          {
            do
              v497 ^= v481[v498++];
            while ( v498 < v496 );
            LOBYTE(v780) = v497;
          }
          v499 = pcchLength;
          v796 = (LPVOID)pcchLength;
          v828 = (LPVOID)0xC81ECB17B1B54A58LL;
          v500 = -1;
          LODWORD(v776) = 0;
          LODWORD(dwBytes) = 0;
          v501 = v481;
          v502 = 0;
          v503 = v496 & 7;
          if ( (v496 & 7) != 0 )
          {
            v504 = 0;
            v505 = 0;
            v774 = 0;
            v506 = 56;
            do
            {
              v507 = *v501++;
              if ( v504 >= 4 )
                v505 |= v507 << v506;
              else
                v502 |= v507 << (v506 - 32);
              v506 -= 8;
              v504 = v774 + 1;
              LODWORD(v776) = v505;
              LODWORD(dwBytes) = v502;
              v774 = v504;
            }
            while ( (int)v504 < v503 );
            v508 = v796;
            v502 ^= 0xB17A307A;
            v509 = v505 ^ 0x42F6B18D;
            v785 = v481;
            v510 = v509;
            v511 = v502;
            do
            {
              v793 = v508 + 1;
              if ( (unsigned int)v483 >= 4 )
              {
                v510 = __ROL4__(v510, 8);
                v512 = v510;
              }
              else
              {
                v511 = __ROL4__(v511, 8);
                v512 = v511;
              }
              *v508 = v512;
              LODWORD(v483) = (_DWORD)v483 + 1;
              v508 = v793;
            }
            while ( (int)v483 < v503 );
            v499 = (size_t)v793;
            v482 = (const void **)v787;
            v796 = v793;
            v483 = v787;
            if ( (unsigned int)v503 <= 4 )
            {
              v500 = 0;
              if ( (unsigned int)v503 >= 4 )
                goto LABEL_572;
              v502 = v502 >> (8 * (4 - v503)) << (8 * (4 - v503));
            }
            else
            {
              v500 = v509 >> (8 * (8 - v503)) << (8 * (8 - v503));
            }
            v499 = (size_t)v796;
          }
LABEL_572:
          v513 = v496 >> 3;
          if ( v496 >> 3 )
          {
            v514 = v501 + 2;
            v515 = WORD2(v828);
            v516 = v513;
            v517 = v776;
            v518 = dwBytes;
            v774 = WORD1(v828);
            LODWORD(v778) = HIWORD(v828);
            v519 = (_BYTE *)(v499 + 7);
            do
            {
              v520 = *(v514 - 1) | (*(v514 - 2) << 8);
              v521 = v514[2] << 8;
              v522 = *v514;
              v514 += 8;
              v523 = *(v514 - 7) | ((v522 | (v520 << 8)) << 8);
              v524 = *(v514 - 3) | ((*(v514 - 4) | ((*(v514 - 5) | v521) << 8)) << 8);
              v525 = v524 ^ v500;
              v526 = v523 ^ HIDWORD(v828) ^ (v525 - 19032) ^ v502;
              v527 = (__ROR4__(v526, 7) + WORD1(v828) * __ROR4__(HIDWORD(v828) ^ v526, 15)) ^ v525;
              v528 = (v515 * __ROR4__(v527 - 1313519016, 9) - __ROR4__(v527, 10)) ^ v526;
              v529 = (__ROL4__(v528, 5) + HIWORD(v828) * __ROL4__(v515 ^ v528, 4)) ^ v527;
              v530 = (HIDWORD(v828) - (v529 ^ 0xB1B54A58)) ^ v528;
              v531 = (WORD1(v828) * (v530 - 19032) - (v530 >> 6)) ^ v529;
              v532 = (19032 * (v515 ^ __ROR4__(v531, 15))) ^ v530;
              v533 = (v515 * (HIWORD(v828) + __ROR4__(~v532, 3))) ^ v531;
              v534 = (v533 - HIDWORD(v828) - 19032) ^ v532;
              v535 = (v774 * (v778 ^ v534)) ^ __ROR4__(v534, 10) ^ v533;
              v536 = __ROR4__(v535, 3) ^ (v515 * __ROL4__(v535 ^ 0x4A58, 6)) ^ v534;
              v537 = (19032 * (__ROR4__(v536, 15) - HIWORD(v828))) ^ v535;
              v538 = (v537 >> 15) ^ (19032 * __ROL4__(v537 - v515, 3)) ^ (v537 >> 1) ^ (19032 * (v537 ^ HIWORD(v828))) ^ v536;
              v539 = (WORD1(v828) * (v538 - v515) - (v538 >> 13)) ^ v537;
              v540 = __ROR4__(v539, 11) ^ (v515 * __ROR4__(-1313519016 - v539, 9)) ^ v538;
              v541 = (v540 - HIWORD(v828) + 1313519016) ^ v539;
              v542 = (19032 * (v541 ^ WORD1(v828)) - __ROR4__(v541, 7)) ^ v540;
              v543 = (WORD1(v828) * __ROL4__(v542 ^ HIWORD(v828), 4) - __ROR4__(v542, 16)) ^ v541;
              v544 = (__ROR4__(v543, 4) + v515 * __ROR4__(-1313519016 - v543, 10)) ^ v542;
              v545 = __ROR4__(v544, 9) ^ (HIWORD(v828) * __ROR4__(v544 + 1313519016, 4)) ^ v543;
              v546 = (19032 * __ROL4__(v545 ^ HIDWORD(v828), 8) - __ROL4__(v545, 2)) ^ v544;
              v547 = (WORD1(v828) * __ROR4__(HIDWORD(v828) - v546, 11) - __ROR4__(v546, 12)) ^ v545;
              v548 = (v547 >> 8) ^ (v515 * (WORD1(v828) ^ v547)) ^ v546;
              v549 = v518 ^ v548;
              v550 = HIDWORD(v828) ^ v548;
              v518 = v523;
              *(v519 - 4) = v549;
              v551 = __ROR4__(v549, 8);
              v552 = v517 ^ v550 ^ v547 ^ 0xB1B54A58;
              v517 = v524;
              *v519 = v552;
              *(v519 - 5) = v551;
              v519 += 8;
              v553 = __ROR4__(v552, 8);
              *(v519 - 9) = v553;
              v554 = __ROR4__(v551, 8);
              *(v519 - 14) = v554;
              v555 = __ROR4__(v553, 8);
              *(v519 - 10) = v555;
              v556 = __ROR4__(v554, 8);
              v557 = __ROR4__(v555, 8);
              *(v519 - 15) = v556;
              *(v519 - 11) = v557;
              v500 = __ROR4__(v557, 8);
              v502 = __ROR4__(v556, 8);
              --v516;
            }
            while ( v516 );
            v482 = (const void **)v787;
            v497 = v780;
            v483 = v787;
            v11 = v771;
            v481 = (unsigned __int8 *)v785;
            v496 = v801;
          }
          *(_QWORD *)(pcchLength + v496) = v497;
          v558 = Size;
          v826 = 160LL;
          v559 = GetProcessHeap();
          v560 = (unsigned int *)HeapAlloc(v559, 8u, 0x30uLL);
          v561 = v560;
          if ( v560 )
          {
            *v560 = v558;
            v573 = GetProcessHeap();
            v574 = HeapAlloc(v573, 8u, v558);
            if ( v574 )
            {
              *((_QWORD *)v561 + 1) = v574;
              memcpy_0(v574, (const void *)pcchLength, v558);
              v561[4] = 160;
              v575 = GetProcessHeap();
              v576 = HeapAlloc(v575, 8u, 0xA0uLL);
              v562 = 0;
              if ( v576 )
              {
                *((_QWORD *)v561 + 3) = v576;
                *v576 = xmmword_180755A20[0];
                v576[1] = xmmword_180755A20[1];
                v576[2] = xmmword_180755A20[2];
                v576[3] = xmmword_180755A20[3];
                v576[4] = xmmword_180755A20[4];
                v576[5] = xmmword_180755A20[5];
                v576[6] = xmmword_180755A20[6];
                v576[7] = xmmword_180755A20[7];
                v576[8] = xmmword_180755A20[8];
                v576[9] = xmmword_180755A20[9];
                v561[8] = 8;
                v577 = GetProcessHeap();
                v578 = HeapAlloc(v577, 8u, 8uLL);
                if ( v578 )
                {
                  *((_QWORD *)v561 + 5) = v578;
                  *v578 = qword_180755A18;
                  v482 = (const void **)v561;
                  v563 = 0LL;
LABEL_579:
                  v564 = GetProcessHeap();
                  HeapFree(v564, 0, (LPVOID)pcchLength);
                  if ( v563 )
                  {
                    v793 = v563[1];
                    if ( v793 )
                    {
                      v565 = GetProcessHeap();
                      HeapFree(v565, 0, v793);
                      v563[1] = 0LL;
                    }
                    v793 = v563[3];
                    if ( v793 )
                    {
                      v566 = GetProcessHeap();
                      HeapFree(v566, 0, v793);
                      v563[3] = 0LL;
                    }
                    v793 = v563[5];
                    if ( v793 )
                    {
                      v567 = GetProcessHeap();
                      HeapFree(v567, 0, v793);
                      v563[5] = 0LL;
                    }
                    v568 = GetProcessHeap();
                    HeapFree(v568, 0, v563);
                  }
                  v495 = v562 | 0x10000000;
                  if ( v495 < 0 )
                    goto LABEL_620;
                  v569 = *(unsigned int *)v482;
                  LODWORD(dwBytes) = 4;
                  v570 = RtlUIntAdd(4LL, v569, &dwBytes);
                  if ( v570 >= 0 )
                  {
                    v570 = RtlUIntAdd((unsigned int)dwBytes, v571, &dwBytes);
                    if ( v570 >= 0 )
                    {
                      v570 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v482 + 4), &dwBytes);
                      if ( v570 >= 0 )
                      {
                        v570 = RtlUIntAdd((unsigned int)dwBytes, v572, &dwBytes);
                        if ( v570 >= 0 )
                        {
                          v570 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v482 + 8), &dwBytes);
                          if ( v570 >= 0 )
                          {
                            v774 = dwBytes;
                            v583 = dwBytes;
                            v584 = GetProcessHeap();
                            v585 = HeapAlloc(v584, 8u, v583);
                            v586 = v585;
                            if ( !v585 )
                              goto LABEL_675;
                            v828 = v585;
                            *v585 = *(_DWORD *)v482;
                            v570 = RtlULongLongAdd(v585, 4LL, &v828);
                            if ( v570 >= 0 )
                            {
                              memcpy_0(v828, v482[1], *(unsigned int *)v482);
                              v570 = RtlULongLongAdd(v828, *(unsigned int *)v482, &v828);
                              if ( v570 >= 0 )
                              {
                                v587 = v828;
                                *(_DWORD *)v828 = *((_DWORD *)v482 + 4);
                                v570 = RtlULongLongAdd(v587, 4LL, &v828);
                                if ( v570 >= 0 )
                                {
                                  memcpy_0(v828, v482[3], *((unsigned int *)v482 + 4));
                                  v570 = RtlULongLongAdd(v828, *((unsigned int *)v482 + 4), &v828);
                                  if ( v570 >= 0 )
                                  {
                                    v588 = v828;
                                    *(_DWORD *)v828 = *((_DWORD *)v482 + 8);
                                    v570 = RtlULongLongAdd(v588, 4LL, &v828);
                                    if ( v570 >= 0 )
                                    {
                                      memcpy_0(v828, v482[5], *((unsigned int *)v482 + 8));
                                      v570 = RtlULongLongAdd(v828, *((unsigned int *)v482 + 8), &v828);
                                      if ( v570 >= 0 )
                                      {
                                        lpMem = v586;
                                        v589 = v774;
                                        v783 = v774;
                                        goto LABEL_616;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            v590 = GetProcessHeap();
                            HeapFree(v590, 0, v586);
                          }
                        }
                      }
                    }
                  }
                  v589 = (unsigned int)lpMem;
LABEL_616:
                  v495 = v570 | 0x10000000;
                  if ( v495 < 0 )
                    goto LABEL_620;
                  v805 = 8;
                  v591 = RtlUIntAdd(8LL, v773, &v805);
                  v495 = v594 | v591;
                  if ( (v594 | v591) >= 0 )
                  {
                    v595 = (v805 + 7) & 0xFFFFFFF8;
                    if ( v595 >= v805 )
                    {
                      v807 = (v805 + 7) & 0xFFFFFFF8;
                      v495 = RtlUIntAdd(v595, v592, &v807);
                      if ( v495 >= 0 )
                      {
                        if ( v792 && (unsigned int)v791 > 1 )
                        {
                          v782 = (size_t)v792;
                          v495 = RtlULongLongAdd(v792, 4LL, &v782);
                          if ( v495 >= 0 )
                          {
                            v495 = RtlULongLongAdd(v782, v617, &v782);
                            if ( v495 >= 0 )
                            {
                              LODWORD(v778) = *(_DWORD *)v782;
                              v495 = RtlULongLongAdd(v782, 4LL, &v782);
                              if ( v495 >= 0 )
                              {
                                if ( (unsigned int)v791 > 2 )
                                {
                                  v619 = (unsigned int *)v792;
                                  v779 = (void **)v792;
                                  lpMem = v618;
                                  v783 = v589;
                                  while ( 1 )
                                  {
                                    v620 = *v619;
                                    v495 = RtlULongLongAdd(v619, 4LL, &v779);
                                    if ( v495 < 0 )
                                      break;
                                    v495 = RtlULongLongAdd(v779, v620, &v779);
                                    if ( v495 < 0 )
                                      break;
                                    v619 = (unsigned int *)v779;
                                    if ( (unsigned int)(v621 + 1) >= 2 )
                                    {
                                      v495 = RtlULongLongAdd(v779, 4LL, &v779);
                                      if ( v495 < 0 )
                                        break;
                                      LODWORD(dwBytes) = 4;
                                      v495 = RtlUIntAdd(4LL, v622, &dwBytes);
                                      v624 = 0;
                                      if ( v495 < 0 )
                                        goto LABEL_671;
                                      v495 = RtlUIntAdd((unsigned int)dwBytes, v623, &dwBytes);
                                      v624 = 0;
                                      if ( v495 < 0 )
                                        goto LABEL_671;
                                      v495 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v778, &dwBytes);
                                      v624 = 0;
                                      if ( v495 < 0 )
                                        goto LABEL_671;
                                      v495 = RtlUIntAdd((unsigned int)dwBytes, v625, &dwBytes);
                                      v624 = 0;
                                      if ( v495 < 0 )
                                        goto LABEL_671;
                                      v495 = RtlUIntAdd((unsigned int)dwBytes, v626, &dwBytes);
                                      v624 = 0;
                                      if ( v495 < 0 )
                                        goto LABEL_671;
                                      v624 = dwBytes;
                                      LODWORD(v776) = dwBytes;
                                      if ( (unsigned int)dwBytes <= 0x400000 )
                                        goto LABEL_672;
                                      v495 = -2147418113;
                                      break;
                                    }
                                  }
                                }
                                else
                                {
                                  v495 = -1073741811;
                                }
                              }
                            }
                          }
                        }
                        else
                        {
                          v495 = -1073741811;
                        }
                      }
                    }
                    else
                    {
                      v495 = -1073741675;
                    }
LABEL_620:
                    if ( !v481 )
                    {
LABEL_622:
                      if ( v482 )
                      {
                        v597 = (void *)v482[1];
                        if ( v597 )
                        {
                          v598 = GetProcessHeap();
                          HeapFree(v598, 0, v597);
                          v482[1] = 0LL;
                        }
                        v599 = (void *)v482[3];
                        if ( v599 )
                        {
                          v600 = GetProcessHeap();
                          HeapFree(v600, 0, v599);
                          v482[3] = 0LL;
                        }
                        v601 = (void *)v482[5];
                        if ( v601 )
                        {
                          v602 = GetProcessHeap();
                          HeapFree(v602, 0, v601);
                          v482[5] = 0LL;
                        }
                        v603 = GetProcessHeap();
                        HeapFree(v603, 0, v482);
                      }
                      v604 = lpMem;
                      if ( lpMem )
                      {
                        v605 = GetProcessHeap();
                        HeapFree(v605, 0, v604);
                      }
                      if ( v483 )
                      {
                        v606 = GetProcessHeap();
                        HeapFree(v606, 0, v483);
                      }
                      v607 = v784;
                      if ( v784 )
                      {
                        v608 = (void *)*((_QWORD *)v784 + 1);
                        if ( v608 )
                        {
                          v609 = GetProcessHeap();
                          HeapFree(v609, 0, v608);
                          v607[1] = 0LL;
                        }
                        v610 = (void *)v607[3];
                        if ( v610 )
                        {
                          v611 = GetProcessHeap();
                          HeapFree(v611, 0, v610);
                          v607[3] = 0LL;
                        }
                        v612 = (void *)v607[5];
                        if ( v612 )
                        {
                          v613 = GetProcessHeap();
                          HeapFree(v613, 0, v612);
                          v607[5] = 0LL;
                        }
                        v614 = GetProcessHeap();
                        HeapFree(v614, 0, v607);
                      }
                      v615 = (void *)v827;
                      if ( v827 )
                      {
                        v616 = GetProcessHeap();
                        HeapFree(v616, 0, v615);
                      }
                      if ( v495 >= 0 && LODWORD(v810[0]) && v810[1] )
                        RtlULongLongAdd(v810[1], 4LL, &v795);
                      goto LABEL_530;
                    }
LABEL_621:
                    v596 = GetProcessHeap();
                    HeapFree(v596, 0, v481);
                    goto LABEL_622;
                  }
                  v624 = 0;
LABEL_671:
                  LODWORD(v776) = 0;
                  if ( v495 < 0 )
                    goto LABEL_620;
LABEL_672:
                  v785 = v481;
                  v787 = v482;
                  v793 = v593;
                  v627 = v624;
                  v628 = GetProcessHeap();
                  v629 = HeapAlloc(v628, 8u, v627);
                  if ( v629 )
                  {
                    v483 = v629;
                    v630 = v793;
                    if ( !v793 )
                    {
                      v495 = -2147024809;
                      lpMem = 0LL;
LABEL_686:
                      v482 = (const void **)v787;
                      goto LABEL_620;
                    }
                    v822 = v783;
                    v823 = v776;
                    v821[0] = v793;
                    v821[1] = v629;
                    v824 = 0;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                      && (v631 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                    {
                      v632 = ((__int64 (__fastcall *)(__int64, _QWORD *))v631)(134LL, v821);
                      v633 = v776;
                      v495 = v632 | 0x10000000;
                      if ( v632 >= 0 )
                      {
                        v633 = v823;
                        v634 = v481;
                        v635 = (const void **)v787;
                        goto LABEL_688;
                      }
                    }
                    else
                    {
                      v636 = GetLastError();
                      v495 = v636;
                      if ( v636 > 0 )
                        v495 = (unsigned __int16)v636 | 0x80070000;
                      v633 = v776;
                      if ( v495 >= 0 )
                        v495 = -2147467259;
                    }
                    lpMem = v630;
                    if ( v495 == -805306333 )
                    {
                      v495 = -2147024774;
                      goto LABEL_686;
                    }
                    v635 = (const void **)v787;
                    v634 = v481;
                    v482 = (const void **)v787;
                    if ( v495 < 0 )
                      goto LABEL_620;
LABEL_688:
                    if ( v633 >= 4 )
                    {
                      v637 = (unsigned int)*v483;
                      v638 = v483 + 1;
                      LODWORD(v778) = *v483;
                      if ( v483 + 1 < v483 )
                        goto LABEL_709;
                      if ( v633 - 4 >= (unsigned int)v637 )
                      {
                        v639 = (_DWORD *)((char *)v638 + v637);
                        v795 = v637;
                        pcchLength = (size_t)v638 + v637;
                        if ( (_DWORD *)((char *)v638 + v637) < v638 || (unsigned int)v637 >= 0xFFFFFFFC )
                          goto LABEL_709;
                        if ( v633 - ((_DWORD)v637 + 4) >= 4 )
                        {
                          v640 = *v639;
                          v641 = v639 + 1;
                          if ( v639 + 1 < v639 )
                            goto LABEL_709;
                          v642 = v637 + 8;
                          if ( (int)v637 + 8 < (unsigned int)(v637 + 4) )
                            goto LABEL_709;
                          if ( v633 - v642 >= (unsigned int)v640 )
                          {
                            v793 = (char *)v641 + v640;
                            if ( (unsigned int *)((char *)v641 + v640) < v641 )
                              goto LABEL_709;
                            v643 = v642 + v640;
                            if ( v642 + (unsigned int)v640 < v642 )
                              goto LABEL_709;
                            if ( v633 - v643 >= 4 )
                            {
                              v644 = v793;
                              v645 = *(unsigned int *)((char *)v641 + v640);
                              v793 = (char *)v793 + 4;
                              if ( v793 < v644 )
                                goto LABEL_709;
                              v646 = v643 + 4;
                              if ( v643 + 4 < v643 )
                                goto LABEL_709;
                              if ( v633 - v646 >= (unsigned int)v645 )
                              {
                                if ( v646 + (unsigned int)v645 >= v646 )
                                {
                                  if ( v633 == v646 + (_DWORD)v645 && (unsigned int)(v645 + v640 + v637) + 12LL == v633 )
                                  {
                                    v647 = GetProcessHeap();
                                    v782 = (size_t)HeapAlloc(v647, 8u, 0x30uLL);
                                    v649 = v782;
                                    if ( !v782 )
                                    {
                                      v482 = (const void **)v787;
                                      v495 = -805306345;
                                      v481 = (unsigned __int8 *)v785;
                                      lpMem = v630;
                                      goto LABEL_620;
                                    }
                                    v650 = v483 + 1;
                                    if ( v483 == (_DWORD *)-4LL )
                                    {
                                      *(_DWORD *)v782 = (_DWORD)v650;
                                      *(_QWORD *)(v649 + 8) = v650;
                                    }
                                    else
                                    {
                                      *(_DWORD *)v782 = v778;
                                      v651 = GetProcessHeap();
                                      v652 = HeapAlloc(v651, 8u, v795);
                                      if ( !v652 )
                                        goto LABEL_722;
                                      *(_QWORD *)(v649 + 8) = v652;
                                      memcpy_0(v652, v483 + 1, v795);
                                    }
                                    if ( pcchLength == -4LL )
                                    {
                                      *(_DWORD *)(v649 + 16) = 0;
                                      *(_QWORD *)(v649 + 24) = 0LL;
                                    }
                                    else
                                    {
                                      *(_DWORD *)(v649 + 16) = v640;
                                      v653 = GetProcessHeap();
                                      v654 = HeapAlloc(v653, 8u, v640);
                                      if ( !v654 )
                                        goto LABEL_722;
                                      *(_QWORD *)(v649 + 24) = v654;
                                      memcpy_0(v654, (const void *)(pcchLength + 4), v640);
                                    }
                                    v655 = v793;
                                    if ( !v793 )
                                    {
                                      *(_DWORD *)(v649 + 32) = 0;
                                      *(_QWORD *)(v649 + 40) = 0LL;
                                      goto LABEL_737;
                                    }
                                    *(_DWORD *)(v649 + 32) = v645;
                                    v656 = GetProcessHeap();
                                    v657 = HeapAlloc(v656, 8u, v645);
                                    if ( v657 )
                                    {
                                      *(_QWORD *)(v649 + 40) = v657;
                                      memcpy_0(v657, v655, v645);
LABEL_737:
                                      v482 = (const void **)v787;
                                      v481 = (unsigned __int8 *)v785;
                                      v784 = (LPVOID)v649;
                                      v658 = 0;
                                      v779 = (void **)v483;
                                      lpMem = v630;
                                      v665 = (unsigned int *)v784;
                                      goto LABEL_738;
                                    }
LABEL_722:
                                    v482 = (const void **)v787;
                                    v658 = -1073741801;
                                    v481 = (unsigned __int8 *)v785;
                                    v779 = (void **)v483;
                                    lpMem = v630;
                                    v659 = v782;
                                    v784 = 0LL;
                                    v793 = *(LPVOID *)(v782 + 8);
                                    if ( v793 )
                                    {
                                      v660 = GetProcessHeap();
                                      HeapFree(v660, 0, v793);
                                      v659 = v782;
                                      *(_QWORD *)(v782 + 8) = 0LL;
                                    }
                                    v793 = *(LPVOID *)(v659 + 24);
                                    if ( v793 )
                                    {
                                      v661 = GetProcessHeap();
                                      HeapFree(v661, 0, v793);
                                      v659 = v782;
                                      *(_QWORD *)(v782 + 24) = 0LL;
                                    }
                                    v793 = *(LPVOID *)(v659 + 40);
                                    if ( v793 )
                                    {
                                      v662 = GetProcessHeap();
                                      HeapFree(v662, 0, v793);
                                      *(_QWORD *)(v782 + 40) = 0LL;
                                    }
                                    v663 = GetProcessHeap();
                                    HeapFree(v663, 0, (LPVOID)v782);
                                    v664 = v784;
                                    v648 = (unsigned __int64)v482;
                                    v800 = (DirectUI *)v482;
                                    Size = (SIZE_T)v630;
                                    v665 = 0LL;
                                    LODWORD(v778) = -1073741801;
                                    v784 = 0LL;
                                    v779 = (void **)v483;
                                    lpMem = v630;
                                    v787 = v482;
                                    v785 = v481;
                                    if ( v664 )
                                    {
                                      v666 = (void *)v664[1];
                                      v667 = v664;
                                      if ( v666 )
                                      {
                                        v668 = GetProcessHeap();
                                        HeapFree(v668, 0, v666);
                                        v667[1] = 0LL;
                                      }
                                      v669 = (void *)v667[3];
                                      if ( v669 )
                                      {
                                        v670 = GetProcessHeap();
                                        HeapFree(v670, 0, v669);
                                        v667[3] = 0LL;
                                      }
                                      v671 = (void *)v667[5];
                                      if ( v671 )
                                      {
                                        v672 = GetProcessHeap();
                                        HeapFree(v672, 0, v671);
                                        v667[5] = 0LL;
                                      }
                                      v673 = GetProcessHeap();
                                      HeapFree(v673, 0, v667);
                                      v630 = (void *)Size;
                                      v665 = 0LL;
                                      v658 = v778;
                                      v784 = 0LL;
                                      v482 = (const void **)v800;
                                      v787 = v800;
                                      v779 = (void **)v483;
                                      lpMem = (LPVOID)Size;
                                      v785 = v481;
                                    }
LABEL_738:
                                    v495 = v658 | 0x10000000;
                                    if ( v495 < 0 )
                                      goto LABEL_620;
                                    v796 = 0LL;
                                    if ( !v665 || (pcchLength = *((_QWORD *)v665 + 1)) == 0 || !*v665 )
                                    {
                                      v495 = -805306355;
                                      goto LABEL_620;
                                    }
                                    v828 = (LPVOID)(*v665 - 8LL);
                                    v674 = (char)v828;
                                    v675 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v828, v648);
                                    v795 = (SIZE_T)v675;
                                    if ( !v675 )
                                    {
                                      v742 = 0LL;
                                      goto LABEL_808;
                                    }
                                    v676 = 0;
                                    LOBYTE(v780) = 0;
                                    v677 = pcchLength;
                                    v782 = pcchLength;
                                    v678 = (char *)v675;
                                    v827 = 0x7F1137FAB69605ELL;
                                    v679 = v674 & 7;
                                    if ( (v674 & 7) != 0 )
                                    {
                                      v680 = 0;
                                      v790 = 0;
                                      v681 = 0;
                                      if ( v679 )
                                      {
                                        v682 = 56;
                                        v683 = (unsigned __int8 *)v782;
                                        do
                                        {
                                          v684 = *v683++;
                                          if ( v680 >= 4 )
                                          {
                                            v685 = (v684 << v682) | v790;
                                            v790 = v685;
                                          }
                                          else
                                          {
                                            v685 = v790;
                                            v681 |= v684 << (v682 - 32);
                                          }
                                          ++v680;
                                          v682 -= 8;
                                        }
                                        while ( (int)v680 < v679 );
                                        v675 = (DirectUI *)v795;
                                        v686 = v685 ^ 0x699A899C;
                                        v783 = v681;
                                        v687 = v681 ^ 0x92F65A5;
                                        v782 = (size_t)v683;
                                        v688 = 0;
                                        v779 = (void **)v483;
                                        v689 = v687;
                                        lpMem = v630;
                                        v690 = v686;
                                        v787 = v482;
                                        v785 = v481;
                                        v691 = (_BYTE *)v795;
                                        do
                                        {
                                          v793 = v691 + 1;
                                          if ( v688 >= 4 )
                                          {
                                            v690 = __ROL4__(v690, 8);
                                            v692 = v690;
                                          }
                                          else
                                          {
                                            v689 = __ROL4__(v689, 8);
                                            v692 = v689;
                                          }
                                          *v691 = v692;
                                          ++v688;
                                          v691 = v793;
                                        }
                                        while ( (int)v688 < v679 );
                                        v676 = v780;
                                        v678 = (char *)v793;
                                        v630 = lpMem;
                                        if ( (unsigned int)v679 > 4 )
                                        {
                                          v680 = v686 >> (8 * (8 - v679)) << (8 * (8 - v679));
LABEL_758:
                                          v677 = v782;
                                          goto LABEL_759;
                                        }
                                        v680 = 0;
                                        if ( (unsigned int)v679 >= 4 )
                                          goto LABEL_758;
                                        v677 = v782;
                                      }
                                      else
                                      {
                                        v687 = 154101157;
                                        v783 = 0;
                                        v790 = 0;
                                      }
                                      v687 = v687 >> (8 * (4 - v679)) << (8 * (4 - v679));
                                    }
                                    else
                                    {
                                      v783 = 0;
                                      v680 = 0;
                                      v687 = 0;
                                    }
LABEL_759:
                                    v793 = (LPVOID)((unsigned __int64)v828 >> 3);
                                    if ( (unsigned __int64)v828 >> 3 )
                                    {
                                      v693 = HIDWORD(v827);
                                      v694 = v678 + 7;
                                      v695 = v783;
                                      v696 = (unsigned __int8 *)(v677 + 2);
                                      v697 = (char *)v793;
                                      v698 = HIDWORD(v827) ^ 0xAB69605E;
                                      v774 = WORD2(v827);
                                      LODWORD(v778) = WORD1(v827);
                                      LODWORD(v776) = 24670;
                                      do
                                      {
                                        v699 = *(v696 - 1) | (*(v696 - 2) << 8);
                                        v700 = v696[2] << 8;
                                        v701 = *v696;
                                        v696 += 8;
                                        v702 = *(v696 - 7) | ((v701 | (v699 << 8)) << 8);
                                        v703 = v702 ^ v687;
                                        v704 = *(v696 - 3) | ((*(v696 - 4) | ((*(v696 - 5) | v700) << 8)) << 8);
                                        v705 = v703 ^ v704 ^ v680 ^ v698;
                                        v706 = (__ROL4__(v705, 10) + v774 * __ROL4__(v705 + 1419157410, 5)) ^ v703;
                                        v707 = (WORD1(v827) * __ROR4__(v693 + v706, 9) - __ROL4__(v706, 2)) ^ v705;
                                        v708 = (v776 * (v707 - v774) - (v707 >> 13)) ^ v706;
                                        v709 = (HIWORD(v827) * __ROL4__(v708 ^ WORD1(v827), 6) - __ROL4__(v708, 2)) ^ v707;
                                        v710 = (v693 - (v709 ^ 0xAB69605E)) ^ v708;
                                        v711 = (v778 * (v710 ^ v774)) ^ __ROR4__(v710, 6) ^ v709;
                                        v712 = (__ROL4__(v711, 2) + v776 * __ROR4__(v693 + v711, 15)) ^ v710;
                                        v713 = (HIWORD(v827) * __ROR4__(v712 + 1419157410, 14) - __ROL4__(v712, 8)) ^ v711;
                                        v714 = __ROR4__(v713, 10) ^ (v774 * __ROR4__(v713 ^ 0xAB69605E, 12)) ^ v712;
                                        v715 = (v714 >> 10) ^ (WORD1(v827) * (v714 ^ HIWORD(v827))) ^ v713;
                                        v716 = (HIWORD(v827) * (v776 + __ROR4__(~v715, 5))) ^ v714;
                                        v717 = v715 ^ (v716 - HIWORD(v827)) ^ 0xAB69605E;
                                        v718 = ((v717 >> 2) + v774 * __ROL4__(v717 ^ HIWORD(v827), 2)) ^ v716;
                                        v719 = (__ROL4__(v718, 7) + WORD1(v827) * __ROR4__(v718 - v693, 6)) ^ v717;
                                        v720 = (v776 * (v719 ^ v774) + __ROR4__(v719, 9)) ^ v718;
                                        v721 = (__ROL4__(v720, 7) + HIWORD(v827) * __ROL4__(v720 ^ WORD1(v827), 5)) ^ v719;
                                        v722 = v721 ^ v698 ^ v720;
                                        v723 = (v774 * (__ROR4__(v722, 3) - WORD1(v827))) ^ v721;
                                        v724 = (v776 * __ROR4__(v723 - v693, 1) - __ROR4__(v723, 6)) ^ v722;
                                        v725 = (__ROL4__(v724, 14) + HIWORD(v827) * __ROL4__(v724 - 1419157410, 3)) ^ v723;
                                        v726 = (v774 * __ROL4__(v725 - 1419157410, 15) - __ROR4__(v725, 14)) ^ v724;
                                        v727 = (v726 >> 3) ^ (WORD1(v827) * (v726 ^ v776)) ^ v725;
                                        v728 = v727 ^ v693;
                                        v729 = v727;
                                        v730 = v790 ^ v727;
                                        v790 = v704;
                                        v731 = v695 ^ __ROL4__(v729, 2) ^ (v776 * __ROL4__(v728, 4));
                                        v695 = v702;
                                        v732 = v731 ^ v726;
                                        *(v694 - 4) = v732;
                                        *v694 = v730;
                                        v694 += 8;
                                        v733 = __ROR4__(v732, 8);
                                        *(v694 - 13) = v733;
                                        v734 = __ROR4__(v730, 8);
                                        *(v694 - 9) = v734;
                                        v735 = __ROR4__(v733, 8);
                                        *(v694 - 14) = v735;
                                        v736 = __ROR4__(v734, 8);
                                        *(v694 - 10) = v736;
                                        v737 = __ROR4__(v735, 8);
                                        v738 = __ROR4__(v736, 8);
                                        *(v694 - 15) = v737;
                                        *(v694 - 11) = v738;
                                        v680 = __ROR4__(v738, 8);
                                        v687 = __ROR4__(v737, 8);
                                        --v697;
                                      }
                                      while ( v697 );
                                      v676 = v780;
                                      v11 = v771;
                                      v482 = (const void **)v787;
                                      v483 = v779;
                                      v481 = (unsigned __int8 *)v785;
                                      v630 = lpMem;
                                      v675 = (DirectUI *)v795;
                                    }
                                    v739 = 0LL;
                                    if ( v828 )
                                    {
                                      do
                                        v676 ^= *((_BYTE *)v675 + v739++);
                                      while ( v739 < (unsigned __int64)v828 );
                                    }
                                    v740 = v630;
                                    v741 = v784;
                                    v795 = (SIZE_T)v630;
                                    lpMem = v630;
                                    if ( v676 != *(_QWORD *)((char *)v828 + pcchLength) )
                                    {
                                      DirectUI::HFree(v675, (void *)pcchLength);
                                      v742 = v796;
LABEL_808:
                                      if ( v742 )
                                      {
                                        v768 = GetProcessHeap();
                                        HeapFree(v768, 0, v742);
                                      }
                                      v495 = -805306367;
                                      v827 = 0LL;
                                      goto LABEL_620;
                                    }
                                    v787 = v675;
                                    v790 = 0;
                                    if ( (unsigned int)v828 >= 4 )
                                    {
                                      v774 = *(_DWORD *)v675;
                                      v743 = RtlULongLongAdd(v675, 4LL, &v787);
                                      v827 = v744;
                                      v745 = v743;
                                      v784 = v746;
                                      lpMem = v747;
                                      if ( v743 < 0 )
                                        goto LABEL_806;
                                      v748 = RtlUIntAdd(0LL, 4LL, &v790);
                                      v827 = (SIZE_T)v675;
                                      v745 = v748;
                                      v784 = v741;
                                      lpMem = v740;
                                      if ( v748 < 0 )
                                        goto LABEL_806;
                                      if ( (unsigned int)v828 - v790 >= 4 )
                                      {
                                        v783 = *(_DWORD *)v787;
                                        v749 = RtlULongLongAdd(v787, 4LL, &v787);
                                        v827 = v750;
                                        v745 = v749;
                                        v784 = v751;
                                        lpMem = v752;
                                        if ( v749 < 0 )
                                          goto LABEL_806;
                                        v753 = RtlUIntAdd(v790, 4LL, &v790);
                                        v827 = (SIZE_T)v675;
                                        v745 = v753;
                                        v784 = v741;
                                        lpMem = v740;
                                        if ( v753 < 0 )
                                          goto LABEL_806;
                                        if ( (unsigned int)v828 - v790 >= v783 )
                                        {
                                          v754 = RtlUIntAdd(v790, v783, &v790);
                                          v827 = (SIZE_T)v675;
                                          v745 = v754;
                                          v784 = v741;
                                          lpMem = v740;
                                          if ( v754 < 0 )
                                            goto LABEL_806;
                                          v782 = v783;
                                          if ( (char *)v675 + (unsigned int)v828 >= (char *)v787 + v783
                                            && (unsigned __int64)(unsigned int)v828
                                             + (DirectUI *)((char *)v675 - v783)
                                             - (DirectUI *)v787 < 8 )
                                          {
                                            v827 = (SIZE_T)v675;
                                            v828 = 0LL;
                                            v745 = 0;
                                            v790 = 0;
                                            v784 = v741;
                                            lpMem = v740;
                                            if ( !v787 )
                                            {
LABEL_796:
                                              if ( v783 )
                                              {
                                                v765 = GetProcessHeap();
                                                v766 = v782;
                                                v745 = 0;
                                                v767 = HeapAlloc(v765, 8u, v782);
                                                if ( !v767 )
                                                {
                                                  v745 = -1073741801;
                                                  goto LABEL_806;
                                                }
                                              }
                                              else
                                              {
                                                v766 = v782;
                                                v767 = v828;
                                              }
                                              if ( v787 )
                                                memcpy_0(v767, v787, v766);
                                              LODWORD(v810[0]) = v790;
                                              v810[1] = v767;
                                              if ( v774 == v790 )
                                                goto LABEL_806;
LABEL_805:
                                              v745 = -1073741762;
                                              goto LABEL_806;
                                            }
                                            pcchLength = (size_t)v787;
                                            v745 = RtlULongLongAdd(v787, v782, &v796);
                                            v827 = v755;
                                            v784 = v757;
                                            lpMem = v756;
                                            if ( v745 >= 0 )
                                            {
                                              v758 = v796;
                                              v827 = v755;
                                              v784 = v757;
                                              lpMem = v756;
                                              if ( pcchLength < (unsigned __int64)v796 )
                                              {
                                                v759 = (void *)v795;
                                                v827 = v755;
                                                v784 = v757;
                                                v760 = pcchLength;
                                                lpMem = (LPVOID)v795;
                                                while ( 1 )
                                                {
                                                  v745 = RtlULongLongAdd(v760, 4LL, &v793);
                                                  if ( v745 < 0 )
                                                    goto LABEL_806;
                                                  if ( v793 > v758 )
                                                    goto LABEL_793;
                                                  v745 = RtlUIntAdd(4LL, *v761, &v778);
                                                  if ( v745 < 0 )
                                                    goto LABEL_806;
                                                  v745 = RtlULongLongAdd(v762, (unsigned int)v778, &v795);
                                                  v827 = v764;
                                                  v784 = v763;
                                                  lpMem = v759;
                                                  if ( v745 < 0 )
                                                    goto LABEL_806;
                                                  v760 = v795;
                                                  v827 = v764;
                                                  v784 = v763;
                                                  lpMem = v759;
                                                  if ( v795 > (unsigned __int64)v758 )
                                                    goto LABEL_793;
                                                  ++v790;
                                                  if ( v795 >= (unsigned __int64)v758 )
                                                  {
                                                    v827 = v764;
                                                    v784 = v763;
                                                    lpMem = v759;
                                                    goto LABEL_795;
                                                  }
                                                }
                                              }
                                              v760 = pcchLength;
LABEL_795:
                                              if ( (LPVOID)v760 == v758 )
                                                goto LABEL_796;
LABEL_793:
                                              v745 = -1073741811;
                                            }
LABEL_806:
                                            v495 = v745 | 0x10000000;
                                            goto LABEL_620;
                                          }
                                        }
                                      }
                                    }
                                    lpMem = v740;
                                    v784 = v741;
                                    v827 = (SIZE_T)v675;
                                    goto LABEL_805;
                                  }
                                  goto LABEL_708;
                                }
LABEL_709:
                                v495 = -805306219;
                                goto LABEL_710;
                              }
                            }
                          }
                        }
                      }
                    }
LABEL_708:
                    v495 = -805306306;
LABEL_710:
                    lpMem = v630;
                    v482 = v635;
                    v481 = v634;
                    goto LABEL_620;
                  }
LABEL_675:
                  v495 = -805306345;
                  goto LABEL_620;
                }
              }
            }
            v562 = -1073741801;
            v793 = (LPVOID)*((_QWORD *)v561 + 1);
            if ( v793 )
            {
              v579 = GetProcessHeap();
              HeapFree(v579, 0, v793);
              *((_QWORD *)v561 + 1) = 0LL;
            }
            v793 = (LPVOID)*((_QWORD *)v561 + 3);
            if ( v793 )
            {
              v580 = GetProcessHeap();
              HeapFree(v580, 0, v793);
              *((_QWORD *)v561 + 3) = 0LL;
            }
            v793 = (LPVOID)*((_QWORD *)v561 + 5);
            if ( v793 )
            {
              v581 = GetProcessHeap();
              HeapFree(v581, 0, v793);
              *((_QWORD *)v561 + 5) = 0LL;
            }
            v582 = GetProcessHeap();
            HeapFree(v582, 0, v561);
          }
          else
          {
            v562 = -1073741801;
          }
          v563 = (LPVOID *)v782;
          goto LABEL_579;
        }
LABEL_530:
        v422 = v829;
        goto LABEL_531;
      }
    }
LABEL_529:
    v422 = v428;
LABEL_531:
    v420 = v777;
    goto LABEL_499;
  }
  v4 = v809;
  v3 = lpBuffer;
LABEL_813:
  v455 = v778;
LABEL_10:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v796);
  if ( v11 >= 0 )
  {
    if ( v455 == 4 )
    {
      v4 = *v812;
      goto LABEL_5;
    }
LABEL_820:
    v797 = -1073418210;
    goto LABEL_5;
  }
  switch ( v11 )
  {
    case -805306316:
      v797 = -1073418222;
      break;
    case -805306139:
    case -1073425151:
      v797 = -1073418201;
      break;
    case -805306306:
      v797 = -1073418200;
      break;
    default:
      v797 = v11;
      if ( v11 == -2147024774 )
        goto LABEL_820;
      break;
  }
LABEL_5:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v812);
  if ( v797 < 0 )
  {
    *v3 = 0;
  }
  else
  {
    v830[0] = v4;
    if ( v4 - 1 <= 2 || (v6 = 0, v7 = 1, v8 = 0, v9 = 0, v4 == 4) )
    {
      v6 = 1;
      v7 = 1;
      v8 = 0;
      v9 = 0;
      if ( CDesktopWatermark::s_GetLicensePolicyValueDWORD(v830, L"Security-SPP-Reserved-TBLRemainingTime") >= 0 )
      {
        if ( v830[0] )
        {
          v9 = v830[0];
          if ( CDesktopWatermark::s_GetLicensePolicyValueDWORD(v830, L"Security-SPP-Reserved-TBLState") >= 0 )
          {
            v8 = v830[0] == 3;
            v6 = v830[0] != 1;
          }
          v7 = 0;
        }
      }
    }
    v10 = lpBuffer;
    *lpBuffer = 0;
    if ( v6 )
    {
      if ( v7 )
      {
        LoadStringW(g_hinst, 0x8158u, v10, 128);
      }
      else
      {
        v769 = v8;
        if ( v9 >= 0x5A0 )
          v770 = (v9 + 720) / 0x5A0;
        else
          v770 = v9 / 0x3C;
        Buffer[0] = 0;
        LoadStringW(g_hinst, v769 + 33115, Buffer, 128);
        v831[0] = 0;
        LoadStringW(g_hinst, (v9 < 0x5A0) + 33113, v831, 128);
        StringCchPrintfW(v10, 128LL, Buffer, v770, v831);
      }
    }
  }
}
