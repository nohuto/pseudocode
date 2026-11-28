/*
 * XREFs of ShouldNavPaneShowLibraries @ 0x1800089B0
 * Callers:
 *     ?_EnsureLibraries@CProperTreeHost@@AEAAJXZ @ 0x180008854 (-_EnsureLibraries@CProperTreeHost@@AEAAJXZ.c)
 *     ?InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180493760 (-InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180494CF0 (-QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x18049B7D0 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?GetShouldNavPaneShowLibrariesFromRegistry@@YAHXZ @ 0x180008778 (-GetShouldNavPaneShowLibrariesFromRegistry@@YAHXZ.c)
 *     ?_ValidateNavPaneSettings@@YAXXZ @ 0x180008958 (-_ValidateNavPaneSettings@@YAXXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18001FD90 (-HFree@DirectUI@@YAXPEAX@Z.c)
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

__int64 ShouldNavPaneShowLibraries()
{
  int v0; // ebx
  unsigned int v1; // r15d
  void *v2; // rsi
  unsigned __int8 *v3; // r13
  HLOCAL v4; // rax
  int v5; // r14d
  HANDLE ProcessHeap; // rax
  _OWORD *v7; // rax
  _OWORD *v8; // r12
  HANDLE v9; // rax
  _QWORD *v10; // rax
  _QWORD *v11; // r13
  int v12; // eax
  unsigned int v13; // r9d
  int v14; // eax
  unsigned int v15; // r11d
  int v16; // eax
  unsigned int v17; // r11d
  int v18; // r10d
  int v19; // eax
  unsigned int v20; // r11d
  int v21; // r10d
  int v22; // eax
  size_t v23; // rdx
  int v24; // r10d
  HRESULT v25; // eax
  unsigned int v26; // r11d
  void *v27; // rsi
  HANDLE v28; // rax
  void *v29; // rsi
  HANDLE v30; // rax
  void *v31; // rsi
  HANDLE v32; // rax
  void *v33; // rsi
  HANDLE v34; // rax
  void *v35; // r13
  HANDLE v36; // rax
  _OWORD *v37; // rax
  _OWORD *v38; // r12
  HANDLE v39; // rax
  _QWORD *v40; // rax
  _QWORD *v41; // r13
  unsigned int v42; // r10d
  int v43; // eax
  int v44; // r9d
  unsigned int v45; // r10d
  int v46; // r11d
  int v47; // eax
  int v48; // r9d
  unsigned int v49; // r10d
  int v50; // r11d
  int v51; // eax
  int v52; // r11d
  unsigned int v53; // esi
  HANDLE v54; // rax
  void *v55; // rax
  unsigned int *v56; // r9
  unsigned int v57; // r10d
  unsigned int *v58; // rax
  int v59; // r11d
  unsigned int v60; // r10d
  void *v61; // rbx
  HANDLE v62; // rax
  void *v63; // rbx
  HANDLE v64; // rax
  HANDLE v65; // rax
  HANDLE v66; // rax
  int v67; // eax
  unsigned int v68; // r11d
  int v69; // eax
  unsigned int v70; // r11d
  int v71; // r10d
  int v72; // eax
  int v73; // r10d
  unsigned int v74; // esi
  HANDLE v75; // rax
  void *v76; // rax
  LPVOID v77; // r10
  _DWORD *v78; // r9
  int v79; // r11d
  _DWORD *v80; // rax
  int v81; // r11d
  __int64 v82; // rsi
  int v83; // eax
  int v84; // r11d
  unsigned int *v85; // r9
  __int64 v86; // r9
  int v87; // r10d
  unsigned int v88; // r11d
  int v89; // eax
  _DWORD *v90; // r9
  _OWORD *v91; // rax
  int v92; // eax
  int v93; // r11d
  unsigned int *v94; // r9
  __int64 v95; // r9
  int v96; // r10d
  unsigned int v97; // r11d
  _DWORD *v98; // r9
  _QWORD *v99; // rax
  int v100; // eax
  size_t v101; // rdx
  int v102; // r11d
  unsigned int *v103; // r9
  __int64 v104; // r9
  int v105; // r10d
  unsigned int v106; // r11d
  _DWORD *v107; // r9
  _QWORD *v108; // rax
  void *v109; // rcx
  unsigned int v110; // r11d
  int v111; // eax
  unsigned int *v112; // r9
  int v113; // esi
  __int64 v114; // rcx
  __int64 v115; // r9
  _DWORD *v116; // r9
  __int64 v117; // r10
  void *v118; // rcx
  int v119; // eax
  int v120; // r11d
  unsigned int *v121; // r9
  __int64 v122; // r9
  int v123; // r10d
  unsigned int v124; // r11d
  _DWORD *v125; // r9
  _DWORD *v126; // rax
  unsigned int v127; // r11d
  unsigned int *v128; // r9
  __int64 v129; // r9
  int v130; // r10d
  unsigned int v131; // r11d
  unsigned int *v132; // r9
  _DWORD *v133; // rax
  __int64 v134; // rcx
  unsigned int v135; // r9d
  unsigned int v136; // r11d
  unsigned int v137; // r11d
  unsigned int v138; // r11d
  unsigned int v139; // r11d
  const void **v140; // r15
  unsigned int *v141; // r12
  unsigned __int64 v142; // rdx
  int v143; // r14d
  unsigned int v144; // ecx
  unsigned int v145; // esi
  HANDLE v146; // rax
  _DWORD *v147; // rsi
  unsigned int v148; // r9d
  size_t v149; // rcx
  HANDLE v150; // rax
  unsigned __int64 v151; // r14
  unsigned __int8 v152; // al
  unsigned __int64 v153; // rcx
  size_t v154; // rcx
  int v155; // esi
  unsigned __int8 *v156; // r8
  unsigned int v157; // r11d
  unsigned int v158; // edx
  unsigned int v159; // ecx
  int v160; // esi
  char v161; // di
  int v162; // r9d
  _BYTE *v163; // r14
  unsigned int v164; // esi
  unsigned int v165; // r9d
  unsigned int v166; // ecx
  unsigned int v167; // ebx
  char v168; // r12
  unsigned __int8 *v169; // r14
  unsigned __int8 *v170; // rdx
  int v171; // r14d
  size_t v172; // rdi
  int v173; // r12d
  unsigned int v174; // r15d
  _BYTE *v175; // rax
  int v176; // r9d
  int v177; // r8d
  int v178; // esi
  int v179; // r11d
  int v180; // esi
  int v181; // r11d
  int v182; // esi
  unsigned int v183; // r11d
  int v184; // esi
  int v185; // r11d
  int v186; // esi
  int v187; // r11d
  int v188; // esi
  int v189; // r11d
  unsigned int v190; // esi
  unsigned int v191; // r11d
  int v192; // esi
  int v193; // r11d
  int v194; // esi
  int v195; // r11d
  int v196; // esi
  int v197; // r11d
  int v198; // esi
  int v199; // r11d
  unsigned int v200; // esi
  int v201; // r11d
  int v202; // esi
  int v203; // r11d
  int v204; // esi
  unsigned int v205; // esi
  int v206; // r11d
  int v207; // esi
  int v208; // r11d
  int v209; // esi
  int v210; // r11d
  int v211; // esi
  unsigned int v212; // r14d
  HANDLE v213; // rax
  _QWORD *v214; // rsi
  int v215; // r14d
  HANDLE v216; // rax
  void *v217; // rax
  HANDLE v218; // rax
  _OWORD *v219; // rax
  HANDLE v220; // rax
  _QWORD *v221; // rax
  HANDLE v222; // rax
  HANDLE v223; // rax
  HANDLE v224; // rax
  HANDLE v225; // rax
  HANDLE v226; // rax
  __int64 v227; // rdx
  unsigned int v228; // r11d
  int v229; // r14d
  unsigned int v230; // r11d
  unsigned int v231; // esi
  HANDLE v232; // rax
  _DWORD *v233; // rax
  void *v234; // rsi
  void *v235; // rcx
  void *v236; // rcx
  HANDLE v237; // rax
  int v238; // eax
  unsigned int v239; // ecx
  size_t v240; // r9
  int v241; // r11d
  unsigned int v242; // eax
  unsigned int v243; // esi
  unsigned int v244; // r11d
  int v245; // r10d
  void *v246; // r9
  HANDLE v247; // rax
  void *v248; // rsi
  HANDLE v249; // rax
  void *v250; // rsi
  HANDLE v251; // rax
  void *v252; // rsi
  HANDLE v253; // rax
  HANDLE v254; // rax
  void *v255; // rsi
  HANDLE v256; // rax
  HANDLE v257; // rax
  _QWORD *v258; // rsi
  void *v259; // r15
  HANDLE v260; // rax
  void *v261; // r15
  HANDLE v262; // rax
  void *v263; // r15
  HANDLE v264; // rax
  HANDLE v265; // rax
  void *v266; // rsi
  HANDLE v267; // rax
  unsigned int *v268; // rcx
  int v269; // r10d
  int v270; // r11d
  unsigned int v271; // r11d
  unsigned int v272; // r11d
  unsigned int v273; // r11d
  unsigned int v274; // r10d
  unsigned int v275; // eax
  unsigned int v276; // esi
  HANDLE v277; // rax
  unsigned int *v278; // rax
  void *v279; // rsi
  signed int v280; // eax
  unsigned int v281; // r9d
  FARPROC v282; // rax
  int v283; // eax
  unsigned __int8 *v284; // rdx
  unsigned int *v285; // r8
  SIZE_T v286; // rcx
  unsigned int *v287; // r10
  unsigned int *v288; // r14
  SIZE_T v289; // r15
  unsigned int *v290; // r10
  unsigned int v291; // r14d
  unsigned int v292; // r11d
  size_t v293; // rax
  SIZE_T v294; // r13
  unsigned int v295; // r10d
  HANDLE v296; // rax
  unsigned __int64 v297; // rdx
  _QWORD *v298; // r14
  unsigned int *v299; // rax
  HANDLE v300; // rax
  void *v301; // rax
  HANDLE v302; // rax
  void *v303; // rax
  const void *v304; // r15
  HANDLE v305; // rax
  void *v306; // rax
  int v307; // r14d
  _QWORD *v308; // rax
  HANDLE v309; // rax
  HANDLE v310; // rax
  HANDLE v311; // rax
  HANDLE v312; // rax
  _QWORD *v313; // rax
  unsigned int *v314; // r9
  void *v315; // r14
  _QWORD *v316; // rsi
  HANDLE v317; // rax
  void *v318; // r14
  HANDLE v319; // rax
  void *v320; // r14
  HANDLE v321; // rax
  HANDLE v322; // rax
  char v323; // r14
  DirectUI *v324; // r11
  unsigned int v325; // eax
  unsigned __int8 *v326; // r10
  size_t v327; // rcx
  int v328; // r9d
  int v329; // r14d
  char v330; // di
  unsigned int j; // r11d
  int v332; // r8d
  int v333; // ecx
  unsigned int v334; // r14d
  unsigned int v335; // r8d
  int v336; // ebx
  unsigned int v337; // ecx
  _BYTE *v338; // rdx
  char v339; // si
  _BYTE *v340; // r15
  int v341; // r12d
  unsigned __int8 *v342; // r13
  unsigned int v343; // ebx
  int v344; // esi
  size_t v345; // r11
  unsigned int v346; // edx
  int v347; // eax
  int v348; // r10d
  int v349; // r9d
  int v350; // ecx
  int v351; // r10d
  int v352; // r14d
  int v353; // r9d
  unsigned int v354; // r8d
  int v355; // r14d
  unsigned int v356; // r8d
  int v357; // r14d
  int v358; // r8d
  unsigned int v359; // r14d
  int v360; // r8d
  int v361; // r14d
  int v362; // r8d
  unsigned int v363; // r14d
  int v364; // r8d
  int v365; // r14d
  unsigned int v366; // ebx
  int v367; // r14d
  int v368; // ebx
  int v369; // r14d
  int v370; // ebx
  unsigned int v371; // r14d
  int v372; // ebx
  int v373; // r14d
  int v374; // ebx
  unsigned int v375; // r14d
  int v376; // edx
  int v377; // ebx
  int v378; // edx
  int v379; // r14d
  int v380; // r14d
  int v381; // ebx
  int v382; // r14d
  int v383; // ebx
  int v384; // r14d
  int v385; // ebx
  unsigned __int64 v386; // rcx
  void *v387; // r9
  void *v388; // rsi
  int v389; // eax
  void *v390; // rsi
  void *v391; // r11
  int v392; // r14d
  void *v393; // r9
  int v394; // eax
  int v395; // eax
  void *v396; // r11
  void *v397; // r9
  int v398; // eax
  int v399; // eax
  void *v400; // rcx
  void *v401; // r9
  void *v402; // r11
  void *v403; // r10
  unsigned int *v404; // r10
  __int64 v405; // r10
  int v406; // eax
  void *v407; // r11
  size_t v408; // rax
  HANDLE v409; // rax
  SIZE_T v410; // rsi
  HANDLE v411; // rax
  _DWORD *v412; // rsi
  __int64 v413; // r11
  int *v414; // rax
  int v415; // esi
  unsigned int v416; // r9d
  __int64 v417; // r11
  int v418; // r9d
  __int64 v419; // r11
  size_t *v420; // rax
  unsigned int *v421; // rcx
  unsigned int v422; // r10d
  int v423; // r9d
  int v424; // r9d
  __int64 v425; // r11
  unsigned int *v426; // rax
  unsigned int *v427; // rcx
  unsigned int v428; // r10d
  int v429; // r9d
  unsigned int *v430; // rcx
  unsigned int v431; // r12d
  int v432; // r9d
  int v433; // r9d
  unsigned int *v434; // rax
  unsigned int *v435; // rcx
  unsigned int v436; // r13d
  unsigned int v437; // r12d
  int v438; // r9d
  int v439; // eax
  int v440; // r9d
  size_t v441; // r10
  const void *v442; // r11
  unsigned int *v443; // rax
  unsigned int v444; // ecx
  unsigned int *v445; // r9
  __int64 v446; // r9
  int v447; // r10d
  unsigned int v448; // r11d
  _DWORD *v449; // r9
  unsigned int *v450; // rax
  __int64 v451; // rcx
  int v452; // r9d
  unsigned int v453; // r10d
  unsigned int *v454; // r10
  __int64 v455; // r10
  unsigned int v456; // r9d
  int v457; // r11d
  _DWORD *v458; // r10
  unsigned int *v459; // rax
  int v460; // r9d
  unsigned int v461; // r10d
  unsigned int *v462; // r10
  __int64 v463; // r10
  unsigned int v464; // r9d
  int v465; // r11d
  _DWORD *v466; // r10
  SIZE_T *v467; // rax
  SIZE_T v468; // rcx
  __int64 v469; // rcx
  unsigned int v470; // r9d
  unsigned __int8 *v471; // r13
  const void **v472; // r15
  unsigned int *v473; // r12
  unsigned __int64 v474; // rdx
  int v475; // esi
  unsigned int v476; // r9d
  unsigned int v477; // ecx
  unsigned int v478; // esi
  HANDLE v479; // rax
  _DWORD *v480; // rax
  unsigned int v481; // r11d
  size_t v482; // rcx
  __int64 v483; // r9
  HANDLE v484; // rax
  int v485; // esi
  unsigned __int64 v486; // rsi
  unsigned __int8 v487; // al
  unsigned __int64 v488; // rcx
  SIZE_T v489; // rcx
  int v490; // esi
  unsigned __int8 *v491; // r8
  unsigned int v492; // r11d
  int v493; // edx
  unsigned int v494; // ecx
  unsigned int v495; // esi
  char v496; // bl
  int v497; // r9d
  _BYTE *v498; // rdi
  unsigned int v499; // esi
  unsigned int v500; // r9d
  unsigned int v501; // ecx
  char v502; // r15
  _BYTE *v503; // r14
  int v504; // r13d
  unsigned __int8 *v505; // rdx
  char *v506; // rdi
  unsigned int v507; // r12d
  unsigned int v508; // r15d
  int v509; // r9d
  int v510; // r8d
  int v511; // esi
  int v512; // r11d
  int v513; // esi
  int v514; // r11d
  int v515; // esi
  unsigned int v516; // r11d
  int v517; // esi
  int v518; // r11d
  int v519; // esi
  int v520; // r11d
  int v521; // esi
  int v522; // r11d
  unsigned int v523; // esi
  unsigned int v524; // r11d
  int v525; // esi
  int v526; // r11d
  int v527; // esi
  int v528; // r11d
  int v529; // esi
  int v530; // r11d
  int v531; // esi
  int v532; // r11d
  unsigned int v533; // esi
  int v534; // r11d
  int v535; // ecx
  int v536; // r11d
  int v537; // r11d
  unsigned int v538; // esi
  int v539; // esi
  int v540; // r11d
  int v541; // esi
  int v542; // r11d
  int v543; // esi
  const void *v544; // rsi
  HANDLE v545; // rax
  unsigned int *v546; // rbx
  int v547; // esi
  SIZE_T *v548; // rbx
  HANDLE v549; // rax
  HANDLE v550; // rax
  HANDLE v551; // rax
  HANDLE v552; // rax
  HANDLE v553; // rax
  __int64 v554; // rdx
  int v555; // esi
  unsigned int v556; // r11d
  unsigned int v557; // r11d
  HANDLE v558; // rax
  void *v559; // rax
  HANDLE v560; // rax
  _OWORD *v561; // rax
  HANDLE v562; // rax
  _QWORD *v563; // rax
  HANDLE v564; // rax
  HANDLE v565; // rax
  HANDLE v566; // rax
  HANDLE v567; // rax
  unsigned int v568; // ebx
  HANDLE v569; // rax
  _DWORD *v570; // rax
  void *v571; // rbx
  LPVOID v572; // rcx
  LPVOID v573; // rcx
  HANDLE v574; // rax
  int v575; // eax
  unsigned int v576; // ecx
  SIZE_T v577; // r9
  int v578; // r11d
  unsigned int v579; // eax
  HANDLE v580; // rax
  void *v581; // rbx
  HANDLE v582; // rax
  void *v583; // rbx
  HANDLE v584; // rax
  void *v585; // rbx
  HANDLE v586; // rax
  HANDLE v587; // rax
  void *v588; // rbx
  HANDLE v589; // rax
  HANDLE v590; // rax
  _QWORD *v591; // rbx
  void *v592; // rdi
  HANDLE v593; // rax
  void *v594; // rdi
  HANDLE v595; // rax
  void *v596; // rdi
  HANDLE v597; // rax
  HANDLE v598; // rax
  void *v599; // rbx
  HANDLE v600; // rax
  unsigned int v601; // ebx
  unsigned int v602; // r11d
  int v603; // r10d
  void *v604; // r9
  unsigned int *v605; // rcx
  int v606; // r10d
  int v607; // r11d
  unsigned int v608; // r11d
  unsigned int v609; // r11d
  unsigned int v610; // r11d
  unsigned int v611; // r10d
  unsigned int v612; // eax
  unsigned int v613; // ebx
  HANDLE v614; // rax
  unsigned int *v615; // rax
  void *v616; // rbx
  signed int LastError; // eax
  unsigned int v618; // r9d
  FARPROC ProcAddress; // rax
  int v620; // eax
  unsigned __int8 *v621; // rdx
  const void **v622; // r8
  SIZE_T v623; // rcx
  unsigned int *v624; // r10
  unsigned int *v625; // rsi
  SIZE_T v626; // r15
  unsigned int *v627; // r10
  unsigned int v628; // esi
  unsigned int v629; // r11d
  void *v630; // rax
  SIZE_T v631; // r13
  unsigned int v632; // r10d
  HANDLE v633; // rax
  unsigned __int64 v634; // rdx
  SIZE_T v635; // rsi
  unsigned int *v636; // rax
  HANDLE v637; // rax
  void *v638; // rax
  HANDLE v639; // rax
  void *v640; // rax
  void *v641; // r15
  HANDLE v642; // rax
  void *v643; // rax
  int v644; // esi
  size_t v645; // rax
  HANDLE v646; // rax
  HANDLE v647; // rax
  HANDLE v648; // rax
  HANDLE v649; // rax
  SIZE_T v650; // rax
  unsigned int *v651; // r9
  void *v652; // rsi
  _QWORD *v653; // rbx
  HANDLE v654; // rax
  void *v655; // rsi
  HANDLE v656; // rax
  void *v657; // rsi
  HANDLE v658; // rax
  HANDLE v659; // rax
  char v660; // si
  DirectUI *v661; // r11
  unsigned int v662; // eax
  unsigned __int8 *v663; // r10
  _BYTE *v664; // rdx
  int v665; // r9d
  unsigned int v666; // esi
  unsigned int v667; // ecx
  char v668; // r14
  int v669; // r11d
  int v670; // r8d
  unsigned int v671; // esi
  unsigned int v672; // r8d
  unsigned int v673; // edi
  unsigned int v674; // ecx
  char v675; // bl
  int v676; // r12d
  _BYTE *v677; // r15
  unsigned int v678; // r11d
  unsigned __int8 *v679; // r13
  size_t v680; // rbx
  unsigned int v681; // eax
  int v682; // r14d
  int v683; // r10d
  int v684; // r9d
  int v685; // ecx
  int v686; // r10d
  int v687; // esi
  int v688; // r9d
  unsigned int v689; // r8d
  int v690; // esi
  unsigned int v691; // r8d
  int v692; // esi
  int v693; // r8d
  unsigned int v694; // esi
  int v695; // r8d
  int v696; // esi
  int v697; // r8d
  unsigned int v698; // esi
  int v699; // r8d
  int v700; // esi
  unsigned int v701; // eax
  int v702; // esi
  int v703; // eax
  int v704; // esi
  int v705; // eax
  unsigned int v706; // esi
  int v707; // eax
  int v708; // esi
  int v709; // eax
  unsigned int v710; // esi
  int v711; // ecx
  int v712; // eax
  int v713; // edx
  int v714; // esi
  int v715; // esi
  int v716; // eax
  int v717; // esi
  int v718; // eax
  int v719; // esi
  int v720; // eax
  size_t i; // rcx
  void *v722; // r10
  SIZE_T v723; // r9
  void *v724; // rbx
  int v725; // eax
  void *v726; // r11
  int v727; // esi
  SIZE_T v728; // r9
  void *v729; // r10
  int v730; // eax
  int v731; // eax
  void *v732; // r11
  SIZE_T v733; // r9
  void *v734; // r10
  int v735; // eax
  int v736; // eax
  __int64 v737; // r8
  void *v738; // rcx
  size_t v739; // rcx
  SIZE_T v740; // r9
  void *v741; // r10
  void *v742; // r11
  void *v743; // rbx
  unsigned int *v744; // rcx
  SIZE_T v745; // r11
  SIZE_T v746; // r9
  void *v747; // r10
  size_t v748; // r11
  HANDLE v749; // rax
  size_t v750; // rbx
  HANDLE v751; // rax
  unsigned int v752; // edi
  unsigned int v754; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v755; // [rsp+3Ch] [rbp-CCh] BYREF
  int v756; // [rsp+40h] [rbp-C8h]
  __int64 v757; // [rsp+48h] [rbp-C0h]
  LPVOID v758; // [rsp+50h] [rbp-B8h]
  unsigned int *v759; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v760; // [rsp+60h] [rbp-A8h]
  size_t v761; // [rsp+68h] [rbp-A0h] BYREF
  SIZE_T dwBytes; // [rsp+70h] [rbp-98h] BYREF
  LPVOID v763; // [rsp+78h] [rbp-90h]
  unsigned int v764; // [rsp+80h] [rbp-88h]
  void *v765; // [rsp+88h] [rbp-80h] BYREF
  unsigned int v766; // [rsp+90h] [rbp-78h] BYREF
  SIZE_T v767; // [rsp+98h] [rbp-70h]
  void *v768; // [rsp+A0h] [rbp-68h] BYREF
  LPVOID lpMem[2]; // [rsp+A8h] [rbp-60h] BYREF
  SIZE_T v770; // [rsp+B8h] [rbp-50h] BYREF
  size_t pcchLength; // [rsp+C0h] [rbp-48h] BYREF
  void *v772; // [rsp+C8h] [rbp-40h] BYREF
  unsigned int *v773; // [rsp+D0h] [rbp-38h] BYREF
  size_t v774; // [rsp+D8h] [rbp-30h] BYREF
  LPVOID v775; // [rsp+E0h] [rbp-28h]
  SIZE_T Size; // [rsp+E8h] [rbp-20h]
  int v777; // [rsp+F0h] [rbp-18h]
  void *v778; // [rsp+F8h] [rbp-10h]
  LPVOID v779; // [rsp+100h] [rbp-8h]
  unsigned int *v780; // [rsp+108h] [rbp+0h] BYREF
  unsigned int v781; // [rsp+110h] [rbp+8h]
  int v782; // [rsp+114h] [rbp+Ch]
  unsigned int v783; // [rsp+118h] [rbp+10h] BYREF
  unsigned int v784; // [rsp+11Ch] [rbp+14h] BYREF
  unsigned __int8 *v785; // [rsp+120h] [rbp+18h]
  LPVOID v786[2]; // [rsp+128h] [rbp+20h]
  unsigned int v787; // [rsp+138h] [rbp+30h]
  unsigned int v788; // [rsp+13Ch] [rbp+34h] BYREF
  unsigned int v789; // [rsp+140h] [rbp+38h] BYREF
  unsigned int v790; // [rsp+144h] [rbp+3Ch]
  unsigned int v791; // [rsp+148h] [rbp+40h] BYREF
  unsigned int v792; // [rsp+14Ch] [rbp+44h] BYREF
  LPVOID v793[2]; // [rsp+150h] [rbp+48h]
  int v794; // [rsp+160h] [rbp+58h]
  _DWORD *v795; // [rsp+168h] [rbp+60h] BYREF
  void *v796; // [rsp+170h] [rbp+68h]
  unsigned int v797; // [rsp+178h] [rbp+70h]
  HMODULE phModule; // [rsp+188h] [rbp+80h] BYREF
  HMODULE hModule; // [rsp+190h] [rbp+88h] BYREF
  _QWORD v800[2]; // [rsp+1A8h] [rbp+A0h] BYREF
  unsigned int v801; // [rsp+1B8h] [rbp+B0h]
  unsigned int v802; // [rsp+1BCh] [rbp+B4h]
  int v803; // [rsp+1C0h] [rbp+B8h]
  _QWORD v804[2]; // [rsp+1C8h] [rbp+C0h] BYREF
  unsigned int v805; // [rsp+1D8h] [rbp+D0h]
  unsigned int v806; // [rsp+1DCh] [rbp+D4h]
  int v807; // [rsp+1E0h] [rbp+D8h]
  __int64 v808; // [rsp+200h] [rbp+F8h]
  __int64 v809; // [rsp+218h] [rbp+110h]
  void *Src; // [rsp+228h] [rbp+120h] BYREF
  void *v811; // [rsp+230h] [rbp+128h]
  LPVOID v812[2]; // [rsp+238h] [rbp+130h] BYREF

  _ValidateNavPaneSettings();
  v0 = g_tbNavPaneShowLibraries;
  v1 = 1;
  if ( g_tbNavPaneShowLibraries )
    goto LABEL_825;
  LODWORD(v2) = 0;
  v787 = 0;
  v795 = 0LL;
  LODWORD(v3) = 0;
  v782 = 0;
  v790 = 0;
  v773 = 0LL;
  LODWORD(v757) = 0;
  v4 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v773, v4);
  v0 = 2;
  v781 = 2;
  v796 = v773;
  if ( v773 )
  {
    v779 = 0LL;
    v770 = 0LL;
    *(_OWORD *)lpMem = 0LL;
    *(_OWORD *)v786 = 0LL;
    ProcessHeap = GetProcessHeap();
    v7 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v777 = -1;
    v8 = v7;
    if ( !v7 )
    {
      v5 = -1073741801;
LABEL_274:
      v756 = v5;
      goto LABEL_21;
    }
    v779 = v7;
    *v7 = xmmword_180755AC0[0];
    v7[1] = xmmword_180755AC0[1];
    v7[2] = xmmword_180755AC0[2];
    v7[3] = xmmword_180755AC0[3];
    v7[4] = xmmword_180755AC0[4];
    v7[5] = xmmword_180755AC0[5];
    v7[6] = xmmword_180755AC0[6];
    v7[7] = xmmword_180755AC0[7];
    v7[8] = xmmword_180755AC0[8];
    v7[9] = xmmword_180755AC0[9];
    v9 = GetProcessHeap();
    v10 = HeapAlloc(v9, 8u, 8uLL);
    v11 = v10;
    if ( !v10 )
    {
      v5 = -1073741801;
LABEL_8:
      v756 = v5;
LABEL_9:
      LODWORD(v3) = v757;
      goto LABEL_21;
    }
    *v10 = qword_180755A10;
    v770 = (SIZE_T)v10;
    v778 = (void *)__rdtsc();
    v755 = 0;
    v12 = RtlUIntAdd(4LL, 4LL, &v754);
    v13 = 0;
    v756 = v12;
    v5 = v12;
    if ( v12 < 0 )
      goto LABEL_20;
    v14 = RtlUIntAdd(0LL, v754, &v755);
    v5 = v14 | 0x10000000;
    v756 = v14 | 0x10000000;
    if ( v14 < 0 )
      goto LABEL_9;
    v756 = RtlUIntAdd(v15, 160LL, &v754);
    v5 = v756;
    if ( v756 < 0 )
      goto LABEL_20;
    v16 = RtlUIntAdd(v755, v754, &v755);
    v5 = v18 | v16;
    v756 = v18 | v16;
    if ( (v18 | v16) < 0 )
      goto LABEL_9;
    v756 = RtlUIntAdd(v17, 8LL, &v754);
    v5 = v756;
    if ( v756 < 0 )
      goto LABEL_20;
    v19 = RtlUIntAdd(v755, v754, &v755);
    v5 = v21 | v19;
    v756 = v21 | v19;
    if ( (v21 | v19) < 0 )
      goto LABEL_9;
    v756 = RtlUIntAdd(v20, 8LL, &v754);
    v5 = v756;
    if ( v756 < 0 )
      goto LABEL_20;
    v22 = RtlUIntAdd(v755, v754, &v755);
    v5 = v24 | v22;
    v756 = v24 | v22;
    if ( (v24 | v22) < 0 )
      goto LABEL_9;
    v25 = StringCchLengthW(L"FileExplorer-DisableLibraries", v23, &pcchLength);
    v13 = 0;
    if ( v25 < 0 )
    {
      v5 = -1073741762;
      v756 = -1073741762;
      goto LABEL_20;
    }
    v756 = RtlUIntAdd(v26, (unsigned int)(2 * (pcchLength + 1)), &v754);
    v5 = v756;
    if ( v756 < 0 )
      goto LABEL_20;
    v67 = RtlUIntAdd(v755, v754, &v755);
    v5 = v67 | 0x10000000;
    v756 = v67 | 0x10000000;
    if ( v67 < 0 )
      goto LABEL_9;
    v756 = RtlUIntAdd(v68, v68, &v754);
    v5 = v756;
    if ( v756 < 0 )
      goto LABEL_20;
    v69 = RtlUIntAdd(v755, v754, &v755);
    v5 = v71 | v69;
    v756 = v71 | v69;
    if ( (v71 | v69) < 0 )
      goto LABEL_9;
    v756 = RtlUIntAdd(v70, v70, &v754);
    v5 = v756;
    if ( v756 < 0 )
    {
LABEL_20:
      LODWORD(v3) = v13;
      goto LABEL_21;
    }
    v72 = RtlUIntAdd(v755, v754, &v755);
    v5 = v73 | v72;
    v756 = v73 | v72;
    if ( (v73 | v72) < 0 )
      goto LABEL_9;
    HIDWORD(lpMem[0]) = v755;
    v74 = v755;
    v75 = GetProcessHeap();
    v76 = HeapAlloc(v75, 8u, v74);
    LODWORD(v77) = 0;
    if ( !v76 )
    {
      v5 = -1073741801;
LABEL_65:
      v756 = v5;
LABEL_66:
      LODWORD(v3) = (_DWORD)v77;
      goto LABEL_21;
    }
    lpMem[1] = v76;
    LODWORD(lpMem[0]) = 0;
    v756 = RtlULongLongAdd(v76, 4LL, &v772);
    v5 = v756;
    if ( v756 < 0 )
      goto LABEL_66;
    if ( v78 + 2 > (_DWORD *)((char *)v78 + HIDWORD(lpMem[0])) )
    {
LABEL_69:
      v5 = -1073741789;
      goto LABEL_65;
    }
    v80 = v772;
    *v78 = v79;
    *v80 = (_DWORD)v77;
    v81 = ++LODWORD(lpMem[0]);
    if ( lpMem[1] == v77 )
    {
      v82 = 4LL;
      v756 = RtlUIntAdd(4LL, 160LL, &v754);
      v5 = v756;
      if ( v756 < 0 )
        goto LABEL_66;
      v83 = RtlUIntAdd(HIDWORD(lpMem[0]), v754, (char *)lpMem + 4);
      v84 = (int)lpMem[0];
      v5 = v83;
      v756 = v83;
      if ( v83 >= 0 )
      {
LABEL_73:
        LODWORD(lpMem[0]) = ++v84;
LABEL_82:
        if ( lpMem[1] == v77 )
        {
          v3 = 0LL;
          v756 = RtlUIntAdd(4LL, 8LL, &v754);
          v5 = v756;
          if ( v756 < 0 )
            goto LABEL_21;
          v92 = RtlUIntAdd(HIDWORD(lpMem[0]), v754, (char *)lpMem + 4);
          v93 = (int)lpMem[0];
          v5 = v92;
          v756 = v92;
          if ( v92 >= 0 )
          {
            v93 = ++LODWORD(lpMem[0]);
            goto LABEL_98;
          }
          goto LABEL_97;
        }
        v94 = (unsigned int *)lpMem[1];
        v761 = (size_t)lpMem[1];
        if ( !v84 )
        {
LABEL_91:
          v756 = RtlULongLongAdd(v94, 4LL, &v772);
          v5 = v756;
          if ( v756 >= 0 )
          {
            if ( v98 + 3 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
              goto LABEL_93;
            v99 = v772;
            *v98 = 8;
            *v99 = *v11;
            v93 = ++LODWORD(lpMem[0]);
            v3 = 0LL;
LABEL_98:
            if ( !lpMem[1] )
            {
              v756 = RtlUIntAdd(4LL, 8LL, &v754);
              v5 = v756;
              if ( v756 < 0 )
                goto LABEL_9;
              v100 = RtlUIntAdd(HIDWORD(lpMem[0]), v754, (char *)lpMem + 4);
              v102 = (int)lpMem[0];
              v5 = v100;
              v756 = v100;
              if ( v100 >= 0 )
                goto LABEL_101;
LABEL_109:
              if ( v5 < 0 )
                goto LABEL_9;
LABEL_110:
              if ( StringCchLengthW(L"FileExplorer-DisableLibraries", v101, &v761) < 0 )
              {
                v5 = -1073741762;
                goto LABEL_8;
              }
              v756 = RtlULongLongAdd(v761, 1LL, &v761);
              v5 = v756;
              if ( v756 >= 0 )
              {
                if ( 2 * (_DWORD)v761 )
                {
                  if ( lpMem[1] )
                  {
                    v112 = (unsigned int *)lpMem[1];
                    v113 = 0;
                    v761 = (size_t)lpMem[1];
                    if ( v110 )
                    {
                      while ( 1 )
                      {
                        v756 = RtlUIntAdd(4LL, *v112, &v754);
                        v5 = v756;
                        if ( v756 < 0 )
                        {
                          v82 = v114;
                          goto LABEL_129;
                        }
                        v756 = RtlULongLongAdd(v115, v754, &v761);
                        v5 = v756;
                        if ( v756 < 0 )
                          break;
                        v112 = (unsigned int *)v761;
                        if ( ++v113 >= v110 )
                          goto LABEL_122;
                      }
                      v82 = 4LL;
                    }
                    else
                    {
LABEL_122:
                      v82 = 4LL;
                      v756 = RtlULongLongAdd(v112, 4LL, &v772);
                      v5 = v756;
                      if ( v756 >= 0 )
                      {
                        if ( (char *)v116 + v117 + 4 <= (char *)lpMem[1] + HIDWORD(lpMem[0]) )
                        {
                          v118 = v772;
                          *v116 = v117;
                          memcpy_0(v118, L"FileExplorer-DisableLibraries", (unsigned int)v117);
                          v110 = ++LODWORD(lpMem[0]);
                        }
                        else
                        {
                          v5 = -1073741789;
                          v756 = -1073741789;
                        }
                      }
                    }
                  }
                  else
                  {
                    v756 = RtlUIntAdd(4LL, (unsigned int)(2 * v761), &v754);
                    v5 = v756;
                    if ( v756 >= 0 )
                    {
                      v111 = RtlUIntAdd(HIDWORD(lpMem[0]), v754, (char *)lpMem + 4);
                      v110 = (unsigned int)lpMem[0];
                      v5 = v111;
                      v756 = v111;
                      if ( v111 >= 0 )
                      {
                        v110 = LODWORD(lpMem[0]) + 1;
                        v756 = 0;
                        ++LODWORD(lpMem[0]);
                        v5 = 0;
                      }
                    }
                  }
                }
                else
                {
                  v5 = -1073741811;
                  v756 = -1073741811;
                }
              }
LABEL_129:
              if ( v5 < 0 )
                goto LABEL_9;
              if ( lpMem[1] )
              {
                v121 = (unsigned int *)lpMem[1];
                v761 = (size_t)lpMem[1];
                if ( v110 )
                {
                  do
                  {
                    v756 = RtlUIntAdd((unsigned int)v82, *v121, &v754);
                    v5 = v756;
                    if ( v756 < 0 )
                      goto LABEL_9;
                    v756 = RtlULongLongAdd(v122, v754, &v761);
                    v5 = v756;
                    if ( v756 < 0 )
                      goto LABEL_9;
                    v121 = (unsigned int *)v761;
                  }
                  while ( v123 + 1 < v124 );
                }
                v756 = RtlULongLongAdd(v121, v82, &v772);
                v5 = v756;
                if ( v756 >= 0 )
                {
                  if ( v125 + 2 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
                    goto LABEL_140;
                  v126 = v772;
                  *v125 = v82;
                  *v126 = 0;
                  v120 = (int)lpMem[0];
                  goto LABEL_133;
                }
              }
              else
              {
                v756 = RtlUIntAdd((unsigned int)v82, (unsigned int)v82, &v754);
                v5 = v756;
                if ( v756 < 0 )
                  goto LABEL_9;
                v119 = RtlUIntAdd(HIDWORD(lpMem[0]), v754, (char *)lpMem + 4);
                v120 = (int)lpMem[0];
                v5 = v119;
                v756 = v119;
                if ( v119 >= 0 )
                {
LABEL_133:
                  LODWORD(lpMem[0]) = ++v120;
LABEL_143:
                  if ( !lpMem[1] )
                  {
                    v756 = RtlUIntAdd(4LL, 4LL, &v754);
                    v5 = v756;
                    if ( v756 < 0 )
                      goto LABEL_9;
                    v756 = RtlUIntAdd(HIDWORD(lpMem[0]), v754, (char *)lpMem + 4);
                    v5 = v756;
                    if ( v756 >= 0 )
                      goto LABEL_146;
LABEL_154:
                    if ( v5 < 0 )
                      goto LABEL_9;
                    goto LABEL_155;
                  }
                  v128 = (unsigned int *)lpMem[1];
                  v761 = (size_t)lpMem[1];
                  if ( v120 )
                  {
                    do
                    {
                      v756 = RtlUIntAdd((unsigned int)v82, *v128, &v754);
                      v5 = v756;
                      if ( v756 < 0 )
                        goto LABEL_9;
                      v756 = RtlULongLongAdd(v129, v754, &v761);
                      v5 = v756;
                      if ( v756 < 0 )
                        goto LABEL_9;
                      v128 = (unsigned int *)v761;
                    }
                    while ( v130 + 1 < v131 );
                  }
                  v756 = RtlULongLongAdd(v128, 4LL, &v772);
                  v5 = v756;
                  if ( v756 < 0 )
                    goto LABEL_154;
                  if ( v132 + 2 <= (unsigned int *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
                  {
                    v133 = v772;
                    *v132 = v127;
                    *v133 = v127;
LABEL_146:
                    ++LODWORD(lpMem[0]);
LABEL_155:
                    v756 = RtlUIntAdd(v127, v127, &v754);
                    v5 = v756;
                    if ( v756 < 0 )
                      goto LABEL_9;
                    v755 = v754;
                    v756 = RtlUIntAdd(v134, 8LL, &v754);
                    v5 = v756;
                    if ( v756 < 0 )
                      goto LABEL_9;
                    v756 = RtlUIntAdd(v135, v754, &v755);
                    v5 = v756;
                    if ( v756 < 0 )
                      goto LABEL_167;
                    v756 = RtlUIntAdd(v136, v136, &v754);
                    v5 = v756;
                    if ( v756 < 0 )
                      goto LABEL_9;
                    v756 = RtlUIntAdd(v755, v754, &v755);
                    v5 = v756;
                    if ( v756 < 0 )
                      goto LABEL_167;
                    v756 = RtlUIntAdd(v137, v137, &v754);
                    v5 = v756;
                    if ( v756 < 0 )
                      goto LABEL_9;
                    v756 = RtlUIntAdd(v755, v754, &v755);
                    v5 = v756;
                    if ( v756 < 0 )
                      goto LABEL_167;
                    v756 = RtlUIntAdd(v138, v138, &v754);
                    v5 = v756;
                    if ( v756 < 0 )
                      goto LABEL_9;
                    v756 = RtlUIntAdd(v755, v754, &v755);
                    v5 = v756;
                    if ( v756 < 0 )
                      goto LABEL_167;
                    v756 = RtlUIntAdd(v139, v139, &v754);
                    v5 = v756;
                    if ( v756 < 0 )
                      goto LABEL_9;
                    v756 = RtlUIntAdd(v755, v754, &v755);
                    v5 = v756;
                    if ( v756 < 0 )
                    {
LABEL_167:
                      if ( v5 < 0 )
                        goto LABEL_9;
                      LODWORD(dwBytes) = v794;
                    }
                    else
                    {
                      LODWORD(dwBytes) = v755;
                    }
                    v767 = 0LL;
                    v755 = 0;
                    v140 = 0LL;
                    v759 = 0LL;
                    v758 = 0LL;
                    v141 = 0LL;
                    v764 = 0;
                    v763 = 0LL;
                    v812[0] = 0LL;
                    pcchLength = __rdtsc();
                    v783 = 8;
                    v143 = RtlUIntAdd(8LL, HIDWORD(lpMem[0]), &v783);
                    if ( v143 >= 0 )
                    {
                      v144 = (v783 + 7) & 0xFFFFFFF8;
                      if ( v144 < v783 )
                      {
                        v5 = -805306219;
                        v756 = -805306219;
                        goto LABEL_20;
                      }
                      v783 = (v783 + 7) & 0xFFFFFFF8;
                      v145 = v144;
                      v146 = GetProcessHeap();
                      v147 = HeapAlloc(v146, 8u, v145);
                      if ( !v147 )
                      {
                        v5 = -805306345;
                        goto LABEL_489;
                      }
                      v761 = (size_t)v147;
                      *v147 = lpMem[0];
                      v143 = RtlULongLongAdd(v147, 4LL, &v761);
                      if ( v143 < 0
                        || (v149 = v761,
                            *(_DWORD *)v761 = HIDWORD(lpMem[0]),
                            v143 = RtlULongLongAdd(v149, v148, &v761),
                            v143 < 0) )
                      {
                        v150 = GetProcessHeap();
                        HeapFree(v150, 0, v147);
                        v13 = 0;
                      }
                      else
                      {
                        *(_QWORD *)((char *)v147 + v783 - 8) = pcchLength;
                        memcpy_0((void *)v761, lpMem[1], HIDWORD(lpMem[0]));
                        v13 = v783;
                        v3 = (unsigned __int8 *)v147;
                        v755 = v783;
                        v767 = (SIZE_T)v147;
                      }
                    }
                    v5 = v143 | 0x10000000;
                    v756 = v5;
                    if ( v5 < 0 )
                      goto LABEL_247;
                    if ( !v3 )
                    {
                      v5 = -805306355;
LABEL_489:
                      v756 = v5;
LABEL_490:
                      LODWORD(v3) = 0;
                      goto LABEL_21;
                    }
                    v151 = v13;
                    v785 = (unsigned __int8 *)v13;
                    if ( !v13 || (Size = v13 + 8LL, (Src = DirectUI::HAlloc((DirectUI *)Size, v142)) == 0LL) )
                    {
                      v5 = -805306367;
                      v756 = -805306367;
                      goto LABEL_248;
                    }
                    v152 = 0;
                    LOBYTE(v760) = 0;
                    v153 = 0LL;
                    if ( v151 )
                    {
                      do
                        v152 ^= v3[v153++];
                      while ( v153 < v151 );
                      LOBYTE(v760) = v152;
                    }
                    v154 = (size_t)Src;
                    v761 = (size_t)Src;
                    v811 = (void *)0xC81ECB17B1B54A58LL;
                    v155 = -1;
                    v756 = 0;
                    v766 = 0;
                    v156 = v3;
                    v157 = 0;
                    v158 = v151 & 7;
                    if ( (v151 & 7) != 0 )
                    {
                      v159 = 0;
                      v160 = 0;
                      v754 = 0;
                      v161 = 56;
                      do
                      {
                        v162 = *v156++;
                        if ( v159 >= 4 )
                          v160 |= v162 << v161;
                        else
                          v157 |= v162 << (v161 - 32);
                        v161 -= 8;
                        v159 = v754 + 1;
                        v756 = v160;
                        v766 = v157;
                        v754 = v159;
                      }
                      while ( (int)v159 < (int)v158 );
                      v157 ^= 0xB17A307A;
                      v163 = (_BYTE *)v761;
                      v164 = v160 ^ 0x42F6B18D;
                      v165 = v164;
                      v767 = (SIZE_T)v3;
                      v166 = v157;
                      v167 = 0;
                      do
                      {
                        pcchLength = (size_t)(v163 + 1);
                        if ( v167 >= 4 )
                        {
                          v165 = __ROL4__(v165, 8);
                          v168 = v165;
                        }
                        else
                        {
                          v166 = __ROL4__(v166, 8);
                          v168 = v166;
                        }
                        *v163 = v168;
                        ++v167;
                        v163 = (_BYTE *)pcchLength;
                      }
                      while ( (int)v167 < (int)v158 );
                      v154 = pcchLength;
                      v761 = pcchLength;
                      v141 = 0LL;
                      if ( v158 <= 4 )
                      {
                        v155 = 0;
                        if ( v158 < 4 )
                        {
                          v157 = v157 >> (8 * (4 - v158)) << (8 * (4 - v158));
                          v154 = v761;
                        }
                      }
                      else
                      {
                        v155 = v164 >> (8 * (8 - v158)) << (8 * (8 - v158));
                        v154 = pcchLength;
                      }
                    }
                    v169 = (unsigned __int8 *)v755;
                    pcchLength = (unsigned __int64)v755 >> 3;
                    if ( pcchLength )
                    {
                      v170 = v156 + 2;
                      v171 = WORD2(v811);
                      v172 = pcchLength;
                      v173 = v756;
                      v174 = v766;
                      v754 = WORD1(v811);
                      v755 = HIWORD(v811);
                      v175 = (_BYTE *)(v154 + 7);
                      do
                      {
                        v176 = v170[1] | ((*v170 | ((*(v170 - 1) | (*(v170 - 2) << 8)) << 8)) << 8);
                        v177 = v170[5] | ((v170[4] | ((v170[3] | (v170[2] << 8)) << 8)) << 8);
                        pcchLength = (size_t)(v170 + 8);
                        v178 = v177 ^ v155;
                        v179 = v176 ^ HIDWORD(v811) ^ (v178 - 19032) ^ v157;
                        v180 = (__ROR4__(v179, 7) + WORD1(v811) * __ROR4__(HIDWORD(v811) ^ v179, 15)) ^ v178;
                        v181 = (v171 * __ROR4__(v180 - 1313519016, 9) - __ROR4__(v180, 10)) ^ v179;
                        v182 = (__ROL4__(v181, 5) + HIWORD(v811) * __ROL4__(v171 ^ v181, 4)) ^ v180;
                        v183 = (HIDWORD(v811) - (v182 ^ 0xB1B54A58)) ^ v181;
                        v184 = (WORD1(v811) * (v183 - 19032) - (v183 >> 6)) ^ v182;
                        v185 = (19032 * (v171 ^ __ROR4__(v184, 15))) ^ v183;
                        v186 = (v171 * (HIWORD(v811) + __ROR4__(~v185, 3))) ^ v184;
                        v187 = (v186 - HIDWORD(v811) - 19032) ^ v185;
                        v188 = (v754 * (v755 ^ v187)) ^ __ROR4__(v187, 10) ^ v186;
                        v189 = __ROR4__(v188, 3) ^ (v171 * __ROL4__(v188 ^ 0x4A58, 6)) ^ v187;
                        v190 = (19032 * (__ROR4__(v189, 15) - HIWORD(v811))) ^ v188;
                        v191 = (v190 >> 15) ^ (19032 * __ROL4__(v190 - v171, 3)) ^ (v190 >> 1) ^ (19032
                                                                                                * (HIWORD(v811) ^ v190)) ^ v189;
                        v192 = (WORD1(v811) * (v191 - v171) - (v191 >> 13)) ^ v190;
                        v193 = __ROR4__(v192, 11) ^ (v171 * __ROR4__(-1313519016 - v192, 9)) ^ v191;
                        v194 = (v193 + 1313519016 - HIWORD(v811)) ^ v192;
                        v195 = (19032 * (v754 ^ v194) - __ROR4__(v194, 7)) ^ v193;
                        v196 = (WORD1(v811) * __ROL4__(v195 ^ HIWORD(v811), 4) - __ROR4__(v195, 16)) ^ v194;
                        v197 = (__ROR4__(v196, 4) + v171 * __ROR4__(-1313519016 - v196, 10)) ^ v195;
                        v198 = __ROR4__(v197, 9) ^ (HIWORD(v811) * __ROR4__(v197 + 1313519016, 4)) ^ v196;
                        v199 = (19032 * __ROL4__(v198 ^ HIDWORD(v811), 8) - __ROL4__(v198, 2)) ^ v197;
                        v200 = (WORD1(v811) * __ROR4__(HIDWORD(v811) - v199, 11) - __ROR4__(v199, 12)) ^ v198;
                        v201 = (v200 >> 8) ^ (v171 * (WORD1(v811) ^ v200)) ^ v199;
                        v170 += 8;
                        v202 = v201 ^ v200;
                        v203 = v174 ^ v201;
                        v204 = HIDWORD(v811) ^ v202;
                        v174 = v176;
                        *(v175 - 4) = v203;
                        v205 = v173 ^ v204 ^ 0xB1B54A58;
                        v206 = __ROR4__(v203, 8);
                        *v175 = v205;
                        v173 = v177;
                        *(v175 - 5) = v206;
                        v175 += 8;
                        v207 = __ROR4__(v205, 8);
                        *(v175 - 9) = v207;
                        v208 = __ROR4__(v206, 8);
                        *(v175 - 14) = v208;
                        v209 = __ROR4__(v207, 8);
                        *(v175 - 10) = v209;
                        v210 = __ROR4__(v208, 8);
                        v211 = __ROR4__(v209, 8);
                        *(v175 - 15) = v210;
                        *(v175 - 11) = v211;
                        v155 = __ROR4__(v211, 8);
                        v157 = __ROR4__(v210, 8);
                        --v172;
                      }
                      while ( v172 );
                      v140 = (const void **)v759;
                      v152 = v760;
                      v141 = v759;
                      v3 = (unsigned __int8 *)v767;
                      v169 = v785;
                    }
                    *(_QWORD *)&v169[(_QWORD)Src] = v152;
                    v212 = Size;
                    v808 = 160LL;
                    v213 = GetProcessHeap();
                    v214 = HeapAlloc(v213, 8u, 0x30uLL);
                    if ( v214 )
                    {
                      *(_DWORD *)v214 = v212;
                      v216 = GetProcessHeap();
                      v217 = HeapAlloc(v216, 8u, v212);
                      if ( !v217 )
                        goto LABEL_210;
                      v214[1] = v217;
                      memcpy_0(v217, Src, v212);
                      *((_DWORD *)v214 + 4) = 160;
                      v218 = GetProcessHeap();
                      v219 = HeapAlloc(v218, 8u, 0xA0uLL);
                      v215 = 0;
                      if ( !v219 )
                        goto LABEL_210;
                      v214[3] = v219;
                      *v219 = xmmword_180755A20[0];
                      v219[1] = xmmword_180755A20[1];
                      v219[2] = xmmword_180755A20[2];
                      v219[3] = xmmword_180755A20[3];
                      v219[4] = xmmword_180755A20[4];
                      v219[5] = xmmword_180755A20[5];
                      v219[6] = xmmword_180755A20[6];
                      v219[7] = xmmword_180755A20[7];
                      v219[8] = xmmword_180755A20[8];
                      v219[9] = xmmword_180755A20[9];
                      *((_DWORD *)v214 + 8) = 8;
                      v220 = GetProcessHeap();
                      v221 = HeapAlloc(v220, 8u, 8uLL);
                      if ( v221 )
                      {
                        v214[5] = v221;
                        *v221 = qword_180755A18;
                        v140 = (const void **)v214;
                      }
                      else
                      {
LABEL_210:
                        v215 = -1073741801;
                        pcchLength = v214[1];
                        if ( pcchLength )
                        {
                          v222 = GetProcessHeap();
                          HeapFree(v222, 0, (LPVOID)pcchLength);
                          v214[1] = 0LL;
                        }
                        pcchLength = v214[3];
                        if ( pcchLength )
                        {
                          v223 = GetProcessHeap();
                          HeapFree(v223, 0, (LPVOID)pcchLength);
                          v214[3] = 0LL;
                        }
                        pcchLength = v214[5];
                        if ( pcchLength )
                        {
                          v224 = GetProcessHeap();
                          HeapFree(v224, 0, (LPVOID)pcchLength);
                          v214[5] = 0LL;
                        }
                        v225 = GetProcessHeap();
                        HeapFree(v225, 0, v214);
                      }
                    }
                    else
                    {
                      v215 = -1073741801;
                    }
                    v226 = GetProcessHeap();
                    HeapFree(v226, 0, Src);
                    v5 = v215 | 0x10000000;
                    v756 = v5;
                    if ( v5 < 0 )
                      goto LABEL_247;
                    v227 = *(unsigned int *)v140;
                    v755 = 4;
                    v229 = RtlUIntAdd(4LL, v227, &v755);
                    if ( v229 >= 0 )
                    {
                      v229 = RtlUIntAdd(v755, v228, &v755);
                      if ( v229 >= 0 )
                      {
                        v229 = RtlUIntAdd(v755, *((unsigned int *)v140 + 4), &v755);
                        if ( v229 >= 0 )
                        {
                          v229 = RtlUIntAdd(v755, v230, &v755);
                          if ( v229 >= 0 )
                          {
                            v229 = RtlUIntAdd(v755, *((unsigned int *)v140 + 8), &v755);
                            if ( v229 >= 0 )
                            {
                              v754 = v755;
                              v231 = v755;
                              v232 = GetProcessHeap();
                              v233 = HeapAlloc(v232, 8u, v231);
                              v234 = v233;
                              if ( !v233 )
                                goto LABEL_293;
                              Src = v233;
                              *v233 = *(_DWORD *)v140;
                              v229 = RtlULongLongAdd(v233, 4LL, &Src);
                              if ( v229 < 0 )
                                goto LABEL_233;
                              memcpy_0(Src, v140[1], *(unsigned int *)v140);
                              v229 = RtlULongLongAdd(Src, *(unsigned int *)v140, &Src);
                              if ( v229 < 0 )
                                goto LABEL_233;
                              v235 = Src;
                              *(_DWORD *)Src = *((_DWORD *)v140 + 4);
                              v229 = RtlULongLongAdd(v235, 4LL, &Src);
                              if ( v229 < 0
                                || (memcpy_0(Src, v140[3], *((unsigned int *)v140 + 4)),
                                    v229 = RtlULongLongAdd(Src, *((unsigned int *)v140 + 4), &Src),
                                    v229 < 0)
                                || (v236 = Src,
                                    *(_DWORD *)Src = *((_DWORD *)v140 + 8),
                                    v229 = RtlULongLongAdd(v236, 4LL, &Src),
                                    v229 < 0)
                                || (memcpy_0(Src, v140[5], *((unsigned int *)v140 + 8)),
                                    v229 = RtlULongLongAdd(Src, *((unsigned int *)v140 + 8), &Src),
                                    v229 < 0) )
                              {
LABEL_233:
                                v237 = GetProcessHeap();
                                HeapFree(v237, 0, v234);
                              }
                              else
                              {
                                v764 = v754;
                                v758 = v234;
                              }
                            }
                          }
                        }
                      }
                    }
                    v5 = v229 | 0x10000000;
                    v756 = v5;
                    if ( v5 < 0 )
                      goto LABEL_247;
                    v788 = 8;
                    v238 = RtlUIntAdd(8LL, (unsigned int)dwBytes, &v788);
                    v5 = v241 | v238;
                    v756 = v241 | v238;
                    if ( (v241 | v238) >= 0 )
                    {
                      v242 = (v788 + 7) & 0xFFFFFFF8;
                      if ( v242 < v788 )
                      {
                        v5 = -1073741675;
LABEL_290:
                        v756 = v5;
                        goto LABEL_247;
                      }
                      v792 = (v788 + 7) & 0xFFFFFFF8;
                      v756 = RtlUIntAdd(v242, v239, &v792);
                      v5 = v756;
                      if ( v756 < 0 )
                        goto LABEL_247;
                      v243 = v792;
                      if ( !lpMem[1] || LODWORD(lpMem[0]) <= 1 )
                      {
                        v5 = -1073741811;
                        goto LABEL_290;
                      }
                      v759 = (unsigned int *)lpMem[1];
                      v756 = RtlULongLongAdd(lpMem[1], 4LL, &v759);
                      v5 = v756;
                      if ( v756 >= 0 )
                      {
                        v756 = RtlULongLongAdd(v759, v244, &v759);
                        v5 = v756;
                        if ( v756 >= 0 )
                        {
                          v766 = *v759;
                          v756 = RtlULongLongAdd(v759, (unsigned int)(v245 + 3), &v759);
                          v5 = v756;
                          if ( v756 >= 0 )
                          {
                            if ( LODWORD(lpMem[0]) > v781 )
                            {
                              v268 = (unsigned int *)lpMem[1];
                              v759 = (unsigned int *)lpMem[1];
                              v758 = v246;
                              while ( 1 )
                              {
                                v754 = *v268;
                                v756 = RtlULongLongAdd(v268, 4LL, &v759);
                                v5 = v756;
                                if ( v756 < 0 )
                                  break;
                                v756 = RtlULongLongAdd(v759, v754, &v759);
                                v5 = v756;
                                if ( v756 < 0 )
                                  break;
                                v268 = v759;
                                if ( v269 + v270 >= v781 )
                                {
                                  v756 = RtlULongLongAdd(v759, 4LL, &v759);
                                  v5 = v756;
                                  if ( v756 < 0 )
                                    break;
                                  v755 = v271;
                                  v756 = RtlUIntAdd(v271, v243, &v755);
                                  v5 = v756;
                                  if ( v756 < 0 )
                                    goto LABEL_286;
                                  v756 = RtlUIntAdd(v755, v272, &v755);
                                  v5 = v756;
                                  if ( v756 < 0
                                    || (v756 = RtlUIntAdd(v755, v766, &v755), v5 = v756, v756 < 0)
                                    || (v756 = RtlUIntAdd(v755, v273, &v755), v5 = v756, v756 < 0)
                                    || (v756 = RtlUIntAdd(v755, v274, &v755), v5 = v756, v756 < 0) )
                                  {
LABEL_286:
                                    if ( v5 < 0 )
                                      goto LABEL_291;
                                    v275 = v797;
                                  }
                                  else
                                  {
                                    v275 = v755;
                                  }
                                  LODWORD(dwBytes) = v275;
                                  if ( v275 > 0x400000 )
                                  {
                                    v5 = -2147418113;
                                    goto LABEL_290;
                                  }
                                  goto LABEL_292;
                                }
                              }
                            }
                            else
                            {
                              v5 = -1073741811;
                              v756 = -1073741811;
                            }
                          }
                        }
                      }
LABEL_247:
                      if ( !v3 )
                      {
LABEL_249:
                        LODWORD(v3) = 0;
                        if ( v140 )
                        {
                          v248 = (void *)v140[1];
                          if ( v248 )
                          {
                            v249 = GetProcessHeap();
                            HeapFree(v249, 0, v248);
                            v140[1] = 0LL;
                          }
                          v250 = (void *)v140[3];
                          if ( v250 )
                          {
                            v251 = GetProcessHeap();
                            HeapFree(v251, 0, v250);
                            v140[3] = 0LL;
                          }
                          v252 = (void *)v140[5];
                          if ( v252 )
                          {
                            v253 = GetProcessHeap();
                            HeapFree(v253, 0, v252);
                            v140[5] = 0LL;
                          }
                          v254 = GetProcessHeap();
                          HeapFree(v254, 0, v140);
                        }
                        v255 = v758;
                        if ( v758 )
                        {
                          v256 = GetProcessHeap();
                          HeapFree(v256, 0, v255);
                        }
                        if ( v141 )
                        {
                          v257 = GetProcessHeap();
                          HeapFree(v257, 0, v141);
                        }
                        v258 = v763;
                        if ( v763 )
                        {
                          v259 = (void *)*((_QWORD *)v763 + 1);
                          if ( v259 )
                          {
                            v260 = GetProcessHeap();
                            HeapFree(v260, 0, v259);
                            v258[1] = 0LL;
                          }
                          v261 = (void *)v258[3];
                          if ( v261 )
                          {
                            v262 = GetProcessHeap();
                            HeapFree(v262, 0, v261);
                            v258[3] = 0LL;
                          }
                          v263 = (void *)v258[5];
                          if ( v263 )
                          {
                            v264 = GetProcessHeap();
                            HeapFree(v264, 0, v263);
                            v258[5] = 0LL;
                          }
                          v265 = GetProcessHeap();
                          HeapFree(v265, 0, v258);
                        }
                        v266 = v812[0];
                        if ( v812[0] )
                        {
                          v267 = GetProcessHeap();
                          HeapFree(v267, 0, v266);
                        }
                        if ( v5 < 0 )
                          goto LABEL_21;
                        if ( !LODWORD(v786[0]) )
                        {
LABEL_273:
                          v5 = -1073425151;
                          goto LABEL_274;
                        }
                        if ( v786[1] )
                        {
                          v412 = v786[1];
                          pcchLength = (size_t)v786[1];
                          v756 = RtlULongLongAdd(v786[1], 4LL, &pcchLength);
                          v5 = v756;
                          if ( v756 < 0 )
                            goto LABEL_21;
                          v414 = (int *)pcchLength;
                          if ( !*v412 )
                            v414 = 0LL;
                          if ( *v412 != (_DWORD)v413 )
                            goto LABEL_441;
                          v5 = *v414;
                          v756 = v5;
                          if ( v5 == -805306333 )
                          {
                            v415 = -2147024774;
                          }
                          else
                          {
                            v415 = v5;
                            if ( v5 != -2147024774 && v5 < 0 )
                              goto LABEL_21;
                          }
                          if ( LODWORD(v786[0]) != 6 )
                            goto LABEL_273;
                          if ( v786[1] )
                          {
                            v759 = (unsigned int *)v786[1];
                            v756 = RtlULongLongAdd(v786[1], v413, &v759);
                            v5 = v756;
                            if ( v756 < 0 )
                              goto LABEL_21;
                            v756 = RtlULongLongAdd(v759, v416, &v759);
                            v5 = v756;
                            if ( v756 < 0 )
                              goto LABEL_21;
                            v756 = RtlULongLongAdd(v759, v417, &v759);
                            v5 = v756;
                            if ( v756 < 0 )
                              goto LABEL_21;
                            v420 = (size_t *)v759;
                            if ( !v418 )
                              v420 = 0LL;
                            if ( v418 != 8 )
                            {
LABEL_441:
                              v5 = -1073741789;
                              goto LABEL_274;
                            }
                            pcchLength = *v420;
                            if ( v786[1] )
                            {
                              v421 = (unsigned int *)v786[1];
                              v759 = (unsigned int *)v786[1];
                              while ( 1 )
                              {
                                v756 = RtlULongLongAdd(v421, v419, &v759);
                                v5 = v756;
                                if ( v756 < 0 )
                                  break;
                                v756 = RtlULongLongAdd(v759, v422, &v759);
                                v5 = v756;
                                if ( v756 < 0 )
                                  break;
                                v421 = v759;
                                if ( v423 + 1 >= v781 )
                                {
                                  v756 = RtlULongLongAdd(v759, v419, &v759);
                                  v5 = v756;
                                  if ( v756 < 0 )
                                    break;
                                  v426 = v759;
                                  if ( !v424 )
                                    v426 = 0LL;
                                  if ( v424 != (_DWORD)v425 )
                                    goto LABEL_441;
                                  v754 = *v426;
                                  if ( !v786[1] )
                                    goto LABEL_464;
                                  v427 = (unsigned int *)v786[1];
                                  v759 = (unsigned int *)v786[1];
                                  while ( 1 )
                                  {
                                    v756 = RtlULongLongAdd(v427, v425, &v759);
                                    v5 = v756;
                                    if ( v756 < 0 )
                                      goto LABEL_21;
                                    v756 = RtlULongLongAdd(v759, v428, &v759);
                                    v5 = v756;
                                    if ( v756 < 0 )
                                      goto LABEL_21;
                                    v427 = v759;
                                    if ( (unsigned int)(v429 + 1) >= 3 )
                                    {
                                      v756 = RtlULongLongAdd(v759, v425, &v759);
                                      v5 = v756;
                                      if ( v756 >= 0 )
                                      {
                                        v430 = (unsigned int *)v786[1];
                                        v759 = (unsigned int *)v786[1];
                                        while ( 1 )
                                        {
                                          v431 = *v430;
                                          v756 = RtlULongLongAdd(v430, 4LL, &v759);
                                          v5 = v756;
                                          if ( v756 < 0 )
                                            break;
                                          v756 = RtlULongLongAdd(v759, v431, &v759);
                                          v5 = v756;
                                          if ( v756 < 0 )
                                            break;
                                          v430 = v759;
                                          if ( (unsigned int)(v432 + 1) >= 4 )
                                          {
                                            v756 = RtlULongLongAdd(v759, 4LL, &v759);
                                            v5 = v756;
                                            if ( v756 < 0 )
                                              goto LABEL_21;
                                            v434 = v759;
                                            if ( !v433 )
                                              v434 = 0LL;
                                            if ( v433 == 4 )
                                            {
                                              v435 = (unsigned int *)v786[1];
                                              v436 = *v434;
                                              v759 = (unsigned int *)v786[1];
                                              do
                                              {
                                                v437 = *v435;
                                                v5 = RtlULongLongAdd(v435, 4LL, &v759);
                                                v756 = v5;
                                                if ( v5 < 0 )
                                                {
                                                  LODWORD(v3) = 0;
                                                  goto LABEL_21;
                                                }
                                                v756 = RtlULongLongAdd(v759, v437, &v759);
                                                v5 = v756;
                                                if ( v756 < 0 )
                                                  goto LABEL_490;
                                                v435 = v759;
                                              }
                                              while ( (unsigned int)(v438 + 1) < 5 );
                                              v439 = RtlULongLongAdd(v759, 4LL, &v759);
                                              v756 = v439;
                                              v5 = v439;
                                              if ( v439 < 0 )
                                              {
                                                v756 = v439;
                                                goto LABEL_490;
                                              }
                                              v443 = v759;
                                              if ( !v440 )
                                                v443 = 0LL;
                                              if ( v440 != 4 )
                                              {
                                                v5 = -1073741789;
                                                goto LABEL_489;
                                              }
                                              if ( v778 != (void *)pcchLength )
                                              {
                                                v5 = -1073425151;
                                                goto LABEL_489;
                                              }
                                              v444 = *v443;
                                              v790 = v754;
                                              LODWORD(v757) = v444;
                                              if ( v436 > 4 || (unsigned int)v441 > 4 )
                                              {
                                                v5 = -2147024774;
                                                LODWORD(v3) = v444;
                                                v756 = -2147024774;
                                              }
                                              else
                                              {
                                                memcpy_0(v796, v442, v441);
                                                LODWORD(v3) = v757;
                                                if ( v415 )
                                                {
                                                  v5 = v415;
                                                  v756 = v415;
                                                }
                                              }
                                              goto LABEL_21;
                                            }
                                            goto LABEL_441;
                                          }
                                        }
                                      }
                                      goto LABEL_21;
                                    }
                                  }
                                }
                              }
LABEL_21:
                              v27 = lpMem[1];
                              lpMem[0] = 0LL;
                              if ( lpMem[1] )
                              {
                                v28 = GetProcessHeap();
                                HeapFree(v28, 0, v27);
                                lpMem[1] = 0LL;
                              }
                              v786[0] = 0LL;
                              v29 = v786[1];
                              if ( v786[1] )
                              {
                                v30 = GetProcessHeap();
                                HeapFree(v30, 0, v29);
                                v786[1] = 0LL;
                              }
                              v31 = v779;
                              if ( v779 )
                              {
                                v32 = GetProcessHeap();
                                HeapFree(v32, 0, v31);
                              }
                              v33 = (void *)v770;
                              if ( v770 )
                              {
                                v34 = GetProcessHeap();
                                HeapFree(v34, 0, v33);
                              }
                              v2 = 0LL;
                              if ( v5 < 0 )
                              {
                                v0 = v781;
                                goto LABEL_806;
                              }
                              if ( !(_DWORD)v3 )
                              {
LABEL_804:
                                v0 = v781;
                                LODWORD(v2) = v787;
                                v773 = 0LL;
                                v752 = v790;
                                v795 = v796;
                                goto LABEL_807;
                              }
                              v775 = 0LL;
                              v35 = 0LL;
                              *(_OWORD *)v793 = 0LL;
                              v36 = GetProcessHeap();
                              v37 = HeapAlloc(v36, 8u, 0xA0uLL);
                              v38 = v37;
                              if ( !v37 )
                              {
LABEL_49:
                                v61 = v775;
                                v774 = 0LL;
                                if ( v775 )
                                {
                                  v62 = GetProcessHeap();
                                  HeapFree(v62, 0, v61);
                                  v775 = 0LL;
                                }
                                v63 = v793[1];
                                v793[0] = 0LL;
                                if ( v793[1] )
                                {
                                  v64 = GetProcessHeap();
                                  HeapFree(v64, 0, v63);
                                  v793[1] = 0LL;
                                }
                                if ( v35 )
                                {
                                  v65 = GetProcessHeap();
                                  HeapFree(v65, 0, v35);
                                }
                                if ( v2 )
                                {
                                  v66 = GetProcessHeap();
                                  HeapFree(v66, 0, v2);
                                }
                                goto LABEL_804;
                              }
                              v763 = v37;
                              *v37 = xmmword_180755AC0[0];
                              v37[1] = xmmword_180755AC0[1];
                              v37[2] = xmmword_180755AC0[2];
                              v37[3] = xmmword_180755AC0[3];
                              v37[4] = xmmword_180755AC0[4];
                              v37[5] = xmmword_180755AC0[5];
                              v37[6] = xmmword_180755AC0[6];
                              v37[7] = xmmword_180755AC0[7];
                              v37[8] = xmmword_180755AC0[8];
                              v37[9] = xmmword_180755AC0[9];
                              v39 = GetProcessHeap();
                              v40 = HeapAlloc(v39, 8u, 8uLL);
                              v41 = v40;
                              if ( !v40 )
                                goto LABEL_48;
                              v2 = v40;
                              *v40 = qword_180755A10;
                              v811 = v40;
                              v770 = __rdtsc();
                              LODWORD(dwBytes) = 0;
                              if ( (int)RtlUIntAdd(4LL, 4LL, &v754) < 0
                                || (int)RtlUIntAdd(0LL, v754, &dwBytes) < 0
                                || (int)RtlUIntAdd(v42, 160LL, &v754) < 0
                                || (v43 = RtlUIntAdd((unsigned int)dwBytes, v754, &dwBytes), (v46 | v43) < 0)
                                || (int)RtlUIntAdd(v45, (unsigned int)(v44 + 8), &v754) < 0
                                || (v47 = RtlUIntAdd((unsigned int)dwBytes, v754, &dwBytes), (v50 | v47) < 0)
                                || (int)RtlUIntAdd(v49, (unsigned int)(v48 + 8), &v754) < 0
                                || (v51 = RtlUIntAdd((unsigned int)dwBytes, v754, &dwBytes), (v52 | v51) < 0) )
                              {
LABEL_48:
                                v35 = v38;
                                goto LABEL_49;
                              }
                              HIDWORD(v774) = dwBytes;
                              v53 = dwBytes;
                              v54 = GetProcessHeap();
                              v55 = HeapAlloc(v54, 8u, v53);
                              if ( !v55 )
                                goto LABEL_47;
                              v775 = v55;
                              LODWORD(v774) = 0;
                              if ( (int)RtlULongLongAdd(v55, 4LL, &v780) < 0
                                || v56 + 2 > (unsigned int *)((char *)v56 + HIDWORD(v774)) )
                              {
                                goto LABEL_47;
                              }
                              v58 = v780;
                              *v56 = v57;
                              *v58 = v57;
                              v59 = v774 + 1;
                              LODWORD(v774) = v774 + 1;
                              if ( v775 )
                              {
                                v445 = (unsigned int *)v775;
                                v773 = (unsigned int *)v775;
                                if ( v59 )
                                {
                                  while ( (int)RtlUIntAdd(4LL, *v445, &v754) >= 0
                                       && (int)RtlULongLongAdd(v446, v754, &v773) >= 0 )
                                  {
                                    v445 = v773;
                                    if ( v447 + 1 >= v448 )
                                      goto LABEL_502;
                                  }
                                  goto LABEL_47;
                                }
LABEL_502:
                                if ( (int)RtlULongLongAdd(v445, 4LL, &v780) < 0
                                  || v449 + 41 > (_DWORD *)((char *)v775 + HIDWORD(v774)) )
                                {
                                  goto LABEL_47;
                                }
                                v450 = v780;
                                v451 = v60 + 124;
                                *v449 = 160;
                                *(_OWORD *)v450 = *v38;
                                *((_OWORD *)v450 + 1) = v38[1];
                                *((_OWORD *)v450 + 2) = v38[2];
                                *((_OWORD *)v450 + 3) = v38[3];
                                *((_OWORD *)v450 + 4) = v38[4];
                                *((_OWORD *)v450 + 5) = v38[5];
                                *((_OWORD *)v450 + 6) = v38[6];
                                *(_OWORD *)((char *)v450 + v451 - 16) = v38[7];
                                *(_OWORD *)((char *)v450 + v451) = *(_OWORD *)((char *)v38 + v451);
                                *(_OWORD *)((char *)v450 + v451 + 16) = *(_OWORD *)((char *)v38 + v451 + 16);
                              }
                              else if ( (int)RtlUIntAdd(v57, 160LL, &v754) < 0
                                     || (int)RtlUIntAdd(HIDWORD(v774), v754, (char *)&v774 + 4) < 0 )
                              {
                                goto LABEL_47;
                              }
                              v452 = v774 + 1;
                              LODWORD(v774) = v774 + 1;
                              if ( v775 )
                              {
                                v454 = (unsigned int *)v775;
                                v773 = (unsigned int *)v775;
                                if ( v452 )
                                {
                                  while ( (int)RtlUIntAdd(4LL, *v454, &v754) >= 0
                                       && (int)RtlULongLongAdd(v455, v754, &v773) >= 0 )
                                  {
                                    v454 = v773;
                                    if ( v457 + 1 >= v456 )
                                      goto LABEL_513;
                                  }
                                  goto LABEL_47;
                                }
LABEL_513:
                                if ( (int)RtlULongLongAdd(v454, 4LL, &v780) < 0
                                  || v458 + 3 > (_DWORD *)((char *)v775 + HIDWORD(v774)) )
                                {
                                  goto LABEL_47;
                                }
                                v459 = v780;
                                *v458 = 8;
                                v453 = 4;
                                *(_QWORD *)v459 = *v41;
                              }
                              else if ( (int)RtlUIntAdd(v60, 8LL, &v754) < 0
                                     || (int)RtlUIntAdd(HIDWORD(v774), v754, (char *)&v774 + 4) < 0 )
                              {
                                goto LABEL_47;
                              }
                              v460 = v774 + 1;
                              LODWORD(v774) = v774 + 1;
                              if ( v775 )
                              {
                                v462 = (unsigned int *)v775;
                                v773 = (unsigned int *)v775;
                                if ( v460 )
                                {
                                  while ( (int)RtlUIntAdd(4LL, *v462, &v754) >= 0
                                       && (int)RtlULongLongAdd(v463, v754, &v773) >= 0 )
                                  {
                                    v462 = v773;
                                    if ( v465 + 1 >= v464 )
                                      goto LABEL_524;
                                  }
                                  goto LABEL_47;
                                }
LABEL_524:
                                if ( (int)RtlULongLongAdd(v462, 4LL, &v780) < 0
                                  || v466 + 3 > (_DWORD *)((char *)v775 + HIDWORD(v774)) )
                                {
                                  goto LABEL_47;
                                }
                                v467 = (SIZE_T *)v780;
                                v468 = v770;
                                *v466 = 8;
                                v461 = 4;
                                *v467 = v468;
                              }
                              else if ( (int)RtlUIntAdd(v453, 8LL, &v754) < 0
                                     || (int)RtlUIntAdd(HIDWORD(v774), v754, (char *)&v774 + 4) < 0 )
                              {
                                goto LABEL_47;
                              }
                              LODWORD(v774) = v774 + 1;
                              if ( (int)RtlUIntAdd(v461, v461, &v754) >= 0
                                && (int)RtlUIntAdd(v469, 8LL, &v766) >= 0
                                && (int)RtlUIntAdd(v470, v766, &v754) >= 0 )
                              {
                                v471 = 0LL;
                                LODWORD(v757) = v754;
                                v768 = 0LL;
                                v472 = 0LL;
                                LODWORD(dwBytes) = 0;
                                v473 = 0LL;
                                v765 = 0LL;
                                v758 = 0LL;
                                v764 = 0;
                                v767 = 0LL;
                                Src = 0LL;
                                v779 = (LPVOID)__rdtsc();
                                v784 = 8;
                                v475 = RtlUIntAdd(8LL, HIDWORD(v774), &v784);
                                if ( v475 >= 0 )
                                {
                                  v477 = (v784 + 7) & 0xFFFFFFF8;
                                  if ( v477 < v784 )
                                    goto LABEL_635;
                                  v784 = (v784 + 7) & 0xFFFFFFF8;
                                  v478 = v477;
                                  v479 = GetProcessHeap();
                                  v480 = HeapAlloc(v479, 8u, v478);
                                  v770 = (SIZE_T)v480;
                                  if ( !v480 )
                                    goto LABEL_635;
                                  v761 = (size_t)v480;
                                  *v480 = v774;
                                  v475 = RtlULongLongAdd(v480, 4LL, &v761);
                                  if ( v475 < 0
                                    || (v482 = v761,
                                        *(_DWORD *)v761 = HIDWORD(v774),
                                        v475 = RtlULongLongAdd(v482, v481, &v761),
                                        v475 < 0) )
                                  {
                                    v484 = GetProcessHeap();
                                    HeapFree(v484, 0, (LPVOID)v770);
                                    v476 = 0;
                                  }
                                  else
                                  {
                                    *(_QWORD *)(v784 + v483 - 8) = v779;
                                    memcpy_0((void *)v761, v775, HIDWORD(v774));
                                    v471 = (unsigned __int8 *)v770;
                                    v476 = v784;
                                    v768 = (void *)v770;
                                    LODWORD(dwBytes) = v784;
                                  }
                                }
                                v485 = v475 | 0x10000000;
                                if ( v485 < 0 )
                                  goto LABEL_607;
                                v761 = 0LL;
                                if ( v471 )
                                {
                                  v486 = v476;
                                  if ( !v476
                                    || (Size = v476 + 8LL, (v770 = (SIZE_T)DirectUI::HAlloc((DirectUI *)Size, v474)) == 0) )
                                  {
                                    v485 = -805306367;
                                    goto LABEL_608;
                                  }
                                  v487 = 0;
                                  LOBYTE(v760) = 0;
                                  v488 = 0LL;
                                  if ( v486 )
                                  {
                                    do
                                      v487 ^= v471[v488++];
                                    while ( v488 < v486 );
                                    LOBYTE(v760) = v487;
                                  }
                                  v489 = v770;
                                  v773 = (unsigned int *)v770;
                                  v812[0] = (LPVOID)0xC81ECB17B1B54A58LL;
                                  v755 = 0;
                                  v490 = -1;
                                  v491 = v471;
                                  v766 = 0;
                                  v492 = 0;
                                  v493 = dwBytes & 7;
                                  if ( (dwBytes & 7) != 0 )
                                  {
                                    v494 = 0;
                                    v495 = 0;
                                    v754 = 0;
                                    v496 = 56;
                                    do
                                    {
                                      v497 = *v491++;
                                      if ( v494 >= 4 )
                                        v495 |= v497 << v496;
                                      else
                                        v492 |= v497 << (v496 - 32);
                                      v496 -= 8;
                                      v494 = v754 + 1;
                                      v766 = v495;
                                      v755 = v492;
                                      v754 = v494;
                                    }
                                    while ( (int)v494 < v493 );
                                    v498 = v773;
                                    v492 ^= 0xB17A307A;
                                    v499 = v495 ^ 0x42F6B18D;
                                    v768 = v471;
                                    v500 = v499;
                                    v501 = v492;
                                    do
                                    {
                                      v779 = v498 + 1;
                                      if ( (unsigned int)v473 >= 4 )
                                      {
                                        v500 = __ROL4__(v500, 8);
                                        v502 = v500;
                                      }
                                      else
                                      {
                                        v501 = __ROL4__(v501, 8);
                                        v502 = v501;
                                      }
                                      *v498 = v502;
                                      LODWORD(v473) = (_DWORD)v473 + 1;
                                      v498 = v779;
                                    }
                                    while ( (int)v473 < v493 );
                                    v489 = (SIZE_T)v779;
                                    v472 = (const void **)v765;
                                    v773 = (unsigned int *)v779;
                                    v473 = (unsigned int *)v765;
                                    if ( (unsigned int)v493 <= 4 )
                                    {
                                      v490 = 0;
                                      if ( (unsigned int)v493 >= 4 )
                                        goto LABEL_560;
                                      v492 = v492 >> (8 * (4 - v493)) << (8 * (4 - v493));
                                    }
                                    else
                                    {
                                      v490 = v499 >> (8 * (8 - v493)) << (8 * (8 - v493));
                                    }
                                    v489 = (SIZE_T)v773;
                                  }
LABEL_560:
                                  v779 = (LPVOID)((unsigned __int64)(unsigned int)dwBytes >> 3);
                                  if ( v779 )
                                  {
                                    v503 = (_BYTE *)(v489 + 7);
                                    v504 = WORD2(v812[0]);
                                    v505 = v491 + 2;
                                    v506 = (char *)v779;
                                    v507 = v766;
                                    v508 = v755;
                                    v754 = WORD1(v812[0]);
                                    do
                                    {
                                      v509 = v505[1] | ((*v505 | ((*(v505 - 1) | (*(v505 - 2) << 8)) << 8)) << 8);
                                      v510 = v505[5] | ((v505[4] | ((v505[3] | (v505[2] << 8)) << 8)) << 8);
                                      v779 = v505 + 8;
                                      v511 = v510 ^ v490;
                                      v512 = v509 ^ HIDWORD(v812[0]) ^ (v511 - 19032) ^ v492;
                                      v513 = (__ROR4__(v512, 7) + WORD1(v812[0]) * __ROR4__(v512 ^ HIDWORD(v812[0]), 15)) ^ v511;
                                      v514 = (v504 * __ROR4__(v513 - 1313519016, 9) - __ROR4__(v513, 10)) ^ v512;
                                      v515 = (__ROL4__(v514, 5) + HIWORD(v812[0]) * __ROL4__(v514 ^ v504, 4)) ^ v513;
                                      v516 = (HIDWORD(v812[0]) - (v515 ^ 0xB1B54A58)) ^ v514;
                                      v517 = (WORD1(v812[0]) * (v516 - 19032) - (v516 >> 6)) ^ v515;
                                      v518 = (19032 * (v504 ^ __ROR4__(v517, 15))) ^ v516;
                                      v519 = (v504 * (HIWORD(v812[0]) + __ROR4__(~v518, 3))) ^ v517;
                                      v520 = (v519 - HIDWORD(v812[0]) - 19032) ^ v518;
                                      v521 = (v754 * (v520 ^ HIWORD(v812[0]))) ^ __ROR4__(v520, 10) ^ v519;
                                      v522 = __ROR4__(v521, 3) ^ (v504 * __ROL4__(v521 ^ 0x4A58, 6)) ^ v520;
                                      v523 = (19032 * (__ROR4__(v522, 15) - HIWORD(v812[0]))) ^ v521;
                                      v524 = (v523 >> 15) ^ (19032 * __ROL4__(v523 - v504, 3)) ^ (v523 >> 1) ^ (19032 * (v523 ^ HIWORD(v812[0]))) ^ v522;
                                      v525 = (WORD1(v812[0]) * (v524 - v504) - (v524 >> 13)) ^ v523;
                                      v526 = __ROR4__(v525, 11) ^ (v504 * __ROR4__(-1313519016 - v525, 9)) ^ v524;
                                      v527 = (v526 - HIWORD(v812[0]) + 1313519016) ^ v525;
                                      v528 = (19032 * (v527 ^ WORD1(v812[0])) - __ROR4__(v527, 7)) ^ v526;
                                      v529 = (WORD1(v812[0]) * __ROL4__(v528 ^ HIWORD(v812[0]), 4) - __ROR4__(v528, 16)) ^ v527;
                                      v530 = (__ROR4__(v529, 4) + v504 * __ROR4__(-1313519016 - v529, 10)) ^ v528;
                                      v531 = __ROR4__(v530, 9) ^ (HIWORD(v812[0]) * __ROR4__(v530 + 1313519016, 4)) ^ v529;
                                      v532 = (19032 * __ROL4__(v531 ^ HIDWORD(v812[0]), 8) - __ROL4__(v531, 2)) ^ v530;
                                      v533 = (WORD1(v812[0]) * __ROR4__(HIDWORD(v812[0]) - v532, 11) - __ROR4__(v532, 12)) ^ v531;
                                      v534 = (v533 >> 8) ^ (v504 * (v533 ^ WORD1(v812[0]))) ^ v532;
                                      v505 += 8;
                                      v535 = v534 ^ HIDWORD(v812[0]);
                                      v536 = v508 ^ v534;
                                      *(v503 - 4) = v536;
                                      v537 = __ROR4__(v536, 8);
                                      v538 = v507 ^ v535 ^ 0xB1B54A58 ^ v533;
                                      v508 = v509;
                                      *v503 = v538;
                                      v507 = v510;
                                      *(v503 - 5) = v537;
                                      v503 += 8;
                                      v539 = __ROR4__(v538, 8);
                                      *(v503 - 9) = v539;
                                      v540 = __ROR4__(v537, 8);
                                      *(v503 - 14) = v540;
                                      v541 = __ROR4__(v539, 8);
                                      *(v503 - 10) = v541;
                                      v542 = __ROR4__(v540, 8);
                                      v543 = __ROR4__(v541, 8);
                                      *(v503 - 15) = v542;
                                      *(v503 - 11) = v543;
                                      v490 = __ROR4__(v543, 8);
                                      v492 = __ROR4__(v542, 8);
                                      --v506;
                                    }
                                    while ( v506 );
                                    v472 = (const void **)v765;
                                    v487 = v760;
                                    v473 = (unsigned int *)v765;
                                    v5 = v756;
                                    v471 = (unsigned __int8 *)v768;
                                  }
                                  v544 = (const void *)v770;
                                  *(_QWORD *)(v770 + (unsigned int)dwBytes) = v487;
                                  v809 = 160LL;
                                  v545 = GetProcessHeap();
                                  v546 = (unsigned int *)HeapAlloc(v545, 8u, 0x30uLL);
                                  if ( v546 )
                                  {
                                    *v546 = Size;
                                    v558 = GetProcessHeap();
                                    v559 = HeapAlloc(v558, 8u, (unsigned int)Size);
                                    if ( v559 )
                                    {
                                      *((_QWORD *)v546 + 1) = v559;
                                      memcpy_0(v559, v544, (unsigned int)Size);
                                      v546[4] = 160;
                                      v560 = GetProcessHeap();
                                      v561 = HeapAlloc(v560, 8u, 0xA0uLL);
                                      v547 = 0;
                                      if ( v561 )
                                      {
                                        *((_QWORD *)v546 + 3) = v561;
                                        *v561 = xmmword_180755A20[0];
                                        v561[1] = xmmword_180755A20[1];
                                        v561[2] = xmmword_180755A20[2];
                                        v561[3] = xmmword_180755A20[3];
                                        v561[4] = xmmword_180755A20[4];
                                        v561[5] = xmmword_180755A20[5];
                                        v561[6] = xmmword_180755A20[6];
                                        v561[7] = xmmword_180755A20[7];
                                        v561[8] = xmmword_180755A20[8];
                                        v561[9] = xmmword_180755A20[9];
                                        v546[8] = 8;
                                        v562 = GetProcessHeap();
                                        v563 = HeapAlloc(v562, 8u, 8uLL);
                                        if ( v563 )
                                        {
                                          *((_QWORD *)v546 + 5) = v563;
                                          *v563 = qword_180755A18;
                                          v472 = (const void **)v546;
                                          v548 = 0LL;
LABEL_567:
                                          v549 = GetProcessHeap();
                                          HeapFree(v549, 0, (LPVOID)v770);
                                          if ( v548 )
                                          {
                                            v770 = v548[1];
                                            if ( v770 )
                                            {
                                              v550 = GetProcessHeap();
                                              HeapFree(v550, 0, (LPVOID)v770);
                                              v548[1] = 0LL;
                                            }
                                            v770 = v548[3];
                                            if ( v770 )
                                            {
                                              v551 = GetProcessHeap();
                                              HeapFree(v551, 0, (LPVOID)v770);
                                              v548[3] = 0LL;
                                            }
                                            v770 = v548[5];
                                            if ( v770 )
                                            {
                                              v552 = GetProcessHeap();
                                              HeapFree(v552, 0, (LPVOID)v770);
                                              v548[5] = 0LL;
                                            }
                                            v553 = GetProcessHeap();
                                            HeapFree(v553, 0, v548);
                                          }
                                          v485 = v547 | 0x10000000;
                                          if ( v485 < 0 )
                                            goto LABEL_607;
                                          v554 = *(unsigned int *)v472;
                                          v755 = 4;
                                          v555 = RtlUIntAdd(4LL, v554, &v755);
                                          if ( v555 >= 0 )
                                          {
                                            v555 = RtlUIntAdd(v755, v556, &v755);
                                            if ( v555 >= 0 )
                                            {
                                              v555 = RtlUIntAdd(v755, *((unsigned int *)v472 + 4), &v755);
                                              if ( v555 >= 0 )
                                              {
                                                v555 = RtlUIntAdd(v755, v557, &v755);
                                                if ( v555 >= 0 )
                                                {
                                                  v555 = RtlUIntAdd(v755, *((unsigned int *)v472 + 8), &v755);
                                                  if ( v555 >= 0 )
                                                  {
                                                    v754 = v755;
                                                    v568 = v755;
                                                    v569 = GetProcessHeap();
                                                    v570 = HeapAlloc(v569, 8u, v568);
                                                    v571 = v570;
                                                    if ( !v570 )
                                                      goto LABEL_662;
                                                    v812[0] = v570;
                                                    *v570 = *(_DWORD *)v472;
                                                    v555 = RtlULongLongAdd(v570, 4LL, v812);
                                                    if ( v555 < 0 )
                                                      goto LABEL_602;
                                                    memcpy_0(v812[0], v472[1], *(unsigned int *)v472);
                                                    v555 = RtlULongLongAdd(v812[0], *(unsigned int *)v472, v812);
                                                    if ( v555 < 0 )
                                                      goto LABEL_602;
                                                    v572 = v812[0];
                                                    *(_DWORD *)v812[0] = *((_DWORD *)v472 + 4);
                                                    v555 = RtlULongLongAdd(v572, 4LL, v812);
                                                    if ( v555 < 0
                                                      || (memcpy_0(v812[0], v472[3], *((unsigned int *)v472 + 4)),
                                                          v555 = RtlULongLongAdd(
                                                                   v812[0],
                                                                   *((unsigned int *)v472 + 4),
                                                                   v812),
                                                          v555 < 0)
                                                      || (v573 = v812[0],
                                                          *(_DWORD *)v812[0] = *((_DWORD *)v472 + 8),
                                                          v555 = RtlULongLongAdd(v573, 4LL, v812),
                                                          v555 < 0)
                                                      || (memcpy_0(v812[0], v472[5], *((unsigned int *)v472 + 8)),
                                                          v555 = RtlULongLongAdd(
                                                                   v812[0],
                                                                   *((unsigned int *)v472 + 8),
                                                                   v812),
                                                          v555 < 0) )
                                                    {
LABEL_602:
                                                      v574 = GetProcessHeap();
                                                      HeapFree(v574, 0, v571);
                                                    }
                                                    else
                                                    {
                                                      v764 = v754;
                                                      v758 = v571;
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                          v485 = v555 | 0x10000000;
                                          if ( v485 < 0 )
                                            goto LABEL_607;
                                          v789 = 8;
                                          v575 = RtlUIntAdd(8LL, (unsigned int)v757, &v789);
                                          v485 = v578 | v575;
                                          if ( (v578 | v575) >= 0 )
                                          {
                                            v579 = (v789 + 7) & 0xFFFFFFF8;
                                            if ( v579 >= v789 )
                                            {
                                              v791 = (v789 + 7) & 0xFFFFFFF8;
                                              v485 = RtlUIntAdd(v579, v576, &v791);
                                              if ( v485 >= 0 )
                                              {
                                                v601 = v791;
                                                if ( v775 && (unsigned int)v774 > 1 )
                                                {
                                                  v761 = (size_t)v775;
                                                  v485 = RtlULongLongAdd(v775, 4LL, &v761);
                                                  if ( v485 >= 0 )
                                                  {
                                                    v485 = RtlULongLongAdd(v761, v602, &v761);
                                                    if ( v485 >= 0 )
                                                    {
                                                      v766 = *(_DWORD *)v761;
                                                      v485 = RtlULongLongAdd(v761, (unsigned int)(v603 + 3), &v761);
                                                      if ( v485 >= 0 )
                                                      {
                                                        if ( (unsigned int)v774 > v781 )
                                                        {
                                                          v605 = (unsigned int *)v775;
                                                          v759 = (unsigned int *)v775;
                                                          v758 = v604;
                                                          while ( 1 )
                                                          {
                                                            v754 = *v605;
                                                            v485 = RtlULongLongAdd(v605, 4LL, &v759);
                                                            if ( v485 < 0 )
                                                              break;
                                                            v485 = RtlULongLongAdd(v759, v754, &v759);
                                                            if ( v485 < 0 )
                                                              break;
                                                            v605 = v759;
                                                            if ( v606 + v607 >= v781 )
                                                            {
                                                              v485 = RtlULongLongAdd(v759, 4LL, &v759);
                                                              if ( v485 < 0 )
                                                                break;
                                                              v755 = v608;
                                                              v485 = RtlUIntAdd(v608, v601, &v755);
                                                              if ( v485 < 0 )
                                                                goto LABEL_660;
                                                              v485 = RtlUIntAdd(v755, v609, &v755);
                                                              if ( v485 < 0 )
                                                                goto LABEL_660;
                                                              v485 = RtlUIntAdd(v755, v766, &v755);
                                                              if ( v485 < 0 )
                                                                goto LABEL_660;
                                                              v485 = RtlUIntAdd(v755, v610, &v755);
                                                              if ( v485 < 0 )
                                                                goto LABEL_660;
                                                              v485 = RtlUIntAdd(v755, v611, &v755);
                                                              if ( v485 < 0 )
                                                                goto LABEL_660;
                                                              v612 = v755;
                                                              LODWORD(dwBytes) = v755;
                                                              if ( v755 > 0x400000 )
                                                              {
                                                                v485 = -2147418113;
                                                                break;
                                                              }
                                                              goto LABEL_661;
                                                            }
                                                          }
                                                        }
                                                        else
                                                        {
                                                          v485 = -1073741811;
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                                else
                                                {
                                                  v485 = -1073741811;
                                                }
                                              }
                                            }
                                            else
                                            {
                                              v485 = -1073741675;
                                            }
LABEL_607:
                                            if ( !v471 )
                                            {
LABEL_609:
                                              if ( v472 )
                                              {
                                                v581 = (void *)v472[1];
                                                if ( v581 )
                                                {
                                                  v582 = GetProcessHeap();
                                                  HeapFree(v582, 0, v581);
                                                  v472[1] = 0LL;
                                                }
                                                v583 = (void *)v472[3];
                                                if ( v583 )
                                                {
                                                  v584 = GetProcessHeap();
                                                  HeapFree(v584, 0, v583);
                                                  v472[3] = 0LL;
                                                }
                                                v585 = (void *)v472[5];
                                                if ( v585 )
                                                {
                                                  v586 = GetProcessHeap();
                                                  HeapFree(v586, 0, v585);
                                                  v472[5] = 0LL;
                                                }
                                                v587 = GetProcessHeap();
                                                HeapFree(v587, 0, v472);
                                              }
                                              v588 = v758;
                                              if ( v758 )
                                              {
                                                v589 = GetProcessHeap();
                                                HeapFree(v589, 0, v588);
                                              }
                                              if ( v473 )
                                              {
                                                v590 = GetProcessHeap();
                                                HeapFree(v590, 0, v473);
                                              }
                                              v591 = (_QWORD *)v767;
                                              if ( v767 )
                                              {
                                                v592 = *(void **)(v767 + 8);
                                                if ( v592 )
                                                {
                                                  v593 = GetProcessHeap();
                                                  HeapFree(v593, 0, v592);
                                                  v591[1] = 0LL;
                                                }
                                                v594 = (void *)v591[3];
                                                if ( v594 )
                                                {
                                                  v595 = GetProcessHeap();
                                                  HeapFree(v595, 0, v594);
                                                  v591[3] = 0LL;
                                                }
                                                v596 = (void *)v591[5];
                                                if ( v596 )
                                                {
                                                  v597 = GetProcessHeap();
                                                  HeapFree(v597, 0, v596);
                                                  v591[5] = 0LL;
                                                }
                                                v598 = GetProcessHeap();
                                                HeapFree(v598, 0, v591);
                                              }
                                              v599 = Src;
                                              if ( Src )
                                              {
                                                v600 = GetProcessHeap();
                                                HeapFree(v600, 0, v599);
                                              }
                                              if ( v485 >= 0 && LODWORD(v793[0]) && v793[1] )
                                                RtlULongLongAdd(v793[1], 4LL, &v770);
                                              goto LABEL_635;
                                            }
LABEL_608:
                                            v580 = GetProcessHeap();
                                            HeapFree(v580, 0, v471);
                                            goto LABEL_609;
                                          }
LABEL_660:
                                          LODWORD(dwBytes) = 0;
                                          v612 = 0;
                                          if ( v485 < 0 )
                                            goto LABEL_607;
LABEL_661:
                                          v768 = v471;
                                          v765 = v472;
                                          v770 = v577;
                                          v613 = v612;
                                          v614 = GetProcessHeap();
                                          v615 = (unsigned int *)HeapAlloc(v614, 8u, v613);
                                          if ( !v615 )
                                          {
LABEL_662:
                                            v485 = -805306345;
                                            goto LABEL_607;
                                          }
                                          v473 = v615;
                                          v616 = (void *)v770;
                                          if ( !v770 )
                                          {
                                            v485 = -2147024809;
                                            v758 = 0LL;
LABEL_672:
                                            v472 = (const void **)v765;
                                            goto LABEL_607;
                                          }
                                          v801 = v764;
                                          v802 = dwBytes;
                                          v800[0] = v770;
                                          v800[1] = v615;
                                          v803 = 0;
                                          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                            && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                          {
                                            v620 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v800);
                                            v618 = dwBytes;
                                            v485 = v620 | 0x10000000;
                                            if ( v620 >= 0 )
                                            {
                                              v618 = v802;
                                              v621 = v471;
                                              v622 = (const void **)v765;
                                              goto LABEL_677;
                                            }
                                          }
                                          else
                                          {
                                            LastError = GetLastError();
                                            v485 = LastError;
                                            if ( LastError > 0 )
                                              v485 = (unsigned __int16)LastError | 0x80070000;
                                            v618 = dwBytes;
                                            if ( v485 >= 0 )
                                              v485 = -2147467259;
                                          }
                                          v758 = v616;
                                          if ( v485 == -805306333 )
                                          {
                                            v485 = -2147024774;
                                            goto LABEL_672;
                                          }
                                          v622 = (const void **)v765;
                                          v621 = v471;
                                          v472 = (const void **)v765;
                                          if ( v485 < 0 )
                                            goto LABEL_607;
LABEL_677:
                                          if ( v618 < 4 )
                                          {
LABEL_678:
                                            v485 = -805306306;
LABEL_679:
                                            v758 = v616;
                                            v472 = v622;
                                            v471 = v621;
                                            goto LABEL_607;
                                          }
                                          v623 = *v473;
                                          v624 = v473 + 1;
                                          v754 = *v473;
                                          if ( v473 + 1 < v473 )
                                            goto LABEL_802;
                                          if ( v618 - 4 < (unsigned int)v623 )
                                            goto LABEL_678;
                                          v625 = (unsigned int *)((char *)v624 + v623);
                                          v770 = v623;
                                          v779 = (char *)v624 + v623;
                                          if ( (unsigned int *)((char *)v624 + v623) < v624
                                            || (unsigned int)v623 >= 0xFFFFFFFC )
                                          {
                                            goto LABEL_802;
                                          }
                                          if ( v618 - ((_DWORD)v623 + 4) < 4 )
                                            goto LABEL_678;
                                          v626 = *v625;
                                          v627 = v625 + 1;
                                          if ( v625 + 1 < v625 )
                                            goto LABEL_802;
                                          v628 = v623 + 8;
                                          if ( (int)v623 + 8 < (unsigned int)(v623 + 4) )
                                            goto LABEL_802;
                                          if ( v618 - v628 < (unsigned int)v626 )
                                            goto LABEL_678;
                                          v778 = (char *)v627 + v626;
                                          if ( (unsigned int *)((char *)v627 + v626) < v627 )
                                            goto LABEL_802;
                                          v629 = v628 + v626;
                                          if ( v628 + (unsigned int)v626 < v628 )
                                            goto LABEL_802;
                                          if ( v618 - v629 < 4 )
                                            goto LABEL_678;
                                          v630 = v778;
                                          v631 = *(unsigned int *)((char *)v627 + v626);
                                          v778 = (char *)v778 + 4;
                                          if ( v778 < v630 )
                                            goto LABEL_802;
                                          v632 = v629 + 4;
                                          if ( v629 + 4 < v629 )
                                            goto LABEL_802;
                                          if ( v618 - v632 < (unsigned int)v631 )
                                            goto LABEL_678;
                                          if ( v632 + (unsigned int)v631 < v632 )
                                          {
LABEL_802:
                                            v485 = -805306219;
                                            goto LABEL_679;
                                          }
                                          if ( v618 != v632 + (_DWORD)v631
                                            || (unsigned int)(v631 + v626 + v623) + 12LL != v618 )
                                          {
                                            goto LABEL_678;
                                          }
                                          v633 = GetProcessHeap();
                                          v761 = (size_t)HeapAlloc(v633, 8u, 0x30uLL);
                                          v635 = v761;
                                          if ( !v761 )
                                          {
                                            v472 = (const void **)v765;
                                            v485 = -805306345;
                                            v471 = (unsigned __int8 *)v768;
                                            v758 = v616;
                                            goto LABEL_607;
                                          }
                                          v636 = v473 + 1;
                                          if ( v473 == (unsigned int *)-4LL )
                                          {
                                            *(_DWORD *)v761 = (_DWORD)v636;
                                            *(_QWORD *)(v635 + 8) = v636;
                                          }
                                          else
                                          {
                                            *(_DWORD *)v761 = v754;
                                            v637 = GetProcessHeap();
                                            v638 = HeapAlloc(v637, 8u, v770);
                                            if ( !v638 )
                                              goto LABEL_709;
                                            *(_QWORD *)(v635 + 8) = v638;
                                            memcpy_0(v638, v473 + 1, v770);
                                          }
                                          if ( v779 == (LPVOID)-4LL )
                                          {
                                            *(_DWORD *)(v635 + 16) = 0;
                                            *(_QWORD *)(v635 + 24) = 0LL;
LABEL_707:
                                            v641 = v778;
                                            if ( v778 )
                                            {
                                              *(_DWORD *)(v635 + 32) = v631;
                                              v642 = GetProcessHeap();
                                              v643 = HeapAlloc(v642, 8u, v631);
                                              if ( !v643 )
                                                goto LABEL_709;
                                              *(_QWORD *)(v635 + 40) = v643;
                                              memcpy_0(v643, v641, v631);
                                            }
                                            else
                                            {
                                              *(_DWORD *)(v635 + 32) = 0;
                                              *(_QWORD *)(v635 + 40) = 0LL;
                                            }
                                            v472 = (const void **)v765;
                                            v471 = (unsigned __int8 *)v768;
                                            v767 = v635;
                                            v644 = 0;
                                            v759 = v473;
                                            v758 = v616;
                                            v651 = (unsigned int *)v767;
                                            goto LABEL_726;
                                          }
                                          *(_DWORD *)(v635 + 16) = v626;
                                          v639 = GetProcessHeap();
                                          v640 = HeapAlloc(v639, 8u, v626);
                                          if ( v640 )
                                          {
                                            *(_QWORD *)(v635 + 24) = v640;
                                            memcpy_0(v640, (char *)v779 + 4, v626);
                                            goto LABEL_707;
                                          }
LABEL_709:
                                          v472 = (const void **)v765;
                                          v644 = -1073741801;
                                          v471 = (unsigned __int8 *)v768;
                                          v759 = v473;
                                          v758 = v616;
                                          v645 = v761;
                                          v767 = 0LL;
                                          v770 = *(_QWORD *)(v761 + 8);
                                          if ( v770 )
                                          {
                                            v646 = GetProcessHeap();
                                            HeapFree(v646, 0, (LPVOID)v770);
                                            v645 = v761;
                                            *(_QWORD *)(v761 + 8) = 0LL;
                                          }
                                          v770 = *(_QWORD *)(v645 + 24);
                                          if ( v770 )
                                          {
                                            v647 = GetProcessHeap();
                                            HeapFree(v647, 0, (LPVOID)v770);
                                            v645 = v761;
                                            *(_QWORD *)(v761 + 24) = 0LL;
                                          }
                                          v770 = *(_QWORD *)(v645 + 40);
                                          if ( v770 )
                                          {
                                            v648 = GetProcessHeap();
                                            HeapFree(v648, 0, (LPVOID)v770);
                                            *(_QWORD *)(v761 + 40) = 0LL;
                                          }
                                          v649 = GetProcessHeap();
                                          HeapFree(v649, 0, (LPVOID)v761);
                                          v650 = v767;
                                          v634 = (unsigned __int64)v472;
                                          pcchLength = (size_t)v472;
                                          v778 = v616;
                                          v651 = 0LL;
                                          v754 = -1073741801;
                                          v767 = 0LL;
                                          v759 = v473;
                                          v758 = v616;
                                          v765 = v472;
                                          v768 = v471;
                                          if ( v650 )
                                          {
                                            v652 = *(void **)(v650 + 8);
                                            v653 = (_QWORD *)v650;
                                            if ( v652 )
                                            {
                                              v654 = GetProcessHeap();
                                              HeapFree(v654, 0, v652);
                                              v653[1] = 0LL;
                                            }
                                            v655 = (void *)v653[3];
                                            if ( v655 )
                                            {
                                              v656 = GetProcessHeap();
                                              HeapFree(v656, 0, v655);
                                              v653[3] = 0LL;
                                            }
                                            v657 = (void *)v653[5];
                                            if ( v657 )
                                            {
                                              v658 = GetProcessHeap();
                                              HeapFree(v658, 0, v657);
                                              v653[5] = 0LL;
                                            }
                                            v659 = GetProcessHeap();
                                            HeapFree(v659, 0, v653);
                                            v616 = v778;
                                            v651 = 0LL;
                                            v644 = v754;
                                            v767 = 0LL;
                                            v472 = (const void **)pcchLength;
                                            v765 = (void *)pcchLength;
                                            v759 = v473;
                                            v758 = v778;
                                            v768 = v471;
                                          }
LABEL_726:
                                          v485 = v644 | 0x10000000;
                                          if ( v485 < 0 )
                                            goto LABEL_607;
                                          pcchLength = 0LL;
                                          if ( !v651 || (v779 = (LPVOID)*((_QWORD *)v651 + 1)) == 0LL || !*v651 )
                                          {
                                            v485 = -805306355;
                                            goto LABEL_607;
                                          }
                                          v761 = *v651 - 8LL;
                                          v660 = v761;
                                          v661 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v761, v634);
                                          v770 = (SIZE_T)v661;
                                          v662 = 0;
                                          if ( !v661 )
                                          {
                                            v724 = 0LL;
                                            goto LABEL_799;
                                          }
                                          v663 = (unsigned __int8 *)v779;
                                          LOBYTE(v760) = 0;
                                          v664 = v661;
                                          Src = (void *)0x7F1137FAB69605ELL;
                                          v665 = v660 & 7;
                                          if ( (v660 & 7) != 0 )
                                          {
                                            v666 = 0;
                                            v667 = 0;
                                            v754 = 0;
                                            if ( !v665 )
                                            {
                                              v671 = 154101157;
                                              v755 = 0;
                                              v777 = 0;
                                              v764 = 0;
LABEL_749:
                                              v671 = v671 >> (8 * (4 - v665)) << (8 * (4 - v665));
                                              goto LABEL_751;
                                            }
                                            v668 = 56;
                                            v669 = 0;
                                            do
                                            {
                                              v670 = *v663++;
                                              if ( v667 >= 4 )
                                                v669 |= v670 << v668;
                                              else
                                                v666 |= v670 << (v668 - 32);
                                              v668 -= 8;
                                              v667 = v754 + 1;
                                              v754 = v667;
                                            }
                                            while ( (int)v667 < v665 );
                                            v5 = v756;
                                            v755 = v666;
                                            v671 = v666 ^ 0x92F65A5;
                                            v777 = v669;
                                            v672 = v669 ^ 0x699A899C;
                                            v661 = (DirectUI *)v770;
                                            v673 = v672;
                                            v674 = v671;
                                            v759 = v473;
                                            v664 = (_BYTE *)v770;
                                            v758 = v616;
                                            v765 = v472;
                                            v768 = v471;
                                            do
                                            {
                                              v778 = v664 + 1;
                                              if ( v662 >= 4 )
                                              {
                                                v673 = __ROL4__(v673, 8);
                                                v675 = v673;
                                              }
                                              else
                                              {
                                                v674 = __ROL4__(v674, 8);
                                                v675 = v674;
                                              }
                                              *v664 = v675;
                                              ++v662;
                                              v664 = v778;
                                            }
                                            while ( (int)v662 < v665 );
                                            LOBYTE(v662) = v760;
                                            v616 = v758;
                                            if ( (unsigned int)v665 > 4 )
                                            {
                                              v764 = v672 >> (8 * (8 - v665)) << (8 * (8 - v665));
                                              goto LABEL_751;
                                            }
                                            v764 = 0;
                                            if ( (unsigned int)v665 < 4 )
                                              goto LABEL_749;
                                          }
                                          else
                                          {
                                            v671 = 0;
                                            v755 = 0;
                                            v764 = 0;
                                          }
LABEL_751:
                                          if ( v761 >> 3 )
                                          {
                                            v676 = HIDWORD(Src);
                                            v677 = v664 + 7;
                                            v678 = v755;
                                            v679 = v663 + 2;
                                            v680 = v761 >> 3;
                                            LODWORD(dwBytes) = 24670;
                                            v681 = v764;
                                            v682 = WORD2(Src);
                                            do
                                            {
                                              v683 = *(v679 - 1) | (*(v679 - 2) << 8);
                                              v684 = v679[2] << 8;
                                              v685 = *v679;
                                              v679 += 8;
                                              v686 = *(v679 - 7) | ((v685 | (v683 << 8)) << 8);
                                              v687 = v686 ^ v671;
                                              v688 = *(v679 - 3) | ((*(v679 - 4) | ((*(v679 - 5) | v684) << 8)) << 8);
                                              v689 = v676 ^ v687 ^ v688 ^ v681 ^ 0xAB69605E;
                                              v690 = (__ROL4__(v689, 10) + v682 * __ROL4__(v689 + 1419157410, 5)) ^ v687;
                                              v691 = (WORD1(Src) * __ROR4__(v676 + v690, 9) - __ROL4__(v690, 2)) ^ v689;
                                              v692 = (dwBytes * (v691 - v682) - (v691 >> 13)) ^ v690;
                                              v693 = (HIWORD(Src) * __ROL4__(v692 ^ WORD1(Src), 6) - __ROL4__(v692, 2)) ^ v691;
                                              v694 = (v676 - (v693 ^ 0xAB69605E)) ^ v692;
                                              v695 = (WORD1(Src) * (v694 ^ v682)) ^ __ROR4__(v694, 6) ^ v693;
                                              v696 = (__ROL4__(v695, 2) + dwBytes * __ROR4__(v676 + v695, 15)) ^ v694;
                                              v697 = (HIWORD(Src) * __ROR4__(v696 + 1419157410, 14) - __ROL4__(v696, 8)) ^ v695;
                                              v698 = __ROR4__(v697, 10) ^ (v682 * __ROR4__(v697 ^ 0xAB69605E, 12)) ^ v696;
                                              v699 = (v698 >> 10) ^ (WORD1(Src) * (v698 ^ HIWORD(Src))) ^ v697;
                                              v700 = (HIWORD(Src) * (dwBytes + __ROR4__(~v699, 5))) ^ v698;
                                              v701 = v699 ^ (v700 - HIWORD(Src)) ^ 0xAB69605E;
                                              v702 = ((v701 >> 2) + v682 * __ROL4__(HIWORD(Src) ^ v701, 2)) ^ v700;
                                              v703 = (__ROL4__(v702, 7) + WORD1(Src) * __ROR4__(v702 - v676, 6)) ^ v701;
                                              v704 = (dwBytes * (v682 ^ v703) + __ROR4__(v703, 9)) ^ v702;
                                              v705 = (__ROL4__(v704, 7) + HIWORD(Src) * __ROL4__(WORD1(Src) ^ v704, 5)) ^ v703;
                                              v706 = v676 ^ v705 ^ v704 ^ 0xAB69605E;
                                              v707 = (v682 * (__ROR4__(v706, 3) - WORD1(Src))) ^ v705;
                                              v708 = (dwBytes * __ROR4__(v707 - v676, 1) - __ROR4__(v707, 6)) ^ v706;
                                              v709 = (__ROL4__(v708, 14) + HIWORD(Src) * __ROL4__(v708 - 1419157410, 3)) ^ v707;
                                              v710 = (v682 * __ROL4__(v709 - 1419157410, 15) - __ROR4__(v709, 14)) ^ v708;
                                              v711 = (v710 >> 3) ^ (WORD1(Src) * (dwBytes ^ v710)) ^ v709;
                                              v712 = v777 ^ v711;
                                              v777 = v688;
                                              v713 = v678 ^ __ROL4__(v711, 2) ^ (dwBytes * __ROL4__(v676 ^ v711, 4));
                                              v678 = v686;
                                              v714 = v713 ^ v710;
                                              *(v677 - 4) = v714;
                                              *v677 = v712;
                                              v677 += 8;
                                              v715 = __ROR4__(v714, 8);
                                              *(v677 - 13) = v715;
                                              v716 = __ROR4__(v712, 8);
                                              *(v677 - 9) = v716;
                                              v717 = __ROR4__(v715, 8);
                                              *(v677 - 14) = v717;
                                              v718 = __ROR4__(v716, 8);
                                              *(v677 - 10) = v718;
                                              v719 = __ROR4__(v717, 8);
                                              v720 = __ROR4__(v718, 8);
                                              *(v677 - 15) = v719;
                                              *(v677 - 11) = v720;
                                              v681 = __ROR4__(v720, 8);
                                              v671 = __ROR4__(v719, 8);
                                              --v680;
                                            }
                                            while ( v680 );
                                            LOBYTE(v662) = v760;
                                            v5 = v756;
                                            v472 = (const void **)v765;
                                            v473 = v759;
                                            v471 = (unsigned __int8 *)v768;
                                            v616 = v758;
                                            v661 = (DirectUI *)v770;
                                          }
                                          for ( i = 0LL; i < v761; ++i )
                                            LOBYTE(v662) = *((_BYTE *)v661 + i) ^ v662;
                                          v722 = v616;
                                          v723 = v767;
                                          v770 = (SIZE_T)v616;
                                          v758 = v616;
                                          if ( (unsigned __int8)v662 != *(_QWORD *)((char *)v779 + v761) )
                                          {
                                            DirectUI::HFree(v661, 0LL);
                                            v724 = (void *)pcchLength;
LABEL_799:
                                            if ( v724 )
                                            {
                                              v751 = GetProcessHeap();
                                              HeapFree(v751, 0, v724);
                                            }
                                            Src = 0LL;
                                            v485 = -805306367;
                                            goto LABEL_607;
                                          }
                                          v765 = v661;
                                          LODWORD(dwBytes) = 0;
                                          if ( (unsigned int)v761 >= 4 )
                                          {
                                            v777 = *(_DWORD *)v661;
                                            v725 = RtlULongLongAdd(v661, 4LL, &v765);
                                            Src = v726;
                                            v727 = v725;
                                            v767 = v728;
                                            v758 = v729;
                                            if ( v725 < 0 )
                                              goto LABEL_797;
                                            v730 = RtlUIntAdd(0LL, 4LL, &dwBytes);
                                            Src = v661;
                                            v727 = v730;
                                            v767 = v723;
                                            v758 = v722;
                                            if ( v730 < 0 )
                                              goto LABEL_797;
                                            if ( (unsigned int)(v761 - dwBytes) >= 4 )
                                            {
                                              v766 = *(_DWORD *)v765;
                                              v731 = RtlULongLongAdd(v765, 4LL, &v765);
                                              Src = v732;
                                              v727 = v731;
                                              v767 = v733;
                                              v758 = v734;
                                              if ( v731 < 0 )
                                                goto LABEL_797;
                                              v735 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes);
                                              Src = v661;
                                              v727 = v735;
                                              v767 = v723;
                                              v758 = v722;
                                              if ( v735 < 0 )
                                                goto LABEL_797;
                                              if ( (int)v761 - (int)dwBytes >= v766 )
                                              {
                                                v736 = RtlUIntAdd((unsigned int)dwBytes, v766, &dwBytes);
                                                Src = v661;
                                                v727 = v736;
                                                v767 = v723;
                                                v758 = v722;
                                                if ( v736 < 0 )
                                                  goto LABEL_797;
                                                v737 = (unsigned int)v761;
                                                v761 = v766;
                                                if ( (char *)v661 + v737 >= (char *)v765 + v766
                                                  && (unsigned __int64)v661 + v737 - (_QWORD)v765 - v766 < 8 )
                                                {
                                                  Src = v661;
                                                  v764 = 0;
                                                  v738 = 0LL;
                                                  v768 = 0LL;
                                                  v727 = 0;
                                                  v767 = v723;
                                                  v758 = v722;
                                                  if ( !v765 )
                                                    goto LABEL_784;
                                                  Size = (SIZE_T)v765;
                                                  v727 = RtlULongLongAdd(v765, v761, &v773);
                                                  Src = v742;
                                                  v767 = v740;
                                                  v758 = v741;
                                                  if ( v727 >= 0 )
                                                  {
                                                    Src = v742;
                                                    v767 = v740;
                                                    v758 = v741;
                                                    if ( v739 < (unsigned __int64)v773 )
                                                    {
                                                      v743 = (void *)v770;
                                                      Src = v742;
                                                      v758 = (LPVOID)v770;
                                                      v767 = v740;
                                                      while ( 1 )
                                                      {
                                                        v727 = RtlULongLongAdd(v739, 4LL, &v770);
                                                        if ( v727 < 0 )
                                                          break;
                                                        if ( v770 > v745 )
                                                          goto LABEL_780;
                                                        v727 = RtlUIntAdd(4LL, *v744, &v754);
                                                        if ( v727 < 0 )
                                                          goto LABEL_797;
                                                        v727 = RtlULongLongAdd(Size, v754, &pcchLength);
                                                        Src = v747;
                                                        v767 = v746;
                                                        v758 = v743;
                                                        if ( v727 < 0 )
                                                          goto LABEL_797;
                                                        v739 = pcchLength;
                                                        Size = pcchLength;
                                                        Src = v747;
                                                        v767 = v746;
                                                        v758 = v743;
                                                        if ( pcchLength > v748 )
                                                          goto LABEL_780;
                                                        ++v764;
                                                        if ( pcchLength >= v748 )
                                                        {
                                                          Src = v747;
                                                          v767 = v746;
                                                          v758 = v743;
                                                          goto LABEL_782;
                                                        }
                                                      }
LABEL_792:
                                                      if ( v727 < 0 || v777 == LODWORD(v793[0]) )
                                                        goto LABEL_797;
                                                      goto LABEL_796;
                                                    }
                                                    v748 = (size_t)v773;
LABEL_782:
                                                    if ( v739 == v748 )
                                                    {
                                                      v738 = v768;
LABEL_784:
                                                      if ( v766 )
                                                      {
                                                        v749 = GetProcessHeap();
                                                        v750 = v761;
                                                        v768 = HeapAlloc(v749, 8u, v761);
                                                        v738 = v768;
                                                        if ( !v768 )
                                                        {
                                                          v727 = -1073741801;
                                                          goto LABEL_797;
                                                        }
                                                        v727 = 0;
                                                      }
                                                      else
                                                      {
                                                        v750 = v761;
                                                      }
                                                      if ( v765 )
                                                      {
                                                        memcpy_0(v738, v765, v750);
                                                        v738 = v768;
                                                      }
                                                      LODWORD(v793[0]) = v764;
                                                      v793[1] = v738;
                                                      goto LABEL_792;
                                                    }
LABEL_780:
                                                    v727 = -1073741811;
                                                  }
LABEL_797:
                                                  v485 = v727 | 0x10000000;
                                                  goto LABEL_607;
                                                }
                                              }
                                            }
                                          }
                                          v758 = v722;
                                          v767 = v723;
                                          Src = v661;
LABEL_796:
                                          v727 = -1073741762;
                                          goto LABEL_797;
                                        }
                                      }
                                    }
                                    v547 = -1073741801;
                                    v779 = (LPVOID)*((_QWORD *)v546 + 1);
                                    if ( v779 )
                                    {
                                      v564 = GetProcessHeap();
                                      HeapFree(v564, 0, v779);
                                      *((_QWORD *)v546 + 1) = 0LL;
                                    }
                                    v779 = (LPVOID)*((_QWORD *)v546 + 3);
                                    if ( v779 )
                                    {
                                      v565 = GetProcessHeap();
                                      HeapFree(v565, 0, v779);
                                      *((_QWORD *)v546 + 3) = 0LL;
                                    }
                                    v779 = (LPVOID)*((_QWORD *)v546 + 5);
                                    if ( v779 )
                                    {
                                      v566 = GetProcessHeap();
                                      HeapFree(v566, 0, v779);
                                      *((_QWORD *)v546 + 5) = 0LL;
                                    }
                                    v567 = GetProcessHeap();
                                    HeapFree(v567, 0, v546);
                                  }
                                  else
                                  {
                                    v547 = -1073741801;
                                  }
                                  v548 = (SIZE_T *)v761;
                                  goto LABEL_567;
                                }
LABEL_635:
                                v2 = v811;
                                v35 = v763;
                                goto LABEL_49;
                              }
LABEL_47:
                              v2 = v41;
                              goto LABEL_48;
                            }
                          }
                        }
LABEL_464:
                        v5 = -1073741811;
                        goto LABEL_274;
                      }
LABEL_248:
                      v247 = GetProcessHeap();
                      HeapFree(v247, 0, v3);
                      goto LABEL_249;
                    }
LABEL_291:
                    v275 = 0;
                    LODWORD(dwBytes) = 0;
                    if ( v5 < 0 )
                      goto LABEL_247;
LABEL_292:
                    v765 = v3;
                    v759 = (unsigned int *)v140;
                    pcchLength = v240;
                    v276 = v275;
                    v277 = GetProcessHeap();
                    v278 = (unsigned int *)HeapAlloc(v277, 8u, v276);
                    if ( !v278 )
                    {
LABEL_293:
                      v5 = -805306345;
                      goto LABEL_290;
                    }
                    v141 = v278;
                    v279 = (void *)pcchLength;
                    if ( !pcchLength )
                    {
                      v5 = -2147024809;
                      v758 = 0LL;
LABEL_304:
                      v140 = (const void **)v759;
                      v756 = v5;
                      goto LABEL_247;
                    }
                    v805 = v764;
                    v806 = dwBytes;
                    v804[0] = pcchLength;
                    v804[1] = v278;
                    v807 = 0;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                      && (v282 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                    {
                      v283 = ((__int64 (__fastcall *)(__int64, _QWORD *))v282)(134LL, v804);
                      v281 = dwBytes;
                      v5 = v283 | 0x10000000;
                      v756 = v283 | 0x10000000;
                      if ( v283 >= 0 )
                      {
                        v281 = v806;
                        v284 = v3;
                        v285 = v759;
                        goto LABEL_309;
                      }
                    }
                    else
                    {
                      v280 = GetLastError();
                      v5 = v280;
                      if ( v280 > 0 )
                        v5 = (unsigned __int16)v280 | 0x80070000;
                      v281 = dwBytes;
                      if ( v5 >= 0 )
                        v5 = -2147467259;
                      v756 = v5;
                    }
                    v758 = v279;
                    if ( v5 == -805306333 )
                    {
                      v5 = -2147024774;
                      goto LABEL_304;
                    }
                    v285 = v759;
                    v284 = v3;
                    v140 = (const void **)v759;
                    if ( v5 < 0 )
                      goto LABEL_247;
LABEL_309:
                    if ( v281 < 4 )
                    {
LABEL_310:
                      v5 = -805306306;
LABEL_311:
                      v756 = v5;
                      v140 = (const void **)v285;
                      v758 = v279;
                      v3 = v284;
                      goto LABEL_247;
                    }
                    v286 = *v141;
                    v287 = v141 + 1;
                    v754 = *v141;
                    if ( v141 + 1 < v141 )
                      goto LABEL_434;
                    if ( v281 - 4 < (unsigned int)v286 )
                      goto LABEL_310;
                    v288 = (unsigned int *)((char *)v287 + v286);
                    Size = v286;
                    v761 = (size_t)v287 + v286;
                    if ( (unsigned int *)((char *)v287 + v286) < v287 || (unsigned int)v286 >= 0xFFFFFFFC )
                      goto LABEL_434;
                    if ( v281 - ((_DWORD)v286 + 4) < 4 )
                      goto LABEL_310;
                    v289 = *v288;
                    v290 = v288 + 1;
                    if ( v288 + 1 < v288 )
                      goto LABEL_434;
                    v291 = v286 + 8;
                    if ( (int)v286 + 8 < (unsigned int)(v286 + 4) )
                      goto LABEL_434;
                    if ( v281 - v291 < (unsigned int)v289 )
                      goto LABEL_310;
                    pcchLength = (size_t)v290 + v289;
                    if ( (unsigned int *)((char *)v290 + v289) < v290 )
                      goto LABEL_434;
                    v292 = v289 + v291;
                    if ( (unsigned int)v289 + v291 < v291 )
                      goto LABEL_434;
                    if ( v281 - v292 < 4 )
                      goto LABEL_310;
                    v293 = pcchLength;
                    v294 = *(unsigned int *)((char *)v290 + v289);
                    pcchLength += 4LL;
                    if ( pcchLength < v293 )
                      goto LABEL_434;
                    v295 = v292 + 4;
                    if ( v292 + 4 < v292 )
                      goto LABEL_434;
                    if ( v281 - v295 < (unsigned int)v294 )
                      goto LABEL_310;
                    if ( v295 + (unsigned int)v294 < v295 )
                    {
LABEL_434:
                      v5 = -805306219;
                      goto LABEL_311;
                    }
                    if ( v281 != v295 + (_DWORD)v294 || (unsigned int)(v289 + v294 + v286) + 12LL != v281 )
                      goto LABEL_310;
                    v296 = GetProcessHeap();
                    Src = HeapAlloc(v296, 8u, 0x30uLL);
                    v298 = Src;
                    if ( !Src )
                    {
                      v140 = (const void **)v759;
                      v5 = -805306345;
                      v3 = (unsigned __int8 *)v765;
                      v756 = -805306345;
                      v758 = v279;
                      goto LABEL_247;
                    }
                    v299 = v141 + 1;
                    if ( v141 == (unsigned int *)-4LL )
                    {
                      *(_DWORD *)Src = (_DWORD)v299;
                      v298[1] = v299;
                    }
                    else
                    {
                      *(_DWORD *)Src = v754;
                      v300 = GetProcessHeap();
                      v301 = HeapAlloc(v300, 8u, Size);
                      if ( !v301 )
                        goto LABEL_341;
                      v298[1] = v301;
                      memcpy_0(v301, v141 + 1, Size);
                    }
                    if ( v761 == -4LL )
                    {
                      *((_DWORD *)v298 + 4) = 0;
                      v298[3] = 0LL;
LABEL_339:
                      v304 = (const void *)pcchLength;
                      if ( pcchLength )
                      {
                        *((_DWORD *)v298 + 8) = v294;
                        v305 = GetProcessHeap();
                        v306 = HeapAlloc(v305, 8u, v294);
                        if ( !v306 )
                          goto LABEL_341;
                        v298[5] = v306;
                        memcpy_0(v306, v304, v294);
                      }
                      else
                      {
                        *((_DWORD *)v298 + 8) = 0;
                        v298[5] = 0LL;
                      }
                      v140 = (const void **)v759;
                      v3 = (unsigned __int8 *)v765;
                      v763 = v298;
                      v307 = 0;
                      v767 = (SIZE_T)v765;
                      v768 = v141;
                      v758 = v279;
                      v314 = (unsigned int *)v763;
                      goto LABEL_358;
                    }
                    *((_DWORD *)v298 + 4) = v289;
                    v302 = GetProcessHeap();
                    v303 = HeapAlloc(v302, 8u, v289);
                    if ( v303 )
                    {
                      v298[3] = v303;
                      memcpy_0(v303, (const void *)(v761 + 4), v289);
                      goto LABEL_339;
                    }
LABEL_341:
                    v140 = (const void **)v759;
                    v307 = -1073741801;
                    v3 = (unsigned __int8 *)v765;
                    v767 = (SIZE_T)v765;
                    v768 = v141;
                    v758 = v279;
                    v308 = Src;
                    v763 = 0LL;
                    pcchLength = *((_QWORD *)Src + 1);
                    if ( pcchLength )
                    {
                      v309 = GetProcessHeap();
                      HeapFree(v309, 0, (LPVOID)pcchLength);
                      v308 = Src;
                      *((_QWORD *)Src + 1) = 0LL;
                    }
                    pcchLength = v308[3];
                    if ( pcchLength )
                    {
                      v310 = GetProcessHeap();
                      HeapFree(v310, 0, (LPVOID)pcchLength);
                      v308 = Src;
                      *((_QWORD *)Src + 3) = 0LL;
                    }
                    pcchLength = v308[5];
                    if ( pcchLength )
                    {
                      v311 = GetProcessHeap();
                      HeapFree(v311, 0, (LPVOID)pcchLength);
                      *((_QWORD *)Src + 5) = 0LL;
                    }
                    v312 = GetProcessHeap();
                    HeapFree(v312, 0, Src);
                    v313 = v763;
                    v297 = (unsigned __int64)v140;
                    v761 = (size_t)v140;
                    Size = (SIZE_T)v279;
                    v314 = 0LL;
                    v754 = -1073741801;
                    v763 = 0LL;
                    v768 = v141;
                    v758 = v279;
                    v759 = (unsigned int *)v140;
                    v767 = (SIZE_T)v3;
                    if ( v313 )
                    {
                      v315 = (void *)v313[1];
                      v316 = v313;
                      if ( v315 )
                      {
                        v317 = GetProcessHeap();
                        HeapFree(v317, 0, v315);
                        v316[1] = 0LL;
                      }
                      v318 = (void *)v316[3];
                      if ( v318 )
                      {
                        v319 = GetProcessHeap();
                        HeapFree(v319, 0, v318);
                        v316[3] = 0LL;
                      }
                      v320 = (void *)v316[5];
                      if ( v320 )
                      {
                        v321 = GetProcessHeap();
                        HeapFree(v321, 0, v320);
                        v316[5] = 0LL;
                      }
                      v322 = GetProcessHeap();
                      HeapFree(v322, 0, v316);
                      v279 = (void *)Size;
                      v314 = 0LL;
                      v307 = v754;
                      v763 = 0LL;
                      v140 = (const void **)v761;
                      v759 = (unsigned int *)v761;
                      v768 = v141;
                      v758 = (LPVOID)Size;
                      v767 = (SIZE_T)v3;
                    }
LABEL_358:
                    v5 = v307 | 0x10000000;
                    v756 = v5;
                    if ( v5 < 0 )
                      goto LABEL_247;
                    pcchLength = 0LL;
                    if ( !v314 || (v785 = (unsigned __int8 *)*((_QWORD *)v314 + 1)) == 0LL || !*v314 )
                    {
                      v5 = -805306355;
                      goto LABEL_290;
                    }
                    v811 = (void *)(*v314 - 8LL);
                    v323 = (char)v811;
                    v324 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v811, v297);
                    Size = (SIZE_T)v324;
                    v325 = 0;
                    if ( !v324 )
                    {
                      v388 = 0LL;
                      goto LABEL_431;
                    }
                    v326 = v785;
                    LOBYTE(v760) = 0;
                    v327 = (size_t)v324;
                    Src = (void *)0x7F1137FAB69605ELL;
                    v761 = (size_t)v324;
                    v328 = v323 & 7;
                    if ( (v323 & 7) != 0 )
                    {
                      LODWORD(dwBytes) = 0;
                      v329 = 0;
                      if ( !v328 )
                      {
                        v334 = 154101157;
                        v756 = 0;
                        LODWORD(dwBytes) = 0;
                        v764 = 0;
LABEL_381:
                        v334 = v334 >> (8 * (4 - v328)) << (8 * (4 - v328));
                        v327 = v761;
                        goto LABEL_383;
                      }
                      v330 = 56;
                      for ( j = 0; (int)j < v328; ++j )
                      {
                        v332 = *v326++;
                        if ( j >= 4 )
                        {
                          v333 = (v332 << v330) | dwBytes;
                          LODWORD(dwBytes) = v333;
                        }
                        else
                        {
                          v333 = dwBytes;
                          v329 |= v332 << (v330 - 32);
                        }
                        v330 -= 8;
                      }
                      v324 = (DirectUI *)Size;
                      v756 = v329;
                      v334 = v329 ^ 0x92F65A5;
                      v335 = v333 ^ 0x699A899C;
                      v768 = v141;
                      v336 = v333 ^ 0x699A899C;
                      v758 = v279;
                      v337 = v334;
                      v759 = (unsigned int *)v140;
                      v767 = (SIZE_T)v3;
                      v338 = (_BYTE *)Size;
                      do
                      {
                        v761 = (size_t)(v338 + 1);
                        if ( v325 >= 4 )
                        {
                          v336 = __ROL4__(v336, 8);
                          v339 = v336;
                        }
                        else
                        {
                          v337 = __ROL4__(v337, 8);
                          v339 = v337;
                        }
                        *v338 = v339;
                        ++v325;
                        v338 = (_BYTE *)v761;
                      }
                      while ( (int)v325 < v328 );
                      LOBYTE(v325) = v760;
                      v327 = v761;
                      v279 = v758;
                      if ( (unsigned int)v328 > 4 )
                      {
                        v327 = v761;
                        v764 = v335 >> (8 * (8 - v328)) << (8 * (8 - v328));
                        goto LABEL_383;
                      }
                      v764 = 0;
                      if ( (unsigned int)v328 < 4 )
                        goto LABEL_381;
                    }
                    else
                    {
                      v334 = 0;
                      v756 = 0;
                      LODWORD(dwBytes) = -1;
                      v764 = 0;
                    }
LABEL_383:
                    v761 = (unsigned __int64)v811 >> 3;
                    if ( (unsigned __int64)v811 >> 3 )
                    {
                      v340 = (_BYTE *)(v327 + 7);
                      v341 = HIDWORD(Src);
                      v342 = v326 + 2;
                      v343 = v764;
                      v344 = dwBytes;
                      v345 = v761;
                      v754 = WORD1(Src);
                      v346 = WORD2(Src);
                      v755 = 24670;
                      v347 = v756;
                      v766 = WORD2(Src);
                      do
                      {
                        v348 = *(v342 - 1) | (*(v342 - 2) << 8);
                        v349 = v342[2] << 8;
                        v350 = *v342;
                        v342 += 8;
                        v351 = *(v342 - 7) | ((v350 | (v348 << 8)) << 8);
                        v352 = v351 ^ v334;
                        v353 = *(v342 - 3) | ((*(v342 - 4) | ((*(v342 - 5) | v349) << 8)) << 8);
                        v354 = v341 ^ v352 ^ v353 ^ v343 ^ 0xAB69605E;
                        v355 = (__ROL4__(v354, 10) + v346 * __ROL4__(v354 + 1419157410, 5)) ^ v352;
                        v356 = (WORD1(Src) * __ROR4__(v355 + v341, 9) - __ROL4__(v355, 2)) ^ v354;
                        v357 = (v755 * (v356 - v766) - (v356 >> 13)) ^ v355;
                        v358 = (HIWORD(Src) * __ROL4__(v357 ^ WORD1(Src), 6) - __ROL4__(v357, 2)) ^ v356;
                        v359 = (v341 - (v358 ^ 0xAB69605E)) ^ v357;
                        v360 = (v754 * (v359 ^ v766)) ^ __ROR4__(v359, 6) ^ v358;
                        v361 = (__ROL4__(v360, 2) + v755 * __ROR4__(v360 + v341, 15)) ^ v359;
                        v362 = (HIWORD(Src) * __ROR4__(v361 + 1419157410, 14) - __ROL4__(v361, 8)) ^ v360;
                        v363 = __ROR4__(v362, 10) ^ (v766 * __ROR4__(v362 ^ 0xAB69605E, 12)) ^ v361;
                        v364 = (v363 >> 10) ^ (WORD1(Src) * (HIWORD(Src) ^ v363)) ^ v362;
                        v365 = (HIWORD(Src) * (v755 + __ROR4__(~v364, 5))) ^ v363;
                        v366 = v364 ^ (v365 - HIWORD(Src)) ^ 0xAB69605E;
                        v367 = ((v366 >> 2) + v766 * __ROL4__(v366 ^ HIWORD(Src), 2)) ^ v365;
                        v368 = (__ROL4__(v367, 7) + WORD1(Src) * __ROR4__(v367 - v341, 6)) ^ v366;
                        v369 = (v755 * (v368 ^ v766) + __ROR4__(v368, 9)) ^ v367;
                        v370 = (__ROL4__(v369, 7) + HIWORD(Src) * __ROL4__(v369 ^ WORD1(Src), 5)) ^ v368;
                        v371 = v341 ^ v370 ^ v369 ^ 0xAB69605E;
                        v372 = (v766 * (__ROR4__(v371, 3) - WORD1(Src))) ^ v370;
                        v373 = (v755 * __ROR4__(v372 - v341, 1) - __ROR4__(v372, 6)) ^ v371;
                        v374 = (__ROL4__(v373, 14) + HIWORD(Src) * __ROL4__(v373 - 1419157410, 3)) ^ v372;
                        v375 = (v766 * __ROL4__(v374 - 1419157410, 15) - __ROR4__(v374, 14)) ^ v373;
                        v376 = (v375 >> 3) ^ (WORD1(Src) * (v755 ^ v375)) ^ v374;
                        v377 = v344 ^ v376;
                        v344 = v353;
                        v378 = v347 ^ __ROL4__(v376, 2) ^ (v755 * __ROL4__(v341 ^ v376, 4));
                        v347 = v351;
                        v379 = v378 ^ v375;
                        v346 = v766;
                        *(v340 - 4) = v379;
                        *v340 = v377;
                        v340 += 8;
                        v380 = __ROR4__(v379, 8);
                        *(v340 - 13) = v380;
                        v381 = __ROR4__(v377, 8);
                        *(v340 - 9) = v381;
                        v382 = __ROR4__(v380, 8);
                        *(v340 - 14) = v382;
                        v383 = __ROR4__(v381, 8);
                        *(v340 - 10) = v383;
                        v384 = __ROR4__(v382, 8);
                        v385 = __ROR4__(v383, 8);
                        *(v340 - 15) = v384;
                        *(v340 - 11) = v385;
                        v343 = __ROR4__(v385, 8);
                        v334 = __ROR4__(v384, 8);
                        --v345;
                      }
                      while ( v345 );
                      LOBYTE(v325) = v760;
                      v140 = (const void **)v759;
                      v141 = (unsigned int *)v768;
                      v3 = (unsigned __int8 *)v767;
                      v279 = v758;
                      v324 = (DirectUI *)Size;
                    }
                    v386 = 0LL;
                    if ( v811 )
                    {
                      do
                        LOBYTE(v325) = *((_BYTE *)v324 + v386++) ^ v325;
                      while ( v386 < (unsigned __int64)v811 );
                    }
                    v387 = v763;
                    Size = (SIZE_T)v279;
                    v758 = v279;
                    if ( (unsigned __int8)v325 != *(_QWORD *)&v785[(_QWORD)v811] )
                    {
                      DirectUI::HFree(v324, v279);
                      v388 = (void *)pcchLength;
LABEL_431:
                      if ( v388 )
                      {
                        v411 = GetProcessHeap();
                        HeapFree(v411, 0, v388);
                      }
                      v5 = -805306367;
                      v756 = -805306367;
                      v812[0] = 0LL;
                      goto LABEL_247;
                    }
                    v768 = v324;
                    LODWORD(dwBytes) = 0;
                    if ( (unsigned int)v811 < 4 )
                    {
                      v758 = v279;
LABEL_427:
                      v812[0] = v324;
                      v763 = v387;
LABEL_428:
                      v392 = -1073741762;
                      goto LABEL_429;
                    }
                    v755 = *(_DWORD *)v324;
                    v389 = RtlULongLongAdd(v324, 4LL, &v768);
                    v390 = (void *)Size;
                    v812[0] = v391;
                    v392 = v389;
                    v763 = v393;
                    v758 = (LPVOID)Size;
                    if ( v389 < 0 )
                      goto LABEL_429;
                    v394 = RtlUIntAdd(0LL, 4LL, &dwBytes);
                    v812[0] = v324;
                    v392 = v394;
                    v763 = v387;
                    v758 = v390;
                    if ( v394 < 0 )
                      goto LABEL_429;
                    if ( (unsigned int)((_DWORD)v811 - dwBytes) >= 4 )
                    {
                      v766 = *(_DWORD *)v768;
                      v395 = RtlULongLongAdd(v768, 4LL, &v768);
                      v812[0] = v396;
                      v392 = v395;
                      v763 = v397;
                      v758 = v390;
                      if ( v395 < 0 )
                        goto LABEL_429;
                      v398 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes);
                      v812[0] = v324;
                      v392 = v398;
                      v763 = v387;
                      v758 = v390;
                      if ( v398 < 0 )
                        goto LABEL_429;
                      if ( (int)v811 - (int)dwBytes >= v766 )
                      {
                        v399 = RtlUIntAdd((unsigned int)dwBytes, v766, &dwBytes);
                        v812[0] = v324;
                        v392 = v399;
                        v763 = v387;
                        v758 = v390;
                        if ( v399 < 0 )
                          goto LABEL_429;
                        v767 = v766;
                        if ( (char *)v324 + (unsigned int)v811 >= (char *)v768 + v766
                          && (unsigned __int64)v324 + (unsigned int)v811 - (_QWORD)v768 - v766 < 8 )
                        {
                          v812[0] = v324;
                          v764 = 0;
                          v400 = 0LL;
                          v811 = 0LL;
                          v392 = 0;
                          v763 = v387;
                          v758 = v390;
                          if ( !v768 )
                            goto LABEL_417;
                          Src = v768;
                          v392 = RtlULongLongAdd(v768, v767, &v761);
                          v812[0] = v402;
                          v763 = v401;
                          v758 = v390;
                          if ( v392 >= 0 )
                          {
                            v403 = Src;
                            v812[0] = v402;
                            v763 = v401;
                            v758 = v390;
                            if ( (unsigned __int64)Src < v761 )
                            {
                              v812[0] = v402;
                              v763 = v401;
                              v758 = v390;
                              while ( 1 )
                              {
                                dwBytes = (SIZE_T)v401;
                                v392 = RtlULongLongAdd(v403, 4LL, &pcchLength);
                                if ( v392 < 0 )
                                  goto LABEL_429;
                                if ( pcchLength > v761 )
                                  goto LABEL_413;
                                v392 = RtlUIntAdd(4LL, *v404, &v754);
                                if ( v392 < 0 )
                                  goto LABEL_429;
                                v406 = RtlULongLongAdd(v405, v754, &v765);
                                v812[0] = v407;
                                v392 = v406;
                                v763 = v401;
                                v758 = v390;
                                if ( v406 < 0 )
                                  goto LABEL_429;
                                v403 = v765;
                                v408 = v761;
                                v812[0] = v407;
                                v763 = v401;
                                v758 = v390;
                                if ( (unsigned __int64)v765 > v761 )
                                  goto LABEL_413;
                                ++v764;
                                if ( (unsigned __int64)v765 >= v761 )
                                {
                                  v812[0] = v407;
                                  v763 = v401;
                                  v758 = v390;
                                  goto LABEL_415;
                                }
                              }
                            }
                            v408 = v761;
LABEL_415:
                            if ( v403 == (void *)v408 )
                            {
                              v400 = v811;
LABEL_417:
                              if ( v766 )
                              {
                                v409 = GetProcessHeap();
                                v410 = v767;
                                v392 = 0;
                                v811 = HeapAlloc(v409, 8u, v767);
                                v400 = v811;
                                if ( !v811 )
                                {
                                  v392 = -1073741801;
                                  goto LABEL_429;
                                }
                              }
                              else
                              {
                                v410 = v767;
                              }
                              if ( v768 )
                              {
                                memcpy_0(v400, v768, v410);
                                v400 = v811;
                              }
                              LODWORD(v786[0]) = v764;
                              v786[1] = v400;
                              if ( v392 < 0 || v755 == LODWORD(v786[0]) )
                                goto LABEL_429;
                              goto LABEL_428;
                            }
LABEL_413:
                            v392 = -1073741811;
                          }
LABEL_429:
                          v5 = v392 | 0x10000000;
                          goto LABEL_290;
                        }
                      }
                    }
                    v758 = v390;
                    goto LABEL_427;
                  }
LABEL_140:
                  v5 = -1073741789;
                  v756 = -1073741789;
                  goto LABEL_9;
                }
              }
              if ( v5 < 0 )
                goto LABEL_9;
              goto LABEL_143;
            }
            v103 = (unsigned int *)lpMem[1];
            v761 = (size_t)lpMem[1];
            if ( v93 )
            {
              do
              {
                v756 = RtlUIntAdd(4LL, *v103, &v754);
                v5 = v756;
                if ( v756 < 0 )
                  goto LABEL_9;
                v756 = RtlULongLongAdd(v104, v754, &v761);
                v5 = v756;
                if ( v756 < 0 )
                  goto LABEL_9;
                v103 = (unsigned int *)v761;
              }
              while ( v105 + 1 < v106 );
            }
            v756 = RtlULongLongAdd(v103, 4LL, &v772);
            v5 = v756;
            if ( v756 < 0 )
              goto LABEL_109;
            if ( v107 + 3 <= (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
            {
              v108 = v772;
              v109 = v778;
              *v107 = 8;
              *v108 = v109;
              v102 = (int)lpMem[0];
LABEL_101:
              LODWORD(lpMem[0]) = v102 + 1;
              goto LABEL_110;
            }
LABEL_93:
            v5 = -1073741789;
            goto LABEL_8;
          }
          v3 = 0LL;
LABEL_97:
          if ( v5 < 0 )
            goto LABEL_9;
          goto LABEL_98;
        }
        while ( 1 )
        {
          v756 = RtlUIntAdd(4LL, *v94, &v754);
          v5 = v756;
          if ( v756 < 0 )
            break;
          v756 = RtlULongLongAdd(v95, v754, &v761);
          v5 = v756;
          if ( v756 < 0 )
            break;
          v94 = (unsigned int *)v761;
          if ( v96 + 1 >= v97 )
          {
            v82 = 4LL;
            goto LABEL_91;
          }
        }
LABEL_94:
        LODWORD(v3) = 0;
        goto LABEL_21;
      }
    }
    else
    {
      v85 = (unsigned int *)lpMem[1];
      v761 = (size_t)lpMem[1];
      if ( v81 )
      {
        do
        {
          v756 = RtlUIntAdd(4LL, *v85, &v754);
          v5 = v756;
          if ( v756 < 0 )
            goto LABEL_94;
          v756 = RtlULongLongAdd(v86, v754, &v761);
          v5 = v756;
          if ( v756 < 0 )
            goto LABEL_94;
          v85 = (unsigned int *)v761;
        }
        while ( v87 + 1 < v88 );
      }
      v82 = 4LL;
      v89 = RtlULongLongAdd(v85, 4LL, &v772);
      v77 = 0LL;
      v756 = v89;
      v5 = v89;
      if ( v89 >= 0 )
      {
        if ( v90 + 41 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
          goto LABEL_69;
        v91 = v772;
        *v90 = 160;
        *v91 = *v8;
        v91[1] = v8[1];
        v91[2] = v8[2];
        v91[3] = v8[3];
        v91[4] = v8[4];
        v91[5] = v8[5];
        v91[6] = v8[6];
        v91[7] = v8[7];
        v91[8] = v8[8];
        v91[9] = v8[9];
        v84 = (int)lpMem[0];
        goto LABEL_73;
      }
    }
    if ( v5 < 0 )
      goto LABEL_9;
    goto LABEL_82;
  }
  v5 = -2147024882;
LABEL_806:
  v752 = v787;
LABEL_807:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v773);
  if ( v5 >= 0 )
  {
    if ( v752 != 4 )
    {
LABEL_815:
      v782 = -1073418210;
      goto LABEL_819;
    }
    LODWORD(v2) = *v795;
  }
  else
  {
    switch ( v5 )
    {
      case -805306316:
        v782 = -1073418222;
        break;
      case -805306139:
      case -1073425151:
        v782 = -1073418201;
        break;
      case -805306306:
        v782 = -1073418200;
        break;
      default:
        v782 = v5;
        if ( v5 == -2147024774 )
          goto LABEL_815;
        break;
    }
  }
LABEL_819:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v795);
  if ( v782 >= 0 && (_DWORD)v2 )
  {
    g_tbNavPaneShowLibraries = v0;
    return 0;
  }
  v1 = 1;
  if ( (unsigned int)GetShouldNavPaneShowLibrariesFromRegistry() )
  {
    g_tbNavPaneShowLibraries = 1;
    return v1;
  }
  g_tbNavPaneShowLibraries = v0;
LABEL_825:
  if ( v0 != 1 )
    return 0;
  return v1;
}
