/*
 * XREFs of IsPersonalizationFeatureAvailable @ 0x180552878
 * Callers:
 *     ?_OnInitDesktopOptionsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z @ 0x180559444 (-_OnInitDesktopOptionsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z.c)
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

char IsPersonalizationFeatureAvailable()
{
  char v0; // r14
  int v1; // r13d
  HLOCAL v2; // rax
  int v3; // r15d
  int v4; // ebx
  HANDLE ProcessHeap; // rax
  _OWORD *v6; // rax
  _OWORD *v7; // r12
  HANDLE v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // r13
  int v11; // eax
  unsigned int v12; // r11d
  int v13; // eax
  unsigned int v14; // r11d
  int v15; // r9d
  int v16; // eax
  unsigned int v17; // r11d
  int v18; // r9d
  int v19; // eax
  size_t v20; // rdx
  int v21; // r9d
  unsigned int v22; // r11d
  int v23; // eax
  unsigned int v24; // r11d
  int v25; // eax
  unsigned int v26; // r11d
  int v27; // r9d
  int v28; // eax
  int v29; // r9d
  unsigned int v30; // esi
  HANDLE v31; // rax
  void *v32; // rax
  _DWORD *v33; // r9
  int v34; // r11d
  _DWORD *v35; // rax
  __int64 v36; // rsi
  int v37; // r11d
  int v38; // eax
  int v39; // r11d
  int *v40; // r9
  unsigned __int64 v41; // r9
  int v42; // r10d
  unsigned int v43; // r11d
  _DWORD *v44; // r9
  _OWORD *v45; // rax
  int v46; // eax
  int v47; // r11d
  int *v48; // r9
  unsigned __int64 v49; // r9
  int v50; // r10d
  unsigned int v51; // r11d
  _DWORD *v52; // r9
  _QWORD *v53; // rax
  int v54; // eax
  size_t v55; // rdx
  int v56; // r11d
  int *v57; // r9
  unsigned __int64 v58; // r9
  int v59; // r10d
  unsigned int v60; // r11d
  _DWORD *v61; // r9
  _QWORD *v62; // rax
  void *v63; // rcx
  unsigned int v64; // r11d
  int v65; // eax
  int *v66; // r9
  int v67; // esi
  __int64 v68; // rcx
  unsigned __int64 v69; // r9
  _DWORD *v70; // r9
  __int64 v71; // r10
  void *v72; // rcx
  int v73; // eax
  int v74; // r11d
  int *v75; // r9
  unsigned __int64 v76; // r9
  int v77; // r10d
  unsigned int v78; // r11d
  _DWORD *v79; // r9
  _DWORD *v80; // rax
  unsigned int v81; // r11d
  int *v82; // r9
  unsigned __int64 v83; // r9
  int v84; // r10d
  unsigned int v85; // r11d
  unsigned int *v86; // r9
  _DWORD *v87; // rax
  unsigned int v88; // ecx
  unsigned int v89; // r9d
  unsigned int v90; // r11d
  unsigned int v91; // r11d
  unsigned int v92; // r11d
  unsigned int v93; // r11d
  _DWORD *v94; // rsi
  _QWORD *v95; // r12
  unsigned int *v96; // r13
  unsigned int v97; // r9d
  int v98; // r15d
  unsigned int v99; // ecx
  unsigned int v100; // esi
  HANDLE v101; // rax
  unsigned int v102; // r9d
  size_t v103; // rcx
  HANDLE v104; // rax
  unsigned __int64 v105; // r15
  unsigned __int8 v106; // al
  unsigned __int64 v107; // rcx
  size_t v108; // rcx
  int v109; // r11d
  unsigned __int8 *v110; // r8
  unsigned int v111; // r10d
  unsigned int v112; // edx
  int v113; // ecx
  int v114; // r11d
  char v115; // di
  int v116; // r9d
  _BYTE *v117; // r15
  unsigned int v118; // r11d
  unsigned int v119; // r9d
  unsigned int v120; // ecx
  unsigned int v121; // ebx
  char v122; // r13
  unsigned __int64 v123; // r15
  _BYTE *v124; // rsi
  int v125; // r15d
  unsigned __int64 v126; // rdi
  int v127; // r13d
  int v128; // r12d
  unsigned __int8 *v129; // rax
  int v130; // r9d
  int v131; // r8d
  int v132; // ecx
  int v133; // r9d
  int v134; // r8d
  int v135; // r11d
  int v136; // r10d
  int v137; // edx
  int v138; // r10d
  int v139; // r11d
  int v140; // r10d
  int v141; // r11d
  unsigned int v142; // r10d
  int v143; // r11d
  int v144; // r10d
  int v145; // r11d
  int v146; // r10d
  int v147; // r11d
  int v148; // r10d
  unsigned int v149; // r11d
  unsigned int v150; // r10d
  int v151; // r11d
  int v152; // r10d
  int v153; // r11d
  int v154; // r10d
  int v155; // r11d
  int v156; // r10d
  int v157; // r11d
  int v158; // r10d
  unsigned int v159; // r11d
  int v160; // ecx
  int v161; // r10d
  unsigned int v162; // r11d
  int v163; // r11d
  int v164; // r10d
  int v165; // r11d
  int v166; // r10d
  int v167; // r11d
  HANDLE v168; // rax
  _QWORD *v169; // r15
  int v170; // r15d
  HANDLE v171; // rax
  void *v172; // rax
  HANDLE v173; // rax
  _OWORD *v174; // rax
  HANDLE v175; // rax
  _QWORD *v176; // rax
  _QWORD *v177; // rax
  HANDLE v178; // rax
  HANDLE v179; // rax
  HANDLE v180; // rax
  HANDLE v181; // rax
  _QWORD *v182; // rax
  HANDLE v183; // rax
  _QWORD *v184; // rax
  HANDLE v185; // rax
  HANDLE v186; // rax
  HANDLE v187; // rax
  HANDLE v188; // rax
  int v189; // edx
  int v190; // r11d
  int v191; // r15d
  int v192; // r11d
  unsigned int v193; // esi
  HANDLE v194; // rax
  _DWORD *v195; // rax
  void *v196; // rsi
  LPVOID v197; // rcx
  LPVOID v198; // rcx
  HANDLE v199; // rax
  int v200; // eax
  int v201; // ecx
  size_t v202; // r9
  int v203; // r11d
  unsigned int v204; // eax
  unsigned int v205; // r10d
  void *v206; // r9
  HANDLE v207; // rax
  void *v208; // rsi
  HANDLE v209; // rax
  void *v210; // rsi
  HANDLE v211; // rax
  void *v212; // rsi
  HANDLE v213; // rax
  HANDLE v214; // rax
  void *v215; // rsi
  HANDLE v216; // rax
  HANDLE v217; // rax
  _QWORD *v218; // rsi
  void *v219; // r12
  HANDLE v220; // rax
  void *v221; // r12
  HANDLE v222; // rax
  void *v223; // r12
  HANDLE v224; // rax
  HANDLE v225; // rax
  DirectUI *v226; // rsi
  HANDLE v227; // rax
  _DWORD *v228; // rcx
  int v229; // r10d
  int v230; // r11d
  int v231; // r11d
  int v232; // r11d
  int v233; // r10d
  unsigned int v234; // eax
  unsigned int v235; // esi
  HANDLE v236; // rax
  unsigned int *v237; // rax
  void *v238; // rsi
  signed int LastError; // eax
  unsigned int v240; // r9d
  FARPROC ProcAddress; // rax
  int v242; // eax
  _QWORD *v243; // r8
  _DWORD *v244; // rdx
  size_t v245; // r10
  unsigned int *v246; // rcx
  unsigned int *v247; // r15
  SIZE_T v248; // r12
  unsigned int *v249; // rcx
  unsigned int v250; // r15d
  int v251; // r11d
  size_t v252; // rax
  unsigned int v253; // ecx
  unsigned int v254; // r11d
  HANDLE v255; // rax
  _QWORD *v256; // r15
  HANDLE v257; // rax
  void *v258; // rax
  HANDLE v259; // rax
  void *v260; // rax
  const void *v261; // r12
  size_t v262; // rax
  HANDLE v263; // rax
  void *v264; // rax
  int v265; // r15d
  _QWORD *v266; // rax
  HANDLE v267; // rax
  HANDLE v268; // rax
  HANDLE v269; // rax
  HANDLE v270; // rax
  unsigned int *v271; // r10
  char v272; // r15
  unsigned __int64 v273; // rdx
  DirectUI *v274; // r10
  size_t v275; // rax
  char v276; // r9
  size_t v277; // rcx
  unsigned int v278; // r15d
  int v279; // r9d
  unsigned int v280; // r10d
  unsigned __int8 *v281; // rbx
  int v282; // r11d
  int v283; // ecx
  unsigned int v284; // r11d
  unsigned int v285; // r15d
  int v286; // edi
  unsigned int v287; // ecx
  _BYTE *v288; // rax
  unsigned int i; // r8d
  char v290; // r14
  _BYTE *v291; // r13
  int v292; // ebx
  unsigned __int8 *v293; // r12
  size_t v294; // r10
  int v295; // r14d
  unsigned int v296; // esi
  int v297; // r9d
  int v298; // r8d
  int v299; // eax
  int v300; // r9d
  int v301; // r11d
  unsigned int v302; // r8d
  unsigned int v303; // r15d
  int v304; // r11d
  unsigned int v305; // r15d
  int v306; // r11d
  int v307; // r15d
  unsigned int v308; // r11d
  int v309; // r15d
  int v310; // r11d
  int v311; // r15d
  unsigned int v312; // r11d
  int v313; // r15d
  int v314; // r11d
  unsigned int v315; // r15d
  int v316; // r11d
  int v317; // r15d
  int v318; // r11d
  int v319; // r15d
  int v320; // r11d
  int v321; // r15d
  int v322; // r11d
  int v323; // r15d
  unsigned int v324; // r11d
  int v325; // r15d
  int v326; // ecx
  int v327; // eax
  unsigned int v328; // r15d
  int v329; // ecx
  int v330; // r11d
  int v331; // r11d
  int v332; // r15d
  int v333; // r11d
  int v334; // r15d
  int v335; // r11d
  int v336; // r15d
  SIZE_T j; // rax
  int v338; // r15d
  DirectUI *v339; // r10
  void *v340; // r9
  void *v341; // r9
  DirectUI *v342; // r10
  DirectUI *v343; // r10
  void *v344; // r9
  void *v345; // r9
  DirectUI *v346; // r10
  void *v347; // r9
  DirectUI *v348; // r10
  void *v349; // rcx
  void *v350; // r9
  DirectUI *v351; // r10
  size_t v352; // r11
  void *v353; // r9
  int *v354; // r11
  unsigned __int64 v355; // r11
  void *v356; // r10
  SIZE_T v357; // rax
  unsigned int v358; // edx
  HANDLE v359; // rax
  _DWORD *v360; // rsi
  __int64 v361; // r11
  int *v362; // rax
  int v363; // esi
  unsigned int v364; // r9d
  __int64 v365; // r11
  int v366; // r9d
  __int64 v367; // r11
  LPVOID *v368; // rax
  LPVOID v369; // rcx
  unsigned int v370; // r10d
  int v371; // r9d
  int v372; // r9d
  __int64 v373; // r11
  _DWORD *v374; // rax
  LPVOID v375; // rcx
  unsigned int v376; // r10d
  int v377; // r9d
  unsigned int *v378; // rcx
  unsigned int v379; // r12d
  int v380; // r9d
  int v381; // r9d
  unsigned int *v382; // rax
  unsigned int *v383; // rcx
  unsigned int v384; // r13d
  unsigned int v385; // r12d
  int v386; // r9d
  int v387; // eax
  int v388; // r9d
  size_t v389; // r10
  const void *v390; // r11
  int *v391; // rax
  int v392; // ecx
  void *v393; // rsi
  HANDLE v394; // rax
  void *v395; // rsi
  HANDLE v396; // rax
  void *v397; // rsi
  HANDLE v398; // rax
  void *v399; // rsi
  HANDLE v400; // rax
  void *v401; // r13
  void *v402; // rsi
  HANDLE v403; // rax
  _OWORD *v404; // rax
  _OWORD *v405; // r12
  HANDLE v406; // rax
  _QWORD *v407; // rax
  _QWORD *v408; // r13
  unsigned int v409; // r9d
  int v410; // eax
  unsigned int v411; // r9d
  int v412; // r10d
  int v413; // eax
  unsigned int v414; // r9d
  int v415; // r10d
  int v416; // eax
  int v417; // r10d
  unsigned int v418; // esi
  HANDLE v419; // rax
  void *v420; // rax
  _DWORD *v421; // r9
  _DWORD *v422; // rax
  int v423; // r11d
  void *v424; // rbx
  HANDLE v425; // rax
  void *v426; // rbx
  HANDLE v427; // rax
  HANDLE v428; // rax
  HANDLE v429; // rax
  int *v430; // r9
  unsigned __int64 v431; // r9
  int v432; // r10d
  unsigned int v433; // r11d
  _DWORD *v434; // r9
  _OWORD *v435; // rax
  int v436; // r9d
  int *v437; // r10
  unsigned __int64 v438; // r10
  unsigned int v439; // r9d
  int v440; // r11d
  _DWORD *v441; // r10
  _QWORD *v442; // rax
  int v443; // r9d
  int *v444; // r10
  unsigned __int64 v445; // r10
  unsigned int v446; // r9d
  int v447; // r11d
  _DWORD *v448; // r10
  _QWORD *v449; // rax
  LPVOID v450; // rcx
  unsigned int v451; // ecx
  unsigned int v452; // r9d
  unsigned int *v453; // r12
  _DWORD *v454; // r13
  int v455; // esi
  unsigned int v456; // r9d
  unsigned int v457; // ecx
  unsigned int v458; // esi
  HANDLE v459; // rax
  _DWORD *v460; // rax
  unsigned int v461; // r10d
  size_t v462; // rcx
  __int64 v463; // r9
  HANDLE v464; // rax
  int v465; // esi
  unsigned __int8 *v466; // rsi
  unsigned __int8 v467; // al
  unsigned __int64 v468; // rcx
  int v469; // r11d
  size_t v470; // rcx
  unsigned __int8 *v471; // r8
  unsigned int v472; // r10d
  unsigned int v473; // edx
  int v474; // ecx
  int v475; // r11d
  char v476; // di
  int v477; // r9d
  _BYTE *v478; // rsi
  unsigned int v479; // r11d
  unsigned int v480; // r9d
  unsigned int v481; // ecx
  unsigned int v482; // ebx
  char v483; // r13
  __int64 v484; // rsi
  unsigned __int8 *v485; // r15
  int v486; // esi
  unsigned __int64 v487; // rdi
  int v488; // r13d
  int v489; // r12d
  _BYTE *v490; // rax
  int v491; // r9d
  int v492; // r8d
  int v493; // ecx
  int v494; // r9d
  int v495; // r8d
  int v496; // r11d
  int v497; // edx
  int v498; // r11d
  int v499; // r10d
  int v500; // r11d
  unsigned int v501; // r10d
  int v502; // r11d
  int v503; // r10d
  int v504; // r11d
  int v505; // r10d
  unsigned int v506; // r11d
  int v507; // r10d
  unsigned int v508; // r11d
  unsigned int v509; // r10d
  int v510; // r11d
  int v511; // r10d
  int v512; // r11d
  unsigned int v513; // r10d
  int v514; // r11d
  int v515; // r10d
  int v516; // r11d
  int v517; // r10d
  unsigned int v518; // r11d
  int v519; // r10d
  unsigned int v520; // r11d
  int v521; // r10d
  int v522; // r11d
  int v523; // r11d
  int v524; // r10d
  int v525; // r11d
  int v526; // r10d
  int v527; // r11d
  int v528; // r10d
  int v529; // r11d
  unsigned int v530; // esi
  HANDLE v531; // rax
  unsigned int *v532; // rax
  unsigned int *v533; // rbx
  int v534; // esi
  HANDLE v535; // rax
  void *v536; // rax
  HANDLE v537; // rax
  _OWORD *v538; // rax
  HANDLE v539; // rax
  _QWORD *v540; // rax
  void *v541; // rax
  HANDLE v542; // rax
  HANDLE v543; // rax
  HANDLE v544; // rax
  HANDLE v545; // rax
  void *v546; // rbx
  HANDLE v547; // rax
  LPVOID v548; // rax
  HANDLE v549; // rax
  HANDLE v550; // rax
  HANDLE v551; // rax
  HANDLE v552; // rax
  int v553; // edx
  int v554; // esi
  int v555; // r11d
  int v556; // r11d
  unsigned int v557; // ebx
  HANDLE v558; // rax
  _DWORD *v559; // rbx
  HANDLE v560; // rax
  void *v561; // rbx
  HANDLE v562; // rax
  void *v563; // rbx
  HANDLE v564; // rax
  void *v565; // rbx
  HANDLE v566; // rax
  HANDLE v567; // rax
  void *v568; // rbx
  HANDLE v569; // rax
  HANDLE v570; // rax
  DirectUI *v571; // rbx
  void *v572; // rdi
  HANDLE v573; // rax
  void *v574; // rdi
  HANDLE v575; // rax
  void *v576; // rdi
  HANDLE v577; // rax
  HANDLE v578; // rax
  void *v579; // rbx
  HANDLE v580; // rax
  void *v581; // rcx
  void *v582; // rcx
  HANDLE v583; // rax
  int v584; // eax
  int v585; // ecx
  SIZE_T v586; // r9
  int v587; // r11d
  unsigned int v588; // eax
  unsigned int v589; // r10d
  void *v590; // r9
  _DWORD *v591; // rcx
  int v592; // r10d
  int v593; // r11d
  int v594; // r11d
  int v595; // r11d
  int v596; // r10d
  unsigned int v597; // eax
  unsigned int v598; // ebx
  HANDLE v599; // rax
  _DWORD *v600; // rax
  void *v601; // rbx
  signed int v602; // eax
  unsigned int v603; // r9d
  FARPROC v604; // rax
  int v605; // eax
  unsigned int *v606; // r8
  SIZE_T v607; // rdx
  SIZE_T v608; // r10
  _DWORD *v609; // rcx
  unsigned int *v610; // rsi
  SIZE_T v611; // r12
  unsigned int *v612; // rcx
  unsigned int v613; // esi
  int v614; // r11d
  LPVOID v615; // rax
  unsigned int v616; // ecx
  unsigned int v617; // r11d
  HANDLE v618; // rax
  SIZE_T v619; // rsi
  HANDLE v620; // rax
  void *v621; // rax
  HANDLE v622; // rax
  void *v623; // rax
  const void *v624; // r12
  SIZE_T v625; // rax
  HANDLE v626; // rax
  void *v627; // rax
  int v628; // esi
  SIZE_T v629; // rax
  HANDLE v630; // rax
  HANDLE v631; // rax
  HANDLE v632; // rax
  HANDLE v633; // rax
  DirectUI *v634; // r9
  char v635; // si
  DirectUI *v636; // rax
  DirectUI *v637; // r11
  SIZE_T v638; // r8
  char v639; // r10
  unsigned __int8 v640; // dl
  char *v641; // r9
  unsigned int v642; // esi
  int v643; // ecx
  int v644; // r10d
  int v645; // r11d
  char v646; // r14
  unsigned __int8 *v647; // rdi
  int v648; // r9d
  unsigned int v649; // r9d
  unsigned int v650; // ecx
  unsigned int v651; // r8d
  unsigned int v652; // edx
  _BYTE *v653; // rax
  char v654; // bl
  _BYTE *v655; // r13
  char *v656; // r11
  unsigned __int8 *v657; // r12
  int v658; // r14d
  int v659; // r15d
  int v660; // edx
  unsigned int v661; // ebx
  int v662; // r10d
  int v663; // r9d
  int v664; // eax
  int v665; // r10d
  int v666; // esi
  int v667; // r9d
  int v668; // r8d
  int v669; // esi
  unsigned int v670; // r8d
  int v671; // esi
  int v672; // r8d
  unsigned int v673; // esi
  int v674; // r8d
  int v675; // esi
  int v676; // r8d
  unsigned int v677; // esi
  int v678; // r8d
  int v679; // esi
  unsigned int v680; // r8d
  int v681; // esi
  int v682; // r8d
  int v683; // esi
  int v684; // r8d
  int v685; // esi
  int v686; // r8d
  int v687; // esi
  unsigned int v688; // r8d
  int v689; // ecx
  int v690; // esi
  int v691; // esi
  int v692; // ecx
  int v693; // esi
  int v694; // ecx
  int v695; // esi
  int v696; // ecx
  size_t k; // rax
  void *v698; // rdi
  DirectUI *v699; // r9
  int v700; // eax
  void *v701; // r11
  int v702; // esi
  DirectUI *v703; // r9
  int v704; // eax
  int v705; // eax
  void *v706; // r11
  DirectUI *v707; // r9
  int v708; // eax
  int v709; // eax
  DirectUI *v710; // r9
  void *v711; // r11
  void *v712; // rax
  size_t v713; // r11
  int *v714; // r11
  unsigned __int64 v715; // r11
  int v716; // eax
  void *v717; // r10
  HANDLE v718; // rax
  SIZE_T v719; // rdi
  void *v720; // rcx
  SIZE_T v722; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID v723; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID lpMem; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v725; // [rsp+50h] [rbp-B8h]
  _DWORD *v726; // [rsp+58h] [rbp-B0h]
  size_t v727; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID v728; // [rsp+68h] [rbp-A0h] BYREF
  LPVOID v729; // [rsp+70h] [rbp-98h]
  void *v730; // [rsp+78h] [rbp-90h] BYREF
  SIZE_T v731; // [rsp+80h] [rbp-88h] BYREF
  _DWORD *v732; // [rsp+88h] [rbp-80h]
  DirectUI *v733; // [rsp+90h] [rbp-78h]
  void *v734; // [rsp+98h] [rbp-70h] BYREF
  void *Src[2]; // [rsp+A0h] [rbp-68h] BYREF
  size_t pcchLength; // [rsp+B0h] [rbp-58h] BYREF
  SIZE_T Size; // [rsp+B8h] [rbp-50h] BYREF
  unsigned int *v738; // [rsp+C0h] [rbp-48h]
  SIZE_T v739; // [rsp+C8h] [rbp-40h] BYREF
  void *v740; // [rsp+D0h] [rbp-38h] BYREF
  LPVOID v741; // [rsp+D8h] [rbp-30h] BYREF
  void *v742; // [rsp+E0h] [rbp-28h] BYREF
  size_t v743; // [rsp+E8h] [rbp-20h] BYREF
  LPVOID v744; // [rsp+F0h] [rbp-18h]
  int v745; // [rsp+F8h] [rbp-10h]
  unsigned int v746; // [rsp+FCh] [rbp-Ch] BYREF
  unsigned int v747; // [rsp+100h] [rbp-8h] BYREF
  void *v748; // [rsp+108h] [rbp+0h] BYREF
  LPVOID v749; // [rsp+110h] [rbp+8h]
  LPVOID v750[2]; // [rsp+118h] [rbp+10h]
  __int64 v751; // [rsp+128h] [rbp+20h]
  _DWORD *v752; // [rsp+130h] [rbp+28h] BYREF
  unsigned int v753; // [rsp+138h] [rbp+30h] BYREF
  unsigned int v754; // [rsp+13Ch] [rbp+34h] BYREF
  LPVOID v755; // [rsp+140h] [rbp+38h]
  unsigned int v756; // [rsp+148h] [rbp+40h] BYREF
  int v757; // [rsp+14Ch] [rbp+44h]
  unsigned int v758; // [rsp+150h] [rbp+48h] BYREF
  LPVOID v759[2]; // [rsp+158h] [rbp+50h]
  int *v760; // [rsp+168h] [rbp+60h] BYREF
  int v761; // [rsp+170h] [rbp+68h]
  void *v762; // [rsp+178h] [rbp+70h]
  unsigned int v763; // [rsp+180h] [rbp+78h]
  HMODULE phModule; // [rsp+198h] [rbp+90h] BYREF
  HMODULE hModule; // [rsp+1A0h] [rbp+98h] BYREF
  _QWORD v766[2]; // [rsp+1B8h] [rbp+B0h] BYREF
  int v767; // [rsp+1C8h] [rbp+C0h]
  unsigned int v768; // [rsp+1CCh] [rbp+C4h]
  int v769; // [rsp+1D0h] [rbp+C8h]
  _QWORD v770[2]; // [rsp+1D8h] [rbp+D0h] BYREF
  int v771; // [rsp+1E8h] [rbp+E0h]
  unsigned int v772; // [rsp+1ECh] [rbp+E4h]
  int v773; // [rsp+1F0h] [rbp+E8h]
  __int64 v774; // [rsp+208h] [rbp+100h]
  __int64 v775; // [rsp+210h] [rbp+108h]
  __int64 v776; // [rsp+228h] [rbp+120h]
  __int64 v777; // [rsp+230h] [rbp+128h]
  SIZE_T dwBytes; // [rsp+238h] [rbp+130h] BYREF
  LPVOID v779; // [rsp+240h] [rbp+138h] BYREF
  _DWORD *v780; // [rsp+248h] [rbp+140h]
  int v781; // [rsp+250h] [rbp+148h]

  v0 = 0;
  v760 = 0LL;
  v1 = 0;
  v745 = 0;
  v757 = 0;
  v740 = 0LL;
  LODWORD(v726) = 0;
  v2 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v740, v2);
  v762 = v740;
  if ( !v740 )
  {
    v3 = -2147024882;
LABEL_3:
    v4 = (int)v728;
    goto LABEL_4;
  }
  v749 = 0LL;
  v739 = 0LL;
  *(_OWORD *)Src = 0LL;
  *(_OWORD *)v750 = 0LL;
  ProcessHeap = GetProcessHeap();
  v6 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  LODWORD(v748) = -1;
  v7 = v6;
  v3 = -1073741801;
  if ( !v6 )
  {
    LODWORD(v722) = -1073741801;
    goto LABEL_452;
  }
  v749 = v6;
  *v6 = xmmword_180755AC0[0];
  v6[1] = xmmword_180755AC0[1];
  v6[2] = xmmword_180755AC0[2];
  v6[3] = xmmword_180755AC0[3];
  v6[4] = xmmword_180755AC0[4];
  v6[5] = xmmword_180755AC0[5];
  v6[6] = xmmword_180755AC0[6];
  v6[7] = xmmword_180755AC0[7];
  v6[8] = xmmword_180755AC0[8];
  v6[9] = xmmword_180755AC0[9];
  v8 = GetProcessHeap();
  v9 = HeapAlloc(v8, 8u, 8uLL);
  v10 = v9;
  if ( !v9 )
    goto LABEL_10;
  *v9 = qword_180755A10;
  v739 = (SIZE_T)v9;
  v755 = (LPVOID)__rdtsc();
  LODWORD(dwBytes) = 0;
  LODWORD(v722) = RtlUIntAdd(4u, 4, (int *)&v723);
  v3 = v722;
  if ( (v722 & 0x80000000) != 0LL )
    goto LABEL_11;
  v11 = RtlUIntAdd(0, (int)v723, (int *)&dwBytes);
  v3 = v11 | 0x10000000;
  LODWORD(v722) = v11 | 0x10000000;
  if ( v11 < 0 )
    goto LABEL_11;
  LODWORD(v722) = RtlUIntAdd(v12, 160, (int *)&v723);
  v3 = v722;
  if ( (v722 & 0x80000000) != 0LL )
    goto LABEL_11;
  v13 = RtlUIntAdd(dwBytes, (int)v723, (int *)&dwBytes);
  v3 = v15 | v13;
  LODWORD(v722) = v15 | v13;
  if ( (v15 | v13) < 0 )
    goto LABEL_11;
  LODWORD(v722) = RtlUIntAdd(v14, 8, (int *)&v723);
  v3 = v722;
  if ( (v722 & 0x80000000) != 0LL )
    goto LABEL_11;
  v16 = RtlUIntAdd(dwBytes, (int)v723, (int *)&dwBytes);
  v3 = v18 | v16;
  LODWORD(v722) = v18 | v16;
  if ( (v18 | v16) < 0 )
    goto LABEL_11;
  LODWORD(v722) = RtlUIntAdd(v17, 8, (int *)&v723);
  v3 = v722;
  if ( (v722 & 0x80000000) != 0LL )
    goto LABEL_11;
  v19 = RtlUIntAdd(dwBytes, (int)v723, (int *)&dwBytes);
  v3 = v21 | v19;
  LODWORD(v722) = v21 | v19;
  if ( (v21 | v19) < 0 )
    goto LABEL_11;
  if ( StringCchLengthW(L"Personalization-Enabled", v20, &pcchLength) < 0 )
    goto LABEL_21;
  LODWORD(v722) = RtlUIntAdd(v22, 2 * ((int)pcchLength + 1), (int *)&v723);
  v3 = v722;
  if ( (v722 & 0x80000000) != 0LL )
    goto LABEL_11;
  v23 = RtlUIntAdd(dwBytes, (int)v723, (int *)&dwBytes);
  v3 = v23 | 0x10000000;
  LODWORD(v722) = v23 | 0x10000000;
  if ( v23 < 0 )
    goto LABEL_11;
  LODWORD(v722) = RtlUIntAdd(v24, v24, (int *)&v723);
  v3 = v722;
  if ( (v722 & 0x80000000) != 0LL )
    goto LABEL_11;
  v25 = RtlUIntAdd(dwBytes, (int)v723, (int *)&dwBytes);
  v3 = v27 | v25;
  LODWORD(v722) = v27 | v25;
  if ( (v27 | v25) < 0 )
    goto LABEL_11;
  LODWORD(v722) = RtlUIntAdd(v26, v26, (int *)&v723);
  v3 = v722;
  if ( (v722 & 0x80000000) != 0LL )
    goto LABEL_11;
  v28 = RtlUIntAdd(dwBytes, (int)v723, (int *)&dwBytes);
  v3 = v29 | v28;
  LODWORD(v722) = v29 | v28;
  if ( (v29 | v28) < 0 )
    goto LABEL_11;
  HIDWORD(Src[0]) = dwBytes;
  v30 = dwBytes;
  v31 = GetProcessHeap();
  v32 = HeapAlloc(v31, 8u, v30);
  if ( !v32 )
  {
    v3 = -1073741801;
    goto LABEL_10;
  }
  Src[1] = v32;
  LODWORD(Src[0]) = 0;
  LODWORD(v722) = RtlULongLongAdd((unsigned __int64)v32, 4LL, (__int64 *)&v742);
  v3 = v722;
  if ( (v722 & 0x80000000) != 0LL )
    goto LABEL_11;
  if ( v33 + 2 > (_DWORD *)((char *)v33 + HIDWORD(Src[0])) )
  {
LABEL_32:
    v3 = -1073741789;
    goto LABEL_10;
  }
  v35 = v742;
  v36 = 4LL;
  *v33 = v34;
  *v35 = 0;
  v37 = ++LODWORD(Src[0]);
  if ( Src[1] )
  {
    v40 = (int *)Src[1];
    v727 = (size_t)Src[1];
    if ( v37 )
    {
      do
      {
        LODWORD(v722) = RtlUIntAdd(4u, *v40, (int *)&v723);
        v3 = v722;
        if ( (v722 & 0x80000000) != 0LL )
          goto LABEL_11;
        LODWORD(v722) = RtlULongLongAdd(v41, (unsigned int)v723, (__int64 *)&v727);
        v3 = v722;
        if ( (v722 & 0x80000000) != 0LL )
          goto LABEL_11;
        v40 = (int *)v727;
      }
      while ( v42 + 1 < v43 );
    }
    LODWORD(v722) = RtlULongLongAdd((unsigned __int64)v40, 4LL, (__int64 *)&v742);
    v3 = v722;
    if ( (v722 & 0x80000000) == 0LL )
    {
      if ( v44 + 41 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
        goto LABEL_32;
      v45 = v742;
      *v44 = 160;
      *v45 = *v7;
      v45[1] = v7[1];
      v45[2] = v7[2];
      v45[3] = v7[3];
      v45[4] = v7[4];
      v45[5] = v7[5];
      v45[6] = v7[6];
      v45[7] = v7[7];
      v45[8] = v7[8];
      v45[9] = v7[9];
      v39 = (int)Src[0];
      goto LABEL_36;
    }
  }
  else
  {
    LODWORD(v722) = RtlUIntAdd(4u, 160, (int *)&v723);
    v3 = v722;
    if ( (v722 & 0x80000000) != 0LL )
      goto LABEL_11;
    v38 = RtlUIntAdd(HIDWORD(Src[0]), (int)v723, (int *)Src + 1);
    v39 = (int)Src[0];
    v3 = v38;
    LODWORD(v722) = v38;
    if ( v38 >= 0 )
    {
LABEL_36:
      LODWORD(Src[0]) = ++v39;
      goto LABEL_45;
    }
  }
  if ( v3 < 0 )
    goto LABEL_11;
LABEL_45:
  if ( Src[1] )
  {
    v48 = (int *)Src[1];
    v727 = (size_t)Src[1];
    if ( v39 )
    {
      do
      {
        LODWORD(v722) = RtlUIntAdd(4u, *v48, (int *)&v723);
        v3 = v722;
        if ( (v722 & 0x80000000) != 0LL )
          goto LABEL_11;
        LODWORD(v722) = RtlULongLongAdd(v49, (unsigned int)v723, (__int64 *)&v727);
        v3 = v722;
        if ( (v722 & 0x80000000) != 0LL )
          goto LABEL_11;
        v48 = (int *)v727;
      }
      while ( v50 + 1 < v51 );
    }
    LODWORD(v722) = RtlULongLongAdd((unsigned __int64)v48, 4LL, (__int64 *)&v742);
    v3 = v722;
    if ( (v722 & 0x80000000) == 0LL )
    {
      if ( v52 + 3 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
        goto LABEL_32;
      v53 = v742;
      *v52 = 8;
      *v53 = *v10;
      v47 = (int)Src[0];
      goto LABEL_48;
    }
  }
  else
  {
    LODWORD(v722) = RtlUIntAdd(4u, 8, (int *)&v723);
    v3 = v722;
    if ( (v722 & 0x80000000) != 0LL )
      goto LABEL_11;
    v46 = RtlUIntAdd(HIDWORD(Src[0]), (int)v723, (int *)Src + 1);
    v47 = (int)Src[0];
    v3 = v46;
    LODWORD(v722) = v46;
    if ( v46 >= 0 )
    {
LABEL_48:
      LODWORD(Src[0]) = ++v47;
      goto LABEL_57;
    }
  }
  if ( v3 < 0 )
    goto LABEL_11;
LABEL_57:
  if ( Src[1] )
  {
    v57 = (int *)Src[1];
    v727 = (size_t)Src[1];
    if ( v47 )
    {
      do
      {
        LODWORD(v722) = RtlUIntAdd(4u, *v57, (int *)&v723);
        v3 = v722;
        if ( (v722 & 0x80000000) != 0LL )
          goto LABEL_11;
        LODWORD(v722) = RtlULongLongAdd(v58, (unsigned int)v723, (__int64 *)&v727);
        v3 = v722;
        if ( (v722 & 0x80000000) != 0LL )
          goto LABEL_11;
        v57 = (int *)v727;
      }
      while ( v59 + 1 < v60 );
    }
    LODWORD(v722) = RtlULongLongAdd((unsigned __int64)v57, 4LL, (__int64 *)&v742);
    v3 = v722;
    if ( (v722 & 0x80000000) == 0LL )
    {
      if ( v61 + 3 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
        goto LABEL_32;
      v62 = v742;
      v63 = v755;
      *v61 = 8;
      *v62 = v63;
      v56 = (int)Src[0];
      goto LABEL_60;
    }
  }
  else
  {
    LODWORD(v722) = RtlUIntAdd(4u, 8, (int *)&v723);
    v3 = v722;
    if ( (v722 & 0x80000000) != 0LL )
      goto LABEL_11;
    v54 = RtlUIntAdd(HIDWORD(Src[0]), (int)v723, (int *)Src + 1);
    v56 = (int)Src[0];
    v3 = v54;
    LODWORD(v722) = v54;
    if ( v54 >= 0 )
    {
LABEL_60:
      LODWORD(Src[0]) = v56 + 1;
      goto LABEL_69;
    }
  }
  if ( v3 < 0 )
    goto LABEL_11;
LABEL_69:
  if ( StringCchLengthW(L"Personalization-Enabled", v55, &v727) < 0 )
  {
LABEL_21:
    v3 = -1073741762;
LABEL_10:
    LODWORD(v722) = v3;
LABEL_11:
    v1 = 0;
    goto LABEL_452;
  }
  LODWORD(v722) = RtlULongLongAdd(v727, 1LL, (__int64 *)&v727);
  v3 = v722;
  if ( (v722 & 0x80000000) == 0LL )
  {
    if ( 2 * (_DWORD)v727 )
    {
      if ( Src[1] )
      {
        v66 = (int *)Src[1];
        v67 = 0;
        v727 = (size_t)Src[1];
        if ( v64 )
        {
          while ( 1 )
          {
            LODWORD(v722) = RtlUIntAdd(4u, *v66, (int *)&v723);
            v3 = v722;
            if ( (v722 & 0x80000000) != 0LL )
            {
              v36 = v68;
              goto LABEL_87;
            }
            LODWORD(v722) = RtlULongLongAdd(v69, (unsigned int)v723, (__int64 *)&v727);
            v3 = v722;
            if ( (v722 & 0x80000000) != 0LL )
              break;
            v66 = (int *)v727;
            if ( ++v67 >= v64 )
              goto LABEL_80;
          }
          v36 = 4LL;
        }
        else
        {
LABEL_80:
          v36 = 4LL;
          LODWORD(v722) = RtlULongLongAdd((unsigned __int64)v66, 4LL, (__int64 *)&v742);
          v3 = v722;
          if ( (v722 & 0x80000000) == 0LL )
          {
            if ( (char *)v70 + v71 + 4 <= (char *)Src[1] + HIDWORD(Src[0]) )
            {
              v72 = v742;
              *v70 = v71;
              memcpy_0(v72, L"Personalization-Enabled", (unsigned int)v71);
              v64 = ++LODWORD(Src[0]);
            }
            else
            {
              v3 = -1073741789;
              LODWORD(v722) = -1073741789;
            }
          }
        }
      }
      else
      {
        LODWORD(v722) = RtlUIntAdd(4u, 2 * (int)v727, (int *)&v723);
        v3 = v722;
        if ( (v722 & 0x80000000) == 0LL )
        {
          v65 = RtlUIntAdd(HIDWORD(Src[0]), (int)v723, (int *)Src + 1);
          v64 = (unsigned int)Src[0];
          v3 = v65;
          LODWORD(v722) = v65;
          if ( v65 >= 0 )
          {
            v64 = LODWORD(Src[0]) + 1;
            LODWORD(v722) = 0;
            ++LODWORD(Src[0]);
            v3 = 0;
          }
        }
      }
    }
    else
    {
      v3 = -1073741811;
      LODWORD(v722) = -1073741811;
    }
  }
LABEL_87:
  if ( v3 < 0 )
    goto LABEL_11;
  if ( Src[1] )
  {
    v75 = (int *)Src[1];
    v727 = (size_t)Src[1];
    if ( v64 )
    {
      do
      {
        LODWORD(v722) = RtlUIntAdd(v36, *v75, (int *)&v723);
        v3 = v722;
        if ( (v722 & 0x80000000) != 0LL )
          goto LABEL_11;
        LODWORD(v722) = RtlULongLongAdd(v76, (unsigned int)v723, (__int64 *)&v727);
        v3 = v722;
        if ( (v722 & 0x80000000) != 0LL )
          goto LABEL_11;
        v75 = (int *)v727;
      }
      while ( v77 + 1 < v78 );
    }
    LODWORD(v722) = RtlULongLongAdd((unsigned __int64)v75, v36, (__int64 *)&v742);
    v3 = v722;
    if ( (v722 & 0x80000000) == 0LL )
    {
      if ( v79 + 2 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
        goto LABEL_98;
      v80 = v742;
      *v79 = v36;
      *v80 = 0;
      v74 = (int)Src[0];
      goto LABEL_91;
    }
  }
  else
  {
    LODWORD(v722) = RtlUIntAdd(v36, v36, (int *)&v723);
    v3 = v722;
    if ( (v722 & 0x80000000) != 0LL )
      goto LABEL_11;
    v73 = RtlUIntAdd(HIDWORD(Src[0]), (int)v723, (int *)Src + 1);
    v74 = (int)Src[0];
    v3 = v73;
    LODWORD(v722) = v73;
    if ( v73 >= 0 )
    {
LABEL_91:
      LODWORD(Src[0]) = ++v74;
      goto LABEL_101;
    }
  }
  if ( v3 < 0 )
    goto LABEL_11;
LABEL_101:
  if ( Src[1] )
  {
    v82 = (int *)Src[1];
    v727 = (size_t)Src[1];
    if ( v74 )
    {
      do
      {
        LODWORD(v722) = RtlUIntAdd(v36, *v82, (int *)&v723);
        v3 = v722;
        if ( (v722 & 0x80000000) != 0LL )
          goto LABEL_11;
        LODWORD(v722) = RtlULongLongAdd(v83, (unsigned int)v723, (__int64 *)&v727);
        v3 = v722;
        if ( (v722 & 0x80000000) != 0LL )
          goto LABEL_11;
        v82 = (int *)v727;
      }
      while ( v84 + 1 < v85 );
    }
    LODWORD(v722) = RtlULongLongAdd((unsigned __int64)v82, 4LL, (__int64 *)&v742);
    v3 = v722;
    if ( (v722 & 0x80000000) != 0LL )
      goto LABEL_112;
    if ( v86 + 2 <= (unsigned int *)((char *)Src[1] + HIDWORD(Src[0])) )
    {
      v87 = v742;
      *v86 = v81;
      *v87 = v81;
LABEL_104:
      ++LODWORD(Src[0]);
      goto LABEL_113;
    }
LABEL_98:
    v3 = -1073741789;
    LODWORD(v722) = -1073741789;
    goto LABEL_11;
  }
  LODWORD(v722) = RtlUIntAdd(4u, 4, (int *)&v723);
  v3 = v722;
  if ( (v722 & 0x80000000) != 0LL )
    goto LABEL_11;
  LODWORD(v722) = RtlUIntAdd(HIDWORD(Src[0]), (int)v723, (int *)Src + 1);
  v3 = v722;
  if ( (v722 & 0x80000000) == 0LL )
    goto LABEL_104;
LABEL_112:
  if ( v3 < 0 )
    goto LABEL_11;
LABEL_113:
  LODWORD(v722) = RtlUIntAdd(v81, v81, (int *)&v723);
  v3 = v722;
  if ( (v722 & 0x80000000) != 0LL )
    goto LABEL_11;
  LODWORD(dwBytes) = (_DWORD)v723;
  LODWORD(v722) = RtlUIntAdd(v88, 8, (int *)&v723);
  v3 = v722;
  if ( (v722 & 0x80000000) != 0LL )
    goto LABEL_11;
  LODWORD(v722) = RtlUIntAdd(v89, (int)v723, (int *)&dwBytes);
  v3 = v722;
  if ( (v722 & 0x80000000) != 0LL )
    goto LABEL_125;
  LODWORD(v722) = RtlUIntAdd(v90, v90, (int *)&v723);
  v3 = v722;
  if ( (v722 & 0x80000000) != 0LL )
    goto LABEL_11;
  LODWORD(v722) = RtlUIntAdd(dwBytes, (int)v723, (int *)&dwBytes);
  v3 = v722;
  if ( (v722 & 0x80000000) != 0LL )
    goto LABEL_125;
  LODWORD(v722) = RtlUIntAdd(v91, v91, (int *)&v723);
  v3 = v722;
  if ( (v722 & 0x80000000) != 0LL )
    goto LABEL_11;
  LODWORD(v722) = RtlUIntAdd(dwBytes, (int)v723, (int *)&dwBytes);
  v3 = v722;
  if ( (v722 & 0x80000000) != 0LL )
    goto LABEL_125;
  LODWORD(v722) = RtlUIntAdd(v92, v92, (int *)&v723);
  v3 = v722;
  if ( (v722 & 0x80000000) != 0LL )
    goto LABEL_11;
  LODWORD(v722) = RtlUIntAdd(dwBytes, (int)v723, (int *)&dwBytes);
  v3 = v722;
  if ( (v722 & 0x80000000) != 0LL )
    goto LABEL_125;
  LODWORD(v722) = RtlUIntAdd(v93, v93, (int *)&v723);
  v3 = v722;
  if ( (v722 & 0x80000000) != 0LL )
    goto LABEL_11;
  LODWORD(v722) = RtlUIntAdd(dwBytes, (int)v723, (int *)&dwBytes);
  v3 = v722;
  if ( (v722 & 0x80000000) != 0LL )
  {
LABEL_125:
    if ( v3 < 0 )
      goto LABEL_11;
    LODWORD(v731) = v761;
  }
  else
  {
    LODWORD(v731) = dwBytes;
  }
  v94 = 0LL;
  v732 = 0LL;
  LODWORD(dwBytes) = 0;
  v95 = 0LL;
  v728 = 0LL;
  LODWORD(v738) = 0;
  v96 = 0LL;
  v729 = 0LL;
  v733 = 0LL;
  pcchLength = __rdtsc();
  v746 = 8;
  v98 = RtlUIntAdd(8u, SHIDWORD(Src[0]), (int *)&v746);
  if ( v98 >= 0 )
  {
    v99 = (v746 + 7) & 0xFFFFFFF8;
    if ( v99 < v746 )
    {
      v3 = -805306219;
      goto LABEL_10;
    }
    v746 = (v746 + 7) & 0xFFFFFFF8;
    v100 = v99;
    v101 = GetProcessHeap();
    v94 = HeapAlloc(v101, 8u, v100);
    if ( !v94 )
    {
      v3 = -805306345;
      goto LABEL_10;
    }
    v727 = (size_t)v94;
    *v94 = Src[0];
    v98 = RtlULongLongAdd((unsigned __int64)v94, 4LL, (__int64 *)&v727);
    if ( v98 < 0
      || (v103 = v727, *(_DWORD *)v727 = HIDWORD(Src[0]), v98 = RtlULongLongAdd(v103, v102, (__int64 *)&v727), v98 < 0) )
    {
      v104 = GetProcessHeap();
      HeapFree(v104, 0, v94);
      v97 = 0;
      v94 = 0LL;
    }
    else
    {
      *(_QWORD *)((char *)v94 + v746 - 8) = pcchLength;
      memcpy_0((void *)v727, Src[1], HIDWORD(Src[0]));
      v97 = v746;
      LODWORD(dwBytes) = v746;
      v732 = v94;
    }
  }
  v3 = v98 | 0x10000000;
  LODWORD(v722) = v3;
  if ( v3 < 0 )
    goto LABEL_213;
  v779 = 0LL;
  if ( !v94 )
  {
    v3 = -805306355;
    goto LABEL_10;
  }
  v105 = v97;
  lpMem = (LPVOID)v97;
  if ( v97 )
  {
    Size = v97 + 8LL;
    v730 = DirectUI::HAlloc((DirectUI *)Size);
    if ( v730 )
    {
      v106 = 0;
      v107 = 0LL;
      LOBYTE(v725) = 0;
      if ( v105 )
      {
        do
          v106 ^= *((_BYTE *)v94 + v107++);
        while ( v107 < v105 );
        LOBYTE(v725) = v106;
      }
      v108 = (size_t)v730;
      v727 = (size_t)v730;
      v780 = (_DWORD *)0xC81ECB17B1B54A58LL;
      v109 = -1;
      LODWORD(v722) = 0;
      LODWORD(v734) = 0;
      v110 = (unsigned __int8 *)v94;
      v111 = 0;
      v112 = v105 & 7;
      if ( (v105 & 7) != 0 )
      {
        v113 = 0;
        v114 = 0;
        LODWORD(v723) = 0;
        v115 = 56;
        do
        {
          v116 = *v110++;
          if ( (unsigned int)v113 >= 4 )
            v114 |= v116 << v115;
          else
            v111 |= v116 << (v115 - 32);
          v115 -= 8;
          v113 = (_DWORD)v723 + 1;
          LODWORD(v722) = v114;
          LODWORD(v734) = v111;
          LODWORD(v723) = v113;
        }
        while ( v113 < (int)v112 );
        v111 ^= 0xB17A307A;
        v117 = (_BYTE *)v727;
        v118 = v114 ^ 0x42F6B18D;
        v119 = v118;
        v732 = v94;
        v120 = v111;
        v121 = 0;
        do
        {
          pcchLength = (size_t)(v117 + 1);
          if ( v121 >= 4 )
          {
            v119 = __ROL4__(v119, 8);
            v122 = v119;
          }
          else
          {
            v120 = __ROL4__(v120, 8);
            v122 = v120;
          }
          *v117 = v122;
          ++v121;
          v117 = (_BYTE *)pcchLength;
        }
        while ( (int)v121 < (int)v112 );
        v108 = pcchLength;
        v727 = pcchLength;
        v96 = 0LL;
        if ( v112 <= 4 )
        {
          v109 = 0;
          if ( v112 < 4 )
          {
            v111 = v111 >> (8 * (4 - v112)) << (8 * (4 - v112));
            v108 = v727;
          }
        }
        else
        {
          v109 = v118 >> (8 * (8 - v112)) << (8 * (8 - v112));
          v108 = pcchLength;
        }
      }
      v123 = (unsigned int)dwBytes;
      if ( (unsigned __int64)(unsigned int)dwBytes >> 3 )
      {
        v124 = (_BYTE *)(v108 + 7);
        v125 = WORD2(v780);
        v126 = (unsigned __int64)(unsigned int)dwBytes >> 3;
        v127 = v722;
        v128 = (int)v734;
        LODWORD(v723) = WORD1(v780);
        v129 = v110 + 2;
        do
        {
          v130 = *(v129 - 1) | (*(v129 - 2) << 8);
          v131 = v129[2] << 8;
          v132 = *v129;
          v129 += 8;
          v133 = *(v129 - 7) | ((v132 | (v130 << 8)) << 8);
          v134 = *(v129 - 3) | ((*(v129 - 4) | ((*(v129 - 5) | v131) << 8)) << 8);
          v135 = v134 ^ v109;
          v136 = v111 ^ v133 ^ (v135 - 19032);
          v137 = __ROR4__(v136, 15);
          v138 = HIDWORD(v780) ^ v136;
          v139 = (__ROR4__(v138, 7) + WORD1(v780) * v137) ^ v135;
          v140 = (v125 * __ROR4__(v139 - 1313519016, 9) - __ROR4__(v139, 10)) ^ v138;
          v141 = (__ROL4__(v140, 5) + HIWORD(v780) * __ROL4__(v140 ^ v125, 4)) ^ v139;
          v142 = (HIDWORD(v780) - (v141 ^ 0xB1B54A58)) ^ v140;
          v143 = (WORD1(v780) * (v142 - 19032) - (v142 >> 6)) ^ v141;
          v144 = (19032 * (v125 ^ __ROR4__(v143, 15))) ^ v142;
          v145 = (v125 * (HIWORD(v780) + __ROR4__(~v144, 3))) ^ v143;
          v146 = (v145 - 19032 - HIDWORD(v780)) ^ v144;
          v147 = ((_DWORD)v723 * (v146 ^ HIWORD(v780))) ^ __ROR4__(v146, 10) ^ v145;
          v148 = __ROR4__(v147, 3) ^ (v125 * __ROL4__(v147 ^ 0x4A58, 6)) ^ v146;
          v149 = (19032 * (__ROR4__(v148, 15) - HIWORD(v780))) ^ v147;
          v150 = (v149 >> 15) ^ (19032 * __ROL4__(v149 - v125, 3)) ^ (v149 >> 1) ^ (19032 * (v149 ^ HIWORD(v780))) ^ v148;
          v151 = (WORD1(v780) * (v150 - v125) - (v150 >> 13)) ^ v149;
          v152 = __ROR4__(v151, 11) ^ (v125 * __ROR4__(-1313519016 - v151, 9)) ^ v150;
          v153 = (v152 - HIWORD(v780) + 1313519016) ^ v151;
          v154 = (19032 * (v153 ^ WORD1(v780)) - __ROR4__(v153, 7)) ^ v152;
          v155 = (WORD1(v780) * __ROL4__(v154 ^ HIWORD(v780), 4) - __ROR4__(v154, 16)) ^ v153;
          v156 = (__ROR4__(v155, 4) + v125 * __ROR4__(-1313519016 - v155, 10)) ^ v154;
          v157 = __ROR4__(v156, 9) ^ (HIWORD(v780) * __ROR4__(v156 + 1313519016, 4)) ^ v155;
          v158 = (19032 * __ROL4__(HIDWORD(v780) ^ v157, 8) - __ROL4__(v157, 2)) ^ v156;
          v159 = (WORD1(v780) * __ROR4__(HIDWORD(v780) - v158, 11) - __ROR4__(v158, 12)) ^ v157;
          v160 = (v159 >> 8) ^ (v125 * (v159 ^ WORD1(v780))) ^ v158;
          *(v124 - 4) = v128 ^ v160;
          v161 = __ROR4__(v128 ^ v160, 8);
          v128 = v133;
          v162 = v127 ^ HIDWORD(v780) ^ v160 ^ 0xB1B54A58 ^ v159;
          v127 = v134;
          *v124 = v162;
          *(v124 - 5) = v161;
          v124 += 8;
          v163 = __ROR4__(v162, 8);
          *(v124 - 9) = v163;
          v164 = __ROR4__(v161, 8);
          *(v124 - 14) = v164;
          v165 = __ROR4__(v163, 8);
          *(v124 - 10) = v165;
          v166 = __ROR4__(v164, 8);
          v167 = __ROR4__(v165, 8);
          *(v124 - 15) = v166;
          *(v124 - 11) = v167;
          v109 = __ROR4__(v167, 8);
          v111 = __ROR4__(v166, 8);
          --v126;
        }
        while ( v126 );
        v106 = v725;
        v0 = 0;
        v94 = v732;
        v95 = 0LL;
        v123 = (unsigned __int64)lpMem;
        v96 = 0LL;
      }
      *(_QWORD *)((char *)v730 + v123) = v106;
      v774 = 8LL;
      v775 = 160LL;
      v168 = GetProcessHeap();
      lpMem = HeapAlloc(v168, 8u, 0x30uLL);
      v169 = lpMem;
      if ( lpMem )
      {
        *(_DWORD *)lpMem = Size;
        v171 = GetProcessHeap();
        v172 = HeapAlloc(v171, 8u, (unsigned int)Size);
        if ( !v172 )
          goto LABEL_168;
        v169[1] = v172;
        memcpy_0(v172, v730, (unsigned int)Size);
        *((_DWORD *)v169 + 4) = 160;
        v173 = GetProcessHeap();
        v174 = HeapAlloc(v173, 8u, 0xA0uLL);
        if ( !v174 )
          goto LABEL_168;
        v169[3] = v174;
        *v174 = xmmword_180755A20[0];
        v174[1] = xmmword_180755A20[1];
        v174[2] = xmmword_180755A20[2];
        v174[3] = xmmword_180755A20[3];
        v174[4] = xmmword_180755A20[4];
        v174[5] = xmmword_180755A20[5];
        v174[6] = xmmword_180755A20[6];
        v174[7] = xmmword_180755A20[7];
        v174[8] = xmmword_180755A20[8];
        v174[9] = xmmword_180755A20[9];
        *((_DWORD *)v169 + 8) = 8;
        v175 = GetProcessHeap();
        v176 = HeapAlloc(v175, 8u, 8uLL);
        if ( v176 )
        {
          v169[5] = v176;
          *v176 = qword_180755A18;
          v182 = v169;
          v170 = 0;
          v95 = v182;
          v779 = 0LL;
        }
        else
        {
LABEL_168:
          v170 = -1073741801;
          v177 = lpMem;
          v779 = 0LL;
          pcchLength = *((_QWORD *)lpMem + 1);
          if ( pcchLength )
          {
            v178 = GetProcessHeap();
            HeapFree(v178, 0, (LPVOID)pcchLength);
            v177 = lpMem;
            *((_QWORD *)lpMem + 1) = 0LL;
          }
          pcchLength = v177[3];
          if ( pcchLength )
          {
            v179 = GetProcessHeap();
            HeapFree(v179, 0, (LPVOID)pcchLength);
            v177 = lpMem;
            *((_QWORD *)lpMem + 3) = 0LL;
          }
          pcchLength = v177[5];
          if ( pcchLength )
          {
            v180 = GetProcessHeap();
            HeapFree(v180, 0, (LPVOID)pcchLength);
            *((_QWORD *)lpMem + 5) = 0LL;
          }
          v181 = GetProcessHeap();
          HeapFree(v181, 0, lpMem);
        }
      }
      else
      {
        v170 = -1073741801;
      }
      v732 = v94;
      v183 = GetProcessHeap();
      HeapFree(v183, 0, v730);
      v184 = v779;
      if ( v779 )
      {
        pcchLength = *((_QWORD *)v779 + 1);
        if ( pcchLength )
        {
          v185 = GetProcessHeap();
          HeapFree(v185, 0, (LPVOID)pcchLength);
          v184 = v779;
          *((_QWORD *)v779 + 1) = 0LL;
        }
        pcchLength = v184[3];
        if ( pcchLength )
        {
          v186 = GetProcessHeap();
          HeapFree(v186, 0, (LPVOID)pcchLength);
          v184 = v779;
          *((_QWORD *)v779 + 3) = 0LL;
        }
        pcchLength = v184[5];
        if ( pcchLength )
        {
          v187 = GetProcessHeap();
          HeapFree(v187, 0, (LPVOID)pcchLength);
          *((_QWORD *)v779 + 5) = 0LL;
        }
        v188 = GetProcessHeap();
        HeapFree(v188, 0, v779);
        v732 = v94;
      }
      v3 = v170 | 0x10000000;
      LODWORD(v722) = v3;
      if ( v3 < 0 )
        goto LABEL_213;
      v189 = *(_DWORD *)v95;
      LODWORD(dwBytes) = 4;
      v191 = RtlUIntAdd(4u, v189, (int *)&dwBytes);
      if ( v191 >= 0 )
      {
        v191 = RtlUIntAdd(dwBytes, v190, (int *)&dwBytes);
        if ( v191 >= 0 )
        {
          v191 = RtlUIntAdd(dwBytes, *((_DWORD *)v95 + 4), (int *)&dwBytes);
          if ( v191 >= 0 )
          {
            v191 = RtlUIntAdd(dwBytes, v192, (int *)&dwBytes);
            if ( v191 >= 0 )
            {
              v191 = RtlUIntAdd(dwBytes, *((_DWORD *)v95 + 8), (int *)&dwBytes);
              if ( v191 >= 0 )
              {
                LODWORD(v723) = dwBytes;
                v193 = dwBytes;
                v194 = GetProcessHeap();
                v195 = HeapAlloc(v194, 8u, v193);
                v196 = v195;
                if ( !v195 )
                  goto LABEL_259;
                v779 = v195;
                *v195 = *(_DWORD *)v95;
                v191 = RtlULongLongAdd((unsigned __int64)v195, 4LL, (__int64 *)&v779);
                if ( v191 < 0 )
                  goto LABEL_199;
                memcpy_0(v779, (const void *)v95[1], *(unsigned int *)v95);
                v191 = RtlULongLongAdd((unsigned __int64)v779, *(unsigned int *)v95, (__int64 *)&v779);
                if ( v191 < 0 )
                  goto LABEL_199;
                v197 = v779;
                *(_DWORD *)v779 = *((_DWORD *)v95 + 4);
                v191 = RtlULongLongAdd((unsigned __int64)v197, 4LL, (__int64 *)&v779);
                if ( v191 < 0
                  || (memcpy_0(v779, (const void *)v95[3], *((unsigned int *)v95 + 4)),
                      v191 = RtlULongLongAdd((unsigned __int64)v779, *((unsigned int *)v95 + 4), (__int64 *)&v779),
                      v191 < 0)
                  || (v198 = v779,
                      *(_DWORD *)v779 = *((_DWORD *)v95 + 8),
                      v191 = RtlULongLongAdd((unsigned __int64)v198, 4LL, (__int64 *)&v779),
                      v191 < 0)
                  || (memcpy_0(v779, (const void *)v95[5], *((unsigned int *)v95 + 8)),
                      v191 = RtlULongLongAdd((unsigned __int64)v779, *((unsigned int *)v95 + 8), (__int64 *)&v779),
                      v191 < 0) )
                {
LABEL_199:
                  v199 = GetProcessHeap();
                  HeapFree(v199, 0, v196);
                  v94 = v732;
                }
                else
                {
                  v728 = v196;
                  v94 = v732;
                  LODWORD(v738) = (_DWORD)v723;
                }
              }
            }
          }
        }
      }
      v3 = v191 | 0x10000000;
      LODWORD(v722) = v3;
      if ( v3 < 0 )
        goto LABEL_213;
      v753 = 8;
      v200 = RtlUIntAdd(8u, v731, (int *)&v753);
      v3 = v203 | v200;
      LODWORD(v722) = v203 | v200;
      if ( (v203 | v200) >= 0 )
      {
        v204 = (v753 + 7) & 0xFFFFFFF8;
        if ( v204 < v753 )
        {
          v3 = -1073741675;
LABEL_256:
          LODWORD(v722) = v3;
          goto LABEL_213;
        }
        v756 = (v753 + 7) & 0xFFFFFFF8;
        LODWORD(v722) = RtlUIntAdd(v204, v201, (int *)&v756);
        v3 = v722;
        if ( (v722 & 0x80000000) != 0LL )
          goto LABEL_213;
        if ( !Src[1] || LODWORD(Src[0]) <= 1 )
        {
          v3 = -1073741811;
          goto LABEL_256;
        }
        lpMem = Src[1];
        LODWORD(v722) = RtlULongLongAdd((unsigned __int64)Src[1], 4LL, (__int64 *)&lpMem);
        v3 = v722;
        if ( (v722 & 0x80000000) == 0LL )
        {
          LODWORD(v722) = RtlULongLongAdd((unsigned __int64)lpMem, v205, (__int64 *)&lpMem);
          v3 = v722;
          if ( (v722 & 0x80000000) == 0LL )
          {
            LODWORD(v734) = *(_DWORD *)lpMem;
            LODWORD(v722) = RtlULongLongAdd((unsigned __int64)lpMem, 4LL, (__int64 *)&lpMem);
            v3 = v722;
            if ( (v722 & 0x80000000) == 0LL )
            {
              if ( LODWORD(Src[0]) > 2 )
              {
                v228 = Src[1];
                lpMem = Src[1];
                v728 = v206;
                v732 = v94;
                while ( 1 )
                {
                  LODWORD(v723) = *v228;
                  LODWORD(v722) = RtlULongLongAdd((unsigned __int64)v228, 4LL, (__int64 *)&lpMem);
                  v3 = v722;
                  if ( (v722 & 0x80000000) != 0LL )
                    break;
                  LODWORD(v722) = RtlULongLongAdd((unsigned __int64)lpMem, (unsigned int)v723, (__int64 *)&lpMem);
                  v3 = v722;
                  if ( (v722 & 0x80000000) != 0LL )
                    break;
                  v228 = lpMem;
                  if ( (unsigned int)(v229 + 1) >= 2 )
                  {
                    LODWORD(v722) = RtlULongLongAdd((unsigned __int64)lpMem, 4LL, (__int64 *)&lpMem);
                    v3 = v722;
                    if ( (v722 & 0x80000000) != 0LL )
                      break;
                    LODWORD(dwBytes) = 4;
                    LODWORD(v722) = RtlUIntAdd(4u, v230, (int *)&dwBytes);
                    v3 = v722;
                    if ( (v722 & 0x80000000) != 0LL )
                      goto LABEL_252;
                    LODWORD(v722) = RtlUIntAdd(dwBytes, v231, (int *)&dwBytes);
                    v3 = v722;
                    if ( (v722 & 0x80000000) != 0LL
                      || (LODWORD(v722) = RtlUIntAdd(dwBytes, (int)v734, (int *)&dwBytes),
                          v3 = v722,
                          (v722 & 0x80000000) != 0LL)
                      || (LODWORD(v722) = RtlUIntAdd(dwBytes, v232, (int *)&dwBytes),
                          v3 = v722,
                          (v722 & 0x80000000) != 0LL)
                      || (LODWORD(v722) = RtlUIntAdd(dwBytes, v233, (int *)&dwBytes),
                          v3 = v722,
                          (v722 & 0x80000000) != 0LL) )
                    {
LABEL_252:
                      if ( v3 < 0 )
                        goto LABEL_257;
                      v234 = v763;
                    }
                    else
                    {
                      v234 = dwBytes;
                    }
                    LODWORD(v731) = v234;
                    if ( v234 > 0x400000 )
                    {
                      v3 = -2147418113;
                      goto LABEL_256;
                    }
                    goto LABEL_258;
                  }
                }
              }
              else
              {
                v3 = -1073741811;
                LODWORD(v722) = -1073741811;
              }
            }
          }
        }
LABEL_213:
        if ( !v94 )
          goto LABEL_215;
        goto LABEL_214;
      }
LABEL_257:
      v234 = 0;
      LODWORD(v731) = 0;
      if ( v3 < 0 )
        goto LABEL_213;
LABEL_258:
      v780 = v94;
      v235 = v234;
      v779 = v95;
      v727 = v202;
      v236 = GetProcessHeap();
      v237 = (unsigned int *)HeapAlloc(v236, 8u, v235);
      if ( !v237 )
      {
LABEL_259:
        v94 = v732;
        v3 = -805306345;
        LODWORD(v722) = -805306345;
        goto LABEL_213;
      }
      v96 = v237;
      v238 = (void *)v727;
      if ( !v727 )
      {
        v3 = -2147024809;
        v728 = 0LL;
LABEL_270:
        v94 = v780;
        LODWORD(v722) = v3;
        goto LABEL_213;
      }
      v771 = (int)v738;
      v772 = v731;
      v770[0] = v727;
      v770[1] = v237;
      v773 = 0;
      if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
        && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
      {
        v242 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v770);
        v240 = v731;
        v3 = v242 | 0x10000000;
        LODWORD(v722) = v242 | 0x10000000;
        if ( v242 >= 0 )
        {
          v240 = v772;
          v243 = v95;
          v244 = v780;
          goto LABEL_276;
        }
      }
      else
      {
        LastError = GetLastError();
        v3 = LastError;
        if ( LastError > 0 )
          v3 = (unsigned __int16)LastError | 0x80070000;
        v240 = v731;
        if ( v3 >= 0 )
          v3 = -2147467259;
        LODWORD(v722) = v3;
      }
      v728 = v238;
      if ( v3 == -805306333 )
      {
        v3 = -2147024774;
        goto LABEL_270;
      }
      v244 = v780;
      v243 = v95;
      v94 = v780;
      if ( v3 < 0 )
        goto LABEL_213;
      v238 = (void *)v727;
LABEL_276:
      if ( v240 < 4 )
      {
LABEL_277:
        v3 = -805306306;
LABEL_278:
        v728 = v238;
        v95 = v243;
        v94 = v244;
        LODWORD(v722) = v3;
        goto LABEL_213;
      }
      v245 = *v96;
      v246 = v96 + 1;
      LODWORD(v734) = *v96;
      if ( v96 + 1 < v96 )
        goto LABEL_392;
      if ( v240 - 4 < (unsigned int)v245 )
        goto LABEL_277;
      v247 = (unsigned int *)((char *)v246 + v245);
      v727 = v245;
      Size = (SIZE_T)v246 + v245;
      if ( (unsigned int *)((char *)v246 + v245) < v246 || (unsigned int)v245 >= 0xFFFFFFFC )
        goto LABEL_392;
      if ( v240 - ((_DWORD)v245 + 4) < 4 )
        goto LABEL_277;
      v248 = *v247;
      v249 = v247 + 1;
      if ( v247 + 1 < v247 )
        goto LABEL_392;
      v250 = v245 + 8;
      if ( (int)v245 + 8 < (unsigned int)(v245 + 4) )
        goto LABEL_392;
      if ( v240 - v250 < (unsigned int)v248 )
        goto LABEL_277;
      pcchLength = (size_t)v249 + v248;
      if ( (unsigned int *)((char *)v249 + v248) < v249 )
        goto LABEL_392;
      v251 = v248 + v250;
      LODWORD(v723) = v248 + v250;
      if ( (unsigned int)v248 + v250 < v250 )
        goto LABEL_392;
      if ( v240 - v251 < 4 )
        goto LABEL_277;
      v252 = pcchLength;
      v253 = *(_DWORD *)pcchLength;
      LODWORD(v738) = *(_DWORD *)pcchLength;
      pcchLength += 4LL;
      if ( pcchLength < v252 )
        goto LABEL_392;
      v254 = v251 + 4;
      if ( v254 < (unsigned int)v723 )
        goto LABEL_392;
      if ( v240 - v254 < v253 )
        goto LABEL_277;
      if ( v253 + v254 < v254 )
      {
LABEL_392:
        v3 = -805306219;
        goto LABEL_278;
      }
      if ( v240 != v253 + v254 || (unsigned int)v245 + (_DWORD)v248 + v253 + 12LL != v240 )
        goto LABEL_277;
      v255 = GetProcessHeap();
      v723 = HeapAlloc(v255, 8u, 0x30uLL);
      v256 = v723;
      if ( !v723 )
      {
        v95 = v779;
        v3 = -805306345;
        v728 = v238;
        goto LABEL_270;
      }
      if ( v96 == (unsigned int *)-4LL )
      {
        *(_DWORD *)v723 = 0;
        v256[1] = 0LL;
      }
      else
      {
        *(_DWORD *)v723 = (_DWORD)v734;
        v257 = GetProcessHeap();
        v258 = HeapAlloc(v257, 8u, v727);
        if ( !v258 )
          goto LABEL_308;
        v256[1] = v258;
        memcpy_0(v258, v96 + 1, v727);
      }
      if ( Size == -4LL )
      {
        *((_DWORD *)v256 + 4) = 0;
        v256[3] = 0LL;
LABEL_306:
        v261 = (const void *)pcchLength;
        if ( pcchLength )
        {
          v262 = (unsigned int)v738;
          *((_DWORD *)v256 + 8) = (_DWORD)v738;
          v727 = v262;
          v263 = GetProcessHeap();
          v264 = HeapAlloc(v263, 8u, v727);
          if ( !v264 )
            goto LABEL_308;
          v256[5] = v264;
          memcpy_0(v264, v261, v727);
        }
        else
        {
          *((_DWORD *)v256 + 8) = 0;
          v256[5] = 0LL;
        }
        v95 = v779;
        v728 = v238;
        v729 = v256;
        v265 = 0;
        v732 = v780;
        v730 = v96;
        lpMem = v779;
        v94 = v780;
        v271 = (unsigned int *)v729;
        goto LABEL_318;
      }
      *((_DWORD *)v256 + 4) = v248;
      v259 = GetProcessHeap();
      v260 = HeapAlloc(v259, 8u, v248);
      if ( v260 )
      {
        v256[3] = v260;
        memcpy_0(v260, (const void *)(Size + 4), v248);
        goto LABEL_306;
      }
LABEL_308:
      v95 = v779;
      v265 = -1073741801;
      v728 = v238;
      v94 = v780;
      v732 = v780;
      v730 = v96;
      lpMem = v779;
      v266 = v723;
      v729 = 0LL;
      pcchLength = *((_QWORD *)v723 + 1);
      if ( pcchLength )
      {
        v267 = GetProcessHeap();
        HeapFree(v267, 0, (LPVOID)pcchLength);
        v266 = v723;
        *((_QWORD *)v723 + 1) = 0LL;
      }
      pcchLength = v266[3];
      if ( pcchLength )
      {
        v268 = GetProcessHeap();
        HeapFree(v268, 0, (LPVOID)pcchLength);
        v266 = v723;
        *((_QWORD *)v723 + 3) = 0LL;
      }
      pcchLength = v266[5];
      if ( pcchLength )
      {
        v269 = GetProcessHeap();
        HeapFree(v269, 0, (LPVOID)pcchLength);
        *((_QWORD *)v723 + 5) = 0LL;
      }
      v270 = GetProcessHeap();
      HeapFree(v270, 0, v723);
      v780 = v94;
      Size = (SIZE_T)v728;
      LODWORD(v723) = -1073741801;
      v729 = 0LL;
      v271 = 0LL;
      v730 = v96;
      lpMem = v95;
      v732 = v94;
LABEL_318:
      v3 = v265 | 0x10000000;
      LODWORD(v722) = v3;
      if ( v3 < 0 )
        goto LABEL_213;
      if ( !v271 || (pcchLength = *((_QWORD *)v271 + 1)) == 0 || !*v271 )
      {
        v3 = -805306355;
        goto LABEL_256;
      }
      Size = *v271 - 8LL;
      v272 = Size;
      v733 = (DirectUI *)DirectUI::HAlloc((DirectUI *)Size);
      v274 = v733;
      if ( !v733 )
        goto LABEL_346;
      v275 = pcchLength;
      v276 = v272;
      v779 = (LPVOID)0x7F1137FAB69605ELL;
      LOBYTE(v273) = 0;
      LOBYTE(v725) = 0;
      v277 = (size_t)v733;
      v780 = (_DWORD *)pcchLength;
      v278 = 0;
      v727 = (size_t)v733;
      v279 = v276 & 7;
      if ( v279 )
      {
        LODWORD(v722) = 0;
        LODWORD(v273) = 56;
        v280 = 0;
        v281 = (unsigned __int8 *)v780;
        do
        {
          v282 = *v281++;
          if ( v280 >= 4 )
          {
            v283 = (v282 << v273) | v722;
            LODWORD(v722) = v283;
          }
          else
          {
            v283 = v722;
            v278 |= v282 << (v273 - 32);
          }
          ++v280;
          v273 = (unsigned int)(v273 - 8);
        }
        while ( (int)v280 < v279 );
        v274 = v733;
        LODWORD(v738) = v278;
        v284 = v278 ^ 0x92F65A5;
        v780 = v281;
        v285 = v283 ^ 0x699A899C;
        v286 = v283 ^ 0x699A899C;
        v287 = v284;
        v730 = v96;
        lpMem = v95;
        LOBYTE(v273) = 0;
        v732 = v94;
        v288 = v733;
        for ( i = 0; (int)i < v279; ++i )
        {
          v727 = (size_t)(v288 + 1);
          if ( i >= 4 )
          {
            v286 = __ROL4__(v286, 8);
            v290 = v286;
          }
          else
          {
            v287 = __ROL4__(v287, 8);
            v290 = v287;
          }
          *v288 = v290;
          v288 = (_BYTE *)v727;
        }
        v277 = v727;
        v0 = 0;
        if ( (unsigned int)v279 > 4 )
        {
          v278 = v285 >> (8 * (8 - v279)) << (8 * (8 - v279));
          v277 = v727;
LABEL_337:
          v275 = (size_t)v780;
          goto LABEL_338;
        }
        v278 = 0;
        if ( (unsigned int)v279 >= 4 )
          goto LABEL_337;
        v275 = (size_t)v780;
        v284 = v284 >> (8 * (4 - v279)) << (8 * (4 - v279));
        v277 = v727;
      }
      else
      {
        LODWORD(v738) = 0;
        LODWORD(v722) = -1;
        v284 = 0;
      }
LABEL_338:
      v727 = Size >> 3;
      if ( Size >> 3 )
      {
        v291 = (_BYTE *)(v277 + 7);
        v292 = (int)v738;
        v293 = (unsigned __int8 *)(v275 + 2);
        v294 = v727;
        v295 = HIDWORD(v779);
        LODWORD(v723) = HIDWORD(v779) ^ 0xAB69605E;
        v296 = HIDWORD(v779) ^ 0xAB69605E;
        LODWORD(v731) = WORD2(v779);
        LODWORD(dwBytes) = 24670;
        LODWORD(v273) = v722;
        LODWORD(v734) = WORD1(v779);
        do
        {
          v297 = *(v293 - 1) | (*(v293 - 2) << 8);
          v298 = v293[2] << 8;
          v299 = *v293;
          v293 += 8;
          v300 = *(v293 - 7) | ((v299 | (v297 << 8)) << 8);
          v301 = v300 ^ v284;
          v302 = *(v293 - 3) | ((*(v293 - 4) | ((*(v293 - 5) | v298) << 8)) << 8);
          v303 = v295 ^ v301 ^ v302 ^ v278 ^ 0xAB69605E;
          v304 = (__ROL4__(v303, 10) + v731 * __ROL4__(v303 + 1419157410, 5)) ^ v301;
          v305 = (WORD1(v779) * __ROR4__(v295 + v304, 9) - __ROL4__(v304, 2)) ^ v303;
          v306 = (dwBytes * (v305 - v731) - (v305 >> 13)) ^ v304;
          v307 = (HIWORD(v779) * __ROL4__(WORD1(v779) ^ v306, 6) - __ROL4__(v306, 2)) ^ v305;
          v308 = (v295 - (v307 ^ 0xAB69605E)) ^ v306;
          v309 = ((_DWORD)v734 * (v731 ^ v308)) ^ __ROR4__(v308, 6) ^ v307;
          v310 = (__ROL4__(v309, 2) + dwBytes * __ROR4__(v295 + v309, 15)) ^ v308;
          v311 = (HIWORD(v779) * __ROR4__(v310 + 1419157410, 14) - __ROL4__(v310, 8)) ^ v309;
          v312 = __ROR4__(v311, 10) ^ (v731 * __ROR4__(v311 ^ 0xAB69605E, 12)) ^ v310;
          v313 = (v312 >> 10) ^ (WORD1(v779) * (HIWORD(v779) ^ v312)) ^ v311;
          v314 = (HIWORD(v779) * (dwBytes + __ROR4__(~v313, 5))) ^ v312;
          v315 = (v314 - HIWORD(v779)) ^ 0xAB69605E ^ v313;
          v316 = ((v315 >> 2) + v731 * __ROL4__(HIWORD(v779) ^ v315, 2)) ^ v314;
          v317 = (__ROL4__(v316, 7) + WORD1(v779) * __ROR4__(v316 - v295, 6)) ^ v315;
          v318 = (dwBytes * (v731 ^ v317) + __ROR4__(v317, 9)) ^ v316;
          v319 = (__ROL4__(v318, 7) + HIWORD(v779) * __ROL4__(WORD1(v779) ^ v318, 5)) ^ v317;
          v320 = v319 ^ v296 ^ v318;
          v321 = (v731 * (__ROR4__(v320, 3) - WORD1(v779))) ^ v319;
          v322 = (dwBytes * __ROR4__(v321 - v295, 1) - __ROR4__(v321, 6)) ^ v320;
          v323 = (__ROL4__(v322, 14) + HIWORD(v779) * __ROL4__(v322 - 1419157410, 3)) ^ v321;
          v324 = (v731 * __ROL4__(v323 - 1419157410, 15) - __ROR4__(v323, 14)) ^ v322;
          v325 = (v324 >> 3) ^ (WORD1(v779) * (dwBytes ^ v324)) ^ v323;
          v326 = v325 ^ v295;
          v327 = v325;
          v328 = v273 ^ v325;
          v273 = v302;
          v329 = v292 ^ __ROL4__(v327, 2) ^ (dwBytes * __ROL4__(v326, 4));
          v292 = v300;
          v330 = v329 ^ v324;
          *(v291 - 4) = v330;
          *v291 = v328;
          v291 += 8;
          v331 = __ROR4__(v330, 8);
          *(v291 - 13) = v331;
          v332 = __ROR4__(v328, 8);
          *(v291 - 9) = v332;
          v333 = __ROR4__(v331, 8);
          *(v291 - 14) = v333;
          v334 = __ROR4__(v332, 8);
          *(v291 - 10) = v334;
          v335 = __ROR4__(v333, 8);
          v336 = __ROR4__(v334, 8);
          *(v291 - 15) = v335;
          *(v291 - 11) = v336;
          v278 = __ROR4__(v336, 8);
          v284 = __ROR4__(v335, 8);
          --v294;
        }
        while ( v294 );
        LOBYTE(v273) = v725;
        v95 = lpMem;
        v0 = 0;
        v96 = (unsigned int *)v730;
        v94 = v732;
        v274 = v733;
      }
      for ( j = 0LL; j < Size; ++j )
        LOBYTE(v273) = *((_BYTE *)v274 + j) ^ v273;
      v780 = v728;
      v779 = v94;
      if ( (unsigned __int8)v273 != *(_QWORD *)(Size + pcchLength) )
      {
        DirectUI::HFree(v274, (void *)v273);
LABEL_346:
        v3 = -805306367;
        v733 = 0LL;
        LODWORD(v722) = -805306367;
        goto LABEL_213;
      }
      LODWORD(v731) = 0;
      v730 = v274;
      if ( (unsigned int)Size < 4 )
      {
        v338 = -1073741762;
        v733 = v274;
LABEL_391:
        v3 = v338 | 0x10000000;
        goto LABEL_256;
      }
      LODWORD(v738) = *(_DWORD *)v274;
      v338 = RtlULongLongAdd((unsigned __int64)v274, 4LL, (__int64 *)&v730);
      v733 = v339;
      v728 = v780;
      v729 = v340;
      if ( v338 < 0 )
        goto LABEL_391;
      v338 = RtlUIntAdd(0, 4, (int *)&v731);
      v728 = v780;
      v733 = v342;
      v729 = v341;
      if ( v338 < 0 )
        goto LABEL_391;
      if ( (unsigned int)(Size - v731) < 4 )
      {
        v338 = -1073741762;
        v733 = v342;
        v729 = v341;
        v728 = v780;
        goto LABEL_391;
      }
      LODWORD(dwBytes) = *(_DWORD *)v730;
      v338 = RtlULongLongAdd((unsigned __int64)v730, 4LL, (__int64 *)&v730);
      v733 = v343;
      v728 = v780;
      v729 = v344;
      if ( v338 < 0 )
        goto LABEL_391;
      v338 = RtlUIntAdd(v731, 4, (int *)&v731);
      v728 = v780;
      v733 = v346;
      v729 = v345;
      if ( v338 < 0 )
        goto LABEL_391;
      if ( (int)Size - (int)v731 < (unsigned int)dwBytes )
      {
        v338 = -1073741762;
        v733 = v346;
        v729 = v345;
        v728 = v780;
        goto LABEL_391;
      }
      v338 = RtlUIntAdd(v731, dwBytes, (int *)&v731);
      v94 = v779;
      v728 = v780;
      v733 = v348;
      v729 = v347;
      if ( v338 < 0 )
        goto LABEL_391;
      if ( (char *)v348 + (unsigned int)Size < (char *)v730 + (unsigned int)dwBytes
        || (unsigned __int64)v348 + (unsigned int)Size - (_QWORD)v730 - (unsigned int)dwBytes >= 8 )
      {
        v94 = v779;
        v338 = -1073741762;
        v733 = v348;
        v729 = v347;
        v728 = v780;
        goto LABEL_391;
      }
      v94 = v779;
      v349 = 0LL;
      v731 = 0LL;
      v338 = 0;
      v732 = v779;
      LODWORD(v734) = 0;
      v733 = v348;
      v729 = v347;
      v728 = v780;
      if ( v730 )
      {
        v727 = (size_t)v730;
        v338 = RtlULongLongAdd((unsigned __int64)v730, (unsigned int)dwBytes, (__int64 *)&Size);
        v733 = v351;
        v728 = v780;
        v729 = v350;
        v732 = v94;
        if ( v338 < 0 )
        {
LABEL_390:
          v94 = v732;
          goto LABEL_391;
        }
        v352 = v727;
        v733 = v351;
        v729 = v350;
        v728 = v780;
        v732 = v94;
        if ( v727 < Size )
        {
          v733 = v351;
          v729 = v350;
          v353 = v780;
          v728 = v780;
          v732 = v94;
          while ( 1 )
          {
            v727 = (size_t)v733;
            v741 = v353;
            v338 = RtlULongLongAdd(v352, 4LL, (__int64 *)&pcchLength);
            if ( v338 < 0 )
              break;
            if ( pcchLength > Size )
              goto LABEL_375;
            v338 = RtlUIntAdd(4u, *v354, (int *)&v723);
            if ( v338 < 0 )
              goto LABEL_391;
            v338 = RtlULongLongAdd(v355, (unsigned int)v723, (__int64 *)&v722);
            v729 = v356;
            v733 = (DirectUI *)v727;
            v728 = v353;
            v732 = v94;
            if ( v338 < 0 )
              goto LABEL_390;
            v352 = v722;
            v357 = Size;
            v729 = v356;
            v728 = v353;
            if ( v722 > Size )
            {
              v338 = -1073741811;
              v733 = (DirectUI *)v727;
              goto LABEL_391;
            }
            LODWORD(v734) = (_DWORD)v734 + 1;
            v733 = (DirectUI *)v727;
            v732 = v94;
            if ( v722 >= Size )
            {
              v733 = (DirectUI *)v727;
              v728 = v741;
              v729 = v356;
              v732 = v94;
              goto LABEL_377;
            }
          }
LABEL_386:
          if ( v338 >= 0 )
          {
            v94 = v732;
            if ( (_DWORD)v738 != LODWORD(v750[0]) )
              v338 = -1073741762;
            goto LABEL_391;
          }
          goto LABEL_390;
        }
        v357 = Size;
LABEL_377:
        if ( v352 != v357 )
        {
LABEL_375:
          v338 = -1073741811;
          goto LABEL_391;
        }
        v349 = 0LL;
      }
      v358 = dwBytes;
      if ( (_DWORD)dwBytes )
      {
        v359 = GetProcessHeap();
        v731 = (SIZE_T)HeapAlloc(v359, 8u, (unsigned int)dwBytes);
        v349 = (void *)v731;
        if ( !v731 )
        {
          v338 = -1073741801;
          goto LABEL_391;
        }
        v358 = dwBytes;
        v338 = 0;
      }
      if ( v730 )
      {
        memcpy_0((void *)v731, v730, v358);
        v349 = (void *)v731;
      }
      LODWORD(v750[0]) = (_DWORD)v734;
      v750[1] = v349;
      goto LABEL_386;
    }
  }
  v3 = -805306367;
  LODWORD(v722) = -805306367;
LABEL_214:
  v207 = GetProcessHeap();
  HeapFree(v207, 0, v94);
LABEL_215:
  if ( v95 )
  {
    v208 = (void *)v95[1];
    if ( v208 )
    {
      v209 = GetProcessHeap();
      HeapFree(v209, 0, v208);
      v95[1] = 0LL;
    }
    v210 = (void *)v95[3];
    if ( v210 )
    {
      v211 = GetProcessHeap();
      HeapFree(v211, 0, v210);
      v95[3] = 0LL;
    }
    v212 = (void *)v95[5];
    if ( v212 )
    {
      v213 = GetProcessHeap();
      HeapFree(v213, 0, v212);
      v95[5] = 0LL;
    }
    v214 = GetProcessHeap();
    HeapFree(v214, 0, v95);
  }
  v215 = v728;
  if ( v728 )
  {
    v216 = GetProcessHeap();
    HeapFree(v216, 0, v215);
  }
  if ( v96 )
  {
    v217 = GetProcessHeap();
    HeapFree(v217, 0, v96);
  }
  v218 = v729;
  if ( v729 )
  {
    v219 = (void *)*((_QWORD *)v729 + 1);
    if ( v219 )
    {
      v220 = GetProcessHeap();
      HeapFree(v220, 0, v219);
      v218[1] = 0LL;
    }
    v221 = (void *)v218[3];
    if ( v221 )
    {
      v222 = GetProcessHeap();
      HeapFree(v222, 0, v221);
      v218[3] = 0LL;
    }
    v223 = (void *)v218[5];
    if ( v223 )
    {
      v224 = GetProcessHeap();
      HeapFree(v224, 0, v223);
      v218[5] = 0LL;
    }
    v225 = GetProcessHeap();
    HeapFree(v225, 0, v218);
  }
  v226 = v733;
  if ( v733 )
  {
    v227 = GetProcessHeap();
    HeapFree(v227, 0, v226);
  }
  if ( v3 < 0 )
    goto LABEL_451;
  if ( LODWORD(v750[0]) )
  {
    if ( !v750[1] )
      goto LABEL_395;
    v360 = v750[1];
    pcchLength = (size_t)v750[1];
    LODWORD(v722) = RtlULongLongAdd((unsigned __int64)v750[1], 4LL, (__int64 *)&pcchLength);
    v3 = v722;
    if ( (v722 & 0x80000000) != 0LL )
      goto LABEL_451;
    v362 = (int *)pcchLength;
    if ( !*v360 )
      v362 = 0LL;
    if ( *v360 == (_DWORD)v361 )
    {
      v3 = *v362;
      LODWORD(v722) = v3;
      if ( v3 == -805306333 )
      {
        v363 = -2147024774;
      }
      else
      {
        v363 = v3;
        if ( v3 != -2147024774 && v3 < 0 )
          goto LABEL_451;
      }
      if ( LODWORD(v750[0]) != 6 )
        goto LABEL_239;
      if ( !v750[1] )
      {
LABEL_395:
        v3 = -1073741811;
        goto LABEL_240;
      }
      lpMem = v750[1];
      LODWORD(v722) = RtlULongLongAdd((unsigned __int64)v750[1], v361, (__int64 *)&lpMem);
      v3 = v722;
      if ( (v722 & 0x80000000) != 0LL )
        goto LABEL_451;
      LODWORD(v722) = RtlULongLongAdd((unsigned __int64)lpMem, v364, (__int64 *)&lpMem);
      v3 = v722;
      if ( (v722 & 0x80000000) != 0LL )
        goto LABEL_451;
      LODWORD(v722) = RtlULongLongAdd((unsigned __int64)lpMem, v365, (__int64 *)&lpMem);
      v3 = v722;
      if ( (v722 & 0x80000000) != 0LL )
        goto LABEL_451;
      v368 = (LPVOID *)lpMem;
      if ( !v366 )
        v368 = 0LL;
      if ( v366 == 8 )
      {
        v741 = *v368;
        if ( v750[1] )
        {
          v369 = v750[1];
          lpMem = v750[1];
          while ( 1 )
          {
            LODWORD(v722) = RtlULongLongAdd((unsigned __int64)v369, v367, (__int64 *)&lpMem);
            v3 = v722;
            if ( (v722 & 0x80000000) != 0LL )
              goto LABEL_451;
            LODWORD(v722) = RtlULongLongAdd((unsigned __int64)lpMem, v370, (__int64 *)&lpMem);
            v3 = v722;
            if ( (v722 & 0x80000000) != 0LL )
              goto LABEL_451;
            v369 = lpMem;
            if ( (unsigned int)(v371 + 1) >= 2 )
            {
              LODWORD(v722) = RtlULongLongAdd((unsigned __int64)lpMem, v367, (__int64 *)&lpMem);
              v3 = v722;
              if ( (v722 & 0x80000000) != 0LL )
                goto LABEL_451;
              v374 = lpMem;
              if ( !v372 )
                v374 = 0LL;
              if ( v372 != (_DWORD)v373 )
                goto LABEL_400;
              LODWORD(v723) = *v374;
              if ( !v750[1] )
                goto LABEL_395;
              v375 = v750[1];
              lpMem = v750[1];
              while ( 1 )
              {
                LODWORD(v722) = RtlULongLongAdd((unsigned __int64)v375, v373, (__int64 *)&lpMem);
                v3 = v722;
                if ( (v722 & 0x80000000) != 0LL )
                  goto LABEL_451;
                LODWORD(v722) = RtlULongLongAdd((unsigned __int64)lpMem, v376, (__int64 *)&lpMem);
                v3 = v722;
                if ( (v722 & 0x80000000) != 0LL )
                  goto LABEL_451;
                v375 = lpMem;
                if ( (unsigned int)(v377 + 1) >= 3 )
                {
                  LODWORD(v722) = RtlULongLongAdd((unsigned __int64)lpMem, v373, (__int64 *)&lpMem);
                  v3 = v722;
                  if ( (v722 & 0x80000000) == 0LL )
                  {
                    v378 = (unsigned int *)v750[1];
                    lpMem = v750[1];
                    while ( 1 )
                    {
                      v379 = *v378;
                      LODWORD(v722) = RtlULongLongAdd((unsigned __int64)v378, 4LL, (__int64 *)&lpMem);
                      v3 = v722;
                      if ( (v722 & 0x80000000) != 0LL )
                        break;
                      LODWORD(v722) = RtlULongLongAdd((unsigned __int64)lpMem, v379, (__int64 *)&lpMem);
                      v3 = v722;
                      if ( (v722 & 0x80000000) != 0LL )
                        break;
                      v378 = (unsigned int *)lpMem;
                      if ( (unsigned int)(v380 + 1) >= 4 )
                      {
                        LODWORD(v722) = RtlULongLongAdd((unsigned __int64)lpMem, 4LL, (__int64 *)&lpMem);
                        v3 = v722;
                        if ( (v722 & 0x80000000) != 0LL )
                          goto LABEL_451;
                        v382 = (unsigned int *)lpMem;
                        if ( !v381 )
                          v382 = 0LL;
                        if ( v381 == 4 )
                        {
                          v383 = (unsigned int *)v750[1];
                          v384 = *v382;
                          lpMem = v750[1];
                          while ( 1 )
                          {
                            v385 = *v383;
                            LODWORD(v722) = RtlULongLongAdd((unsigned __int64)v383, 4LL, (__int64 *)&lpMem);
                            v3 = v722;
                            if ( (v722 & 0x80000000) != 0LL )
                              goto LABEL_451;
                            LODWORD(v722) = RtlULongLongAdd((unsigned __int64)lpMem, v385, (__int64 *)&lpMem);
                            v3 = v722;
                            if ( (v722 & 0x80000000) != 0LL )
                              goto LABEL_451;
                            v383 = (unsigned int *)lpMem;
                            if ( (unsigned int)(v386 + 1) >= 5 )
                            {
                              v387 = RtlULongLongAdd((unsigned __int64)lpMem, 4LL, (__int64 *)&lpMem);
                              LODWORD(v722) = v387;
                              v3 = v387;
                              if ( v387 < 0 )
                              {
                                LODWORD(v722) = v387;
                                goto LABEL_451;
                              }
                              v391 = (int *)lpMem;
                              if ( !v388 )
                                v391 = 0LL;
                              if ( v388 == 4 )
                              {
                                if ( v755 != v741 )
                                  goto LABEL_239;
                                v392 = *v391;
                                v757 = (int)v723;
                                LODWORD(v726) = v392;
                                if ( v384 > 4 || (unsigned int)v389 > 4 )
                                {
                                  v3 = -2147024774;
                                  v1 = v392;
                                  LODWORD(v722) = -2147024774;
                                }
                                else
                                {
                                  memcpy_0(v762, v390, v389);
                                  v1 = (int)v726;
                                  if ( v363 )
                                  {
                                    v3 = v363;
                                    LODWORD(v722) = v363;
                                  }
                                }
                                goto LABEL_452;
                              }
                              goto LABEL_400;
                            }
                          }
                        }
                        goto LABEL_400;
                      }
                    }
                  }
                  goto LABEL_451;
                }
              }
            }
          }
        }
        goto LABEL_395;
      }
    }
LABEL_400:
    v3 = -1073741789;
    goto LABEL_240;
  }
LABEL_239:
  v3 = -1073425151;
LABEL_240:
  LODWORD(v722) = v3;
LABEL_451:
  v1 = (int)v726;
LABEL_452:
  Src[0] = 0LL;
  v393 = Src[1];
  if ( Src[1] )
  {
    v394 = GetProcessHeap();
    HeapFree(v394, 0, v393);
    Src[1] = 0LL;
  }
  v750[0] = 0LL;
  v395 = v750[1];
  if ( v750[1] )
  {
    v396 = GetProcessHeap();
    HeapFree(v396, 0, v395);
    v750[1] = 0LL;
  }
  v397 = v749;
  if ( v749 )
  {
    v398 = GetProcessHeap();
    HeapFree(v398, 0, v397);
  }
  v399 = (void *)v739;
  if ( v739 )
  {
    v400 = GetProcessHeap();
    HeapFree(v400, 0, v399);
  }
  if ( v3 < 0 )
    goto LABEL_3;
  if ( v1 )
  {
    v744 = 0LL;
    *(_OWORD *)v759 = 0LL;
    v401 = 0LL;
    v402 = 0LL;
    v403 = GetProcessHeap();
    v404 = HeapAlloc(v403, 8u, 0xA0uLL);
    v405 = v404;
    if ( !v404 )
    {
LABEL_480:
      v743 = 0LL;
      v424 = v744;
      if ( v744 )
      {
        v425 = GetProcessHeap();
        HeapFree(v425, 0, v424);
        v744 = 0LL;
      }
      v759[0] = 0LL;
      v426 = v759[1];
      if ( v759[1] )
      {
        v427 = GetProcessHeap();
        HeapFree(v427, 0, v426);
        v759[1] = 0LL;
      }
      if ( v401 )
      {
        v428 = GetProcessHeap();
        HeapFree(v428, 0, v401);
      }
      if ( v402 )
      {
        v429 = GetProcessHeap();
        HeapFree(v429, 0, v402);
      }
      goto LABEL_488;
    }
    v732 = v404;
    *v404 = xmmword_180755AC0[0];
    v404[1] = xmmword_180755AC0[1];
    v404[2] = xmmword_180755AC0[2];
    v404[3] = xmmword_180755AC0[3];
    v404[4] = xmmword_180755AC0[4];
    v404[5] = xmmword_180755AC0[5];
    v404[6] = xmmword_180755AC0[6];
    v404[7] = xmmword_180755AC0[7];
    v404[8] = xmmword_180755AC0[8];
    v404[9] = xmmword_180755AC0[9];
    v406 = GetProcessHeap();
    v407 = HeapAlloc(v406, 8u, 8uLL);
    v408 = v407;
    if ( !v407 )
      goto LABEL_479;
    v402 = v407;
    *v407 = qword_180755A10;
    v780 = v407;
    v741 = (LPVOID)__rdtsc();
    LODWORD(v731) = 0;
    if ( (int)RtlUIntAdd(4u, 4, (int *)&v723) < 0
      || (int)RtlUIntAdd(0, (int)v723, (int *)&v731) < 0
      || (int)RtlUIntAdd(v409, 160, (int *)&v723) < 0
      || (v410 = RtlUIntAdd(v731, (int)v723, (int *)&v731), (v412 | v410) < 0)
      || (int)RtlUIntAdd(v411, v411 + 4, (int *)&v723) < 0
      || (v413 = RtlUIntAdd(v731, (int)v723, (int *)&v731), (v415 | v413) < 0)
      || (int)RtlUIntAdd(v414, v414 + 4, (int *)&v723) < 0
      || (v416 = RtlUIntAdd(v731, (int)v723, (int *)&v731), (v417 | v416) < 0) )
    {
LABEL_479:
      v401 = v405;
      goto LABEL_480;
    }
    HIDWORD(v743) = v731;
    v418 = v731;
    v419 = GetProcessHeap();
    v420 = HeapAlloc(v419, 8u, v418);
    if ( !v420 )
      goto LABEL_478;
    v744 = v420;
    LODWORD(v743) = 0;
    if ( (int)RtlULongLongAdd((unsigned __int64)v420, 4LL, (__int64 *)&v752) < 0
      || v421 + 2 > (_DWORD *)((char *)v421 + HIDWORD(v743)) )
    {
      goto LABEL_478;
    }
    v422 = v752;
    *v421 = 4;
    *v422 = 4;
    v423 = v743 + 1;
    LODWORD(v743) = v743 + 1;
    if ( v744 )
    {
      v430 = (int *)v744;
      v740 = v744;
      if ( v423 )
      {
        while ( (int)RtlUIntAdd(4u, *v430, (int *)&v723) >= 0
             && (int)RtlULongLongAdd(v431, (unsigned int)v723, (__int64 *)&v740) >= 0 )
        {
          v430 = (int *)v740;
          if ( v432 + 1 >= v433 )
            goto LABEL_493;
        }
        goto LABEL_478;
      }
LABEL_493:
      if ( (int)RtlULongLongAdd((unsigned __int64)v430, 4LL, (__int64 *)&v752) < 0
        || v434 + 41 > (_DWORD *)((char *)v744 + HIDWORD(v743)) )
      {
        goto LABEL_478;
      }
      v435 = v752;
      *v434 = 160;
      *v435 = *v405;
      v435[1] = v405[1];
      v435[2] = v405[2];
      v435[3] = v405[3];
      v435[4] = v405[4];
      v435[5] = v405[5];
      v435[6] = v405[6];
      v435[7] = v405[7];
      v435[8] = v405[8];
      v435[9] = v405[9];
    }
    else if ( (int)RtlUIntAdd(4u, 160, (int *)&v723) < 0
           || (int)RtlUIntAdd(HIDWORD(v743), (int)v723, (int *)&v743 + 1) < 0 )
    {
      goto LABEL_478;
    }
    v436 = v743 + 1;
    LODWORD(v743) = v743 + 1;
    if ( v744 )
    {
      v437 = (int *)v744;
      v740 = v744;
      if ( v436 )
      {
        while ( (int)RtlUIntAdd(4u, *v437, (int *)&v723) >= 0
             && (int)RtlULongLongAdd(v438, (unsigned int)v723, (__int64 *)&v740) >= 0 )
        {
          v437 = (int *)v740;
          if ( v440 + 1 >= v439 )
            goto LABEL_504;
        }
        goto LABEL_478;
      }
LABEL_504:
      if ( (int)RtlULongLongAdd((unsigned __int64)v437, 4LL, (__int64 *)&v752) < 0
        || v441 + 3 > (_DWORD *)((char *)v744 + HIDWORD(v743)) )
      {
        goto LABEL_478;
      }
      v442 = v752;
      *v441 = 8;
      *v442 = *v408;
    }
    else if ( (int)RtlUIntAdd(4u, 8, (int *)&v723) < 0
           || (int)RtlUIntAdd(HIDWORD(v743), (int)v723, (int *)&v743 + 1) < 0 )
    {
      goto LABEL_478;
    }
    v443 = v743 + 1;
    LODWORD(v743) = v743 + 1;
    if ( v744 )
    {
      v444 = (int *)v744;
      v740 = v744;
      if ( v443 )
      {
        while ( (int)RtlUIntAdd(4u, *v444, (int *)&v723) >= 0
             && (int)RtlULongLongAdd(v445, (unsigned int)v723, (__int64 *)&v740) >= 0 )
        {
          v444 = (int *)v740;
          if ( v447 + 1 >= v446 )
            goto LABEL_515;
        }
        goto LABEL_478;
      }
LABEL_515:
      if ( (int)RtlULongLongAdd((unsigned __int64)v444, 4LL, (__int64 *)&v752) < 0
        || v448 + 3 > (_DWORD *)((char *)v744 + HIDWORD(v743)) )
      {
        goto LABEL_478;
      }
      v449 = v752;
      v450 = v741;
      *v448 = 8;
      *v449 = v450;
    }
    else if ( (int)RtlUIntAdd(4u, 8, (int *)&v723) < 0
           || (int)RtlUIntAdd(HIDWORD(v743), (int)v723, (int *)&v743 + 1) < 0 )
    {
      goto LABEL_478;
    }
    LODWORD(v743) = v743 + 1;
    if ( (int)RtlUIntAdd(4u, 4, (int *)&v723) >= 0
      && (int)RtlUIntAdd(v451, 8, (int *)&v734) >= 0
      && (int)RtlUIntAdd(v452, (int)v734, (int *)&v723) >= 0 )
    {
      LODWORD(v728) = (_DWORD)v723;
      v453 = 0LL;
      v729 = 0LL;
      v454 = 0LL;
      LODWORD(v738) = 0;
      v730 = 0LL;
      LODWORD(v726) = 0;
      v733 = 0LL;
      v779 = 0LL;
      v741 = (LPVOID)__rdtsc();
      v747 = 8;
      v455 = RtlUIntAdd(8u, SHIDWORD(v743), (int *)&v747);
      if ( v455 >= 0 )
      {
        v457 = (v747 + 7) & 0xFFFFFFF8;
        if ( v457 < v747 )
          goto LABEL_613;
        v747 = (v747 + 7) & 0xFFFFFFF8;
        v458 = v457;
        v459 = GetProcessHeap();
        v460 = HeapAlloc(v459, 8u, v458);
        v739 = (SIZE_T)v460;
        if ( !v460 )
          goto LABEL_613;
        v727 = (size_t)v460;
        *v460 = v743;
        v455 = RtlULongLongAdd((unsigned __int64)v460, 4LL, (__int64 *)&v727);
        if ( v455 < 0
          || (v462 = v727,
              *(_DWORD *)v727 = HIDWORD(v743),
              v455 = RtlULongLongAdd(v462, v461, (__int64 *)&v727),
              v455 < 0) )
        {
          v464 = GetProcessHeap();
          HeapFree(v464, 0, (LPVOID)v739);
          v456 = 0;
        }
        else
        {
          *(_QWORD *)(v747 + v463 - 8) = v741;
          memcpy_0((void *)v727, v744, HIDWORD(v743));
          v456 = v747;
          v729 = (LPVOID)v739;
          LODWORD(v738) = v747;
        }
      }
      v465 = v455 | 0x10000000;
      if ( v465 < 0 )
      {
LABEL_584:
        v546 = v729;
        goto LABEL_585;
      }
      v466 = (unsigned __int8 *)v729;
      lpMem = 0LL;
      if ( v729 )
      {
        v751 = v456;
        if ( !v456 || (v739 = v456 + 8LL, (v740 = DirectUI::HAlloc((DirectUI *)v739)) == 0LL) )
        {
          v546 = v729;
          v465 = -805306367;
          goto LABEL_586;
        }
        v467 = 0;
        LOBYTE(v725) = 0;
        v468 = 0LL;
        if ( (_DWORD)v738 )
        {
          do
            v467 ^= v466[v468++];
          while ( v468 < (unsigned int)v738 );
          LOBYTE(v725) = v467;
        }
        v469 = -1;
        dwBytes = 0xC81ECB17B1B54A58uLL;
        LODWORD(v734) = 0;
        v470 = (size_t)v740;
        v727 = (size_t)v740;
        v471 = v466;
        LODWORD(v731) = 0;
        v472 = 0;
        v473 = (unsigned __int8)v738 & 7;
        if ( ((unsigned __int8)v738 & 7) != 0 )
        {
          v474 = 0;
          v475 = 0;
          LODWORD(v723) = 0;
          v476 = 56;
          do
          {
            v477 = *v471++;
            if ( (unsigned int)v474 >= 4 )
              v475 |= v477 << v476;
            else
              v472 |= v477 << (v476 - 32);
            v476 -= 8;
            v474 = (_DWORD)v723 + 1;
            LODWORD(v734) = v475;
            LODWORD(v731) = v472;
            LODWORD(v723) = v474;
          }
          while ( v474 < (int)v473 );
          v472 ^= 0xB17A307A;
          v729 = v466;
          v478 = (_BYTE *)v727;
          v479 = v475 ^ 0x42F6B18D;
          v480 = v479;
          v481 = v472;
          v482 = 0;
          do
          {
            v741 = v478 + 1;
            if ( v482 >= 4 )
            {
              v480 = __ROL4__(v480, 8);
              v483 = v480;
            }
            else
            {
              v481 = __ROL4__(v481, 8);
              v483 = v481;
            }
            *v478 = v483;
            ++v482;
            v478 = v741;
          }
          while ( (int)v482 < (int)v473 );
          v470 = (size_t)v741;
          v727 = (size_t)v741;
          v454 = 0LL;
          if ( v473 <= 4 )
          {
            v469 = 0;
            if ( v473 < 4 )
            {
              v472 = v472 >> (8 * (4 - v473)) << (8 * (4 - v473));
              v470 = v727;
            }
          }
          else
          {
            v469 = v479 >> (8 * (8 - v473)) << (8 * (8 - v473));
            v470 = (size_t)v741;
          }
        }
        v484 = (unsigned int)v738;
        if ( (unsigned __int64)(unsigned int)v738 >> 3 )
        {
          v485 = v471 + 2;
          v486 = WORD2(dwBytes);
          v487 = (unsigned __int64)(unsigned int)v738 >> 3;
          v488 = (int)v734;
          v489 = v731;
          LODWORD(v723) = WORD1(dwBytes);
          LODWORD(v738) = HIWORD(dwBytes);
          v490 = (_BYTE *)(v470 + 7);
          do
          {
            v491 = *(v485 - 1) | (*(v485 - 2) << 8);
            v492 = v485[2] << 8;
            v493 = *v485;
            v485 += 8;
            v494 = *(v485 - 7) | ((v493 | (v491 << 8)) << 8);
            v495 = *(v485 - 3) | ((*(v485 - 4) | ((*(v485 - 5) | v492) << 8)) << 8);
            v496 = v495 ^ v469;
            v497 = v472 ^ v494 ^ (v496 - 19032);
            v498 = (__ROR4__(v497 ^ HIDWORD(dwBytes), 7) + WORD1(dwBytes) * __ROR4__(v497, 15)) ^ v496;
            v499 = (v486 * __ROR4__(v498 - 1313519016, 9) - __ROR4__(v498, 10)) ^ v497 ^ HIDWORD(dwBytes);
            v500 = (__ROL4__(v499, 5) + HIWORD(dwBytes) * __ROL4__(v486 ^ v499, 4)) ^ v498;
            v501 = (HIDWORD(dwBytes) - (v500 ^ 0xB1B54A58)) ^ v499;
            v502 = (WORD1(dwBytes) * (v501 - 19032) - (v501 >> 6)) ^ v500;
            v503 = (19032 * (v486 ^ __ROR4__(v502, 15))) ^ v501;
            v504 = (v486 * (HIWORD(dwBytes) + __ROR4__(~v503, 3))) ^ v502;
            v505 = (v504 - 19032 - HIDWORD(dwBytes)) ^ v503;
            v506 = ((_DWORD)v723 * ((unsigned int)v738 ^ v505)) ^ __ROR4__(v505, 10) ^ v504;
            v507 = __ROR4__(v506, 3) ^ (v486 * __ROL4__(v506 ^ 0x4A58, 6)) ^ v505;
            v508 = (19032 * (__ROR4__(v507, 15) - HIWORD(dwBytes))) ^ v506;
            v509 = (v508 >> 15) ^ (19032 * __ROL4__(v508 - v486, 3)) ^ (v508 >> 1) ^ (19032 * (HIWORD(dwBytes) ^ v508)) ^ v507;
            v510 = (WORD1(dwBytes) * (v509 - v486) - (v509 >> 13)) ^ v508;
            v511 = __ROR4__(v510, 11) ^ (v486 * __ROR4__(-1313519016 - v510, 9)) ^ v509;
            v512 = (v511 + 1313519016 - HIWORD(dwBytes)) ^ v510;
            v513 = (19032 * ((unsigned int)v723 ^ v512) - __ROR4__(v512, 7)) ^ v511;
            v514 = (WORD1(dwBytes) * __ROL4__(HIWORD(dwBytes) ^ v513, 4) - __ROR4__(v513, 16)) ^ v512;
            v515 = (__ROR4__(v514, 4) + v486 * __ROR4__(-1313519016 - v514, 10)) ^ v513;
            v516 = __ROR4__(v515, 9) ^ (HIWORD(dwBytes) * __ROR4__(v515 + 1313519016, 4)) ^ v514;
            v517 = (19032 * __ROL4__(v516 ^ HIDWORD(dwBytes), 8) - __ROL4__(v516, 2)) ^ v515;
            v518 = (WORD1(dwBytes) * __ROR4__(HIDWORD(dwBytes) - v517, 11) - __ROR4__(v517, 12)) ^ v516;
            v519 = (v518 >> 8) ^ (v486 * (v518 ^ WORD1(dwBytes))) ^ v517;
            v520 = v519 ^ v518 ^ 0xB1B54A58;
            v521 = v489 ^ v519;
            v522 = HIDWORD(dwBytes) ^ v520;
            v489 = v494;
            *(v490 - 4) = v521;
            v523 = v488 ^ v522;
            *v490 = v523;
            v488 = v495;
            v524 = __ROR4__(v521, 8);
            *(v490 - 5) = v524;
            v490 += 8;
            v525 = __ROR4__(v523, 8);
            *(v490 - 9) = v525;
            v526 = __ROR4__(v524, 8);
            *(v490 - 14) = v526;
            v527 = __ROR4__(v525, 8);
            *(v490 - 10) = v527;
            v528 = __ROR4__(v526, 8);
            v529 = __ROR4__(v527, 8);
            *(v490 - 15) = v528;
            *(v490 - 11) = v529;
            v469 = __ROR4__(v529, 8);
            v472 = __ROR4__(v528, 8);
            --v487;
          }
          while ( v487 );
          v467 = v725;
          v0 = 0;
          v3 = v722;
          v453 = 0LL;
          v484 = v751;
          v454 = 0LL;
        }
        *(_QWORD *)((char *)v740 + v484) = v467;
        v530 = v739;
        v777 = 8LL;
        v776 = 160LL;
        v531 = GetProcessHeap();
        v532 = (unsigned int *)HeapAlloc(v531, 8u, 0x30uLL);
        v533 = v532;
        if ( v532 )
        {
          *v532 = v530;
          v535 = GetProcessHeap();
          v536 = HeapAlloc(v535, 8u, v530);
          if ( !v536 )
            goto LABEL_559;
          *((_QWORD *)v533 + 1) = v536;
          memcpy_0(v536, v740, v530);
          v533[4] = 160;
          v537 = GetProcessHeap();
          v538 = HeapAlloc(v537, 8u, 0xA0uLL);
          if ( !v538 )
            goto LABEL_559;
          *((_QWORD *)v533 + 3) = v538;
          *v538 = xmmword_180755A20[0];
          v538[1] = xmmword_180755A20[1];
          v538[2] = xmmword_180755A20[2];
          v538[3] = xmmword_180755A20[3];
          v538[4] = xmmword_180755A20[4];
          v538[5] = xmmword_180755A20[5];
          v538[6] = xmmword_180755A20[6];
          v538[7] = xmmword_180755A20[7];
          v538[8] = xmmword_180755A20[8];
          v538[9] = xmmword_180755A20[9];
          v533[8] = 8;
          v539 = GetProcessHeap();
          v540 = HeapAlloc(v539, 8u, 8uLL);
          if ( v540 )
          {
            *((_QWORD *)v533 + 5) = v540;
            v534 = 0;
            *v540 = qword_180755A18;
            v453 = v533;
            lpMem = 0LL;
          }
          else
          {
LABEL_559:
            v534 = -1073741801;
            v541 = (void *)*((_QWORD *)v533 + 1);
            lpMem = 0LL;
            v741 = v541;
            if ( v541 )
            {
              v542 = GetProcessHeap();
              HeapFree(v542, 0, v741);
              *((_QWORD *)v533 + 1) = 0LL;
            }
            v741 = (LPVOID)*((_QWORD *)v533 + 3);
            if ( v741 )
            {
              v543 = GetProcessHeap();
              HeapFree(v543, 0, v741);
              *((_QWORD *)v533 + 3) = 0LL;
            }
            v741 = (LPVOID)*((_QWORD *)v533 + 5);
            if ( v741 )
            {
              v544 = GetProcessHeap();
              HeapFree(v544, 0, v741);
              *((_QWORD *)v533 + 5) = 0LL;
            }
            v545 = GetProcessHeap();
            HeapFree(v545, 0, v533);
          }
        }
        else
        {
          v534 = -1073741801;
        }
        v546 = v729;
        v547 = GetProcessHeap();
        HeapFree(v547, 0, v740);
        v548 = lpMem;
        if ( lpMem )
        {
          v741 = (LPVOID)*((_QWORD *)lpMem + 1);
          if ( v741 )
          {
            v549 = GetProcessHeap();
            HeapFree(v549, 0, v741);
            v548 = lpMem;
            *((_QWORD *)lpMem + 1) = 0LL;
          }
          v741 = (LPVOID)*((_QWORD *)v548 + 3);
          if ( v741 )
          {
            v550 = GetProcessHeap();
            HeapFree(v550, 0, v741);
            v548 = lpMem;
            *((_QWORD *)lpMem + 3) = 0LL;
          }
          v741 = (LPVOID)*((_QWORD *)v548 + 5);
          if ( v741 )
          {
            v551 = GetProcessHeap();
            HeapFree(v551, 0, v741);
            *((_QWORD *)lpMem + 5) = 0LL;
          }
          v552 = GetProcessHeap();
          HeapFree(v552, 0, lpMem);
          v729 = v546;
        }
        v465 = v534 | 0x10000000;
        if ( v465 < 0 )
          goto LABEL_584;
        v553 = *v453;
        LODWORD(dwBytes) = 4;
        v554 = RtlUIntAdd(4u, v553, (int *)&dwBytes);
        if ( v554 >= 0 )
        {
          v554 = RtlUIntAdd(dwBytes, v555, (int *)&dwBytes);
          if ( v554 >= 0 )
          {
            v554 = RtlUIntAdd(dwBytes, v453[4], (int *)&dwBytes);
            if ( v554 >= 0 )
            {
              v554 = RtlUIntAdd(dwBytes, v556, (int *)&dwBytes);
              if ( v554 >= 0 )
              {
                v554 = RtlUIntAdd(dwBytes, v453[8], (int *)&dwBytes);
                if ( v554 >= 0 )
                {
                  LODWORD(v723) = dwBytes;
                  v557 = dwBytes;
                  v558 = GetProcessHeap();
                  v559 = HeapAlloc(v558, 8u, v557);
                  if ( !v559 )
                  {
LABEL_583:
                    v465 = -805306345;
                    goto LABEL_584;
                  }
                  *v559 = *v453;
                  v734 = v559;
                  v554 = RtlULongLongAdd((unsigned __int64)v559, 4LL, (__int64 *)&v734);
                  if ( v554 < 0 )
                    goto LABEL_621;
                  memcpy_0(v734, *((const void **)v453 + 1), *v453);
                  v554 = RtlULongLongAdd((unsigned __int64)v734, *v453, (__int64 *)&v734);
                  if ( v554 < 0 )
                    goto LABEL_621;
                  v581 = v734;
                  *(_DWORD *)v734 = v453[4];
                  v554 = RtlULongLongAdd((unsigned __int64)v581, 4LL, (__int64 *)&v734);
                  if ( v554 < 0
                    || (memcpy_0(v734, *((const void **)v453 + 3), v453[4]),
                        v554 = RtlULongLongAdd((unsigned __int64)v734, v453[4], (__int64 *)&v734),
                        v554 < 0)
                    || (v582 = v734,
                        *(_DWORD *)v734 = v453[8],
                        v554 = RtlULongLongAdd((unsigned __int64)v582, 4LL, (__int64 *)&v734),
                        v554 < 0)
                    || (memcpy_0(v734, *((const void **)v453 + 5), v453[8]),
                        v554 = RtlULongLongAdd((unsigned __int64)v734, v453[8], (__int64 *)&v734),
                        v554 < 0) )
                  {
LABEL_621:
                    v583 = GetProcessHeap();
                    HeapFree(v583, 0, v559);
                    v546 = v729;
                  }
                  else
                  {
                    v730 = v559;
                    v546 = v729;
                    LODWORD(v726) = (_DWORD)v723;
                  }
                }
              }
            }
          }
        }
        v465 = v554 | 0x10000000;
        if ( v465 < 0 )
          goto LABEL_584;
        v754 = 8;
        v584 = RtlUIntAdd(8u, (int)v728, (int *)&v754);
        v465 = v587 | v584;
        if ( (v587 | v584) >= 0 )
        {
          v588 = (v754 + 7) & 0xFFFFFFF8;
          if ( v588 < v754 )
          {
            v465 = -1073741675;
            goto LABEL_584;
          }
          v758 = (v754 + 7) & 0xFFFFFFF8;
          v465 = RtlUIntAdd(v588, v585, (int *)&v758);
          if ( v465 < 0 )
            goto LABEL_584;
          if ( !v744 || (unsigned int)v743 <= 1 )
          {
            v465 = -1073741811;
            goto LABEL_584;
          }
          Size = (SIZE_T)v744;
          v465 = RtlULongLongAdd((unsigned __int64)v744, 4LL, (__int64 *)&Size);
          if ( v465 >= 0 )
          {
            v465 = RtlULongLongAdd(Size, v589, (__int64 *)&Size);
            if ( v465 >= 0 )
            {
              LODWORD(v723) = *(_DWORD *)Size;
              v465 = RtlULongLongAdd(Size, 4LL, (__int64 *)&Size);
              if ( v465 >= 0 )
              {
                if ( (unsigned int)v743 > 2 )
                {
                  v591 = v744;
                  lpMem = v744;
                  v730 = v590;
                  v729 = v546;
                  while ( 1 )
                  {
                    LODWORD(v728) = *v591;
                    v465 = RtlULongLongAdd((unsigned __int64)v591, 4LL, (__int64 *)&lpMem);
                    if ( v465 < 0 )
                      break;
                    v465 = RtlULongLongAdd((unsigned __int64)lpMem, (unsigned int)v728, (__int64 *)&lpMem);
                    if ( v465 < 0 )
                      break;
                    v591 = lpMem;
                    if ( (unsigned int)(v592 + 1) >= 2 )
                    {
                      v465 = RtlULongLongAdd((unsigned __int64)lpMem, 4LL, (__int64 *)&lpMem);
                      if ( v465 < 0 )
                        break;
                      LODWORD(dwBytes) = 4;
                      v465 = RtlUIntAdd(4u, v593, (int *)&dwBytes);
                      if ( v465 < 0 )
                        goto LABEL_650;
                      v465 = RtlUIntAdd(dwBytes, v594, (int *)&dwBytes);
                      if ( v465 < 0 )
                        goto LABEL_650;
                      v465 = RtlUIntAdd(dwBytes, (int)v723, (int *)&dwBytes);
                      if ( v465 < 0 )
                        goto LABEL_650;
                      v465 = RtlUIntAdd(dwBytes, v595, (int *)&dwBytes);
                      if ( v465 < 0 )
                        goto LABEL_650;
                      v465 = RtlUIntAdd(dwBytes, v596, (int *)&dwBytes);
                      if ( v465 < 0 )
                        goto LABEL_650;
                      v597 = dwBytes;
                      LODWORD(v731) = dwBytes;
                      if ( (unsigned int)dwBytes > 0x400000 )
                      {
                        v465 = -2147418113;
                        break;
                      }
                      goto LABEL_651;
                    }
                  }
                }
                else
                {
                  v465 = -1073741811;
                }
              }
            }
          }
LABEL_585:
          if ( !v546 )
          {
LABEL_587:
            if ( v453 )
            {
              v561 = (void *)*((_QWORD *)v453 + 1);
              if ( v561 )
              {
                v562 = GetProcessHeap();
                HeapFree(v562, 0, v561);
                *((_QWORD *)v453 + 1) = 0LL;
              }
              v563 = (void *)*((_QWORD *)v453 + 3);
              if ( v563 )
              {
                v564 = GetProcessHeap();
                HeapFree(v564, 0, v563);
                *((_QWORD *)v453 + 3) = 0LL;
              }
              v565 = (void *)*((_QWORD *)v453 + 5);
              if ( v565 )
              {
                v566 = GetProcessHeap();
                HeapFree(v566, 0, v565);
                *((_QWORD *)v453 + 5) = 0LL;
              }
              v567 = GetProcessHeap();
              HeapFree(v567, 0, v453);
            }
            v568 = v730;
            if ( v730 )
            {
              v569 = GetProcessHeap();
              HeapFree(v569, 0, v568);
            }
            if ( v454 )
            {
              v570 = GetProcessHeap();
              HeapFree(v570, 0, v454);
            }
            v571 = v733;
            if ( v733 )
            {
              v572 = (void *)*((_QWORD *)v733 + 1);
              if ( v572 )
              {
                v573 = GetProcessHeap();
                HeapFree(v573, 0, v572);
                *((_QWORD *)v571 + 1) = 0LL;
              }
              v574 = (void *)*((_QWORD *)v571 + 3);
              if ( v574 )
              {
                v575 = GetProcessHeap();
                HeapFree(v575, 0, v574);
                *((_QWORD *)v571 + 3) = 0LL;
              }
              v576 = (void *)*((_QWORD *)v571 + 5);
              if ( v576 )
              {
                v577 = GetProcessHeap();
                HeapFree(v577, 0, v576);
                *((_QWORD *)v571 + 5) = 0LL;
              }
              v578 = GetProcessHeap();
              HeapFree(v578, 0, v571);
            }
            v579 = v779;
            if ( v779 )
            {
              v580 = GetProcessHeap();
              HeapFree(v580, 0, v579);
            }
            if ( v465 >= 0 && LODWORD(v759[0]) && v759[1] )
              RtlULongLongAdd((unsigned __int64)v759[1], 4LL, (__int64 *)&v739);
            goto LABEL_613;
          }
LABEL_586:
          v560 = GetProcessHeap();
          HeapFree(v560, 0, v546);
          goto LABEL_587;
        }
LABEL_650:
        v597 = 0;
        LODWORD(v731) = 0;
        if ( v465 < 0 )
          goto LABEL_584;
LABEL_651:
        dwBytes = (SIZE_T)v546;
        v598 = v597;
        v738 = v453;
        v739 = v586;
        v599 = GetProcessHeap();
        v600 = HeapAlloc(v599, 8u, v598);
        if ( v600 )
        {
          v454 = v600;
          v601 = (void *)v739;
          if ( !v739 )
          {
            v465 = -2147024809;
            v730 = 0LL;
LABEL_661:
            v546 = (void *)dwBytes;
            goto LABEL_585;
          }
          v767 = (int)v726;
          v768 = v731;
          v766[0] = v739;
          v766[1] = v600;
          v769 = 0;
          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
            && (v604 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
          {
            v605 = ((__int64 (__fastcall *)(__int64, _QWORD *))v604)(134LL, v766);
            v603 = v731;
            v465 = v605 | 0x10000000;
            if ( v605 >= 0 )
            {
              v603 = v768;
              v606 = v453;
              v607 = dwBytes;
              goto LABEL_667;
            }
          }
          else
          {
            v602 = GetLastError();
            v465 = v602;
            if ( v602 > 0 )
              v465 = (unsigned __int16)v602 | 0x80070000;
            v603 = v731;
            if ( v465 >= 0 )
              v465 = -2147467259;
          }
          v730 = v601;
          if ( v465 == -805306333 )
          {
            v465 = -2147024774;
            goto LABEL_661;
          }
          v607 = dwBytes;
          v606 = v453;
          v546 = (void *)dwBytes;
          if ( v465 < 0 )
            goto LABEL_585;
          v601 = (void *)v739;
LABEL_667:
          if ( v603 < 4 )
          {
LABEL_668:
            v465 = -805306306;
LABEL_669:
            v730 = v601;
            v453 = v606;
            v546 = (void *)v607;
            goto LABEL_585;
          }
          v608 = (unsigned int)*v454;
          v609 = v454 + 1;
          LODWORD(v723) = *v454;
          if ( v454 + 1 < v454 )
            goto LABEL_781;
          if ( v603 - 4 < (unsigned int)v608 )
            goto LABEL_668;
          v610 = (_DWORD *)((char *)v609 + v608);
          v739 = v608;
          v749 = (char *)v609 + v608;
          if ( (_DWORD *)((char *)v609 + v608) < v609 || (unsigned int)v608 >= 0xFFFFFFFC )
            goto LABEL_781;
          if ( v603 - ((_DWORD)v608 + 4) < 4 )
            goto LABEL_668;
          v611 = *v610;
          v612 = v610 + 1;
          if ( v610 + 1 < v610 )
            goto LABEL_781;
          v613 = v608 + 8;
          if ( (int)v608 + 8 < (unsigned int)(v608 + 4) )
            goto LABEL_781;
          if ( v603 - v613 < (unsigned int)v611 )
            goto LABEL_668;
          v741 = (char *)v612 + v611;
          if ( (unsigned int *)((char *)v612 + v611) < v612 )
            goto LABEL_781;
          v614 = v613 + v611;
          LODWORD(v728) = v613 + v611;
          if ( v613 + (unsigned int)v611 < v613 )
            goto LABEL_781;
          if ( v603 - v614 < 4 )
            goto LABEL_668;
          v615 = v741;
          v616 = *(_DWORD *)v741;
          LODWORD(v734) = *(_DWORD *)v741;
          v741 = (char *)v741 + 4;
          if ( v741 < v615 )
            goto LABEL_781;
          v617 = v614 + 4;
          if ( v617 < (unsigned int)v728 )
            goto LABEL_781;
          if ( v603 - v617 < v616 )
            goto LABEL_668;
          if ( v617 + v616 < v617 )
          {
LABEL_781:
            v465 = -805306219;
            goto LABEL_669;
          }
          if ( v603 != v617 + v616 || (_DWORD)v611 + (_DWORD)v608 + v616 + 12LL != v603 )
            goto LABEL_668;
          v618 = GetProcessHeap();
          Size = (SIZE_T)HeapAlloc(v618, 8u, 0x30uLL);
          v619 = Size;
          if ( !Size )
          {
            v453 = v738;
            v465 = -805306345;
            v730 = v601;
            goto LABEL_661;
          }
          if ( v454 == (_DWORD *)-4LL )
          {
            *(_DWORD *)Size = 0;
            *(_QWORD *)(v619 + 8) = 0LL;
          }
          else
          {
            *(_DWORD *)Size = (_DWORD)v723;
            v620 = GetProcessHeap();
            v621 = HeapAlloc(v620, 8u, v739);
            if ( !v621 )
              goto LABEL_699;
            *(_QWORD *)(v619 + 8) = v621;
            memcpy_0(v621, v454 + 1, v739);
          }
          if ( v749 == (LPVOID)-4LL )
          {
            *(_DWORD *)(v619 + 16) = 0;
            *(_QWORD *)(v619 + 24) = 0LL;
LABEL_697:
            v624 = v741;
            if ( v741 )
            {
              v625 = (unsigned int)v734;
              *(_DWORD *)(v619 + 32) = (_DWORD)v734;
              v739 = v625;
              v626 = GetProcessHeap();
              v627 = HeapAlloc(v626, 8u, v739);
              if ( !v627 )
                goto LABEL_699;
              *(_QWORD *)(v619 + 40) = v627;
              memcpy_0(v627, v624, v739);
            }
            else
            {
              *(_DWORD *)(v619 + 32) = 0;
              *(_QWORD *)(v619 + 40) = 0LL;
            }
            v453 = v738;
            v733 = (DirectUI *)v619;
            v628 = 0;
            lpMem = v738;
            v729 = (LPVOID)dwBytes;
            v726 = v454;
            v730 = v601;
            v546 = (void *)dwBytes;
            v634 = v733;
            goto LABEL_709;
          }
          *(_DWORD *)(v619 + 16) = v611;
          v622 = GetProcessHeap();
          v623 = HeapAlloc(v622, 8u, v611);
          if ( v623 )
          {
            *(_QWORD *)(v619 + 24) = v623;
            memcpy_0(v623, (char *)v749 + 4, v611);
            goto LABEL_697;
          }
LABEL_699:
          v453 = v738;
          v628 = -1073741801;
          v730 = v601;
          v546 = (void *)dwBytes;
          v729 = (LPVOID)dwBytes;
          v726 = v454;
          lpMem = v738;
          v629 = Size;
          v733 = 0LL;
          v741 = *(LPVOID *)(Size + 8);
          if ( v741 )
          {
            v630 = GetProcessHeap();
            HeapFree(v630, 0, v741);
            v629 = Size;
            *(_QWORD *)(Size + 8) = 0LL;
          }
          v741 = *(LPVOID *)(v629 + 24);
          if ( v741 )
          {
            v631 = GetProcessHeap();
            HeapFree(v631, 0, v741);
            v629 = Size;
            *(_QWORD *)(Size + 24) = 0LL;
          }
          v741 = *(LPVOID *)(v629 + 40);
          if ( v741 )
          {
            v632 = GetProcessHeap();
            HeapFree(v632, 0, v741);
            *(_QWORD *)(Size + 40) = 0LL;
          }
          v633 = GetProcessHeap();
          HeapFree(v633, 0, (LPVOID)Size);
          v739 = (SIZE_T)v730;
          v755 = v546;
          LODWORD(v728) = -1073741801;
          v733 = 0LL;
          v634 = 0LL;
          v726 = v454;
          lpMem = v453;
          v729 = v546;
LABEL_709:
          v465 = v628 | 0x10000000;
          if ( v465 < 0 )
            goto LABEL_585;
          if ( !v634 || (v749 = (LPVOID)*((_QWORD *)v634 + 1)) == 0LL || !*(_DWORD *)v634 )
          {
            v465 = -805306355;
            goto LABEL_585;
          }
          v727 = *(unsigned int *)v634 - 8LL;
          v635 = v727;
          v636 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v727);
          v739 = (SIZE_T)v636;
          v637 = v636;
          if ( !v636 )
            goto LABEL_737;
          v638 = (SIZE_T)v749;
          v639 = v635;
          v779 = (LPVOID)0x7F1137FAB69605ELL;
          v640 = 0;
          LOBYTE(v725) = 0;
          v641 = (char *)v636;
          Size = (SIZE_T)v749;
          v642 = 0;
          v643 = 0;
          v644 = v639 & 7;
          if ( v644 )
          {
            LODWORD(v723) = 0;
            v645 = 0;
            v646 = 56;
            v647 = (unsigned __int8 *)Size;
            do
            {
              v648 = *v647++;
              if ( (unsigned int)v643 >= 4 )
                v645 |= v648 << v646;
              else
                v642 |= v648 << (v646 - 32);
              v646 -= 8;
              v643 = (_DWORD)v723 + 1;
              LODWORD(v723) = v643;
            }
            while ( v643 < v644 );
            LODWORD(v738) = v642;
            v649 = v645 ^ 0x699A899C;
            LODWORD(v748) = v645;
            v637 = (DirectUI *)v739;
            v642 ^= 0x92F65A5u;
            v0 = 0;
            Size = (SIZE_T)v647;
            v650 = v642;
            v651 = 0;
            v652 = v649;
            v726 = v454;
            lpMem = v453;
            v729 = v546;
            v653 = (_BYTE *)v739;
            do
            {
              v741 = v653 + 1;
              if ( v651 >= 4 )
              {
                v652 = __ROL4__(v652, 8);
                v654 = v652;
              }
              else
              {
                v650 = __ROL4__(v650, 8);
                v654 = v650;
              }
              ++v651;
              *v653 = v654;
              v653 = v741;
            }
            while ( (int)v651 < v644 );
            v640 = v725;
            v546 = v729;
            if ( (unsigned int)v644 > 4 )
            {
              LODWORD(dwBytes) = v649 >> (8 * (8 - v644)) << (8 * (8 - v644));
              v643 = dwBytes;
LABEL_728:
              v638 = Size;
              v641 = (char *)v741;
              goto LABEL_729;
            }
            v643 = 0;
            LODWORD(dwBytes) = 0;
            if ( (unsigned int)v644 >= 4 )
              goto LABEL_728;
            v638 = Size;
            v641 = (char *)v741;
            v642 = v642 >> (8 * (4 - v644)) << (8 * (4 - v644));
            v643 = dwBytes;
          }
          else
          {
            LODWORD(v738) = 0;
          }
LABEL_729:
          v741 = (LPVOID)(v727 >> 3);
          if ( v727 >> 3 )
          {
            v655 = v641 + 7;
            v656 = (char *)v741;
            v657 = (unsigned __int8 *)(v638 + 2);
            v658 = HIDWORD(v779);
            LODWORD(v723) = WORD2(v779);
            v659 = WORD2(v779);
            LODWORD(v728) = HIDWORD(v779) ^ 0xAB69605E;
            v660 = (int)v738;
            v661 = HIDWORD(v779) ^ 0xAB69605E;
            LODWORD(v734) = WORD1(v779);
            LODWORD(v731) = 24670;
            do
            {
              v662 = *(v657 - 1) | (*(v657 - 2) << 8);
              v663 = v657[2] << 8;
              v664 = *v657;
              v657 += 8;
              v665 = *(v657 - 7) | ((v664 | (v662 << 8)) << 8);
              v666 = v665 ^ v642;
              v667 = *(v657 - 3) | ((*(v657 - 4) | ((*(v657 - 5) | v663) << 8)) << 8);
              v668 = v661 ^ v666 ^ v667 ^ v643;
              v669 = (__ROL4__(v668, 10) + v659 * __ROL4__(v668 + 1419157410, 5)) ^ v666;
              v670 = (WORD1(v779) * __ROR4__(v658 + v669, 9) - __ROL4__(v669, 2)) ^ v668;
              v671 = (v731 * (v670 - v659) - (v670 >> 13)) ^ v669;
              v672 = (HIWORD(v779) * __ROL4__(v671 ^ WORD1(v779), 6) - __ROL4__(v671, 2)) ^ v670;
              v673 = (v658 - (v672 ^ 0xAB69605E)) ^ v671;
              v674 = ((_DWORD)v734 * (v673 ^ v659)) ^ __ROR4__(v673, 6) ^ v672;
              v675 = (__ROL4__(v674, 2) + v731 * __ROR4__(v658 + v674, 15)) ^ v673;
              v676 = (HIWORD(v779) * __ROR4__(v675 + 1419157410, 14) - __ROL4__(v675, 8)) ^ v674;
              v677 = __ROR4__(v676, 10) ^ (v659 * __ROR4__(v676 ^ 0xAB69605E, 12)) ^ v675;
              v678 = (v677 >> 10) ^ (WORD1(v779) * (v677 ^ HIWORD(v779))) ^ v676;
              v679 = (HIWORD(v779) * (v731 + __ROR4__(~v678, 5))) ^ v677;
              v680 = v678 ^ (v679 - HIWORD(v779)) ^ 0xAB69605E;
              v681 = ((v680 >> 2) + v659 * __ROL4__(HIWORD(v779) ^ v680, 2)) ^ v679;
              v682 = (__ROL4__(v681, 7) + WORD1(v779) * __ROR4__(v681 - v658, 6)) ^ v680;
              v683 = (v731 * (v659 ^ v682) + __ROR4__(v682, 9)) ^ v681;
              LODWORD(dwBytes) = (__ROL4__(v683, 7) + HIWORD(v779) * __ROL4__(WORD1(v779) ^ v683, 5)) ^ v682;
              v684 = v658 ^ v683 ^ dwBytes ^ 0xAB69605E;
              v685 = (v659 * (__ROR4__(v684, 3) - WORD1(v779))) ^ dwBytes;
              v686 = (v731 * __ROR4__(v685 - v658, 1) - __ROR4__(v685, 6)) ^ v684;
              v687 = (__ROL4__(v686, 14) + HIWORD(v779) * __ROL4__(v686 - 1419157410, 3)) ^ v685;
              v688 = (v659 * __ROL4__(v687 - 1419157410, 15) - __ROR4__(v687, 14)) ^ v686;
              LODWORD(dwBytes) = (v688 >> 3) ^ (WORD1(v779) * (v731 ^ v688)) ^ v687;
              v689 = (unsigned int)v748 ^ dwBytes;
              LODWORD(v748) = v667;
              v690 = v660 ^ v688 ^ __ROL4__(dwBytes, 2) ^ (v731 * __ROL4__(v658 ^ dwBytes, 4));
              v660 = v665;
              *(v655 - 4) = v690;
              *v655 = v689;
              v655 += 8;
              v691 = __ROR4__(v690, 8);
              *(v655 - 13) = v691;
              v692 = __ROR4__(v689, 8);
              *(v655 - 9) = v692;
              v693 = __ROR4__(v691, 8);
              *(v655 - 14) = v693;
              v694 = __ROR4__(v692, 8);
              *(v655 - 10) = v694;
              v695 = __ROR4__(v693, 8);
              v696 = __ROR4__(v694, 8);
              *(v655 - 15) = v695;
              *(v655 - 11) = v696;
              v643 = __ROR4__(v696, 8);
              v642 = __ROR4__(v695, 8);
              --v656;
            }
            while ( v656 );
            v640 = v725;
            v0 = 0;
            v3 = v722;
            v453 = (unsigned int *)lpMem;
            v454 = v726;
            v546 = v729;
            v637 = (DirectUI *)v739;
          }
          for ( k = 0LL; k < v727; ++k )
            v640 ^= *((_BYTE *)v637 + k);
          v698 = v730;
          v699 = v733;
          lpMem = v546;
          if ( v640 != *(_QWORD *)((char *)v749 + v727) )
          {
            DirectUI::HFree(v637, v749);
LABEL_737:
            v465 = -805306367;
            v779 = 0LL;
            goto LABEL_585;
          }
          LODWORD(v731) = 0;
          v748 = v637;
          if ( (unsigned int)v727 >= 4 )
          {
            LODWORD(v723) = *(_DWORD *)v637;
            v700 = RtlULongLongAdd((unsigned __int64)v637, 4LL, (__int64 *)&v748);
            v779 = v701;
            v702 = v700;
            v733 = v703;
            v730 = v698;
            if ( v700 < 0 )
              goto LABEL_780;
            v704 = RtlUIntAdd(0, 4, (int *)&v731);
            v779 = v637;
            v702 = v704;
            v733 = v699;
            v730 = v698;
            if ( v704 < 0 )
              goto LABEL_780;
            if ( (unsigned int)(v727 - v731) >= 4 )
            {
              LODWORD(v734) = *(_DWORD *)v748;
              v705 = RtlULongLongAdd((unsigned __int64)v748, 4LL, (__int64 *)&v748);
              v779 = v706;
              v702 = v705;
              v733 = v707;
              v730 = v698;
              if ( v705 < 0 )
                goto LABEL_780;
              v708 = RtlUIntAdd(v731, 4, (int *)&v731);
              v779 = v637;
              v702 = v708;
              v733 = v699;
              v730 = v698;
              if ( v708 < 0 )
                goto LABEL_780;
              if ( (int)v727 - (int)v731 >= (unsigned int)v734 )
              {
                v702 = RtlUIntAdd(v731, (int)v734, (int *)&v731);
                v779 = v637;
                v546 = lpMem;
                v733 = v699;
                v730 = v698;
                if ( v702 < 0 )
                  goto LABEL_780;
                Size = (unsigned int)v734;
                if ( (char *)v637 + (unsigned int)v727 >= (char *)v748 + (unsigned int)v734
                  && (unsigned __int64)(unsigned int)v727
                   + (DirectUI *)((char *)v637 - (unsigned int)v734)
                   - (DirectUI *)v748 < 8 )
                {
                  v749 = 0LL;
                  v546 = lpMem;
                  v729 = lpMem;
                  v702 = 0;
                  LODWORD(v738) = 0;
                  v779 = v637;
                  v733 = v699;
                  v730 = v698;
                  if ( !v748 )
                    goto LABEL_765;
                  v727 = (size_t)v748;
                  v709 = RtlULongLongAdd((unsigned __int64)v748, Size, (__int64 *)&v740);
                  v779 = v711;
                  v702 = v709;
                  v733 = v710;
                  v730 = v698;
                  v729 = v546;
                  if ( v709 < 0 )
                    goto LABEL_773;
                  v712 = v740;
                  v779 = v711;
                  v733 = v710;
                  v730 = v698;
                  v729 = v546;
                  if ( v727 < (unsigned __int64)v740 )
                  {
                    v779 = v711;
                    v713 = v727;
                    v733 = v710;
                    v730 = v698;
                    v729 = v546;
                    while ( 1 )
                    {
                      lpMem = v710;
                      v702 = RtlULongLongAdd(v713, 4LL, (__int64 *)&v741);
                      if ( v702 < 0 )
                        break;
                      if ( v741 > v740 )
                        goto LABEL_762;
                      v702 = RtlUIntAdd(4u, *v714, (int *)&v728);
                      if ( v702 < 0 )
                        goto LABEL_780;
                      v716 = RtlULongLongAdd(v715, (unsigned int)v728, (__int64 *)&pcchLength);
                      v779 = v717;
                      v702 = v716;
                      v733 = v710;
                      v730 = v698;
                      v729 = v546;
                      if ( v716 < 0 )
                        break;
                      v713 = pcchLength;
                      v712 = v740;
                      v779 = v717;
                      v733 = v710;
                      v730 = v698;
                      if ( pcchLength > (unsigned __int64)v740 )
                        goto LABEL_762;
                      LODWORD(v738) = (_DWORD)v738 + 1;
                      v729 = v546;
                      if ( pcchLength >= (unsigned __int64)v740 )
                      {
                        v779 = v717;
                        v733 = v710;
                        v730 = v698;
                        v729 = v546;
                        goto LABEL_764;
                      }
                    }
LABEL_773:
                    v546 = v729;
                    if ( v702 < 0 || (_DWORD)v723 == LODWORD(v759[0]) )
                      goto LABEL_780;
                    goto LABEL_779;
                  }
                  v713 = v727;
LABEL_764:
                  if ( (void *)v713 == v712 )
                  {
LABEL_765:
                    if ( (_DWORD)v734 )
                    {
                      v718 = GetProcessHeap();
                      v719 = Size;
                      v749 = HeapAlloc(v718, 8u, Size);
                      v720 = v749;
                      if ( !v749 )
                      {
                        v702 = -1073741801;
                        goto LABEL_780;
                      }
                      v702 = 0;
                    }
                    else
                    {
                      v719 = Size;
                      v720 = 0LL;
                    }
                    if ( v748 )
                      memcpy_0(v720, v748, v719);
                    v759[1] = v749;
                    LODWORD(v759[0]) = (_DWORD)v738;
                    goto LABEL_773;
                  }
LABEL_762:
                  v702 = -1073741811;
LABEL_780:
                  v465 = v702 | 0x10000000;
                  goto LABEL_585;
                }
                v546 = lpMem;
              }
            }
            v730 = v698;
          }
          v733 = v699;
          v779 = v637;
LABEL_779:
          v702 = -1073741762;
          goto LABEL_780;
        }
        goto LABEL_583;
      }
LABEL_613:
      v402 = v780;
      v401 = v732;
      goto LABEL_480;
    }
LABEL_478:
    v402 = v408;
    goto LABEL_479;
  }
LABEL_488:
  v4 = v757;
  v760 = (int *)v762;
  v740 = 0LL;
LABEL_4:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v740);
  if ( v3 >= 0 )
  {
    if ( v4 == 4 )
    {
      v781 = *v760;
      goto LABEL_792;
    }
    goto LABEL_788;
  }
  if ( v3 != -805306316 )
  {
    if ( v3 == -805306139 || v3 == -1073425151 )
    {
      v745 = -1073418201;
      goto LABEL_792;
    }
    if ( v3 == -805306306 )
    {
      v745 = -1073418200;
      goto LABEL_792;
    }
    v745 = v3;
    if ( v3 != -2147024774 )
      goto LABEL_792;
LABEL_788:
    v745 = -1073418210;
    goto LABEL_792;
  }
  v745 = -1073418222;
LABEL_792:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v760);
  if ( v745 >= 0
    && v781
    && (!(unsigned int)IsOS_OS_ANYSERVER()
     || (int)SHRegGetBOOLWithREGSAM(
               HKEY_LOCAL_MACHINE,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Personalization",
               L"AllowPersonalization",
               0,
               (int *)&v728) >= 0
     && (_DWORD)v728) )
  {
    return 1;
  }
  return v0;
}
