/*
 * XREFs of ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ @ 0x1800AC758
 * Callers:
 *     ?GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z @ 0x1800AC718 (-GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z.c)
 *     ?Save@CSlideshowSettings@@QEAAJXZ @ 0x1805EE740 (-Save@CSlideshowSettings@@QEAAJXZ.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18001FD90 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     RtlULongLongAdd @ 0x1800A2534 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800A2558 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800A2578 (StringCchLengthW.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800D8770 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800DEF8C (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800DEFBC (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800DF440 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 CSlideshowSettings::s_PolicyAllowsSlideshow(void)
{
  unsigned int v0; // r15d
  unsigned __int8 *v2; // r13
  HLOCAL v3; // rax
  int v4; // r14d
  HANDLE ProcessHeap; // rax
  _OWORD *v6; // rax
  _OWORD *v7; // r12
  HANDLE v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // r13
  int v11; // eax
  unsigned int v12; // r9d
  int v13; // eax
  unsigned int v14; // r11d
  int v15; // eax
  unsigned int v16; // r11d
  int v17; // r10d
  int v18; // eax
  unsigned int v19; // r11d
  int v20; // r10d
  int v21; // eax
  size_t v22; // rdx
  int v23; // r10d
  HRESULT v24; // eax
  unsigned int v25; // r11d
  void *v26; // rsi
  HANDLE v27; // rax
  void *v28; // rsi
  HANDLE v29; // rax
  void *v30; // rsi
  HANDLE v31; // rax
  void *v32; // rsi
  HANDLE v33; // rax
  void *v34; // rsi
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
  _DWORD *v77; // r9
  int v78; // r11d
  _DWORD *v79; // rax
  int v80; // r11d
  __int64 v81; // rsi
  int v82; // eax
  int v83; // r11d
  int *v84; // r9
  unsigned __int64 v85; // r9
  int v86; // r10d
  unsigned int v87; // r11d
  _DWORD *v88; // r9
  _OWORD *v89; // rax
  int v90; // eax
  int v91; // r11d
  int *v92; // r9
  unsigned __int64 v93; // r9
  int v94; // r10d
  unsigned int v95; // r11d
  _DWORD *v96; // r9
  _QWORD *v97; // rax
  int v98; // eax
  size_t v99; // rdx
  int v100; // r11d
  unsigned int v101; // r11d
  int v102; // eax
  _QWORD *v103; // rax
  unsigned int *v104; // rcx
  int *v105; // r9
  unsigned __int64 v106; // r9
  int v107; // r10d
  unsigned int v108; // r11d
  _DWORD *v109; // r9
  int *v110; // r9
  int v111; // esi
  __int64 v112; // rcx
  unsigned __int64 v113; // r9
  _DWORD *v114; // r9
  __int64 v115; // r10
  void *v116; // rcx
  int v117; // eax
  int v118; // r11d
  unsigned int v119; // r11d
  unsigned int v120; // ecx
  unsigned int v121; // r9d
  unsigned int v122; // r11d
  unsigned int v123; // r11d
  unsigned int v124; // r11d
  unsigned int v125; // r11d
  _DWORD *v126; // rax
  int *v127; // r9
  unsigned __int64 v128; // r9
  int v129; // r10d
  unsigned int v130; // r11d
  _DWORD *v131; // r9
  _DWORD *v132; // rax
  int *v133; // r9
  unsigned __int64 v134; // r9
  int v135; // r10d
  unsigned int v136; // r11d
  unsigned int *v137; // r9
  int *v138; // r15
  unsigned int *v139; // r12
  unsigned __int64 v140; // rdx
  int v141; // r14d
  unsigned int v142; // ecx
  unsigned int v143; // esi
  HANDLE v144; // rax
  _DWORD *v145; // rsi
  unsigned int v146; // r9d
  size_t v147; // rcx
  HANDLE v148; // rax
  unsigned __int64 v149; // r14
  unsigned __int8 v150; // al
  unsigned __int64 v151; // rcx
  size_t v152; // rcx
  int v153; // esi
  unsigned __int8 *v154; // r8
  unsigned int v155; // r11d
  unsigned int v156; // edx
  unsigned int v157; // ecx
  int v158; // esi
  char v159; // di
  int v160; // r9d
  _BYTE *v161; // r14
  unsigned int v162; // esi
  unsigned int v163; // r9d
  unsigned int v164; // ecx
  unsigned int v165; // ebx
  char v166; // r12
  SIZE_T v167; // r14
  unsigned __int8 *v168; // rdx
  int v169; // r14d
  size_t v170; // rdi
  int v171; // r12d
  unsigned int v172; // r15d
  _BYTE *v173; // rax
  int v174; // r9d
  int v175; // r8d
  int v176; // esi
  int v177; // r11d
  int v178; // edx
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
  int v201; // ecx
  int v202; // r11d
  unsigned int v203; // esi
  int v204; // esi
  int v205; // r11d
  int v206; // esi
  int v207; // r11d
  int v208; // esi
  unsigned int v209; // r14d
  HANDLE v210; // rax
  _QWORD *v211; // rsi
  int v212; // r14d
  HANDLE v213; // rax
  void *v214; // rax
  HANDLE v215; // rax
  _OWORD *v216; // rax
  HANDLE v217; // rax
  _QWORD *v218; // rax
  HANDLE v219; // rax
  HANDLE v220; // rax
  HANDLE v221; // rax
  HANDLE v222; // rax
  HANDLE v223; // rax
  int v224; // edx
  int v225; // r10d
  int v226; // r11d
  int v227; // r14d
  int v228; // r11d
  unsigned int v229; // esi
  HANDLE v230; // rax
  _DWORD *v231; // rax
  void *v232; // rsi
  void *v233; // rcx
  void *v234; // rcx
  HANDLE v235; // rax
  int v236; // eax
  int v237; // ecx
  SIZE_T v238; // r9
  int v239; // r10d
  unsigned int v240; // eax
  int v241; // esi
  unsigned int v242; // r11d
  int v243; // r10d
  void *v244; // r9
  HANDLE v245; // rax
  void *v246; // rsi
  HANDLE v247; // rax
  void *v248; // rsi
  HANDLE v249; // rax
  void *v250; // rsi
  HANDLE v251; // rax
  HANDLE v252; // rax
  void *v253; // rsi
  HANDLE v254; // rax
  HANDLE v255; // rax
  _QWORD *v256; // rsi
  void *v257; // r15
  HANDLE v258; // rax
  void *v259; // r15
  HANDLE v260; // rax
  void *v261; // r15
  HANDLE v262; // rax
  HANDLE v263; // rax
  void *v264; // rsi
  HANDLE v265; // rax
  _DWORD *v266; // rsi
  __int64 v267; // r11
  int *v268; // rax
  int v269; // esi
  int *v270; // rcx
  int v271; // r10d
  int v272; // r11d
  unsigned int v273; // r11d
  int v274; // r11d
  int v275; // r11d
  int v276; // r10d
  unsigned int v277; // eax
  int v278; // r14d
  unsigned int v279; // esi
  HANDLE v280; // rax
  unsigned int *v281; // rax
  void *v282; // rsi
  FARPROC ProcAddress; // rax
  int v284; // eax
  unsigned int v285; // r9d
  unsigned __int8 *v286; // rdx
  int *v287; // r8
  signed int LastError; // eax
  SIZE_T v289; // rcx
  unsigned int *v290; // r10
  unsigned int *v291; // r14
  SIZE_T v292; // r15
  unsigned int *v293; // r10
  unsigned int v294; // r14d
  unsigned int v295; // r11d
  SIZE_T v296; // rax
  SIZE_T v297; // r13
  unsigned int v298; // r10d
  HANDLE v299; // rax
  unsigned __int64 v300; // rdx
  _QWORD *v301; // r14
  unsigned int *v302; // rax
  HANDLE v303; // rax
  void *v304; // rax
  HANDLE v305; // rax
  void *v306; // rax
  const void *v307; // r15
  HANDLE v308; // rax
  void *v309; // rax
  unsigned int v310; // r14d
  _QWORD *v311; // rax
  HANDLE v312; // rax
  HANDLE v313; // rax
  HANDLE v314; // rax
  HANDLE v315; // rax
  _QWORD *v316; // rax
  unsigned int *v317; // r9
  void *v318; // r14
  _QWORD *v319; // rsi
  HANDLE v320; // rax
  void *v321; // r14
  HANDLE v322; // rax
  void *v323; // r14
  HANDLE v324; // rax
  HANDLE v325; // rax
  char v326; // r14
  unsigned int *v327; // r10
  unsigned int v328; // eax
  SIZE_T v329; // rdx
  SIZE_T v330; // rcx
  int v331; // r8d
  unsigned int v332; // ecx
  int v333; // r14d
  unsigned int v334; // r11d
  char v335; // di
  unsigned __int8 *v336; // rbx
  int v337; // r9d
  unsigned int v338; // r11d
  unsigned int v339; // r14d
  unsigned int v340; // r9d
  unsigned int v341; // ecx
  _BYTE *v342; // rdx
  char v343; // si
  _BYTE *v344; // r15
  unsigned int v345; // ebx
  unsigned __int8 *v346; // r13
  SIZE_T v347; // rsi
  int v348; // r10d
  unsigned int v349; // r12d
  int v350; // eax
  int v351; // r9d
  int v352; // r8d
  int v353; // ecx
  int v354; // r9d
  int v355; // r11d
  int v356; // r8d
  unsigned int v357; // r14d
  int v358; // r11d
  unsigned int v359; // r14d
  int v360; // r11d
  int v361; // r14d
  unsigned int v362; // r11d
  int v363; // r14d
  int v364; // r11d
  int v365; // r14d
  unsigned int v366; // r11d
  int v367; // r14d
  int v368; // r11d
  unsigned int v369; // r14d
  int v370; // r11d
  int v371; // r14d
  int v372; // r11d
  int v373; // r14d
  int v374; // r11d
  int v375; // r14d
  int v376; // r11d
  int v377; // r14d
  unsigned int v378; // r11d
  int v379; // r14d
  int v380; // edx
  int v381; // ecx
  int v382; // r14d
  int v383; // edx
  int v384; // r11d
  int v385; // r11d
  int v386; // r14d
  int v387; // r11d
  int v388; // r14d
  int v389; // r11d
  int v390; // r14d
  unsigned __int64 v391; // rcx
  void *v392; // r9
  void *v393; // rsi
  int v394; // eax
  void *v395; // rsi
  void *v396; // r10
  void *v397; // r9
  int v398; // eax
  int v399; // eax
  void *v400; // r10
  void *v401; // r9
  int v402; // eax
  int v403; // eax
  void *v404; // rcx
  void *v405; // r9
  void *v406; // r10
  void *v407; // r11
  int *v408; // r11
  unsigned __int64 v409; // r11
  int v410; // eax
  void *v411; // r10
  size_t v412; // rax
  HANDLE v413; // rax
  SIZE_T v414; // rsi
  HANDLE v415; // rax
  unsigned int v416; // r9d
  __int64 v417; // r11
  int v418; // r9d
  __int64 v419; // r11
  SIZE_T *v420; // rax
  int *v421; // rcx
  unsigned int v422; // r10d
  int v423; // r9d
  int v424; // r9d
  __int64 v425; // r11
  unsigned int *v426; // rax
  int *v427; // rcx
  unsigned int v428; // r10d
  int v429; // r9d
  int *v430; // rcx
  unsigned int v431; // r12d
  int v432; // r9d
  int v433; // r9d
  int *v434; // rax
  int *v435; // rcx
  unsigned int v436; // r13d
  unsigned int v437; // r12d
  int v438; // r9d
  int v439; // eax
  int v440; // r9d
  size_t v441; // r10
  const void *v442; // r11
  int *v443; // rax
  int v444; // ecx
  int *v445; // r9
  unsigned __int64 v446; // r9
  int v447; // r10d
  unsigned int v448; // r11d
  _DWORD *v449; // r9
  unsigned int *v450; // rax
  __int64 v451; // rcx
  int v452; // r9d
  unsigned int v453; // r10d
  int *v454; // r10
  unsigned __int64 v455; // r10
  unsigned int v456; // r9d
  int v457; // r11d
  _DWORD *v458; // r10
  unsigned int *v459; // rax
  int v460; // r9d
  unsigned int v461; // r10d
  int *v462; // r10
  unsigned __int64 v463; // r10
  unsigned int v464; // r9d
  int v465; // r11d
  _DWORD *v466; // r10
  SIZE_T *v467; // rax
  SIZE_T v468; // rcx
  unsigned int v469; // ecx
  unsigned int v470; // r9d
  unsigned __int8 *v471; // r13
  unsigned int *v472; // r15
  int *v473; // r12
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
  char *v489; // rcx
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
  SIZE_T v506; // rdi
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
  unsigned int v535; // ecx
  int v536; // r11d
  int v537; // ecx
  int v538; // esi
  int v539; // r11d
  int v540; // esi
  int v541; // r11d
  int v542; // esi
  int v543; // r11d
  int v544; // esi
  const void *v545; // rsi
  HANDLE v546; // rax
  _QWORD *v547; // rbx
  int v548; // esi
  SIZE_T *v549; // rbx
  HANDLE v550; // rax
  HANDLE v551; // rax
  HANDLE v552; // rax
  HANDLE v553; // rax
  HANDLE v554; // rax
  int v555; // edx
  int v556; // esi
  int v557; // r11d
  int v558; // r11d
  HANDLE v559; // rax
  void *v560; // rax
  HANDLE v561; // rax
  _OWORD *v562; // rax
  HANDLE v563; // rax
  _QWORD *v564; // rax
  HANDLE v565; // rax
  HANDLE v566; // rax
  HANDLE v567; // rax
  HANDLE v568; // rax
  unsigned int v569; // ebx
  HANDLE v570; // rax
  _DWORD *v571; // rax
  void *v572; // rbx
  void *v573; // rcx
  void *v574; // rcx
  HANDLE v575; // rax
  int v576; // eax
  int v577; // ecx
  SIZE_T v578; // r9
  int v579; // r11d
  unsigned int v580; // eax
  HANDLE v581; // rax
  void *v582; // rbx
  HANDLE v583; // rax
  void *v584; // rbx
  HANDLE v585; // rax
  void *v586; // rbx
  HANDLE v587; // rax
  HANDLE v588; // rax
  void *v589; // rbx
  HANDLE v590; // rax
  HANDLE v591; // rax
  _QWORD *v592; // rbx
  void *v593; // rdi
  HANDLE v594; // rax
  void *v595; // rdi
  HANDLE v596; // rax
  void *v597; // rdi
  HANDLE v598; // rax
  HANDLE v599; // rax
  void *v600; // rbx
  HANDLE v601; // rax
  int v602; // ebx
  unsigned int v603; // r11d
  int v604; // r10d
  void *v605; // r9
  int *v606; // rcx
  int v607; // r10d
  int v608; // r11d
  unsigned int v609; // r11d
  int v610; // r11d
  int v611; // r11d
  int v612; // r10d
  unsigned int v613; // eax
  unsigned int v614; // ebx
  HANDLE v615; // rax
  int *v616; // rax
  void *v617; // rbx
  FARPROC v618; // rax
  int v619; // eax
  unsigned int v620; // r9d
  unsigned __int8 *v621; // rdx
  unsigned int *v622; // r8
  signed int v623; // eax
  SIZE_T v624; // rcx
  int *v625; // r10
  unsigned int *v626; // rsi
  SIZE_T v627; // r15
  unsigned int *v628; // r10
  unsigned int v629; // esi
  unsigned int v630; // r11d
  SIZE_T v631; // rax
  SIZE_T v632; // r13
  unsigned int v633; // r10d
  HANDLE v634; // rax
  unsigned __int64 v635; // rdx
  SIZE_T v636; // rsi
  int *v637; // rax
  HANDLE v638; // rax
  void *v639; // rax
  HANDLE v640; // rax
  void *v641; // rax
  const void *v642; // r15
  HANDLE v643; // rax
  void *v644; // rax
  unsigned int v645; // esi
  size_t v646; // rax
  HANDLE v647; // rax
  HANDLE v648; // rax
  HANDLE v649; // rax
  HANDLE v650; // rax
  SIZE_T v651; // rax
  unsigned int *v652; // r9
  void *v653; // rsi
  _QWORD *v654; // rbx
  HANDLE v655; // rax
  void *v656; // rsi
  HANDLE v657; // rax
  void *v658; // rsi
  HANDLE v659; // rax
  HANDLE v660; // rax
  char v661; // si
  DirectUI *v662; // r11
  unsigned __int8 v663; // al
  unsigned __int8 *v664; // r10
  SIZE_T v665; // r9
  int v666; // r8d
  unsigned int v667; // edx
  unsigned int v668; // esi
  unsigned int v669; // ecx
  char v670; // r14
  int v671; // r11d
  int v672; // r9d
  int v673; // ecx
  unsigned int v674; // edi
  unsigned int v675; // esi
  int v676; // ecx
  unsigned int v677; // r9d
  _BYTE *v678; // rdx
  char v679; // al
  int v680; // r11d
  _BYTE *v681; // r12
  int v682; // r14d
  unsigned __int8 *v683; // r15
  size_t v684; // rbx
  int v685; // r13d
  unsigned int v686; // eax
  int v687; // r10d
  int v688; // r9d
  int v689; // ecx
  int v690; // r10d
  int v691; // esi
  int v692; // r9d
  unsigned int v693; // r8d
  int v694; // esi
  unsigned int v695; // r8d
  int v696; // esi
  int v697; // r8d
  unsigned int v698; // esi
  int v699; // r8d
  int v700; // esi
  int v701; // r8d
  unsigned int v702; // esi
  int v703; // r8d
  int v704; // esi
  unsigned int v705; // r8d
  int v706; // esi
  int v707; // r8d
  int v708; // esi
  int v709; // r8d
  int v710; // esi
  int v711; // r8d
  int v712; // esi
  unsigned int v713; // r8d
  int v714; // edx
  int v715; // esi
  int v716; // esi
  int v717; // edx
  int v718; // esi
  int v719; // edx
  int v720; // esi
  int v721; // edx
  size_t i; // rcx
  void *v723; // r10
  SIZE_T v724; // r9
  void *v725; // rbx
  int v726; // eax
  void *v727; // r11
  SIZE_T v728; // r9
  int v729; // esi
  void *v730; // r10
  unsigned int *v731; // rbx
  int v732; // eax
  int v733; // eax
  void *v734; // r11
  SIZE_T v735; // r9
  void *v736; // r10
  int v737; // eax
  int v738; // eax
  __int64 v739; // r15
  void *v740; // rcx
  SIZE_T v741; // r9
  void *v742; // r10
  void *v743; // r11
  SIZE_T v744; // rcx
  void *v745; // rbx
  int *v746; // rcx
  SIZE_T v747; // r11
  SIZE_T v748; // r9
  void *v749; // r10
  unsigned int *v750; // r11
  HANDLE v751; // rax
  size_t v752; // rbx
  HANDLE v753; // rax
  int v754; // ebx
  unsigned int v755; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v756; // [rsp+3Ch] [rbp-CCh] BYREF
  int v757; // [rsp+40h] [rbp-C8h]
  __int64 v758; // [rsp+48h] [rbp-C0h]
  LPVOID v759; // [rsp+50h] [rbp-B8h]
  int *v760; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v761; // [rsp+60h] [rbp-A8h]
  size_t v762; // [rsp+68h] [rbp-A0h] BYREF
  SIZE_T dwBytes; // [rsp+70h] [rbp-98h] BYREF
  LPVOID v764; // [rsp+78h] [rbp-90h]
  void *v765; // [rsp+80h] [rbp-88h] BYREF
  unsigned int v766; // [rsp+88h] [rbp-80h]
  LPVOID v767; // [rsp+90h] [rbp-78h]
  unsigned int v768; // [rsp+98h] [rbp-70h] BYREF
  SIZE_T Size; // [rsp+A0h] [rbp-68h] BYREF
  void *v770; // [rsp+A8h] [rbp-60h] BYREF
  SIZE_T v771; // [rsp+B0h] [rbp-58h]
  void *v772; // [rsp+B8h] [rbp-50h] BYREF
  LPVOID lpMem[2]; // [rsp+C0h] [rbp-48h] BYREF
  char *v774; // [rsp+D0h] [rbp-38h] BYREF
  size_t pcchLength; // [rsp+D8h] [rbp-30h] BYREF
  size_t v776; // [rsp+E0h] [rbp-28h] BYREF
  LPVOID v777; // [rsp+E8h] [rbp-20h]
  SIZE_T v778; // [rsp+F0h] [rbp-18h]
  int v779; // [rsp+F8h] [rbp-10h]
  SIZE_T v780; // [rsp+100h] [rbp-8h] BYREF
  unsigned int *v781; // [rsp+108h] [rbp+0h] BYREF
  int v782; // [rsp+110h] [rbp+8h]
  unsigned int v783; // [rsp+114h] [rbp+Ch] BYREF
  unsigned int v784; // [rsp+118h] [rbp+10h] BYREF
  int v785; // [rsp+11Ch] [rbp+14h] BYREF
  LPVOID v786; // [rsp+120h] [rbp+18h]
  LPVOID v787[2]; // [rsp+128h] [rbp+20h]
  unsigned int *v788; // [rsp+138h] [rbp+30h] BYREF
  unsigned int v789; // [rsp+140h] [rbp+38h] BYREF
  unsigned int v790; // [rsp+144h] [rbp+3Ch] BYREF
  unsigned int v791; // [rsp+148h] [rbp+40h] BYREF
  unsigned int v792; // [rsp+14Ch] [rbp+44h] BYREF
  LPVOID v793[2]; // [rsp+150h] [rbp+48h]
  int v794; // [rsp+160h] [rbp+58h]
  int v795; // [rsp+164h] [rbp+5Ch]
  int *v796; // [rsp+168h] [rbp+60h] BYREF
  void *v797; // [rsp+170h] [rbp+68h]
  unsigned int v798; // [rsp+184h] [rbp+7Ch]
  HMODULE phModule; // [rsp+188h] [rbp+80h] BYREF
  HMODULE hModule; // [rsp+190h] [rbp+88h] BYREF
  _QWORD v801[2]; // [rsp+1A8h] [rbp+A0h] BYREF
  unsigned int v802; // [rsp+1B8h] [rbp+B0h]
  unsigned int v803; // [rsp+1BCh] [rbp+B4h]
  int v804; // [rsp+1C0h] [rbp+B8h]
  _QWORD v805[2]; // [rsp+1C8h] [rbp+C0h] BYREF
  unsigned int v806; // [rsp+1D8h] [rbp+D0h]
  unsigned int v807; // [rsp+1DCh] [rbp+D4h]
  int v808; // [rsp+1E0h] [rbp+D8h]
  __int64 v809; // [rsp+1F0h] [rbp+E8h]
  __int64 v810; // [rsp+208h] [rbp+100h]
  void *Src; // [rsp+228h] [rbp+120h] BYREF
  void *v812; // [rsp+230h] [rbp+128h] BYREF

  v0 = 1;
  if ( GetSystemMetrics(67) )
    return v0;
  v796 = 0LL;
  LODWORD(v2) = 0;
  v782 = 0;
  v785 = 0;
  v774 = 0LL;
  LODWORD(v758) = 0;
  v3 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v774, v3);
  v797 = v774;
  if ( !v774 )
  {
    v4 = -2147024882;
    goto LABEL_812;
  }
  v786 = 0LL;
  v780 = 0LL;
  *(_OWORD *)lpMem = 0LL;
  *(_OWORD *)v787 = 0LL;
  ProcessHeap = GetProcessHeap();
  v6 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v779 = -1;
  v7 = v6;
  if ( !v6 )
  {
    v4 = -1073741801;
LABEL_451:
    v757 = v4;
    goto LABEL_28;
  }
  v786 = v6;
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
    goto LABEL_64;
  *v9 = qword_180755A10;
  v780 = (SIZE_T)v9;
  v788 = (unsigned int *)__rdtsc();
  v756 = 0;
  v11 = RtlUIntAdd(4u, 4, (int *)&v755);
  v12 = 0;
  v757 = v11;
  v4 = v11;
  if ( v11 < 0 )
    goto LABEL_27;
  v13 = RtlUIntAdd(0, v755, (int *)&v756);
  v4 = v13 | 0x10000000;
  v757 = v13 | 0x10000000;
  if ( v13 < 0 )
    goto LABEL_68;
  v757 = RtlUIntAdd(v14, 160, (int *)&v755);
  v4 = v757;
  if ( v757 < 0 )
    goto LABEL_27;
  v15 = RtlUIntAdd(v756, v755, (int *)&v756);
  v4 = v17 | v15;
  v757 = v17 | v15;
  if ( (v17 | v15) < 0 )
    goto LABEL_68;
  v757 = RtlUIntAdd(v16, 8, (int *)&v755);
  v4 = v757;
  if ( v757 < 0 )
    goto LABEL_27;
  v18 = RtlUIntAdd(v756, v755, (int *)&v756);
  v4 = v20 | v18;
  v757 = v20 | v18;
  if ( (v20 | v18) < 0 )
    goto LABEL_68;
  v757 = RtlUIntAdd(v19, 8, (int *)&v755);
  v4 = v757;
  if ( v757 < 0 )
  {
LABEL_27:
    LODWORD(v2) = v12;
    goto LABEL_28;
  }
  v21 = RtlUIntAdd(v756, v755, (int *)&v756);
  v4 = v23 | v21;
  v757 = v23 | v21;
  if ( (v23 | v21) < 0 )
    goto LABEL_68;
  v24 = StringCchLengthW(L"Personalization-Enabled", v22, &pcchLength);
  v12 = 0;
  if ( v24 < 0 )
  {
    v4 = -1073741762;
    v757 = -1073741762;
    goto LABEL_27;
  }
  v757 = RtlUIntAdd(v25, 2 * ((int)pcchLength + 1), (int *)&v755);
  v4 = v757;
  if ( v757 < 0 )
    goto LABEL_27;
  v67 = RtlUIntAdd(v756, v755, (int *)&v756);
  v4 = v67 | 0x10000000;
  v757 = v67 | 0x10000000;
  if ( v67 < 0 )
    goto LABEL_68;
  v757 = RtlUIntAdd(v68, v68, (int *)&v755);
  v4 = v757;
  if ( v757 < 0 )
    goto LABEL_27;
  v69 = RtlUIntAdd(v756, v755, (int *)&v756);
  v4 = v71 | v69;
  v757 = v71 | v69;
  if ( (v71 | v69) < 0 )
    goto LABEL_68;
  v757 = RtlUIntAdd(v70, v70, (int *)&v755);
  v4 = v757;
  if ( v757 < 0 )
    goto LABEL_27;
  v72 = RtlUIntAdd(v756, v755, (int *)&v756);
  v4 = v73 | v72;
  v757 = v73 | v72;
  if ( (v73 | v72) < 0 )
  {
LABEL_68:
    LODWORD(v2) = v758;
    goto LABEL_28;
  }
  HIDWORD(lpMem[0]) = v756;
  v74 = v756;
  v75 = GetProcessHeap();
  v76 = HeapAlloc(v75, 8u, v74);
  if ( !v76 )
  {
LABEL_64:
    v4 = -1073741801;
    goto LABEL_66;
  }
  lpMem[1] = v76;
  LODWORD(lpMem[0]) = 0;
  v4 = RtlULongLongAdd((unsigned __int64)v76, 4LL, (__int64 *)&v770);
  v757 = v4;
  if ( v4 < 0 )
  {
LABEL_505:
    LODWORD(v2) = 0;
    goto LABEL_28;
  }
  if ( v77 + 2 > (_DWORD *)((char *)v77 + HIDWORD(lpMem[0])) )
    goto LABEL_82;
  v79 = v770;
  *v77 = v78;
  *v79 = 0;
  v80 = ++LODWORD(lpMem[0]);
  if ( !lpMem[1] )
  {
    v81 = 4LL;
    v757 = RtlUIntAdd(4u, 160, (int *)&v755);
    v4 = v757;
    if ( v757 < 0 )
    {
LABEL_499:
      LODWORD(v2) = 0;
      goto LABEL_28;
    }
    v82 = RtlUIntAdd(HIDWORD(lpMem[0]), v755, (int *)lpMem + 1);
    v83 = (int)lpMem[0];
    v4 = v82;
    v757 = v82;
    if ( v82 >= 0 )
    {
      v83 = ++LODWORD(lpMem[0]);
      goto LABEL_92;
    }
    goto LABEL_91;
  }
  v84 = (int *)lpMem[1];
  v762 = (size_t)lpMem[1];
  if ( !v80 )
  {
LABEL_87:
    v81 = 4LL;
    v757 = RtlULongLongAdd((unsigned __int64)v84, 4LL, (__int64 *)&v770);
    v4 = v757;
    if ( v757 >= 0 )
    {
      if ( v88 + 41 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
        goto LABEL_82;
      v89 = v770;
      *v88 = 160;
      *v89 = *v7;
      v89[1] = v7[1];
      v89[2] = v7[2];
      v89[3] = v7[3];
      v89[4] = v7[4];
      v89[5] = v7[5];
      v89[6] = v7[6];
      v89[7] = v7[7];
      v89[8] = v7[8];
      v89[9] = v7[9];
      v83 = ++LODWORD(lpMem[0]);
LABEL_92:
      if ( lpMem[1] )
      {
        v92 = (int *)lpMem[1];
        v762 = (size_t)lpMem[1];
        if ( v83 )
        {
          do
          {
            v757 = RtlUIntAdd(4u, *v92, (int *)&v755);
            v4 = v757;
            if ( v757 < 0 )
              goto LABEL_68;
            v757 = RtlULongLongAdd(v93, v755, (__int64 *)&v762);
            v4 = v757;
            if ( v757 < 0 )
              goto LABEL_68;
            v92 = (int *)v762;
          }
          while ( v94 + 1 < v95 );
        }
        v757 = RtlULongLongAdd((unsigned __int64)v92, 4LL, (__int64 *)&v770);
        v4 = v757;
        if ( v757 >= 0 )
        {
          if ( v96 + 3 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
            goto LABEL_82;
          v97 = v770;
          *v96 = 8;
          *v97 = *v10;
          v91 = ++LODWORD(lpMem[0]);
          v2 = 0LL;
          goto LABEL_105;
        }
        v2 = 0LL;
      }
      else
      {
        v2 = 0LL;
        v757 = RtlUIntAdd(4u, 8, (int *)&v755);
        v4 = v757;
        if ( v757 < 0 )
          goto LABEL_28;
        v90 = RtlUIntAdd(HIDWORD(lpMem[0]), v755, (int *)lpMem + 1);
        v91 = (int)lpMem[0];
        v4 = v90;
        v757 = v90;
        if ( v90 >= 0 )
        {
          v91 = ++LODWORD(lpMem[0]);
LABEL_105:
          if ( !lpMem[1] )
          {
            v757 = RtlUIntAdd(4u, 8, (int *)&v755);
            v4 = v757;
            if ( v757 < 0 )
              goto LABEL_68;
            v98 = RtlUIntAdd(HIDWORD(lpMem[0]), v755, (int *)lpMem + 1);
            v100 = (int)lpMem[0];
            v4 = v98;
            v757 = v98;
            if ( v98 < 0 )
              goto LABEL_108;
LABEL_116:
            LODWORD(lpMem[0]) = v100 + 1;
LABEL_109:
            if ( StringCchLengthW(L"Personalization-Enabled", v99, &v762) >= 0 )
            {
              v757 = RtlULongLongAdd(v762, 1LL, (__int64 *)&v762);
              v4 = v757;
              if ( v757 >= 0 )
              {
                if ( 2 * (_DWORD)v762 )
                {
                  if ( lpMem[1] )
                  {
                    v110 = (int *)lpMem[1];
                    v111 = 0;
                    v762 = (size_t)lpMem[1];
                    if ( v101 )
                    {
                      while ( 1 )
                      {
                        v757 = RtlUIntAdd(4u, *v110, (int *)&v755);
                        v4 = v757;
                        if ( v757 < 0 )
                        {
                          v81 = v112;
                          goto LABEL_135;
                        }
                        v757 = RtlULongLongAdd(v113, v755, (__int64 *)&v762);
                        v4 = v757;
                        if ( v757 < 0 )
                          break;
                        v110 = (int *)v762;
                        if ( ++v111 >= v101 )
                          goto LABEL_128;
                      }
                      v81 = 4LL;
                    }
                    else
                    {
LABEL_128:
                      v81 = 4LL;
                      v757 = RtlULongLongAdd((unsigned __int64)v110, 4LL, (__int64 *)&v770);
                      v4 = v757;
                      if ( v757 >= 0 )
                      {
                        if ( (char *)v114 + v115 + 4 <= (char *)lpMem[1] + HIDWORD(lpMem[0]) )
                        {
                          v116 = v770;
                          *v114 = v115;
                          memcpy_0(v116, L"Personalization-Enabled", (unsigned int)v115);
                          v101 = ++LODWORD(lpMem[0]);
                        }
                        else
                        {
                          v4 = -1073741789;
                          v757 = -1073741789;
                        }
                      }
                    }
                  }
                  else
                  {
                    v757 = RtlUIntAdd(4u, 2 * (int)v762, (int *)&v755);
                    v4 = v757;
                    if ( v757 >= 0 )
                    {
                      v102 = RtlUIntAdd(HIDWORD(lpMem[0]), v755, (int *)lpMem + 1);
                      v101 = (unsigned int)lpMem[0];
                      v4 = v102;
                      v757 = v102;
                      if ( v102 >= 0 )
                      {
                        v101 = LODWORD(lpMem[0]) + 1;
                        v757 = 0;
                        ++LODWORD(lpMem[0]);
                        v4 = 0;
                      }
                    }
                  }
                }
                else
                {
                  v4 = -1073741811;
                  v757 = -1073741811;
                }
              }
LABEL_135:
              if ( v4 < 0 )
                goto LABEL_68;
              if ( lpMem[1] )
              {
                v127 = (int *)lpMem[1];
                v762 = (size_t)lpMem[1];
                if ( v101 )
                {
                  do
                  {
                    v757 = RtlUIntAdd(v81, *v127, (int *)&v755);
                    v4 = v757;
                    if ( v757 < 0 )
                      goto LABEL_68;
                    v757 = RtlULongLongAdd(v128, v755, (__int64 *)&v762);
                    v4 = v757;
                    if ( v757 < 0 )
                      goto LABEL_68;
                    v127 = (int *)v762;
                  }
                  while ( v129 + 1 < v130 );
                }
                v757 = RtlULongLongAdd((unsigned __int64)v127, v81, (__int64 *)&v770);
                v4 = v757;
                if ( v757 < 0 )
                {
LABEL_139:
                  if ( v4 < 0 )
                    goto LABEL_68;
                  goto LABEL_140;
                }
                if ( v131 + 2 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
                  goto LABEL_67;
                v126 = v770;
                *v131 = v81;
                *v126 = 0;
                v118 = (int)lpMem[0];
              }
              else
              {
                v757 = RtlUIntAdd(v81, v81, (int *)&v755);
                v4 = v757;
                if ( v757 < 0 )
                  goto LABEL_68;
                v117 = RtlUIntAdd(HIDWORD(lpMem[0]), v755, (int *)lpMem + 1);
                v118 = (int)lpMem[0];
                v4 = v117;
                v757 = v117;
                if ( v117 < 0 )
                  goto LABEL_139;
              }
              LODWORD(lpMem[0]) = ++v118;
LABEL_140:
              if ( !lpMem[1] )
              {
                v757 = RtlUIntAdd(4u, 4, (int *)&v755);
                v4 = v757;
                if ( v757 < 0 )
                  goto LABEL_68;
                v757 = RtlUIntAdd(HIDWORD(lpMem[0]), v755, (int *)lpMem + 1);
                v4 = v757;
                if ( v757 < 0 )
                  goto LABEL_143;
LABEL_165:
                ++LODWORD(lpMem[0]);
LABEL_144:
                v757 = RtlUIntAdd(v119, v119, (int *)&v755);
                v4 = v757;
                if ( v757 < 0 )
                  goto LABEL_68;
                v756 = v755;
                v757 = RtlUIntAdd(v120, 8, (int *)&v755);
                v4 = v757;
                if ( v757 < 0 )
                  goto LABEL_68;
                v757 = RtlUIntAdd(v121, v755, (int *)&v756);
                v4 = v757;
                if ( v757 >= 0 )
                {
                  v757 = RtlUIntAdd(v122, v122, (int *)&v755);
                  v4 = v757;
                  if ( v757 < 0 )
                    goto LABEL_68;
                  v757 = RtlUIntAdd(v756, v755, (int *)&v756);
                  v4 = v757;
                  if ( v757 >= 0 )
                  {
                    v757 = RtlUIntAdd(v123, v123, (int *)&v755);
                    v4 = v757;
                    if ( v757 < 0 )
                      goto LABEL_68;
                    v757 = RtlUIntAdd(v756, v755, (int *)&v756);
                    v4 = v757;
                    if ( v757 >= 0 )
                    {
                      v757 = RtlUIntAdd(v124, v124, (int *)&v755);
                      v4 = v757;
                      if ( v757 < 0 )
                        goto LABEL_68;
                      v757 = RtlUIntAdd(v756, v755, (int *)&v756);
                      v4 = v757;
                      if ( v757 >= 0 )
                      {
                        v757 = RtlUIntAdd(v125, v125, (int *)&v755);
                        v4 = v757;
                        if ( v757 < 0 )
                          goto LABEL_68;
                        v757 = RtlUIntAdd(v756, v755, (int *)&v756);
                        v4 = v757;
                        if ( v757 >= 0 )
                        {
                          LODWORD(dwBytes) = v756;
LABEL_175:
                          v771 = 0LL;
                          v756 = 0;
                          v138 = 0LL;
                          v760 = 0LL;
                          v759 = 0LL;
                          v139 = 0LL;
                          v766 = 0;
                          v764 = 0LL;
                          v767 = 0LL;
                          pcchLength = __rdtsc();
                          v783 = 8;
                          v141 = RtlUIntAdd(8u, SHIDWORD(lpMem[0]), (int *)&v783);
                          if ( v141 >= 0 )
                          {
                            v142 = (v783 + 7) & 0xFFFFFFF8;
                            if ( v142 < v783 )
                            {
                              v4 = -805306219;
                              v757 = -805306219;
                              goto LABEL_27;
                            }
                            v783 = (v783 + 7) & 0xFFFFFFF8;
                            v143 = v142;
                            v144 = GetProcessHeap();
                            v145 = HeapAlloc(v144, 8u, v143);
                            if ( !v145 )
                            {
                              v4 = -805306345;
LABEL_497:
                              v757 = v4;
                              goto LABEL_499;
                            }
                            v762 = (size_t)v145;
                            *v145 = lpMem[0];
                            v141 = RtlULongLongAdd((unsigned __int64)v145, 4LL, (__int64 *)&v762);
                            if ( v141 < 0
                              || (v147 = v762,
                                  *(_DWORD *)v762 = HIDWORD(lpMem[0]),
                                  v141 = RtlULongLongAdd(v147, v146, (__int64 *)&v762),
                                  v141 < 0) )
                            {
                              v148 = GetProcessHeap();
                              HeapFree(v148, 0, v145);
                              v12 = 0;
                            }
                            else
                            {
                              *(_QWORD *)((char *)v145 + v783 - 8) = pcchLength;
                              memcpy_0((void *)v762, lpMem[1], HIDWORD(lpMem[0]));
                              v12 = v783;
                              v2 = (unsigned __int8 *)v145;
                              v756 = v783;
                              v771 = (SIZE_T)v145;
                            }
                          }
                          v4 = v141 | 0x10000000;
                          v757 = v4;
                          if ( v4 < 0 )
                            goto LABEL_253;
                          if ( !v2 )
                          {
                            v4 = -805306355;
                            goto LABEL_497;
                          }
                          v149 = v12;
                          v778 = v12;
                          if ( !v12 || (Size = v12 + 8LL, (Src = DirectUI::HAlloc((DirectUI *)Size, v140)) == 0LL) )
                          {
                            v4 = -805306367;
                            v757 = -805306367;
LABEL_254:
                            v245 = GetProcessHeap();
                            HeapFree(v245, 0, v2);
LABEL_255:
                            LODWORD(v2) = 0;
                            if ( v138 )
                            {
                              v246 = (void *)*((_QWORD *)v138 + 1);
                              if ( v246 )
                              {
                                v247 = GetProcessHeap();
                                HeapFree(v247, 0, v246);
                                *((_QWORD *)v138 + 1) = 0LL;
                              }
                              v248 = (void *)*((_QWORD *)v138 + 3);
                              if ( v248 )
                              {
                                v249 = GetProcessHeap();
                                HeapFree(v249, 0, v248);
                                *((_QWORD *)v138 + 3) = 0LL;
                              }
                              v250 = (void *)*((_QWORD *)v138 + 5);
                              if ( v250 )
                              {
                                v251 = GetProcessHeap();
                                HeapFree(v251, 0, v250);
                                *((_QWORD *)v138 + 5) = 0LL;
                              }
                              v252 = GetProcessHeap();
                              HeapFree(v252, 0, v138);
                            }
                            v253 = v759;
                            if ( v759 )
                            {
                              v254 = GetProcessHeap();
                              HeapFree(v254, 0, v253);
                            }
                            if ( v139 )
                            {
                              v255 = GetProcessHeap();
                              HeapFree(v255, 0, v139);
                            }
                            v256 = v764;
                            if ( v764 )
                            {
                              v257 = (void *)*((_QWORD *)v764 + 1);
                              if ( v257 )
                              {
                                v258 = GetProcessHeap();
                                HeapFree(v258, 0, v257);
                                v256[1] = 0LL;
                              }
                              v259 = (void *)v256[3];
                              if ( v259 )
                              {
                                v260 = GetProcessHeap();
                                HeapFree(v260, 0, v259);
                                v256[3] = 0LL;
                              }
                              v261 = (void *)v256[5];
                              if ( v261 )
                              {
                                v262 = GetProcessHeap();
                                HeapFree(v262, 0, v261);
                                v256[5] = 0LL;
                              }
                              v263 = GetProcessHeap();
                              HeapFree(v263, 0, v256);
                            }
                            v264 = v767;
                            if ( v767 )
                            {
                              v265 = GetProcessHeap();
                              HeapFree(v265, 0, v264);
                            }
                            if ( v4 < 0 )
                              goto LABEL_28;
                            if ( LODWORD(v787[0]) )
                            {
                              if ( !v787[1] )
                                goto LABEL_450;
                              v266 = v787[1];
                              pcchLength = (size_t)v787[1];
                              v757 = RtlULongLongAdd((unsigned __int64)v787[1], 4LL, (__int64 *)&pcchLength);
                              v4 = v757;
                              if ( v757 < 0 )
                                goto LABEL_28;
                              v268 = (int *)pcchLength;
                              if ( !*v266 )
                                v268 = 0LL;
                              if ( *v266 != (_DWORD)v267 )
                              {
LABEL_452:
                                v4 = -1073741789;
                                goto LABEL_451;
                              }
                              v4 = *v268;
                              v757 = v4;
                              if ( v4 == -805306333 )
                              {
                                v269 = -2147024774;
                              }
                              else
                              {
                                v269 = v4;
                                if ( v4 != -2147024774 && v4 < 0 )
                                  goto LABEL_28;
                              }
                              if ( LODWORD(v787[0]) == 6 )
                              {
                                if ( !v787[1] )
                                  goto LABEL_450;
                                v760 = (int *)v787[1];
                                v757 = RtlULongLongAdd((unsigned __int64)v787[1], v267, (__int64 *)&v760);
                                v4 = v757;
                                if ( v757 < 0 )
                                  goto LABEL_28;
                                v757 = RtlULongLongAdd((unsigned __int64)v760, v416, (__int64 *)&v760);
                                v4 = v757;
                                if ( v757 < 0 )
                                  goto LABEL_28;
                                v757 = RtlULongLongAdd((unsigned __int64)v760, v417, (__int64 *)&v760);
                                v4 = v757;
                                if ( v757 < 0 )
                                  goto LABEL_28;
                                v420 = (SIZE_T *)v760;
                                if ( !v418 )
                                  v420 = 0LL;
                                if ( v418 == 8 )
                                {
                                  Size = *v420;
                                  if ( v787[1] )
                                  {
                                    v421 = (int *)v787[1];
                                    v760 = (int *)v787[1];
                                    while ( 1 )
                                    {
                                      v757 = RtlULongLongAdd((unsigned __int64)v421, v419, (__int64 *)&v760);
                                      v4 = v757;
                                      if ( v757 < 0 )
                                        goto LABEL_28;
                                      v757 = RtlULongLongAdd((unsigned __int64)v760, v422, (__int64 *)&v760);
                                      v4 = v757;
                                      if ( v757 < 0 )
                                        goto LABEL_28;
                                      v421 = v760;
                                      if ( (unsigned int)(v423 + 1) >= 2 )
                                      {
                                        v757 = RtlULongLongAdd((unsigned __int64)v760, v419, (__int64 *)&v760);
                                        v4 = v757;
                                        if ( v757 < 0 )
                                          goto LABEL_28;
                                        v426 = (unsigned int *)v760;
                                        if ( !v424 )
                                          v426 = 0LL;
                                        if ( v424 != (_DWORD)v425 )
                                          goto LABEL_452;
                                        v755 = *v426;
                                        if ( !v787[1] )
                                          break;
                                        v427 = (int *)v787[1];
                                        v760 = (int *)v787[1];
                                        while ( 1 )
                                        {
                                          v757 = RtlULongLongAdd((unsigned __int64)v427, v425, (__int64 *)&v760);
                                          v4 = v757;
                                          if ( v757 < 0 )
                                            goto LABEL_28;
                                          v757 = RtlULongLongAdd((unsigned __int64)v760, v428, (__int64 *)&v760);
                                          v4 = v757;
                                          if ( v757 < 0 )
                                            goto LABEL_28;
                                          v427 = v760;
                                          if ( (unsigned int)(v429 + 1) >= 3 )
                                          {
                                            v757 = RtlULongLongAdd((unsigned __int64)v760, v425, (__int64 *)&v760);
                                            v4 = v757;
                                            if ( v757 >= 0 )
                                            {
                                              v430 = (int *)v787[1];
                                              v760 = (int *)v787[1];
                                              while ( 1 )
                                              {
                                                v431 = *v430;
                                                v757 = RtlULongLongAdd((unsigned __int64)v430, 4LL, (__int64 *)&v760);
                                                v4 = v757;
                                                if ( v757 < 0 )
                                                  break;
                                                v757 = RtlULongLongAdd((unsigned __int64)v760, v431, (__int64 *)&v760);
                                                v4 = v757;
                                                if ( v757 < 0 )
                                                  break;
                                                v430 = v760;
                                                if ( (unsigned int)(v432 + 1) >= 4 )
                                                {
                                                  v757 = RtlULongLongAdd((unsigned __int64)v760, 4LL, (__int64 *)&v760);
                                                  v4 = v757;
                                                  if ( v757 < 0 )
                                                    goto LABEL_28;
                                                  v434 = v760;
                                                  if ( !v433 )
                                                    v434 = 0LL;
                                                  if ( v433 == 4 )
                                                  {
                                                    v435 = (int *)v787[1];
                                                    v436 = *v434;
                                                    v760 = (int *)v787[1];
                                                    while ( 1 )
                                                    {
                                                      v437 = *v435;
                                                      v4 = RtlULongLongAdd(
                                                             (unsigned __int64)v435,
                                                             4LL,
                                                             (__int64 *)&v760);
                                                      v757 = v4;
                                                      if ( v4 < 0 )
                                                        goto LABEL_505;
                                                      v757 = RtlULongLongAdd(
                                                               (unsigned __int64)v760,
                                                               v437,
                                                               (__int64 *)&v760);
                                                      v4 = v757;
                                                      if ( v757 < 0 )
                                                        goto LABEL_499;
                                                      v435 = v760;
                                                      if ( (unsigned int)(v438 + 1) >= 5 )
                                                      {
                                                        v439 = RtlULongLongAdd(
                                                                 (unsigned __int64)v760,
                                                                 4LL,
                                                                 (__int64 *)&v760);
                                                        v757 = v439;
                                                        v4 = v439;
                                                        if ( v439 < 0 )
                                                        {
                                                          v757 = v439;
                                                          goto LABEL_499;
                                                        }
                                                        v443 = v760;
                                                        if ( !v440 )
                                                          v443 = 0LL;
                                                        if ( v440 != 4 )
                                                        {
                                                          v4 = -1073741789;
                                                          goto LABEL_497;
                                                        }
                                                        if ( v788 != (unsigned int *)Size )
                                                        {
                                                          v4 = -1073425151;
                                                          goto LABEL_497;
                                                        }
                                                        v444 = *v443;
                                                        v785 = v755;
                                                        LODWORD(v758) = v444;
                                                        if ( v436 > 4 || (unsigned int)v441 > 4 )
                                                        {
                                                          v4 = -2147024774;
                                                          LODWORD(v2) = v444;
                                                          v757 = -2147024774;
                                                        }
                                                        else
                                                        {
                                                          memcpy_0(v797, v442, v441);
                                                          LODWORD(v2) = v758;
                                                          if ( v269 )
                                                          {
                                                            v4 = v269;
                                                            v757 = v269;
                                                          }
                                                        }
                                                        goto LABEL_28;
                                                      }
                                                    }
                                                  }
                                                  goto LABEL_452;
                                                }
                                              }
                                            }
                                            goto LABEL_28;
                                          }
                                        }
                                      }
                                    }
                                  }
LABEL_450:
                                  v4 = -1073741811;
                                  goto LABEL_451;
                                }
                                goto LABEL_452;
                              }
                            }
                            v4 = -1073425151;
                            goto LABEL_451;
                          }
                          v150 = 0;
                          LOBYTE(v761) = 0;
                          v151 = 0LL;
                          if ( v149 )
                          {
                            do
                              v150 ^= v2[v151++];
                            while ( v151 < v149 );
                            LOBYTE(v761) = v150;
                          }
                          v152 = (size_t)Src;
                          v762 = (size_t)Src;
                          v812 = (void *)0xC81ECB17B1B54A58LL;
                          v153 = -1;
                          v757 = 0;
                          v768 = 0;
                          v154 = v2;
                          v155 = 0;
                          v156 = v149 & 7;
                          if ( (v149 & 7) != 0 )
                          {
                            v157 = 0;
                            v158 = 0;
                            v755 = 0;
                            v159 = 56;
                            do
                            {
                              v160 = *v154++;
                              if ( v157 >= 4 )
                                v158 |= v160 << v159;
                              else
                                v155 |= v160 << (v159 - 32);
                              v159 -= 8;
                              v157 = v755 + 1;
                              v757 = v158;
                              v768 = v155;
                              v755 = v157;
                            }
                            while ( (int)v157 < (int)v156 );
                            v155 ^= 0xB17A307A;
                            v161 = (_BYTE *)v762;
                            v162 = v158 ^ 0x42F6B18D;
                            v163 = v162;
                            v771 = (SIZE_T)v2;
                            v164 = v155;
                            v165 = 0;
                            do
                            {
                              pcchLength = (size_t)(v161 + 1);
                              if ( v165 >= 4 )
                              {
                                v163 = __ROL4__(v163, 8);
                                v166 = v163;
                              }
                              else
                              {
                                v164 = __ROL4__(v164, 8);
                                v166 = v164;
                              }
                              *v161 = v166;
                              ++v165;
                              v161 = (_BYTE *)pcchLength;
                            }
                            while ( (int)v165 < (int)v156 );
                            v152 = pcchLength;
                            v762 = pcchLength;
                            v139 = 0LL;
                            if ( v156 <= 4 )
                            {
                              v153 = 0;
                              if ( v156 < 4 )
                              {
                                v155 = v155 >> (8 * (4 - v156)) << (8 * (4 - v156));
                                v152 = v762;
                              }
                            }
                            else
                            {
                              v153 = v162 >> (8 * (8 - v156)) << (8 * (8 - v156));
                              v152 = pcchLength;
                            }
                          }
                          v167 = v756;
                          pcchLength = (unsigned __int64)v756 >> 3;
                          if ( pcchLength )
                          {
                            v168 = v154 + 2;
                            v169 = WORD2(v812);
                            v170 = pcchLength;
                            v171 = v757;
                            v172 = v768;
                            v755 = WORD1(v812);
                            v173 = (_BYTE *)(v152 + 7);
                            do
                            {
                              v174 = v168[1] | ((*v168 | ((*(v168 - 1) | (*(v168 - 2) << 8)) << 8)) << 8);
                              v175 = v168[5] | ((v168[4] | ((v168[3] | (v168[2] << 8)) << 8)) << 8);
                              pcchLength = (size_t)(v168 + 8);
                              v176 = v175 ^ v153;
                              v177 = v155 ^ v174 ^ (v176 - 19032);
                              v178 = __ROR4__(v177, 15);
                              v179 = HIDWORD(v812) ^ v177;
                              v180 = (__ROR4__(v179, 7) + WORD1(v812) * v178) ^ v176;
                              v181 = (v169 * __ROR4__(v180 - 1313519016, 9) - __ROR4__(v180, 10)) ^ v179;
                              v182 = (__ROL4__(v181, 5) + HIWORD(v812) * __ROL4__(v181 ^ v169, 4)) ^ v180;
                              v183 = (HIDWORD(v812) - (v182 ^ 0xB1B54A58)) ^ v181;
                              v184 = (WORD1(v812) * (v183 - 19032) - (v183 >> 6)) ^ v182;
                              v185 = (19032 * (v169 ^ __ROR4__(v184, 15))) ^ v183;
                              v186 = (v169 * (HIWORD(v812) + __ROR4__(~v185, 3))) ^ v184;
                              v187 = (v186 - 19032 - HIDWORD(v812)) ^ v185;
                              v188 = (v755 * (v187 ^ HIWORD(v812))) ^ __ROR4__(v187, 10) ^ v186;
                              v189 = __ROR4__(v188, 3) ^ (v169 * __ROL4__(v188 ^ 0x4A58, 6)) ^ v187;
                              v190 = (19032 * (__ROR4__(v189, 15) - HIWORD(v812))) ^ v188;
                              v191 = (v190 >> 15) ^ (19032 * __ROL4__(v190 - v169, 3)) ^ (v190 >> 1) ^ (19032 * (v190 ^ HIWORD(v812))) ^ v189;
                              v192 = (WORD1(v812) * (v191 - v169) - (v191 >> 13)) ^ v190;
                              v193 = __ROR4__(v192, 11) ^ (v169 * __ROR4__(-1313519016 - v192, 9)) ^ v191;
                              v194 = (v193 - HIWORD(v812) + 1313519016) ^ v192;
                              v195 = (19032 * (v194 ^ WORD1(v812)) - __ROR4__(v194, 7)) ^ v193;
                              v196 = (WORD1(v812) * __ROL4__(v195 ^ HIWORD(v812), 4) - __ROR4__(v195, 16)) ^ v194;
                              v197 = (__ROR4__(v196, 4) + v169 * __ROR4__(-1313519016 - v196, 10)) ^ v195;
                              v198 = __ROR4__(v197, 9) ^ (HIWORD(v812) * __ROR4__(v197 + 1313519016, 4)) ^ v196;
                              v199 = (19032 * __ROL4__(HIDWORD(v812) ^ v198, 8) - __ROL4__(v198, 2)) ^ v197;
                              v200 = (WORD1(v812) * __ROR4__(HIDWORD(v812) - v199, 11) - __ROR4__(v199, 12)) ^ v198;
                              v168 = (unsigned __int8 *)pcchLength;
                              v201 = (v200 >> 8) ^ (v169 * (v200 ^ WORD1(v812))) ^ v199;
                              *(v173 - 4) = v172 ^ v201;
                              v202 = __ROR4__(v172 ^ v201, 8);
                              v172 = v174;
                              v203 = v171 ^ HIDWORD(v812) ^ v201 ^ 0xB1B54A58 ^ v200;
                              v171 = v175;
                              *v173 = v203;
                              *(v173 - 5) = v202;
                              v173 += 8;
                              v204 = __ROR4__(v203, 8);
                              *(v173 - 9) = v204;
                              v205 = __ROR4__(v202, 8);
                              *(v173 - 14) = v205;
                              v206 = __ROR4__(v204, 8);
                              *(v173 - 10) = v206;
                              v207 = __ROR4__(v205, 8);
                              v208 = __ROR4__(v206, 8);
                              *(v173 - 15) = v207;
                              *(v173 - 11) = v208;
                              v153 = __ROR4__(v208, 8);
                              v155 = __ROR4__(v207, 8);
                              --v170;
                            }
                            while ( v170 );
                            v138 = v760;
                            v150 = v761;
                            v139 = (unsigned int *)v760;
                            v2 = (unsigned __int8 *)v771;
                            v167 = v778;
                          }
                          *(_QWORD *)((char *)Src + v167) = v150;
                          v209 = Size;
                          v809 = 160LL;
                          v210 = GetProcessHeap();
                          v211 = HeapAlloc(v210, 8u, 0x30uLL);
                          if ( v211 )
                          {
                            *(_DWORD *)v211 = v209;
                            v213 = GetProcessHeap();
                            v214 = HeapAlloc(v213, 8u, v209);
                            if ( !v214 )
                              goto LABEL_217;
                            v211[1] = v214;
                            memcpy_0(v214, Src, v209);
                            *((_DWORD *)v211 + 4) = 160;
                            v215 = GetProcessHeap();
                            v216 = HeapAlloc(v215, 8u, 0xA0uLL);
                            v212 = 0;
                            if ( !v216 )
                              goto LABEL_217;
                            v211[3] = v216;
                            *v216 = xmmword_180755A20[0];
                            v216[1] = xmmword_180755A20[1];
                            v216[2] = xmmword_180755A20[2];
                            v216[3] = xmmword_180755A20[3];
                            v216[4] = xmmword_180755A20[4];
                            v216[5] = xmmword_180755A20[5];
                            v216[6] = xmmword_180755A20[6];
                            v216[7] = xmmword_180755A20[7];
                            v216[8] = xmmword_180755A20[8];
                            v216[9] = xmmword_180755A20[9];
                            *((_DWORD *)v211 + 8) = 8;
                            v217 = GetProcessHeap();
                            v218 = HeapAlloc(v217, 8u, 8uLL);
                            if ( v218 )
                            {
                              v211[5] = v218;
                              *v218 = qword_180755A18;
                              v138 = (int *)v211;
                            }
                            else
                            {
LABEL_217:
                              v212 = -1073741801;
                              Size = v211[1];
                              if ( Size )
                              {
                                v219 = GetProcessHeap();
                                HeapFree(v219, 0, (LPVOID)Size);
                                v211[1] = 0LL;
                              }
                              Size = v211[3];
                              if ( Size )
                              {
                                v220 = GetProcessHeap();
                                HeapFree(v220, 0, (LPVOID)Size);
                                v211[3] = 0LL;
                              }
                              Size = v211[5];
                              if ( Size )
                              {
                                v221 = GetProcessHeap();
                                HeapFree(v221, 0, (LPVOID)Size);
                                v211[5] = 0LL;
                              }
                              v222 = GetProcessHeap();
                              HeapFree(v222, 0, v211);
                            }
                          }
                          else
                          {
                            v212 = -1073741801;
                          }
                          v223 = GetProcessHeap();
                          HeapFree(v223, 0, Src);
                          v4 = v212 | 0x10000000;
                          v757 = v4;
                          if ( v4 < 0 )
                            goto LABEL_253;
                          v224 = *v138;
                          v756 = 4;
                          v227 = RtlUIntAdd(4u, v224, (int *)&v756);
                          if ( v227 >= 0 )
                          {
                            v227 = RtlUIntAdd(v756, v226, (int *)&v756);
                            if ( v227 >= 0 )
                            {
                              v227 = RtlUIntAdd(v756, v138[4], (int *)&v756);
                              if ( v227 >= 0 )
                              {
                                v227 = RtlUIntAdd(v756, v228, (int *)&v756);
                                if ( v227 >= 0 )
                                {
                                  v227 = RtlUIntAdd(v756, v138[8], (int *)&v756);
                                  if ( v227 >= 0 )
                                  {
                                    v755 = v756;
                                    v229 = v756;
                                    v230 = GetProcessHeap();
                                    v231 = HeapAlloc(v230, 8u, v229);
                                    v232 = v231;
                                    if ( !v231 )
                                      goto LABEL_311;
                                    Src = v231;
                                    *v231 = *v138;
                                    v227 = RtlULongLongAdd((unsigned __int64)v231, 4LL, (__int64 *)&Src);
                                    if ( v227 < 0 )
                                      goto LABEL_239;
                                    memcpy_0(Src, *((const void **)v138 + 1), (unsigned int)*v138);
                                    v227 = RtlULongLongAdd((unsigned __int64)Src, (unsigned int)*v138, (__int64 *)&Src);
                                    if ( v227 < 0 )
                                      goto LABEL_239;
                                    v233 = Src;
                                    *(_DWORD *)Src = v138[4];
                                    v227 = RtlULongLongAdd((unsigned __int64)v233, 4LL, (__int64 *)&Src);
                                    if ( v227 < 0
                                      || (memcpy_0(Src, *((const void **)v138 + 3), (unsigned int)v138[4]),
                                          v227 = RtlULongLongAdd(
                                                   (unsigned __int64)Src,
                                                   (unsigned int)v138[4],
                                                   (__int64 *)&Src),
                                          v227 < 0)
                                      || (v234 = Src,
                                          *(_DWORD *)Src = v138[8],
                                          v227 = RtlULongLongAdd((unsigned __int64)v234, 4LL, (__int64 *)&Src),
                                          v227 < 0)
                                      || (memcpy_0(Src, *((const void **)v138 + 5), (unsigned int)v138[8]),
                                          v227 = RtlULongLongAdd(
                                                   (unsigned __int64)Src,
                                                   (unsigned int)v138[8],
                                                   (__int64 *)&Src),
                                          v227 < 0) )
                                    {
LABEL_239:
                                      v235 = GetProcessHeap();
                                      HeapFree(v235, 0, v232);
                                    }
                                    else
                                    {
                                      v766 = v755;
                                      v759 = v232;
                                    }
                                    v225 = 0x10000000;
                                  }
                                }
                              }
                            }
                          }
                          v4 = v225 | v227;
                          v757 = v4;
                          if ( v4 < 0 )
                            goto LABEL_253;
                          v789 = 8;
                          v236 = RtlUIntAdd(8u, dwBytes, (int *)&v789);
                          v4 = v239 | v236;
                          v757 = v239 | v236;
                          if ( (v239 | v236) >= 0 )
                          {
                            v240 = (v789 + 7) & 0xFFFFFFF8;
                            if ( v240 < v789 )
                            {
                              v4 = -1073741675;
LABEL_306:
                              v757 = v4;
                              goto LABEL_253;
                            }
                            v792 = (v789 + 7) & 0xFFFFFFF8;
                            v757 = RtlUIntAdd(v240, v237, (int *)&v792);
                            v4 = v757;
                            if ( v757 < 0 )
                              goto LABEL_253;
                            v241 = v792;
                            if ( !lpMem[1] || LODWORD(lpMem[0]) <= 1 )
                            {
                              v4 = -1073741811;
                              goto LABEL_306;
                            }
                            v760 = (int *)lpMem[1];
                            v757 = RtlULongLongAdd((unsigned __int64)lpMem[1], 4LL, (__int64 *)&v760);
                            v4 = v757;
                            if ( v757 >= 0 )
                            {
                              v757 = RtlULongLongAdd((unsigned __int64)v760, v242, (__int64 *)&v760);
                              v4 = v757;
                              if ( v757 >= 0 )
                              {
                                v768 = *v760;
                                v4 = RtlULongLongAdd((unsigned __int64)v760, (unsigned int)(v243 + 3), (__int64 *)&v760);
                                v757 = v4;
                                if ( v4 >= 0 )
                                {
                                  if ( LODWORD(lpMem[0]) > 2 )
                                  {
                                    v270 = (int *)lpMem[1];
                                    v760 = (int *)lpMem[1];
                                    v759 = v244;
                                    while ( 1 )
                                    {
                                      v755 = *v270;
                                      v757 = RtlULongLongAdd((unsigned __int64)v270, 4LL, (__int64 *)&v760);
                                      v4 = v757;
                                      if ( v757 < 0 )
                                        break;
                                      v757 = RtlULongLongAdd((unsigned __int64)v760, v755, (__int64 *)&v760);
                                      v4 = v757;
                                      if ( v757 < 0 )
                                        break;
                                      v270 = v760;
                                      if ( (unsigned int)(v271 + v272) >= 2 )
                                      {
                                        v757 = RtlULongLongAdd((unsigned __int64)v760, 4LL, (__int64 *)&v760);
                                        v4 = v757;
                                        if ( v757 < 0 )
                                          break;
                                        v756 = v273;
                                        v757 = RtlUIntAdd(v273, v241, (int *)&v756);
                                        v4 = v757;
                                        if ( v757 < 0 )
                                          goto LABEL_298;
                                        v757 = RtlUIntAdd(v756, v274, (int *)&v756);
                                        v4 = v757;
                                        if ( v757 < 0
                                          || (v757 = RtlUIntAdd(v756, v768, (int *)&v756), v4 = v757, v757 < 0)
                                          || (v757 = RtlUIntAdd(v756, v275, (int *)&v756), v4 = v757, v757 < 0)
                                          || (v757 = RtlUIntAdd(v756, v276, (int *)&v756), v4 = v757, v757 < 0) )
                                        {
LABEL_298:
                                          if ( v4 < 0 )
                                            goto LABEL_307;
                                          v277 = v798;
                                        }
                                        else
                                        {
                                          v277 = v756;
                                        }
                                        LODWORD(dwBytes) = v277;
                                        if ( v277 > 0x400000 )
                                        {
                                          v4 = -2147418113;
                                          goto LABEL_306;
                                        }
                                        goto LABEL_308;
                                      }
                                    }
                                  }
                                  else
                                  {
                                    v4 = -1073741811;
                                    v757 = -1073741811;
                                  }
                                }
                              }
                            }
LABEL_253:
                            if ( !v2 )
                              goto LABEL_255;
                            goto LABEL_254;
                          }
LABEL_307:
                          v277 = 0;
                          LODWORD(dwBytes) = 0;
                          if ( v4 < 0 )
                            goto LABEL_253;
LABEL_308:
                          v765 = v2;
                          v760 = v138;
                          Size = v238;
                          v279 = v277;
                          v280 = GetProcessHeap();
                          v281 = (unsigned int *)HeapAlloc(v280, 8u, v279);
                          if ( v281 )
                          {
                            v139 = v281;
                            v282 = (void *)Size;
                            if ( !Size )
                            {
                              v4 = -2147024809;
                              v759 = 0LL;
LABEL_323:
                              v138 = v760;
                              v757 = v4;
                              goto LABEL_253;
                            }
                            v806 = v766;
                            v807 = dwBytes;
                            v805[0] = Size;
                            v805[1] = v281;
                            v808 = 0;
                            if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                              && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                            {
                              v284 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v805);
                              v285 = dwBytes;
                              v4 = v284 | 0x10000000;
                              v757 = v284 | 0x10000000;
                              if ( v284 >= 0 )
                              {
                                v285 = v807;
                                v286 = v2;
                                v287 = v760;
                                goto LABEL_325;
                              }
                            }
                            else
                            {
                              LastError = GetLastError();
                              v4 = LastError;
                              if ( LastError > 0 )
                                v4 = (unsigned __int16)LastError | 0x80070000;
                              v285 = dwBytes;
                              if ( v4 >= 0 )
                                v4 = -2147467259;
                              v757 = v4;
                            }
                            v759 = v282;
                            if ( v4 == -805306333 )
                            {
                              v4 = -2147024774;
                              goto LABEL_323;
                            }
                            v287 = v760;
                            v286 = v2;
                            v138 = v760;
                            if ( v4 < 0 )
                              goto LABEL_253;
LABEL_325:
                            if ( v285 >= 4 )
                            {
                              v289 = *v139;
                              v290 = v139 + 1;
                              v755 = *v139;
                              if ( v139 + 1 < v139 )
                                goto LABEL_346;
                              if ( v285 - 4 >= (unsigned int)v289 )
                              {
                                v291 = (unsigned int *)((char *)v290 + v289);
                                v778 = v289;
                                v762 = (size_t)v290 + v289;
                                if ( (unsigned int *)((char *)v290 + v289) < v290 || (unsigned int)v289 >= 0xFFFFFFFC )
                                  goto LABEL_346;
                                if ( v285 - ((_DWORD)v289 + 4) >= 4 )
                                {
                                  v292 = *v291;
                                  v293 = v291 + 1;
                                  if ( v291 + 1 < v291 )
                                    goto LABEL_346;
                                  v294 = v289 + 8;
                                  if ( (int)v289 + 8 < (unsigned int)(v289 + 4) )
                                    goto LABEL_346;
                                  if ( v285 - v294 >= (unsigned int)v292 )
                                  {
                                    Size = (SIZE_T)v293 + v292;
                                    if ( (unsigned int *)((char *)v293 + v292) < v293 )
                                      goto LABEL_346;
                                    v295 = v292 + v294;
                                    if ( (unsigned int)v292 + v294 < v294 )
                                      goto LABEL_346;
                                    if ( v285 - v295 >= 4 )
                                    {
                                      v296 = Size;
                                      v297 = *(unsigned int *)((char *)v293 + v292);
                                      Size += 4LL;
                                      if ( Size < v296 )
                                        goto LABEL_346;
                                      v298 = v295 + 4;
                                      if ( v295 + 4 < v295 )
                                        goto LABEL_346;
                                      if ( v285 - v298 >= (unsigned int)v297 )
                                      {
                                        if ( v298 + (unsigned int)v297 >= v298 )
                                        {
                                          if ( v285 == v298 + (_DWORD)v297
                                            && (unsigned int)(v292 + v297 + v289) + 12LL == v285 )
                                          {
                                            v299 = GetProcessHeap();
                                            Src = HeapAlloc(v299, 8u, 0x30uLL);
                                            v301 = Src;
                                            if ( !Src )
                                            {
                                              v138 = v760;
                                              v4 = -805306345;
                                              v2 = (unsigned __int8 *)v765;
                                              v757 = -805306345;
                                              v759 = v282;
                                              goto LABEL_253;
                                            }
                                            v302 = v139 + 1;
                                            if ( v139 == (unsigned int *)-4LL )
                                            {
                                              *(_DWORD *)Src = (_DWORD)v302;
                                              v301[1] = v302;
                                            }
                                            else
                                            {
                                              *(_DWORD *)Src = v755;
                                              v303 = GetProcessHeap();
                                              v304 = HeapAlloc(v303, 8u, v778);
                                              if ( !v304 )
                                                goto LABEL_359;
                                              v301[1] = v304;
                                              memcpy_0(v304, v139 + 1, v778);
                                            }
                                            if ( v762 == -4LL )
                                            {
                                              *((_DWORD *)v301 + 4) = 0;
                                              v301[3] = 0LL;
                                            }
                                            else
                                            {
                                              *((_DWORD *)v301 + 4) = v292;
                                              v305 = GetProcessHeap();
                                              v306 = HeapAlloc(v305, 8u, v292);
                                              if ( !v306 )
                                                goto LABEL_359;
                                              v301[3] = v306;
                                              memcpy_0(v306, (const void *)(v762 + 4), v292);
                                            }
                                            v307 = (const void *)Size;
                                            if ( !Size )
                                            {
                                              *((_DWORD *)v301 + 8) = 0;
                                              v301[5] = 0LL;
                                              goto LABEL_374;
                                            }
                                            *((_DWORD *)v301 + 8) = v297;
                                            v308 = GetProcessHeap();
                                            v309 = HeapAlloc(v308, 8u, v297);
                                            if ( v309 )
                                            {
                                              v301[5] = v309;
                                              memcpy_0(v309, v307, v297);
LABEL_374:
                                              v138 = v760;
                                              v2 = (unsigned __int8 *)v765;
                                              v764 = v301;
                                              v310 = 0;
                                              v771 = (SIZE_T)v765;
                                              v772 = v139;
                                              v759 = v282;
                                              v317 = (unsigned int *)v764;
                                              goto LABEL_375;
                                            }
LABEL_359:
                                            v138 = v760;
                                            v310 = -1073741801;
                                            v2 = (unsigned __int8 *)v765;
                                            v771 = (SIZE_T)v765;
                                            v772 = v139;
                                            v759 = v282;
                                            v311 = Src;
                                            v764 = 0LL;
                                            Size = *((_QWORD *)Src + 1);
                                            if ( Size )
                                            {
                                              v312 = GetProcessHeap();
                                              HeapFree(v312, 0, (LPVOID)Size);
                                              v311 = Src;
                                              *((_QWORD *)Src + 1) = 0LL;
                                            }
                                            Size = v311[3];
                                            if ( Size )
                                            {
                                              v313 = GetProcessHeap();
                                              HeapFree(v313, 0, (LPVOID)Size);
                                              v311 = Src;
                                              *((_QWORD *)Src + 3) = 0LL;
                                            }
                                            Size = v311[5];
                                            if ( Size )
                                            {
                                              v314 = GetProcessHeap();
                                              HeapFree(v314, 0, (LPVOID)Size);
                                              *((_QWORD *)Src + 5) = 0LL;
                                            }
                                            v315 = GetProcessHeap();
                                            HeapFree(v315, 0, Src);
                                            v316 = v764;
                                            v300 = (unsigned __int64)v138;
                                            v762 = (size_t)v138;
                                            v778 = (SIZE_T)v282;
                                            v317 = 0LL;
                                            v755 = -1073741801;
                                            v764 = 0LL;
                                            v772 = v139;
                                            v759 = v282;
                                            v760 = v138;
                                            v771 = (SIZE_T)v2;
                                            if ( v316 )
                                            {
                                              v318 = (void *)v316[1];
                                              v319 = v316;
                                              if ( v318 )
                                              {
                                                v320 = GetProcessHeap();
                                                HeapFree(v320, 0, v318);
                                                v319[1] = 0LL;
                                              }
                                              v321 = (void *)v319[3];
                                              if ( v321 )
                                              {
                                                v322 = GetProcessHeap();
                                                HeapFree(v322, 0, v321);
                                                v319[3] = 0LL;
                                              }
                                              v323 = (void *)v319[5];
                                              if ( v323 )
                                              {
                                                v324 = GetProcessHeap();
                                                HeapFree(v324, 0, v323);
                                                v319[5] = 0LL;
                                              }
                                              v325 = GetProcessHeap();
                                              HeapFree(v325, 0, v319);
                                              v282 = (void *)v778;
                                              v317 = 0LL;
                                              v310 = v755;
                                              v764 = 0LL;
                                              v138 = (int *)v762;
                                              v760 = (int *)v762;
                                              v772 = v139;
                                              v759 = (LPVOID)v778;
                                              v771 = (SIZE_T)v2;
                                            }
LABEL_375:
                                            v4 = v310 | 0x10000000;
                                            v757 = v4;
                                            if ( v4 < 0 )
                                              goto LABEL_253;
                                            pcchLength = 0LL;
                                            if ( !v317 || (v778 = *((_QWORD *)v317 + 1)) == 0 || !*v317 )
                                            {
                                              v4 = -805306355;
                                              goto LABEL_306;
                                            }
                                            v812 = (void *)(*v317 - 8LL);
                                            v326 = (char)v812;
                                            v327 = (unsigned int *)DirectUI::HAlloc((DirectUI *)v812, v300);
                                            v767 = v327;
                                            v328 = 0;
                                            if ( !v327 )
                                            {
                                              v393 = 0LL;
                                              goto LABEL_445;
                                            }
                                            v329 = v778;
                                            LOBYTE(v761) = 0;
                                            v330 = (SIZE_T)v327;
                                            Src = (void *)0x7F1137FAB69605ELL;
                                            v765 = (void *)v778;
                                            v762 = (size_t)v327;
                                            v331 = v326 & 7;
                                            if ( (v326 & 7) != 0 )
                                            {
                                              v332 = 0;
                                              v755 = 0;
                                              v333 = 0;
                                              v334 = 0;
                                              if ( v331 )
                                              {
                                                v335 = 56;
                                                v336 = (unsigned __int8 *)v765;
                                                do
                                                {
                                                  v337 = *v336++;
                                                  if ( v332 >= 4 )
                                                    v333 |= v337 << v335;
                                                  else
                                                    v334 |= v337 << (v335 - 32);
                                                  v335 -= 8;
                                                  v332 = v755 + 1;
                                                  v755 = v332;
                                                }
                                                while ( (int)v332 < v331 );
                                                v766 = v334;
                                                v338 = v334 ^ 0x92F65A5;
                                                v757 = v333;
                                                v339 = v333 ^ 0x699A899C;
                                                v765 = v336;
                                                v340 = v339;
                                                v341 = v338;
                                                v772 = v139;
                                                v759 = v282;
                                                v760 = v138;
                                                v342 = v327;
                                                v771 = (SIZE_T)v2;
                                                do
                                                {
                                                  Size = (SIZE_T)(v342 + 1);
                                                  if ( v328 >= 4 )
                                                  {
                                                    v340 = __ROL4__(v340, 8);
                                                    v343 = v340;
                                                  }
                                                  else
                                                  {
                                                    v341 = __ROL4__(v341, 8);
                                                    v343 = v341;
                                                  }
                                                  *v342 = v343;
                                                  ++v328;
                                                  v342 = (_BYTE *)Size;
                                                }
                                                while ( (int)v328 < v331 );
                                                LOBYTE(v328) = v761;
                                                v330 = Size;
                                                v282 = v759;
                                                v762 = Size;
                                                if ( (unsigned int)v331 > 4 )
                                                {
                                                  v333 = v339 >> (8 * (8 - v331)) << (8 * (8 - v331));
                                                  v330 = Size;
LABEL_395:
                                                  v329 = (SIZE_T)v765;
                                                  goto LABEL_396;
                                                }
                                                v333 = 0;
                                                if ( (unsigned int)v331 >= 4 )
                                                  goto LABEL_395;
                                                v329 = (SIZE_T)v765;
                                              }
                                              else
                                              {
                                                v338 = 154101157;
                                                v766 = 0;
                                                v757 = 0;
                                              }
                                              v338 = v338 >> (8 * (4 - v331)) << (8 * (4 - v331));
                                              v330 = v762;
                                            }
                                            else
                                            {
                                              v766 = 0;
                                              v757 = -1;
                                              v333 = 0;
                                              v338 = 0;
                                            }
LABEL_396:
                                            Size = (unsigned __int64)v812 >> 3;
                                            if ( (unsigned __int64)v812 >> 3 )
                                            {
                                              v344 = (_BYTE *)(v330 + 7);
                                              v345 = v766;
                                              v346 = (unsigned __int8 *)(v329 + 2);
                                              v347 = Size;
                                              v348 = HIDWORD(Src);
                                              v755 = HIDWORD(Src) ^ 0xAB69605E;
                                              v349 = HIDWORD(Src) ^ 0xAB69605E;
                                              LODWORD(dwBytes) = WORD2(Src);
                                              v756 = 24670;
                                              v350 = v757;
                                              v768 = WORD1(Src);
                                              do
                                              {
                                                v351 = *(v346 - 1) | (*(v346 - 2) << 8);
                                                v352 = v346[2] << 8;
                                                v353 = *v346;
                                                v346 += 8;
                                                v354 = *(v346 - 7) | ((v353 | (v351 << 8)) << 8);
                                                v355 = v354 ^ v338;
                                                v356 = *(v346 - 3) | ((*(v346 - 4) | ((*(v346 - 5) | v352) << 8)) << 8);
                                                v357 = v348 ^ v355 ^ v356 ^ v333 ^ 0xAB69605E;
                                                v358 = (__ROL4__(v357, 10) + dwBytes * __ROL4__(v357 + 1419157410, 5)) ^ v355;
                                                v359 = (WORD1(Src) * __ROR4__(v358 + v348, 9) - __ROL4__(v358, 2)) ^ v357;
                                                v360 = (v756 * (v359 - dwBytes) - (v359 >> 13)) ^ v358;
                                                v361 = (HIWORD(Src) * __ROL4__(WORD1(Src) ^ v360, 6) - __ROL4__(v360, 2)) ^ v359;
                                                v362 = (v348 - (v361 ^ 0xAB69605E)) ^ v360;
                                                v363 = (v768 * (dwBytes ^ v362)) ^ __ROR4__(v362, 6) ^ v361;
                                                v364 = (__ROL4__(v363, 2) + v756 * __ROR4__(v348 + v363, 15)) ^ v362;
                                                v365 = (HIWORD(Src) * __ROR4__(v364 + 1419157410, 14) - __ROL4__(v364, 8)) ^ v363;
                                                v366 = __ROR4__(v365, 10) ^ (dwBytes * __ROR4__(v365 ^ 0xAB69605E, 12)) ^ v364;
                                                v367 = (v366 >> 10) ^ (WORD1(Src) * (HIWORD(Src) ^ v366)) ^ v365;
                                                v368 = (HIWORD(Src) * (v756 + __ROR4__(~v367, 5))) ^ v366;
                                                v369 = (v368 - HIWORD(Src)) ^ 0xAB69605E ^ v367;
                                                v370 = ((v369 >> 2) + dwBytes * __ROL4__(HIWORD(Src) ^ v369, 2)) ^ v368;
                                                v371 = (__ROL4__(v370, 7) + WORD1(Src) * __ROR4__(v370 - v348, 6)) ^ v369;
                                                v372 = (v756 * (dwBytes ^ v371) + __ROR4__(v371, 9)) ^ v370;
                                                v373 = (__ROL4__(v372, 7) + HIWORD(Src) * __ROL4__(WORD1(Src) ^ v372, 5)) ^ v371;
                                                v374 = v373 ^ v349 ^ v372;
                                                v375 = (dwBytes * (__ROR4__(v374, 3) - WORD1(Src))) ^ v373;
                                                v376 = (v756 * __ROR4__(v375 - v348, 1) - __ROR4__(v375, 6)) ^ v374;
                                                v377 = (__ROL4__(v376, 14) + HIWORD(Src)
                                                                           * __ROL4__(v376 - 1419157410, 3)) ^ v375;
                                                v378 = (dwBytes * __ROL4__(v377 - 1419157410, 15) - __ROR4__(v377, 14)) ^ v376;
                                                v379 = (v378 >> 3) ^ (WORD1(Src) * (v756 ^ v378)) ^ v377;
                                                v380 = v379 ^ v348;
                                                v381 = v379;
                                                v382 = v350 ^ v379;
                                                v350 = v356;
                                                v383 = v345 ^ __ROL4__(v381, 2) ^ (v756 * __ROL4__(v380, 4));
                                                v345 = v354;
                                                v384 = v383 ^ v378;
                                                *(v344 - 4) = v384;
                                                *v344 = v382;
                                                v344 += 8;
                                                v385 = __ROR4__(v384, 8);
                                                *(v344 - 13) = v385;
                                                v386 = __ROR4__(v382, 8);
                                                *(v344 - 9) = v386;
                                                v387 = __ROR4__(v385, 8);
                                                *(v344 - 14) = v387;
                                                v388 = __ROR4__(v386, 8);
                                                *(v344 - 10) = v388;
                                                v389 = __ROR4__(v387, 8);
                                                v390 = __ROR4__(v388, 8);
                                                *(v344 - 15) = v389;
                                                *(v344 - 11) = v390;
                                                v333 = __ROR4__(v390, 8);
                                                v338 = __ROR4__(v389, 8);
                                                --v347;
                                              }
                                              while ( v347 );
                                              LOBYTE(v328) = v761;
                                              v138 = v760;
                                              v139 = (unsigned int *)v772;
                                              v2 = (unsigned __int8 *)v771;
                                              v282 = v759;
                                              v327 = (unsigned int *)v767;
                                            }
                                            v391 = 0LL;
                                            if ( v812 )
                                            {
                                              do
                                                LOBYTE(v328) = *((_BYTE *)v327 + v391++) ^ v328;
                                              while ( v391 < (unsigned __int64)v812 );
                                            }
                                            v392 = v764;
                                            Size = (SIZE_T)v282;
                                            v759 = v282;
                                            if ( (unsigned __int8)v328 != *(_QWORD *)((char *)v812 + v778) )
                                            {
                                              DirectUI::HFree((DirectUI *)v327, v282);
                                              v393 = (void *)pcchLength;
LABEL_445:
                                              if ( v393 )
                                              {
                                                v415 = GetProcessHeap();
                                                HeapFree(v415, 0, v393);
                                              }
                                              v4 = -805306367;
                                              v757 = -805306367;
                                              v767 = 0LL;
                                              goto LABEL_253;
                                            }
                                            v772 = v327;
                                            LODWORD(dwBytes) = 0;
                                            if ( (unsigned int)v812 >= 4 )
                                            {
                                              v756 = *v327;
                                              v394 = RtlULongLongAdd((unsigned __int64)v327, 4LL, (__int64 *)&v772);
                                              v395 = (void *)Size;
                                              v767 = v396;
                                              v278 = v394;
                                              v764 = v397;
                                              v759 = (LPVOID)Size;
                                              if ( v394 < 0 )
                                                goto LABEL_305;
                                              v398 = RtlUIntAdd(0, 4, (int *)&dwBytes);
                                              v767 = v327;
                                              v278 = v398;
                                              v764 = v392;
                                              v759 = v395;
                                              if ( v398 < 0 )
                                                goto LABEL_305;
                                              if ( (unsigned int)((_DWORD)v812 - dwBytes) >= 4 )
                                              {
                                                v768 = *(_DWORD *)v772;
                                                v399 = RtlULongLongAdd((unsigned __int64)v772, 4LL, (__int64 *)&v772);
                                                v767 = v400;
                                                v278 = v399;
                                                v764 = v401;
                                                v759 = v395;
                                                if ( v399 < 0 )
                                                  goto LABEL_305;
                                                v402 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                                                v767 = v327;
                                                v278 = v402;
                                                v764 = v392;
                                                v759 = v395;
                                                if ( v402 < 0 )
                                                  goto LABEL_305;
                                                if ( (int)v812 - (int)dwBytes >= v768 )
                                                {
                                                  v403 = RtlUIntAdd(dwBytes, v768, (int *)&dwBytes);
                                                  v767 = v327;
                                                  v278 = v403;
                                                  v764 = v392;
                                                  v759 = v395;
                                                  if ( v403 < 0 )
                                                    goto LABEL_305;
                                                  v771 = v768;
                                                  if ( (char *)v327 + (unsigned int)v812 >= (char *)v772 + v768
                                                    && (unsigned __int64)v327 + (unsigned int)v812 - (_QWORD)v772 - v768 < 8 )
                                                  {
                                                    v767 = v327;
                                                    v766 = 0;
                                                    v404 = 0LL;
                                                    v812 = 0LL;
                                                    v278 = 0;
                                                    v764 = v392;
                                                    v759 = v395;
                                                    if ( v772 )
                                                    {
                                                      Src = v772;
                                                      v278 = RtlULongLongAdd(
                                                               (unsigned __int64)v772,
                                                               v771,
                                                               (__int64 *)&v762);
                                                      v767 = v406;
                                                      v764 = v405;
                                                      v759 = v395;
                                                      if ( v278 < 0 )
                                                        goto LABEL_305;
                                                      v407 = Src;
                                                      v767 = v406;
                                                      v764 = v405;
                                                      v759 = v395;
                                                      if ( (unsigned __int64)Src < v762 )
                                                      {
                                                        v767 = v406;
                                                        v764 = v405;
                                                        v759 = v395;
                                                        while ( 1 )
                                                        {
                                                          dwBytes = (SIZE_T)v405;
                                                          v278 = RtlULongLongAdd(
                                                                   (unsigned __int64)v407,
                                                                   4LL,
                                                                   (__int64 *)&Size);
                                                          if ( v278 < 0 )
                                                            goto LABEL_305;
                                                          if ( Size > v762 )
                                                            goto LABEL_431;
                                                          v278 = RtlUIntAdd(4u, *v408, (int *)&v755);
                                                          if ( v278 < 0 )
                                                            goto LABEL_305;
                                                          v410 = RtlULongLongAdd(v409, v755, (__int64 *)&v765);
                                                          v767 = v411;
                                                          v278 = v410;
                                                          v764 = v405;
                                                          v759 = v395;
                                                          if ( v410 < 0 )
                                                            goto LABEL_305;
                                                          v407 = v765;
                                                          v412 = v762;
                                                          v767 = v411;
                                                          v764 = v405;
                                                          v759 = v395;
                                                          if ( (unsigned __int64)v765 > v762 )
                                                            goto LABEL_431;
                                                          ++v766;
                                                          if ( (unsigned __int64)v765 >= v762 )
                                                          {
                                                            v767 = v411;
                                                            v764 = v405;
                                                            v759 = v395;
                                                            goto LABEL_433;
                                                          }
                                                        }
                                                      }
                                                      v412 = v762;
LABEL_433:
                                                      if ( v407 != (void *)v412 )
                                                      {
LABEL_431:
                                                        v278 = -1073741811;
                                                        goto LABEL_305;
                                                      }
                                                      v404 = v812;
                                                    }
                                                    if ( v768 )
                                                    {
                                                      v413 = GetProcessHeap();
                                                      v414 = v771;
                                                      v278 = 0;
                                                      v812 = HeapAlloc(v413, 8u, v771);
                                                      v404 = v812;
                                                      if ( !v812 )
                                                      {
                                                        v278 = -1073741801;
                                                        goto LABEL_305;
                                                      }
                                                    }
                                                    else
                                                    {
                                                      v414 = v771;
                                                    }
                                                    if ( v772 )
                                                    {
                                                      memcpy_0(v404, v772, v414);
                                                      v404 = v812;
                                                    }
                                                    LODWORD(v787[0]) = v766;
                                                    v787[1] = v404;
                                                    if ( v278 < 0 || v756 == LODWORD(v787[0]) )
                                                      goto LABEL_305;
                                                    goto LABEL_304;
                                                  }
                                                }
                                              }
                                              v759 = v395;
                                            }
                                            else
                                            {
                                              v759 = v282;
                                            }
                                            v767 = v327;
                                            v764 = v392;
LABEL_304:
                                            v278 = -1073741762;
LABEL_305:
                                            v4 = v278 | 0x10000000;
                                            goto LABEL_306;
                                          }
                                          goto LABEL_345;
                                        }
LABEL_346:
                                        v4 = -805306219;
                                        goto LABEL_347;
                                      }
                                    }
                                  }
                                }
                              }
                            }
LABEL_345:
                            v4 = -805306306;
LABEL_347:
                            v757 = v4;
                            v138 = v287;
                            v759 = v282;
                            v2 = v286;
                            goto LABEL_253;
                          }
LABEL_311:
                          v4 = -805306345;
                          goto LABEL_306;
                        }
                      }
                    }
                  }
                }
                if ( v4 >= 0 )
                {
                  LODWORD(dwBytes) = v794;
                  goto LABEL_175;
                }
                goto LABEL_68;
              }
              v133 = (int *)lpMem[1];
              v762 = (size_t)lpMem[1];
              if ( v118 )
              {
                do
                {
                  v757 = RtlUIntAdd(v81, *v133, (int *)&v755);
                  v4 = v757;
                  if ( v757 < 0 )
                    goto LABEL_68;
                  v757 = RtlULongLongAdd(v134, v755, (__int64 *)&v762);
                  v4 = v757;
                  if ( v757 < 0 )
                    goto LABEL_68;
                  v133 = (int *)v762;
                }
                while ( v135 + 1 < v136 );
              }
              v757 = RtlULongLongAdd((unsigned __int64)v133, 4LL, (__int64 *)&v770);
              v4 = v757;
              if ( v757 < 0 )
              {
LABEL_143:
                if ( v4 < 0 )
                  goto LABEL_68;
                goto LABEL_144;
              }
              if ( v137 + 2 <= (unsigned int *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
              {
                v132 = v770;
                *v137 = v119;
                *v132 = v119;
                goto LABEL_165;
              }
LABEL_67:
              v4 = -1073741789;
              v757 = -1073741789;
              goto LABEL_68;
            }
            v4 = -1073741762;
LABEL_66:
            v757 = v4;
            goto LABEL_68;
          }
          v105 = (int *)lpMem[1];
          v762 = (size_t)lpMem[1];
          if ( v91 )
          {
            do
            {
              v757 = RtlUIntAdd(4u, *v105, (int *)&v755);
              v4 = v757;
              if ( v757 < 0 )
                goto LABEL_68;
              v757 = RtlULongLongAdd(v106, v755, (__int64 *)&v762);
              v4 = v757;
              if ( v757 < 0 )
                goto LABEL_68;
              v105 = (int *)v762;
            }
            while ( v107 + 1 < v108 );
          }
          v757 = RtlULongLongAdd((unsigned __int64)v105, 4LL, (__int64 *)&v770);
          v4 = v757;
          if ( v757 < 0 )
          {
LABEL_108:
            if ( v4 < 0 )
              goto LABEL_68;
            goto LABEL_109;
          }
          if ( v109 + 3 <= (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
          {
            v103 = v770;
            v104 = v788;
            *v109 = 8;
            *v103 = v104;
            v100 = (int)lpMem[0];
            goto LABEL_116;
          }
LABEL_82:
          v4 = -1073741789;
          goto LABEL_66;
        }
      }
      if ( v4 < 0 )
        goto LABEL_68;
      goto LABEL_105;
    }
LABEL_91:
    if ( v4 < 0 )
      goto LABEL_68;
    goto LABEL_92;
  }
  while ( 1 )
  {
    v757 = RtlUIntAdd(4u, *v84, (int *)&v755);
    v4 = v757;
    if ( v757 < 0 )
      break;
    v757 = RtlULongLongAdd(v85, v755, (__int64 *)&v762);
    v4 = v757;
    if ( v757 < 0 )
      break;
    v84 = (int *)v762;
    if ( v86 + 1 >= v87 )
      goto LABEL_87;
  }
  LODWORD(v2) = 0;
LABEL_28:
  lpMem[0] = 0LL;
  v26 = lpMem[1];
  if ( lpMem[1] )
  {
    v27 = GetProcessHeap();
    HeapFree(v27, 0, v26);
    lpMem[1] = 0LL;
  }
  v787[0] = 0LL;
  v28 = v787[1];
  if ( v787[1] )
  {
    v29 = GetProcessHeap();
    HeapFree(v29, 0, v28);
    v787[1] = 0LL;
  }
  v30 = v786;
  if ( v786 )
  {
    v31 = GetProcessHeap();
    HeapFree(v31, 0, v30);
  }
  v32 = (void *)v780;
  if ( v780 )
  {
    v33 = GetProcessHeap();
    HeapFree(v33, 0, v32);
  }
  v34 = 0LL;
  if ( v4 >= 0 )
  {
    if ( !(_DWORD)v2 )
    {
LABEL_811:
      v796 = (int *)v797;
      v774 = 0LL;
      goto LABEL_812;
    }
    v777 = 0LL;
    v35 = 0LL;
    *(_OWORD *)v793 = 0LL;
    v36 = GetProcessHeap();
    v37 = HeapAlloc(v36, 8u, 0xA0uLL);
    v38 = v37;
    if ( !v37 )
    {
LABEL_56:
      v61 = v777;
      v776 = 0LL;
      if ( v777 )
      {
        v62 = GetProcessHeap();
        HeapFree(v62, 0, v61);
        v777 = 0LL;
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
      if ( v34 )
      {
        v66 = GetProcessHeap();
        HeapFree(v66, 0, v34);
      }
      goto LABEL_811;
    }
    v764 = v37;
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
      goto LABEL_55;
    v34 = v40;
    *v40 = qword_180755A10;
    v767 = v40;
    Size = __rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4u, 4, (int *)&v755) < 0
      || (int)RtlUIntAdd(0, v755, (int *)&dwBytes) < 0
      || (int)RtlUIntAdd(v42, 160, (int *)&v755) < 0
      || (v43 = RtlUIntAdd(dwBytes, v755, (int *)&dwBytes), (v46 | v43) < 0)
      || (int)RtlUIntAdd(v45, v44 + 8, (int *)&v755) < 0
      || (v47 = RtlUIntAdd(dwBytes, v755, (int *)&dwBytes), (v50 | v47) < 0)
      || (int)RtlUIntAdd(v49, v48 + 8, (int *)&v755) < 0
      || (v51 = RtlUIntAdd(dwBytes, v755, (int *)&dwBytes), (v52 | v51) < 0) )
    {
LABEL_55:
      v35 = v38;
      goto LABEL_56;
    }
    HIDWORD(v776) = dwBytes;
    v53 = dwBytes;
    v54 = GetProcessHeap();
    v55 = HeapAlloc(v54, 8u, v53);
    if ( !v55 )
      goto LABEL_54;
    v777 = v55;
    LODWORD(v776) = 0;
    if ( (int)RtlULongLongAdd((unsigned __int64)v55, 4LL, (__int64 *)&v781) < 0
      || v56 + 2 > (unsigned int *)((char *)v56 + HIDWORD(v776)) )
    {
      goto LABEL_54;
    }
    v58 = v781;
    *v56 = v57;
    *v58 = v57;
    v59 = v776 + 1;
    LODWORD(v776) = v776 + 1;
    if ( v777 )
    {
      v445 = (int *)v777;
      v774 = (char *)v777;
      if ( v59 )
      {
        while ( (int)RtlUIntAdd(4u, *v445, (int *)&v755) >= 0 && (int)RtlULongLongAdd(v446, v755, (__int64 *)&v774) >= 0 )
        {
          v445 = (int *)v774;
          if ( v447 + 1 >= v448 )
            goto LABEL_510;
        }
        goto LABEL_54;
      }
LABEL_510:
      if ( (int)RtlULongLongAdd((unsigned __int64)v445, 4LL, (__int64 *)&v781) < 0
        || v449 + 41 > (_DWORD *)((char *)v777 + HIDWORD(v776)) )
      {
        goto LABEL_54;
      }
      v450 = v781;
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
    else if ( (int)RtlUIntAdd(v57, 160, (int *)&v755) < 0 || (int)RtlUIntAdd(HIDWORD(v776), v755, (int *)&v776 + 1) < 0 )
    {
      goto LABEL_54;
    }
    v452 = v776 + 1;
    LODWORD(v776) = v776 + 1;
    if ( v777 )
    {
      v454 = (int *)v777;
      v774 = (char *)v777;
      if ( v452 )
      {
        while ( (int)RtlUIntAdd(4u, *v454, (int *)&v755) >= 0 && (int)RtlULongLongAdd(v455, v755, (__int64 *)&v774) >= 0 )
        {
          v454 = (int *)v774;
          if ( v457 + 1 >= v456 )
            goto LABEL_521;
        }
        goto LABEL_54;
      }
LABEL_521:
      if ( (int)RtlULongLongAdd((unsigned __int64)v454, 4LL, (__int64 *)&v781) < 0
        || v458 + 3 > (_DWORD *)((char *)v777 + HIDWORD(v776)) )
      {
        goto LABEL_54;
      }
      v459 = v781;
      *v458 = 8;
      v453 = 4;
      *(_QWORD *)v459 = *v41;
    }
    else if ( (int)RtlUIntAdd(v60, 8, (int *)&v755) < 0 || (int)RtlUIntAdd(HIDWORD(v776), v755, (int *)&v776 + 1) < 0 )
    {
      goto LABEL_54;
    }
    v460 = v776 + 1;
    LODWORD(v776) = v776 + 1;
    if ( v777 )
    {
      v462 = (int *)v777;
      v774 = (char *)v777;
      if ( v460 )
      {
        while ( (int)RtlUIntAdd(4u, *v462, (int *)&v755) >= 0 && (int)RtlULongLongAdd(v463, v755, (__int64 *)&v774) >= 0 )
        {
          v462 = (int *)v774;
          if ( v465 + 1 >= v464 )
            goto LABEL_532;
        }
        goto LABEL_54;
      }
LABEL_532:
      if ( (int)RtlULongLongAdd((unsigned __int64)v462, 4LL, (__int64 *)&v781) < 0
        || v466 + 3 > (_DWORD *)((char *)v777 + HIDWORD(v776)) )
      {
        goto LABEL_54;
      }
      v467 = (SIZE_T *)v781;
      v468 = Size;
      *v466 = 8;
      v461 = 4;
      *v467 = v468;
    }
    else if ( (int)RtlUIntAdd(v453, 8, (int *)&v755) < 0 || (int)RtlUIntAdd(HIDWORD(v776), v755, (int *)&v776 + 1) < 0 )
    {
      goto LABEL_54;
    }
    LODWORD(v776) = v776 + 1;
    if ( (int)RtlUIntAdd(v461, v461, (int *)&v755) >= 0
      && (int)RtlUIntAdd(v469, 8, (int *)&v768) >= 0
      && (int)RtlUIntAdd(v470, v768, (int *)&v755) >= 0 )
    {
      v471 = 0LL;
      LODWORD(v758) = v755;
      v772 = 0LL;
      v472 = 0LL;
      LODWORD(dwBytes) = 0;
      v473 = 0LL;
      v765 = 0LL;
      v759 = 0LL;
      v766 = 0;
      v771 = 0LL;
      Src = 0LL;
      Size = __rdtsc();
      v784 = 8;
      v475 = RtlUIntAdd(8u, SHIDWORD(v776), (int *)&v784);
      if ( v475 >= 0 )
      {
        v477 = (v784 + 7) & 0xFFFFFFF8;
        if ( v477 < v784 )
          goto LABEL_643;
        v784 = (v784 + 7) & 0xFFFFFFF8;
        v478 = v477;
        v479 = GetProcessHeap();
        v480 = HeapAlloc(v479, 8u, v478);
        v780 = (SIZE_T)v480;
        if ( !v480 )
          goto LABEL_643;
        v762 = (size_t)v480;
        *v480 = v776;
        v475 = RtlULongLongAdd((unsigned __int64)v480, 4LL, (__int64 *)&v762);
        if ( v475 < 0
          || (v482 = v762,
              *(_DWORD *)v762 = HIDWORD(v776),
              v475 = RtlULongLongAdd(v482, v481, (__int64 *)&v762),
              v475 < 0) )
        {
          v484 = GetProcessHeap();
          HeapFree(v484, 0, (LPVOID)v780);
          v476 = 0;
        }
        else
        {
          *(_QWORD *)(v784 + v483 - 8) = Size;
          memcpy_0((void *)v762, v777, HIDWORD(v776));
          v471 = (unsigned __int8 *)v780;
          v476 = v784;
          v772 = (void *)v780;
          LODWORD(dwBytes) = v784;
        }
      }
      v485 = v475 | 0x10000000;
      if ( v485 < 0 )
        goto LABEL_615;
      v762 = 0LL;
      if ( v471 )
      {
        v486 = v476;
        if ( !v476 || (v778 = v476 + 8LL, (v780 = (SIZE_T)DirectUI::HAlloc((DirectUI *)v778, v474)) == 0) )
        {
          v485 = -805306367;
          goto LABEL_616;
        }
        v487 = 0;
        LOBYTE(v761) = 0;
        v488 = 0LL;
        if ( v486 )
        {
          do
            v487 ^= v471[v488++];
          while ( v488 < v486 );
          LOBYTE(v761) = v487;
        }
        v489 = (char *)v780;
        v774 = (char *)v780;
        v812 = (void *)0xC81ECB17B1B54A58LL;
        v756 = 0;
        v490 = -1;
        v491 = v471;
        v768 = 0;
        v492 = 0;
        v493 = dwBytes & 7;
        if ( (dwBytes & 7) != 0 )
        {
          v494 = 0;
          v495 = 0;
          v755 = 0;
          v496 = 56;
          do
          {
            v497 = *v491++;
            if ( v494 >= 4 )
              v495 |= v497 << v496;
            else
              v492 |= v497 << (v496 - 32);
            v496 -= 8;
            v494 = v755 + 1;
            v768 = v495;
            v756 = v492;
            v755 = v494;
          }
          while ( (int)v494 < v493 );
          v498 = v774;
          v492 ^= 0xB17A307A;
          v499 = v495 ^ 0x42F6B18D;
          v772 = v471;
          v500 = v499;
          v501 = v492;
          do
          {
            Size = (SIZE_T)(v498 + 1);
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
            v498 = (_BYTE *)Size;
          }
          while ( (int)v473 < v493 );
          v489 = (char *)Size;
          v472 = (unsigned int *)v765;
          v774 = (char *)Size;
          v473 = (int *)v765;
          if ( (unsigned int)v493 <= 4 )
          {
            v490 = 0;
            if ( (unsigned int)v493 >= 4 )
              goto LABEL_568;
            v492 = v492 >> (8 * (4 - v493)) << (8 * (4 - v493));
          }
          else
          {
            v490 = v499 >> (8 * (8 - v493)) << (8 * (8 - v493));
          }
          v489 = v774;
        }
LABEL_568:
        Size = (unsigned __int64)(unsigned int)dwBytes >> 3;
        if ( Size )
        {
          v503 = v489 + 7;
          v504 = WORD2(v812);
          v505 = v491 + 2;
          v506 = Size;
          v507 = v768;
          v508 = v756;
          v755 = WORD1(v812);
          do
          {
            v509 = v505[1] | ((*v505 | ((*(v505 - 1) | (*(v505 - 2) << 8)) << 8)) << 8);
            v510 = v505[5] | ((v505[4] | ((v505[3] | (v505[2] << 8)) << 8)) << 8);
            Size = (SIZE_T)(v505 + 8);
            v511 = v510 ^ v490;
            v512 = v509 ^ HIDWORD(v812) ^ (v511 - 19032) ^ v492;
            v513 = (__ROR4__(v512, 7) + WORD1(v812) * __ROR4__(v512 ^ HIDWORD(v812), 15)) ^ v511;
            v514 = (v504 * __ROR4__(v513 - 1313519016, 9) - __ROR4__(v513, 10)) ^ v512;
            v515 = (__ROL4__(v514, 5) + HIWORD(v812) * __ROL4__(v514 ^ v504, 4)) ^ v513;
            v516 = (HIDWORD(v812) - (v515 ^ 0xB1B54A58)) ^ v514;
            v517 = (WORD1(v812) * (v516 - 19032) - (v516 >> 6)) ^ v515;
            v518 = (19032 * (v504 ^ __ROR4__(v517, 15))) ^ v516;
            v519 = (v504 * (HIWORD(v812) + __ROR4__(~v518, 3))) ^ v517;
            v520 = (v519 - 19032 - HIDWORD(v812)) ^ v518;
            v521 = (v755 * (v520 ^ HIWORD(v812))) ^ __ROR4__(v520, 10) ^ v519;
            v522 = __ROR4__(v521, 3) ^ (v504 * __ROL4__(v521 ^ 0x4A58, 6)) ^ v520;
            v523 = (19032 * (__ROR4__(v522, 15) - HIWORD(v812))) ^ v521;
            v524 = (v523 >> 15) ^ (19032 * __ROL4__(v523 - v504, 3)) ^ (v523 >> 1) ^ (19032 * (v523 ^ HIWORD(v812))) ^ v522;
            v525 = (WORD1(v812) * (v524 - v504) - (v524 >> 13)) ^ v523;
            v526 = __ROR4__(v525, 11) ^ (v504 * __ROR4__(-1313519016 - v525, 9)) ^ v524;
            v527 = (v526 + 1313519016 - HIWORD(v812)) ^ v525;
            v528 = (19032 * (v527 ^ WORD1(v812)) - __ROR4__(v527, 7)) ^ v526;
            v529 = (WORD1(v812) * __ROL4__(v528 ^ HIWORD(v812), 4) - __ROR4__(v528, 16)) ^ v527;
            v530 = (__ROR4__(v529, 4) + v504 * __ROR4__(-1313519016 - v529, 10)) ^ v528;
            v531 = __ROR4__(v530, 9) ^ (HIWORD(v812) * __ROR4__(v530 + 1313519016, 4)) ^ v529;
            v532 = (19032 * __ROL4__(v531 ^ HIDWORD(v812), 8) - __ROL4__(v531, 2)) ^ v530;
            v533 = (WORD1(v812) * __ROR4__(HIDWORD(v812) - v532, 11) - __ROR4__(v532, 12)) ^ v531;
            v534 = (v533 >> 8) ^ (v504 * (v533 ^ WORD1(v812))) ^ v532;
            v505 += 8;
            v535 = v534 ^ 0xB1B54A58;
            v536 = v508 ^ v534;
            v537 = HIDWORD(v812) ^ v535;
            v508 = v509;
            *(v503 - 4) = v536;
            v538 = v507 ^ v537 ^ v533;
            v539 = __ROR4__(v536, 8);
            *v503 = v538;
            v507 = v510;
            *(v503 - 5) = v539;
            v503 += 8;
            v540 = __ROR4__(v538, 8);
            *(v503 - 9) = v540;
            v541 = __ROR4__(v539, 8);
            *(v503 - 14) = v541;
            v542 = __ROR4__(v540, 8);
            *(v503 - 10) = v542;
            v543 = __ROR4__(v541, 8);
            v544 = __ROR4__(v542, 8);
            *(v503 - 15) = v543;
            *(v503 - 11) = v544;
            v490 = __ROR4__(v544, 8);
            v492 = __ROR4__(v543, 8);
            --v506;
          }
          while ( v506 );
          v472 = (unsigned int *)v765;
          v487 = v761;
          v473 = (int *)v765;
          v4 = v757;
          v471 = (unsigned __int8 *)v772;
        }
        v545 = (const void *)v780;
        *(_QWORD *)(v780 + (unsigned int)dwBytes) = v487;
        v810 = 160LL;
        v546 = GetProcessHeap();
        v547 = HeapAlloc(v546, 8u, 0x30uLL);
        if ( v547 )
        {
          *(_DWORD *)v547 = v778;
          v559 = GetProcessHeap();
          v560 = HeapAlloc(v559, 8u, (unsigned int)v778);
          if ( v560 )
          {
            v547[1] = v560;
            memcpy_0(v560, v545, (unsigned int)v778);
            *((_DWORD *)v547 + 4) = 160;
            v561 = GetProcessHeap();
            v562 = HeapAlloc(v561, 8u, 0xA0uLL);
            v548 = 0;
            if ( v562 )
            {
              v547[3] = v562;
              *v562 = xmmword_180755A20[0];
              v562[1] = xmmword_180755A20[1];
              v562[2] = xmmword_180755A20[2];
              v562[3] = xmmword_180755A20[3];
              v562[4] = xmmword_180755A20[4];
              v562[5] = xmmword_180755A20[5];
              v562[6] = xmmword_180755A20[6];
              v562[7] = xmmword_180755A20[7];
              v562[8] = xmmword_180755A20[8];
              v562[9] = xmmword_180755A20[9];
              *((_DWORD *)v547 + 8) = 8;
              v563 = GetProcessHeap();
              v564 = HeapAlloc(v563, 8u, 8uLL);
              if ( v564 )
              {
                v547[5] = v564;
                *v564 = qword_180755A18;
                v472 = (unsigned int *)v547;
                v549 = 0LL;
LABEL_575:
                v550 = GetProcessHeap();
                HeapFree(v550, 0, (LPVOID)v780);
                if ( v549 )
                {
                  Size = v549[1];
                  if ( Size )
                  {
                    v551 = GetProcessHeap();
                    HeapFree(v551, 0, (LPVOID)Size);
                    v549[1] = 0LL;
                  }
                  Size = v549[3];
                  if ( Size )
                  {
                    v552 = GetProcessHeap();
                    HeapFree(v552, 0, (LPVOID)Size);
                    v549[3] = 0LL;
                  }
                  Size = v549[5];
                  if ( Size )
                  {
                    v553 = GetProcessHeap();
                    HeapFree(v553, 0, (LPVOID)Size);
                    v549[5] = 0LL;
                  }
                  v554 = GetProcessHeap();
                  HeapFree(v554, 0, v549);
                }
                v485 = v548 | 0x10000000;
                if ( v485 < 0 )
                  goto LABEL_615;
                v555 = *v472;
                v756 = 4;
                v556 = RtlUIntAdd(4u, v555, (int *)&v756);
                if ( v556 >= 0 )
                {
                  v556 = RtlUIntAdd(v756, v557, (int *)&v756);
                  if ( v556 >= 0 )
                  {
                    v556 = RtlUIntAdd(v756, v472[4], (int *)&v756);
                    if ( v556 >= 0 )
                    {
                      v556 = RtlUIntAdd(v756, v558, (int *)&v756);
                      if ( v556 >= 0 )
                      {
                        v556 = RtlUIntAdd(v756, v472[8], (int *)&v756);
                        if ( v556 >= 0 )
                        {
                          v755 = v756;
                          v569 = v756;
                          v570 = GetProcessHeap();
                          v571 = HeapAlloc(v570, 8u, v569);
                          v572 = v571;
                          if ( !v571 )
                            goto LABEL_672;
                          v812 = v571;
                          *v571 = *v472;
                          v556 = RtlULongLongAdd((unsigned __int64)v571, 4LL, (__int64 *)&v812);
                          if ( v556 < 0 )
                            goto LABEL_610;
                          memcpy_0(v812, *((const void **)v472 + 1), *v472);
                          v556 = RtlULongLongAdd((unsigned __int64)v812, *v472, (__int64 *)&v812);
                          if ( v556 < 0 )
                            goto LABEL_610;
                          v573 = v812;
                          *(_DWORD *)v812 = v472[4];
                          v556 = RtlULongLongAdd((unsigned __int64)v573, 4LL, (__int64 *)&v812);
                          if ( v556 < 0
                            || (memcpy_0(v812, *((const void **)v472 + 3), v472[4]),
                                v556 = RtlULongLongAdd((unsigned __int64)v812, v472[4], (__int64 *)&v812),
                                v556 < 0)
                            || (v574 = v812,
                                *(_DWORD *)v812 = v472[8],
                                v556 = RtlULongLongAdd((unsigned __int64)v574, 4LL, (__int64 *)&v812),
                                v556 < 0)
                            || (memcpy_0(v812, *((const void **)v472 + 5), v472[8]),
                                v556 = RtlULongLongAdd((unsigned __int64)v812, v472[8], (__int64 *)&v812),
                                v556 < 0) )
                          {
LABEL_610:
                            v575 = GetProcessHeap();
                            HeapFree(v575, 0, v572);
                          }
                          else
                          {
                            v766 = v755;
                            v759 = v572;
                          }
                        }
                      }
                    }
                  }
                }
                v485 = v556 | 0x10000000;
                if ( v485 < 0 )
                  goto LABEL_615;
                v790 = 8;
                v576 = RtlUIntAdd(8u, v758, (int *)&v790);
                v485 = v579 | v576;
                if ( (v579 | v576) >= 0 )
                {
                  v580 = (v790 + 7) & 0xFFFFFFF8;
                  if ( v580 >= v790 )
                  {
                    v791 = (v790 + 7) & 0xFFFFFFF8;
                    v485 = RtlUIntAdd(v580, v577, (int *)&v791);
                    if ( v485 >= 0 )
                    {
                      v602 = v791;
                      if ( v777 && (unsigned int)v776 > 1 )
                      {
                        v762 = (size_t)v777;
                        v485 = RtlULongLongAdd((unsigned __int64)v777, 4LL, (__int64 *)&v762);
                        if ( v485 >= 0 )
                        {
                          v485 = RtlULongLongAdd(v762, v603, (__int64 *)&v762);
                          if ( v485 >= 0 )
                          {
                            v768 = *(_DWORD *)v762;
                            v485 = RtlULongLongAdd(v762, (unsigned int)(v604 + 3), (__int64 *)&v762);
                            if ( v485 >= 0 )
                            {
                              if ( (unsigned int)v776 > 2 )
                              {
                                v606 = (int *)v777;
                                v760 = (int *)v777;
                                v759 = v605;
                                while ( 1 )
                                {
                                  v755 = *v606;
                                  v485 = RtlULongLongAdd((unsigned __int64)v606, 4LL, (__int64 *)&v760);
                                  if ( v485 < 0 )
                                    break;
                                  v485 = RtlULongLongAdd((unsigned __int64)v760, v755, (__int64 *)&v760);
                                  if ( v485 < 0 )
                                    break;
                                  v606 = v760;
                                  if ( (unsigned int)(v607 + v608) >= 2 )
                                  {
                                    v485 = RtlULongLongAdd((unsigned __int64)v760, 4LL, (__int64 *)&v760);
                                    if ( v485 < 0 )
                                      break;
                                    v756 = v609;
                                    v485 = RtlUIntAdd(v609, v602, (int *)&v756);
                                    if ( v485 < 0 )
                                      goto LABEL_668;
                                    v485 = RtlUIntAdd(v756, v610, (int *)&v756);
                                    if ( v485 < 0 )
                                      goto LABEL_668;
                                    v485 = RtlUIntAdd(v756, v768, (int *)&v756);
                                    if ( v485 < 0 )
                                      goto LABEL_668;
                                    v485 = RtlUIntAdd(v756, v611, (int *)&v756);
                                    if ( v485 < 0 )
                                      goto LABEL_668;
                                    v485 = RtlUIntAdd(v756, v612, (int *)&v756);
                                    if ( v485 < 0 )
                                      goto LABEL_668;
                                    v613 = v756;
                                    LODWORD(dwBytes) = v756;
                                    if ( v756 > 0x400000 )
                                    {
                                      v485 = -2147418113;
                                      break;
                                    }
                                    goto LABEL_669;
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
LABEL_615:
                  if ( !v471 )
                  {
LABEL_617:
                    if ( v472 )
                    {
                      v582 = (void *)*((_QWORD *)v472 + 1);
                      if ( v582 )
                      {
                        v583 = GetProcessHeap();
                        HeapFree(v583, 0, v582);
                        *((_QWORD *)v472 + 1) = 0LL;
                      }
                      v584 = (void *)*((_QWORD *)v472 + 3);
                      if ( v584 )
                      {
                        v585 = GetProcessHeap();
                        HeapFree(v585, 0, v584);
                        *((_QWORD *)v472 + 3) = 0LL;
                      }
                      v586 = (void *)*((_QWORD *)v472 + 5);
                      if ( v586 )
                      {
                        v587 = GetProcessHeap();
                        HeapFree(v587, 0, v586);
                        *((_QWORD *)v472 + 5) = 0LL;
                      }
                      v588 = GetProcessHeap();
                      HeapFree(v588, 0, v472);
                    }
                    v589 = v759;
                    if ( v759 )
                    {
                      v590 = GetProcessHeap();
                      HeapFree(v590, 0, v589);
                    }
                    if ( v473 )
                    {
                      v591 = GetProcessHeap();
                      HeapFree(v591, 0, v473);
                    }
                    v592 = (_QWORD *)v771;
                    if ( v771 )
                    {
                      v593 = *(void **)(v771 + 8);
                      if ( v593 )
                      {
                        v594 = GetProcessHeap();
                        HeapFree(v594, 0, v593);
                        v592[1] = 0LL;
                      }
                      v595 = (void *)v592[3];
                      if ( v595 )
                      {
                        v596 = GetProcessHeap();
                        HeapFree(v596, 0, v595);
                        v592[3] = 0LL;
                      }
                      v597 = (void *)v592[5];
                      if ( v597 )
                      {
                        v598 = GetProcessHeap();
                        HeapFree(v598, 0, v597);
                        v592[5] = 0LL;
                      }
                      v599 = GetProcessHeap();
                      HeapFree(v599, 0, v592);
                    }
                    v600 = Src;
                    if ( Src )
                    {
                      v601 = GetProcessHeap();
                      HeapFree(v601, 0, v600);
                    }
                    if ( v485 >= 0 && LODWORD(v793[0]) && v793[1] )
                      RtlULongLongAdd((unsigned __int64)v793[1], 4LL, (__int64 *)&v780);
                    goto LABEL_643;
                  }
LABEL_616:
                  v581 = GetProcessHeap();
                  HeapFree(v581, 0, v471);
                  goto LABEL_617;
                }
LABEL_668:
                LODWORD(dwBytes) = 0;
                v613 = 0;
                if ( v485 < 0 )
                  goto LABEL_615;
LABEL_669:
                v772 = v471;
                v765 = v472;
                Size = v578;
                v614 = v613;
                v615 = GetProcessHeap();
                v616 = (int *)HeapAlloc(v615, 8u, v614);
                if ( v616 )
                {
                  v473 = v616;
                  v617 = (void *)Size;
                  if ( !Size )
                  {
                    v485 = -2147024809;
                    v759 = 0LL;
LABEL_683:
                    v472 = (unsigned int *)v765;
                    goto LABEL_615;
                  }
                  v802 = v766;
                  v803 = dwBytes;
                  v801[0] = Size;
                  v801[1] = v616;
                  v804 = 0;
                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                    && (v618 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                  {
                    v619 = ((__int64 (__fastcall *)(__int64, _QWORD *))v618)(134LL, v801);
                    v620 = dwBytes;
                    v485 = v619 | 0x10000000;
                    if ( v619 >= 0 )
                    {
                      v620 = v803;
                      v621 = v471;
                      v622 = (unsigned int *)v765;
                      goto LABEL_685;
                    }
                  }
                  else
                  {
                    v623 = GetLastError();
                    v485 = v623;
                    if ( v623 > 0 )
                      v485 = (unsigned __int16)v623 | 0x80070000;
                    v620 = dwBytes;
                    if ( v485 >= 0 )
                      v485 = -2147467259;
                  }
                  v759 = v617;
                  if ( v485 == -805306333 )
                  {
                    v485 = -2147024774;
                    goto LABEL_683;
                  }
                  v622 = (unsigned int *)v765;
                  v621 = v471;
                  v472 = (unsigned int *)v765;
                  if ( v485 < 0 )
                    goto LABEL_615;
LABEL_685:
                  if ( v620 >= 4 )
                  {
                    v624 = (unsigned int)*v473;
                    v625 = v473 + 1;
                    v755 = *v473;
                    if ( v473 + 1 < v473 )
                      goto LABEL_706;
                    if ( v620 - 4 >= (unsigned int)v624 )
                    {
                      v626 = (unsigned int *)((char *)v625 + v624);
                      v780 = v624;
                      v786 = (char *)v625 + v624;
                      if ( (int *)((char *)v625 + v624) < v625 || (unsigned int)v624 >= 0xFFFFFFFC )
                        goto LABEL_706;
                      if ( v620 - ((_DWORD)v624 + 4) >= 4 )
                      {
                        v627 = *v626;
                        v628 = v626 + 1;
                        if ( v626 + 1 < v626 )
                          goto LABEL_706;
                        v629 = v624 + 8;
                        if ( (int)v624 + 8 < (unsigned int)(v624 + 4) )
                          goto LABEL_706;
                        if ( v620 - v629 >= (unsigned int)v627 )
                        {
                          Size = (SIZE_T)v628 + v627;
                          if ( (unsigned int *)((char *)v628 + v627) < v628 )
                            goto LABEL_706;
                          v630 = v629 + v627;
                          if ( v629 + (unsigned int)v627 < v629 )
                            goto LABEL_706;
                          if ( v620 - v630 >= 4 )
                          {
                            v631 = Size;
                            v632 = *(unsigned int *)((char *)v628 + v627);
                            Size += 4LL;
                            if ( Size < v631 )
                              goto LABEL_706;
                            v633 = v630 + 4;
                            if ( v630 + 4 < v630 )
                              goto LABEL_706;
                            if ( v620 - v633 >= (unsigned int)v632 )
                            {
                              if ( v633 + (unsigned int)v632 >= v633 )
                              {
                                if ( v620 == v633 + (_DWORD)v632 && (unsigned int)(v632 + v627 + v624) + 12LL == v620 )
                                {
                                  v634 = GetProcessHeap();
                                  v762 = (size_t)HeapAlloc(v634, 8u, 0x30uLL);
                                  v636 = v762;
                                  if ( !v762 )
                                  {
                                    v472 = (unsigned int *)v765;
                                    v485 = -805306345;
                                    v471 = (unsigned __int8 *)v772;
                                    v759 = v617;
                                    goto LABEL_615;
                                  }
                                  v637 = v473 + 1;
                                  if ( v473 == (int *)-4LL )
                                  {
                                    *(_DWORD *)v762 = (_DWORD)v637;
                                    *(_QWORD *)(v636 + 8) = v637;
                                  }
                                  else
                                  {
                                    *(_DWORD *)v762 = v755;
                                    v638 = GetProcessHeap();
                                    v639 = HeapAlloc(v638, 8u, v780);
                                    if ( !v639 )
                                      goto LABEL_719;
                                    *(_QWORD *)(v636 + 8) = v639;
                                    memcpy_0(v639, v473 + 1, v780);
                                  }
                                  if ( v786 == (LPVOID)-4LL )
                                  {
                                    *(_DWORD *)(v636 + 16) = 0;
                                    *(_QWORD *)(v636 + 24) = 0LL;
                                  }
                                  else
                                  {
                                    *(_DWORD *)(v636 + 16) = v627;
                                    v640 = GetProcessHeap();
                                    v641 = HeapAlloc(v640, 8u, v627);
                                    if ( !v641 )
                                      goto LABEL_719;
                                    *(_QWORD *)(v636 + 24) = v641;
                                    memcpy_0(v641, (char *)v786 + 4, v627);
                                  }
                                  v642 = (const void *)Size;
                                  if ( !Size )
                                  {
                                    *(_DWORD *)(v636 + 32) = 0;
                                    *(_QWORD *)(v636 + 40) = 0LL;
                                    goto LABEL_734;
                                  }
                                  *(_DWORD *)(v636 + 32) = v632;
                                  v643 = GetProcessHeap();
                                  v644 = HeapAlloc(v643, 8u, v632);
                                  if ( v644 )
                                  {
                                    *(_QWORD *)(v636 + 40) = v644;
                                    memcpy_0(v644, v642, v632);
LABEL_734:
                                    v472 = (unsigned int *)v765;
                                    v471 = (unsigned __int8 *)v772;
                                    v771 = v636;
                                    v645 = 0;
                                    v760 = v473;
                                    v759 = v617;
                                    v652 = (unsigned int *)v771;
                                    goto LABEL_735;
                                  }
LABEL_719:
                                  v472 = (unsigned int *)v765;
                                  v645 = -1073741801;
                                  v471 = (unsigned __int8 *)v772;
                                  v760 = v473;
                                  v759 = v617;
                                  v646 = v762;
                                  v771 = 0LL;
                                  Size = *(_QWORD *)(v762 + 8);
                                  if ( Size )
                                  {
                                    v647 = GetProcessHeap();
                                    HeapFree(v647, 0, (LPVOID)Size);
                                    v646 = v762;
                                    *(_QWORD *)(v762 + 8) = 0LL;
                                  }
                                  Size = *(_QWORD *)(v646 + 24);
                                  if ( Size )
                                  {
                                    v648 = GetProcessHeap();
                                    HeapFree(v648, 0, (LPVOID)Size);
                                    v646 = v762;
                                    *(_QWORD *)(v762 + 24) = 0LL;
                                  }
                                  Size = *(_QWORD *)(v646 + 40);
                                  if ( Size )
                                  {
                                    v649 = GetProcessHeap();
                                    HeapFree(v649, 0, (LPVOID)Size);
                                    *(_QWORD *)(v762 + 40) = 0LL;
                                  }
                                  v650 = GetProcessHeap();
                                  HeapFree(v650, 0, (LPVOID)v762);
                                  v651 = v771;
                                  v635 = (unsigned __int64)v472;
                                  v788 = v472;
                                  v786 = v617;
                                  v652 = 0LL;
                                  v755 = -1073741801;
                                  v771 = 0LL;
                                  v760 = v473;
                                  v759 = v617;
                                  v765 = v472;
                                  v772 = v471;
                                  if ( v651 )
                                  {
                                    v653 = *(void **)(v651 + 8);
                                    v654 = (_QWORD *)v651;
                                    if ( v653 )
                                    {
                                      v655 = GetProcessHeap();
                                      HeapFree(v655, 0, v653);
                                      v654[1] = 0LL;
                                    }
                                    v656 = (void *)v654[3];
                                    if ( v656 )
                                    {
                                      v657 = GetProcessHeap();
                                      HeapFree(v657, 0, v656);
                                      v654[3] = 0LL;
                                    }
                                    v658 = (void *)v654[5];
                                    if ( v658 )
                                    {
                                      v659 = GetProcessHeap();
                                      HeapFree(v659, 0, v658);
                                      v654[5] = 0LL;
                                    }
                                    v660 = GetProcessHeap();
                                    HeapFree(v660, 0, v654);
                                    v617 = v786;
                                    v652 = 0LL;
                                    v645 = v755;
                                    v771 = 0LL;
                                    v472 = v788;
                                    v765 = v788;
                                    v760 = v473;
                                    v759 = v786;
                                    v772 = v471;
                                  }
LABEL_735:
                                  v485 = v645 | 0x10000000;
                                  if ( v485 < 0 )
                                    goto LABEL_615;
                                  pcchLength = 0LL;
                                  if ( !v652 || (v786 = (LPVOID)*((_QWORD *)v652 + 1)) == 0LL || !*v652 )
                                  {
                                    v485 = -805306355;
                                    goto LABEL_615;
                                  }
                                  v762 = *v652 - 8LL;
                                  v661 = v762;
                                  v662 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v762, v635);
                                  v780 = (SIZE_T)v662;
                                  v663 = 0;
                                  if ( !v662 )
                                  {
                                    v725 = 0LL;
                                    goto LABEL_807;
                                  }
                                  v664 = (unsigned __int8 *)v786;
                                  LOBYTE(v761) = 0;
                                  v665 = (SIZE_T)v662;
                                  Src = (void *)0x7F1137FAB69605ELL;
                                  v666 = v661 & 7;
                                  if ( (v661 & 7) != 0 )
                                  {
                                    v667 = 0;
                                    v668 = 0;
                                    v755 = 0;
                                    v669 = 0;
                                    if ( v666 )
                                    {
                                      v670 = 56;
                                      v671 = 0;
                                      do
                                      {
                                        v672 = *v664++;
                                        if ( v669 >= 4 )
                                          v671 |= v672 << v670;
                                        else
                                          v668 |= v672 << (v670 - 32);
                                        v670 -= 8;
                                        v669 = v755 + 1;
                                        v755 = v669;
                                      }
                                      while ( (int)v669 < v666 );
                                      v4 = v757;
                                      v673 = v671;
                                      v766 = v668;
                                      v674 = 0;
                                      v675 = v668 ^ 0x92F65A5;
                                      v779 = v671;
                                      v662 = (DirectUI *)v780;
                                      v676 = v673 ^ 0x699A899C;
                                      v677 = v675;
                                      LODWORD(dwBytes) = v676;
                                      v678 = (_BYTE *)v780;
                                      v760 = v473;
                                      v759 = v617;
                                      v765 = v472;
                                      v772 = v471;
                                      do
                                      {
                                        Size = (SIZE_T)(v678 + 1);
                                        if ( v674 >= 4 )
                                        {
                                          v676 = __ROL4__(v676, 8);
                                          v679 = v676;
                                        }
                                        else
                                        {
                                          v677 = __ROL4__(v677, 8);
                                          v679 = v677;
                                        }
                                        *v678 = v679;
                                        ++v674;
                                        v678 = (_BYTE *)Size;
                                      }
                                      while ( (int)v674 < v666 );
                                      v665 = Size;
                                      v663 = v761;
                                      if ( (unsigned int)v666 > 4 )
                                      {
                                        v667 = (unsigned int)dwBytes >> (8 * (8 - v666)) << (8 * (8 - v666));
                                        goto LABEL_760;
                                      }
                                      v667 = 0;
                                      if ( (unsigned int)v666 >= 4 )
                                      {
LABEL_760:
                                        if ( v762 >> 3 )
                                        {
                                          v680 = HIDWORD(Src);
                                          v681 = (_BYTE *)(v665 + 7);
                                          v682 = WORD1(Src);
                                          v683 = v664 + 2;
                                          v684 = v762 >> 3;
                                          v755 = WORD2(Src);
                                          v685 = WORD2(Src);
                                          v756 = 24670;
                                          v686 = v766;
                                          do
                                          {
                                            v687 = *(v683 - 1) | (*(v683 - 2) << 8);
                                            v688 = v683[2] << 8;
                                            v689 = *v683;
                                            v683 += 8;
                                            v690 = *(v683 - 7) | ((v689 | (v687 << 8)) << 8);
                                            v691 = v690 ^ v675;
                                            v692 = *(v683 - 3) | ((*(v683 - 4) | ((*(v683 - 5) | v688) << 8)) << 8);
                                            v693 = v680 ^ v691 ^ v692 ^ v667 ^ 0xAB69605E;
                                            v694 = (__ROL4__(v693, 10) + v685 * __ROL4__(v693 + 1419157410, 5)) ^ v691;
                                            v695 = (v682 * __ROR4__(v680 + v694, 9) - __ROL4__(v694, 2)) ^ v693;
                                            v696 = (v756 * (v695 - v685) - (v695 >> 13)) ^ v694;
                                            v697 = (HIWORD(Src) * __ROL4__(v696 ^ v682, 6) - __ROL4__(v696, 2)) ^ v695;
                                            v698 = (v680 - (v697 ^ 0xAB69605E)) ^ v696;
                                            v699 = (v682 * (v698 ^ v685)) ^ __ROR4__(v698, 6) ^ v697;
                                            v700 = (__ROL4__(v699, 2) + v756 * __ROR4__(v680 + v699, 15)) ^ v698;
                                            v701 = (HIWORD(Src) * __ROR4__(v700 + 1419157410, 14) - __ROL4__(v700, 8)) ^ v699;
                                            v702 = __ROR4__(v701, 10) ^ (v685 * __ROR4__(v701 ^ 0xAB69605E, 12)) ^ v700;
                                            v703 = (v702 >> 10) ^ (v682 * (v702 ^ HIWORD(Src))) ^ v701;
                                            v704 = (HIWORD(Src) * (v756 + __ROR4__(~v703, 5))) ^ v702;
                                            v705 = v703 ^ (v704 - HIWORD(Src)) ^ 0xAB69605E;
                                            v706 = ((v705 >> 2) + v685 * __ROL4__(HIWORD(Src) ^ v705, 2)) ^ v704;
                                            v707 = (__ROL4__(v706, 7) + v682 * __ROR4__(v706 - v680, 6)) ^ v705;
                                            v708 = (v756 * (v685 ^ v707) + __ROR4__(v707, 9)) ^ v706;
                                            LODWORD(dwBytes) = (__ROL4__(v708, 7)
                                                              + HIWORD(Src) * __ROL4__(v682 ^ v708, 5)) ^ v707;
                                            v709 = v680 ^ v708 ^ dwBytes ^ 0xAB69605E;
                                            v710 = (v685 * (__ROR4__(v709, 3) - v682)) ^ dwBytes;
                                            v711 = (v756 * __ROR4__(v710 - v680, 1) - __ROR4__(v710, 6)) ^ v709;
                                            v712 = (__ROL4__(v711, 14) + HIWORD(Src) * __ROL4__(v711 - 1419157410, 3)) ^ v710;
                                            v713 = (v685 * __ROL4__(v712 - 1419157410, 15) - __ROR4__(v712, 14)) ^ v711;
                                            LODWORD(dwBytes) = (v713 >> 3) ^ (v682 * (v756 ^ v713)) ^ v712;
                                            v714 = v779 ^ dwBytes;
                                            v779 = v692;
                                            v715 = v686 ^ v713 ^ __ROL4__(dwBytes, 2) ^ (v756
                                                                                       * __ROL4__(v680 ^ dwBytes, 4));
                                            v686 = v690;
                                            *(v681 - 4) = v715;
                                            *v681 = v714;
                                            v681 += 8;
                                            v716 = __ROR4__(v715, 8);
                                            *(v681 - 13) = v716;
                                            v717 = __ROR4__(v714, 8);
                                            *(v681 - 9) = v717;
                                            v718 = __ROR4__(v716, 8);
                                            *(v681 - 14) = v718;
                                            v719 = __ROR4__(v717, 8);
                                            *(v681 - 10) = v719;
                                            v720 = __ROR4__(v718, 8);
                                            v721 = __ROR4__(v719, 8);
                                            *(v681 - 15) = v720;
                                            *(v681 - 11) = v721;
                                            v667 = __ROR4__(v721, 8);
                                            v675 = __ROR4__(v720, 8);
                                            --v684;
                                          }
                                          while ( v684 );
                                          v663 = v761;
                                          v4 = v757;
                                          v472 = (unsigned int *)v765;
                                          v473 = v760;
                                          v471 = (unsigned __int8 *)v772;
                                          v617 = v759;
                                          v662 = (DirectUI *)v780;
                                        }
                                        for ( i = 0LL; i < v762; ++i )
                                          v663 ^= *((_BYTE *)v662 + i);
                                        v723 = v617;
                                        v724 = v771;
                                        v780 = (SIZE_T)v617;
                                        v759 = v617;
                                        if ( v663 != *(_QWORD *)((char *)v786 + v762) )
                                        {
                                          DirectUI::HFree(v662, 0LL);
                                          v725 = (void *)pcchLength;
LABEL_807:
                                          if ( v725 )
                                          {
                                            v753 = GetProcessHeap();
                                            HeapFree(v753, 0, v725);
                                          }
                                          v485 = -805306367;
                                          Src = 0LL;
                                          goto LABEL_615;
                                        }
                                        v765 = v662;
                                        LODWORD(dwBytes) = 0;
                                        if ( (unsigned int)v762 >= 4 )
                                        {
                                          v779 = *(_DWORD *)v662;
                                          v726 = RtlULongLongAdd((unsigned __int64)v662, 4LL, (__int64 *)&v765);
                                          Src = v727;
                                          v771 = v728;
                                          v729 = v726;
                                          v759 = v730;
                                          v731 = v472;
                                          if ( v726 < 0 )
                                            goto LABEL_805;
                                          v732 = RtlUIntAdd(0, 4, (int *)&dwBytes);
                                          Src = v662;
                                          v729 = v732;
                                          v771 = v724;
                                          v759 = v723;
                                          if ( v732 < 0 )
                                            goto LABEL_805;
                                          if ( (unsigned int)(v762 - dwBytes) >= 4 )
                                          {
                                            v768 = *(_DWORD *)v765;
                                            v733 = RtlULongLongAdd((unsigned __int64)v765, 4LL, (__int64 *)&v765);
                                            Src = v734;
                                            v729 = v733;
                                            v771 = v735;
                                            v759 = v736;
                                            if ( v733 < 0 )
                                              goto LABEL_805;
                                            v737 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                                            Src = v662;
                                            v729 = v737;
                                            v771 = v724;
                                            v759 = v723;
                                            if ( v737 < 0 )
                                              goto LABEL_805;
                                            if ( (int)v762 - (int)dwBytes >= v768 )
                                            {
                                              v738 = RtlUIntAdd(dwBytes, v768, (int *)&dwBytes);
                                              Src = v662;
                                              v729 = v738;
                                              v771 = v724;
                                              v759 = v723;
                                              if ( v738 < 0 )
                                                goto LABEL_805;
                                              v739 = (unsigned int)v762;
                                              v762 = v768;
                                              if ( (char *)v662 + v739 >= (char *)v765 + v768
                                                && (unsigned __int64)(v739
                                                                    + (DirectUI *)((char *)v662 - v768)
                                                                    - (DirectUI *)v765) < 8 )
                                              {
                                                Src = v662;
                                                v772 = 0LL;
                                                v740 = 0LL;
                                                v766 = 0;
                                                v729 = 0;
                                                v771 = v724;
                                                v472 = v731;
                                                v759 = v723;
                                                if ( !v765 )
                                                {
LABEL_793:
                                                  if ( v768 )
                                                  {
                                                    v751 = GetProcessHeap();
                                                    v752 = v762;
                                                    v772 = HeapAlloc(v751, 8u, v762);
                                                    v740 = v772;
                                                    if ( !v772 )
                                                    {
                                                      v729 = -1073741801;
                                                      goto LABEL_805;
                                                    }
                                                    v729 = 0;
                                                  }
                                                  else
                                                  {
                                                    v752 = v762;
                                                  }
                                                  if ( v765 )
                                                  {
                                                    memcpy_0(v740, v765, v752);
                                                    v740 = v772;
                                                  }
                                                  LODWORD(v793[0]) = v766;
                                                  v793[1] = v740;
                                                  if ( v779 == v766 )
                                                    goto LABEL_805;
LABEL_804:
                                                  v729 = -1073741762;
                                                  goto LABEL_805;
                                                }
                                                v778 = (SIZE_T)v765;
                                                v729 = RtlULongLongAdd((unsigned __int64)v765, v762, (__int64 *)&v774);
                                                Src = v743;
                                                v771 = v741;
                                                v759 = v742;
                                                if ( v729 >= 0 )
                                                {
                                                  v744 = v778;
                                                  Src = v743;
                                                  v771 = v741;
                                                  v759 = v742;
                                                  if ( v778 < (unsigned __int64)v774 )
                                                  {
                                                    v745 = (void *)v780;
                                                    Src = v743;
                                                    v759 = (LPVOID)v780;
                                                    v771 = v741;
                                                    while ( 1 )
                                                    {
                                                      v729 = RtlULongLongAdd(v744, 4LL, (__int64 *)&Size);
                                                      if ( v729 < 0 )
                                                        goto LABEL_805;
                                                      if ( Size > v747 )
                                                        goto LABEL_789;
                                                      v729 = RtlUIntAdd(4u, *v746, (int *)&v755);
                                                      if ( v729 < 0 )
                                                        goto LABEL_805;
                                                      v729 = RtlULongLongAdd(v778, v755, (__int64 *)&v788);
                                                      Src = v749;
                                                      v771 = v748;
                                                      v759 = v745;
                                                      if ( v729 < 0 )
                                                        goto LABEL_805;
                                                      v744 = (SIZE_T)v788;
                                                      v778 = (SIZE_T)v788;
                                                      Src = v749;
                                                      v771 = v748;
                                                      v759 = v745;
                                                      if ( v788 > v750 )
                                                        goto LABEL_789;
                                                      ++v766;
                                                      if ( v788 >= v750 )
                                                      {
                                                        Src = v749;
                                                        v771 = v748;
                                                        v759 = v745;
                                                        goto LABEL_791;
                                                      }
                                                    }
                                                  }
                                                  v750 = (unsigned int *)v774;
LABEL_791:
                                                  if ( (unsigned int *)v744 == v750 )
                                                  {
                                                    v740 = v772;
                                                    goto LABEL_793;
                                                  }
LABEL_789:
                                                  v729 = -1073741811;
                                                }
LABEL_805:
                                                v485 = v729 | 0x10000000;
                                                goto LABEL_615;
                                              }
                                              v472 = v731;
                                            }
                                          }
                                        }
                                        v759 = v723;
                                        v771 = v724;
                                        Src = v662;
                                        goto LABEL_804;
                                      }
                                    }
                                    else
                                    {
                                      v675 = 154101157;
                                      v766 = 0;
                                      v779 = 0;
                                    }
                                    v675 = v675 >> (8 * (4 - v666)) << (8 * (4 - v666));
                                    goto LABEL_760;
                                  }
                                  v675 = 0;
                                  v766 = 0;
                                  v667 = 0;
                                  goto LABEL_760;
                                }
                                goto LABEL_705;
                              }
LABEL_706:
                              v485 = -805306219;
                              goto LABEL_707;
                            }
                          }
                        }
                      }
                    }
                  }
LABEL_705:
                  v485 = -805306306;
LABEL_707:
                  v759 = v617;
                  v472 = v622;
                  v471 = v621;
                  goto LABEL_615;
                }
LABEL_672:
                v485 = -805306345;
                goto LABEL_615;
              }
            }
          }
          v548 = -1073741801;
          Size = v547[1];
          if ( Size )
          {
            v565 = GetProcessHeap();
            HeapFree(v565, 0, (LPVOID)Size);
            v547[1] = 0LL;
          }
          Size = v547[3];
          if ( Size )
          {
            v566 = GetProcessHeap();
            HeapFree(v566, 0, (LPVOID)Size);
            v547[3] = 0LL;
          }
          Size = v547[5];
          if ( Size )
          {
            v567 = GetProcessHeap();
            HeapFree(v567, 0, (LPVOID)Size);
            v547[5] = 0LL;
          }
          v568 = GetProcessHeap();
          HeapFree(v568, 0, v547);
        }
        else
        {
          v548 = -1073741801;
        }
        v549 = (SIZE_T *)v762;
        goto LABEL_575;
      }
LABEL_643:
      v34 = v767;
      v35 = v764;
      goto LABEL_56;
    }
LABEL_54:
    v34 = v41;
    goto LABEL_55;
  }
LABEL_812:
  v754 = v785;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v774);
  if ( v4 < 0 )
  {
    switch ( v4 )
    {
      case -805306316:
        v782 = -1073418222;
        goto LABEL_5;
      case -805306139:
      case -1073425151:
        v782 = -1073418201;
        goto LABEL_5;
      case -805306306:
        v782 = -1073418200;
        goto LABEL_5;
    }
    v782 = v4;
    if ( v4 != -2147024774 )
      goto LABEL_5;
    goto LABEL_10;
  }
  if ( v754 != 4 )
  {
LABEL_10:
    v782 = -1073418210;
    goto LABEL_5;
  }
  v795 = *v796;
LABEL_5:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v796);
  return v782 < 0
      || !v795
      || IsOS(0x1Du)
      && ((int)SHRegGetBOOLWithREGSAM(
                 HKEY_LOCAL_MACHINE,
                 L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Personalization",
                 L"AllowPersonalization",
                 0,
                 &v785) < 0
       || !v785);
}
