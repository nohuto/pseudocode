/*
 * XREFs of ?GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z @ 0x1805F0808
 * Callers:
 *     ?TaskCondEval_IsProjectionAvailable@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180357240 (-TaskCondEval_IsProjectionAvailable@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18001FD90 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Create@?$CDSA_Base@U_AdapterInfo@@@@QEAAHH@Z @ 0x180070C5C (-Create@-$CDSA_Base@U_AdapterInfo@@@@QEAAHH@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180071770 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x1800718F0 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x1800719B4 (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 *     RtlULongLongAdd @ 0x1800A2534 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800A2558 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800A2578 (StringCchLengthW.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800DEF8C (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800DEFBC (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800DF440 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010A308 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     GetAvailableDisplayInformationFromAdapterInfoList @ 0x1805F0690 (GetAvailableDisplayInformationFromAdapterInfoList.c)
 */

__int64 __fastcall GetProjectionAvailability(enum PROJECTION_TOPOLOGY_FLAGS *a1)
{
  int v1; // eax
  unsigned int *v2; // r12
  unsigned int v3; // eax
  LONG DisplayConfigBufferSizes; // eax
  bool v5; // sf
  SIZE_T v6; // rax
  DISPLAYCONFIG_PATH_INFO *v7; // rdi
  SIZE_T v8; // rax
  DISPLAYCONFIG_MODE_INFO *v9; // rax
  DISPLAYCONFIG_MODE_INFO *v10; // rsi
  int v11; // r14d
  LONG v12; // eax
  int v13; // ebx
  __int64 v14; // rdx
  int v15; // r15d
  HLOCAL v16; // rax
  void *v17; // r13
  HANDLE ProcessHeap; // rax
  _OWORD *v19; // rax
  _OWORD *v20; // r15
  HANDLE v21; // rax
  _QWORD *v22; // rax
  _QWORD *v23; // r12
  void *v24; // r13
  int v25; // eax
  int v26; // r9d
  int v27; // eax
  unsigned int v28; // r11d
  int v29; // eax
  unsigned int v30; // r11d
  int v31; // r10d
  int v32; // eax
  unsigned int v33; // r11d
  int v34; // r10d
  int v35; // eax
  size_t v36; // rdx
  int v37; // r10d
  HRESULT v38; // eax
  unsigned int v39; // r11d
  int v40; // eax
  unsigned int v41; // r11d
  int v42; // eax
  unsigned int v43; // r11d
  int v44; // r10d
  int v45; // eax
  int v46; // r10d
  unsigned int v47; // esi
  HANDLE v48; // rax
  void *v49; // rax
  _DWORD *v50; // r9
  int v51; // r11d
  _DWORD *v52; // rax
  int v53; // r11d
  __int64 v54; // rsi
  int v55; // eax
  int v56; // r11d
  void *v57; // rsi
  HANDLE v58; // rax
  void *v59; // rsi
  HANDLE v60; // rax
  HANDLE v61; // rax
  void *v62; // rsi
  HANDLE v63; // rax
  void *v64; // rsi
  void *v65; // r13
  HANDLE v66; // rax
  _OWORD *v67; // rax
  _OWORD *v68; // r15
  HANDLE v69; // rax
  _QWORD *v70; // rax
  _QWORD *v71; // r12
  unsigned __int64 v72; // r13
  unsigned int v73; // r10d
  int v74; // eax
  int v75; // r9d
  unsigned int v76; // r10d
  int v77; // r11d
  int v78; // eax
  int v79; // r9d
  unsigned int v80; // r10d
  int v81; // r11d
  int v82; // eax
  int v83; // r11d
  unsigned int v84; // esi
  HANDLE v85; // rax
  void *v86; // rax
  unsigned int *v87; // r9
  unsigned int v88; // r10d
  unsigned int *v89; // rax
  int v90; // r11d
  unsigned int v91; // r10d
  void *v92; // rbx
  HANDLE v93; // rax
  void *v94; // rbx
  HANDLE v95; // rax
  HANDLE v96; // rax
  HANDLE v97; // rax
  int *v98; // r9
  unsigned __int64 v99; // r9
  int v100; // r10d
  unsigned int v101; // r11d
  _DWORD *v102; // r9
  _OWORD *v103; // rax
  int v104; // eax
  int v105; // r11d
  int *v106; // r9
  unsigned __int64 v107; // r9
  int v108; // r10d
  unsigned int v109; // r11d
  _DWORD *v110; // r9
  _QWORD *v111; // rax
  int v112; // eax
  size_t v113; // rdx
  int v114; // r11d
  int *v115; // r9
  unsigned __int64 v116; // r9
  int v117; // r10d
  unsigned int v118; // r11d
  _DWORD *v119; // r9
  _QWORD *v120; // rax
  unsigned int v121; // r11d
  int v122; // eax
  int *v123; // r9
  int v124; // esi
  __int64 v125; // rcx
  unsigned __int64 v126; // r9
  _DWORD *v127; // r9
  __int64 v128; // r10
  void *v129; // rcx
  int v130; // eax
  int v131; // r11d
  int *v132; // r9
  unsigned __int64 v133; // r9
  int v134; // r10d
  unsigned int v135; // r11d
  _DWORD *v136; // r9
  _DWORD *v137; // rax
  unsigned int v138; // r11d
  int *v139; // r9
  unsigned __int64 v140; // r9
  int v141; // r10d
  unsigned int v142; // r11d
  unsigned int *v143; // r9
  _DWORD *v144; // rax
  unsigned int v145; // ecx
  unsigned int v146; // r9d
  unsigned int v147; // r11d
  unsigned int v148; // r11d
  unsigned int v149; // r11d
  unsigned int v150; // r11d
  unsigned __int8 *v151; // r13
  int *v152; // r15
  unsigned int v153; // r9d
  int v154; // r14d
  unsigned int v155; // ecx
  unsigned int v156; // esi
  HANDLE v157; // rax
  _DWORD *v158; // rsi
  unsigned int v159; // r9d
  size_t v160; // rcx
  HANDLE v161; // rax
  SIZE_T v162; // r14
  unsigned __int8 v163; // al
  SIZE_T v164; // rcx
  size_t v165; // rcx
  int v166; // r11d
  unsigned __int8 *v167; // r8
  unsigned int v168; // r10d
  unsigned int v169; // edx
  unsigned int v170; // ecx
  unsigned int v171; // r11d
  char v172; // di
  int v173; // r9d
  _BYTE *v174; // rsi
  unsigned int v175; // r11d
  unsigned int v176; // r9d
  unsigned int v177; // ebx
  unsigned int v178; // ecx
  char v179; // r12
  SIZE_T v180; // rsi
  _BYTE *v181; // r13
  int v182; // r15d
  unsigned int v183; // edi
  signed int v184; // r12d
  unsigned __int8 *v185; // rax
  int v186; // r9d
  int v187; // r8d
  int v188; // ecx
  int v189; // r9d
  int v190; // r8d
  int v191; // r11d
  int v192; // r10d
  int v193; // edx
  int v194; // r10d
  int v195; // r11d
  int v196; // r10d
  int v197; // r11d
  unsigned int v198; // r10d
  int v199; // r11d
  int v200; // r10d
  int v201; // r11d
  int v202; // r10d
  int v203; // r11d
  int v204; // r10d
  unsigned int v205; // r11d
  unsigned int v206; // r10d
  int v207; // r11d
  int v208; // r10d
  int v209; // r11d
  int v210; // r10d
  int v211; // r11d
  int v212; // r10d
  int v213; // r11d
  int v214; // r10d
  unsigned int v215; // r11d
  int v216; // r10d
  int v217; // r11d
  int v218; // r10d
  unsigned int v219; // r11d
  int v220; // r10d
  int v221; // r11d
  int v222; // r10d
  int v223; // r11d
  int v224; // r10d
  int v225; // r11d
  unsigned int v226; // r14d
  HANDLE v227; // rax
  _QWORD *v228; // rsi
  int v229; // r14d
  HANDLE v230; // rax
  void *v231; // rax
  HANDLE v232; // rax
  _OWORD *v233; // rax
  HANDLE v234; // rax
  _QWORD *v235; // rax
  HANDLE v236; // rax
  HANDLE v237; // rax
  HANDLE v238; // rax
  HANDLE v239; // rax
  HANDLE v240; // rax
  int v241; // edx
  int v242; // r10d
  int v243; // r11d
  int v244; // r14d
  int v245; // r11d
  unsigned int v246; // esi
  HANDLE v247; // rax
  _DWORD *v248; // rax
  void *v249; // rsi
  SIZE_T v250; // rcx
  SIZE_T v251; // rcx
  unsigned int v252; // esi
  HANDLE v253; // rax
  int v254; // eax
  int v255; // ecx
  SIZE_T v256; // r9
  int v257; // r10d
  unsigned int v258; // eax
  unsigned int v259; // r10d
  void *v260; // r9
  HANDLE v261; // rax
  void *v262; // rsi
  HANDLE v263; // rax
  void *v264; // rsi
  HANDLE v265; // rax
  void *v266; // rsi
  HANDLE v267; // rax
  HANDLE v268; // rax
  void *v269; // rsi
  HANDLE v270; // rax
  HANDLE v271; // rax
  _QWORD *v272; // rsi
  void *v273; // r15
  HANDLE v274; // rax
  void *v275; // r15
  HANDLE v276; // rax
  void *v277; // r15
  HANDLE v278; // rax
  HANDLE v279; // rax
  void *v280; // rsi
  HANDLE v281; // rax
  int *v282; // rcx
  unsigned int v283; // esi
  int v284; // r10d
  int v285; // r11d
  int v286; // r11d
  unsigned int v287; // eax
  int v288; // r11d
  int v289; // r10d
  unsigned int v290; // esi
  HANDLE v291; // rax
  unsigned int *v292; // rax
  void *v293; // rsi
  signed int LastError; // eax
  unsigned int v295; // r9d
  FARPROC ProcAddress; // rax
  int v297; // eax
  unsigned __int8 *v298; // rdx
  int *v299; // r8
  char *v300; // rcx
  unsigned int *v301; // r10
  unsigned int *v302; // r14
  SIZE_T v303; // r15
  unsigned int *v304; // r10
  unsigned int v305; // r14d
  unsigned int v306; // r11d
  SIZE_T v307; // rax
  SIZE_T v308; // r13
  unsigned int v309; // r10d
  HANDLE v310; // rax
  SIZE_T v311; // r14
  unsigned int *v312; // rax
  HANDLE v313; // rax
  void *v314; // rax
  HANDLE v315; // rax
  void *v316; // rax
  const void *v317; // r15
  HANDLE v318; // rax
  void *v319; // rax
  unsigned int v320; // r14d
  SIZE_T v321; // rax
  HANDLE v322; // rax
  HANDLE v323; // rax
  HANDLE v324; // rax
  HANDLE v325; // rax
  _QWORD *v326; // rax
  unsigned int *v327; // r9
  void *v328; // r14
  _QWORD *v329; // rsi
  HANDLE v330; // rax
  void *v331; // r14
  HANDLE v332; // rax
  void *v333; // r14
  HANDLE v334; // rax
  HANDLE v335; // rax
  char v336; // r14
  unsigned int *v337; // r11
  unsigned __int8 *v338; // r10
  unsigned __int8 v339; // dl
  _BYTE *v340; // rax
  int v341; // r9d
  unsigned int v342; // edi
  char v343; // r14
  unsigned int v344; // r11d
  int v345; // r8d
  int v346; // ecx
  unsigned int v347; // r14d
  unsigned int v348; // edx
  int v349; // ecx
  int v350; // ebx
  char v351; // si
  _BYTE *v352; // r15
  int v353; // r12d
  unsigned __int8 *v354; // r13
  signed int v355; // ebx
  unsigned int v356; // esi
  SIZE_T v357; // r11
  unsigned int v358; // ecx
  int v359; // edx
  int v360; // r10d
  int v361; // r9d
  int v362; // eax
  int v363; // r10d
  int v364; // r14d
  int v365; // r9d
  unsigned int v366; // r8d
  int v367; // r14d
  unsigned int v368; // r8d
  int v369; // r14d
  int v370; // r8d
  unsigned int v371; // r14d
  int v372; // r8d
  int v373; // r14d
  int v374; // r8d
  unsigned int v375; // r14d
  int v376; // r8d
  int v377; // r14d
  unsigned int v378; // ebx
  int v379; // r14d
  int v380; // ebx
  int v381; // r14d
  int v382; // ebx
  unsigned int v383; // r14d
  int v384; // ebx
  int v385; // r14d
  int v386; // ebx
  unsigned int v387; // r14d
  int v388; // ecx
  int v389; // ebx
  int v390; // ecx
  int v391; // r14d
  int v392; // r14d
  int v393; // ebx
  int v394; // r14d
  int v395; // ebx
  int v396; // r14d
  int v397; // ebx
  unsigned __int64 v398; // rax
  void *v399; // r9
  void *v400; // rsi
  int v401; // eax
  int v402; // r14d
  void *v403; // r11
  void *v404; // r9
  int v405; // eax
  int v406; // eax
  void *v407; // r11
  void *v408; // r9
  int v409; // eax
  int v410; // eax
  void *v411; // r9
  void *v412; // r11
  int *v413; // r10
  int *v414; // r10
  unsigned __int64 v415; // r10
  int v416; // eax
  void *v417; // r11
  size_t v418; // rax
  HANDLE v419; // rax
  SIZE_T v420; // rsi
  void *v421; // rcx
  HANDLE v422; // rax
  _DWORD *v423; // rsi
  __int64 v424; // r11
  int *v425; // rax
  int v426; // esi
  unsigned int v427; // r9d
  __int64 v428; // r11
  int v429; // r9d
  __int64 v430; // r11
  SIZE_T *v431; // rax
  int *v432; // rcx
  unsigned int v433; // r10d
  int v434; // r9d
  int v435; // r9d
  __int64 v436; // r11
  int *v437; // rax
  int v438; // r13d
  int *v439; // rcx
  unsigned int v440; // r10d
  int v441; // r9d
  int *v442; // rcx
  unsigned int v443; // r15d
  int v444; // r9d
  int v445; // r9d
  int *v446; // rax
  int *v447; // rcx
  unsigned int v448; // r12d
  unsigned int v449; // r15d
  int v450; // r9d
  int v451; // eax
  int v452; // r9d
  size_t v453; // r10
  const void *v454; // r11
  int *v455; // rax
  int v456; // ecx
  int *v457; // r9
  unsigned __int64 v458; // r9
  int v459; // r10d
  unsigned int v460; // r11d
  _DWORD *v461; // r9
  unsigned int *v462; // rax
  __int64 v463; // rcx
  int v464; // r9d
  unsigned int v465; // r10d
  int *v466; // r10
  unsigned __int64 v467; // r10
  unsigned int v468; // r9d
  int v469; // r11d
  _DWORD *v470; // r10
  unsigned int *v471; // rax
  int v472; // r9d
  unsigned int v473; // r10d
  int *v474; // r10
  unsigned __int64 v475; // r10
  unsigned int v476; // r9d
  int v477; // r11d
  _DWORD *v478; // r10
  unsigned __int64 *v479; // rax
  unsigned int v480; // ecx
  unsigned int v481; // r9d
  unsigned __int8 *v482; // r13
  unsigned int *v483; // r15
  int *v484; // r12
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
  SIZE_T v496; // rsi
  unsigned __int8 v497; // al
  SIZE_T v498; // rcx
  char *v499; // rcx
  int v500; // r11d
  unsigned __int8 *v501; // r8
  unsigned int v502; // r10d
  int v503; // edx
  unsigned int v504; // ecx
  unsigned int v505; // r11d
  char v506; // bl
  int v507; // r9d
  _BYTE *v508; // rdi
  unsigned int v509; // r11d
  unsigned int v510; // r9d
  unsigned int v511; // ecx
  char v512; // r15
  SIZE_T v513; // rdx
  unsigned __int8 *v514; // r14
  int v515; // esi
  SIZE_T v516; // rdi
  unsigned int v517; // r12d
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
  int v569; // edx
  int v570; // esi
  int v571; // r11d
  int v572; // r11d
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
  void *v587; // rcx
  void *v588; // rcx
  unsigned int v589; // ebx
  HANDLE v590; // rax
  int v591; // eax
  int v592; // ecx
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
  int *v619; // rcx
  unsigned int v620; // ebx
  int v621; // r10d
  int v622; // r11d
  int v623; // r11d
  unsigned int v624; // eax
  int v625; // r11d
  int v626; // r10d
  unsigned int v627; // ebx
  HANDLE v628; // rax
  int *v629; // rax
  void *v630; // rbx
  signed int v631; // eax
  unsigned int v632; // r9d
  FARPROC v633; // rax
  int v634; // eax
  unsigned __int8 *v635; // rdx
  unsigned int *v636; // r8
  SIZE_T v637; // rcx
  int *v638; // r10
  unsigned int *v639; // rsi
  SIZE_T v640; // r15
  unsigned int *v641; // r10
  unsigned int v642; // esi
  unsigned int v643; // r11d
  LPVOID v644; // rax
  SIZE_T v645; // r13
  unsigned int v646; // r10d
  HANDLE v647; // rax
  size_t v648; // rsi
  int *v649; // rax
  HANDLE v650; // rax
  void *v651; // rax
  HANDLE v652; // rax
  void *v653; // rax
  const void *v654; // r15
  HANDLE v655; // rax
  void *v656; // rax
  unsigned int v657; // esi
  size_t v658; // rax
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
  _BYTE *v693; // r13
  unsigned int v694; // edx
  unsigned __int8 *v695; // r14
  char *v696; // rbx
  unsigned int v697; // r15d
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
  int v721; // r11d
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
  unsigned __int64 v760; // r11
  int *v761; // r11
  unsigned __int64 v762; // r11
  void *v763; // r9
  SIZE_T v764; // r10
  HANDLE v765; // rax
  size_t v766; // rbx
  HANDLE v767; // rax
  unsigned int v768; // ebx
  int modeInfoArray; // [rsp+28h] [rbp-E0h]
  int currentTopologyId; // [rsp+30h] [rbp-D8h]
  unsigned int v772; // [rsp+58h] [rbp-B0h] BYREF
  signed int v773; // [rsp+60h] [rbp-A8h]
  unsigned int dwBytes; // [rsp+68h] [rbp-A0h] BYREF
  int dwBytes_4; // [rsp+6Ch] [rbp-9Ch]
  LPVOID v776; // [rsp+70h] [rbp-98h]
  _OWORD *v777; // [rsp+78h] [rbp-90h]
  unsigned __int8 v778; // [rsp+80h] [rbp-88h] BYREF
  int *v779; // [rsp+88h] [rbp-80h] BYREF
  size_t v780; // [rsp+90h] [rbp-78h] BYREF
  SIZE_T v781; // [rsp+98h] [rbp-70h] BYREF
  unsigned int v782; // [rsp+A0h] [rbp-68h]
  unsigned int v783; // [rsp+A8h] [rbp-60h] BYREF
  LPVOID v784; // [rsp+B0h] [rbp-58h]
  void *v785; // [rsp+B8h] [rbp-50h] BYREF
  LPVOID v786; // [rsp+C0h] [rbp-48h]
  void *v787; // [rsp+C8h] [rbp-40h] BYREF
  void *Src; // [rsp+D0h] [rbp-38h] BYREF
  LPVOID lpMem[2]; // [rsp+D8h] [rbp-30h] BYREF
  unsigned int v790; // [rsp+E8h] [rbp-20h] BYREF
  SIZE_T Size; // [rsp+F0h] [rbp-18h] BYREF
  void *v792; // [rsp+F8h] [rbp-10h] BYREF
  size_t pcchLength; // [rsp+100h] [rbp-8h] BYREF
  size_t v794; // [rsp+108h] [rbp+0h] BYREF
  LPVOID v795; // [rsp+110h] [rbp+8h]
  char v796[8]; // [rsp+118h] [rbp+10h] BYREF
  LPVOID v797; // [rsp+120h] [rbp+18h] BYREF
  unsigned int *v798; // [rsp+128h] [rbp+20h] BYREF
  SIZE_T v799; // [rsp+130h] [rbp+28h] BYREF
  unsigned int v800; // [rsp+138h] [rbp+30h]
  char v801; // [rsp+13Ch] [rbp+34h] BYREF
  char v802; // [rsp+13Dh] [rbp+35h] BYREF
  char v803[2]; // [rsp+13Eh] [rbp+36h] BYREF
  int v804; // [rsp+140h] [rbp+38h]
  char *v805; // [rsp+148h] [rbp+40h] BYREF
  unsigned int v806; // [rsp+150h] [rbp+48h] BYREF
  unsigned int v807; // [rsp+154h] [rbp+4Ch] BYREF
  SIZE_T v808; // [rsp+158h] [rbp+50h]
  LPVOID v809[2]; // [rsp+160h] [rbp+58h]
  UINT32 numPathArrayElements; // [rsp+170h] [rbp+68h] BYREF
  int v811; // [rsp+174h] [rbp+6Ch] BYREF
  unsigned int v812; // [rsp+178h] [rbp+70h] BYREF
  unsigned int v813; // [rsp+17Ch] [rbp+74h] BYREF
  UINT32 numModeInfoArrayElements; // [rsp+180h] [rbp+78h] BYREF
  unsigned int v815; // [rsp+184h] [rbp+7Ch] BYREF
  unsigned int v816; // [rsp+188h] [rbp+80h] BYREF
  LPVOID v817[2]; // [rsp+190h] [rbp+88h]
  int *v818; // [rsp+1A0h] [rbp+98h] BYREF
  int v819; // [rsp+1A8h] [rbp+A0h]
  int v820; // [rsp+1ACh] [rbp+A4h]
  void *v821; // [rsp+1B0h] [rbp+A8h]
  HMODULE phModule; // [rsp+1C8h] [rbp+C0h] BYREF
  HMODULE hModule; // [rsp+1D8h] [rbp+D0h] BYREF
  enum PROJECTION_TOPOLOGY_FLAGS *v824; // [rsp+1E0h] [rbp+D8h]
  _QWORD v825[2]; // [rsp+1F8h] [rbp+F0h] BYREF
  unsigned int v826; // [rsp+208h] [rbp+100h]
  unsigned int v827; // [rsp+20Ch] [rbp+104h]
  int v828; // [rsp+210h] [rbp+108h]
  _QWORD v829[2]; // [rsp+218h] [rbp+110h] BYREF
  unsigned int v830; // [rsp+228h] [rbp+120h]
  unsigned int v831; // [rsp+22Ch] [rbp+124h]
  int v832; // [rsp+230h] [rbp+128h]
  __int64 v833; // [rsp+250h] [rbp+148h]
  __int64 v834; // [rsp+258h] [rbp+150h]
  SIZE_T v835; // [rsp+278h] [rbp+170h] BYREF
  void *v836; // [rsp+280h] [rbp+178h] BYREF

  v1 = dword_18075C7A8;
  LODWORD(v2) = 0;
  v824 = a1;
  v800 = 0;
  v790 = -1;
  if ( !dword_18075C7A8 )
  {
    v796[0] = 0;
    WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, v796);
    if ( v796[0] )
    {
      dword_18075C7A8 = 1;
LABEL_4:
      v3 = 0;
      goto LABEL_847;
    }
    v1 = 2;
    dword_18075C7A8 = 2;
  }
  if ( v1 == 1 )
    goto LABEL_4;
  DisplayConfigBufferSizes = GetDisplayConfigBufferSizes(1u, &numPathArrayElements, &numModeInfoArrayElements);
  v5 = DisplayConfigBufferSizes < 0;
  if ( DisplayConfigBufferSizes > 0 )
    v5 = 1;
  if ( v5 || numPathArrayElements <= 1 )
    goto LABEL_4;
  v6 = 72LL * numPathArrayElements;
  if ( !is_mul_ok(numPathArrayElements, 0x48uLL) )
    v6 = -1LL;
  v7 = (DISPLAYCONFIG_PATH_INFO *)operator new[](v6, (const struct std::nothrow_t *)&std::nothrow);
  v8 = (unsigned __int64)numModeInfoArrayElements << 6;
  if ( !is_mul_ok(numModeInfoArrayElements, 0x40uLL) )
    v8 = -1LL;
  v9 = (DISPLAYCONFIG_MODE_INFO *)operator new[](v8, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v9;
  v11 = -2147024882;
  if ( v7 && v9 )
  {
    v12 = QueryDisplayConfig(1u, &numPathArrayElements, v7, &numModeInfoArrayElements, v9, 0LL);
    v13 = v12;
    if ( v12 > 0 )
      v13 = (unsigned __int16)v12 | 0x80070000;
    if ( v13 >= 0 )
    {
      v780 = 0LL;
      CDSA_Base<_AdapterInfo>::Create((HDSA *)&v780);
      v13 = _BuildDisplayIndex(
              (__int64)v7,
              v14,
              numPathArrayElements,
              (struct _DSA **)&v780,
              modeInfoArray,
              currentTopologyId,
              0,
              &v772,
              &v811);
      if ( v13 >= 0 && v811 > 1 )
      {
        GetAvailableDisplayInformationFromAdapterInfoList((struct _DSA **)&v780, (bool *)&v778, &v802, v803, &v801);
        if ( v778 || v801 || v802 && v803[0] )
        {
          v15 = 11;
          if ( (int)v772 > 1 )
            v15 = 15;
          v800 = v15;
        }
        ClearAdapterInfo((struct _DSA **)&v780, 1);
      }
    }
  }
  else
  {
    v13 = -2147024882;
  }
  CZeroInitNew::operator delete(v7);
  CZeroInitNew::operator delete(v10);
  if ( v13 < 0 )
  {
    v3 = v800;
    goto LABEL_847;
  }
  v818 = 0LL;
  v804 = 0;
  v811 = 0;
  v805 = 0LL;
  dwBytes_4 = 0;
  v16 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach((void **)&v805, v16);
  v821 = v805;
  if ( !v805 )
    goto LABEL_830;
  v799 = 0LL;
  v17 = 0LL;
  *(_OWORD *)lpMem = 0LL;
  *(_OWORD *)v809 = 0LL;
  ProcessHeap = GetProcessHeap();
  v19 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v20 = v19;
  if ( !v19 )
  {
    v11 = -1073741801;
    v773 = -1073741801;
    goto LABEL_68;
  }
  v777 = v19;
  v17 = v19;
  *v19 = xmmword_180755AC0[0];
  v19[1] = xmmword_180755AC0[1];
  v19[2] = xmmword_180755AC0[2];
  v19[3] = xmmword_180755AC0[3];
  v19[4] = xmmword_180755AC0[4];
  v19[5] = xmmword_180755AC0[5];
  v19[6] = xmmword_180755AC0[6];
  v19[7] = xmmword_180755AC0[7];
  v19[8] = xmmword_180755AC0[8];
  v19[9] = xmmword_180755AC0[9];
  v21 = GetProcessHeap();
  v22 = HeapAlloc(v21, 8u, 8uLL);
  v23 = v22;
  if ( !v22 )
  {
    LODWORD(v2) = dwBytes_4;
    v11 = -1073741801;
    v773 = -1073741801;
    goto LABEL_68;
  }
  *v22 = qword_180755A10;
  v799 = (SIZE_T)v22;
  v24 = (void *)__rdtsc();
  v797 = v24;
  dwBytes = 0;
  v25 = RtlUIntAdd(4u, 4, (int *)&v772);
  v26 = 0;
  v773 = v25;
  v11 = v25;
  if ( v25 < 0 )
    goto LABEL_47;
  v27 = RtlUIntAdd(0, v772, (int *)&dwBytes);
  v11 = v27 | 0x10000000;
  v773 = v27 | 0x10000000;
  if ( v27 < 0 )
    goto LABEL_58;
  v773 = RtlUIntAdd(v28, 160, (int *)&v772);
  v11 = v773;
  if ( v773 < 0 )
    goto LABEL_47;
  v29 = RtlUIntAdd(dwBytes, v772, (int *)&dwBytes);
  v11 = v31 | v29;
  v773 = v31 | v29;
  if ( (v31 | v29) < 0 )
    goto LABEL_58;
  v773 = RtlUIntAdd(v30, 8, (int *)&v772);
  v11 = v773;
  if ( v773 < 0 )
    goto LABEL_47;
  v32 = RtlUIntAdd(dwBytes, v772, (int *)&dwBytes);
  v11 = v34 | v32;
  v773 = v34 | v32;
  if ( (v34 | v32) < 0 )
    goto LABEL_58;
  v773 = RtlUIntAdd(v33, 8, (int *)&v772);
  v11 = v773;
  if ( v773 < 0 )
  {
LABEL_47:
    LODWORD(v2) = v26;
LABEL_48:
    v17 = v20;
    goto LABEL_68;
  }
  v35 = RtlUIntAdd(dwBytes, v772, (int *)&dwBytes);
  v11 = v37 | v35;
  v773 = v37 | v35;
  if ( (v37 | v35) < 0 )
    goto LABEL_58;
  v38 = StringCchLengthW(L"Microsoft-Windows-Core-AllowMultiMon", v36, &pcchLength);
  v26 = 0;
  if ( v38 < 0 )
  {
    v11 = -1073741762;
    v773 = -1073741762;
    goto LABEL_47;
  }
  v773 = RtlUIntAdd(v39, 2 * ((int)pcchLength + 1), (int *)&v772);
  v11 = v773;
  if ( v773 < 0 )
    goto LABEL_47;
  v40 = RtlUIntAdd(dwBytes, v772, (int *)&dwBytes);
  v11 = v40 | 0x10000000;
  v773 = v40 | 0x10000000;
  if ( v40 < 0 )
    goto LABEL_58;
  v773 = RtlUIntAdd(v41, v41, (int *)&v772);
  v11 = v773;
  if ( v773 < 0 )
    goto LABEL_47;
  v42 = RtlUIntAdd(dwBytes, v772, (int *)&dwBytes);
  v11 = v44 | v42;
  v773 = v44 | v42;
  if ( (v44 | v42) < 0 )
    goto LABEL_58;
  v773 = RtlUIntAdd(v43, v43, (int *)&v772);
  v11 = v773;
  if ( v773 < 0 )
    goto LABEL_47;
  v45 = RtlUIntAdd(dwBytes, v772, (int *)&dwBytes);
  v11 = v46 | v45;
  v773 = v46 | v45;
  if ( (v46 | v45) < 0 )
  {
LABEL_58:
    LODWORD(v2) = dwBytes_4;
    goto LABEL_48;
  }
  HIDWORD(lpMem[0]) = dwBytes;
  v47 = dwBytes;
  v48 = GetProcessHeap();
  v49 = HeapAlloc(v48, 8u, v47);
  if ( !v49 )
  {
    v11 = -1073741801;
LABEL_57:
    v773 = v11;
    goto LABEL_58;
  }
  lpMem[1] = v49;
  LODWORD(lpMem[0]) = 0;
  v11 = RtlULongLongAdd((unsigned __int64)v49, 4LL, (__int64 *)&v792);
  v773 = v11;
  if ( v11 < 0 )
  {
    LODWORD(v2) = 0;
    goto LABEL_48;
  }
  if ( v50 + 2 > (_DWORD *)((char *)v50 + HIDWORD(lpMem[0])) )
  {
LABEL_61:
    v11 = -1073741789;
    goto LABEL_57;
  }
  v52 = v792;
  *v50 = v51;
  *v52 = 0;
  v53 = ++LODWORD(lpMem[0]);
  if ( lpMem[1] )
  {
    v98 = (int *)lpMem[1];
    v780 = (size_t)lpMem[1];
    if ( v53 )
    {
      while ( 1 )
      {
        v773 = RtlUIntAdd(4u, *v98, (int *)&v772);
        v11 = v773;
        if ( v773 < 0 )
          break;
        v773 = RtlULongLongAdd(v99, v772, (__int64 *)&v780);
        v11 = v773;
        if ( v773 < 0 )
          break;
        v98 = (int *)v780;
        if ( v100 + 1 >= v101 )
          goto LABEL_108;
      }
      LODWORD(v2) = 0;
      goto LABEL_48;
    }
LABEL_108:
    v54 = 4LL;
    v773 = RtlULongLongAdd((unsigned __int64)v98, 4LL, (__int64 *)&v792);
    v11 = v773;
    if ( v773 >= 0 )
    {
      if ( v102 + 41 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
        goto LABEL_61;
      v103 = v792;
      *v102 = 160;
      *v103 = *v20;
      v103[1] = v20[1];
      v103[2] = v20[2];
      v103[3] = v20[3];
      v103[4] = v20[4];
      v103[5] = v20[5];
      v103[6] = v20[6];
      v103[7] = v20[7];
      v103[8] = v20[8];
      v103[9] = v20[9];
      v56 = ++LODWORD(lpMem[0]);
      goto LABEL_113;
    }
LABEL_112:
    if ( v11 < 0 )
    {
LABEL_125:
      LODWORD(v2) = dwBytes_4;
      goto LABEL_67;
    }
    goto LABEL_113;
  }
  v54 = 4LL;
  v773 = RtlUIntAdd(4u, 160, (int *)&v772);
  v11 = v773;
  if ( v773 < 0 )
  {
LABEL_66:
    LODWORD(v2) = 0;
    goto LABEL_67;
  }
  v55 = RtlUIntAdd(HIDWORD(lpMem[0]), v772, (int *)lpMem + 1);
  v56 = (int)lpMem[0];
  v11 = v55;
  v773 = v55;
  if ( v55 < 0 )
    goto LABEL_112;
  v56 = ++LODWORD(lpMem[0]);
LABEL_113:
  if ( lpMem[1] )
  {
    v106 = (int *)lpMem[1];
    v780 = (size_t)lpMem[1];
    if ( v56 )
    {
      do
      {
        v773 = RtlUIntAdd(4u, *v106, (int *)&v772);
        v11 = v773;
        if ( v773 < 0 )
          goto LABEL_125;
        v773 = RtlULongLongAdd(v107, v772, (__int64 *)&v780);
        v11 = v773;
        if ( v773 < 0 )
          goto LABEL_125;
        v106 = (int *)v780;
      }
      while ( v108 + 1 < v109 );
    }
    v773 = RtlULongLongAdd((unsigned __int64)v106, 4LL, (__int64 *)&v792);
    v11 = v773;
    if ( v773 >= 0 )
    {
      if ( v110 + 3 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
        goto LABEL_123;
      v111 = v792;
      *v110 = 8;
      *v111 = *v23;
      v105 = ++LODWORD(lpMem[0]);
      v2 = 0LL;
LABEL_129:
      if ( !lpMem[1] )
      {
        v773 = RtlUIntAdd(4u, 8, (int *)&v772);
        v11 = v773;
        if ( v773 < 0 )
          goto LABEL_125;
        v112 = RtlUIntAdd(HIDWORD(lpMem[0]), v772, (int *)lpMem + 1);
        v114 = (int)lpMem[0];
        v11 = v112;
        v773 = v112;
        if ( v112 >= 0 )
          goto LABEL_132;
LABEL_140:
        if ( v11 < 0 )
          goto LABEL_125;
LABEL_141:
        if ( StringCchLengthW(L"Microsoft-Windows-Core-AllowMultiMon", v113, &v780) < 0 )
        {
          v11 = -1073741762;
          goto LABEL_124;
        }
        v773 = RtlULongLongAdd(v780, 1LL, (__int64 *)&v780);
        v11 = v773;
        if ( v773 >= 0 )
        {
          if ( 2 * (_DWORD)v780 )
          {
            if ( lpMem[1] )
            {
              v123 = (int *)lpMem[1];
              v124 = 0;
              v780 = (size_t)lpMem[1];
              if ( v121 )
              {
                while ( 1 )
                {
                  v773 = RtlUIntAdd(4u, *v123, (int *)&v772);
                  v11 = v773;
                  if ( v773 < 0 )
                  {
                    v54 = v125;
                    goto LABEL_160;
                  }
                  v773 = RtlULongLongAdd(v126, v772, (__int64 *)&v780);
                  v11 = v773;
                  if ( v773 < 0 )
                    break;
                  v123 = (int *)v780;
                  if ( ++v124 >= v121 )
                    goto LABEL_153;
                }
                v54 = 4LL;
              }
              else
              {
LABEL_153:
                v54 = 4LL;
                v773 = RtlULongLongAdd((unsigned __int64)v123, 4LL, (__int64 *)&v792);
                v11 = v773;
                if ( v773 >= 0 )
                {
                  if ( (char *)v127 + v128 + 4 <= (char *)lpMem[1] + HIDWORD(lpMem[0]) )
                  {
                    v129 = v792;
                    *v127 = v128;
                    memcpy_0(v129, L"Microsoft-Windows-Core-AllowMultiMon", (unsigned int)v128);
                    v121 = ++LODWORD(lpMem[0]);
                  }
                  else
                  {
                    v11 = -1073741789;
                    v773 = -1073741789;
                  }
                }
              }
            }
            else
            {
              v773 = RtlUIntAdd(4u, 2 * (int)v780, (int *)&v772);
              v11 = v773;
              if ( v773 >= 0 )
              {
                v122 = RtlUIntAdd(HIDWORD(lpMem[0]), v772, (int *)lpMem + 1);
                v121 = (unsigned int)lpMem[0];
                v11 = v122;
                v773 = v122;
                if ( v122 >= 0 )
                {
                  v121 = LODWORD(lpMem[0]) + 1;
                  v773 = 0;
                  ++LODWORD(lpMem[0]);
                  v11 = 0;
                }
              }
            }
          }
          else
          {
            v11 = -1073741811;
            v773 = -1073741811;
          }
        }
LABEL_160:
        if ( v11 < 0 )
          goto LABEL_125;
        if ( lpMem[1] )
        {
          v132 = (int *)lpMem[1];
          v780 = (size_t)lpMem[1];
          if ( v121 )
          {
            do
            {
              v773 = RtlUIntAdd(v54, *v132, (int *)&v772);
              v11 = v773;
              if ( v773 < 0 )
                goto LABEL_125;
              v773 = RtlULongLongAdd(v133, v772, (__int64 *)&v780);
              v11 = v773;
              if ( v773 < 0 )
                goto LABEL_125;
              v132 = (int *)v780;
            }
            while ( v134 + 1 < v135 );
          }
          v773 = RtlULongLongAdd((unsigned __int64)v132, v54, (__int64 *)&v792);
          v11 = v773;
          if ( v773 >= 0 )
          {
            if ( v136 + 2 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
              goto LABEL_171;
            v137 = v792;
            *v136 = v54;
            *v137 = 0;
            v131 = (int)lpMem[0];
            goto LABEL_164;
          }
        }
        else
        {
          v773 = RtlUIntAdd(v54, v54, (int *)&v772);
          v11 = v773;
          if ( v773 < 0 )
            goto LABEL_125;
          v130 = RtlUIntAdd(HIDWORD(lpMem[0]), v772, (int *)lpMem + 1);
          v131 = (int)lpMem[0];
          v11 = v130;
          v773 = v130;
          if ( v130 >= 0 )
          {
LABEL_164:
            LODWORD(lpMem[0]) = ++v131;
LABEL_174:
            if ( !lpMem[1] )
            {
              v773 = RtlUIntAdd(4u, 4, (int *)&v772);
              v11 = v773;
              if ( v773 < 0 )
                goto LABEL_125;
              v773 = RtlUIntAdd(HIDWORD(lpMem[0]), v772, (int *)lpMem + 1);
              v11 = v773;
              if ( v773 >= 0 )
                goto LABEL_177;
LABEL_185:
              if ( v11 < 0 )
                goto LABEL_125;
              goto LABEL_186;
            }
            v139 = (int *)lpMem[1];
            v780 = (size_t)lpMem[1];
            if ( v131 )
            {
              do
              {
                v773 = RtlUIntAdd(v54, *v139, (int *)&v772);
                v11 = v773;
                if ( v773 < 0 )
                  goto LABEL_125;
                v773 = RtlULongLongAdd(v140, v772, (__int64 *)&v780);
                v11 = v773;
                if ( v773 < 0 )
                  goto LABEL_125;
                v139 = (int *)v780;
              }
              while ( v141 + 1 < v142 );
            }
            v773 = RtlULongLongAdd((unsigned __int64)v139, 4LL, (__int64 *)&v792);
            v11 = v773;
            if ( v773 < 0 )
              goto LABEL_185;
            if ( v143 + 2 <= (unsigned int *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
            {
              v144 = v792;
              *v143 = v138;
              *v144 = v138;
LABEL_177:
              ++LODWORD(lpMem[0]);
LABEL_186:
              v773 = RtlUIntAdd(v138, v138, (int *)&v772);
              v11 = v773;
              if ( v773 < 0 )
                goto LABEL_125;
              dwBytes = v772;
              v773 = RtlUIntAdd(v145, 8, (int *)&v772);
              v11 = v773;
              if ( v773 < 0 )
                goto LABEL_125;
              v773 = RtlUIntAdd(v146, v772, (int *)&dwBytes);
              v11 = v773;
              if ( v773 < 0 )
                goto LABEL_198;
              v773 = RtlUIntAdd(v147, v147, (int *)&v772);
              v11 = v773;
              if ( v773 < 0 )
                goto LABEL_125;
              v773 = RtlUIntAdd(dwBytes, v772, (int *)&dwBytes);
              v11 = v773;
              if ( v773 < 0 )
                goto LABEL_198;
              v773 = RtlUIntAdd(v148, v148, (int *)&v772);
              v11 = v773;
              if ( v773 < 0 )
                goto LABEL_125;
              v773 = RtlUIntAdd(dwBytes, v772, (int *)&dwBytes);
              v11 = v773;
              if ( v773 < 0 )
                goto LABEL_198;
              v773 = RtlUIntAdd(v149, v149, (int *)&v772);
              v11 = v773;
              if ( v773 < 0 )
                goto LABEL_125;
              v773 = RtlUIntAdd(dwBytes, v772, (int *)&dwBytes);
              v11 = v773;
              if ( v773 < 0 )
                goto LABEL_198;
              v773 = RtlUIntAdd(v150, v150, (int *)&v772);
              v11 = v773;
              if ( v773 < 0 )
                goto LABEL_125;
              v773 = RtlUIntAdd(dwBytes, v772, (int *)&dwBytes);
              v11 = v773;
              if ( v773 < 0 )
              {
LABEL_198:
                if ( v11 < 0 )
                  goto LABEL_125;
                LODWORD(v781) = v819;
              }
              else
              {
                LODWORD(v781) = dwBytes;
              }
              v785 = 0LL;
              v784 = 0LL;
              v151 = 0LL;
              v786 = 0LL;
              v152 = 0LL;
              v779 = 0LL;
              v776 = 0LL;
              v782 = 0;
              pcchLength = __rdtsc();
              v806 = 8;
              v154 = RtlUIntAdd(8u, SHIDWORD(lpMem[0]), (int *)&v806);
              if ( v154 >= 0 )
              {
                v155 = (v806 + 7) & 0xFFFFFFF8;
                if ( v155 < v806 )
                {
                  v11 = -805306219;
                  goto LABEL_124;
                }
                v806 = (v806 + 7) & 0xFFFFFFF8;
                v156 = v155;
                v157 = GetProcessHeap();
                v158 = HeapAlloc(v157, 8u, v156);
                if ( !v158 )
                {
                  v11 = -805306345;
                  goto LABEL_124;
                }
                v780 = (size_t)v158;
                *v158 = lpMem[0];
                v154 = RtlULongLongAdd((unsigned __int64)v158, 4LL, (__int64 *)&v780);
                if ( v154 < 0
                  || (v160 = v780,
                      *(_DWORD *)v780 = HIDWORD(lpMem[0]),
                      v154 = RtlULongLongAdd(v160, v159, (__int64 *)&v780),
                      v154 < 0) )
                {
                  v161 = GetProcessHeap();
                  HeapFree(v161, 0, v158);
                  v153 = 0;
                }
                else
                {
                  *(_QWORD *)((char *)v158 + v806 - 8) = pcchLength;
                  memcpy_0((void *)v780, lpMem[1], HIDWORD(lpMem[0]));
                  v153 = v806;
                  v151 = (unsigned __int8 *)v158;
                  v785 = v158;
                }
              }
              v11 = v154 | 0x10000000;
              v773 = v11;
              if ( v11 < 0 )
                goto LABEL_279;
              if ( !v151 )
              {
                v11 = -805306355;
                goto LABEL_124;
              }
              v162 = v153;
              v808 = v153;
              if ( !v153 || (Size = v153 + 8LL, (Src = DirectUI::HAlloc((DirectUI *)Size)) == 0LL) )
              {
                v11 = -805306367;
                v773 = -805306367;
LABEL_280:
                v261 = GetProcessHeap();
                HeapFree(v261, 0, v151);
LABEL_281:
                if ( v152 )
                {
                  v262 = (void *)*((_QWORD *)v152 + 1);
                  if ( v262 )
                  {
                    v263 = GetProcessHeap();
                    HeapFree(v263, 0, v262);
                    *((_QWORD *)v152 + 1) = 0LL;
                  }
                  v264 = (void *)*((_QWORD *)v152 + 3);
                  if ( v264 )
                  {
                    v265 = GetProcessHeap();
                    HeapFree(v265, 0, v264);
                    *((_QWORD *)v152 + 3) = 0LL;
                  }
                  v266 = (void *)*((_QWORD *)v152 + 5);
                  if ( v266 )
                  {
                    v267 = GetProcessHeap();
                    HeapFree(v267, 0, v266);
                    *((_QWORD *)v152 + 5) = 0LL;
                  }
                  v268 = GetProcessHeap();
                  HeapFree(v268, 0, v152);
                }
                v269 = v776;
                if ( v776 )
                {
                  v270 = GetProcessHeap();
                  HeapFree(v270, 0, v269);
                }
                if ( v2 )
                {
                  v271 = GetProcessHeap();
                  HeapFree(v271, 0, v2);
                }
                v272 = v784;
                LODWORD(v2) = 0;
                if ( v784 )
                {
                  v273 = (void *)*((_QWORD *)v784 + 1);
                  if ( v273 )
                  {
                    v274 = GetProcessHeap();
                    HeapFree(v274, 0, v273);
                    v272[1] = 0LL;
                  }
                  v275 = (void *)v272[3];
                  if ( v275 )
                  {
                    v276 = GetProcessHeap();
                    HeapFree(v276, 0, v275);
                    v272[3] = 0LL;
                  }
                  v277 = (void *)v272[5];
                  if ( v277 )
                  {
                    v278 = GetProcessHeap();
                    HeapFree(v278, 0, v277);
                    v272[5] = 0LL;
                  }
                  v279 = GetProcessHeap();
                  HeapFree(v279, 0, v272);
                }
                v280 = v786;
                if ( v786 )
                {
                  v281 = GetProcessHeap();
                  HeapFree(v281, 0, v280);
                }
                if ( v11 < 0 )
                  goto LABEL_67;
                if ( !LODWORD(v809[0]) )
                {
LABEL_305:
                  v11 = -1073425151;
LABEL_306:
                  v773 = v11;
                  goto LABEL_67;
                }
                if ( !v809[1] )
                {
LABEL_463:
                  v11 = -1073741811;
                  goto LABEL_306;
                }
                v423 = v809[1];
                pcchLength = (size_t)v809[1];
                v773 = RtlULongLongAdd((unsigned __int64)v809[1], 4LL, (__int64 *)&pcchLength);
                v11 = v773;
                if ( v773 < 0 )
                  goto LABEL_67;
                v425 = (int *)pcchLength;
                if ( !*v423 )
                  v425 = 0LL;
                if ( *v423 == (_DWORD)v424 )
                {
                  v11 = *v425;
                  v773 = v11;
                  if ( v11 == -805306333 )
                  {
                    v426 = -2147024774;
                  }
                  else
                  {
                    v426 = v11;
                    if ( v11 != -2147024774 && v11 < 0 )
                      goto LABEL_67;
                  }
                  if ( LODWORD(v809[0]) != 6 )
                    goto LABEL_305;
                  if ( !v809[1] )
                    goto LABEL_463;
                  v779 = (int *)v809[1];
                  v773 = RtlULongLongAdd((unsigned __int64)v809[1], v424, (__int64 *)&v779);
                  v11 = v773;
                  if ( v773 < 0 )
                    goto LABEL_67;
                  v773 = RtlULongLongAdd((unsigned __int64)v779, v427, (__int64 *)&v779);
                  v11 = v773;
                  if ( v773 < 0 )
                    goto LABEL_67;
                  v773 = RtlULongLongAdd((unsigned __int64)v779, v428, (__int64 *)&v779);
                  v11 = v773;
                  if ( v773 < 0 )
                    goto LABEL_67;
                  v431 = (SIZE_T *)v779;
                  if ( !v429 )
                    v431 = 0LL;
                  if ( v429 == 8 )
                  {
                    Size = *v431;
                    if ( v809[1] )
                    {
                      v432 = (int *)v809[1];
                      v779 = (int *)v809[1];
                      while ( 1 )
                      {
                        v773 = RtlULongLongAdd((unsigned __int64)v432, v430, (__int64 *)&v779);
                        v11 = v773;
                        if ( v773 < 0 )
                          goto LABEL_67;
                        v773 = RtlULongLongAdd((unsigned __int64)v779, v433, (__int64 *)&v779);
                        v11 = v773;
                        if ( v773 < 0 )
                          goto LABEL_67;
                        v432 = v779;
                        if ( (unsigned int)(v434 + 1) >= 2 )
                        {
                          v773 = RtlULongLongAdd((unsigned __int64)v779, v430, (__int64 *)&v779);
                          v11 = v773;
                          if ( v773 < 0 )
                            goto LABEL_67;
                          v437 = v779;
                          if ( !v435 )
                            v437 = 0LL;
                          if ( v435 != (_DWORD)v436 )
                            goto LABEL_468;
                          v438 = *v437;
                          if ( !v809[1] )
                            goto LABEL_463;
                          v439 = (int *)v809[1];
                          v779 = (int *)v809[1];
                          while ( 1 )
                          {
                            v773 = RtlULongLongAdd((unsigned __int64)v439, v436, (__int64 *)&v779);
                            v11 = v773;
                            if ( v773 < 0 )
                              goto LABEL_67;
                            v773 = RtlULongLongAdd((unsigned __int64)v779, v440, (__int64 *)&v779);
                            v11 = v773;
                            if ( v773 < 0 )
                              goto LABEL_67;
                            v439 = v779;
                            if ( (unsigned int)(v441 + 1) >= 3 )
                            {
                              v773 = RtlULongLongAdd((unsigned __int64)v779, v436, (__int64 *)&v779);
                              v11 = v773;
                              if ( v773 >= 0 )
                              {
                                v442 = (int *)v809[1];
                                v779 = (int *)v809[1];
                                while ( 1 )
                                {
                                  v443 = *v442;
                                  v773 = RtlULongLongAdd((unsigned __int64)v442, 4LL, (__int64 *)&v779);
                                  v11 = v773;
                                  if ( v773 < 0 )
                                    break;
                                  v773 = RtlULongLongAdd((unsigned __int64)v779, v443, (__int64 *)&v779);
                                  v11 = v773;
                                  if ( v773 < 0 )
                                    break;
                                  v442 = v779;
                                  if ( (unsigned int)(v444 + 1) >= 4 )
                                  {
                                    v773 = RtlULongLongAdd((unsigned __int64)v779, 4LL, (__int64 *)&v779);
                                    v11 = v773;
                                    if ( v773 < 0 )
                                      goto LABEL_67;
                                    v446 = v779;
                                    if ( !v445 )
                                      v446 = 0LL;
                                    if ( v445 == 4 )
                                    {
                                      v447 = (int *)v809[1];
                                      v448 = *v446;
                                      v779 = (int *)v809[1];
                                      do
                                      {
                                        v449 = *v447;
                                        v11 = RtlULongLongAdd((unsigned __int64)v447, 4LL, (__int64 *)&v779);
                                        v773 = v11;
                                        if ( v11 < 0 )
                                        {
                                          LODWORD(v2) = 0;
                                          goto LABEL_67;
                                        }
                                        v773 = RtlULongLongAdd((unsigned __int64)v779, v449, (__int64 *)&v779);
                                        v11 = v773;
                                        if ( v773 < 0 )
                                          goto LABEL_66;
                                        v447 = v779;
                                      }
                                      while ( (unsigned int)(v450 + 1) < 5 );
                                      v451 = RtlULongLongAdd((unsigned __int64)v779, 4LL, (__int64 *)&v779);
                                      v773 = v451;
                                      v11 = v451;
                                      if ( v451 < 0 )
                                      {
                                        v773 = v451;
                                        goto LABEL_66;
                                      }
                                      v455 = v779;
                                      if ( !v452 )
                                        v455 = 0LL;
                                      if ( v452 != 4 )
                                      {
                                        v11 = -1073741789;
LABEL_513:
                                        v773 = v11;
                                        goto LABEL_66;
                                      }
                                      if ( v797 != (LPVOID)Size )
                                      {
                                        v11 = -1073425151;
                                        goto LABEL_513;
                                      }
                                      v456 = *v455;
                                      dwBytes_4 = *v455;
                                      v811 = v438;
                                      if ( v448 > 4 || (unsigned int)v453 > 4 )
                                      {
                                        v11 = -2147024774;
                                        LODWORD(v2) = v456;
                                        v773 = -2147024774;
                                        goto LABEL_67;
                                      }
                                      memcpy_0(v821, v454, v453);
                                      LODWORD(v2) = dwBytes_4;
                                      v17 = v777;
                                      if ( v426 )
                                      {
                                        v11 = v426;
                                        v773 = v426;
                                      }
                                      goto LABEL_68;
                                    }
                                    goto LABEL_468;
                                  }
                                }
                              }
                              goto LABEL_67;
                            }
                          }
                        }
                      }
                    }
                    goto LABEL_463;
                  }
                }
LABEL_468:
                v11 = -1073741789;
                goto LABEL_306;
              }
              v163 = 0;
              v164 = 0LL;
              v778 = 0;
              if ( v162 )
              {
                do
                  v163 ^= v151[v164++];
                while ( v164 < v162 );
                v778 = v163;
              }
              v165 = (size_t)Src;
              v780 = (size_t)Src;
              v836 = (void *)0xC81ECB17B1B54A58LL;
              v166 = -1;
              dwBytes = 0;
              v773 = 0;
              v167 = v151;
              v168 = 0;
              v169 = v162 & 7;
              if ( (v162 & 7) != 0 )
              {
                v170 = 0;
                v171 = 0;
                v772 = 0;
                v172 = 56;
                do
                {
                  v173 = *v167++;
                  if ( v170 >= 4 )
                    v171 |= v173 << v172;
                  else
                    v168 |= v173 << (v172 - 32);
                  v172 -= 8;
                  v170 = v772 + 1;
                  dwBytes = v171;
                  v773 = v168;
                  v772 = v170;
                }
                while ( (int)v170 < (int)v169 );
                v168 ^= 0xB17A307A;
                v174 = (_BYTE *)v780;
                v175 = v171 ^ 0x42F6B18D;
                v785 = v151;
                v772 = 0;
                v176 = v175;
                v177 = 0;
                v178 = v168;
                do
                {
                  pcchLength = (size_t)(v174 + 1);
                  if ( v177 >= 4 )
                  {
                    v176 = __ROL4__(v176, 8);
                    v179 = v176;
                  }
                  else
                  {
                    v178 = __ROL4__(v178, 8);
                    v179 = v178;
                  }
                  *v174 = v179;
                  ++v177;
                  v174 = (_BYTE *)pcchLength;
                }
                while ( (int)v177 < (int)v169 );
                v165 = pcchLength;
                v780 = pcchLength;
                v2 = 0LL;
                if ( v169 <= 4 )
                {
                  v166 = 0;
                  if ( v169 < 4 )
                  {
                    v168 = v168 >> (8 * (4 - v169)) << (8 * (4 - v169));
                    v165 = v780;
                  }
                }
                else
                {
                  v166 = v175 >> (8 * (8 - v169)) << (8 * (8 - v169));
                  v165 = pcchLength;
                }
              }
              v180 = v162 >> 3;
              if ( v162 >> 3 )
              {
                v181 = (_BYTE *)(v165 + 7);
                v182 = WORD2(v836);
                v183 = dwBytes;
                v184 = v773;
                v772 = WORD1(v836);
                v783 = HIWORD(v836);
                v185 = v167 + 2;
                do
                {
                  v186 = *(v185 - 1) | (*(v185 - 2) << 8);
                  v187 = v185[2] << 8;
                  v188 = *v185;
                  v185 += 8;
                  v189 = *(v185 - 7) | ((v188 | (v186 << 8)) << 8);
                  v190 = *(v185 - 3) | ((*(v185 - 4) | ((*(v185 - 5) | v187) << 8)) << 8);
                  v191 = v190 ^ v166;
                  v192 = v168 ^ v189 ^ (v191 - 19032);
                  v193 = __ROR4__(v192, 15);
                  v194 = HIDWORD(v836) ^ v192;
                  v195 = (__ROR4__(v194, 7) + WORD1(v836) * v193) ^ v191;
                  v196 = (v182 * __ROR4__(v195 - 1313519016, 9) - __ROR4__(v195, 10)) ^ v194;
                  v197 = (__ROL4__(v196, 5) + HIWORD(v836) * __ROL4__(v182 ^ v196, 4)) ^ v195;
                  v198 = (HIDWORD(v836) - (v197 ^ 0xB1B54A58)) ^ v196;
                  v199 = (WORD1(v836) * (v198 - 19032) - (v198 >> 6)) ^ v197;
                  v200 = (19032 * (v182 ^ __ROR4__(v199, 15))) ^ v198;
                  v201 = (v182 * (HIWORD(v836) + __ROR4__(~v200, 3))) ^ v199;
                  v202 = (v201 - 19032 - HIDWORD(v836)) ^ v200;
                  v203 = (v772 * (v783 ^ v202)) ^ __ROR4__(v202, 10) ^ v201;
                  v204 = __ROR4__(v203, 3) ^ (v182 * __ROL4__(v203 ^ 0x4A58, 6)) ^ v202;
                  v205 = (19032 * (__ROR4__(v204, 15) - HIWORD(v836))) ^ v203;
                  v206 = (v205 >> 15) ^ (19032 * __ROL4__(v205 - v182, 3)) ^ (v205 >> 1) ^ (19032 * (HIWORD(v836) ^ v205)) ^ v204;
                  v207 = (WORD1(v836) * (v206 - v182) - (v206 >> 13)) ^ v205;
                  v208 = __ROR4__(v207, 11) ^ (v182 * __ROR4__(-1313519016 - v207, 9)) ^ v206;
                  v209 = (v208 - HIWORD(v836) + 1313519016) ^ v207;
                  v210 = (19032 * (v772 ^ v209) - __ROR4__(v209, 7)) ^ v208;
                  v211 = (WORD1(v836) * __ROL4__(HIWORD(v836) ^ v210, 4) - __ROR4__(v210, 16)) ^ v209;
                  v212 = (__ROR4__(v211, 4) + v182 * __ROR4__(-1313519016 - v211, 10)) ^ v210;
                  v213 = __ROR4__(v212, 9) ^ (HIWORD(v836) * __ROR4__(v212 + 1313519016, 4)) ^ v211;
                  v214 = (19032 * __ROL4__(HIDWORD(v836) ^ v213, 8) - __ROL4__(v213, 2)) ^ v212;
                  v215 = (WORD1(v836) * __ROR4__(HIDWORD(v836) - v214, 11) - __ROR4__(v214, 12)) ^ v213;
                  v216 = (v215 >> 8) ^ (v182 * (WORD1(v836) ^ v215)) ^ v214;
                  v217 = v216 ^ HIDWORD(v836) ^ v215;
                  v218 = v184 ^ v216;
                  *(v181 - 4) = v218;
                  v219 = v183 ^ v217 ^ 0xB1B54A58;
                  v220 = __ROR4__(v218, 8);
                  *v181 = v219;
                  v184 = v189;
                  *(v181 - 5) = v220;
                  v181 += 8;
                  v221 = __ROR4__(v219, 8);
                  v183 = v190;
                  *(v181 - 9) = v221;
                  v222 = __ROR4__(v220, 8);
                  *(v181 - 14) = v222;
                  v223 = __ROR4__(v221, 8);
                  *(v181 - 10) = v223;
                  v224 = __ROR4__(v222, 8);
                  v225 = __ROR4__(v223, 8);
                  *(v181 - 15) = v224;
                  *(v181 - 11) = v225;
                  v166 = __ROR4__(v225, 8);
                  v168 = __ROR4__(v224, 8);
                  --v180;
                }
                while ( v180 );
                v152 = v779;
                v163 = v778;
                v2 = (unsigned int *)v779;
                v151 = (unsigned __int8 *)v785;
                v162 = v808;
              }
              *(_QWORD *)((char *)Src + v162) = v163;
              v226 = Size;
              v834 = 160LL;
              v227 = GetProcessHeap();
              v228 = HeapAlloc(v227, 8u, 0x30uLL);
              if ( v228 )
              {
                *(_DWORD *)v228 = v226;
                v230 = GetProcessHeap();
                v231 = HeapAlloc(v230, 8u, v226);
                if ( !v231 )
                  goto LABEL_241;
                v228[1] = v231;
                memcpy_0(v231, Src, v226);
                *((_DWORD *)v228 + 4) = 160;
                v232 = GetProcessHeap();
                v233 = HeapAlloc(v232, 8u, 0xA0uLL);
                v229 = 0;
                if ( !v233 )
                  goto LABEL_241;
                v228[3] = v233;
                *v233 = xmmword_180755A20[0];
                v233[1] = xmmword_180755A20[1];
                v233[2] = xmmword_180755A20[2];
                v233[3] = xmmword_180755A20[3];
                v233[4] = xmmword_180755A20[4];
                v233[5] = xmmword_180755A20[5];
                v233[6] = xmmword_180755A20[6];
                v233[7] = xmmword_180755A20[7];
                v233[8] = xmmword_180755A20[8];
                v233[9] = xmmword_180755A20[9];
                *((_DWORD *)v228 + 8) = 8;
                v234 = GetProcessHeap();
                v235 = HeapAlloc(v234, 8u, 8uLL);
                if ( v235 )
                {
                  v228[5] = v235;
                  *v235 = qword_180755A18;
                  v152 = (int *)v228;
                }
                else
                {
LABEL_241:
                  v229 = -1073741801;
                  Size = v228[1];
                  if ( Size )
                  {
                    v236 = GetProcessHeap();
                    HeapFree(v236, 0, (LPVOID)Size);
                    v228[1] = 0LL;
                  }
                  Size = v228[3];
                  if ( Size )
                  {
                    v237 = GetProcessHeap();
                    HeapFree(v237, 0, (LPVOID)Size);
                    v228[3] = 0LL;
                  }
                  Size = v228[5];
                  if ( Size )
                  {
                    v238 = GetProcessHeap();
                    HeapFree(v238, 0, (LPVOID)Size);
                    v228[5] = 0LL;
                  }
                  v239 = GetProcessHeap();
                  HeapFree(v239, 0, v228);
                }
              }
              else
              {
                v229 = -1073741801;
              }
              v240 = GetProcessHeap();
              HeapFree(v240, 0, Src);
              v11 = v229 | 0x10000000;
              v773 = v11;
              if ( v11 < 0 )
                goto LABEL_279;
              v241 = *v152;
              dwBytes = 4;
              v244 = RtlUIntAdd(4u, v241, (int *)&dwBytes);
              if ( v244 >= 0 )
              {
                v244 = RtlUIntAdd(dwBytes, v243, (int *)&dwBytes);
                if ( v244 >= 0 )
                {
                  v244 = RtlUIntAdd(dwBytes, v152[4], (int *)&dwBytes);
                  if ( v244 >= 0 )
                  {
                    v244 = RtlUIntAdd(dwBytes, v245, (int *)&dwBytes);
                    if ( v244 >= 0 )
                    {
                      v244 = RtlUIntAdd(dwBytes, v152[8], (int *)&dwBytes);
                      if ( v244 >= 0 )
                      {
                        v772 = dwBytes;
                        v246 = dwBytes;
                        v247 = GetProcessHeap();
                        v248 = HeapAlloc(v247, 8u, v246);
                        v249 = v248;
                        if ( !v248 )
                          goto LABEL_323;
                        v835 = (SIZE_T)v248;
                        *v248 = *v152;
                        v244 = RtlULongLongAdd((unsigned __int64)v248, 4LL, (__int64 *)&v835);
                        if ( v244 >= 0 )
                        {
                          memcpy_0((void *)v835, *((const void **)v152 + 1), (unsigned int)*v152);
                          v244 = RtlULongLongAdd(v835, (unsigned int)*v152, (__int64 *)&v835);
                          if ( v244 >= 0 )
                          {
                            v250 = v835;
                            *(_DWORD *)v835 = v152[4];
                            v244 = RtlULongLongAdd(v250, 4LL, (__int64 *)&v835);
                            if ( v244 >= 0 )
                            {
                              memcpy_0((void *)v835, *((const void **)v152 + 3), (unsigned int)v152[4]);
                              v244 = RtlULongLongAdd(v835, (unsigned int)v152[4], (__int64 *)&v835);
                              if ( v244 >= 0 )
                              {
                                v251 = v835;
                                *(_DWORD *)v835 = v152[8];
                                v244 = RtlULongLongAdd(v251, 4LL, (__int64 *)&v835);
                                if ( v244 >= 0 )
                                {
                                  memcpy_0((void *)v835, *((const void **)v152 + 5), (unsigned int)v152[8]);
                                  v244 = RtlULongLongAdd(v835, (unsigned int)v152[8], (__int64 *)&v835);
                                  if ( v244 >= 0 )
                                  {
                                    v776 = v249;
                                    v252 = v772;
                                    v242 = 0x10000000;
                                    v782 = v772;
                                    goto LABEL_266;
                                  }
                                }
                              }
                            }
                          }
                        }
                        v253 = GetProcessHeap();
                        HeapFree(v253, 0, v249);
                        v242 = 0x10000000;
                      }
                    }
                  }
                }
              }
              v252 = (unsigned int)v776;
LABEL_266:
              v11 = v242 | v244;
              v773 = v11;
              if ( v11 < 0 )
                goto LABEL_279;
              v812 = 8;
              v254 = RtlUIntAdd(8u, v781, (int *)&v812);
              v11 = v257 | v254;
              v773 = v257 | v254;
              if ( (v257 | v254) >= 0 )
              {
                v258 = (v812 + 7) & 0xFFFFFFF8;
                if ( v258 < v812 )
                {
                  v11 = -1073741675;
LABEL_319:
                  v773 = v11;
                  goto LABEL_279;
                }
                v816 = (v812 + 7) & 0xFFFFFFF8;
                v773 = RtlUIntAdd(v258, v255, (int *)&v816);
                v11 = v773;
                if ( v773 < 0 )
                  goto LABEL_279;
                if ( !lpMem[1] || LODWORD(lpMem[0]) <= 1 )
                {
                  v11 = -1073741811;
                  goto LABEL_319;
                }
                v779 = (int *)lpMem[1];
                v773 = RtlULongLongAdd((unsigned __int64)lpMem[1], 4LL, (__int64 *)&v779);
                v11 = v773;
                if ( v773 >= 0 )
                {
                  v773 = RtlULongLongAdd((unsigned __int64)v779, v259, (__int64 *)&v779);
                  v11 = v773;
                  if ( v773 >= 0 )
                  {
                    v783 = *v779;
                    v11 = RtlULongLongAdd((unsigned __int64)v779, 4LL, (__int64 *)&v779);
                    v773 = v11;
                    if ( v11 >= 0 )
                    {
                      if ( LODWORD(lpMem[0]) > 2 )
                      {
                        v282 = (int *)lpMem[1];
                        v779 = (int *)lpMem[1];
                        v776 = v260;
                        v782 = v252;
                        while ( 1 )
                        {
                          v283 = *v282;
                          v773 = RtlULongLongAdd((unsigned __int64)v282, 4LL, (__int64 *)&v779);
                          v11 = v773;
                          if ( v773 < 0 )
                            break;
                          v773 = RtlULongLongAdd((unsigned __int64)v779, v283, (__int64 *)&v779);
                          v11 = v773;
                          if ( v773 < 0 )
                            break;
                          v282 = v779;
                          if ( (unsigned int)(v284 + 1) >= 2 )
                          {
                            v773 = RtlULongLongAdd((unsigned __int64)v779, 4LL, (__int64 *)&v779);
                            v11 = v773;
                            if ( v773 < 0 )
                              break;
                            dwBytes = 4;
                            v11 = RtlUIntAdd(4u, v285, (int *)&dwBytes);
                            v773 = v11;
                            v287 = 0;
                            if ( v11 < 0 )
                              goto LABEL_321;
                            v11 = RtlUIntAdd(dwBytes, v286, (int *)&dwBytes);
                            v773 = v11;
                            v287 = 0;
                            if ( v11 < 0 )
                              goto LABEL_321;
                            v11 = RtlUIntAdd(dwBytes, v783, (int *)&dwBytes);
                            v773 = v11;
                            v287 = 0;
                            if ( v11 < 0 )
                              goto LABEL_321;
                            v11 = RtlUIntAdd(dwBytes, v288, (int *)&dwBytes);
                            v773 = v11;
                            v287 = 0;
                            if ( v11 < 0 )
                              goto LABEL_321;
                            v11 = RtlUIntAdd(dwBytes, v289, (int *)&dwBytes);
                            v773 = v11;
                            v287 = 0;
                            if ( v11 < 0 )
                              goto LABEL_321;
                            v287 = dwBytes;
                            LODWORD(v781) = dwBytes;
                            if ( dwBytes <= 0x400000 )
                              goto LABEL_322;
                            v11 = -2147418113;
                            goto LABEL_319;
                          }
                        }
                      }
                      else
                      {
                        v11 = -1073741811;
                        v773 = -1073741811;
                      }
                    }
                  }
                }
LABEL_279:
                if ( !v151 )
                  goto LABEL_281;
                goto LABEL_280;
              }
              v287 = 0;
LABEL_321:
              LODWORD(v781) = 0;
              if ( v11 < 0 )
                goto LABEL_279;
LABEL_322:
              v785 = v151;
              v779 = v152;
              Size = v256;
              v290 = v287;
              v291 = GetProcessHeap();
              v292 = (unsigned int *)HeapAlloc(v291, 8u, v290);
              if ( !v292 )
              {
LABEL_323:
                v11 = -805306345;
                goto LABEL_319;
              }
              v2 = v292;
              v293 = (void *)Size;
              if ( !Size )
              {
                v11 = -2147024809;
                v776 = 0LL;
LABEL_334:
                v152 = v779;
                v773 = v11;
                goto LABEL_279;
              }
              v830 = v782;
              v831 = v781;
              v829[0] = Size;
              v829[1] = v292;
              v832 = 0;
              if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
              {
                v297 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v829);
                v295 = v781;
                v11 = v297 | 0x10000000;
                v773 = v297 | 0x10000000;
                if ( v297 >= 0 )
                {
                  v295 = v831;
                  v298 = v151;
                  v299 = v779;
                  goto LABEL_339;
                }
              }
              else
              {
                LastError = GetLastError();
                v11 = LastError;
                if ( LastError > 0 )
                  v11 = (unsigned __int16)LastError | 0x80070000;
                v295 = v781;
                if ( v11 >= 0 )
                  v11 = -2147467259;
                v773 = v11;
              }
              v776 = v293;
              if ( v11 == -805306333 )
              {
                v11 = -2147024774;
                goto LABEL_334;
              }
              v299 = v779;
              v298 = v151;
              v152 = v779;
              if ( v11 < 0 )
                goto LABEL_279;
LABEL_339:
              if ( v295 < 4 )
              {
LABEL_340:
                v11 = -805306306;
LABEL_341:
                v773 = v11;
                v152 = v299;
                v776 = v293;
                v151 = v298;
                goto LABEL_279;
              }
              v300 = (char *)*v2;
              v301 = v2 + 1;
              v783 = *v2;
              if ( v2 + 1 < v2 )
                goto LABEL_460;
              if ( v295 - 4 < (unsigned int)v300 )
                goto LABEL_340;
              v302 = (unsigned int *)&v300[(_QWORD)v301];
              Src = v300;
              v780 = (size_t)&v300[(_QWORD)v301];
              if ( &v300[(_QWORD)v301] < (char *)v301 || (unsigned int)v300 >= 0xFFFFFFFC )
                goto LABEL_460;
              if ( v295 - ((_DWORD)v300 + 4) < 4 )
                goto LABEL_340;
              v303 = *v302;
              v304 = v302 + 1;
              if ( v302 + 1 < v302 )
                goto LABEL_460;
              v305 = (_DWORD)v300 + 8;
              if ( (int)v300 + 8 < (unsigned int)((_DWORD)v300 + 4) )
                goto LABEL_460;
              if ( v295 - v305 < (unsigned int)v303 )
                goto LABEL_340;
              Size = (SIZE_T)v304 + v303;
              if ( (unsigned int *)((char *)v304 + v303) < v304 )
                goto LABEL_460;
              v306 = v303 + v305;
              if ( (unsigned int)v303 + v305 < v305 )
                goto LABEL_460;
              if ( v295 - v306 < 4 )
                goto LABEL_340;
              v307 = Size;
              v308 = *(unsigned int *)((char *)v304 + v303);
              Size += 4LL;
              if ( Size < v307 )
                goto LABEL_460;
              v309 = v306 + 4;
              if ( v306 + 4 < v306 )
                goto LABEL_460;
              if ( v295 - v309 < (unsigned int)v308 )
                goto LABEL_340;
              if ( v309 + (unsigned int)v308 < v309 )
              {
LABEL_460:
                v11 = -805306219;
                goto LABEL_341;
              }
              if ( v295 != v309 + (_DWORD)v308 || (unsigned int)(v303 + v308 + (_DWORD)v300) + 12LL != v295 )
                goto LABEL_340;
              v310 = GetProcessHeap();
              v835 = (SIZE_T)HeapAlloc(v310, 8u, 0x30uLL);
              v311 = v835;
              if ( !v835 )
              {
                v152 = v779;
                v11 = -805306345;
                v151 = (unsigned __int8 *)v785;
                v773 = -805306345;
                v776 = v293;
                goto LABEL_279;
              }
              v312 = v2 + 1;
              if ( v2 == (unsigned int *)-4LL )
              {
                *(_DWORD *)v835 = (_DWORD)v312;
                *(_QWORD *)(v311 + 8) = v312;
              }
              else
              {
                *(_DWORD *)v835 = v783;
                v313 = GetProcessHeap();
                v314 = HeapAlloc(v313, 8u, (SIZE_T)Src);
                if ( !v314 )
                  goto LABEL_371;
                *(_QWORD *)(v311 + 8) = v314;
                memcpy_0(v314, v2 + 1, (size_t)Src);
              }
              if ( v780 == -4LL )
              {
                *(_DWORD *)(v311 + 16) = 0;
                *(_QWORD *)(v311 + 24) = 0LL;
LABEL_369:
                v317 = (const void *)Size;
                if ( Size )
                {
                  *(_DWORD *)(v311 + 32) = v308;
                  v318 = GetProcessHeap();
                  v319 = HeapAlloc(v318, 8u, v308);
                  if ( !v319 )
                    goto LABEL_371;
                  *(_QWORD *)(v311 + 40) = v319;
                  memcpy_0(v319, v317, v308);
                }
                else
                {
                  *(_DWORD *)(v311 + 32) = 0;
                  *(_QWORD *)(v311 + 40) = 0LL;
                }
                v152 = v779;
                v151 = (unsigned __int8 *)v785;
                v784 = (LPVOID)v311;
                v320 = 0;
                v787 = v2;
                v776 = v293;
                v327 = (unsigned int *)v784;
                goto LABEL_388;
              }
              *(_DWORD *)(v311 + 16) = v303;
              v315 = GetProcessHeap();
              v316 = HeapAlloc(v315, 8u, v303);
              if ( v316 )
              {
                *(_QWORD *)(v311 + 24) = v316;
                memcpy_0(v316, (const void *)(v780 + 4), v303);
                goto LABEL_369;
              }
LABEL_371:
              v152 = v779;
              v320 = -1073741801;
              v151 = (unsigned __int8 *)v785;
              v787 = v2;
              v776 = v293;
              v321 = v835;
              v784 = 0LL;
              Size = *(_QWORD *)(v835 + 8);
              if ( Size )
              {
                v322 = GetProcessHeap();
                HeapFree(v322, 0, (LPVOID)Size);
                v321 = v835;
                *(_QWORD *)(v835 + 8) = 0LL;
              }
              Size = *(_QWORD *)(v321 + 24);
              if ( Size )
              {
                v323 = GetProcessHeap();
                HeapFree(v323, 0, (LPVOID)Size);
                v321 = v835;
                *(_QWORD *)(v835 + 24) = 0LL;
              }
              Size = *(_QWORD *)(v321 + 40);
              if ( Size )
              {
                v324 = GetProcessHeap();
                HeapFree(v324, 0, (LPVOID)Size);
                *(_QWORD *)(v835 + 40) = 0LL;
              }
              v325 = GetProcessHeap();
              HeapFree(v325, 0, (LPVOID)v835);
              v326 = v784;
              Src = v152;
              pcchLength = (size_t)v293;
              v327 = 0LL;
              v783 = -1073741801;
              v784 = 0LL;
              v787 = v2;
              v776 = v293;
              v779 = v152;
              v785 = v151;
              if ( v326 )
              {
                v328 = (void *)v326[1];
                v329 = v326;
                if ( v328 )
                {
                  v330 = GetProcessHeap();
                  HeapFree(v330, 0, v328);
                  v329[1] = 0LL;
                }
                v331 = (void *)v329[3];
                if ( v331 )
                {
                  v332 = GetProcessHeap();
                  HeapFree(v332, 0, v331);
                  v329[3] = 0LL;
                }
                v333 = (void *)v329[5];
                if ( v333 )
                {
                  v334 = GetProcessHeap();
                  HeapFree(v334, 0, v333);
                  v329[5] = 0LL;
                }
                v335 = GetProcessHeap();
                HeapFree(v335, 0, v329);
                v293 = (void *)pcchLength;
                v327 = 0LL;
                v320 = v783;
                v784 = 0LL;
                v152 = (int *)Src;
                v779 = (int *)Src;
                v787 = v2;
                v776 = (LPVOID)pcchLength;
                v785 = v151;
              }
LABEL_388:
              v11 = v320 | 0x10000000;
              v773 = v11;
              if ( v11 < 0 )
                goto LABEL_279;
              pcchLength = 0LL;
              if ( !v327 || (v780 = *((_QWORD *)v327 + 1)) == 0 || !*v327 )
              {
                v11 = -805306355;
                goto LABEL_319;
              }
              v836 = (void *)(*v327 - 8LL);
              v336 = (char)v836;
              v337 = (unsigned int *)DirectUI::HAlloc((DirectUI *)v836);
              Src = v337;
              if ( !v337 )
              {
                v400 = 0LL;
                goto LABEL_457;
              }
              v338 = (unsigned __int8 *)v780;
              v778 = 0;
              v339 = 0;
              v835 = 0x7F1137FAB69605ELL;
              v340 = v337;
              v341 = v336 & 7;
              if ( (v336 & 7) != 0 )
              {
                v782 = 0;
                LODWORD(v781) = 0;
                v342 = 0;
                v343 = 56;
                v344 = 0;
                do
                {
                  v345 = *v338++;
                  if ( v344 >= 4 )
                  {
                    v346 = v781;
                    v342 |= v345 << v343;
                  }
                  else
                  {
                    v346 = (v345 << (v343 - 32)) | v781;
                    LODWORD(v781) = v346;
                  }
                  ++v344;
                  v343 -= 8;
                }
                while ( (int)v344 < v341 );
                v337 = (unsigned int *)Src;
                v782 = v342;
                v347 = v346 ^ 0x92F65A5;
                v787 = v2;
                v776 = v293;
                v348 = 0;
                v779 = v152;
                v349 = v346 ^ 0x92F65A5;
                v785 = v151;
                v350 = v342 ^ 0x699A899C;
                v340 = Src;
                do
                {
                  Size = (SIZE_T)(v340 + 1);
                  if ( v348 >= 4 )
                  {
                    v350 = __ROL4__(v350, 8);
                    v351 = v350;
                  }
                  else
                  {
                    v349 = __ROL4__(v349, 8);
                    v351 = v349;
                  }
                  *v340 = v351;
                  ++v348;
                  v340 = (_BYTE *)Size;
                }
                while ( (int)v348 < v341 );
                v339 = v778;
                v293 = v776;
                if ( (unsigned int)v341 <= 4 )
                {
                  v773 = 0;
                  if ( (unsigned int)v341 < 4 )
                    v347 = v347 >> (8 * (4 - v341)) << (8 * (4 - v341));
                }
                else
                {
                  v773 = (v342 ^ 0x699A899C) >> (8 * (8 - v341)) << (8 * (8 - v341));
                }
              }
              else
              {
                v347 = 0;
                v782 = -1;
                LODWORD(v781) = 0;
                v773 = 0;
              }
              Size = (unsigned __int64)v836 >> 3;
              if ( (unsigned __int64)v836 >> 3 )
              {
                v352 = v340 + 7;
                v353 = HIDWORD(v835);
                v354 = v338 + 2;
                v355 = v773;
                v356 = v782;
                v357 = Size;
                v783 = WORD1(v835);
                v358 = WORD2(v835);
                dwBytes = 24670;
                v359 = v781;
                v772 = WORD2(v835);
                do
                {
                  v360 = *(v354 - 1) | (*(v354 - 2) << 8);
                  v361 = v354[2] << 8;
                  v362 = *v354;
                  v354 += 8;
                  v363 = *(v354 - 7) | ((v362 | (v360 << 8)) << 8);
                  v364 = v363 ^ v347;
                  v365 = *(v354 - 3) | ((*(v354 - 4) | ((*(v354 - 5) | v361) << 8)) << 8);
                  v366 = v353 ^ v364 ^ v365 ^ v355 ^ 0xAB69605E;
                  v367 = (__ROL4__(v366, 10) + v358 * __ROL4__(v366 + 1419157410, 5)) ^ v364;
                  v368 = (WORD1(v835) * __ROR4__(v367 + v353, 9) - __ROL4__(v367, 2)) ^ v366;
                  v369 = (dwBytes * (v368 - v772) - (v368 >> 13)) ^ v367;
                  v370 = (HIWORD(v835) * __ROL4__(WORD1(v835) ^ v369, 6) - __ROL4__(v369, 2)) ^ v368;
                  v371 = (v353 - (v370 ^ 0xAB69605E)) ^ v369;
                  v372 = (v783 * (v772 ^ v371)) ^ __ROR4__(v371, 6) ^ v370;
                  v373 = (__ROL4__(v372, 2) + dwBytes * __ROR4__(v372 + v353, 15)) ^ v371;
                  v374 = (HIWORD(v835) * __ROR4__(v373 + 1419157410, 14) - __ROL4__(v373, 8)) ^ v372;
                  v375 = __ROR4__(v374, 10) ^ (v772 * __ROR4__(v374 ^ 0xAB69605E, 12)) ^ v373;
                  v376 = (v375 >> 10) ^ (WORD1(v835) * (v375 ^ HIWORD(v835))) ^ v374;
                  v377 = (HIWORD(v835) * (dwBytes + __ROR4__(~v376, 5))) ^ v375;
                  v378 = v376 ^ (v377 - HIWORD(v835)) ^ 0xAB69605E;
                  v379 = ((v378 >> 2) + v772 * __ROL4__(HIWORD(v835) ^ v378, 2)) ^ v377;
                  v380 = (__ROL4__(v379, 7) + WORD1(v835) * __ROR4__(v379 - v353, 6)) ^ v378;
                  v381 = (dwBytes * (v772 ^ v380) + __ROR4__(v380, 9)) ^ v379;
                  v382 = (__ROL4__(v381, 7) + HIWORD(v835) * __ROL4__(WORD1(v835) ^ v381, 5)) ^ v380;
                  v383 = v353 ^ v382 ^ v381 ^ 0xAB69605E;
                  v384 = (v772 * (__ROR4__(v383, 3) - WORD1(v835))) ^ v382;
                  v385 = (dwBytes * __ROR4__(v384 - v353, 1) - __ROR4__(v384, 6)) ^ v383;
                  v386 = (__ROL4__(v385, 14) + HIWORD(v835) * __ROL4__(v385 - 1419157410, 3)) ^ v384;
                  v387 = (v772 * __ROL4__(v386 - 1419157410, 15) - __ROR4__(v386, 14)) ^ v385;
                  v388 = (v387 >> 3) ^ (WORD1(v835) * (dwBytes ^ v387)) ^ v386;
                  v389 = v356 ^ v388;
                  v356 = v365;
                  v390 = v359 ^ __ROL4__(v388, 2) ^ (dwBytes * __ROL4__(v353 ^ v388, 4));
                  v359 = v363;
                  v391 = v390 ^ v387;
                  v358 = v772;
                  *(v352 - 4) = v391;
                  *v352 = v389;
                  v352 += 8;
                  v392 = __ROR4__(v391, 8);
                  *(v352 - 13) = v392;
                  v393 = __ROR4__(v389, 8);
                  *(v352 - 9) = v393;
                  v394 = __ROR4__(v392, 8);
                  *(v352 - 14) = v394;
                  v395 = __ROR4__(v393, 8);
                  *(v352 - 10) = v395;
                  v396 = __ROR4__(v394, 8);
                  v397 = __ROR4__(v395, 8);
                  *(v352 - 15) = v396;
                  *(v352 - 11) = v397;
                  v355 = __ROR4__(v397, 8);
                  v347 = __ROR4__(v396, 8);
                  --v357;
                }
                while ( v357 );
                v339 = v778;
                v152 = v779;
                v2 = (unsigned int *)v787;
                v151 = (unsigned __int8 *)v785;
                v293 = v776;
                v337 = (unsigned int *)Src;
              }
              v398 = 0LL;
              if ( v836 )
              {
                do
                  v339 ^= *((_BYTE *)v337 + v398++);
                while ( v398 < (unsigned __int64)v836 );
              }
              v399 = v784;
              v787 = v152;
              v776 = v293;
              if ( v339 != *(_QWORD *)((char *)v836 + v780) )
              {
                DirectUI::HFree((DirectUI *)v337, (void *)v780);
                v400 = (void *)pcchLength;
LABEL_457:
                if ( v400 )
                {
                  v422 = GetProcessHeap();
                  HeapFree(v422, 0, v400);
                }
                v11 = -805306367;
                v773 = -805306367;
                v786 = 0LL;
                goto LABEL_279;
              }
              v785 = v337;
              LODWORD(v781) = 0;
              if ( (unsigned int)v836 < 4 )
              {
                v776 = v293;
LABEL_453:
                v786 = v337;
                v784 = v399;
LABEL_454:
                v402 = -1073741762;
                goto LABEL_455;
              }
              dwBytes = *v337;
              v401 = RtlULongLongAdd((unsigned __int64)v337, 4LL, (__int64 *)&v785);
              v152 = (int *)v787;
              v402 = v401;
              v786 = v403;
              v784 = v404;
              v776 = v293;
              if ( v401 < 0 )
                goto LABEL_455;
              v405 = RtlUIntAdd(0, 4, (int *)&v781);
              v786 = v337;
              v402 = v405;
              v784 = v399;
              v776 = v293;
              if ( v405 < 0 )
                goto LABEL_455;
              if ( (unsigned int)((_DWORD)v836 - v781) >= 4 )
              {
                v772 = *(_DWORD *)v785;
                v406 = RtlULongLongAdd((unsigned __int64)v785, 4LL, (__int64 *)&v785);
                v786 = v407;
                v402 = v406;
                v784 = v408;
                v776 = v293;
                if ( v406 < 0 )
                  goto LABEL_455;
                v409 = RtlUIntAdd(v781, 4, (int *)&v781);
                v786 = v337;
                v402 = v409;
                v784 = v399;
                v776 = v293;
                if ( v409 < 0 )
                  goto LABEL_455;
                if ( (int)v836 - (int)v781 >= v772 )
                {
                  v410 = RtlUIntAdd(v781, v772, (int *)&v781);
                  v786 = v337;
                  v402 = v410;
                  v784 = v399;
                  v776 = v293;
                  if ( v410 < 0 )
                    goto LABEL_455;
                  v835 = v772;
                  if ( (char *)v337 + (unsigned int)v836 >= (char *)v785 + v772
                    && (unsigned __int64)(unsigned int)v836 + (char *)v337 - v772 - (_BYTE *)v785 < 8 )
                  {
                    v786 = v337;
                    v836 = 0LL;
                    v402 = 0;
                    v782 = 0;
                    v784 = v399;
                    v776 = v293;
                    if ( !v785 )
                      goto LABEL_443;
                    Src = v785;
                    v402 = RtlULongLongAdd((unsigned __int64)v785, v835, (__int64 *)&v780);
                    v786 = v412;
                    v784 = v411;
                    v776 = v293;
                    if ( v402 >= 0 )
                    {
                      v413 = (int *)Src;
                      v786 = v412;
                      v784 = v411;
                      v776 = v293;
                      if ( (unsigned __int64)Src < v780 )
                      {
                        v786 = v412;
                        v784 = v411;
                        v776 = v293;
                        while ( 1 )
                        {
                          v781 = (SIZE_T)v411;
                          v402 = RtlULongLongAdd((unsigned __int64)v413, 4LL, (__int64 *)&Size);
                          if ( v402 < 0 )
                            goto LABEL_455;
                          if ( Size > v780 )
                            goto LABEL_440;
                          v402 = RtlUIntAdd(4u, *v414, (int *)&v783);
                          if ( v402 < 0 )
                            goto LABEL_455;
                          v416 = RtlULongLongAdd(v415, v783, (__int64 *)&v779);
                          v786 = v417;
                          v402 = v416;
                          v784 = v411;
                          v776 = v293;
                          if ( v416 < 0 )
                            goto LABEL_455;
                          v413 = v779;
                          v418 = v780;
                          v786 = v417;
                          v784 = v411;
                          v776 = v293;
                          if ( (unsigned __int64)v779 > v780 )
                            goto LABEL_440;
                          ++v782;
                          if ( (unsigned __int64)v779 >= v780 )
                          {
                            v786 = v417;
                            v784 = v411;
                            v776 = v293;
                            goto LABEL_442;
                          }
                        }
                      }
                      v418 = v780;
LABEL_442:
                      if ( v413 == (int *)v418 )
                      {
LABEL_443:
                        if ( v772 )
                        {
                          v419 = GetProcessHeap();
                          v420 = v835;
                          v402 = 0;
                          v836 = HeapAlloc(v419, 8u, v835);
                          v421 = v836;
                          if ( !v836 )
                          {
                            v402 = -1073741801;
                            goto LABEL_455;
                          }
                        }
                        else
                        {
                          v420 = v835;
                          v421 = v836;
                        }
                        if ( v785 )
                          memcpy_0(v421, v785, v420);
                        v809[1] = v836;
                        LODWORD(v809[0]) = v782;
                        if ( v402 < 0 || dwBytes == LODWORD(v809[0]) )
                          goto LABEL_455;
                        goto LABEL_454;
                      }
LABEL_440:
                      v402 = -1073741811;
                    }
LABEL_455:
                    v11 = v402 | 0x10000000;
                    goto LABEL_319;
                  }
                }
              }
              v776 = v293;
              goto LABEL_453;
            }
LABEL_171:
            v11 = -1073741789;
            v773 = -1073741789;
            goto LABEL_125;
          }
        }
        if ( v11 < 0 )
          goto LABEL_125;
        goto LABEL_174;
      }
      v115 = (int *)lpMem[1];
      v780 = (size_t)lpMem[1];
      if ( v105 )
      {
        do
        {
          v773 = RtlUIntAdd(4u, *v115, (int *)&v772);
          v11 = v773;
          if ( v773 < 0 )
            goto LABEL_125;
          v773 = RtlULongLongAdd(v116, v772, (__int64 *)&v780);
          v11 = v773;
          if ( v773 < 0 )
            goto LABEL_125;
          v115 = (int *)v780;
        }
        while ( v117 + 1 < v118 );
      }
      v773 = RtlULongLongAdd((unsigned __int64)v115, 4LL, (__int64 *)&v792);
      v11 = v773;
      if ( v773 < 0 )
        goto LABEL_140;
      if ( v119 + 3 <= (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
      {
        v120 = v792;
        *v119 = 8;
        *v120 = v24;
        v114 = (int)lpMem[0];
LABEL_132:
        LODWORD(lpMem[0]) = v114 + 1;
        goto LABEL_141;
      }
LABEL_123:
      v11 = -1073741789;
LABEL_124:
      v773 = v11;
      goto LABEL_125;
    }
    v2 = 0LL;
LABEL_128:
    if ( v11 < 0 )
      goto LABEL_125;
    goto LABEL_129;
  }
  v2 = 0LL;
  v773 = RtlUIntAdd(4u, 8, (int *)&v772);
  v11 = v773;
  if ( v773 >= 0 )
  {
    v104 = RtlUIntAdd(HIDWORD(lpMem[0]), v772, (int *)lpMem + 1);
    v105 = (int)lpMem[0];
    v11 = v104;
    v773 = v104;
    if ( v104 >= 0 )
    {
      v105 = ++LODWORD(lpMem[0]);
      goto LABEL_129;
    }
    goto LABEL_128;
  }
LABEL_67:
  v17 = v777;
LABEL_68:
  lpMem[0] = 0LL;
  v57 = lpMem[1];
  if ( lpMem[1] )
  {
    v58 = GetProcessHeap();
    HeapFree(v58, 0, v57);
    lpMem[1] = 0LL;
  }
  v809[0] = 0LL;
  v59 = v809[1];
  if ( v809[1] )
  {
    v60 = GetProcessHeap();
    HeapFree(v60, 0, v59);
    v809[1] = 0LL;
  }
  if ( v17 )
  {
    v61 = GetProcessHeap();
    HeapFree(v61, 0, v17);
  }
  v62 = (void *)v799;
  if ( v799 )
  {
    v63 = GetProcessHeap();
    HeapFree(v63, 0, v62);
  }
  v64 = 0LL;
  if ( v11 >= 0 )
  {
    if ( !(_DWORD)v2 )
    {
LABEL_829:
      v768 = v811;
      v818 = (int *)v821;
      v805 = 0LL;
      goto LABEL_831;
    }
    v795 = 0LL;
    v65 = 0LL;
    *(_OWORD *)v817 = 0LL;
    v66 = GetProcessHeap();
    v67 = HeapAlloc(v66, 8u, 0xA0uLL);
    v68 = v67;
    if ( !v67 )
      goto LABEL_96;
    v777 = v67;
    v65 = v67;
    *v67 = xmmword_180755AC0[0];
    v67[1] = xmmword_180755AC0[1];
    v67[2] = xmmword_180755AC0[2];
    v67[3] = xmmword_180755AC0[3];
    v67[4] = xmmword_180755AC0[4];
    v67[5] = xmmword_180755AC0[5];
    v67[6] = xmmword_180755AC0[6];
    v67[7] = xmmword_180755AC0[7];
    v67[8] = xmmword_180755AC0[8];
    v67[9] = xmmword_180755AC0[9];
    v69 = GetProcessHeap();
    v70 = HeapAlloc(v69, 8u, 8uLL);
    v71 = v70;
    if ( !v70 )
    {
LABEL_96:
      v92 = v795;
      v794 = 0LL;
      if ( v795 )
      {
        v93 = GetProcessHeap();
        HeapFree(v93, 0, v92);
        v795 = 0LL;
      }
      v94 = v817[1];
      v817[0] = 0LL;
      if ( v817[1] )
      {
        v95 = GetProcessHeap();
        HeapFree(v95, 0, v94);
        v817[1] = 0LL;
      }
      if ( v65 )
      {
        v96 = GetProcessHeap();
        HeapFree(v96, 0, v65);
      }
      if ( v64 )
      {
        v97 = GetProcessHeap();
        HeapFree(v97, 0, v64);
      }
      goto LABEL_829;
    }
    v64 = v70;
    *v70 = qword_180755A10;
    v786 = v70;
    v72 = __rdtsc();
    LODWORD(v781) = 0;
    if ( (int)RtlUIntAdd(4u, 4, (int *)&v783) < 0
      || (int)RtlUIntAdd(0, v783, (int *)&v781) < 0
      || (int)RtlUIntAdd(v73, 160, (int *)&v783) < 0
      || (v74 = RtlUIntAdd(v781, v783, (int *)&v781), (v77 | v74) < 0)
      || (int)RtlUIntAdd(v76, v75 + 8, (int *)&v783) < 0
      || (v78 = RtlUIntAdd(v781, v783, (int *)&v781), (v81 | v78) < 0)
      || (int)RtlUIntAdd(v80, v79 + 8, (int *)&v783) < 0
      || (v82 = RtlUIntAdd(v781, v783, (int *)&v781), (v83 | v82) < 0) )
    {
LABEL_95:
      v65 = v68;
      goto LABEL_96;
    }
    HIDWORD(v794) = v781;
    v84 = v781;
    v85 = GetProcessHeap();
    v86 = HeapAlloc(v85, 8u, v84);
    if ( !v86 )
      goto LABEL_94;
    v795 = v86;
    LODWORD(v794) = 0;
    if ( (int)RtlULongLongAdd((unsigned __int64)v86, 4LL, (__int64 *)&v798) < 0
      || v87 + 2 > (unsigned int *)((char *)v87 + HIDWORD(v794)) )
    {
      goto LABEL_94;
    }
    v89 = v798;
    *v87 = v88;
    *v89 = v88;
    v90 = v794 + 1;
    LODWORD(v794) = v794 + 1;
    if ( v795 )
    {
      v457 = (int *)v795;
      Src = v795;
      if ( v90 )
      {
        while ( (int)RtlUIntAdd(4u, *v457, (int *)&v783) >= 0 && (int)RtlULongLongAdd(v458, v783, (__int64 *)&Src) >= 0 )
        {
          v457 = (int *)Src;
          if ( v459 + 1 >= v460 )
            goto LABEL_528;
        }
        goto LABEL_94;
      }
LABEL_528:
      if ( (int)RtlULongLongAdd((unsigned __int64)v457, 4LL, (__int64 *)&v798) < 0
        || v461 + 41 > (_DWORD *)((char *)v795 + HIDWORD(v794)) )
      {
        goto LABEL_94;
      }
      v462 = v798;
      v463 = v91 + 124;
      *v461 = 160;
      *(_OWORD *)v462 = *v68;
      *((_OWORD *)v462 + 1) = v68[1];
      *((_OWORD *)v462 + 2) = v68[2];
      *((_OWORD *)v462 + 3) = v68[3];
      *((_OWORD *)v462 + 4) = v68[4];
      *((_OWORD *)v462 + 5) = v68[5];
      *((_OWORD *)v462 + 6) = v68[6];
      *(_OWORD *)((char *)v462 + v463 - 16) = v68[7];
      *(_OWORD *)((char *)v462 + v463) = *(_OWORD *)((char *)v68 + v463);
      *(_OWORD *)((char *)v462 + v463 + 16) = *(_OWORD *)((char *)v68 + v463 + 16);
    }
    else if ( (int)RtlUIntAdd(v88, 160, (int *)&v783) < 0 || (int)RtlUIntAdd(HIDWORD(v794), v783, (int *)&v794 + 1) < 0 )
    {
      goto LABEL_94;
    }
    v464 = v794 + 1;
    LODWORD(v794) = v794 + 1;
    if ( v795 )
    {
      v466 = (int *)v795;
      Src = v795;
      if ( v464 )
      {
        while ( (int)RtlUIntAdd(4u, *v466, (int *)&v783) >= 0 && (int)RtlULongLongAdd(v467, v783, (__int64 *)&Src) >= 0 )
        {
          v466 = (int *)Src;
          if ( v469 + 1 >= v468 )
            goto LABEL_539;
        }
        goto LABEL_94;
      }
LABEL_539:
      if ( (int)RtlULongLongAdd((unsigned __int64)v466, 4LL, (__int64 *)&v798) < 0
        || v470 + 3 > (_DWORD *)((char *)v795 + HIDWORD(v794)) )
      {
        goto LABEL_94;
      }
      v471 = v798;
      *v470 = 8;
      v465 = 4;
      *(_QWORD *)v471 = *v71;
    }
    else if ( (int)RtlUIntAdd(v91, 8, (int *)&v783) < 0 || (int)RtlUIntAdd(HIDWORD(v794), v783, (int *)&v794 + 1) < 0 )
    {
      goto LABEL_94;
    }
    v472 = v794 + 1;
    LODWORD(v794) = v794 + 1;
    if ( v795 )
    {
      v474 = (int *)v795;
      Src = v795;
      if ( v472 )
      {
        while ( (int)RtlUIntAdd(4u, *v474, (int *)&v783) >= 0 && (int)RtlULongLongAdd(v475, v783, (__int64 *)&Src) >= 0 )
        {
          v474 = (int *)Src;
          if ( v477 + 1 >= v476 )
            goto LABEL_550;
        }
        goto LABEL_94;
      }
LABEL_550:
      if ( (int)RtlULongLongAdd((unsigned __int64)v474, 4LL, (__int64 *)&v798) < 0
        || v478 + 3 > (_DWORD *)((char *)v795 + HIDWORD(v794)) )
      {
        goto LABEL_94;
      }
      v479 = (unsigned __int64 *)v798;
      *v478 = 8;
      v473 = 4;
      *v479 = v72;
    }
    else if ( (int)RtlUIntAdd(v465, 8, (int *)&v783) < 0 || (int)RtlUIntAdd(HIDWORD(v794), v783, (int *)&v794 + 1) < 0 )
    {
      goto LABEL_94;
    }
    LODWORD(v794) = v794 + 1;
    if ( (int)RtlUIntAdd(v473, v473, (int *)&v783) >= 0 )
    {
      v772 = v783;
      if ( (int)RtlUIntAdd(v480, 8, (int *)&v783) >= 0 && (int)RtlUIntAdd(v481, v783, (int *)&v772) >= 0 )
      {
        v482 = 0LL;
        dwBytes_4 = v772;
        v785 = 0LL;
        v483 = 0LL;
        v787 = 0LL;
        v484 = 0LL;
        v776 = 0LL;
        v782 = 0;
        v784 = 0LL;
        v835 = 0LL;
        v797 = (LPVOID)__rdtsc();
        v807 = 8;
        v485 = RtlUIntAdd(8u, SHIDWORD(v794), (int *)&v807);
        if ( v485 >= 0 )
        {
          v487 = (v807 + 7) & 0xFFFFFFF8;
          if ( v487 < v807 )
            goto LABEL_662;
          v807 = (v807 + 7) & 0xFFFFFFF8;
          v488 = v487;
          v489 = GetProcessHeap();
          v490 = HeapAlloc(v489, 8u, v488);
          v799 = (SIZE_T)v490;
          if ( !v490 )
            goto LABEL_662;
          v780 = (size_t)v490;
          *v490 = v794;
          v485 = RtlULongLongAdd((unsigned __int64)v490, 4LL, (__int64 *)&v780);
          if ( v485 < 0
            || (v492 = v780,
                *(_DWORD *)v780 = HIDWORD(v794),
                v485 = RtlULongLongAdd(v492, v491, (__int64 *)&v780),
                v485 < 0) )
          {
            v494 = GetProcessHeap();
            HeapFree(v494, 0, (LPVOID)v799);
            v486 = 0;
          }
          else
          {
            *(_QWORD *)(v807 + v493 - 8) = v797;
            memcpy_0((void *)v780, v795, HIDWORD(v794));
            v482 = (unsigned __int8 *)v799;
            v486 = v807;
            v785 = (void *)v799;
          }
        }
        v495 = v485 | 0x10000000;
        if ( v495 < 0 )
          goto LABEL_634;
        v780 = 0LL;
        if ( v482 )
        {
          v496 = v486;
          Size = v486;
          if ( !v486 || (v808 = v486 + 8LL, (Src = DirectUI::HAlloc((DirectUI *)v808)) == 0LL) )
          {
            v495 = -805306367;
            goto LABEL_635;
          }
          v497 = 0;
          v498 = 0LL;
          v778 = 0;
          if ( v496 )
          {
            do
              v497 ^= v482[v498++];
            while ( v498 < v496 );
            v778 = v497;
          }
          v499 = (char *)Src;
          v805 = (char *)Src;
          v836 = (void *)0xC81ECB17B1B54A58LL;
          v500 = -1;
          v772 = 0;
          LODWORD(v781) = 0;
          v501 = v482;
          v502 = 0;
          v503 = v496 & 7;
          if ( (v496 & 7) != 0 )
          {
            v504 = 0;
            v505 = 0;
            dwBytes = 0;
            v506 = 56;
            do
            {
              v507 = *v501++;
              if ( v504 >= 4 )
                v505 |= v507 << v506;
              else
                v502 |= v507 << (v506 - 32);
              v506 -= 8;
              v504 = dwBytes + 1;
              v772 = v505;
              LODWORD(v781) = v502;
              dwBytes = v504;
            }
            while ( (int)v504 < v503 );
            v508 = v805;
            v502 ^= 0xB17A307A;
            v509 = v505 ^ 0x42F6B18D;
            v785 = v482;
            v510 = v509;
            v511 = v502;
            do
            {
              v797 = v508 + 1;
              if ( (unsigned int)v484 >= 4 )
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
              LODWORD(v484) = (_DWORD)v484 + 1;
              v508 = v797;
            }
            while ( (int)v484 < v503 );
            v499 = (char *)v797;
            v483 = (unsigned int *)v787;
            v805 = (char *)v797;
            v484 = (int *)v787;
            if ( (unsigned int)v503 <= 4 )
            {
              v500 = 0;
              if ( (unsigned int)v503 >= 4 )
                goto LABEL_586;
              v502 = v502 >> (8 * (4 - v503)) << (8 * (4 - v503));
            }
            else
            {
              v500 = v509 >> (8 * (8 - v503)) << (8 * (8 - v503));
            }
            v499 = v805;
          }
LABEL_586:
          v513 = v496 >> 3;
          if ( v496 >> 3 )
          {
            v514 = v501 + 2;
            v515 = WORD2(v836);
            v516 = v513;
            v517 = v772;
            v518 = v781;
            v783 = WORD1(v836);
            v519 = v499 + 7;
            do
            {
              v520 = *(v514 - 1) | (*(v514 - 2) << 8);
              v521 = v514[2] << 8;
              v522 = *v514;
              v514 += 8;
              v523 = *(v514 - 7) | ((v522 | (v520 << 8)) << 8);
              v524 = *(v514 - 3) | ((*(v514 - 4) | ((*(v514 - 5) | v521) << 8)) << 8);
              v525 = v524 ^ v500;
              v526 = v523 ^ HIDWORD(v836) ^ (v525 - 19032) ^ v502;
              v527 = (__ROR4__(v526, 7) + WORD1(v836) * __ROR4__(v526 ^ HIDWORD(v836), 15)) ^ v525;
              v528 = (v515 * __ROR4__(v527 - 1313519016, 9) - __ROR4__(v527, 10)) ^ v526;
              v529 = (__ROL4__(v528, 5) + HIWORD(v836) * __ROL4__(v528 ^ v515, 4)) ^ v527;
              v530 = (HIDWORD(v836) - (v529 ^ 0xB1B54A58)) ^ v528;
              v531 = (WORD1(v836) * (v530 - 19032) - (v530 >> 6)) ^ v529;
              v532 = (19032 * (v515 ^ __ROR4__(v531, 15))) ^ v530;
              v533 = (v515 * (HIWORD(v836) + __ROR4__(~v532, 3))) ^ v531;
              v534 = (v533 - HIDWORD(v836) - 19032) ^ v532;
              v535 = (v783 * (v534 ^ HIWORD(v836))) ^ __ROR4__(v534, 10) ^ v533;
              v536 = __ROR4__(v535, 3) ^ (v515 * __ROL4__(v535 ^ 0x4A58, 6)) ^ v534;
              v537 = (19032 * (__ROR4__(v536, 15) - HIWORD(v836))) ^ v535;
              v538 = (v537 >> 15) ^ (19032 * __ROL4__(v537 - v515, 3)) ^ (v537 >> 1) ^ (19032 * (v537 ^ HIWORD(v836))) ^ v536;
              v539 = (WORD1(v836) * (v538 - v515) - (v538 >> 13)) ^ v537;
              v540 = __ROR4__(v539, 11) ^ (v515 * __ROR4__(-1313519016 - v539, 9)) ^ v538;
              v541 = (v540 - HIWORD(v836) + 1313519016) ^ v539;
              v542 = (19032 * (v541 ^ WORD1(v836)) - __ROR4__(v541, 7)) ^ v540;
              v543 = (WORD1(v836) * __ROL4__(v542 ^ HIWORD(v836), 4) - __ROR4__(v542, 16)) ^ v541;
              v544 = (__ROR4__(v543, 4) + v515 * __ROR4__(-1313519016 - v543, 10)) ^ v542;
              v545 = __ROR4__(v544, 9) ^ (HIWORD(v836) * __ROR4__(v544 + 1313519016, 4)) ^ v543;
              v546 = (19032 * __ROL4__(v545 ^ HIDWORD(v836), 8) - __ROL4__(v545, 2)) ^ v544;
              v547 = (WORD1(v836) * __ROR4__(HIDWORD(v836) - v546, 11) - __ROR4__(v546, 12)) ^ v545;
              v548 = (v547 >> 8) ^ (v515 * (WORD1(v836) ^ v547)) ^ v546;
              v549 = v518 ^ v548;
              v550 = HIDWORD(v836) ^ v548;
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
            v483 = (unsigned int *)v787;
            v497 = v778;
            v484 = (int *)v787;
            v11 = v773;
            v482 = (unsigned __int8 *)v785;
            v496 = Size;
          }
          *(_QWORD *)((char *)Src + v496) = v497;
          v558 = v808;
          v833 = 160LL;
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
              memcpy_0(v574, Src, v558);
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
                  v483 = v561;
                  v563 = 0LL;
LABEL_593:
                  v564 = GetProcessHeap();
                  HeapFree(v564, 0, Src);
                  if ( v563 )
                  {
                    v797 = v563[1];
                    if ( v797 )
                    {
                      v565 = GetProcessHeap();
                      HeapFree(v565, 0, v797);
                      v563[1] = 0LL;
                    }
                    v797 = v563[3];
                    if ( v797 )
                    {
                      v566 = GetProcessHeap();
                      HeapFree(v566, 0, v797);
                      v563[3] = 0LL;
                    }
                    v797 = v563[5];
                    if ( v797 )
                    {
                      v567 = GetProcessHeap();
                      HeapFree(v567, 0, v797);
                      v563[5] = 0LL;
                    }
                    v568 = GetProcessHeap();
                    HeapFree(v568, 0, v563);
                  }
                  v495 = v562 | 0x10000000;
                  if ( v495 < 0 )
                    goto LABEL_634;
                  v569 = *v483;
                  dwBytes = 4;
                  v570 = RtlUIntAdd(4u, v569, (int *)&dwBytes);
                  if ( v570 >= 0 )
                  {
                    v570 = RtlUIntAdd(dwBytes, v571, (int *)&dwBytes);
                    if ( v570 >= 0 )
                    {
                      v570 = RtlUIntAdd(dwBytes, v483[4], (int *)&dwBytes);
                      if ( v570 >= 0 )
                      {
                        v570 = RtlUIntAdd(dwBytes, v572, (int *)&dwBytes);
                        if ( v570 >= 0 )
                        {
                          v570 = RtlUIntAdd(dwBytes, v483[8], (int *)&dwBytes);
                          if ( v570 >= 0 )
                          {
                            v772 = dwBytes;
                            v583 = dwBytes;
                            v584 = GetProcessHeap();
                            v585 = HeapAlloc(v584, 8u, v583);
                            v586 = v585;
                            if ( !v585 )
                              goto LABEL_688;
                            v836 = v585;
                            *v585 = *v483;
                            v570 = RtlULongLongAdd((unsigned __int64)v585, 4LL, (__int64 *)&v836);
                            if ( v570 >= 0 )
                            {
                              memcpy_0(v836, *((const void **)v483 + 1), *v483);
                              v570 = RtlULongLongAdd((unsigned __int64)v836, *v483, (__int64 *)&v836);
                              if ( v570 >= 0 )
                              {
                                v587 = v836;
                                *(_DWORD *)v836 = v483[4];
                                v570 = RtlULongLongAdd((unsigned __int64)v587, 4LL, (__int64 *)&v836);
                                if ( v570 >= 0 )
                                {
                                  memcpy_0(v836, *((const void **)v483 + 3), v483[4]);
                                  v570 = RtlULongLongAdd((unsigned __int64)v836, v483[4], (__int64 *)&v836);
                                  if ( v570 >= 0 )
                                  {
                                    v588 = v836;
                                    *(_DWORD *)v836 = v483[8];
                                    v570 = RtlULongLongAdd((unsigned __int64)v588, 4LL, (__int64 *)&v836);
                                    if ( v570 >= 0 )
                                    {
                                      memcpy_0(v836, *((const void **)v483 + 5), v483[8]);
                                      v570 = RtlULongLongAdd((unsigned __int64)v836, v483[8], (__int64 *)&v836);
                                      if ( v570 >= 0 )
                                      {
                                        v776 = v586;
                                        v589 = v772;
                                        v782 = v772;
                                        goto LABEL_630;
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
                  v589 = (unsigned int)v776;
LABEL_630:
                  v495 = v570 | 0x10000000;
                  if ( v495 < 0 )
                    goto LABEL_634;
                  v813 = 8;
                  v591 = RtlUIntAdd(8u, dwBytes_4, (int *)&v813);
                  v495 = v594 | v591;
                  if ( (v594 | v591) >= 0 )
                  {
                    v595 = (v813 + 7) & 0xFFFFFFF8;
                    if ( v595 >= v813 )
                    {
                      v815 = (v813 + 7) & 0xFFFFFFF8;
                      v495 = RtlUIntAdd(v595, v592, (int *)&v815);
                      if ( v495 >= 0 )
                      {
                        if ( v795 && (unsigned int)v794 > 1 )
                        {
                          v780 = (size_t)v795;
                          v495 = RtlULongLongAdd((unsigned __int64)v795, 4LL, (__int64 *)&v780);
                          if ( v495 >= 0 )
                          {
                            v495 = RtlULongLongAdd(v780, v617, (__int64 *)&v780);
                            if ( v495 >= 0 )
                            {
                              v783 = *(_DWORD *)v780;
                              v495 = RtlULongLongAdd(v780, 4LL, (__int64 *)&v780);
                              if ( v495 >= 0 )
                              {
                                if ( (unsigned int)v794 > 2 )
                                {
                                  v619 = (int *)v795;
                                  v779 = (int *)v795;
                                  v776 = v618;
                                  v782 = v589;
                                  while ( 1 )
                                  {
                                    v620 = *v619;
                                    v495 = RtlULongLongAdd((unsigned __int64)v619, 4LL, (__int64 *)&v779);
                                    if ( v495 < 0 )
                                      break;
                                    v495 = RtlULongLongAdd((unsigned __int64)v779, v620, (__int64 *)&v779);
                                    if ( v495 < 0 )
                                      break;
                                    v619 = v779;
                                    if ( (unsigned int)(v621 + 1) >= 2 )
                                    {
                                      v495 = RtlULongLongAdd((unsigned __int64)v779, 4LL, (__int64 *)&v779);
                                      if ( v495 < 0 )
                                        break;
                                      dwBytes = 4;
                                      v495 = RtlUIntAdd(4u, v622, (int *)&dwBytes);
                                      v624 = 0;
                                      if ( v495 < 0 )
                                        goto LABEL_686;
                                      v495 = RtlUIntAdd(dwBytes, v623, (int *)&dwBytes);
                                      v624 = 0;
                                      if ( v495 < 0 )
                                        goto LABEL_686;
                                      v495 = RtlUIntAdd(dwBytes, v783, (int *)&dwBytes);
                                      v624 = 0;
                                      if ( v495 < 0 )
                                        goto LABEL_686;
                                      v495 = RtlUIntAdd(dwBytes, v625, (int *)&dwBytes);
                                      v624 = 0;
                                      if ( v495 < 0 )
                                        goto LABEL_686;
                                      v495 = RtlUIntAdd(dwBytes, v626, (int *)&dwBytes);
                                      v624 = 0;
                                      if ( v495 < 0 )
                                        goto LABEL_686;
                                      v624 = dwBytes;
                                      LODWORD(v781) = dwBytes;
                                      if ( dwBytes <= 0x400000 )
                                        goto LABEL_687;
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
LABEL_634:
                    if ( !v482 )
                    {
LABEL_636:
                      if ( v483 )
                      {
                        v597 = (void *)*((_QWORD *)v483 + 1);
                        if ( v597 )
                        {
                          v598 = GetProcessHeap();
                          HeapFree(v598, 0, v597);
                          *((_QWORD *)v483 + 1) = 0LL;
                        }
                        v599 = (void *)*((_QWORD *)v483 + 3);
                        if ( v599 )
                        {
                          v600 = GetProcessHeap();
                          HeapFree(v600, 0, v599);
                          *((_QWORD *)v483 + 3) = 0LL;
                        }
                        v601 = (void *)*((_QWORD *)v483 + 5);
                        if ( v601 )
                        {
                          v602 = GetProcessHeap();
                          HeapFree(v602, 0, v601);
                          *((_QWORD *)v483 + 5) = 0LL;
                        }
                        v603 = GetProcessHeap();
                        HeapFree(v603, 0, v483);
                      }
                      v604 = v776;
                      if ( v776 )
                      {
                        v605 = GetProcessHeap();
                        HeapFree(v605, 0, v604);
                      }
                      if ( v484 )
                      {
                        v606 = GetProcessHeap();
                        HeapFree(v606, 0, v484);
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
                      v615 = (void *)v835;
                      if ( v835 )
                      {
                        v616 = GetProcessHeap();
                        HeapFree(v616, 0, v615);
                      }
                      if ( v495 >= 0 && LODWORD(v817[0]) && v817[1] )
                        RtlULongLongAdd((unsigned __int64)v817[1], 4LL, (__int64 *)&v799);
                      goto LABEL_662;
                    }
LABEL_635:
                    v596 = GetProcessHeap();
                    HeapFree(v596, 0, v482);
                    goto LABEL_636;
                  }
                  v624 = 0;
LABEL_686:
                  LODWORD(v781) = 0;
                  if ( v495 < 0 )
                    goto LABEL_634;
LABEL_687:
                  v785 = v482;
                  v787 = v483;
                  v797 = v593;
                  v627 = v624;
                  v628 = GetProcessHeap();
                  v629 = (int *)HeapAlloc(v628, 8u, v627);
                  if ( !v629 )
                  {
LABEL_688:
                    v495 = -805306345;
                    goto LABEL_634;
                  }
                  v484 = v629;
                  v630 = v797;
                  if ( !v797 )
                  {
                    v495 = -2147024809;
                    v776 = 0LL;
LABEL_698:
                    v483 = (unsigned int *)v787;
                    goto LABEL_634;
                  }
                  v826 = v782;
                  v827 = v781;
                  v825[0] = v797;
                  v825[1] = v629;
                  v828 = 0;
                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                    && (v633 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                  {
                    v634 = ((__int64 (__fastcall *)(__int64, _QWORD *))v633)(134LL, v825);
                    v632 = v781;
                    v495 = v634 | 0x10000000;
                    if ( v634 >= 0 )
                    {
                      v632 = v827;
                      v635 = v482;
                      v636 = (unsigned int *)v787;
                      goto LABEL_703;
                    }
                  }
                  else
                  {
                    v631 = GetLastError();
                    v495 = v631;
                    if ( v631 > 0 )
                      v495 = (unsigned __int16)v631 | 0x80070000;
                    v632 = v781;
                    if ( v495 >= 0 )
                      v495 = -2147467259;
                  }
                  v776 = v630;
                  if ( v495 == -805306333 )
                  {
                    v495 = -2147024774;
                    goto LABEL_698;
                  }
                  v636 = (unsigned int *)v787;
                  v635 = v482;
                  v483 = (unsigned int *)v787;
                  if ( v495 < 0 )
                    goto LABEL_634;
LABEL_703:
                  if ( v632 < 4 )
                  {
LABEL_704:
                    v495 = -805306306;
LABEL_705:
                    v776 = v630;
                    v483 = v636;
                    v482 = v635;
                    goto LABEL_634;
                  }
                  v637 = (unsigned int)*v484;
                  v638 = v484 + 1;
                  v783 = *v484;
                  if ( v484 + 1 < v484 )
                    goto LABEL_827;
                  if ( v632 - 4 < (unsigned int)v637 )
                    goto LABEL_704;
                  v639 = (unsigned int *)((char *)v638 + v637);
                  v799 = v637;
                  pcchLength = (size_t)v638 + v637;
                  if ( (int *)((char *)v638 + v637) < v638 || (unsigned int)v637 >= 0xFFFFFFFC )
                    goto LABEL_827;
                  if ( v632 - ((_DWORD)v637 + 4) < 4 )
                    goto LABEL_704;
                  v640 = *v639;
                  v641 = v639 + 1;
                  if ( v639 + 1 < v639 )
                    goto LABEL_827;
                  v642 = v637 + 8;
                  if ( (int)v637 + 8 < (unsigned int)(v637 + 4) )
                    goto LABEL_827;
                  if ( v632 - v642 < (unsigned int)v640 )
                    goto LABEL_704;
                  v797 = (char *)v641 + v640;
                  if ( (unsigned int *)((char *)v641 + v640) < v641 )
                    goto LABEL_827;
                  v643 = v642 + v640;
                  if ( v642 + (unsigned int)v640 < v642 )
                    goto LABEL_827;
                  if ( v632 - v643 < 4 )
                    goto LABEL_704;
                  v644 = v797;
                  v645 = *(unsigned int *)((char *)v641 + v640);
                  v797 = (char *)v797 + 4;
                  if ( v797 < v644 )
                    goto LABEL_827;
                  v646 = v643 + 4;
                  if ( v643 + 4 < v643 )
                    goto LABEL_827;
                  if ( v632 - v646 < (unsigned int)v645 )
                    goto LABEL_704;
                  if ( v646 + (unsigned int)v645 < v646 )
                  {
LABEL_827:
                    v495 = -805306219;
                    goto LABEL_705;
                  }
                  if ( v632 != v646 + (_DWORD)v645 || (unsigned int)(v645 + v640 + v637) + 12LL != v632 )
                    goto LABEL_704;
                  v647 = GetProcessHeap();
                  v780 = (size_t)HeapAlloc(v647, 8u, 0x30uLL);
                  v648 = v780;
                  if ( !v780 )
                  {
                    v483 = (unsigned int *)v787;
                    v495 = -805306345;
                    v482 = (unsigned __int8 *)v785;
                    v776 = v630;
                    goto LABEL_634;
                  }
                  v649 = v484 + 1;
                  if ( v484 == (int *)-4LL )
                  {
                    *(_DWORD *)v780 = (_DWORD)v649;
                    *(_QWORD *)(v648 + 8) = v649;
                  }
                  else
                  {
                    *(_DWORD *)v780 = v783;
                    v650 = GetProcessHeap();
                    v651 = HeapAlloc(v650, 8u, v799);
                    if ( !v651 )
                      goto LABEL_735;
                    *(_QWORD *)(v648 + 8) = v651;
                    memcpy_0(v651, v484 + 1, v799);
                  }
                  if ( pcchLength == -4LL )
                  {
                    *(_DWORD *)(v648 + 16) = 0;
                    *(_QWORD *)(v648 + 24) = 0LL;
LABEL_733:
                    v654 = v797;
                    if ( v797 )
                    {
                      *(_DWORD *)(v648 + 32) = v645;
                      v655 = GetProcessHeap();
                      v656 = HeapAlloc(v655, 8u, v645);
                      if ( !v656 )
                        goto LABEL_735;
                      *(_QWORD *)(v648 + 40) = v656;
                      memcpy_0(v656, v654, v645);
                    }
                    else
                    {
                      *(_DWORD *)(v648 + 32) = 0;
                      *(_QWORD *)(v648 + 40) = 0LL;
                    }
                    v483 = (unsigned int *)v787;
                    v482 = (unsigned __int8 *)v785;
                    v784 = (LPVOID)v648;
                    v657 = 0;
                    v779 = v484;
                    v776 = v630;
                    v664 = (unsigned int *)v784;
                    goto LABEL_752;
                  }
                  *(_DWORD *)(v648 + 16) = v640;
                  v652 = GetProcessHeap();
                  v653 = HeapAlloc(v652, 8u, v640);
                  if ( v653 )
                  {
                    *(_QWORD *)(v648 + 24) = v653;
                    memcpy_0(v653, (const void *)(pcchLength + 4), v640);
                    goto LABEL_733;
                  }
LABEL_735:
                  v483 = (unsigned int *)v787;
                  v657 = -1073741801;
                  v482 = (unsigned __int8 *)v785;
                  v779 = v484;
                  v776 = v630;
                  v658 = v780;
                  v784 = 0LL;
                  v797 = *(LPVOID *)(v780 + 8);
                  if ( v797 )
                  {
                    v659 = GetProcessHeap();
                    HeapFree(v659, 0, v797);
                    v658 = v780;
                    *(_QWORD *)(v780 + 8) = 0LL;
                  }
                  v797 = *(LPVOID *)(v658 + 24);
                  if ( v797 )
                  {
                    v660 = GetProcessHeap();
                    HeapFree(v660, 0, v797);
                    v658 = v780;
                    *(_QWORD *)(v780 + 24) = 0LL;
                  }
                  v797 = *(LPVOID *)(v658 + 40);
                  if ( v797 )
                  {
                    v661 = GetProcessHeap();
                    HeapFree(v661, 0, v797);
                    *(_QWORD *)(v780 + 40) = 0LL;
                  }
                  v662 = GetProcessHeap();
                  HeapFree(v662, 0, (LPVOID)v780);
                  v663 = v784;
                  v799 = (SIZE_T)v483;
                  v808 = (SIZE_T)v630;
                  v664 = 0LL;
                  v783 = -1073741801;
                  v784 = 0LL;
                  v779 = v484;
                  v776 = v630;
                  v787 = v483;
                  v785 = v482;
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
                    v630 = (void *)v808;
                    v664 = 0LL;
                    v657 = v783;
                    v784 = 0LL;
                    v483 = (unsigned int *)v799;
                    v787 = (void *)v799;
                    v779 = v484;
                    v776 = (LPVOID)v808;
                    v785 = v482;
                  }
LABEL_752:
                  v495 = v657 | 0x10000000;
                  if ( v495 < 0 )
                    goto LABEL_634;
                  Src = 0LL;
                  if ( !v664 || (pcchLength = *((_QWORD *)v664 + 1)) == 0 || !*v664 )
                  {
                    v495 = -805306355;
                    goto LABEL_634;
                  }
                  v836 = (void *)(*v664 - 8LL);
                  v673 = (char)v836;
                  v674 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v836);
                  v799 = (SIZE_T)v674;
                  if ( !v674 )
                  {
                    v741 = 0LL;
                    goto LABEL_824;
                  }
                  v675 = 0;
                  v778 = 0;
                  v676 = pcchLength;
                  v780 = pcchLength;
                  v677 = (char *)v674;
                  v835 = 0x7F1137FAB69605ELL;
                  v678 = v673 & 7;
                  if ( (v673 & 7) != 0 )
                  {
                    v679 = 0;
                    v790 = 0;
                    v680 = 0;
                    if ( v678 )
                    {
                      v681 = 56;
                      v682 = (unsigned __int8 *)v780;
                      do
                      {
                        v683 = *v682++;
                        if ( v679 >= 4 )
                        {
                          v684 = (v683 << v681) | v790;
                          v790 = v684;
                        }
                        else
                        {
                          v684 = v790;
                          v680 |= v683 << (v681 - 32);
                        }
                        ++v679;
                        v681 -= 8;
                      }
                      while ( (int)v679 < v678 );
                      v674 = (DirectUI *)v799;
                      v685 = v684 ^ 0x699A899C;
                      v782 = v680;
                      v686 = v680 ^ 0x92F65A5;
                      v780 = (size_t)v682;
                      v687 = 0;
                      v779 = v484;
                      v688 = v686;
                      v776 = v630;
                      v689 = v685;
                      v787 = v483;
                      v785 = v482;
                      v690 = (_BYTE *)v799;
                      do
                      {
                        v797 = v690 + 1;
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
                        v690 = v797;
                      }
                      while ( (int)v687 < v678 );
                      v675 = v778;
                      v677 = (char *)v797;
                      v630 = v776;
                      if ( (unsigned int)v678 > 4 )
                      {
                        v679 = v685 >> (8 * (8 - v678)) << (8 * (8 - v678));
LABEL_772:
                        v676 = v780;
                        goto LABEL_773;
                      }
                      v679 = 0;
                      if ( (unsigned int)v678 >= 4 )
                        goto LABEL_772;
                      v676 = v780;
                    }
                    else
                    {
                      v686 = 154101157;
                      v782 = 0;
                      v790 = 0;
                    }
                    v686 = v686 >> (8 * (4 - v678)) << (8 * (4 - v678));
                  }
                  else
                  {
                    v782 = 0;
                    v679 = 0;
                    v686 = 0;
                  }
LABEL_773:
                  v797 = (LPVOID)((unsigned __int64)v836 >> 3);
                  if ( (unsigned __int64)v836 >> 3 )
                  {
                    v692 = HIDWORD(v835);
                    v693 = v677 + 7;
                    v694 = v782;
                    v695 = (unsigned __int8 *)(v676 + 2);
                    v696 = (char *)v797;
                    v772 = WORD2(v835);
                    dwBytes = WORD1(v835);
                    v783 = HIDWORD(v835) ^ 0xAB69605E;
                    v697 = HIDWORD(v835) ^ 0xAB69605E;
                    LODWORD(v781) = 24670;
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
                      v705 = (__ROL4__(v704, 10) + v772 * __ROL4__(v704 + 1419157410, 5)) ^ v702;
                      v706 = (WORD1(v835) * __ROR4__(v692 + v705, 9) - __ROL4__(v705, 2)) ^ v704;
                      v707 = (v781 * (v706 - v772) - (v706 >> 13)) ^ v705;
                      v708 = (HIWORD(v835) * __ROL4__(v707 ^ WORD1(v835), 6) - __ROL4__(v707, 2)) ^ v706;
                      v709 = (v692 - (v708 ^ 0xAB69605E)) ^ v707;
                      v710 = (dwBytes * (v709 ^ v772)) ^ __ROR4__(v709, 6) ^ v708;
                      v711 = (__ROL4__(v710, 2) + v781 * __ROR4__(v692 + v710, 15)) ^ v709;
                      v712 = (HIWORD(v835) * __ROR4__(v711 + 1419157410, 14) - __ROL4__(v711, 8)) ^ v710;
                      v713 = __ROR4__(v712, 10) ^ (v772 * __ROR4__(v712 ^ 0xAB69605E, 12)) ^ v711;
                      v714 = (v713 >> 10) ^ (WORD1(v835) * (v713 ^ HIWORD(v835))) ^ v712;
                      v715 = (HIWORD(v835) * (v781 + __ROR4__(~v714, 5))) ^ v713;
                      v716 = v714 ^ (v715 - HIWORD(v835)) ^ 0xAB69605E;
                      v717 = ((v716 >> 2) + v772 * __ROL4__(v716 ^ HIWORD(v835), 2)) ^ v715;
                      v718 = (__ROL4__(v717, 7) + WORD1(v835) * __ROR4__(v717 - v692, 6)) ^ v716;
                      v719 = (v781 * (v718 ^ v772) + __ROR4__(v718, 9)) ^ v717;
                      v720 = (__ROL4__(v719, 7) + HIWORD(v835) * __ROL4__(v719 ^ WORD1(v835), 5)) ^ v718;
                      v721 = v720 ^ v697 ^ v719;
                      v722 = (v772 * (__ROR4__(v721, 3) - WORD1(v835))) ^ v720;
                      v723 = (v781 * __ROR4__(v722 - v692, 1) - __ROR4__(v722, 6)) ^ v721;
                      v724 = (__ROL4__(v723, 14) + HIWORD(v835) * __ROL4__(v723 - 1419157410, 3)) ^ v722;
                      v725 = (v772 * __ROL4__(v724 - 1419157410, 15) - __ROR4__(v724, 14)) ^ v723;
                      v726 = (v725 >> 3) ^ (WORD1(v835) * (v725 ^ v781)) ^ v724;
                      v727 = v726 ^ v692;
                      v728 = v726;
                      v729 = v790 ^ v726;
                      v790 = v703;
                      v730 = v694 ^ __ROL4__(v728, 2) ^ (v781 * __ROL4__(v727, 4));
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
                    v675 = v778;
                    v11 = v773;
                    v483 = (unsigned int *)v787;
                    v484 = v779;
                    v482 = (unsigned __int8 *)v785;
                    v630 = v776;
                    v674 = (DirectUI *)v799;
                  }
                  v738 = 0LL;
                  if ( v836 )
                  {
                    do
                      v675 ^= *((_BYTE *)v674 + v738++);
                    while ( v738 < (unsigned __int64)v836 );
                  }
                  v739 = v630;
                  v740 = v784;
                  v799 = (SIZE_T)v630;
                  v776 = v630;
                  if ( v675 != *(_QWORD *)((char *)v836 + pcchLength) )
                  {
                    DirectUI::HFree(v674, (void *)pcchLength);
                    v741 = Src;
LABEL_824:
                    if ( v741 )
                    {
                      v767 = GetProcessHeap();
                      HeapFree(v767, 0, v741);
                    }
                    v495 = -805306367;
                    v835 = 0LL;
                    goto LABEL_634;
                  }
                  v787 = v674;
                  v790 = 0;
                  if ( (unsigned int)v836 >= 4 )
                  {
                    LODWORD(v781) = *(_DWORD *)v674;
                    v742 = RtlULongLongAdd((unsigned __int64)v674, 4LL, (__int64 *)&v787);
                    v835 = v743;
                    v744 = v742;
                    v784 = v745;
                    v776 = v746;
                    if ( v742 < 0 )
                      goto LABEL_822;
                    v747 = RtlUIntAdd(0, 4, (int *)&v790);
                    v835 = (SIZE_T)v674;
                    v744 = v747;
                    v784 = v740;
                    v776 = v739;
                    if ( v747 < 0 )
                      goto LABEL_822;
                    if ( (unsigned int)v836 - v790 >= 4 )
                    {
                      v772 = *(_DWORD *)v787;
                      v748 = RtlULongLongAdd((unsigned __int64)v787, 4LL, (__int64 *)&v787);
                      v835 = v749;
                      v744 = v748;
                      v784 = v750;
                      v776 = v751;
                      if ( v748 < 0 )
                        goto LABEL_822;
                      v752 = RtlUIntAdd(v790, 4, (int *)&v790);
                      v835 = (SIZE_T)v674;
                      v744 = v752;
                      v784 = v740;
                      v776 = v739;
                      if ( v752 < 0 )
                        goto LABEL_822;
                      if ( (unsigned int)v836 - v790 >= v772 )
                      {
                        v753 = RtlUIntAdd(v790, v772, (int *)&v790);
                        v835 = (SIZE_T)v674;
                        v744 = v753;
                        v784 = v740;
                        v776 = v739;
                        if ( v753 < 0 )
                          goto LABEL_822;
                        v780 = v772;
                        if ( (char *)v674 + (unsigned int)v836 >= (char *)v787 + v772
                          && (unsigned __int64)v674 + (unsigned int)v836 - (_QWORD)v787 - v772 < 8 )
                        {
                          v835 = (SIZE_T)v674;
                          v782 = 0;
                          v754 = 0LL;
                          v785 = 0LL;
                          v744 = 0;
                          v784 = v740;
                          v776 = v739;
                          if ( !v787 )
                          {
LABEL_811:
                            if ( v772 )
                            {
                              v765 = GetProcessHeap();
                              v766 = v780;
                              v785 = HeapAlloc(v765, 8u, v780);
                              v754 = v785;
                              if ( !v785 )
                              {
                                v744 = -1073741801;
                                goto LABEL_822;
                              }
                              v744 = 0;
                            }
                            else
                            {
                              v766 = v780;
                            }
                            if ( v787 )
                            {
                              memcpy_0(v754, v787, v766);
                              v754 = v785;
                            }
                            LODWORD(v817[0]) = v782;
                            v817[1] = v754;
                            if ( (_DWORD)v781 == v782 )
                              goto LABEL_822;
LABEL_821:
                            v744 = -1073741762;
                            goto LABEL_822;
                          }
                          Src = v787;
                          v744 = RtlULongLongAdd((unsigned __int64)v787, v780, (__int64 *)&v805);
                          v835 = v755;
                          v784 = v757;
                          v776 = v756;
                          if ( v744 >= 0 )
                          {
                            v758 = v805;
                            v835 = v755;
                            v784 = v757;
                            v776 = v756;
                            if ( Src < v805 )
                            {
                              v759 = (void *)v799;
                              v835 = v755;
                              v784 = v757;
                              v760 = (unsigned __int64)Src;
                              v776 = (LPVOID)v799;
                              while ( 1 )
                              {
                                v744 = RtlULongLongAdd(v760, 4LL, (__int64 *)&v797);
                                if ( v744 < 0 )
                                  goto LABEL_822;
                                if ( v797 > v758 )
                                  goto LABEL_807;
                                v744 = RtlUIntAdd(4u, *v761, (int *)&v783);
                                if ( v744 < 0 )
                                  goto LABEL_822;
                                v744 = RtlULongLongAdd(v762, v783, (__int64 *)&pcchLength);
                                v835 = v764;
                                v784 = v763;
                                v776 = v759;
                                if ( v744 < 0 )
                                  goto LABEL_822;
                                v760 = pcchLength;
                                v835 = v764;
                                v784 = v763;
                                v776 = v759;
                                if ( pcchLength > (unsigned __int64)v758 )
                                  goto LABEL_807;
                                ++v782;
                                if ( pcchLength >= (unsigned __int64)v758 )
                                {
                                  v835 = v764;
                                  v784 = v763;
                                  v776 = v759;
                                  goto LABEL_809;
                                }
                              }
                            }
                            v760 = (unsigned __int64)Src;
LABEL_809:
                            if ( (LPVOID)v760 == v758 )
                            {
                              v754 = v785;
                              goto LABEL_811;
                            }
LABEL_807:
                            v744 = -1073741811;
                          }
LABEL_822:
                          v495 = v744 | 0x10000000;
                          goto LABEL_634;
                        }
                      }
                    }
                  }
                  v776 = v739;
                  v784 = v740;
                  v835 = (SIZE_T)v674;
                  goto LABEL_821;
                }
              }
            }
            v562 = -1073741801;
            v797 = (LPVOID)*((_QWORD *)v561 + 1);
            if ( v797 )
            {
              v579 = GetProcessHeap();
              HeapFree(v579, 0, v797);
              *((_QWORD *)v561 + 1) = 0LL;
            }
            v797 = (LPVOID)*((_QWORD *)v561 + 3);
            if ( v797 )
            {
              v580 = GetProcessHeap();
              HeapFree(v580, 0, v797);
              *((_QWORD *)v561 + 3) = 0LL;
            }
            v797 = (LPVOID)*((_QWORD *)v561 + 5);
            if ( v797 )
            {
              v581 = GetProcessHeap();
              HeapFree(v581, 0, v797);
              *((_QWORD *)v561 + 5) = 0LL;
            }
            v582 = GetProcessHeap();
            HeapFree(v582, 0, v561);
          }
          else
          {
            v562 = -1073741801;
          }
          v563 = (LPVOID *)v780;
          goto LABEL_593;
        }
LABEL_662:
        v64 = v786;
        v65 = v777;
        goto LABEL_96;
      }
    }
LABEL_94:
    v64 = v71;
    goto LABEL_95;
  }
LABEL_830:
  v768 = v783;
LABEL_831:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v805);
  if ( v11 >= 0 )
  {
    if ( v768 == 4 )
    {
      v820 = *v818;
      goto LABEL_843;
    }
    goto LABEL_839;
  }
  if ( v11 != -805306316 )
  {
    if ( v11 == -805306139 || v11 == -1073425151 )
    {
      v804 = -1073418201;
      goto LABEL_843;
    }
    if ( v11 == -805306306 )
    {
      v804 = -1073418200;
      goto LABEL_843;
    }
    v804 = v11;
    if ( v11 != -2147024774 )
      goto LABEL_843;
LABEL_839:
    v804 = -1073418210;
    goto LABEL_843;
  }
  v804 = -1073418222;
LABEL_843:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v818);
  v3 = v800;
  if ( v804 >= 0 && !v820 )
    v3 = v800 & 0xFFFFFFFB;
LABEL_847:
  *(_DWORD *)v824 = v3;
  return 0LL;
}
