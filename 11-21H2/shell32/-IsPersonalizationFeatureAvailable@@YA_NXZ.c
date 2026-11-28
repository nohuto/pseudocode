/*
 * XREFs of ?IsPersonalizationFeatureAvailable@@YA_NXZ @ 0x1800F9A70
 * Callers:
 *     ?CPL_LoadCategoryDescriptionFromIndex@@YAJHPEAGI@Z @ 0x1800F95A8 (-CPL_LoadCategoryDescriptionFromIndex@@YAJHPEAGI@Z.c)
 *     ?CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z @ 0x1800F9D00 (-CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z.c)
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x1800FD380 (-Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18001FD90 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     RtlULongLongAdd @ 0x1800A2534 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800A2558 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800A2578 (StringCchLengthW.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800D8770 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800DEF8C (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800DEFBC (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800DF440 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1800F9B74 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

char IsPersonalizationFeatureAvailable(void)
{
  char v0; // r14
  int v1; // r13d
  HLOCAL v2; // rax
  int v4; // r15d
  int v5; // ebx
  HANDLE ProcessHeap; // rax
  _OWORD *v7; // rax
  _OWORD *v8; // r12
  HANDLE v9; // rax
  _QWORD *v10; // rax
  _QWORD *v11; // r13
  int v12; // eax
  unsigned int v13; // r11d
  int v14; // eax
  unsigned int v15; // r11d
  int v16; // r9d
  int v17; // eax
  unsigned int v18; // r11d
  int v19; // r9d
  int v20; // eax
  size_t v21; // rdx
  int v22; // r9d
  unsigned int v23; // r11d
  int v24; // eax
  unsigned int v25; // r11d
  int v26; // eax
  unsigned int v27; // r11d
  int v28; // r9d
  int v29; // eax
  int v30; // r9d
  unsigned int v31; // esi
  HANDLE v32; // rax
  void *v33; // rax
  _DWORD *v34; // r9
  int v35; // r11d
  _DWORD *v36; // rax
  __int64 v37; // rsi
  int v38; // r11d
  int v39; // eax
  int v40; // r11d
  int v41; // eax
  int v42; // r11d
  int v43; // eax
  size_t v44; // rdx
  int v45; // r11d
  unsigned int v46; // r11d
  int v47; // eax
  _OWORD *v48; // rax
  int *v49; // r9
  unsigned __int64 v50; // r9
  int v51; // r10d
  unsigned int v52; // r11d
  _DWORD *v53; // r9
  _QWORD *v54; // rax
  int *v55; // r9
  unsigned __int64 v56; // r9
  int v57; // r10d
  unsigned int v58; // r11d
  _DWORD *v59; // r9
  _QWORD *v60; // rax
  void *v61; // rcx
  int *v62; // r9
  unsigned __int64 v63; // r9
  int v64; // r10d
  unsigned int v65; // r11d
  _DWORD *v66; // r9
  int *v67; // r9
  int v68; // esi
  __int64 v69; // rcx
  unsigned __int64 v70; // r9
  _DWORD *v71; // r9
  __int64 v72; // r10
  void *v73; // rcx
  int v74; // eax
  int v75; // r11d
  unsigned int v76; // r11d
  unsigned int v77; // ecx
  unsigned int v78; // r9d
  unsigned int v79; // r11d
  unsigned int v80; // r11d
  unsigned int v81; // r11d
  unsigned int v82; // r11d
  _DWORD *v83; // rax
  int *v84; // r9
  unsigned __int64 v85; // r9
  int v86; // r10d
  unsigned int v87; // r11d
  _DWORD *v88; // r9
  _DWORD *v89; // rax
  int *v90; // r9
  unsigned __int64 v91; // r9
  int v92; // r10d
  unsigned int v93; // r11d
  unsigned int *v94; // r9
  _DWORD *v95; // rsi
  _QWORD *v96; // r12
  unsigned int *v97; // r13
  unsigned int v98; // r9d
  int v99; // r15d
  unsigned int v100; // ecx
  unsigned int v101; // esi
  HANDLE v102; // rax
  unsigned int v103; // r9d
  size_t v104; // rcx
  HANDLE v105; // rax
  unsigned __int64 v106; // r15
  unsigned __int8 v107; // al
  unsigned __int64 v108; // rcx
  size_t v109; // rcx
  int v110; // r11d
  unsigned __int8 *v111; // r8
  unsigned int v112; // r10d
  unsigned int v113; // edx
  int v114; // ecx
  int v115; // r11d
  char v116; // di
  int v117; // r9d
  _BYTE *v118; // r15
  unsigned int v119; // r11d
  unsigned int v120; // r9d
  unsigned int v121; // ecx
  unsigned int v122; // ebx
  char v123; // r13
  unsigned __int64 v124; // r15
  _BYTE *v125; // rsi
  int v126; // r15d
  unsigned __int64 v127; // rdi
  int v128; // r13d
  int v129; // r12d
  unsigned __int8 *v130; // rax
  int v131; // r9d
  int v132; // r8d
  int v133; // ecx
  int v134; // r9d
  int v135; // r8d
  int v136; // r11d
  int v137; // r10d
  int v138; // edx
  int v139; // r10d
  int v140; // r11d
  int v141; // r10d
  int v142; // r11d
  unsigned int v143; // r10d
  int v144; // r11d
  int v145; // r10d
  int v146; // r11d
  int v147; // r10d
  int v148; // r11d
  int v149; // r10d
  unsigned int v150; // r11d
  unsigned int v151; // r10d
  int v152; // r11d
  int v153; // r10d
  int v154; // r11d
  int v155; // r10d
  int v156; // r11d
  int v157; // r10d
  int v158; // r11d
  int v159; // r10d
  unsigned int v160; // r11d
  int v161; // ecx
  int v162; // r10d
  unsigned int v163; // r11d
  int v164; // r11d
  int v165; // r10d
  int v166; // r11d
  int v167; // r10d
  int v168; // r11d
  HANDLE v169; // rax
  _QWORD *v170; // r15
  int v171; // r15d
  HANDLE v172; // rax
  void *v173; // rax
  HANDLE v174; // rax
  _OWORD *v175; // rax
  HANDLE v176; // rax
  _QWORD *v177; // rax
  _QWORD *v178; // rax
  _QWORD *v179; // rax
  HANDLE v180; // rax
  HANDLE v181; // rax
  HANDLE v182; // rax
  HANDLE v183; // rax
  HANDLE v184; // rax
  _QWORD *v185; // rax
  HANDLE v186; // rax
  HANDLE v187; // rax
  HANDLE v188; // rax
  HANDLE v189; // rax
  int v190; // edx
  int v191; // r11d
  int v192; // r15d
  int v193; // r11d
  unsigned int v194; // esi
  HANDLE v195; // rax
  _DWORD *v196; // rax
  void *v197; // rsi
  LPVOID v198; // rcx
  LPVOID v199; // rcx
  HANDLE v200; // rax
  int v201; // eax
  int v202; // ecx
  size_t v203; // r9
  int v204; // r11d
  unsigned int v205; // eax
  unsigned int v206; // r10d
  void *v207; // r9
  HANDLE v208; // rax
  void *v209; // rsi
  HANDLE v210; // rax
  void *v211; // rsi
  HANDLE v212; // rax
  void *v213; // rsi
  HANDLE v214; // rax
  HANDLE v215; // rax
  void *v216; // rsi
  HANDLE v217; // rax
  HANDLE v218; // rax
  _QWORD *v219; // rsi
  void *v220; // r12
  HANDLE v221; // rax
  void *v222; // r12
  HANDLE v223; // rax
  void *v224; // r12
  HANDLE v225; // rax
  HANDLE v226; // rax
  DirectUI *v227; // rsi
  HANDLE v228; // rax
  _DWORD *v229; // rsi
  __int64 v230; // r11
  int *v231; // rax
  int v232; // esi
  _DWORD *v233; // rcx
  int v234; // r10d
  int v235; // r11d
  int v236; // r11d
  int v237; // r11d
  int v238; // r10d
  unsigned int v239; // eax
  unsigned int v240; // esi
  HANDLE v241; // rax
  unsigned int *v242; // rax
  void *v243; // rsi
  FARPROC ProcAddress; // rax
  int v245; // eax
  unsigned int v246; // r9d
  _QWORD *v247; // r8
  _DWORD *v248; // rdx
  signed int LastError; // eax
  size_t v250; // r10
  unsigned int *v251; // rcx
  unsigned int *v252; // r15
  SIZE_T v253; // r12
  unsigned int *v254; // rcx
  unsigned int v255; // r15d
  int v256; // r11d
  size_t v257; // rax
  unsigned int v258; // ecx
  unsigned int v259; // r11d
  HANDLE v260; // rax
  _QWORD *v261; // r15
  HANDLE v262; // rax
  void *v263; // rax
  HANDLE v264; // rax
  void *v265; // rax
  const void *v266; // r12
  size_t v267; // rax
  HANDLE v268; // rax
  void *v269; // rax
  int v270; // r15d
  _QWORD *v271; // rax
  HANDLE v272; // rax
  HANDLE v273; // rax
  HANDLE v274; // rax
  HANDLE v275; // rax
  unsigned int *v276; // r10
  char v277; // r15
  unsigned __int64 v278; // rdx
  DirectUI *v279; // r10
  size_t v280; // rax
  char v281; // r9
  size_t v282; // rcx
  unsigned int v283; // r15d
  int v284; // r9d
  unsigned int v285; // r10d
  unsigned __int8 *v286; // rbx
  int v287; // r11d
  int v288; // ecx
  unsigned int v289; // r11d
  unsigned int v290; // r15d
  int v291; // edi
  unsigned int v292; // ecx
  _BYTE *v293; // rax
  unsigned int i; // r8d
  char v295; // r14
  _BYTE *v296; // r13
  int v297; // ebx
  unsigned __int8 *v298; // r12
  size_t v299; // r10
  int v300; // r14d
  unsigned int v301; // esi
  int v302; // r9d
  int v303; // r8d
  int v304; // eax
  int v305; // r9d
  int v306; // r11d
  unsigned int v307; // r8d
  unsigned int v308; // r15d
  int v309; // r11d
  unsigned int v310; // r15d
  int v311; // r11d
  int v312; // r15d
  unsigned int v313; // r11d
  int v314; // r15d
  int v315; // r11d
  int v316; // r15d
  unsigned int v317; // r11d
  int v318; // r15d
  int v319; // r11d
  unsigned int v320; // r15d
  int v321; // r11d
  int v322; // r15d
  int v323; // r11d
  int v324; // r15d
  int v325; // r11d
  int v326; // r15d
  int v327; // r11d
  int v328; // r15d
  unsigned int v329; // r11d
  int v330; // r15d
  int v331; // ecx
  int v332; // eax
  unsigned int v333; // r15d
  int v334; // ecx
  int v335; // r11d
  int v336; // r11d
  int v337; // r15d
  int v338; // r11d
  int v339; // r15d
  int v340; // r11d
  int v341; // r15d
  SIZE_T j; // rax
  int v343; // r15d
  DirectUI *v344; // r10
  void *v345; // r9
  void *v346; // r9
  DirectUI *v347; // r10
  DirectUI *v348; // r10
  void *v349; // r9
  void *v350; // r9
  DirectUI *v351; // r10
  void *v352; // r9
  DirectUI *v353; // r10
  void *v354; // rcx
  void *v355; // r9
  DirectUI *v356; // r10
  size_t v357; // r11
  void *v358; // r9
  int *v359; // r11
  unsigned __int64 v360; // r11
  void *v361; // r10
  SIZE_T v362; // rax
  unsigned int v363; // edx
  HANDLE v364; // rax
  unsigned int v365; // r9d
  __int64 v366; // r11
  int v367; // r9d
  __int64 v368; // r11
  LPVOID *v369; // rax
  LPVOID v370; // rcx
  unsigned int v371; // r10d
  int v372; // r9d
  int v373; // r9d
  __int64 v374; // r11
  _DWORD *v375; // rax
  LPVOID v376; // rcx
  unsigned int v377; // r10d
  int v378; // r9d
  unsigned int *v379; // rcx
  unsigned int v380; // r12d
  int v381; // r9d
  int v382; // r9d
  unsigned int *v383; // rax
  unsigned int *v384; // rcx
  unsigned int v385; // r13d
  unsigned int v386; // r12d
  int v387; // r9d
  int v388; // eax
  int v389; // r9d
  size_t v390; // r10
  const void *v391; // r11
  int *v392; // rax
  int v393; // ecx
  void *v394; // rsi
  HANDLE v395; // rax
  void *v396; // rsi
  HANDLE v397; // rax
  void *v398; // rsi
  HANDLE v399; // rax
  void *v400; // rsi
  HANDLE v401; // rax
  void *v402; // r13
  void *v403; // rsi
  HANDLE v404; // rax
  _OWORD *v405; // rax
  _OWORD *v406; // r12
  HANDLE v407; // rax
  _QWORD *v408; // rax
  _QWORD *v409; // r13
  unsigned int v410; // r9d
  int v411; // eax
  unsigned int v412; // r9d
  int v413; // r10d
  int v414; // eax
  unsigned int v415; // r9d
  int v416; // r10d
  int v417; // eax
  int v418; // r10d
  unsigned int v419; // esi
  HANDLE v420; // rax
  void *v421; // rax
  _DWORD *v422; // r9
  _DWORD *v423; // rax
  int v424; // r11d
  void *v425; // rbx
  HANDLE v426; // rax
  void *v427; // rbx
  HANDLE v428; // rax
  HANDLE v429; // rax
  HANDLE v430; // rax
  int *v431; // r9
  unsigned __int64 v432; // r9
  int v433; // r10d
  unsigned int v434; // r11d
  _DWORD *v435; // r9
  _OWORD *v436; // rax
  int v437; // r9d
  int *v438; // r10
  unsigned __int64 v439; // r10
  unsigned int v440; // r9d
  int v441; // r11d
  _DWORD *v442; // r10
  _QWORD *v443; // rax
  int v444; // r9d
  int *v445; // r10
  unsigned __int64 v446; // r10
  unsigned int v447; // r9d
  int v448; // r11d
  _DWORD *v449; // r10
  _QWORD *v450; // rax
  LPVOID v451; // rcx
  unsigned int v452; // ecx
  unsigned int v453; // r9d
  unsigned int *v454; // r12
  _DWORD *v455; // r13
  int v456; // esi
  unsigned int v457; // r9d
  unsigned int v458; // ecx
  unsigned int v459; // esi
  HANDLE v460; // rax
  _DWORD *v461; // rax
  unsigned int v462; // r10d
  size_t v463; // rcx
  __int64 v464; // r9
  HANDLE v465; // rax
  int v466; // esi
  unsigned __int8 *v467; // rsi
  unsigned __int8 v468; // al
  unsigned __int64 v469; // rcx
  int v470; // r11d
  size_t v471; // rcx
  unsigned __int8 *v472; // r8
  unsigned int v473; // r10d
  unsigned int v474; // edx
  int v475; // ecx
  int v476; // r11d
  char v477; // di
  int v478; // r9d
  _BYTE *v479; // rsi
  unsigned int v480; // r11d
  unsigned int v481; // r9d
  unsigned int v482; // ecx
  unsigned int v483; // ebx
  char v484; // r13
  __int64 v485; // rsi
  unsigned __int8 *v486; // r15
  int v487; // esi
  unsigned __int64 v488; // rdi
  int v489; // r13d
  int v490; // r12d
  _BYTE *v491; // rax
  int v492; // r9d
  int v493; // r8d
  int v494; // ecx
  int v495; // r9d
  int v496; // r8d
  int v497; // r11d
  int v498; // edx
  int v499; // r11d
  int v500; // r10d
  int v501; // r11d
  unsigned int v502; // r10d
  int v503; // r11d
  int v504; // r10d
  int v505; // r11d
  int v506; // r10d
  unsigned int v507; // r11d
  int v508; // r10d
  unsigned int v509; // r11d
  unsigned int v510; // r10d
  int v511; // r11d
  int v512; // r10d
  int v513; // r11d
  unsigned int v514; // r10d
  int v515; // r11d
  int v516; // r10d
  int v517; // r11d
  int v518; // r10d
  unsigned int v519; // r11d
  int v520; // r10d
  unsigned int v521; // r11d
  int v522; // r10d
  int v523; // r11d
  int v524; // r11d
  int v525; // r10d
  int v526; // r11d
  int v527; // r10d
  int v528; // r11d
  int v529; // r10d
  int v530; // r11d
  unsigned int v531; // esi
  HANDLE v532; // rax
  unsigned int *v533; // rax
  unsigned int *v534; // rbx
  int v535; // esi
  HANDLE v536; // rax
  void *v537; // rax
  HANDLE v538; // rax
  _OWORD *v539; // rax
  HANDLE v540; // rax
  _QWORD *v541; // rax
  void *v542; // rax
  HANDLE v543; // rax
  HANDLE v544; // rax
  HANDLE v545; // rax
  HANDLE v546; // rax
  void *v547; // rbx
  HANDLE v548; // rax
  LPVOID v549; // rax
  HANDLE v550; // rax
  HANDLE v551; // rax
  HANDLE v552; // rax
  HANDLE v553; // rax
  int v554; // edx
  int v555; // esi
  int v556; // r11d
  int v557; // r11d
  unsigned int v558; // ebx
  HANDLE v559; // rax
  _DWORD *v560; // rax
  void *v561; // rbx
  void *v562; // rcx
  void *v563; // rcx
  HANDLE v564; // rax
  void *v565; // rbx
  HANDLE v566; // rax
  void *v567; // rbx
  HANDLE v568; // rax
  void *v569; // rbx
  HANDLE v570; // rax
  HANDLE v571; // rax
  void *v572; // rbx
  HANDLE v573; // rax
  HANDLE v574; // rax
  DirectUI *v575; // rbx
  void *v576; // rdi
  HANDLE v577; // rax
  void *v578; // rdi
  HANDLE v579; // rax
  void *v580; // rdi
  HANDLE v581; // rax
  HANDLE v582; // rax
  void *v583; // rbx
  HANDLE v584; // rax
  HANDLE v585; // rax
  int v586; // eax
  int v587; // ecx
  SIZE_T v588; // r9
  int v589; // r11d
  unsigned int v590; // eax
  unsigned int v591; // r10d
  void *v592; // r9
  _DWORD *v593; // rcx
  int v594; // r10d
  int v595; // r11d
  int v596; // r11d
  int v597; // r11d
  int v598; // r10d
  unsigned int v599; // eax
  unsigned int v600; // ebx
  HANDLE v601; // rax
  _DWORD *v602; // rax
  void *v603; // rbx
  FARPROC v604; // rax
  int v605; // eax
  unsigned int v606; // r9d
  unsigned int *v607; // r8
  SIZE_T v608; // rdx
  signed int v609; // eax
  SIZE_T v610; // r10
  _DWORD *v611; // rcx
  unsigned int *v612; // rsi
  SIZE_T v613; // r12
  unsigned int *v614; // rcx
  unsigned int v615; // esi
  int v616; // r11d
  LPVOID v617; // rax
  unsigned int v618; // ecx
  unsigned int v619; // r11d
  HANDLE v620; // rax
  SIZE_T v621; // rsi
  HANDLE v622; // rax
  void *v623; // rax
  HANDLE v624; // rax
  void *v625; // rax
  const void *v626; // r12
  SIZE_T v627; // rax
  HANDLE v628; // rax
  void *v629; // rax
  int v630; // esi
  SIZE_T v631; // rax
  HANDLE v632; // rax
  HANDLE v633; // rax
  HANDLE v634; // rax
  HANDLE v635; // rax
  DirectUI *v636; // r9
  char v637; // si
  DirectUI *v638; // rax
  DirectUI *v639; // r11
  SIZE_T v640; // r8
  char v641; // r10
  unsigned __int8 v642; // dl
  char *v643; // r9
  unsigned int v644; // esi
  int v645; // ecx
  int v646; // r10d
  int v647; // r11d
  char v648; // r14
  unsigned __int8 *v649; // rdi
  int v650; // r9d
  unsigned int v651; // r9d
  unsigned int v652; // ecx
  unsigned int v653; // r8d
  unsigned int v654; // edx
  _BYTE *v655; // rax
  char v656; // bl
  _BYTE *v657; // r13
  char *v658; // r11
  unsigned __int8 *v659; // r12
  int v660; // r14d
  int v661; // r15d
  int v662; // edx
  unsigned int v663; // ebx
  int v664; // r10d
  int v665; // r9d
  int v666; // eax
  int v667; // r10d
  int v668; // esi
  int v669; // r9d
  int v670; // r8d
  int v671; // esi
  unsigned int v672; // r8d
  int v673; // esi
  int v674; // r8d
  unsigned int v675; // esi
  int v676; // r8d
  int v677; // esi
  int v678; // r8d
  unsigned int v679; // esi
  int v680; // r8d
  int v681; // esi
  unsigned int v682; // r8d
  int v683; // esi
  int v684; // r8d
  int v685; // esi
  int v686; // r8d
  int v687; // esi
  int v688; // r8d
  int v689; // esi
  unsigned int v690; // r8d
  int v691; // ecx
  int v692; // esi
  int v693; // esi
  int v694; // ecx
  int v695; // esi
  int v696; // ecx
  int v697; // esi
  int v698; // ecx
  size_t k; // rax
  void *v700; // rdi
  DirectUI *v701; // r9
  int v702; // eax
  void *v703; // r11
  int v704; // esi
  DirectUI *v705; // r9
  int v706; // eax
  int v707; // eax
  void *v708; // r11
  DirectUI *v709; // r9
  int v710; // eax
  int v711; // eax
  DirectUI *v712; // r9
  void *v713; // r11
  void *v714; // rax
  size_t v715; // r11
  int *v716; // r11
  unsigned __int64 v717; // r11
  int v718; // eax
  void *v719; // r10
  HANDLE v720; // rax
  SIZE_T v721; // rdi
  void *v722; // rcx
  SIZE_T v723; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID v724; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID lpMem; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v726; // [rsp+50h] [rbp-B8h]
  _DWORD *v727; // [rsp+58h] [rbp-B0h]
  size_t v728; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID v729; // [rsp+68h] [rbp-A0h] BYREF
  LPVOID v730; // [rsp+70h] [rbp-98h]
  void *v731; // [rsp+78h] [rbp-90h] BYREF
  SIZE_T v732; // [rsp+80h] [rbp-88h] BYREF
  _DWORD *v733; // [rsp+88h] [rbp-80h]
  DirectUI *v734; // [rsp+90h] [rbp-78h]
  void *v735; // [rsp+98h] [rbp-70h] BYREF
  void *Src[2]; // [rsp+A0h] [rbp-68h] BYREF
  size_t pcchLength; // [rsp+B0h] [rbp-58h] BYREF
  SIZE_T Size; // [rsp+B8h] [rbp-50h] BYREF
  unsigned int *v739; // [rsp+C0h] [rbp-48h]
  SIZE_T v740; // [rsp+C8h] [rbp-40h] BYREF
  void *v741; // [rsp+D0h] [rbp-38h] BYREF
  LPVOID v742; // [rsp+D8h] [rbp-30h] BYREF
  void *v743; // [rsp+E0h] [rbp-28h] BYREF
  size_t v744; // [rsp+E8h] [rbp-20h] BYREF
  LPVOID v745; // [rsp+F0h] [rbp-18h]
  int v746; // [rsp+F8h] [rbp-10h]
  unsigned int v747; // [rsp+FCh] [rbp-Ch] BYREF
  unsigned int v748; // [rsp+100h] [rbp-8h] BYREF
  void *v749; // [rsp+108h] [rbp+0h] BYREF
  LPVOID v750; // [rsp+110h] [rbp+8h]
  LPVOID v751[2]; // [rsp+118h] [rbp+10h]
  __int64 v752; // [rsp+128h] [rbp+20h]
  _DWORD *v753; // [rsp+130h] [rbp+28h] BYREF
  unsigned int v754; // [rsp+138h] [rbp+30h] BYREF
  unsigned int v755; // [rsp+13Ch] [rbp+34h] BYREF
  LPVOID v756; // [rsp+140h] [rbp+38h]
  unsigned int v757; // [rsp+148h] [rbp+40h] BYREF
  int v758; // [rsp+14Ch] [rbp+44h]
  unsigned int v759; // [rsp+150h] [rbp+48h] BYREF
  LPVOID v760[2]; // [rsp+158h] [rbp+50h]
  int *v761; // [rsp+168h] [rbp+60h] BYREF
  int v762; // [rsp+170h] [rbp+68h]
  void *v763; // [rsp+178h] [rbp+70h]
  unsigned int v764; // [rsp+180h] [rbp+78h]
  HMODULE phModule; // [rsp+198h] [rbp+90h] BYREF
  HMODULE hModule; // [rsp+1A0h] [rbp+98h] BYREF
  _QWORD v767[2]; // [rsp+1B8h] [rbp+B0h] BYREF
  int v768; // [rsp+1C8h] [rbp+C0h]
  unsigned int v769; // [rsp+1CCh] [rbp+C4h]
  int v770; // [rsp+1D0h] [rbp+C8h]
  _QWORD v771[2]; // [rsp+1D8h] [rbp+D0h] BYREF
  int v772; // [rsp+1E8h] [rbp+E0h]
  unsigned int v773; // [rsp+1ECh] [rbp+E4h]
  int v774; // [rsp+1F0h] [rbp+E8h]
  __int64 v775; // [rsp+208h] [rbp+100h]
  __int64 v776; // [rsp+210h] [rbp+108h]
  __int64 v777; // [rsp+228h] [rbp+120h]
  __int64 v778; // [rsp+230h] [rbp+128h]
  SIZE_T dwBytes; // [rsp+238h] [rbp+130h] BYREF
  LPVOID v780; // [rsp+240h] [rbp+138h] BYREF
  _DWORD *v781; // [rsp+248h] [rbp+140h]
  int v782; // [rsp+250h] [rbp+148h]

  v0 = 0;
  v761 = 0LL;
  v1 = 0;
  v746 = 0;
  v758 = 0;
  v741 = 0LL;
  LODWORD(v727) = 0;
  v2 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v741, v2);
  v763 = v741;
  if ( !v741 )
  {
    v4 = -2147024882;
LABEL_12:
    v5 = (int)v729;
    goto LABEL_13;
  }
  v750 = 0LL;
  v740 = 0LL;
  *(_OWORD *)Src = 0LL;
  *(_OWORD *)v751 = 0LL;
  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  LODWORD(v749) = -1;
  v8 = v7;
  v4 = -1073741801;
  if ( !v7 )
  {
    LODWORD(v723) = -1073741801;
    goto LABEL_462;
  }
  v750 = v7;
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
    goto LABEL_37;
  *v10 = qword_180755A10;
  v740 = (SIZE_T)v10;
  v756 = (LPVOID)__rdtsc();
  LODWORD(dwBytes) = 0;
  LODWORD(v723) = RtlUIntAdd(4u, 4, (int *)&v724);
  v4 = v723;
  if ( (v723 & 0x80000000) != 0LL )
    goto LABEL_39;
  v12 = RtlUIntAdd(0, (int)v724, (int *)&dwBytes);
  v4 = v12 | 0x10000000;
  LODWORD(v723) = v12 | 0x10000000;
  if ( v12 < 0 )
    goto LABEL_39;
  LODWORD(v723) = RtlUIntAdd(v13, 160, (int *)&v724);
  v4 = v723;
  if ( (v723 & 0x80000000) != 0LL )
    goto LABEL_39;
  v14 = RtlUIntAdd(dwBytes, (int)v724, (int *)&dwBytes);
  v4 = v16 | v14;
  LODWORD(v723) = v16 | v14;
  if ( (v16 | v14) < 0 )
    goto LABEL_39;
  LODWORD(v723) = RtlUIntAdd(v15, 8, (int *)&v724);
  v4 = v723;
  if ( (v723 & 0x80000000) != 0LL )
    goto LABEL_39;
  v17 = RtlUIntAdd(dwBytes, (int)v724, (int *)&dwBytes);
  v4 = v19 | v17;
  LODWORD(v723) = v19 | v17;
  if ( (v19 | v17) < 0 )
    goto LABEL_39;
  LODWORD(v723) = RtlUIntAdd(v18, 8, (int *)&v724);
  v4 = v723;
  if ( (v723 & 0x80000000) != 0LL )
    goto LABEL_39;
  v20 = RtlUIntAdd(dwBytes, (int)v724, (int *)&dwBytes);
  v4 = v22 | v20;
  LODWORD(v723) = v22 | v20;
  if ( (v22 | v20) < 0 )
    goto LABEL_39;
  if ( StringCchLengthW(L"Personalization-Enabled", v21, &pcchLength) < 0 )
    goto LABEL_40;
  LODWORD(v723) = RtlUIntAdd(v23, 2 * ((int)pcchLength + 1), (int *)&v724);
  v4 = v723;
  if ( (v723 & 0x80000000) != 0LL )
    goto LABEL_39;
  v24 = RtlUIntAdd(dwBytes, (int)v724, (int *)&dwBytes);
  v4 = v24 | 0x10000000;
  LODWORD(v723) = v24 | 0x10000000;
  if ( v24 < 0 )
    goto LABEL_39;
  LODWORD(v723) = RtlUIntAdd(v25, v25, (int *)&v724);
  v4 = v723;
  if ( (v723 & 0x80000000) != 0LL )
    goto LABEL_39;
  v26 = RtlUIntAdd(dwBytes, (int)v724, (int *)&dwBytes);
  v4 = v28 | v26;
  LODWORD(v723) = v28 | v26;
  if ( (v28 | v26) < 0 )
    goto LABEL_39;
  LODWORD(v723) = RtlUIntAdd(v27, v27, (int *)&v724);
  v4 = v723;
  if ( (v723 & 0x80000000) != 0LL )
    goto LABEL_39;
  v29 = RtlUIntAdd(dwBytes, (int)v724, (int *)&dwBytes);
  v4 = v30 | v29;
  LODWORD(v723) = v30 | v29;
  if ( (v30 | v29) < 0 )
    goto LABEL_39;
  HIDWORD(Src[0]) = dwBytes;
  v31 = dwBytes;
  v32 = GetProcessHeap();
  v33 = HeapAlloc(v32, 8u, v31);
  if ( !v33 )
  {
    v4 = -1073741801;
LABEL_37:
    LODWORD(v723) = v4;
LABEL_39:
    v1 = 0;
    goto LABEL_462;
  }
  Src[1] = v33;
  LODWORD(Src[0]) = 0;
  LODWORD(v723) = RtlULongLongAdd((unsigned __int64)v33, 4LL, (__int64 *)&v743);
  v4 = v723;
  if ( (v723 & 0x80000000) != 0LL )
    goto LABEL_39;
  if ( v34 + 2 > (_DWORD *)((char *)v34 + HIDWORD(Src[0])) )
    goto LABEL_62;
  v36 = v743;
  v37 = 4LL;
  *v34 = v35;
  *v36 = 0;
  v38 = ++LODWORD(Src[0]);
  if ( !Src[1] )
  {
    LODWORD(v723) = RtlUIntAdd(4u, 160, (int *)&v724);
    v4 = v723;
    if ( (v723 & 0x80000000) != 0LL )
      goto LABEL_39;
    v39 = RtlUIntAdd(HIDWORD(Src[0]), (int)v724, (int *)Src + 1);
    v40 = (int)Src[0];
    v4 = v39;
    LODWORD(v723) = v39;
    if ( v39 < 0 )
      goto LABEL_46;
LABEL_63:
    LODWORD(Src[0]) = ++v40;
    goto LABEL_47;
  }
  v49 = (int *)Src[1];
  v728 = (size_t)Src[1];
  if ( v38 )
  {
    do
    {
      LODWORD(v723) = RtlUIntAdd(4u, *v49, (int *)&v724);
      v4 = v723;
      if ( (v723 & 0x80000000) != 0LL )
        goto LABEL_39;
      LODWORD(v723) = RtlULongLongAdd(v50, (unsigned int)v724, (__int64 *)&v728);
      v4 = v723;
      if ( (v723 & 0x80000000) != 0LL )
        goto LABEL_39;
      v49 = (int *)v728;
    }
    while ( v51 + 1 < v52 );
  }
  LODWORD(v723) = RtlULongLongAdd((unsigned __int64)v49, 4LL, (__int64 *)&v743);
  v4 = v723;
  if ( (v723 & 0x80000000) == 0LL )
  {
    if ( v53 + 41 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
      goto LABEL_62;
    v48 = v743;
    *v53 = 160;
    *v48 = *v8;
    v48[1] = v8[1];
    v48[2] = v8[2];
    v48[3] = v8[3];
    v48[4] = v8[4];
    v48[5] = v8[5];
    v48[6] = v8[6];
    v48[7] = v8[7];
    v48[8] = v8[8];
    v48[9] = v8[9];
    v40 = (int)Src[0];
    goto LABEL_63;
  }
LABEL_46:
  if ( v4 < 0 )
    goto LABEL_39;
LABEL_47:
  if ( !Src[1] )
  {
    LODWORD(v723) = RtlUIntAdd(4u, 8, (int *)&v724);
    v4 = v723;
    if ( (v723 & 0x80000000) != 0LL )
      goto LABEL_39;
    v41 = RtlUIntAdd(HIDWORD(Src[0]), (int)v724, (int *)Src + 1);
    v42 = (int)Src[0];
    v4 = v41;
    LODWORD(v723) = v41;
    if ( v41 < 0 )
      goto LABEL_50;
LABEL_71:
    LODWORD(Src[0]) = ++v42;
    goto LABEL_51;
  }
  v55 = (int *)Src[1];
  v728 = (size_t)Src[1];
  if ( v40 )
  {
    do
    {
      LODWORD(v723) = RtlUIntAdd(4u, *v55, (int *)&v724);
      v4 = v723;
      if ( (v723 & 0x80000000) != 0LL )
        goto LABEL_39;
      LODWORD(v723) = RtlULongLongAdd(v56, (unsigned int)v724, (__int64 *)&v728);
      v4 = v723;
      if ( (v723 & 0x80000000) != 0LL )
        goto LABEL_39;
      v55 = (int *)v728;
    }
    while ( v57 + 1 < v58 );
  }
  LODWORD(v723) = RtlULongLongAdd((unsigned __int64)v55, 4LL, (__int64 *)&v743);
  v4 = v723;
  if ( (v723 & 0x80000000) == 0LL )
  {
    if ( v59 + 3 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
      goto LABEL_62;
    v54 = v743;
    *v59 = 8;
    *v54 = *v11;
    v42 = (int)Src[0];
    goto LABEL_71;
  }
LABEL_50:
  if ( v4 < 0 )
    goto LABEL_39;
LABEL_51:
  if ( !Src[1] )
  {
    LODWORD(v723) = RtlUIntAdd(4u, 8, (int *)&v724);
    v4 = v723;
    if ( (v723 & 0x80000000) != 0LL )
      goto LABEL_39;
    v43 = RtlUIntAdd(HIDWORD(Src[0]), (int)v724, (int *)Src + 1);
    v45 = (int)Src[0];
    v4 = v43;
    LODWORD(v723) = v43;
    if ( v43 < 0 )
      goto LABEL_54;
LABEL_79:
    LODWORD(Src[0]) = v45 + 1;
    goto LABEL_55;
  }
  v62 = (int *)Src[1];
  v728 = (size_t)Src[1];
  if ( v42 )
  {
    do
    {
      LODWORD(v723) = RtlUIntAdd(4u, *v62, (int *)&v724);
      v4 = v723;
      if ( (v723 & 0x80000000) != 0LL )
        goto LABEL_39;
      LODWORD(v723) = RtlULongLongAdd(v63, (unsigned int)v724, (__int64 *)&v728);
      v4 = v723;
      if ( (v723 & 0x80000000) != 0LL )
        goto LABEL_39;
      v62 = (int *)v728;
    }
    while ( v64 + 1 < v65 );
  }
  LODWORD(v723) = RtlULongLongAdd((unsigned __int64)v62, 4LL, (__int64 *)&v743);
  v4 = v723;
  if ( (v723 & 0x80000000) == 0LL )
  {
    if ( v66 + 3 <= (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
    {
      v60 = v743;
      v61 = v756;
      *v66 = 8;
      *v60 = v61;
      v45 = (int)Src[0];
      goto LABEL_79;
    }
LABEL_62:
    v4 = -1073741789;
    goto LABEL_37;
  }
LABEL_54:
  if ( v4 < 0 )
    goto LABEL_39;
LABEL_55:
  if ( StringCchLengthW(L"Personalization-Enabled", v44, &v728) < 0 )
  {
LABEL_40:
    v4 = -1073741762;
    goto LABEL_37;
  }
  LODWORD(v723) = RtlULongLongAdd(v728, 1LL, (__int64 *)&v728);
  v4 = v723;
  if ( (v723 & 0x80000000) == 0LL )
  {
    if ( 2 * (_DWORD)v728 )
    {
      if ( Src[1] )
      {
        v67 = (int *)Src[1];
        v68 = 0;
        v728 = (size_t)Src[1];
        if ( v46 )
        {
          while ( 1 )
          {
            LODWORD(v723) = RtlUIntAdd(4u, *v67, (int *)&v724);
            v4 = v723;
            if ( (v723 & 0x80000000) != 0LL )
            {
              v37 = v69;
              goto LABEL_98;
            }
            LODWORD(v723) = RtlULongLongAdd(v70, (unsigned int)v724, (__int64 *)&v728);
            v4 = v723;
            if ( (v723 & 0x80000000) != 0LL )
              break;
            v67 = (int *)v728;
            if ( ++v68 >= v46 )
              goto LABEL_91;
          }
          v37 = 4LL;
        }
        else
        {
LABEL_91:
          v37 = 4LL;
          LODWORD(v723) = RtlULongLongAdd((unsigned __int64)v67, 4LL, (__int64 *)&v743);
          v4 = v723;
          if ( (v723 & 0x80000000) == 0LL )
          {
            if ( (char *)v71 + v72 + 4 <= (char *)Src[1] + HIDWORD(Src[0]) )
            {
              v73 = v743;
              *v71 = v72;
              memcpy_0(v73, L"Personalization-Enabled", (unsigned int)v72);
              v46 = ++LODWORD(Src[0]);
            }
            else
            {
              v4 = -1073741789;
              LODWORD(v723) = -1073741789;
            }
          }
        }
      }
      else
      {
        LODWORD(v723) = RtlUIntAdd(4u, 2 * (int)v728, (int *)&v724);
        v4 = v723;
        if ( (v723 & 0x80000000) == 0LL )
        {
          v47 = RtlUIntAdd(HIDWORD(Src[0]), (int)v724, (int *)Src + 1);
          v46 = (unsigned int)Src[0];
          v4 = v47;
          LODWORD(v723) = v47;
          if ( v47 >= 0 )
          {
            v46 = LODWORD(Src[0]) + 1;
            LODWORD(v723) = 0;
            ++LODWORD(Src[0]);
            v4 = 0;
          }
        }
      }
    }
    else
    {
      v4 = -1073741811;
      LODWORD(v723) = -1073741811;
    }
  }
LABEL_98:
  if ( v4 < 0 )
    goto LABEL_39;
  if ( !Src[1] )
  {
    LODWORD(v723) = RtlUIntAdd(v37, v37, (int *)&v724);
    v4 = v723;
    if ( (v723 & 0x80000000) != 0LL )
      goto LABEL_39;
    v74 = RtlUIntAdd(HIDWORD(Src[0]), (int)v724, (int *)Src + 1);
    v75 = (int)Src[0];
    v4 = v74;
    LODWORD(v723) = v74;
    if ( v74 < 0 )
      goto LABEL_102;
LABEL_120:
    LODWORD(Src[0]) = ++v75;
    goto LABEL_103;
  }
  v84 = (int *)Src[1];
  v728 = (size_t)Src[1];
  if ( v46 )
  {
    do
    {
      LODWORD(v723) = RtlUIntAdd(v37, *v84, (int *)&v724);
      v4 = v723;
      if ( (v723 & 0x80000000) != 0LL )
        goto LABEL_39;
      LODWORD(v723) = RtlULongLongAdd(v85, (unsigned int)v724, (__int64 *)&v728);
      v4 = v723;
      if ( (v723 & 0x80000000) != 0LL )
        goto LABEL_39;
      v84 = (int *)v728;
    }
    while ( v86 + 1 < v87 );
  }
  LODWORD(v723) = RtlULongLongAdd((unsigned __int64)v84, v37, (__int64 *)&v743);
  v4 = v723;
  if ( (v723 & 0x80000000) == 0LL )
  {
    if ( v88 + 2 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
      goto LABEL_38;
    v83 = v743;
    *v88 = v37;
    *v83 = 0;
    v75 = (int)Src[0];
    goto LABEL_120;
  }
LABEL_102:
  if ( v4 < 0 )
    goto LABEL_39;
LABEL_103:
  if ( !Src[1] )
  {
    LODWORD(v723) = RtlUIntAdd(4u, 4, (int *)&v724);
    v4 = v723;
    if ( (v723 & 0x80000000) != 0LL )
      goto LABEL_39;
    LODWORD(v723) = RtlUIntAdd(HIDWORD(Src[0]), (int)v724, (int *)Src + 1);
    v4 = v723;
    if ( (v723 & 0x80000000) != 0LL )
      goto LABEL_106;
LABEL_128:
    ++LODWORD(Src[0]);
    goto LABEL_107;
  }
  v90 = (int *)Src[1];
  v728 = (size_t)Src[1];
  if ( v75 )
  {
    do
    {
      LODWORD(v723) = RtlUIntAdd(v37, *v90, (int *)&v724);
      v4 = v723;
      if ( (v723 & 0x80000000) != 0LL )
        goto LABEL_39;
      LODWORD(v723) = RtlULongLongAdd(v91, (unsigned int)v724, (__int64 *)&v728);
      v4 = v723;
      if ( (v723 & 0x80000000) != 0LL )
        goto LABEL_39;
      v90 = (int *)v728;
    }
    while ( v92 + 1 < v93 );
  }
  LODWORD(v723) = RtlULongLongAdd((unsigned __int64)v90, 4LL, (__int64 *)&v743);
  v4 = v723;
  if ( (v723 & 0x80000000) == 0LL )
  {
    if ( v94 + 2 <= (unsigned int *)((char *)Src[1] + HIDWORD(Src[0])) )
    {
      v89 = v743;
      *v94 = v76;
      *v89 = v76;
      goto LABEL_128;
    }
LABEL_38:
    v4 = -1073741789;
    LODWORD(v723) = -1073741789;
    goto LABEL_39;
  }
LABEL_106:
  if ( v4 < 0 )
    goto LABEL_39;
LABEL_107:
  LODWORD(v723) = RtlUIntAdd(v76, v76, (int *)&v724);
  v4 = v723;
  if ( (v723 & 0x80000000) != 0LL )
    goto LABEL_39;
  LODWORD(dwBytes) = (_DWORD)v724;
  LODWORD(v723) = RtlUIntAdd(v77, 8, (int *)&v724);
  v4 = v723;
  if ( (v723 & 0x80000000) != 0LL )
    goto LABEL_39;
  LODWORD(v723) = RtlUIntAdd(v78, (int)v724, (int *)&dwBytes);
  v4 = v723;
  if ( (v723 & 0x80000000) != 0LL )
    goto LABEL_136;
  LODWORD(v723) = RtlUIntAdd(v79, v79, (int *)&v724);
  v4 = v723;
  if ( (v723 & 0x80000000) != 0LL )
    goto LABEL_39;
  LODWORD(v723) = RtlUIntAdd(dwBytes, (int)v724, (int *)&dwBytes);
  v4 = v723;
  if ( (v723 & 0x80000000) != 0LL )
    goto LABEL_136;
  LODWORD(v723) = RtlUIntAdd(v80, v80, (int *)&v724);
  v4 = v723;
  if ( (v723 & 0x80000000) != 0LL )
    goto LABEL_39;
  LODWORD(v723) = RtlUIntAdd(dwBytes, (int)v724, (int *)&dwBytes);
  v4 = v723;
  if ( (v723 & 0x80000000) != 0LL )
    goto LABEL_136;
  LODWORD(v723) = RtlUIntAdd(v81, v81, (int *)&v724);
  v4 = v723;
  if ( (v723 & 0x80000000) != 0LL )
    goto LABEL_39;
  LODWORD(v723) = RtlUIntAdd(dwBytes, (int)v724, (int *)&dwBytes);
  v4 = v723;
  if ( (v723 & 0x80000000) != 0LL )
    goto LABEL_136;
  LODWORD(v723) = RtlUIntAdd(v82, v82, (int *)&v724);
  v4 = v723;
  if ( (v723 & 0x80000000) != 0LL )
    goto LABEL_39;
  LODWORD(v723) = RtlUIntAdd(dwBytes, (int)v724, (int *)&dwBytes);
  v4 = v723;
  if ( (v723 & 0x80000000) != 0LL )
  {
LABEL_136:
    if ( v4 < 0 )
      goto LABEL_39;
    LODWORD(v732) = v762;
  }
  else
  {
    LODWORD(v732) = dwBytes;
  }
  v95 = 0LL;
  v733 = 0LL;
  LODWORD(dwBytes) = 0;
  v96 = 0LL;
  v729 = 0LL;
  LODWORD(v739) = 0;
  v97 = 0LL;
  v730 = 0LL;
  v734 = 0LL;
  pcchLength = __rdtsc();
  v747 = 8;
  v99 = RtlUIntAdd(8u, SHIDWORD(Src[0]), (int *)&v747);
  if ( v99 >= 0 )
  {
    v100 = (v747 + 7) & 0xFFFFFFF8;
    if ( v100 < v747 )
    {
      v4 = -805306219;
      goto LABEL_37;
    }
    v747 = (v747 + 7) & 0xFFFFFFF8;
    v101 = v100;
    v102 = GetProcessHeap();
    v95 = HeapAlloc(v102, 8u, v101);
    if ( !v95 )
    {
      v4 = -805306345;
      goto LABEL_37;
    }
    v728 = (size_t)v95;
    *v95 = Src[0];
    v99 = RtlULongLongAdd((unsigned __int64)v95, 4LL, (__int64 *)&v728);
    if ( v99 < 0
      || (v104 = v728, *(_DWORD *)v728 = HIDWORD(Src[0]), v99 = RtlULongLongAdd(v104, v103, (__int64 *)&v728), v99 < 0) )
    {
      v105 = GetProcessHeap();
      HeapFree(v105, 0, v95);
      v98 = 0;
      v95 = 0LL;
    }
    else
    {
      *(_QWORD *)((char *)v95 + v747 - 8) = pcchLength;
      memcpy_0((void *)v728, Src[1], HIDWORD(Src[0]));
      v98 = v747;
      LODWORD(dwBytes) = v747;
      v733 = v95;
    }
  }
  v4 = v99 | 0x10000000;
  LODWORD(v723) = v4;
  if ( v4 < 0 )
    goto LABEL_222;
  v780 = 0LL;
  if ( !v95 )
  {
    v4 = -805306355;
    goto LABEL_37;
  }
  v106 = v98;
  lpMem = (LPVOID)v98;
  if ( v98 )
  {
    Size = v98 + 8LL;
    v731 = DirectUI::HAlloc((DirectUI *)Size);
    if ( v731 )
    {
      v107 = 0;
      v108 = 0LL;
      LOBYTE(v726) = 0;
      if ( v106 )
      {
        do
          v107 ^= *((_BYTE *)v95 + v108++);
        while ( v108 < v106 );
        LOBYTE(v726) = v107;
      }
      v109 = (size_t)v731;
      v728 = (size_t)v731;
      v781 = (_DWORD *)0xC81ECB17B1B54A58LL;
      v110 = -1;
      LODWORD(v723) = 0;
      LODWORD(v735) = 0;
      v111 = (unsigned __int8 *)v95;
      v112 = 0;
      v113 = v106 & 7;
      if ( (v106 & 7) != 0 )
      {
        v114 = 0;
        v115 = 0;
        LODWORD(v724) = 0;
        v116 = 56;
        do
        {
          v117 = *v111++;
          if ( (unsigned int)v114 >= 4 )
            v115 |= v117 << v116;
          else
            v112 |= v117 << (v116 - 32);
          v116 -= 8;
          v114 = (_DWORD)v724 + 1;
          LODWORD(v723) = v115;
          LODWORD(v735) = v112;
          LODWORD(v724) = v114;
        }
        while ( v114 < (int)v113 );
        v112 ^= 0xB17A307A;
        v118 = (_BYTE *)v728;
        v119 = v115 ^ 0x42F6B18D;
        v120 = v119;
        v733 = v95;
        v121 = v112;
        v122 = 0;
        do
        {
          pcchLength = (size_t)(v118 + 1);
          if ( v122 >= 4 )
          {
            v120 = __ROL4__(v120, 8);
            v123 = v120;
          }
          else
          {
            v121 = __ROL4__(v121, 8);
            v123 = v121;
          }
          *v118 = v123;
          ++v122;
          v118 = (_BYTE *)pcchLength;
        }
        while ( (int)v122 < (int)v113 );
        v109 = pcchLength;
        v728 = pcchLength;
        v97 = 0LL;
        if ( v113 <= 4 )
        {
          v110 = 0;
          if ( v113 < 4 )
          {
            v112 = v112 >> (8 * (4 - v113)) << (8 * (4 - v113));
            v109 = v728;
          }
        }
        else
        {
          v110 = v119 >> (8 * (8 - v113)) << (8 * (8 - v113));
          v109 = pcchLength;
        }
      }
      v124 = (unsigned int)dwBytes;
      if ( (unsigned __int64)(unsigned int)dwBytes >> 3 )
      {
        v125 = (_BYTE *)(v109 + 7);
        v126 = WORD2(v781);
        v127 = (unsigned __int64)(unsigned int)dwBytes >> 3;
        v128 = v723;
        v129 = (int)v735;
        LODWORD(v724) = WORD1(v781);
        v130 = v111 + 2;
        do
        {
          v131 = *(v130 - 1) | (*(v130 - 2) << 8);
          v132 = v130[2] << 8;
          v133 = *v130;
          v130 += 8;
          v134 = *(v130 - 7) | ((v133 | (v131 << 8)) << 8);
          v135 = *(v130 - 3) | ((*(v130 - 4) | ((*(v130 - 5) | v132) << 8)) << 8);
          v136 = v135 ^ v110;
          v137 = v112 ^ v134 ^ (v136 - 19032);
          v138 = __ROR4__(v137, 15);
          v139 = HIDWORD(v781) ^ v137;
          v140 = (__ROR4__(v139, 7) + WORD1(v781) * v138) ^ v136;
          v141 = (v126 * __ROR4__(v140 - 1313519016, 9) - __ROR4__(v140, 10)) ^ v139;
          v142 = (__ROL4__(v141, 5) + HIWORD(v781) * __ROL4__(v141 ^ v126, 4)) ^ v140;
          v143 = (HIDWORD(v781) - (v142 ^ 0xB1B54A58)) ^ v141;
          v144 = (WORD1(v781) * (v143 - 19032) - (v143 >> 6)) ^ v142;
          v145 = (19032 * (v126 ^ __ROR4__(v144, 15))) ^ v143;
          v146 = (v126 * (HIWORD(v781) + __ROR4__(~v145, 3))) ^ v144;
          v147 = (v146 - 19032 - HIDWORD(v781)) ^ v145;
          v148 = ((_DWORD)v724 * (v147 ^ HIWORD(v781))) ^ __ROR4__(v147, 10) ^ v146;
          v149 = __ROR4__(v148, 3) ^ (v126 * __ROL4__(v148 ^ 0x4A58, 6)) ^ v147;
          v150 = (19032 * (__ROR4__(v149, 15) - HIWORD(v781))) ^ v148;
          v151 = (v150 >> 15) ^ (19032 * __ROL4__(v150 - v126, 3)) ^ (v150 >> 1) ^ (19032 * (v150 ^ HIWORD(v781))) ^ v149;
          v152 = (WORD1(v781) * (v151 - v126) - (v151 >> 13)) ^ v150;
          v153 = __ROR4__(v152, 11) ^ (v126 * __ROR4__(-1313519016 - v152, 9)) ^ v151;
          v154 = (v153 - HIWORD(v781) + 1313519016) ^ v152;
          v155 = (19032 * (v154 ^ WORD1(v781)) - __ROR4__(v154, 7)) ^ v153;
          v156 = (WORD1(v781) * __ROL4__(v155 ^ HIWORD(v781), 4) - __ROR4__(v155, 16)) ^ v154;
          v157 = (__ROR4__(v156, 4) + v126 * __ROR4__(-1313519016 - v156, 10)) ^ v155;
          v158 = __ROR4__(v157, 9) ^ (HIWORD(v781) * __ROR4__(v157 + 1313519016, 4)) ^ v156;
          v159 = (19032 * __ROL4__(HIDWORD(v781) ^ v158, 8) - __ROL4__(v158, 2)) ^ v157;
          v160 = (WORD1(v781) * __ROR4__(HIDWORD(v781) - v159, 11) - __ROR4__(v159, 12)) ^ v158;
          v161 = (v160 >> 8) ^ (v126 * (v160 ^ WORD1(v781))) ^ v159;
          *(v125 - 4) = v129 ^ v161;
          v162 = __ROR4__(v129 ^ v161, 8);
          v129 = v134;
          v163 = v128 ^ HIDWORD(v781) ^ v161 ^ 0xB1B54A58 ^ v160;
          v128 = v135;
          *v125 = v163;
          *(v125 - 5) = v162;
          v125 += 8;
          v164 = __ROR4__(v163, 8);
          *(v125 - 9) = v164;
          v165 = __ROR4__(v162, 8);
          *(v125 - 14) = v165;
          v166 = __ROR4__(v164, 8);
          *(v125 - 10) = v166;
          v167 = __ROR4__(v165, 8);
          v168 = __ROR4__(v166, 8);
          *(v125 - 15) = v167;
          *(v125 - 11) = v168;
          v110 = __ROR4__(v168, 8);
          v112 = __ROR4__(v167, 8);
          --v127;
        }
        while ( v127 );
        v107 = v726;
        v0 = 0;
        v95 = v733;
        v96 = 0LL;
        v124 = (unsigned __int64)lpMem;
        v97 = 0LL;
      }
      *(_QWORD *)((char *)v731 + v124) = v107;
      v775 = 8LL;
      v776 = 160LL;
      v169 = GetProcessHeap();
      lpMem = HeapAlloc(v169, 8u, 0x30uLL);
      v170 = lpMem;
      if ( lpMem )
      {
        *(_DWORD *)lpMem = Size;
        v172 = GetProcessHeap();
        v173 = HeapAlloc(v172, 8u, (unsigned int)Size);
        if ( !v173 )
          goto LABEL_179;
        v170[1] = v173;
        memcpy_0(v173, v731, (unsigned int)Size);
        *((_DWORD *)v170 + 4) = 160;
        v174 = GetProcessHeap();
        v175 = HeapAlloc(v174, 8u, 0xA0uLL);
        if ( !v175 )
          goto LABEL_179;
        v170[3] = v175;
        *v175 = xmmword_180755A20[0];
        v175[1] = xmmword_180755A20[1];
        v175[2] = xmmword_180755A20[2];
        v175[3] = xmmword_180755A20[3];
        v175[4] = xmmword_180755A20[4];
        v175[5] = xmmword_180755A20[5];
        v175[6] = xmmword_180755A20[6];
        v175[7] = xmmword_180755A20[7];
        v175[8] = xmmword_180755A20[8];
        v175[9] = xmmword_180755A20[9];
        *((_DWORD *)v170 + 8) = 8;
        v176 = GetProcessHeap();
        v177 = HeapAlloc(v176, 8u, 8uLL);
        if ( v177 )
        {
          v170[5] = v177;
          *v177 = qword_180755A18;
          v178 = v170;
          v171 = 0;
          v96 = v178;
          v780 = 0LL;
        }
        else
        {
LABEL_179:
          v171 = -1073741801;
          v179 = lpMem;
          v780 = 0LL;
          pcchLength = *((_QWORD *)lpMem + 1);
          if ( pcchLength )
          {
            v180 = GetProcessHeap();
            HeapFree(v180, 0, (LPVOID)pcchLength);
            v179 = lpMem;
            *((_QWORD *)lpMem + 1) = 0LL;
          }
          pcchLength = v179[3];
          if ( pcchLength )
          {
            v181 = GetProcessHeap();
            HeapFree(v181, 0, (LPVOID)pcchLength);
            v179 = lpMem;
            *((_QWORD *)lpMem + 3) = 0LL;
          }
          pcchLength = v179[5];
          if ( pcchLength )
          {
            v182 = GetProcessHeap();
            HeapFree(v182, 0, (LPVOID)pcchLength);
            *((_QWORD *)lpMem + 5) = 0LL;
          }
          v183 = GetProcessHeap();
          HeapFree(v183, 0, lpMem);
        }
      }
      else
      {
        v171 = -1073741801;
      }
      v733 = v95;
      v184 = GetProcessHeap();
      HeapFree(v184, 0, v731);
      v185 = v780;
      if ( v780 )
      {
        pcchLength = *((_QWORD *)v780 + 1);
        if ( pcchLength )
        {
          v186 = GetProcessHeap();
          HeapFree(v186, 0, (LPVOID)pcchLength);
          v185 = v780;
          *((_QWORD *)v780 + 1) = 0LL;
        }
        pcchLength = v185[3];
        if ( pcchLength )
        {
          v187 = GetProcessHeap();
          HeapFree(v187, 0, (LPVOID)pcchLength);
          v185 = v780;
          *((_QWORD *)v780 + 3) = 0LL;
        }
        pcchLength = v185[5];
        if ( pcchLength )
        {
          v188 = GetProcessHeap();
          HeapFree(v188, 0, (LPVOID)pcchLength);
          *((_QWORD *)v780 + 5) = 0LL;
        }
        v189 = GetProcessHeap();
        HeapFree(v189, 0, v780);
        v733 = v95;
      }
      v4 = v171 | 0x10000000;
      LODWORD(v723) = v4;
      if ( v4 < 0 )
        goto LABEL_222;
      v190 = *(_DWORD *)v96;
      LODWORD(dwBytes) = 4;
      v192 = RtlUIntAdd(4u, v190, (int *)&dwBytes);
      if ( v192 >= 0 )
      {
        v192 = RtlUIntAdd(dwBytes, v191, (int *)&dwBytes);
        if ( v192 >= 0 )
        {
          v192 = RtlUIntAdd(dwBytes, *((_DWORD *)v96 + 4), (int *)&dwBytes);
          if ( v192 >= 0 )
          {
            v192 = RtlUIntAdd(dwBytes, v193, (int *)&dwBytes);
            if ( v192 >= 0 )
            {
              v192 = RtlUIntAdd(dwBytes, *((_DWORD *)v96 + 8), (int *)&dwBytes);
              if ( v192 >= 0 )
              {
                LODWORD(v724) = dwBytes;
                v194 = dwBytes;
                v195 = GetProcessHeap();
                v196 = HeapAlloc(v195, 8u, v194);
                v197 = v196;
                if ( !v196 )
                  goto LABEL_278;
                v780 = v196;
                *v196 = *(_DWORD *)v96;
                v192 = RtlULongLongAdd((unsigned __int64)v196, 4LL, (__int64 *)&v780);
                if ( v192 < 0 )
                  goto LABEL_209;
                memcpy_0(v780, (const void *)v96[1], *(unsigned int *)v96);
                v192 = RtlULongLongAdd((unsigned __int64)v780, *(unsigned int *)v96, (__int64 *)&v780);
                if ( v192 < 0 )
                  goto LABEL_209;
                v198 = v780;
                *(_DWORD *)v780 = *((_DWORD *)v96 + 4);
                v192 = RtlULongLongAdd((unsigned __int64)v198, 4LL, (__int64 *)&v780);
                if ( v192 < 0
                  || (memcpy_0(v780, (const void *)v96[3], *((unsigned int *)v96 + 4)),
                      v192 = RtlULongLongAdd((unsigned __int64)v780, *((unsigned int *)v96 + 4), (__int64 *)&v780),
                      v192 < 0)
                  || (v199 = v780,
                      *(_DWORD *)v780 = *((_DWORD *)v96 + 8),
                      v192 = RtlULongLongAdd((unsigned __int64)v199, 4LL, (__int64 *)&v780),
                      v192 < 0)
                  || (memcpy_0(v780, (const void *)v96[5], *((unsigned int *)v96 + 8)),
                      v192 = RtlULongLongAdd((unsigned __int64)v780, *((unsigned int *)v96 + 8), (__int64 *)&v780),
                      v192 < 0) )
                {
LABEL_209:
                  v200 = GetProcessHeap();
                  HeapFree(v200, 0, v197);
                  v95 = v733;
                }
                else
                {
                  v729 = v197;
                  v95 = v733;
                  LODWORD(v739) = (_DWORD)v724;
                }
              }
            }
          }
        }
      }
      v4 = v192 | 0x10000000;
      LODWORD(v723) = v4;
      if ( v4 < 0 )
        goto LABEL_222;
      v754 = 8;
      v201 = RtlUIntAdd(8u, v732, (int *)&v754);
      v4 = v204 | v201;
      LODWORD(v723) = v204 | v201;
      if ( (v204 | v201) >= 0 )
      {
        v205 = (v754 + 7) & 0xFFFFFFF8;
        if ( v205 < v754 )
        {
          v4 = -1073741675;
LABEL_273:
          LODWORD(v723) = v4;
          goto LABEL_222;
        }
        v757 = (v754 + 7) & 0xFFFFFFF8;
        LODWORD(v723) = RtlUIntAdd(v205, v202, (int *)&v757);
        v4 = v723;
        if ( (v723 & 0x80000000) != 0LL )
          goto LABEL_222;
        if ( !Src[1] || LODWORD(Src[0]) <= 1 )
        {
          v4 = -1073741811;
          goto LABEL_273;
        }
        lpMem = Src[1];
        LODWORD(v723) = RtlULongLongAdd((unsigned __int64)Src[1], 4LL, (__int64 *)&lpMem);
        v4 = v723;
        if ( (v723 & 0x80000000) == 0LL )
        {
          LODWORD(v723) = RtlULongLongAdd((unsigned __int64)lpMem, v206, (__int64 *)&lpMem);
          v4 = v723;
          if ( (v723 & 0x80000000) == 0LL )
          {
            LODWORD(v735) = *(_DWORD *)lpMem;
            LODWORD(v723) = RtlULongLongAdd((unsigned __int64)lpMem, 4LL, (__int64 *)&lpMem);
            v4 = v723;
            if ( (v723 & 0x80000000) == 0LL )
            {
              if ( LODWORD(Src[0]) > 2 )
              {
                v233 = Src[1];
                lpMem = Src[1];
                v729 = v207;
                v733 = v95;
                while ( 1 )
                {
                  LODWORD(v724) = *v233;
                  LODWORD(v723) = RtlULongLongAdd((unsigned __int64)v233, 4LL, (__int64 *)&lpMem);
                  v4 = v723;
                  if ( (v723 & 0x80000000) != 0LL )
                    break;
                  LODWORD(v723) = RtlULongLongAdd((unsigned __int64)lpMem, (unsigned int)v724, (__int64 *)&lpMem);
                  v4 = v723;
                  if ( (v723 & 0x80000000) != 0LL )
                    break;
                  v233 = lpMem;
                  if ( (unsigned int)(v234 + 1) >= 2 )
                  {
                    LODWORD(v723) = RtlULongLongAdd((unsigned __int64)lpMem, 4LL, (__int64 *)&lpMem);
                    v4 = v723;
                    if ( (v723 & 0x80000000) != 0LL )
                      break;
                    LODWORD(dwBytes) = 4;
                    LODWORD(v723) = RtlUIntAdd(4u, v235, (int *)&dwBytes);
                    v4 = v723;
                    if ( (v723 & 0x80000000) != 0LL )
                      goto LABEL_267;
                    LODWORD(v723) = RtlUIntAdd(dwBytes, v236, (int *)&dwBytes);
                    v4 = v723;
                    if ( (v723 & 0x80000000) != 0LL
                      || (LODWORD(v723) = RtlUIntAdd(dwBytes, (int)v735, (int *)&dwBytes),
                          v4 = v723,
                          (v723 & 0x80000000) != 0LL)
                      || (LODWORD(v723) = RtlUIntAdd(dwBytes, v237, (int *)&dwBytes),
                          v4 = v723,
                          (v723 & 0x80000000) != 0LL)
                      || (LODWORD(v723) = RtlUIntAdd(dwBytes, v238, (int *)&dwBytes),
                          v4 = v723,
                          (v723 & 0x80000000) != 0LL) )
                    {
LABEL_267:
                      if ( v4 < 0 )
                        goto LABEL_274;
                      v239 = v764;
                    }
                    else
                    {
                      v239 = dwBytes;
                    }
                    LODWORD(v732) = v239;
                    if ( v239 > 0x400000 )
                    {
                      v4 = -2147418113;
                      goto LABEL_273;
                    }
                    goto LABEL_275;
                  }
                }
              }
              else
              {
                v4 = -1073741811;
                LODWORD(v723) = -1073741811;
              }
            }
          }
        }
LABEL_222:
        if ( !v95 )
          goto LABEL_224;
        goto LABEL_223;
      }
LABEL_274:
      v239 = 0;
      LODWORD(v732) = 0;
      if ( v4 < 0 )
        goto LABEL_222;
LABEL_275:
      v781 = v95;
      v240 = v239;
      v780 = v96;
      v728 = v203;
      v241 = GetProcessHeap();
      v242 = (unsigned int *)HeapAlloc(v241, 8u, v240);
      if ( v242 )
      {
        v97 = v242;
        v243 = (void *)v728;
        if ( !v728 )
        {
          v4 = -2147024809;
          v729 = 0LL;
LABEL_291:
          v95 = v781;
          LODWORD(v723) = v4;
          goto LABEL_222;
        }
        v772 = (int)v739;
        v773 = v732;
        v771[0] = v728;
        v771[1] = v242;
        v774 = 0;
        if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
          && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
        {
          v245 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v771);
          v246 = v732;
          v4 = v245 | 0x10000000;
          LODWORD(v723) = v245 | 0x10000000;
          if ( v245 >= 0 )
          {
            v246 = v773;
            v247 = v96;
            v248 = v781;
            goto LABEL_294;
          }
        }
        else
        {
          LastError = GetLastError();
          v4 = LastError;
          if ( LastError > 0 )
            v4 = (unsigned __int16)LastError | 0x80070000;
          v246 = v732;
          if ( v4 >= 0 )
            v4 = -2147467259;
          LODWORD(v723) = v4;
        }
        v729 = v243;
        if ( v4 == -805306333 )
        {
          v4 = -2147024774;
          goto LABEL_291;
        }
        v248 = v781;
        v247 = v96;
        v95 = v781;
        if ( v4 < 0 )
          goto LABEL_222;
        v243 = (void *)v728;
LABEL_294:
        if ( v246 >= 4 )
        {
          v250 = *v97;
          v251 = v97 + 1;
          LODWORD(v735) = *v97;
          if ( v97 + 1 < v97 )
            goto LABEL_317;
          if ( v246 - 4 >= (unsigned int)v250 )
          {
            v252 = (unsigned int *)((char *)v251 + v250);
            v728 = v250;
            Size = (SIZE_T)v251 + v250;
            if ( (unsigned int *)((char *)v251 + v250) < v251 || (unsigned int)v250 >= 0xFFFFFFFC )
              goto LABEL_317;
            if ( v246 - ((_DWORD)v250 + 4) >= 4 )
            {
              v253 = *v252;
              v254 = v252 + 1;
              if ( v252 + 1 < v252 )
                goto LABEL_317;
              v255 = v250 + 8;
              if ( (int)v250 + 8 < (unsigned int)(v250 + 4) )
                goto LABEL_317;
              if ( v246 - v255 >= (unsigned int)v253 )
              {
                pcchLength = (size_t)v254 + v253;
                if ( (unsigned int *)((char *)v254 + v253) < v254 )
                  goto LABEL_317;
                v256 = v253 + v255;
                LODWORD(v724) = v253 + v255;
                if ( (unsigned int)v253 + v255 < v255 )
                  goto LABEL_317;
                if ( v246 - v256 >= 4 )
                {
                  v257 = pcchLength;
                  v258 = *(_DWORD *)pcchLength;
                  LODWORD(v739) = *(_DWORD *)pcchLength;
                  pcchLength += 4LL;
                  if ( pcchLength < v257 )
                    goto LABEL_317;
                  v259 = v256 + 4;
                  if ( v259 < (unsigned int)v724 )
                    goto LABEL_317;
                  if ( v246 - v259 >= v258 )
                  {
                    if ( v258 + v259 >= v259 )
                    {
                      if ( v246 == v258 + v259 && (unsigned int)v250 + (_DWORD)v253 + v258 + 12LL == v246 )
                      {
                        v260 = GetProcessHeap();
                        v724 = HeapAlloc(v260, 8u, 0x30uLL);
                        v261 = v724;
                        if ( !v724 )
                        {
                          v96 = v780;
                          v4 = -805306345;
                          v729 = v243;
                          goto LABEL_291;
                        }
                        if ( v97 == (unsigned int *)-4LL )
                        {
                          *(_DWORD *)v724 = 0;
                          v261[1] = 0LL;
                        }
                        else
                        {
                          *(_DWORD *)v724 = (_DWORD)v735;
                          v262 = GetProcessHeap();
                          v263 = HeapAlloc(v262, 8u, v728);
                          if ( !v263 )
                            goto LABEL_327;
                          v261[1] = v263;
                          memcpy_0(v263, v97 + 1, v728);
                        }
                        if ( Size == -4LL )
                        {
                          *((_DWORD *)v261 + 4) = 0;
                          v261[3] = 0LL;
                        }
                        else
                        {
                          *((_DWORD *)v261 + 4) = v253;
                          v264 = GetProcessHeap();
                          v265 = HeapAlloc(v264, 8u, v253);
                          if ( !v265 )
                            goto LABEL_327;
                          v261[3] = v265;
                          memcpy_0(v265, (const void *)(Size + 4), v253);
                        }
                        v266 = (const void *)pcchLength;
                        if ( !pcchLength )
                        {
                          *((_DWORD *)v261 + 8) = 0;
                          v261[5] = 0LL;
                          goto LABEL_335;
                        }
                        v267 = (unsigned int)v739;
                        *((_DWORD *)v261 + 8) = (_DWORD)v739;
                        v728 = v267;
                        v268 = GetProcessHeap();
                        v269 = HeapAlloc(v268, 8u, v728);
                        if ( v269 )
                        {
                          v261[5] = v269;
                          memcpy_0(v269, v266, v728);
LABEL_335:
                          v96 = v780;
                          v729 = v243;
                          v730 = v261;
                          v270 = 0;
                          v733 = v781;
                          v731 = v97;
                          lpMem = v780;
                          v95 = v781;
                          v276 = (unsigned int *)v730;
                          goto LABEL_336;
                        }
LABEL_327:
                        v96 = v780;
                        v270 = -1073741801;
                        v729 = v243;
                        v95 = v781;
                        v733 = v781;
                        v731 = v97;
                        lpMem = v780;
                        v271 = v724;
                        v730 = 0LL;
                        pcchLength = *((_QWORD *)v724 + 1);
                        if ( pcchLength )
                        {
                          v272 = GetProcessHeap();
                          HeapFree(v272, 0, (LPVOID)pcchLength);
                          v271 = v724;
                          *((_QWORD *)v724 + 1) = 0LL;
                        }
                        pcchLength = v271[3];
                        if ( pcchLength )
                        {
                          v273 = GetProcessHeap();
                          HeapFree(v273, 0, (LPVOID)pcchLength);
                          v271 = v724;
                          *((_QWORD *)v724 + 3) = 0LL;
                        }
                        pcchLength = v271[5];
                        if ( pcchLength )
                        {
                          v274 = GetProcessHeap();
                          HeapFree(v274, 0, (LPVOID)pcchLength);
                          *((_QWORD *)v724 + 5) = 0LL;
                        }
                        v275 = GetProcessHeap();
                        HeapFree(v275, 0, v724);
                        v781 = v95;
                        Size = (SIZE_T)v729;
                        LODWORD(v724) = -1073741801;
                        v730 = 0LL;
                        v276 = 0LL;
                        v731 = v97;
                        lpMem = v96;
                        v733 = v95;
LABEL_336:
                        v4 = v270 | 0x10000000;
                        LODWORD(v723) = v4;
                        if ( v4 < 0 )
                          goto LABEL_222;
                        if ( !v276 || (pcchLength = *((_QWORD *)v276 + 1)) == 0 || !*v276 )
                        {
                          v4 = -805306355;
                          goto LABEL_273;
                        }
                        Size = *v276 - 8LL;
                        v277 = Size;
                        v734 = (DirectUI *)DirectUI::HAlloc((DirectUI *)Size);
                        v279 = v734;
                        if ( !v734 )
                          goto LABEL_364;
                        v280 = pcchLength;
                        v281 = v277;
                        v780 = (LPVOID)0x7F1137FAB69605ELL;
                        LOBYTE(v278) = 0;
                        LOBYTE(v726) = 0;
                        v282 = (size_t)v734;
                        v781 = (_DWORD *)pcchLength;
                        v283 = 0;
                        v728 = (size_t)v734;
                        v284 = v281 & 7;
                        if ( v284 )
                        {
                          LODWORD(v723) = 0;
                          LODWORD(v278) = 56;
                          v285 = 0;
                          v286 = (unsigned __int8 *)v781;
                          do
                          {
                            v287 = *v286++;
                            if ( v285 >= 4 )
                            {
                              v288 = (v287 << v278) | v723;
                              LODWORD(v723) = v288;
                            }
                            else
                            {
                              v288 = v723;
                              v283 |= v287 << (v278 - 32);
                            }
                            ++v285;
                            v278 = (unsigned int)(v278 - 8);
                          }
                          while ( (int)v285 < v284 );
                          v279 = v734;
                          LODWORD(v739) = v283;
                          v289 = v283 ^ 0x92F65A5;
                          v781 = v286;
                          v290 = v288 ^ 0x699A899C;
                          v291 = v288 ^ 0x699A899C;
                          v292 = v289;
                          v731 = v97;
                          lpMem = v96;
                          LOBYTE(v278) = 0;
                          v733 = v95;
                          v293 = v734;
                          for ( i = 0; (int)i < v284; ++i )
                          {
                            v728 = (size_t)(v293 + 1);
                            if ( i >= 4 )
                            {
                              v291 = __ROL4__(v291, 8);
                              v295 = v291;
                            }
                            else
                            {
                              v292 = __ROL4__(v292, 8);
                              v295 = v292;
                            }
                            *v293 = v295;
                            v293 = (_BYTE *)v728;
                          }
                          v282 = v728;
                          v0 = 0;
                          if ( (unsigned int)v284 > 4 )
                          {
                            v283 = v290 >> (8 * (8 - v284)) << (8 * (8 - v284));
                            v282 = v728;
LABEL_355:
                            v280 = (size_t)v781;
                            goto LABEL_356;
                          }
                          v283 = 0;
                          if ( (unsigned int)v284 >= 4 )
                            goto LABEL_355;
                          v280 = (size_t)v781;
                          v289 = v289 >> (8 * (4 - v284)) << (8 * (4 - v284));
                          v282 = v728;
                        }
                        else
                        {
                          LODWORD(v739) = 0;
                          LODWORD(v723) = -1;
                          v289 = 0;
                        }
LABEL_356:
                        v728 = Size >> 3;
                        if ( Size >> 3 )
                        {
                          v296 = (_BYTE *)(v282 + 7);
                          v297 = (int)v739;
                          v298 = (unsigned __int8 *)(v280 + 2);
                          v299 = v728;
                          v300 = HIDWORD(v780);
                          LODWORD(v724) = HIDWORD(v780) ^ 0xAB69605E;
                          v301 = HIDWORD(v780) ^ 0xAB69605E;
                          LODWORD(v732) = WORD2(v780);
                          LODWORD(dwBytes) = 24670;
                          LODWORD(v278) = v723;
                          LODWORD(v735) = WORD1(v780);
                          do
                          {
                            v302 = *(v298 - 1) | (*(v298 - 2) << 8);
                            v303 = v298[2] << 8;
                            v304 = *v298;
                            v298 += 8;
                            v305 = *(v298 - 7) | ((v304 | (v302 << 8)) << 8);
                            v306 = v305 ^ v289;
                            v307 = *(v298 - 3) | ((*(v298 - 4) | ((*(v298 - 5) | v303) << 8)) << 8);
                            v308 = v300 ^ v306 ^ v307 ^ v283 ^ 0xAB69605E;
                            v309 = (__ROL4__(v308, 10) + v732 * __ROL4__(v308 + 1419157410, 5)) ^ v306;
                            v310 = (WORD1(v780) * __ROR4__(v300 + v309, 9) - __ROL4__(v309, 2)) ^ v308;
                            v311 = (dwBytes * (v310 - v732) - (v310 >> 13)) ^ v309;
                            v312 = (HIWORD(v780) * __ROL4__(WORD1(v780) ^ v311, 6) - __ROL4__(v311, 2)) ^ v310;
                            v313 = (v300 - (v312 ^ 0xAB69605E)) ^ v311;
                            v314 = ((_DWORD)v735 * (v732 ^ v313)) ^ __ROR4__(v313, 6) ^ v312;
                            v315 = (__ROL4__(v314, 2) + dwBytes * __ROR4__(v300 + v314, 15)) ^ v313;
                            v316 = (HIWORD(v780) * __ROR4__(v315 + 1419157410, 14) - __ROL4__(v315, 8)) ^ v314;
                            v317 = __ROR4__(v316, 10) ^ (v732 * __ROR4__(v316 ^ 0xAB69605E, 12)) ^ v315;
                            v318 = (v317 >> 10) ^ (WORD1(v780) * (HIWORD(v780) ^ v317)) ^ v316;
                            v319 = (HIWORD(v780) * (dwBytes + __ROR4__(~v318, 5))) ^ v317;
                            v320 = (v319 - HIWORD(v780)) ^ 0xAB69605E ^ v318;
                            v321 = ((v320 >> 2) + v732 * __ROL4__(HIWORD(v780) ^ v320, 2)) ^ v319;
                            v322 = (__ROL4__(v321, 7) + WORD1(v780) * __ROR4__(v321 - v300, 6)) ^ v320;
                            v323 = (dwBytes * (v732 ^ v322) + __ROR4__(v322, 9)) ^ v321;
                            v324 = (__ROL4__(v323, 7) + HIWORD(v780) * __ROL4__(WORD1(v780) ^ v323, 5)) ^ v322;
                            v325 = v324 ^ v301 ^ v323;
                            v326 = (v732 * (__ROR4__(v325, 3) - WORD1(v780))) ^ v324;
                            v327 = (dwBytes * __ROR4__(v326 - v300, 1) - __ROR4__(v326, 6)) ^ v325;
                            v328 = (__ROL4__(v327, 14) + HIWORD(v780) * __ROL4__(v327 - 1419157410, 3)) ^ v326;
                            v329 = (v732 * __ROL4__(v328 - 1419157410, 15) - __ROR4__(v328, 14)) ^ v327;
                            v330 = (v329 >> 3) ^ (WORD1(v780) * (dwBytes ^ v329)) ^ v328;
                            v331 = v330 ^ v300;
                            v332 = v330;
                            v333 = v278 ^ v330;
                            v278 = v307;
                            v334 = v297 ^ __ROL4__(v332, 2) ^ (dwBytes * __ROL4__(v331, 4));
                            v297 = v305;
                            v335 = v334 ^ v329;
                            *(v296 - 4) = v335;
                            *v296 = v333;
                            v296 += 8;
                            v336 = __ROR4__(v335, 8);
                            *(v296 - 13) = v336;
                            v337 = __ROR4__(v333, 8);
                            *(v296 - 9) = v337;
                            v338 = __ROR4__(v336, 8);
                            *(v296 - 14) = v338;
                            v339 = __ROR4__(v337, 8);
                            *(v296 - 10) = v339;
                            v340 = __ROR4__(v338, 8);
                            v341 = __ROR4__(v339, 8);
                            *(v296 - 15) = v340;
                            *(v296 - 11) = v341;
                            v283 = __ROR4__(v341, 8);
                            v289 = __ROR4__(v340, 8);
                            --v299;
                          }
                          while ( v299 );
                          LOBYTE(v278) = v726;
                          v96 = lpMem;
                          v0 = 0;
                          v97 = (unsigned int *)v731;
                          v95 = v733;
                          v279 = v734;
                        }
                        for ( j = 0LL; j < Size; ++j )
                          LOBYTE(v278) = *((_BYTE *)v279 + j) ^ v278;
                        v781 = v729;
                        v780 = v95;
                        if ( (unsigned __int8)v278 != *(_QWORD *)(Size + pcchLength) )
                        {
                          DirectUI::HFree(v279, (void *)v278);
LABEL_364:
                          v4 = -805306367;
                          v734 = 0LL;
                          LODWORD(v723) = -805306367;
                          goto LABEL_222;
                        }
                        LODWORD(v732) = 0;
                        v731 = v279;
                        if ( (unsigned int)Size < 4 )
                        {
                          v343 = -1073741762;
                          v734 = v279;
                          goto LABEL_272;
                        }
                        LODWORD(v739) = *(_DWORD *)v279;
                        v343 = RtlULongLongAdd((unsigned __int64)v279, 4LL, (__int64 *)&v731);
                        v734 = v344;
                        v729 = v781;
                        v730 = v345;
                        if ( v343 < 0 )
                          goto LABEL_272;
                        v343 = RtlUIntAdd(0, 4, (int *)&v732);
                        v729 = v781;
                        v734 = v347;
                        v730 = v346;
                        if ( v343 < 0 )
                          goto LABEL_272;
                        if ( (unsigned int)(Size - v732) < 4 )
                        {
                          v343 = -1073741762;
                          v734 = v347;
                          v730 = v346;
                          v729 = v781;
                          goto LABEL_272;
                        }
                        LODWORD(dwBytes) = *(_DWORD *)v731;
                        v343 = RtlULongLongAdd((unsigned __int64)v731, 4LL, (__int64 *)&v731);
                        v734 = v348;
                        v729 = v781;
                        v730 = v349;
                        if ( v343 < 0 )
                          goto LABEL_272;
                        v343 = RtlUIntAdd(v732, 4, (int *)&v732);
                        v729 = v781;
                        v734 = v351;
                        v730 = v350;
                        if ( v343 < 0 )
                          goto LABEL_272;
                        if ( (int)Size - (int)v732 < (unsigned int)dwBytes )
                        {
                          v343 = -1073741762;
                          v734 = v351;
                          v730 = v350;
                          v729 = v781;
                          goto LABEL_272;
                        }
                        v343 = RtlUIntAdd(v732, dwBytes, (int *)&v732);
                        v95 = v780;
                        v729 = v781;
                        v734 = v353;
                        v730 = v352;
                        if ( v343 < 0 )
                          goto LABEL_272;
                        if ( (char *)v353 + (unsigned int)Size < (char *)v731 + (unsigned int)dwBytes
                          || (unsigned __int64)v353 + (unsigned int)Size - (_QWORD)v731 - (unsigned int)dwBytes >= 8 )
                        {
                          v95 = v780;
                          v343 = -1073741762;
                          v734 = v353;
                          v730 = v352;
                          v729 = v781;
                          goto LABEL_272;
                        }
                        v95 = v780;
                        v354 = 0LL;
                        v732 = 0LL;
                        v343 = 0;
                        v733 = v780;
                        LODWORD(v735) = 0;
                        v734 = v353;
                        v730 = v352;
                        v729 = v781;
                        if ( v731 )
                        {
                          v728 = (size_t)v731;
                          v343 = RtlULongLongAdd((unsigned __int64)v731, (unsigned int)dwBytes, (__int64 *)&Size);
                          v734 = v356;
                          v729 = v781;
                          v730 = v355;
                          v733 = v95;
                          if ( v343 < 0 )
                          {
LABEL_271:
                            v95 = v733;
LABEL_272:
                            v4 = v343 | 0x10000000;
                            goto LABEL_273;
                          }
                          v357 = v728;
                          v734 = v356;
                          v730 = v355;
                          v729 = v781;
                          v733 = v95;
                          if ( v728 < Size )
                          {
                            v734 = v356;
                            v730 = v355;
                            v358 = v781;
                            v729 = v781;
                            v733 = v95;
                            while ( 1 )
                            {
                              v728 = (size_t)v734;
                              v742 = v358;
                              v343 = RtlULongLongAdd(v357, 4LL, (__int64 *)&pcchLength);
                              if ( v343 < 0 )
                                break;
                              if ( pcchLength > Size )
                                goto LABEL_393;
                              v343 = RtlUIntAdd(4u, *v359, (int *)&v724);
                              if ( v343 < 0 )
                                goto LABEL_272;
                              v343 = RtlULongLongAdd(v360, (unsigned int)v724, (__int64 *)&v723);
                              v730 = v361;
                              v734 = (DirectUI *)v728;
                              v729 = v358;
                              v733 = v95;
                              if ( v343 < 0 )
                                goto LABEL_271;
                              v357 = v723;
                              v362 = Size;
                              v730 = v361;
                              v729 = v358;
                              if ( v723 > Size )
                              {
                                v343 = -1073741811;
                                v734 = (DirectUI *)v728;
                                goto LABEL_272;
                              }
                              LODWORD(v735) = (_DWORD)v735 + 1;
                              v734 = (DirectUI *)v728;
                              v733 = v95;
                              if ( v723 >= Size )
                              {
                                v734 = (DirectUI *)v728;
                                v729 = v742;
                                v730 = v361;
                                v733 = v95;
                                goto LABEL_395;
                              }
                            }
LABEL_404:
                            if ( v343 >= 0 )
                            {
                              v95 = v733;
                              if ( (_DWORD)v739 != LODWORD(v751[0]) )
                                v343 = -1073741762;
                              goto LABEL_272;
                            }
                            goto LABEL_271;
                          }
                          v362 = Size;
LABEL_395:
                          if ( v357 != v362 )
                          {
LABEL_393:
                            v343 = -1073741811;
                            goto LABEL_272;
                          }
                          v354 = 0LL;
                        }
                        v363 = dwBytes;
                        if ( (_DWORD)dwBytes )
                        {
                          v364 = GetProcessHeap();
                          v732 = (SIZE_T)HeapAlloc(v364, 8u, (unsigned int)dwBytes);
                          v354 = (void *)v732;
                          if ( !v732 )
                          {
                            v343 = -1073741801;
                            goto LABEL_272;
                          }
                          v363 = dwBytes;
                          v343 = 0;
                        }
                        if ( v731 )
                        {
                          memcpy_0((void *)v732, v731, v363);
                          v354 = (void *)v732;
                        }
                        LODWORD(v751[0]) = (_DWORD)v735;
                        v751[1] = v354;
                        goto LABEL_404;
                      }
                      goto LABEL_316;
                    }
LABEL_317:
                    v4 = -805306219;
                    goto LABEL_318;
                  }
                }
              }
            }
          }
        }
LABEL_316:
        v4 = -805306306;
LABEL_318:
        v729 = v243;
        v96 = v247;
        v95 = v248;
        LODWORD(v723) = v4;
        goto LABEL_222;
      }
LABEL_278:
      v95 = v733;
      v4 = -805306345;
      LODWORD(v723) = -805306345;
      goto LABEL_222;
    }
  }
  v4 = -805306367;
  LODWORD(v723) = -805306367;
LABEL_223:
  v208 = GetProcessHeap();
  HeapFree(v208, 0, v95);
LABEL_224:
  if ( v96 )
  {
    v209 = (void *)v96[1];
    if ( v209 )
    {
      v210 = GetProcessHeap();
      HeapFree(v210, 0, v209);
      v96[1] = 0LL;
    }
    v211 = (void *)v96[3];
    if ( v211 )
    {
      v212 = GetProcessHeap();
      HeapFree(v212, 0, v211);
      v96[3] = 0LL;
    }
    v213 = (void *)v96[5];
    if ( v213 )
    {
      v214 = GetProcessHeap();
      HeapFree(v214, 0, v213);
      v96[5] = 0LL;
    }
    v215 = GetProcessHeap();
    HeapFree(v215, 0, v96);
  }
  v216 = v729;
  if ( v729 )
  {
    v217 = GetProcessHeap();
    HeapFree(v217, 0, v216);
  }
  if ( v97 )
  {
    v218 = GetProcessHeap();
    HeapFree(v218, 0, v97);
  }
  v219 = v730;
  if ( v730 )
  {
    v220 = (void *)*((_QWORD *)v730 + 1);
    if ( v220 )
    {
      v221 = GetProcessHeap();
      HeapFree(v221, 0, v220);
      v219[1] = 0LL;
    }
    v222 = (void *)v219[3];
    if ( v222 )
    {
      v223 = GetProcessHeap();
      HeapFree(v223, 0, v222);
      v219[3] = 0LL;
    }
    v224 = (void *)v219[5];
    if ( v224 )
    {
      v225 = GetProcessHeap();
      HeapFree(v225, 0, v224);
      v219[5] = 0LL;
    }
    v226 = GetProcessHeap();
    HeapFree(v226, 0, v219);
  }
  v227 = v734;
  if ( v734 )
  {
    v228 = GetProcessHeap();
    HeapFree(v228, 0, v227);
  }
  if ( v4 < 0 )
    goto LABEL_461;
  if ( !LODWORD(v751[0]) )
    goto LABEL_409;
  if ( !v751[1] )
    goto LABEL_412;
  v229 = v751[1];
  pcchLength = (size_t)v751[1];
  LODWORD(v723) = RtlULongLongAdd((unsigned __int64)v751[1], 4LL, (__int64 *)&pcchLength);
  v4 = v723;
  if ( (v723 & 0x80000000) == 0LL )
  {
    v231 = (int *)pcchLength;
    if ( !*v229 )
      v231 = 0LL;
    if ( *v229 != (_DWORD)v230 )
    {
LABEL_410:
      v4 = -1073741789;
      goto LABEL_411;
    }
    v4 = *v231;
    LODWORD(v723) = v4;
    if ( v4 == -805306333 )
    {
      v232 = -2147024774;
    }
    else
    {
      v232 = v4;
      if ( v4 != -2147024774 && v4 < 0 )
        goto LABEL_461;
    }
    if ( LODWORD(v751[0]) == 6 )
    {
      if ( v751[1] )
      {
        lpMem = v751[1];
        LODWORD(v723) = RtlULongLongAdd((unsigned __int64)v751[1], v230, (__int64 *)&lpMem);
        v4 = v723;
        if ( (v723 & 0x80000000) != 0LL )
          goto LABEL_461;
        LODWORD(v723) = RtlULongLongAdd((unsigned __int64)lpMem, v365, (__int64 *)&lpMem);
        v4 = v723;
        if ( (v723 & 0x80000000) != 0LL )
          goto LABEL_461;
        LODWORD(v723) = RtlULongLongAdd((unsigned __int64)lpMem, v366, (__int64 *)&lpMem);
        v4 = v723;
        if ( (v723 & 0x80000000) != 0LL )
          goto LABEL_461;
        v369 = (LPVOID *)lpMem;
        if ( !v367 )
          v369 = 0LL;
        if ( v367 == 8 )
        {
          v742 = *v369;
          if ( v751[1] )
          {
            v370 = v751[1];
            lpMem = v751[1];
            while ( 1 )
            {
              LODWORD(v723) = RtlULongLongAdd((unsigned __int64)v370, v368, (__int64 *)&lpMem);
              v4 = v723;
              if ( (v723 & 0x80000000) != 0LL )
                goto LABEL_461;
              LODWORD(v723) = RtlULongLongAdd((unsigned __int64)lpMem, v371, (__int64 *)&lpMem);
              v4 = v723;
              if ( (v723 & 0x80000000) != 0LL )
                goto LABEL_461;
              v370 = lpMem;
              if ( (unsigned int)(v372 + 1) >= 2 )
              {
                LODWORD(v723) = RtlULongLongAdd((unsigned __int64)lpMem, v368, (__int64 *)&lpMem);
                v4 = v723;
                if ( (v723 & 0x80000000) != 0LL )
                  goto LABEL_461;
                v375 = lpMem;
                if ( !v373 )
                  v375 = 0LL;
                if ( v373 != (_DWORD)v374 )
                  goto LABEL_410;
                LODWORD(v724) = *v375;
                if ( !v751[1] )
                  goto LABEL_412;
                v376 = v751[1];
                lpMem = v751[1];
                while ( 1 )
                {
                  LODWORD(v723) = RtlULongLongAdd((unsigned __int64)v376, v374, (__int64 *)&lpMem);
                  v4 = v723;
                  if ( (v723 & 0x80000000) != 0LL )
                    goto LABEL_461;
                  LODWORD(v723) = RtlULongLongAdd((unsigned __int64)lpMem, v377, (__int64 *)&lpMem);
                  v4 = v723;
                  if ( (v723 & 0x80000000) != 0LL )
                    goto LABEL_461;
                  v376 = lpMem;
                  if ( (unsigned int)(v378 + 1) >= 3 )
                  {
                    LODWORD(v723) = RtlULongLongAdd((unsigned __int64)lpMem, v374, (__int64 *)&lpMem);
                    v4 = v723;
                    if ( (v723 & 0x80000000) == 0LL )
                    {
                      v379 = (unsigned int *)v751[1];
                      lpMem = v751[1];
                      while ( 1 )
                      {
                        v380 = *v379;
                        LODWORD(v723) = RtlULongLongAdd((unsigned __int64)v379, 4LL, (__int64 *)&lpMem);
                        v4 = v723;
                        if ( (v723 & 0x80000000) != 0LL )
                          break;
                        LODWORD(v723) = RtlULongLongAdd((unsigned __int64)lpMem, v380, (__int64 *)&lpMem);
                        v4 = v723;
                        if ( (v723 & 0x80000000) != 0LL )
                          break;
                        v379 = (unsigned int *)lpMem;
                        if ( (unsigned int)(v381 + 1) >= 4 )
                        {
                          LODWORD(v723) = RtlULongLongAdd((unsigned __int64)lpMem, 4LL, (__int64 *)&lpMem);
                          v4 = v723;
                          if ( (v723 & 0x80000000) != 0LL )
                            goto LABEL_461;
                          v383 = (unsigned int *)lpMem;
                          if ( !v382 )
                            v383 = 0LL;
                          if ( v382 == 4 )
                          {
                            v384 = (unsigned int *)v751[1];
                            v385 = *v383;
                            lpMem = v751[1];
                            while ( 1 )
                            {
                              v386 = *v384;
                              LODWORD(v723) = RtlULongLongAdd((unsigned __int64)v384, 4LL, (__int64 *)&lpMem);
                              v4 = v723;
                              if ( (v723 & 0x80000000) != 0LL )
                                goto LABEL_461;
                              LODWORD(v723) = RtlULongLongAdd((unsigned __int64)lpMem, v386, (__int64 *)&lpMem);
                              v4 = v723;
                              if ( (v723 & 0x80000000) != 0LL )
                                goto LABEL_461;
                              v384 = (unsigned int *)lpMem;
                              if ( (unsigned int)(v387 + 1) >= 5 )
                              {
                                v388 = RtlULongLongAdd((unsigned __int64)lpMem, 4LL, (__int64 *)&lpMem);
                                LODWORD(v723) = v388;
                                v4 = v388;
                                if ( v388 < 0 )
                                {
                                  LODWORD(v723) = v388;
                                  goto LABEL_461;
                                }
                                v392 = (int *)lpMem;
                                if ( !v389 )
                                  v392 = 0LL;
                                if ( v389 == 4 )
                                {
                                  if ( v756 != v742 )
                                    goto LABEL_409;
                                  v393 = *v392;
                                  v758 = (int)v724;
                                  LODWORD(v727) = v393;
                                  if ( v385 > 4 || (unsigned int)v390 > 4 )
                                  {
                                    v4 = -2147024774;
                                    v1 = v393;
                                    LODWORD(v723) = -2147024774;
                                  }
                                  else
                                  {
                                    memcpy_0(v763, v391, v390);
                                    v1 = (int)v727;
                                    if ( v232 )
                                    {
                                      v4 = v232;
                                      LODWORD(v723) = v232;
                                    }
                                  }
                                  goto LABEL_462;
                                }
                                goto LABEL_410;
                              }
                            }
                          }
                          goto LABEL_410;
                        }
                      }
                    }
                    goto LABEL_461;
                  }
                }
              }
            }
          }
          goto LABEL_412;
        }
        goto LABEL_410;
      }
LABEL_412:
      v4 = -1073741811;
      goto LABEL_411;
    }
LABEL_409:
    v4 = -1073425151;
LABEL_411:
    LODWORD(v723) = v4;
  }
LABEL_461:
  v1 = (int)v727;
LABEL_462:
  Src[0] = 0LL;
  v394 = Src[1];
  if ( Src[1] )
  {
    v395 = GetProcessHeap();
    HeapFree(v395, 0, v394);
    Src[1] = 0LL;
  }
  v751[0] = 0LL;
  v396 = v751[1];
  if ( v751[1] )
  {
    v397 = GetProcessHeap();
    HeapFree(v397, 0, v396);
    v751[1] = 0LL;
  }
  v398 = v750;
  if ( v750 )
  {
    v399 = GetProcessHeap();
    HeapFree(v399, 0, v398);
  }
  v400 = (void *)v740;
  if ( v740 )
  {
    v401 = GetProcessHeap();
    HeapFree(v401, 0, v400);
  }
  if ( v4 < 0 )
    goto LABEL_12;
  if ( v1 )
  {
    v745 = 0LL;
    *(_OWORD *)v760 = 0LL;
    v402 = 0LL;
    v403 = 0LL;
    v404 = GetProcessHeap();
    v405 = HeapAlloc(v404, 8u, 0xA0uLL);
    v406 = v405;
    if ( !v405 )
    {
LABEL_490:
      v744 = 0LL;
      v425 = v745;
      if ( v745 )
      {
        v426 = GetProcessHeap();
        HeapFree(v426, 0, v425);
        v745 = 0LL;
      }
      v760[0] = 0LL;
      v427 = v760[1];
      if ( v760[1] )
      {
        v428 = GetProcessHeap();
        HeapFree(v428, 0, v427);
        v760[1] = 0LL;
      }
      if ( v402 )
      {
        v429 = GetProcessHeap();
        HeapFree(v429, 0, v402);
      }
      if ( v403 )
      {
        v430 = GetProcessHeap();
        HeapFree(v430, 0, v403);
      }
      goto LABEL_498;
    }
    v733 = v405;
    *v405 = xmmword_180755AC0[0];
    v405[1] = xmmword_180755AC0[1];
    v405[2] = xmmword_180755AC0[2];
    v405[3] = xmmword_180755AC0[3];
    v405[4] = xmmword_180755AC0[4];
    v405[5] = xmmword_180755AC0[5];
    v405[6] = xmmword_180755AC0[6];
    v405[7] = xmmword_180755AC0[7];
    v405[8] = xmmword_180755AC0[8];
    v405[9] = xmmword_180755AC0[9];
    v407 = GetProcessHeap();
    v408 = HeapAlloc(v407, 8u, 8uLL);
    v409 = v408;
    if ( !v408 )
      goto LABEL_489;
    v403 = v408;
    *v408 = qword_180755A10;
    v781 = v408;
    v742 = (LPVOID)__rdtsc();
    LODWORD(v732) = 0;
    if ( (int)RtlUIntAdd(4u, 4, (int *)&v724) < 0
      || (int)RtlUIntAdd(0, (int)v724, (int *)&v732) < 0
      || (int)RtlUIntAdd(v410, 160, (int *)&v724) < 0
      || (v411 = RtlUIntAdd(v732, (int)v724, (int *)&v732), (v413 | v411) < 0)
      || (int)RtlUIntAdd(v412, v412 + 4, (int *)&v724) < 0
      || (v414 = RtlUIntAdd(v732, (int)v724, (int *)&v732), (v416 | v414) < 0)
      || (int)RtlUIntAdd(v415, v415 + 4, (int *)&v724) < 0
      || (v417 = RtlUIntAdd(v732, (int)v724, (int *)&v732), (v418 | v417) < 0) )
    {
LABEL_489:
      v402 = v406;
      goto LABEL_490;
    }
    HIDWORD(v744) = v732;
    v419 = v732;
    v420 = GetProcessHeap();
    v421 = HeapAlloc(v420, 8u, v419);
    if ( !v421 )
      goto LABEL_488;
    v745 = v421;
    LODWORD(v744) = 0;
    if ( (int)RtlULongLongAdd((unsigned __int64)v421, 4LL, (__int64 *)&v753) < 0
      || v422 + 2 > (_DWORD *)((char *)v422 + HIDWORD(v744)) )
    {
      goto LABEL_488;
    }
    v423 = v753;
    *v422 = 4;
    *v423 = 4;
    v424 = v744 + 1;
    LODWORD(v744) = v744 + 1;
    if ( v745 )
    {
      v431 = (int *)v745;
      v741 = v745;
      if ( v424 )
      {
        while ( (int)RtlUIntAdd(4u, *v431, (int *)&v724) >= 0
             && (int)RtlULongLongAdd(v432, (unsigned int)v724, (__int64 *)&v741) >= 0 )
        {
          v431 = (int *)v741;
          if ( v433 + 1 >= v434 )
            goto LABEL_503;
        }
        goto LABEL_488;
      }
LABEL_503:
      if ( (int)RtlULongLongAdd((unsigned __int64)v431, 4LL, (__int64 *)&v753) < 0
        || v435 + 41 > (_DWORD *)((char *)v745 + HIDWORD(v744)) )
      {
        goto LABEL_488;
      }
      v436 = v753;
      *v435 = 160;
      *v436 = *v406;
      v436[1] = v406[1];
      v436[2] = v406[2];
      v436[3] = v406[3];
      v436[4] = v406[4];
      v436[5] = v406[5];
      v436[6] = v406[6];
      v436[7] = v406[7];
      v436[8] = v406[8];
      v436[9] = v406[9];
    }
    else if ( (int)RtlUIntAdd(4u, 160, (int *)&v724) < 0
           || (int)RtlUIntAdd(HIDWORD(v744), (int)v724, (int *)&v744 + 1) < 0 )
    {
      goto LABEL_488;
    }
    v437 = v744 + 1;
    LODWORD(v744) = v744 + 1;
    if ( v745 )
    {
      v438 = (int *)v745;
      v741 = v745;
      if ( v437 )
      {
        while ( (int)RtlUIntAdd(4u, *v438, (int *)&v724) >= 0
             && (int)RtlULongLongAdd(v439, (unsigned int)v724, (__int64 *)&v741) >= 0 )
        {
          v438 = (int *)v741;
          if ( v441 + 1 >= v440 )
            goto LABEL_514;
        }
        goto LABEL_488;
      }
LABEL_514:
      if ( (int)RtlULongLongAdd((unsigned __int64)v438, 4LL, (__int64 *)&v753) < 0
        || v442 + 3 > (_DWORD *)((char *)v745 + HIDWORD(v744)) )
      {
        goto LABEL_488;
      }
      v443 = v753;
      *v442 = 8;
      *v443 = *v409;
    }
    else if ( (int)RtlUIntAdd(4u, 8, (int *)&v724) < 0
           || (int)RtlUIntAdd(HIDWORD(v744), (int)v724, (int *)&v744 + 1) < 0 )
    {
      goto LABEL_488;
    }
    v444 = v744 + 1;
    LODWORD(v744) = v744 + 1;
    if ( v745 )
    {
      v445 = (int *)v745;
      v741 = v745;
      if ( v444 )
      {
        while ( (int)RtlUIntAdd(4u, *v445, (int *)&v724) >= 0
             && (int)RtlULongLongAdd(v446, (unsigned int)v724, (__int64 *)&v741) >= 0 )
        {
          v445 = (int *)v741;
          if ( v448 + 1 >= v447 )
            goto LABEL_525;
        }
        goto LABEL_488;
      }
LABEL_525:
      if ( (int)RtlULongLongAdd((unsigned __int64)v445, 4LL, (__int64 *)&v753) < 0
        || v449 + 3 > (_DWORD *)((char *)v745 + HIDWORD(v744)) )
      {
        goto LABEL_488;
      }
      v450 = v753;
      v451 = v742;
      *v449 = 8;
      *v450 = v451;
    }
    else if ( (int)RtlUIntAdd(4u, 8, (int *)&v724) < 0
           || (int)RtlUIntAdd(HIDWORD(v744), (int)v724, (int *)&v744 + 1) < 0 )
    {
      goto LABEL_488;
    }
    LODWORD(v744) = v744 + 1;
    if ( (int)RtlUIntAdd(4u, 4, (int *)&v724) >= 0
      && (int)RtlUIntAdd(v452, 8, (int *)&v735) >= 0
      && (int)RtlUIntAdd(v453, (int)v735, (int *)&v724) >= 0 )
    {
      LODWORD(v729) = (_DWORD)v724;
      v454 = 0LL;
      v730 = 0LL;
      v455 = 0LL;
      LODWORD(v739) = 0;
      v731 = 0LL;
      LODWORD(v727) = 0;
      v734 = 0LL;
      v780 = 0LL;
      v742 = (LPVOID)__rdtsc();
      v748 = 8;
      v456 = RtlUIntAdd(8u, SHIDWORD(v744), (int *)&v748);
      if ( v456 >= 0 )
      {
        v458 = (v748 + 7) & 0xFFFFFFF8;
        if ( v458 < v748 )
          goto LABEL_630;
        v748 = (v748 + 7) & 0xFFFFFFF8;
        v459 = v458;
        v460 = GetProcessHeap();
        v461 = HeapAlloc(v460, 8u, v459);
        v740 = (SIZE_T)v461;
        if ( !v461 )
          goto LABEL_630;
        v728 = (size_t)v461;
        *v461 = v744;
        v456 = RtlULongLongAdd((unsigned __int64)v461, 4LL, (__int64 *)&v728);
        if ( v456 < 0
          || (v463 = v728,
              *(_DWORD *)v728 = HIDWORD(v744),
              v456 = RtlULongLongAdd(v463, v462, (__int64 *)&v728),
              v456 < 0) )
        {
          v465 = GetProcessHeap();
          HeapFree(v465, 0, (LPVOID)v740);
          v457 = 0;
        }
        else
        {
          *(_QWORD *)(v748 + v464 - 8) = v742;
          memcpy_0((void *)v728, v745, HIDWORD(v744));
          v457 = v748;
          v730 = (LPVOID)v740;
          LODWORD(v739) = v748;
        }
      }
      v466 = v456 | 0x10000000;
      if ( v466 < 0 )
      {
LABEL_601:
        v547 = v730;
        goto LABEL_602;
      }
      v467 = (unsigned __int8 *)v730;
      lpMem = 0LL;
      if ( v730 )
      {
        v752 = v457;
        if ( !v457 || (v740 = v457 + 8LL, (v741 = DirectUI::HAlloc((DirectUI *)v740)) == 0LL) )
        {
          v547 = v730;
          v466 = -805306367;
          goto LABEL_603;
        }
        v468 = 0;
        LOBYTE(v726) = 0;
        v469 = 0LL;
        if ( (_DWORD)v739 )
        {
          do
            v468 ^= v467[v469++];
          while ( v469 < (unsigned int)v739 );
          LOBYTE(v726) = v468;
        }
        v470 = -1;
        dwBytes = 0xC81ECB17B1B54A58uLL;
        LODWORD(v735) = 0;
        v471 = (size_t)v741;
        v728 = (size_t)v741;
        v472 = v467;
        LODWORD(v732) = 0;
        v473 = 0;
        v474 = (unsigned __int8)v739 & 7;
        if ( ((unsigned __int8)v739 & 7) != 0 )
        {
          v475 = 0;
          v476 = 0;
          LODWORD(v724) = 0;
          v477 = 56;
          do
          {
            v478 = *v472++;
            if ( (unsigned int)v475 >= 4 )
              v476 |= v478 << v477;
            else
              v473 |= v478 << (v477 - 32);
            v477 -= 8;
            v475 = (_DWORD)v724 + 1;
            LODWORD(v735) = v476;
            LODWORD(v732) = v473;
            LODWORD(v724) = v475;
          }
          while ( v475 < (int)v474 );
          v473 ^= 0xB17A307A;
          v730 = v467;
          v479 = (_BYTE *)v728;
          v480 = v476 ^ 0x42F6B18D;
          v481 = v480;
          v482 = v473;
          v483 = 0;
          do
          {
            v742 = v479 + 1;
            if ( v483 >= 4 )
            {
              v481 = __ROL4__(v481, 8);
              v484 = v481;
            }
            else
            {
              v482 = __ROL4__(v482, 8);
              v484 = v482;
            }
            *v479 = v484;
            ++v483;
            v479 = v742;
          }
          while ( (int)v483 < (int)v474 );
          v471 = (size_t)v742;
          v728 = (size_t)v742;
          v455 = 0LL;
          if ( v474 <= 4 )
          {
            v470 = 0;
            if ( v474 < 4 )
            {
              v473 = v473 >> (8 * (4 - v474)) << (8 * (4 - v474));
              v471 = v728;
            }
          }
          else
          {
            v470 = v480 >> (8 * (8 - v474)) << (8 * (8 - v474));
            v471 = (size_t)v742;
          }
        }
        v485 = (unsigned int)v739;
        if ( (unsigned __int64)(unsigned int)v739 >> 3 )
        {
          v486 = v472 + 2;
          v487 = WORD2(dwBytes);
          v488 = (unsigned __int64)(unsigned int)v739 >> 3;
          v489 = (int)v735;
          v490 = v732;
          LODWORD(v724) = WORD1(dwBytes);
          LODWORD(v739) = HIWORD(dwBytes);
          v491 = (_BYTE *)(v471 + 7);
          do
          {
            v492 = *(v486 - 1) | (*(v486 - 2) << 8);
            v493 = v486[2] << 8;
            v494 = *v486;
            v486 += 8;
            v495 = *(v486 - 7) | ((v494 | (v492 << 8)) << 8);
            v496 = *(v486 - 3) | ((*(v486 - 4) | ((*(v486 - 5) | v493) << 8)) << 8);
            v497 = v496 ^ v470;
            v498 = v473 ^ v495 ^ (v497 - 19032);
            v499 = (__ROR4__(v498 ^ HIDWORD(dwBytes), 7) + WORD1(dwBytes) * __ROR4__(v498, 15)) ^ v497;
            v500 = (v487 * __ROR4__(v499 - 1313519016, 9) - __ROR4__(v499, 10)) ^ v498 ^ HIDWORD(dwBytes);
            v501 = (__ROL4__(v500, 5) + HIWORD(dwBytes) * __ROL4__(v487 ^ v500, 4)) ^ v499;
            v502 = (HIDWORD(dwBytes) - (v501 ^ 0xB1B54A58)) ^ v500;
            v503 = (WORD1(dwBytes) * (v502 - 19032) - (v502 >> 6)) ^ v501;
            v504 = (19032 * (v487 ^ __ROR4__(v503, 15))) ^ v502;
            v505 = (v487 * (HIWORD(dwBytes) + __ROR4__(~v504, 3))) ^ v503;
            v506 = (v505 - 19032 - HIDWORD(dwBytes)) ^ v504;
            v507 = ((_DWORD)v724 * ((unsigned int)v739 ^ v506)) ^ __ROR4__(v506, 10) ^ v505;
            v508 = __ROR4__(v507, 3) ^ (v487 * __ROL4__(v507 ^ 0x4A58, 6)) ^ v506;
            v509 = (19032 * (__ROR4__(v508, 15) - HIWORD(dwBytes))) ^ v507;
            v510 = (v509 >> 15) ^ (19032 * __ROL4__(v509 - v487, 3)) ^ (v509 >> 1) ^ (19032 * (HIWORD(dwBytes) ^ v509)) ^ v508;
            v511 = (WORD1(dwBytes) * (v510 - v487) - (v510 >> 13)) ^ v509;
            v512 = __ROR4__(v511, 11) ^ (v487 * __ROR4__(-1313519016 - v511, 9)) ^ v510;
            v513 = (v512 + 1313519016 - HIWORD(dwBytes)) ^ v511;
            v514 = (19032 * ((unsigned int)v724 ^ v513) - __ROR4__(v513, 7)) ^ v512;
            v515 = (WORD1(dwBytes) * __ROL4__(HIWORD(dwBytes) ^ v514, 4) - __ROR4__(v514, 16)) ^ v513;
            v516 = (__ROR4__(v515, 4) + v487 * __ROR4__(-1313519016 - v515, 10)) ^ v514;
            v517 = __ROR4__(v516, 9) ^ (HIWORD(dwBytes) * __ROR4__(v516 + 1313519016, 4)) ^ v515;
            v518 = (19032 * __ROL4__(v517 ^ HIDWORD(dwBytes), 8) - __ROL4__(v517, 2)) ^ v516;
            v519 = (WORD1(dwBytes) * __ROR4__(HIDWORD(dwBytes) - v518, 11) - __ROR4__(v518, 12)) ^ v517;
            v520 = (v519 >> 8) ^ (v487 * (v519 ^ WORD1(dwBytes))) ^ v518;
            v521 = v520 ^ v519 ^ 0xB1B54A58;
            v522 = v490 ^ v520;
            v523 = HIDWORD(dwBytes) ^ v521;
            v490 = v495;
            *(v491 - 4) = v522;
            v524 = v489 ^ v523;
            *v491 = v524;
            v489 = v496;
            v525 = __ROR4__(v522, 8);
            *(v491 - 5) = v525;
            v491 += 8;
            v526 = __ROR4__(v524, 8);
            *(v491 - 9) = v526;
            v527 = __ROR4__(v525, 8);
            *(v491 - 14) = v527;
            v528 = __ROR4__(v526, 8);
            *(v491 - 10) = v528;
            v529 = __ROR4__(v527, 8);
            v530 = __ROR4__(v528, 8);
            *(v491 - 15) = v529;
            *(v491 - 11) = v530;
            v470 = __ROR4__(v530, 8);
            v473 = __ROR4__(v529, 8);
            --v488;
          }
          while ( v488 );
          v468 = v726;
          v0 = 0;
          v4 = v723;
          v454 = 0LL;
          v485 = v752;
          v455 = 0LL;
        }
        *(_QWORD *)((char *)v741 + v485) = v468;
        v531 = v740;
        v778 = 8LL;
        v777 = 160LL;
        v532 = GetProcessHeap();
        v533 = (unsigned int *)HeapAlloc(v532, 8u, 0x30uLL);
        v534 = v533;
        if ( v533 )
        {
          *v533 = v531;
          v536 = GetProcessHeap();
          v537 = HeapAlloc(v536, 8u, v531);
          if ( !v537 )
            goto LABEL_570;
          *((_QWORD *)v534 + 1) = v537;
          memcpy_0(v537, v741, v531);
          v534[4] = 160;
          v538 = GetProcessHeap();
          v539 = HeapAlloc(v538, 8u, 0xA0uLL);
          if ( !v539 )
            goto LABEL_570;
          *((_QWORD *)v534 + 3) = v539;
          *v539 = xmmword_180755A20[0];
          v539[1] = xmmword_180755A20[1];
          v539[2] = xmmword_180755A20[2];
          v539[3] = xmmword_180755A20[3];
          v539[4] = xmmword_180755A20[4];
          v539[5] = xmmword_180755A20[5];
          v539[6] = xmmword_180755A20[6];
          v539[7] = xmmword_180755A20[7];
          v539[8] = xmmword_180755A20[8];
          v539[9] = xmmword_180755A20[9];
          v534[8] = 8;
          v540 = GetProcessHeap();
          v541 = HeapAlloc(v540, 8u, 8uLL);
          if ( v541 )
          {
            *((_QWORD *)v534 + 5) = v541;
            v535 = 0;
            *v541 = qword_180755A18;
            v454 = v534;
            lpMem = 0LL;
          }
          else
          {
LABEL_570:
            v535 = -1073741801;
            v542 = (void *)*((_QWORD *)v534 + 1);
            lpMem = 0LL;
            v742 = v542;
            if ( v542 )
            {
              v543 = GetProcessHeap();
              HeapFree(v543, 0, v742);
              *((_QWORD *)v534 + 1) = 0LL;
            }
            v742 = (LPVOID)*((_QWORD *)v534 + 3);
            if ( v742 )
            {
              v544 = GetProcessHeap();
              HeapFree(v544, 0, v742);
              *((_QWORD *)v534 + 3) = 0LL;
            }
            v742 = (LPVOID)*((_QWORD *)v534 + 5);
            if ( v742 )
            {
              v545 = GetProcessHeap();
              HeapFree(v545, 0, v742);
              *((_QWORD *)v534 + 5) = 0LL;
            }
            v546 = GetProcessHeap();
            HeapFree(v546, 0, v534);
          }
        }
        else
        {
          v535 = -1073741801;
        }
        v547 = v730;
        v548 = GetProcessHeap();
        HeapFree(v548, 0, v741);
        v549 = lpMem;
        if ( lpMem )
        {
          v742 = (LPVOID)*((_QWORD *)lpMem + 1);
          if ( v742 )
          {
            v550 = GetProcessHeap();
            HeapFree(v550, 0, v742);
            v549 = lpMem;
            *((_QWORD *)lpMem + 1) = 0LL;
          }
          v742 = (LPVOID)*((_QWORD *)v549 + 3);
          if ( v742 )
          {
            v551 = GetProcessHeap();
            HeapFree(v551, 0, v742);
            v549 = lpMem;
            *((_QWORD *)lpMem + 3) = 0LL;
          }
          v742 = (LPVOID)*((_QWORD *)v549 + 5);
          if ( v742 )
          {
            v552 = GetProcessHeap();
            HeapFree(v552, 0, v742);
            *((_QWORD *)lpMem + 5) = 0LL;
          }
          v553 = GetProcessHeap();
          HeapFree(v553, 0, lpMem);
          v730 = v547;
        }
        v466 = v535 | 0x10000000;
        if ( v466 < 0 )
          goto LABEL_601;
        v554 = *v454;
        LODWORD(dwBytes) = 4;
        v555 = RtlUIntAdd(4u, v554, (int *)&dwBytes);
        if ( v555 >= 0 )
        {
          v555 = RtlUIntAdd(dwBytes, v556, (int *)&dwBytes);
          if ( v555 >= 0 )
          {
            v555 = RtlUIntAdd(dwBytes, v454[4], (int *)&dwBytes);
            if ( v555 >= 0 )
            {
              v555 = RtlUIntAdd(dwBytes, v557, (int *)&dwBytes);
              if ( v555 >= 0 )
              {
                v555 = RtlUIntAdd(dwBytes, v454[8], (int *)&dwBytes);
                if ( v555 >= 0 )
                {
                  LODWORD(v724) = dwBytes;
                  v558 = dwBytes;
                  v559 = GetProcessHeap();
                  v560 = HeapAlloc(v559, 8u, v558);
                  v561 = v560;
                  if ( !v560 )
                  {
LABEL_600:
                    v466 = -805306345;
                    goto LABEL_601;
                  }
                  v735 = v560;
                  *v560 = *v454;
                  v555 = RtlULongLongAdd((unsigned __int64)v560, 4LL, (__int64 *)&v735);
                  if ( v555 < 0 )
                    goto LABEL_631;
                  memcpy_0(v735, *((const void **)v454 + 1), *v454);
                  v555 = RtlULongLongAdd((unsigned __int64)v735, *v454, (__int64 *)&v735);
                  if ( v555 < 0 )
                    goto LABEL_631;
                  v562 = v735;
                  *(_DWORD *)v735 = v454[4];
                  v555 = RtlULongLongAdd((unsigned __int64)v562, 4LL, (__int64 *)&v735);
                  if ( v555 < 0
                    || (memcpy_0(v735, *((const void **)v454 + 3), v454[4]),
                        v555 = RtlULongLongAdd((unsigned __int64)v735, v454[4], (__int64 *)&v735),
                        v555 < 0)
                    || (v563 = v735,
                        *(_DWORD *)v735 = v454[8],
                        v555 = RtlULongLongAdd((unsigned __int64)v563, 4LL, (__int64 *)&v735),
                        v555 < 0)
                    || (memcpy_0(v735, *((const void **)v454 + 5), v454[8]),
                        v555 = RtlULongLongAdd((unsigned __int64)v735, v454[8], (__int64 *)&v735),
                        v555 < 0) )
                  {
LABEL_631:
                    v585 = GetProcessHeap();
                    HeapFree(v585, 0, v561);
                    v547 = v730;
                  }
                  else
                  {
                    v731 = v561;
                    v547 = v730;
                    LODWORD(v727) = (_DWORD)v724;
                  }
                }
              }
            }
          }
        }
        v466 = v555 | 0x10000000;
        if ( v466 < 0 )
          goto LABEL_601;
        v755 = 8;
        v586 = RtlUIntAdd(8u, (int)v729, (int *)&v755);
        v466 = v589 | v586;
        if ( (v589 | v586) >= 0 )
        {
          v590 = (v755 + 7) & 0xFFFFFFF8;
          if ( v590 < v755 )
          {
            v466 = -1073741675;
            goto LABEL_601;
          }
          v759 = (v755 + 7) & 0xFFFFFFF8;
          v466 = RtlUIntAdd(v590, v587, (int *)&v759);
          if ( v466 < 0 )
            goto LABEL_601;
          if ( !v745 || (unsigned int)v744 <= 1 )
          {
            v466 = -1073741811;
            goto LABEL_601;
          }
          Size = (SIZE_T)v745;
          v466 = RtlULongLongAdd((unsigned __int64)v745, 4LL, (__int64 *)&Size);
          if ( v466 >= 0 )
          {
            v466 = RtlULongLongAdd(Size, v591, (__int64 *)&Size);
            if ( v466 >= 0 )
            {
              LODWORD(v724) = *(_DWORD *)Size;
              v466 = RtlULongLongAdd(Size, 4LL, (__int64 *)&Size);
              if ( v466 >= 0 )
              {
                if ( (unsigned int)v744 > 2 )
                {
                  v593 = v745;
                  lpMem = v745;
                  v731 = v592;
                  v730 = v547;
                  while ( 1 )
                  {
                    LODWORD(v729) = *v593;
                    v466 = RtlULongLongAdd((unsigned __int64)v593, 4LL, (__int64 *)&lpMem);
                    if ( v466 < 0 )
                      break;
                    v466 = RtlULongLongAdd((unsigned __int64)lpMem, (unsigned int)v729, (__int64 *)&lpMem);
                    if ( v466 < 0 )
                      break;
                    v593 = lpMem;
                    if ( (unsigned int)(v594 + 1) >= 2 )
                    {
                      v466 = RtlULongLongAdd((unsigned __int64)lpMem, 4LL, (__int64 *)&lpMem);
                      if ( v466 < 0 )
                        break;
                      LODWORD(dwBytes) = 4;
                      v466 = RtlUIntAdd(4u, v595, (int *)&dwBytes);
                      if ( v466 < 0 )
                        goto LABEL_660;
                      v466 = RtlUIntAdd(dwBytes, v596, (int *)&dwBytes);
                      if ( v466 < 0 )
                        goto LABEL_660;
                      v466 = RtlUIntAdd(dwBytes, (int)v724, (int *)&dwBytes);
                      if ( v466 < 0 )
                        goto LABEL_660;
                      v466 = RtlUIntAdd(dwBytes, v597, (int *)&dwBytes);
                      if ( v466 < 0 )
                        goto LABEL_660;
                      v466 = RtlUIntAdd(dwBytes, v598, (int *)&dwBytes);
                      if ( v466 < 0 )
                        goto LABEL_660;
                      v599 = dwBytes;
                      LODWORD(v732) = dwBytes;
                      if ( (unsigned int)dwBytes > 0x400000 )
                      {
                        v466 = -2147418113;
                        break;
                      }
                      goto LABEL_661;
                    }
                  }
                }
                else
                {
                  v466 = -1073741811;
                }
              }
            }
          }
LABEL_602:
          if ( !v547 )
          {
LABEL_604:
            if ( v454 )
            {
              v565 = (void *)*((_QWORD *)v454 + 1);
              if ( v565 )
              {
                v566 = GetProcessHeap();
                HeapFree(v566, 0, v565);
                *((_QWORD *)v454 + 1) = 0LL;
              }
              v567 = (void *)*((_QWORD *)v454 + 3);
              if ( v567 )
              {
                v568 = GetProcessHeap();
                HeapFree(v568, 0, v567);
                *((_QWORD *)v454 + 3) = 0LL;
              }
              v569 = (void *)*((_QWORD *)v454 + 5);
              if ( v569 )
              {
                v570 = GetProcessHeap();
                HeapFree(v570, 0, v569);
                *((_QWORD *)v454 + 5) = 0LL;
              }
              v571 = GetProcessHeap();
              HeapFree(v571, 0, v454);
            }
            v572 = v731;
            if ( v731 )
            {
              v573 = GetProcessHeap();
              HeapFree(v573, 0, v572);
            }
            if ( v455 )
            {
              v574 = GetProcessHeap();
              HeapFree(v574, 0, v455);
            }
            v575 = v734;
            if ( v734 )
            {
              v576 = (void *)*((_QWORD *)v734 + 1);
              if ( v576 )
              {
                v577 = GetProcessHeap();
                HeapFree(v577, 0, v576);
                *((_QWORD *)v575 + 1) = 0LL;
              }
              v578 = (void *)*((_QWORD *)v575 + 3);
              if ( v578 )
              {
                v579 = GetProcessHeap();
                HeapFree(v579, 0, v578);
                *((_QWORD *)v575 + 3) = 0LL;
              }
              v580 = (void *)*((_QWORD *)v575 + 5);
              if ( v580 )
              {
                v581 = GetProcessHeap();
                HeapFree(v581, 0, v580);
                *((_QWORD *)v575 + 5) = 0LL;
              }
              v582 = GetProcessHeap();
              HeapFree(v582, 0, v575);
            }
            v583 = v780;
            if ( v780 )
            {
              v584 = GetProcessHeap();
              HeapFree(v584, 0, v583);
            }
            if ( v466 >= 0 && LODWORD(v760[0]) && v760[1] )
              RtlULongLongAdd((unsigned __int64)v760[1], 4LL, (__int64 *)&v740);
            goto LABEL_630;
          }
LABEL_603:
          v564 = GetProcessHeap();
          HeapFree(v564, 0, v547);
          goto LABEL_604;
        }
LABEL_660:
        v599 = 0;
        LODWORD(v732) = 0;
        if ( v466 < 0 )
          goto LABEL_601;
LABEL_661:
        dwBytes = (SIZE_T)v547;
        v600 = v599;
        v739 = v454;
        v740 = v588;
        v601 = GetProcessHeap();
        v602 = HeapAlloc(v601, 8u, v600);
        if ( v602 )
        {
          v455 = v602;
          v603 = (void *)v740;
          if ( !v740 )
          {
            v466 = -2147024809;
            v731 = 0LL;
LABEL_675:
            v547 = (void *)dwBytes;
            goto LABEL_602;
          }
          v768 = (int)v727;
          v769 = v732;
          v767[0] = v740;
          v767[1] = v602;
          v770 = 0;
          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
            && (v604 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
          {
            v605 = ((__int64 (__fastcall *)(__int64, _QWORD *))v604)(134LL, v767);
            v606 = v732;
            v466 = v605 | 0x10000000;
            if ( v605 >= 0 )
            {
              v606 = v769;
              v607 = v454;
              v608 = dwBytes;
              goto LABEL_678;
            }
          }
          else
          {
            v609 = GetLastError();
            v466 = v609;
            if ( v609 > 0 )
              v466 = (unsigned __int16)v609 | 0x80070000;
            v606 = v732;
            if ( v466 >= 0 )
              v466 = -2147467259;
          }
          v731 = v603;
          if ( v466 == -805306333 )
          {
            v466 = -2147024774;
            goto LABEL_675;
          }
          v608 = dwBytes;
          v607 = v454;
          v547 = (void *)dwBytes;
          if ( v466 < 0 )
            goto LABEL_602;
          v603 = (void *)v740;
LABEL_678:
          if ( v606 >= 4 )
          {
            v610 = (unsigned int)*v455;
            v611 = v455 + 1;
            LODWORD(v724) = *v455;
            if ( v455 + 1 < v455 )
              goto LABEL_701;
            if ( v606 - 4 >= (unsigned int)v610 )
            {
              v612 = (_DWORD *)((char *)v611 + v610);
              v740 = v610;
              v750 = (char *)v611 + v610;
              if ( (_DWORD *)((char *)v611 + v610) < v611 || (unsigned int)v610 >= 0xFFFFFFFC )
                goto LABEL_701;
              if ( v606 - ((_DWORD)v610 + 4) >= 4 )
              {
                v613 = *v612;
                v614 = v612 + 1;
                if ( v612 + 1 < v612 )
                  goto LABEL_701;
                v615 = v610 + 8;
                if ( (int)v610 + 8 < (unsigned int)(v610 + 4) )
                  goto LABEL_701;
                if ( v606 - v615 >= (unsigned int)v613 )
                {
                  v742 = (char *)v614 + v613;
                  if ( (unsigned int *)((char *)v614 + v613) < v614 )
                    goto LABEL_701;
                  v616 = v615 + v613;
                  LODWORD(v729) = v615 + v613;
                  if ( v615 + (unsigned int)v613 < v615 )
                    goto LABEL_701;
                  if ( v606 - v616 >= 4 )
                  {
                    v617 = v742;
                    v618 = *(_DWORD *)v742;
                    LODWORD(v735) = *(_DWORD *)v742;
                    v742 = (char *)v742 + 4;
                    if ( v742 < v617 )
                      goto LABEL_701;
                    v619 = v616 + 4;
                    if ( v619 < (unsigned int)v729 )
                      goto LABEL_701;
                    if ( v606 - v619 >= v618 )
                    {
                      if ( v619 + v618 >= v619 )
                      {
                        if ( v606 == v619 + v618 && (_DWORD)v613 + (_DWORD)v610 + v618 + 12LL == v606 )
                        {
                          v620 = GetProcessHeap();
                          Size = (SIZE_T)HeapAlloc(v620, 8u, 0x30uLL);
                          v621 = Size;
                          if ( !Size )
                          {
                            v454 = v739;
                            v466 = -805306345;
                            v731 = v603;
                            goto LABEL_675;
                          }
                          if ( v455 == (_DWORD *)-4LL )
                          {
                            *(_DWORD *)Size = 0;
                            *(_QWORD *)(v621 + 8) = 0LL;
                          }
                          else
                          {
                            *(_DWORD *)Size = (_DWORD)v724;
                            v622 = GetProcessHeap();
                            v623 = HeapAlloc(v622, 8u, v740);
                            if ( !v623 )
                              goto LABEL_711;
                            *(_QWORD *)(v621 + 8) = v623;
                            memcpy_0(v623, v455 + 1, v740);
                          }
                          if ( v750 == (LPVOID)-4LL )
                          {
                            *(_DWORD *)(v621 + 16) = 0;
                            *(_QWORD *)(v621 + 24) = 0LL;
                          }
                          else
                          {
                            *(_DWORD *)(v621 + 16) = v613;
                            v624 = GetProcessHeap();
                            v625 = HeapAlloc(v624, 8u, v613);
                            if ( !v625 )
                              goto LABEL_711;
                            *(_QWORD *)(v621 + 24) = v625;
                            memcpy_0(v625, (char *)v750 + 4, v613);
                          }
                          v626 = v742;
                          if ( !v742 )
                          {
                            *(_DWORD *)(v621 + 32) = 0;
                            *(_QWORD *)(v621 + 40) = 0LL;
                            goto LABEL_719;
                          }
                          v627 = (unsigned int)v735;
                          *(_DWORD *)(v621 + 32) = (_DWORD)v735;
                          v740 = v627;
                          v628 = GetProcessHeap();
                          v629 = HeapAlloc(v628, 8u, v740);
                          if ( v629 )
                          {
                            *(_QWORD *)(v621 + 40) = v629;
                            memcpy_0(v629, v626, v740);
LABEL_719:
                            v454 = v739;
                            v734 = (DirectUI *)v621;
                            v630 = 0;
                            lpMem = v739;
                            v730 = (LPVOID)dwBytes;
                            v727 = v455;
                            v731 = v603;
                            v547 = (void *)dwBytes;
                            v636 = v734;
                            goto LABEL_720;
                          }
LABEL_711:
                          v454 = v739;
                          v630 = -1073741801;
                          v731 = v603;
                          v547 = (void *)dwBytes;
                          v730 = (LPVOID)dwBytes;
                          v727 = v455;
                          lpMem = v739;
                          v631 = Size;
                          v734 = 0LL;
                          v742 = *(LPVOID *)(Size + 8);
                          if ( v742 )
                          {
                            v632 = GetProcessHeap();
                            HeapFree(v632, 0, v742);
                            v631 = Size;
                            *(_QWORD *)(Size + 8) = 0LL;
                          }
                          v742 = *(LPVOID *)(v631 + 24);
                          if ( v742 )
                          {
                            v633 = GetProcessHeap();
                            HeapFree(v633, 0, v742);
                            v631 = Size;
                            *(_QWORD *)(Size + 24) = 0LL;
                          }
                          v742 = *(LPVOID *)(v631 + 40);
                          if ( v742 )
                          {
                            v634 = GetProcessHeap();
                            HeapFree(v634, 0, v742);
                            *(_QWORD *)(Size + 40) = 0LL;
                          }
                          v635 = GetProcessHeap();
                          HeapFree(v635, 0, (LPVOID)Size);
                          v740 = (SIZE_T)v731;
                          v756 = v547;
                          LODWORD(v729) = -1073741801;
                          v734 = 0LL;
                          v636 = 0LL;
                          v727 = v455;
                          lpMem = v454;
                          v730 = v547;
LABEL_720:
                          v466 = v630 | 0x10000000;
                          if ( v466 < 0 )
                            goto LABEL_602;
                          if ( !v636 || (v750 = (LPVOID)*((_QWORD *)v636 + 1)) == 0LL || !*(_DWORD *)v636 )
                          {
                            v466 = -805306355;
                            goto LABEL_602;
                          }
                          v728 = *(unsigned int *)v636 - 8LL;
                          v637 = v728;
                          v638 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v728);
                          v740 = (SIZE_T)v638;
                          v639 = v638;
                          if ( !v638 )
                            goto LABEL_748;
                          v640 = (SIZE_T)v750;
                          v641 = v637;
                          v780 = (LPVOID)0x7F1137FAB69605ELL;
                          v642 = 0;
                          LOBYTE(v726) = 0;
                          v643 = (char *)v638;
                          Size = (SIZE_T)v750;
                          v644 = 0;
                          v645 = 0;
                          v646 = v641 & 7;
                          if ( v646 )
                          {
                            LODWORD(v724) = 0;
                            v647 = 0;
                            v648 = 56;
                            v649 = (unsigned __int8 *)Size;
                            do
                            {
                              v650 = *v649++;
                              if ( (unsigned int)v645 >= 4 )
                                v647 |= v650 << v648;
                              else
                                v644 |= v650 << (v648 - 32);
                              v648 -= 8;
                              v645 = (_DWORD)v724 + 1;
                              LODWORD(v724) = v645;
                            }
                            while ( v645 < v646 );
                            LODWORD(v739) = v644;
                            v651 = v647 ^ 0x699A899C;
                            LODWORD(v749) = v647;
                            v639 = (DirectUI *)v740;
                            v644 ^= 0x92F65A5u;
                            v0 = 0;
                            Size = (SIZE_T)v649;
                            v652 = v644;
                            v653 = 0;
                            v654 = v651;
                            v727 = v455;
                            lpMem = v454;
                            v730 = v547;
                            v655 = (_BYTE *)v740;
                            do
                            {
                              v742 = v655 + 1;
                              if ( v653 >= 4 )
                              {
                                v654 = __ROL4__(v654, 8);
                                v656 = v654;
                              }
                              else
                              {
                                v652 = __ROL4__(v652, 8);
                                v656 = v652;
                              }
                              ++v653;
                              *v655 = v656;
                              v655 = v742;
                            }
                            while ( (int)v653 < v646 );
                            v642 = v726;
                            v547 = v730;
                            if ( (unsigned int)v646 > 4 )
                            {
                              LODWORD(dwBytes) = v651 >> (8 * (8 - v646)) << (8 * (8 - v646));
                              v645 = dwBytes;
LABEL_739:
                              v640 = Size;
                              v643 = (char *)v742;
                              goto LABEL_740;
                            }
                            v645 = 0;
                            LODWORD(dwBytes) = 0;
                            if ( (unsigned int)v646 >= 4 )
                              goto LABEL_739;
                            v640 = Size;
                            v643 = (char *)v742;
                            v644 = v644 >> (8 * (4 - v646)) << (8 * (4 - v646));
                            v645 = dwBytes;
                          }
                          else
                          {
                            LODWORD(v739) = 0;
                          }
LABEL_740:
                          v742 = (LPVOID)(v728 >> 3);
                          if ( v728 >> 3 )
                          {
                            v657 = v643 + 7;
                            v658 = (char *)v742;
                            v659 = (unsigned __int8 *)(v640 + 2);
                            v660 = HIDWORD(v780);
                            LODWORD(v724) = WORD2(v780);
                            v661 = WORD2(v780);
                            LODWORD(v729) = HIDWORD(v780) ^ 0xAB69605E;
                            v662 = (int)v739;
                            v663 = HIDWORD(v780) ^ 0xAB69605E;
                            LODWORD(v735) = WORD1(v780);
                            LODWORD(v732) = 24670;
                            do
                            {
                              v664 = *(v659 - 1) | (*(v659 - 2) << 8);
                              v665 = v659[2] << 8;
                              v666 = *v659;
                              v659 += 8;
                              v667 = *(v659 - 7) | ((v666 | (v664 << 8)) << 8);
                              v668 = v667 ^ v644;
                              v669 = *(v659 - 3) | ((*(v659 - 4) | ((*(v659 - 5) | v665) << 8)) << 8);
                              v670 = v663 ^ v668 ^ v669 ^ v645;
                              v671 = (__ROL4__(v670, 10) + v661 * __ROL4__(v670 + 1419157410, 5)) ^ v668;
                              v672 = (WORD1(v780) * __ROR4__(v660 + v671, 9) - __ROL4__(v671, 2)) ^ v670;
                              v673 = (v732 * (v672 - v661) - (v672 >> 13)) ^ v671;
                              v674 = (HIWORD(v780) * __ROL4__(v673 ^ WORD1(v780), 6) - __ROL4__(v673, 2)) ^ v672;
                              v675 = (v660 - (v674 ^ 0xAB69605E)) ^ v673;
                              v676 = ((_DWORD)v735 * (v675 ^ v661)) ^ __ROR4__(v675, 6) ^ v674;
                              v677 = (__ROL4__(v676, 2) + v732 * __ROR4__(v660 + v676, 15)) ^ v675;
                              v678 = (HIWORD(v780) * __ROR4__(v677 + 1419157410, 14) - __ROL4__(v677, 8)) ^ v676;
                              v679 = __ROR4__(v678, 10) ^ (v661 * __ROR4__(v678 ^ 0xAB69605E, 12)) ^ v677;
                              v680 = (v679 >> 10) ^ (WORD1(v780) * (v679 ^ HIWORD(v780))) ^ v678;
                              v681 = (HIWORD(v780) * (v732 + __ROR4__(~v680, 5))) ^ v679;
                              v682 = v680 ^ (v681 - HIWORD(v780)) ^ 0xAB69605E;
                              v683 = ((v682 >> 2) + v661 * __ROL4__(HIWORD(v780) ^ v682, 2)) ^ v681;
                              v684 = (__ROL4__(v683, 7) + WORD1(v780) * __ROR4__(v683 - v660, 6)) ^ v682;
                              v685 = (v732 * (v661 ^ v684) + __ROR4__(v684, 9)) ^ v683;
                              LODWORD(dwBytes) = (__ROL4__(v685, 7) + HIWORD(v780) * __ROL4__(WORD1(v780) ^ v685, 5)) ^ v684;
                              v686 = v660 ^ v685 ^ dwBytes ^ 0xAB69605E;
                              v687 = (v661 * (__ROR4__(v686, 3) - WORD1(v780))) ^ dwBytes;
                              v688 = (v732 * __ROR4__(v687 - v660, 1) - __ROR4__(v687, 6)) ^ v686;
                              v689 = (__ROL4__(v688, 14) + HIWORD(v780) * __ROL4__(v688 - 1419157410, 3)) ^ v687;
                              v690 = (v661 * __ROL4__(v689 - 1419157410, 15) - __ROR4__(v689, 14)) ^ v688;
                              LODWORD(dwBytes) = (v690 >> 3) ^ (WORD1(v780) * (v732 ^ v690)) ^ v689;
                              v691 = (unsigned int)v749 ^ dwBytes;
                              LODWORD(v749) = v669;
                              v692 = v662 ^ v690 ^ __ROL4__(dwBytes, 2) ^ (v732 * __ROL4__(v660 ^ dwBytes, 4));
                              v662 = v667;
                              *(v657 - 4) = v692;
                              *v657 = v691;
                              v657 += 8;
                              v693 = __ROR4__(v692, 8);
                              *(v657 - 13) = v693;
                              v694 = __ROR4__(v691, 8);
                              *(v657 - 9) = v694;
                              v695 = __ROR4__(v693, 8);
                              *(v657 - 14) = v695;
                              v696 = __ROR4__(v694, 8);
                              *(v657 - 10) = v696;
                              v697 = __ROR4__(v695, 8);
                              v698 = __ROR4__(v696, 8);
                              *(v657 - 15) = v697;
                              *(v657 - 11) = v698;
                              v645 = __ROR4__(v698, 8);
                              v644 = __ROR4__(v697, 8);
                              --v658;
                            }
                            while ( v658 );
                            v642 = v726;
                            v0 = 0;
                            v4 = v723;
                            v454 = (unsigned int *)lpMem;
                            v455 = v727;
                            v547 = v730;
                            v639 = (DirectUI *)v740;
                          }
                          for ( k = 0LL; k < v728; ++k )
                            v642 ^= *((_BYTE *)v639 + k);
                          v700 = v731;
                          v701 = v734;
                          lpMem = v547;
                          if ( v642 != *(_QWORD *)((char *)v750 + v728) )
                          {
                            DirectUI::HFree(v639, v750);
LABEL_748:
                            v466 = -805306367;
                            v780 = 0LL;
                            goto LABEL_602;
                          }
                          LODWORD(v732) = 0;
                          v749 = v639;
                          if ( (unsigned int)v728 >= 4 )
                          {
                            LODWORD(v724) = *(_DWORD *)v639;
                            v702 = RtlULongLongAdd((unsigned __int64)v639, 4LL, (__int64 *)&v749);
                            v780 = v703;
                            v704 = v702;
                            v734 = v705;
                            v731 = v700;
                            if ( v702 < 0 )
                              goto LABEL_791;
                            v706 = RtlUIntAdd(0, 4, (int *)&v732);
                            v780 = v639;
                            v704 = v706;
                            v734 = v701;
                            v731 = v700;
                            if ( v706 < 0 )
                              goto LABEL_791;
                            if ( (unsigned int)(v728 - v732) >= 4 )
                            {
                              LODWORD(v735) = *(_DWORD *)v749;
                              v707 = RtlULongLongAdd((unsigned __int64)v749, 4LL, (__int64 *)&v749);
                              v780 = v708;
                              v704 = v707;
                              v734 = v709;
                              v731 = v700;
                              if ( v707 < 0 )
                                goto LABEL_791;
                              v710 = RtlUIntAdd(v732, 4, (int *)&v732);
                              v780 = v639;
                              v704 = v710;
                              v734 = v701;
                              v731 = v700;
                              if ( v710 < 0 )
                                goto LABEL_791;
                              if ( (int)v728 - (int)v732 >= (unsigned int)v735 )
                              {
                                v704 = RtlUIntAdd(v732, (int)v735, (int *)&v732);
                                v780 = v639;
                                v547 = lpMem;
                                v734 = v701;
                                v731 = v700;
                                if ( v704 < 0 )
                                  goto LABEL_791;
                                Size = (unsigned int)v735;
                                if ( (char *)v639 + (unsigned int)v728 >= (char *)v749 + (unsigned int)v735
                                  && (unsigned __int64)(unsigned int)v728
                                   + (DirectUI *)((char *)v639 - (unsigned int)v735)
                                   - (DirectUI *)v749 < 8 )
                                {
                                  v750 = 0LL;
                                  v547 = lpMem;
                                  v730 = lpMem;
                                  v704 = 0;
                                  LODWORD(v739) = 0;
                                  v780 = v639;
                                  v734 = v701;
                                  v731 = v700;
                                  if ( !v749 )
                                    goto LABEL_776;
                                  v728 = (size_t)v749;
                                  v711 = RtlULongLongAdd((unsigned __int64)v749, Size, (__int64 *)&v741);
                                  v780 = v713;
                                  v704 = v711;
                                  v734 = v712;
                                  v731 = v700;
                                  v730 = v547;
                                  if ( v711 < 0 )
                                    goto LABEL_784;
                                  v714 = v741;
                                  v780 = v713;
                                  v734 = v712;
                                  v731 = v700;
                                  v730 = v547;
                                  if ( v728 < (unsigned __int64)v741 )
                                  {
                                    v780 = v713;
                                    v715 = v728;
                                    v734 = v712;
                                    v731 = v700;
                                    v730 = v547;
                                    while ( 1 )
                                    {
                                      lpMem = v712;
                                      v704 = RtlULongLongAdd(v715, 4LL, (__int64 *)&v742);
                                      if ( v704 < 0 )
                                        break;
                                      if ( v742 > v741 )
                                        goto LABEL_773;
                                      v704 = RtlUIntAdd(4u, *v716, (int *)&v729);
                                      if ( v704 < 0 )
                                        goto LABEL_791;
                                      v718 = RtlULongLongAdd(v717, (unsigned int)v729, (__int64 *)&pcchLength);
                                      v780 = v719;
                                      v704 = v718;
                                      v734 = v712;
                                      v731 = v700;
                                      v730 = v547;
                                      if ( v718 < 0 )
                                        break;
                                      v715 = pcchLength;
                                      v714 = v741;
                                      v780 = v719;
                                      v734 = v712;
                                      v731 = v700;
                                      if ( pcchLength > (unsigned __int64)v741 )
                                        goto LABEL_773;
                                      LODWORD(v739) = (_DWORD)v739 + 1;
                                      v730 = v547;
                                      if ( pcchLength >= (unsigned __int64)v741 )
                                      {
                                        v780 = v719;
                                        v734 = v712;
                                        v731 = v700;
                                        v730 = v547;
                                        goto LABEL_775;
                                      }
                                    }
LABEL_784:
                                    v547 = v730;
                                    if ( v704 < 0 || (_DWORD)v724 == LODWORD(v760[0]) )
                                      goto LABEL_791;
                                    goto LABEL_790;
                                  }
                                  v715 = v728;
LABEL_775:
                                  if ( (void *)v715 == v714 )
                                  {
LABEL_776:
                                    if ( (_DWORD)v735 )
                                    {
                                      v720 = GetProcessHeap();
                                      v721 = Size;
                                      v750 = HeapAlloc(v720, 8u, Size);
                                      v722 = v750;
                                      if ( !v750 )
                                      {
                                        v704 = -1073741801;
                                        goto LABEL_791;
                                      }
                                      v704 = 0;
                                    }
                                    else
                                    {
                                      v721 = Size;
                                      v722 = 0LL;
                                    }
                                    if ( v749 )
                                      memcpy_0(v722, v749, v721);
                                    v760[1] = v750;
                                    LODWORD(v760[0]) = (_DWORD)v739;
                                    goto LABEL_784;
                                  }
LABEL_773:
                                  v704 = -1073741811;
LABEL_791:
                                  v466 = v704 | 0x10000000;
                                  goto LABEL_602;
                                }
                                v547 = lpMem;
                              }
                            }
                            v731 = v700;
                          }
                          v734 = v701;
                          v780 = v639;
LABEL_790:
                          v704 = -1073741762;
                          goto LABEL_791;
                        }
                        goto LABEL_700;
                      }
LABEL_701:
                      v466 = -805306219;
                      goto LABEL_702;
                    }
                  }
                }
              }
            }
          }
LABEL_700:
          v466 = -805306306;
LABEL_702:
          v731 = v603;
          v454 = v607;
          v547 = (void *)v608;
          goto LABEL_602;
        }
        goto LABEL_600;
      }
LABEL_630:
      v403 = v781;
      v402 = v733;
      goto LABEL_490;
    }
LABEL_488:
    v403 = v409;
    goto LABEL_489;
  }
LABEL_498:
  v5 = v758;
  v761 = (int *)v763;
  v741 = 0LL;
LABEL_13:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v741);
  if ( v4 < 0 )
  {
    switch ( v4 )
    {
      case -805306316:
        v746 = -1073418222;
        goto LABEL_5;
      case -805306139:
      case -1073425151:
        v746 = -1073418201;
        goto LABEL_5;
      case -805306306:
        v746 = -1073418200;
        goto LABEL_5;
    }
    v746 = v4;
    if ( v4 != -2147024774 )
      goto LABEL_5;
    goto LABEL_10;
  }
  if ( v5 != 4 )
  {
LABEL_10:
    v746 = -1073418210;
    goto LABEL_5;
  }
  v782 = *v761;
LABEL_5:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v761);
  if ( v746 >= 0
    && v782
    && (!(unsigned int)IsOS_OS_ANYSERVER()
     || (int)SHRegGetBOOLWithREGSAM(
               HKEY_LOCAL_MACHINE,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Personalization",
               L"AllowPersonalization",
               0,
               (int *)&v729) >= 0
     && (_DWORD)v729) )
  {
    return 1;
  }
  return v0;
}
