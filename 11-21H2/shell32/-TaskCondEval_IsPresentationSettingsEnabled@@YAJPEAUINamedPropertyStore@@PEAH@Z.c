/*
 * XREFs of ?TaskCondEval_IsPresentationSettingsEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803519C0
 * Callers:
 *     <none>
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18001FD90 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     RtlULongLongAdd @ 0x1800A2534 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800A2558 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800A2578 (StringCchLengthW.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800DEF8C (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800DEFBC (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800DF440 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?IsLaptop@@YAHXZ @ 0x180107D90 (-IsLaptop@@YAHXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall TaskCondEval_IsPresentationSettingsEnabled(struct INamedPropertyStore *a1, int *a2)
{
  int *v2; // r15
  BOOL v3; // edi
  unsigned int v4; // ebx
  int v5; // esi
  unsigned int *v6; // r12
  HLOCAL v7; // rax
  int v8; // r14d
  void *v9; // r13
  HANDLE ProcessHeap; // rax
  _OWORD *v11; // rax
  _OWORD *v12; // r15
  HANDLE v13; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // r12
  void *v16; // r13
  int v17; // eax
  int v18; // r9d
  int v19; // eax
  unsigned int v20; // r11d
  int v21; // eax
  unsigned int v22; // r11d
  int v23; // r10d
  int v24; // eax
  unsigned int v25; // r11d
  int v26; // r10d
  int v27; // eax
  size_t v28; // rdx
  int v29; // r10d
  HRESULT v30; // eax
  unsigned int v31; // r11d
  int v32; // eax
  unsigned int v33; // r11d
  int v34; // eax
  unsigned int v35; // r11d
  int v36; // r10d
  int v37; // eax
  int v38; // r10d
  unsigned int v39; // esi
  HANDLE v40; // rax
  void *v41; // rax
  void *v42; // r10
  _DWORD *v43; // r9
  int v44; // r11d
  _DWORD *v45; // rax
  int v46; // r11d
  __int64 v47; // rsi
  int v48; // eax
  int v49; // r11d
  int *v50; // r9
  unsigned __int64 v51; // r9
  int v52; // r10d
  unsigned int v53; // r11d
  int v54; // eax
  _DWORD *v55; // r9
  _OWORD *v56; // rax
  int v57; // eax
  int v58; // r11d
  int *v59; // r9
  unsigned __int64 v60; // r9
  int v61; // r10d
  unsigned int v62; // r11d
  _DWORD *v63; // r9
  _QWORD *v64; // rax
  int v65; // eax
  size_t v66; // rdx
  int v67; // r11d
  int *v68; // r9
  unsigned __int64 v69; // r9
  int v70; // r10d
  unsigned int v71; // r11d
  _DWORD *v72; // r9
  _QWORD *v73; // rax
  unsigned int v74; // r11d
  int v75; // eax
  int *v76; // r9
  int v77; // esi
  __int64 v78; // rcx
  unsigned __int64 v79; // r9
  _DWORD *v80; // r9
  __int64 v81; // r10
  void *v82; // rcx
  int v83; // eax
  int v84; // r11d
  int *v85; // r9
  unsigned __int64 v86; // r9
  int v87; // r10d
  unsigned int v88; // r11d
  _DWORD *v89; // r9
  _DWORD *v90; // rax
  unsigned int v91; // r11d
  int *v92; // r9
  unsigned __int64 v93; // r9
  int v94; // r10d
  unsigned int v95; // r11d
  unsigned int *v96; // r9
  _DWORD *v97; // rax
  unsigned int v98; // ecx
  unsigned int v99; // r9d
  unsigned int v100; // r11d
  unsigned int v101; // r11d
  unsigned int v102; // r11d
  unsigned int v103; // r11d
  unsigned __int8 *v104; // r13
  int *v105; // r15
  unsigned int v106; // r9d
  int v107; // r14d
  unsigned int v108; // ecx
  unsigned int v109; // esi
  HANDLE v110; // rax
  _DWORD *v111; // rsi
  unsigned int v112; // r9d
  size_t v113; // rcx
  HANDLE v114; // rax
  SIZE_T v115; // r14
  unsigned __int8 v116; // al
  SIZE_T v117; // rcx
  size_t v118; // rcx
  int v119; // r11d
  unsigned __int8 *v120; // r8
  unsigned int v121; // r10d
  unsigned int v122; // edx
  unsigned int v123; // ecx
  int v124; // r11d
  char v125; // di
  int v126; // r9d
  _BYTE *v127; // rsi
  unsigned int v128; // r11d
  unsigned int v129; // r9d
  unsigned int v130; // ebx
  unsigned int v131; // ecx
  char v132; // r12
  SIZE_T v133; // rsi
  _BYTE *v134; // r13
  int v135; // r15d
  int v136; // edi
  int v137; // r12d
  unsigned __int8 *v138; // rax
  int v139; // r9d
  int v140; // r8d
  int v141; // ecx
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
  int v156; // r11d
  int v157; // r10d
  unsigned int v158; // r11d
  unsigned int v159; // r10d
  int v160; // r11d
  int v161; // r10d
  int v162; // r11d
  int v163; // r10d
  int v164; // r11d
  int v165; // r10d
  int v166; // r11d
  int v167; // r10d
  unsigned int v168; // r11d
  int v169; // ecx
  int v170; // r10d
  unsigned int v171; // r11d
  int v172; // r11d
  int v173; // r10d
  int v174; // r11d
  int v175; // r10d
  int v176; // r11d
  unsigned int v177; // r14d
  HANDLE v178; // rax
  _QWORD *v179; // rsi
  int v180; // r14d
  HANDLE v181; // rax
  void *v182; // rax
  HANDLE v183; // rax
  _OWORD *v184; // rax
  HANDLE v185; // rax
  _QWORD *v186; // rax
  HANDLE v187; // rax
  HANDLE v188; // rax
  HANDLE v189; // rax
  HANDLE v190; // rax
  HANDLE v191; // rax
  int v192; // edx
  int v193; // r11d
  int v194; // r14d
  int v195; // r11d
  unsigned int v196; // esi
  HANDLE v197; // rax
  _DWORD *v198; // rax
  void *v199; // rsi
  void *v200; // rcx
  void *v201; // rcx
  unsigned int v202; // esi
  HANDLE v203; // rax
  int v204; // eax
  int v205; // ecx
  SIZE_T v206; // r9
  int v207; // r11d
  unsigned int v208; // eax
  unsigned int v209; // r10d
  void *v210; // r9
  HANDLE v211; // rax
  void *v212; // rsi
  HANDLE v213; // rax
  void *v214; // rsi
  HANDLE v215; // rax
  void *v216; // rsi
  HANDLE v217; // rax
  HANDLE v218; // rax
  void *v219; // rsi
  HANDLE v220; // rax
  HANDLE v221; // rax
  _QWORD *v222; // rsi
  void *v223; // r15
  HANDLE v224; // rax
  void *v225; // r15
  HANDLE v226; // rax
  void *v227; // r15
  HANDLE v228; // rax
  HANDLE v229; // rax
  void *v230; // rsi
  HANDLE v231; // rax
  int *v232; // rcx
  unsigned int v233; // esi
  int v234; // r10d
  int v235; // r11d
  int v236; // r11d
  unsigned int v237; // eax
  int v238; // r11d
  int v239; // r10d
  unsigned int v240; // esi
  HANDLE v241; // rax
  unsigned int *v242; // rax
  void *v243; // rsi
  signed int LastError; // eax
  unsigned int v245; // r9d
  FARPROC ProcAddress; // rax
  int v247; // eax
  unsigned __int8 *v248; // rdx
  int *v249; // r8
  SIZE_T v250; // rcx
  unsigned int *v251; // r10
  unsigned int *v252; // r14
  SIZE_T v253; // r15
  unsigned int *v254; // r10
  unsigned int v255; // r14d
  unsigned int v256; // r11d
  SIZE_T v257; // rax
  SIZE_T v258; // r13
  unsigned int v259; // r10d
  HANDLE v260; // rax
  _QWORD *v261; // r14
  unsigned int *v262; // rax
  HANDLE v263; // rax
  void *v264; // rax
  HANDLE v265; // rax
  void *v266; // rax
  const void *v267; // r15
  HANDLE v268; // rax
  void *v269; // rax
  unsigned int v270; // r14d
  _QWORD *v271; // rax
  HANDLE v272; // rax
  HANDLE v273; // rax
  HANDLE v274; // rax
  HANDLE v275; // rax
  _QWORD *v276; // rax
  unsigned int *v277; // r9
  void *v278; // r14
  _QWORD *v279; // rsi
  HANDLE v280; // rax
  void *v281; // r14
  HANDLE v282; // rax
  void *v283; // r14
  HANDLE v284; // rax
  HANDLE v285; // rax
  char v286; // r14
  int *v287; // r10
  unsigned __int8 v288; // dl
  SIZE_T v289; // rax
  SIZE_T v290; // rcx
  int v291; // r8d
  unsigned int v292; // ecx
  int v293; // r14d
  unsigned int v294; // r11d
  char v295; // di
  unsigned __int8 *v296; // rbx
  int v297; // r9d
  unsigned int v298; // r14d
  unsigned int v299; // r11d
  unsigned int v300; // edx
  unsigned int v301; // ecx
  unsigned int v302; // r9d
  _BYTE *v303; // rax
  char v304; // si
  _BYTE *v305; // r15
  unsigned int v306; // ebx
  unsigned __int8 *v307; // r13
  SIZE_T v308; // rsi
  int v309; // r10d
  unsigned int v310; // r12d
  int v311; // edx
  int v312; // r9d
  int v313; // r8d
  int v314; // eax
  int v315; // r9d
  int v316; // r11d
  int v317; // r8d
  unsigned int v318; // r14d
  int v319; // r11d
  unsigned int v320; // r14d
  int v321; // r11d
  int v322; // r14d
  unsigned int v323; // r11d
  int v324; // r14d
  int v325; // r11d
  int v326; // r14d
  unsigned int v327; // r11d
  int v328; // r14d
  int v329; // r11d
  unsigned int v330; // r14d
  int v331; // r11d
  int v332; // r14d
  int v333; // r11d
  int v334; // r14d
  int v335; // r11d
  int v336; // r14d
  int v337; // r11d
  int v338; // r14d
  unsigned int v339; // r11d
  int v340; // r14d
  int v341; // ecx
  int v342; // eax
  int v343; // r14d
  int v344; // ecx
  int v345; // r11d
  int v346; // r11d
  int v347; // r14d
  int v348; // r11d
  int v349; // r14d
  int v350; // r11d
  int v351; // r14d
  size_t i; // rax
  void *v353; // r9
  void *v354; // rsi
  int v355; // eax
  int v356; // r14d
  void *v357; // r10
  void *v358; // r9
  int v359; // eax
  int v360; // eax
  void *v361; // r10
  void *v362; // r9
  int v363; // eax
  int v364; // eax
  void *v365; // rcx
  void *v366; // r9
  void *v367; // r10
  int *v368; // r11
  int *v369; // r11
  unsigned __int64 v370; // r11
  int v371; // eax
  void *v372; // r10
  size_t v373; // rax
  HANDLE v374; // rax
  size_t v375; // rsi
  HANDLE v376; // rax
  _DWORD *v377; // rsi
  __int64 v378; // r11
  int *v379; // rax
  int v380; // esi
  unsigned int v381; // r9d
  __int64 v382; // r11
  int v383; // r9d
  __int64 v384; // r11
  size_t *v385; // rax
  int *v386; // rcx
  unsigned int v387; // r10d
  int v388; // r9d
  int v389; // r9d
  __int64 v390; // r11
  int *v391; // rax
  int v392; // r13d
  int *v393; // rcx
  unsigned int v394; // r10d
  int v395; // r9d
  int *v396; // rcx
  unsigned int v397; // r15d
  int v398; // r9d
  int v399; // r9d
  int *v400; // rax
  int *v401; // rcx
  unsigned int v402; // r12d
  unsigned int v403; // r15d
  int v404; // r9d
  int v405; // eax
  int v406; // r9d
  size_t v407; // r10
  const void *v408; // r11
  int *v409; // rax
  int v410; // ecx
  void *v411; // rsi
  HANDLE v412; // rax
  void *v413; // rsi
  HANDLE v414; // rax
  HANDLE v415; // rax
  void *v416; // rsi
  void *v417; // r13
  HANDLE v418; // rax
  void *v419; // rsi
  HANDLE v420; // rax
  _OWORD *v421; // rax
  _OWORD *v422; // r15
  HANDLE v423; // rax
  _QWORD *v424; // rax
  _QWORD *v425; // r12
  unsigned __int64 v426; // r13
  unsigned int v427; // r10d
  int v428; // eax
  int v429; // r9d
  unsigned int v430; // r10d
  int v431; // r11d
  int v432; // eax
  int v433; // r9d
  unsigned int v434; // r10d
  int v435; // r11d
  int v436; // eax
  int v437; // r11d
  unsigned int v438; // esi
  HANDLE v439; // rax
  void *v440; // rax
  unsigned int *v441; // r9
  unsigned int v442; // r10d
  unsigned int *v443; // rax
  int v444; // r11d
  unsigned int v445; // r10d
  void *v446; // rbx
  HANDLE v447; // rax
  void *v448; // rbx
  HANDLE v449; // rax
  HANDLE v450; // rax
  HANDLE v451; // rax
  int *v452; // r9
  unsigned __int64 v453; // r9
  int v454; // r10d
  unsigned int v455; // r11d
  _DWORD *v456; // r9
  unsigned int *v457; // rax
  __int64 v458; // rcx
  int v459; // r9d
  unsigned int v460; // r10d
  int *v461; // r10
  unsigned __int64 v462; // r10
  unsigned int v463; // r9d
  int v464; // r11d
  _DWORD *v465; // r10
  unsigned int *v466; // rax
  int v467; // r9d
  unsigned int v468; // r10d
  int *v469; // r10
  unsigned __int64 v470; // r10
  unsigned int v471; // r9d
  int v472; // r11d
  _DWORD *v473; // r10
  unsigned __int64 *v474; // rax
  unsigned int v475; // ecx
  unsigned int v476; // r9d
  unsigned __int8 *v477; // r13
  unsigned int *v478; // r15
  int *v479; // r12
  int v480; // esi
  unsigned int v481; // r9d
  unsigned int v482; // ecx
  unsigned int v483; // esi
  HANDLE v484; // rax
  _DWORD *v485; // rax
  unsigned int v486; // r11d
  size_t v487; // rcx
  __int64 v488; // r9
  HANDLE v489; // rax
  int v490; // esi
  size_t v491; // rsi
  unsigned __int8 v492; // al
  size_t v493; // rcx
  char *v494; // rcx
  int v495; // r11d
  unsigned __int8 *v496; // r8
  unsigned int v497; // r10d
  int v498; // edx
  unsigned int v499; // ecx
  unsigned int v500; // r11d
  char v501; // bl
  int v502; // r9d
  _BYTE *v503; // rdi
  unsigned int v504; // r11d
  unsigned int v505; // r9d
  unsigned int v506; // ecx
  char v507; // r15
  size_t v508; // rdx
  unsigned __int8 *v509; // r14
  int v510; // esi
  size_t v511; // rdi
  unsigned int v512; // r12d
  int v513; // r15d
  _BYTE *v514; // rax
  int v515; // r9d
  int v516; // r8d
  int v517; // ecx
  int v518; // r9d
  int v519; // r8d
  int v520; // r11d
  int v521; // edx
  int v522; // r11d
  int v523; // r10d
  int v524; // r11d
  unsigned int v525; // r10d
  int v526; // r11d
  int v527; // r10d
  int v528; // r11d
  int v529; // r10d
  unsigned int v530; // r11d
  int v531; // r10d
  unsigned int v532; // r11d
  unsigned int v533; // r10d
  int v534; // r11d
  int v535; // r10d
  int v536; // r11d
  int v537; // r10d
  int v538; // r11d
  int v539; // r10d
  int v540; // r11d
  int v541; // r10d
  unsigned int v542; // r11d
  int v543; // r10d
  unsigned int v544; // r11d
  int v545; // r10d
  int v546; // r11d
  int v547; // r11d
  int v548; // r10d
  int v549; // r11d
  int v550; // r10d
  int v551; // r11d
  int v552; // r10d
  int v553; // r11d
  unsigned int v554; // esi
  HANDLE v555; // rax
  unsigned int *v556; // rax
  unsigned int *v557; // rbx
  int v558; // esi
  LPVOID *v559; // rbx
  HANDLE v560; // rax
  HANDLE v561; // rax
  HANDLE v562; // rax
  HANDLE v563; // rax
  HANDLE v564; // rax
  int v565; // edx
  int v566; // esi
  int v567; // r11d
  int v568; // r11d
  HANDLE v569; // rax
  void *v570; // rax
  HANDLE v571; // rax
  _OWORD *v572; // rax
  HANDLE v573; // rax
  _QWORD *v574; // rax
  HANDLE v575; // rax
  HANDLE v576; // rax
  HANDLE v577; // rax
  HANDLE v578; // rax
  unsigned int v579; // ebx
  HANDLE v580; // rax
  _DWORD *v581; // rax
  void *v582; // rbx
  unsigned __int64 v583; // rcx
  unsigned __int64 v584; // rcx
  unsigned int v585; // ebx
  HANDLE v586; // rax
  int v587; // eax
  int v588; // ecx
  void *v589; // r9
  int v590; // r11d
  unsigned int v591; // eax
  HANDLE v592; // rax
  void *v593; // rbx
  HANDLE v594; // rax
  void *v595; // rbx
  HANDLE v596; // rax
  void *v597; // rbx
  HANDLE v598; // rax
  HANDLE v599; // rax
  void *v600; // rbx
  HANDLE v601; // rax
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
  unsigned int v613; // r10d
  void *v614; // r9
  int *v615; // rcx
  unsigned int v616; // ebx
  int v617; // r10d
  int v618; // r11d
  unsigned int v619; // eax
  int v620; // r10d
  unsigned int v621; // ebx
  HANDLE v622; // rax
  int *v623; // rax
  void *v624; // rbx
  signed int v625; // eax
  unsigned int v626; // r9d
  FARPROC v627; // rax
  int v628; // eax
  unsigned __int8 *v629; // rdx
  unsigned int *v630; // r8
  SIZE_T v631; // rcx
  int *v632; // r10
  unsigned int *v633; // rsi
  SIZE_T v634; // r15
  unsigned int *v635; // r10
  unsigned int v636; // esi
  unsigned int v637; // r11d
  LPVOID v638; // rax
  SIZE_T v639; // r13
  unsigned int v640; // r10d
  HANDLE v641; // rax
  size_t v642; // rsi
  int *v643; // rax
  HANDLE v644; // rax
  void *v645; // rax
  HANDLE v646; // rax
  void *v647; // rax
  const void *v648; // r15
  HANDLE v649; // rax
  void *v650; // rax
  int v651; // esi
  size_t v652; // rax
  HANDLE v653; // rax
  HANDLE v654; // rax
  HANDLE v655; // rax
  HANDLE v656; // rax
  _QWORD *v657; // rax
  unsigned int *v658; // r9
  void *v659; // rsi
  _QWORD *v660; // rbx
  HANDLE v661; // rax
  void *v662; // rsi
  HANDLE v663; // rax
  void *v664; // rsi
  HANDLE v665; // rax
  HANDLE v666; // rax
  char v667; // si
  DirectUI *v668; // r9
  unsigned __int8 v669; // dl
  size_t v670; // rax
  char *v671; // r10
  int v672; // r8d
  unsigned int v673; // esi
  unsigned int v674; // r11d
  char v675; // r9
  unsigned __int8 *v676; // rdi
  int v677; // r10d
  int v678; // ecx
  unsigned int v679; // esi
  unsigned int v680; // r11d
  unsigned int v681; // edx
  unsigned int v682; // ecx
  unsigned int v683; // r10d
  _BYTE *v684; // rax
  char v685; // bl
  _BYTE *v686; // r13
  int v687; // r12d
  unsigned __int8 *v688; // r14
  unsigned int v689; // edx
  char *v690; // rbx
  unsigned int v691; // r15d
  unsigned int v692; // r8d
  int v693; // r10d
  int v694; // r9d
  int v695; // eax
  int v696; // r10d
  int v697; // r11d
  int v698; // r9d
  int v699; // esi
  int v700; // r11d
  unsigned int v701; // esi
  int v702; // r11d
  int v703; // esi
  unsigned int v704; // r11d
  int v705; // esi
  int v706; // r11d
  int v707; // esi
  unsigned int v708; // r11d
  int v709; // esi
  int v710; // r11d
  unsigned int v711; // esi
  int v712; // r11d
  int v713; // esi
  int v714; // r11d
  int v715; // esi
  unsigned int v716; // r8d
  int v717; // esi
  int v718; // r8d
  int v719; // esi
  unsigned int v720; // r8d
  int v721; // esi
  int v722; // r11d
  int v723; // eax
  int v724; // esi
  int v725; // r11d
  int v726; // r11d
  int v727; // r11d
  int v728; // esi
  int v729; // r11d
  int v730; // esi
  int v731; // r11d
  int v732; // esi
  SIZE_T j; // rax
  void *v734; // r10
  void *v735; // r11
  void *v736; // rbx
  int v737; // eax
  void *v738; // r9
  int v739; // esi
  void *v740; // r11
  void *v741; // r10
  int v742; // eax
  int v743; // eax
  void *v744; // r9
  void *v745; // r11
  void *v746; // r10
  int v747; // eax
  int v748; // eax
  void *v749; // r9
  void *v750; // r10
  void *v751; // r11
  LPVOID v752; // rdi
  void *v753; // rbx
  SIZE_T v754; // r11
  int *v755; // r11
  unsigned __int64 v756; // r11
  void *v757; // r9
  void *v758; // r10
  HANDLE v759; // rax
  size_t v760; // rbx
  void *v761; // rdi
  HANDLE v762; // rax
  int v763; // ebx
  unsigned int v765; // [rsp+38h] [rbp-D0h] BYREF
  int v766; // [rsp+40h] [rbp-C8h]
  int v767; // [rsp+48h] [rbp-C0h]
  unsigned int v768; // [rsp+4Ch] [rbp-BCh] BYREF
  LPVOID v769; // [rsp+50h] [rbp-B8h]
  _OWORD *v770; // [rsp+58h] [rbp-B0h]
  int *v771; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v772; // [rsp+68h] [rbp-A0h]
  SIZE_T dwBytes; // [rsp+70h] [rbp-98h] BYREF
  size_t v774; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v775; // [rsp+80h] [rbp-88h]
  LPVOID v776; // [rsp+88h] [rbp-80h]
  void *v777; // [rsp+90h] [rbp-78h] BYREF
  LPVOID v778; // [rsp+98h] [rbp-70h]
  void *lpMem; // [rsp+A0h] [rbp-68h] BYREF
  void *v780; // [rsp+A8h] [rbp-60h] BYREF
  void *Src[2]; // [rsp+B0h] [rbp-58h] BYREF
  unsigned int v782; // [rsp+C0h] [rbp-48h] BYREF
  SIZE_T Size; // [rsp+C8h] [rbp-40h]
  char *v784; // [rsp+D0h] [rbp-38h] BYREF
  size_t pcchLength; // [rsp+D8h] [rbp-30h] BYREF
  size_t v786; // [rsp+E0h] [rbp-28h] BYREF
  LPVOID v787; // [rsp+E8h] [rbp-20h]
  SIZE_T v788; // [rsp+F0h] [rbp-18h]
  LPVOID v789; // [rsp+F8h] [rbp-10h] BYREF
  unsigned int *v790; // [rsp+100h] [rbp-8h] BYREF
  SIZE_T v791; // [rsp+108h] [rbp+0h] BYREF
  int v792; // [rsp+110h] [rbp+8h]
  unsigned int v793; // [rsp+114h] [rbp+Ch] BYREF
  size_t v794; // [rsp+118h] [rbp+10h] BYREF
  void *v795; // [rsp+120h] [rbp+18h] BYREF
  unsigned int v796; // [rsp+128h] [rbp+20h] BYREF
  LPVOID v797[2]; // [rsp+130h] [rbp+28h]
  unsigned int v798; // [rsp+140h] [rbp+38h] BYREF
  unsigned int v799; // [rsp+144h] [rbp+3Ch] BYREF
  unsigned int v800; // [rsp+148h] [rbp+40h] BYREF
  unsigned int v801; // [rsp+14Ch] [rbp+44h] BYREF
  int v802; // [rsp+150h] [rbp+48h]
  int v803; // [rsp+154h] [rbp+4Ch]
  int v804; // [rsp+158h] [rbp+50h]
  LPVOID v805[2]; // [rsp+160h] [rbp+58h]
  unsigned int v806; // [rsp+170h] [rbp+68h]
  int *v807; // [rsp+178h] [rbp+70h] BYREF
  void *v808; // [rsp+180h] [rbp+78h]
  int *v809; // [rsp+188h] [rbp+80h]
  HMODULE phModule; // [rsp+1A8h] [rbp+A0h] BYREF
  HMODULE hModule; // [rsp+1B0h] [rbp+A8h] BYREF
  _QWORD v812[2]; // [rsp+1C8h] [rbp+C0h] BYREF
  unsigned int v813; // [rsp+1D8h] [rbp+D0h]
  unsigned int v814; // [rsp+1DCh] [rbp+D4h]
  int v815; // [rsp+1E0h] [rbp+D8h]
  _QWORD v816[2]; // [rsp+1E8h] [rbp+E0h] BYREF
  unsigned int v817; // [rsp+1F8h] [rbp+F0h]
  unsigned int v818; // [rsp+1FCh] [rbp+F4h]
  int v819; // [rsp+200h] [rbp+F8h]
  __int64 v820; // [rsp+218h] [rbp+110h]
  __int64 v821; // [rsp+230h] [rbp+128h]
  void *v822; // [rsp+248h] [rbp+140h] BYREF
  SIZE_T v823[2]; // [rsp+250h] [rbp+148h] BYREF

  v2 = a2;
  v809 = a2;
  v804 = IsLaptop();
  v3 = v804;
  v4 = 0;
  if ( !v804 )
    goto LABEL_825;
  v5 = 0;
  v803 = 0;
  v807 = 0LL;
  LODWORD(v6) = 0;
  v792 = 0;
  v802 = 0;
  v784 = 0LL;
  v767 = 0;
  v7 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach((void **)&v784, v7);
  v808 = v784;
  if ( v784 )
  {
    v791 = 0LL;
    v9 = 0LL;
    *(_OWORD *)Src = 0LL;
    *(_OWORD *)v797 = 0LL;
    ProcessHeap = GetProcessHeap();
    v11 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v782 = -1;
    v12 = v11;
    if ( !v11 )
    {
      v8 = -1073741801;
      v766 = -1073741801;
      goto LABEL_466;
    }
    v770 = v11;
    v9 = v11;
    *v11 = xmmword_180755AC0[0];
    v11[1] = xmmword_180755AC0[1];
    v11[2] = xmmword_180755AC0[2];
    v11[3] = xmmword_180755AC0[3];
    v11[4] = xmmword_180755AC0[4];
    v11[5] = xmmword_180755AC0[5];
    v11[6] = xmmword_180755AC0[6];
    v11[7] = xmmword_180755AC0[7];
    v11[8] = xmmword_180755AC0[8];
    v11[9] = xmmword_180755AC0[9];
    v13 = GetProcessHeap();
    v14 = HeapAlloc(v13, 8u, 8uLL);
    v15 = v14;
    if ( !v14 )
    {
      LODWORD(v6) = v767;
      v8 = -1073741801;
      v766 = -1073741801;
      goto LABEL_466;
    }
    *v14 = qword_180755A10;
    v791 = (SIZE_T)v14;
    v16 = (void *)__rdtsc();
    v789 = v16;
    LODWORD(dwBytes) = 0;
    v17 = RtlUIntAdd(4u, 4, (int *)&v765);
    v18 = 0;
    v766 = v17;
    v8 = v17;
    if ( v17 < 0 )
      goto LABEL_18;
    v19 = RtlUIntAdd(0, v765, (int *)&dwBytes);
    v8 = v19 | 0x10000000;
    v766 = v19 | 0x10000000;
    if ( v19 >= 0 )
    {
      v766 = RtlUIntAdd(v20, 160, (int *)&v765);
      v8 = v766;
      if ( v766 < 0 )
        goto LABEL_18;
      v21 = RtlUIntAdd(dwBytes, v765, (int *)&dwBytes);
      v8 = v23 | v21;
      v766 = v23 | v21;
      if ( (v23 | v21) < 0 )
        goto LABEL_58;
      v766 = RtlUIntAdd(v22, 8, (int *)&v765);
      v8 = v766;
      if ( v766 < 0 )
        goto LABEL_18;
      v24 = RtlUIntAdd(dwBytes, v765, (int *)&dwBytes);
      v8 = v26 | v24;
      v766 = v26 | v24;
      if ( (v26 | v24) < 0 )
        goto LABEL_58;
      v766 = RtlUIntAdd(v25, 8, (int *)&v765);
      v8 = v766;
      if ( v766 < 0 )
      {
LABEL_18:
        LODWORD(v6) = v18;
LABEL_19:
        v9 = v12;
        goto LABEL_466;
      }
      v27 = RtlUIntAdd(dwBytes, v765, (int *)&dwBytes);
      v8 = v29 | v27;
      v766 = v29 | v27;
      if ( (v29 | v27) >= 0 )
      {
        v30 = StringCchLengthW(L"MobilePCPresentationSettings-EnablePresentationSettings", v28, &pcchLength);
        v18 = 0;
        if ( v30 < 0 )
        {
          v8 = -1073741762;
          v766 = -1073741762;
          goto LABEL_18;
        }
        v766 = RtlUIntAdd(v31, 2 * ((int)pcchLength + 1), (int *)&v765);
        v8 = v766;
        if ( v766 < 0 )
          goto LABEL_18;
        v32 = RtlUIntAdd(dwBytes, v765, (int *)&dwBytes);
        v8 = v32 | 0x10000000;
        v766 = v32 | 0x10000000;
        if ( v32 >= 0 )
        {
          v766 = RtlUIntAdd(v33, v33, (int *)&v765);
          v8 = v766;
          if ( v766 < 0 )
            goto LABEL_18;
          v34 = RtlUIntAdd(dwBytes, v765, (int *)&dwBytes);
          v8 = v36 | v34;
          v766 = v36 | v34;
          if ( (v36 | v34) >= 0 )
          {
            v766 = RtlUIntAdd(v35, v35, (int *)&v765);
            v8 = v766;
            if ( v766 < 0 )
              goto LABEL_18;
            v37 = RtlUIntAdd(dwBytes, v765, (int *)&dwBytes);
            v8 = v38 | v37;
            v766 = v38 | v37;
            if ( (v38 | v37) >= 0 )
            {
              HIDWORD(Src[0]) = dwBytes;
              v39 = dwBytes;
              v40 = GetProcessHeap();
              v41 = HeapAlloc(v40, 8u, v39);
              LODWORD(v42) = 0;
              if ( !v41 )
              {
                v8 = -1073741801;
LABEL_28:
                v766 = v8;
LABEL_29:
                LODWORD(v6) = (_DWORD)v42;
                goto LABEL_19;
              }
              Src[1] = v41;
              LODWORD(Src[0]) = 0;
              v766 = RtlULongLongAdd((unsigned __int64)v41, 4LL, (__int64 *)&v795);
              v8 = v766;
              if ( v766 < 0 )
                goto LABEL_29;
              if ( v43 + 2 > (_DWORD *)((char *)v43 + HIDWORD(Src[0])) )
              {
LABEL_32:
                v8 = -1073741789;
                goto LABEL_28;
              }
              v45 = v795;
              *v43 = v44;
              *v45 = (_DWORD)v42;
              v46 = ++LODWORD(Src[0]);
              if ( Src[1] == v42 )
              {
                v47 = 4LL;
                v766 = RtlUIntAdd(4u, 160, (int *)&v765);
                v8 = v766;
                if ( v766 < 0 )
                  goto LABEL_29;
                v48 = RtlUIntAdd(HIDWORD(Src[0]), v765, (int *)Src + 1);
                v49 = (int)Src[0];
                v8 = v48;
                v766 = v48;
                if ( v48 >= 0 )
                {
LABEL_36:
                  LODWORD(Src[0]) = ++v49;
LABEL_45:
                  if ( Src[1] == v42 )
                  {
                    v6 = 0LL;
                    v766 = RtlUIntAdd(4u, 8, (int *)&v765);
                    v8 = v766;
                    if ( v766 < 0 )
                      goto LABEL_19;
                    v57 = RtlUIntAdd(HIDWORD(Src[0]), v765, (int *)Src + 1);
                    v58 = (int)Src[0];
                    v8 = v57;
                    v766 = v57;
                    if ( v57 >= 0 )
                    {
                      v58 = ++LODWORD(Src[0]);
                      goto LABEL_63;
                    }
                    goto LABEL_62;
                  }
                  v59 = (int *)Src[1];
                  v774 = (size_t)Src[1];
                  if ( !v49 )
                  {
LABEL_54:
                    v766 = RtlULongLongAdd((unsigned __int64)v59, 4LL, (__int64 *)&v795);
                    v8 = v766;
                    if ( v766 >= 0 )
                    {
                      if ( v63 + 3 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
                        goto LABEL_56;
                      v64 = v795;
                      *v63 = 8;
                      *v64 = *v15;
                      v58 = ++LODWORD(Src[0]);
                      v6 = 0LL;
LABEL_63:
                      if ( !Src[1] )
                      {
                        v766 = RtlUIntAdd(4u, 8, (int *)&v765);
                        v8 = v766;
                        if ( v766 < 0 )
                          goto LABEL_58;
                        v65 = RtlUIntAdd(HIDWORD(Src[0]), v765, (int *)Src + 1);
                        v67 = (int)Src[0];
                        v8 = v65;
                        v766 = v65;
                        if ( v65 >= 0 )
                          goto LABEL_66;
LABEL_74:
                        if ( v8 < 0 )
                          goto LABEL_106;
LABEL_75:
                        if ( StringCchLengthW(L"MobilePCPresentationSettings-EnablePresentationSettings", v66, &v774) < 0 )
                        {
                          v8 = -1073741762;
                          goto LABEL_57;
                        }
                        v766 = RtlULongLongAdd(v774, 1LL, (__int64 *)&v774);
                        v8 = v766;
                        if ( v766 >= 0 )
                        {
                          if ( 2 * (_DWORD)v774 )
                          {
                            if ( Src[1] )
                            {
                              v76 = (int *)Src[1];
                              v77 = 0;
                              v774 = (size_t)Src[1];
                              if ( v74 )
                              {
                                while ( 1 )
                                {
                                  v766 = RtlUIntAdd(4u, *v76, (int *)&v765);
                                  v8 = v766;
                                  if ( v766 < 0 )
                                  {
                                    v47 = v78;
                                    goto LABEL_94;
                                  }
                                  v766 = RtlULongLongAdd(v79, v765, (__int64 *)&v774);
                                  v8 = v766;
                                  if ( v766 < 0 )
                                    break;
                                  v76 = (int *)v774;
                                  if ( ++v77 >= v74 )
                                    goto LABEL_87;
                                }
                                v47 = 4LL;
                              }
                              else
                              {
LABEL_87:
                                v47 = 4LL;
                                v766 = RtlULongLongAdd((unsigned __int64)v76, 4LL, (__int64 *)&v795);
                                v8 = v766;
                                if ( v766 >= 0 )
                                {
                                  if ( (char *)v80 + v81 + 4 <= (char *)Src[1] + HIDWORD(Src[0]) )
                                  {
                                    v82 = v795;
                                    *v80 = v81;
                                    memcpy_0(
                                      v82,
                                      L"MobilePCPresentationSettings-EnablePresentationSettings",
                                      (unsigned int)v81);
                                    v74 = ++LODWORD(Src[0]);
                                  }
                                  else
                                  {
                                    v8 = -1073741789;
                                    v766 = -1073741789;
                                  }
                                }
                              }
                            }
                            else
                            {
                              v766 = RtlUIntAdd(4u, 2 * (int)v774, (int *)&v765);
                              v8 = v766;
                              if ( v766 >= 0 )
                              {
                                v75 = RtlUIntAdd(HIDWORD(Src[0]), v765, (int *)Src + 1);
                                v74 = (unsigned int)Src[0];
                                v8 = v75;
                                v766 = v75;
                                if ( v75 >= 0 )
                                {
                                  v74 = LODWORD(Src[0]) + 1;
                                  v766 = 0;
                                  ++LODWORD(Src[0]);
                                  v8 = 0;
                                }
                              }
                            }
                          }
                          else
                          {
                            v8 = -1073741811;
                            v766 = -1073741811;
                          }
                        }
LABEL_94:
                        if ( v8 < 0 )
                          goto LABEL_106;
                        if ( Src[1] )
                        {
                          v85 = (int *)Src[1];
                          v774 = (size_t)Src[1];
                          if ( v74 )
                          {
                            do
                            {
                              v766 = RtlUIntAdd(v47, *v85, (int *)&v765);
                              v8 = v766;
                              if ( v766 < 0 )
                                goto LABEL_106;
                              v766 = RtlULongLongAdd(v86, v765, (__int64 *)&v774);
                              v8 = v766;
                              if ( v766 < 0 )
                                goto LABEL_106;
                              v85 = (int *)v774;
                            }
                            while ( v87 + 1 < v88 );
                          }
                          v766 = RtlULongLongAdd((unsigned __int64)v85, v47, (__int64 *)&v795);
                          v8 = v766;
                          if ( v766 >= 0 )
                          {
                            if ( v89 + 2 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
                              goto LABEL_105;
                            v90 = v795;
                            *v89 = v47;
                            *v90 = 0;
                            v84 = (int)Src[0];
                            goto LABEL_98;
                          }
                        }
                        else
                        {
                          v766 = RtlUIntAdd(v47, v47, (int *)&v765);
                          v8 = v766;
                          if ( v766 < 0 )
                            goto LABEL_106;
                          v83 = RtlUIntAdd(HIDWORD(Src[0]), v765, (int *)Src + 1);
                          v84 = (int)Src[0];
                          v8 = v83;
                          v766 = v83;
                          if ( v83 >= 0 )
                          {
LABEL_98:
                            LODWORD(Src[0]) = ++v84;
LABEL_109:
                            if ( !Src[1] )
                            {
                              v766 = RtlUIntAdd(4u, 4, (int *)&v765);
                              v8 = v766;
                              if ( v766 < 0 )
                                goto LABEL_106;
                              v766 = RtlUIntAdd(HIDWORD(Src[0]), v765, (int *)Src + 1);
                              v8 = v766;
                              if ( v766 >= 0 )
                                goto LABEL_112;
LABEL_120:
                              if ( v8 < 0 )
                                goto LABEL_106;
                              goto LABEL_121;
                            }
                            v92 = (int *)Src[1];
                            v774 = (size_t)Src[1];
                            if ( v84 )
                            {
                              do
                              {
                                v766 = RtlUIntAdd(v47, *v92, (int *)&v765);
                                v8 = v766;
                                if ( v766 < 0 )
                                  goto LABEL_106;
                                v766 = RtlULongLongAdd(v93, v765, (__int64 *)&v774);
                                v8 = v766;
                                if ( v766 < 0 )
                                  goto LABEL_106;
                                v92 = (int *)v774;
                              }
                              while ( v94 + 1 < v95 );
                            }
                            v766 = RtlULongLongAdd((unsigned __int64)v92, 4LL, (__int64 *)&v795);
                            v8 = v766;
                            if ( v766 < 0 )
                              goto LABEL_120;
                            if ( v96 + 2 <= (unsigned int *)((char *)Src[1] + HIDWORD(Src[0])) )
                            {
                              v97 = v795;
                              *v96 = v91;
                              *v97 = v91;
LABEL_112:
                              ++LODWORD(Src[0]);
LABEL_121:
                              v766 = RtlUIntAdd(v91, v91, (int *)&v765);
                              v8 = v766;
                              if ( v766 < 0 )
                                goto LABEL_106;
                              LODWORD(dwBytes) = v765;
                              v766 = RtlUIntAdd(v98, 8, (int *)&v765);
                              v8 = v766;
                              if ( v766 < 0 )
                                goto LABEL_106;
                              v766 = RtlUIntAdd(v99, v765, (int *)&dwBytes);
                              v8 = v766;
                              if ( v766 >= 0 )
                              {
                                v766 = RtlUIntAdd(v100, v100, (int *)&v765);
                                v8 = v766;
                                if ( v766 < 0 )
                                  goto LABEL_106;
                                v766 = RtlUIntAdd(dwBytes, v765, (int *)&dwBytes);
                                v8 = v766;
                                if ( v766 >= 0 )
                                {
                                  v766 = RtlUIntAdd(v101, v101, (int *)&v765);
                                  v8 = v766;
                                  if ( v766 < 0 )
                                    goto LABEL_106;
                                  v766 = RtlUIntAdd(dwBytes, v765, (int *)&dwBytes);
                                  v8 = v766;
                                  if ( v766 >= 0 )
                                  {
                                    v766 = RtlUIntAdd(v102, v102, (int *)&v765);
                                    v8 = v766;
                                    if ( v766 < 0 )
                                      goto LABEL_106;
                                    v766 = RtlUIntAdd(dwBytes, v765, (int *)&dwBytes);
                                    v8 = v766;
                                    if ( v766 >= 0 )
                                    {
                                      v766 = RtlUIntAdd(v103, v103, (int *)&v765);
                                      v8 = v766;
                                      if ( v766 < 0 )
                                        goto LABEL_106;
                                      v766 = RtlUIntAdd(dwBytes, v765, (int *)&dwBytes);
                                      v8 = v766;
                                      if ( v766 >= 0 )
                                      {
                                        v768 = dwBytes;
LABEL_135:
                                        v777 = 0LL;
                                        v776 = 0LL;
                                        v104 = 0LL;
                                        v778 = 0LL;
                                        v105 = 0LL;
                                        v771 = 0LL;
                                        v769 = 0LL;
                                        v775 = 0;
                                        pcchLength = __rdtsc();
                                        v793 = 8;
                                        v107 = RtlUIntAdd(8u, SHIDWORD(Src[0]), (int *)&v793);
                                        if ( v107 >= 0 )
                                        {
                                          v108 = (v793 + 7) & 0xFFFFFFF8;
                                          if ( v108 < v793 )
                                          {
                                            v8 = -805306219;
LABEL_138:
                                            v766 = v8;
                                            goto LABEL_106;
                                          }
                                          v793 = (v793 + 7) & 0xFFFFFFF8;
                                          v109 = v108;
                                          v110 = GetProcessHeap();
                                          v111 = HeapAlloc(v110, 8u, v109);
                                          if ( !v111 )
                                          {
                                            v8 = -805306345;
                                            goto LABEL_138;
                                          }
                                          v774 = (size_t)v111;
                                          *v111 = Src[0];
                                          v107 = RtlULongLongAdd((unsigned __int64)v111, 4LL, (__int64 *)&v774);
                                          if ( v107 < 0
                                            || (v113 = v774,
                                                *(_DWORD *)v774 = HIDWORD(Src[0]),
                                                v107 = RtlULongLongAdd(v113, v112, (__int64 *)&v774),
                                                v107 < 0) )
                                          {
                                            v114 = GetProcessHeap();
                                            HeapFree(v114, 0, v111);
                                            v106 = 0;
                                          }
                                          else
                                          {
                                            *(_QWORD *)((char *)v111 + v793 - 8) = pcchLength;
                                            memcpy_0((void *)v774, Src[1], HIDWORD(Src[0]));
                                            v106 = v793;
                                            v104 = (unsigned __int8 *)v111;
                                            v777 = v111;
                                          }
                                        }
                                        v8 = v107 | 0x10000000;
                                        v766 = v8;
                                        if ( v8 < 0 )
                                          goto LABEL_215;
                                        if ( !v104 )
                                        {
                                          v8 = -805306355;
                                          goto LABEL_138;
                                        }
                                        v115 = v106;
                                        v788 = v106;
                                        if ( !v106
                                          || (Size = v106 + 8LL, (lpMem = DirectUI::HAlloc((DirectUI *)Size)) == 0LL) )
                                        {
                                          v8 = -805306367;
                                          v766 = -805306367;
LABEL_216:
                                          v211 = GetProcessHeap();
                                          HeapFree(v211, 0, v104);
LABEL_217:
                                          if ( v105 )
                                          {
                                            v212 = (void *)*((_QWORD *)v105 + 1);
                                            if ( v212 )
                                            {
                                              v213 = GetProcessHeap();
                                              HeapFree(v213, 0, v212);
                                              *((_QWORD *)v105 + 1) = 0LL;
                                            }
                                            v214 = (void *)*((_QWORD *)v105 + 3);
                                            if ( v214 )
                                            {
                                              v215 = GetProcessHeap();
                                              HeapFree(v215, 0, v214);
                                              *((_QWORD *)v105 + 3) = 0LL;
                                            }
                                            v216 = (void *)*((_QWORD *)v105 + 5);
                                            if ( v216 )
                                            {
                                              v217 = GetProcessHeap();
                                              HeapFree(v217, 0, v216);
                                              *((_QWORD *)v105 + 5) = 0LL;
                                            }
                                            v218 = GetProcessHeap();
                                            HeapFree(v218, 0, v105);
                                          }
                                          v219 = v769;
                                          if ( v769 )
                                          {
                                            v220 = GetProcessHeap();
                                            HeapFree(v220, 0, v219);
                                          }
                                          if ( v6 )
                                          {
                                            v221 = GetProcessHeap();
                                            HeapFree(v221, 0, v6);
                                          }
                                          v222 = v776;
                                          LODWORD(v6) = 0;
                                          if ( v776 )
                                          {
                                            v223 = (void *)*((_QWORD *)v776 + 1);
                                            if ( v223 )
                                            {
                                              v224 = GetProcessHeap();
                                              HeapFree(v224, 0, v223);
                                              v222[1] = 0LL;
                                            }
                                            v225 = (void *)v222[3];
                                            if ( v225 )
                                            {
                                              v226 = GetProcessHeap();
                                              HeapFree(v226, 0, v225);
                                              v222[3] = 0LL;
                                            }
                                            v227 = (void *)v222[5];
                                            if ( v227 )
                                            {
                                              v228 = GetProcessHeap();
                                              HeapFree(v228, 0, v227);
                                              v222[5] = 0LL;
                                            }
                                            v229 = GetProcessHeap();
                                            HeapFree(v229, 0, v222);
                                          }
                                          v230 = v778;
                                          if ( v778 )
                                          {
                                            v231 = GetProcessHeap();
                                            HeapFree(v231, 0, v230);
                                          }
                                          if ( v8 < 0 )
                                            goto LABEL_465;
                                          if ( !LODWORD(v797[0]) )
                                          {
LABEL_241:
                                            v8 = -1073425151;
LABEL_242:
                                            v766 = v8;
                                            goto LABEL_465;
                                          }
                                          if ( !v797[1] )
                                          {
LABEL_404:
                                            v8 = -1073741811;
                                            goto LABEL_242;
                                          }
                                          v377 = v797[1];
                                          pcchLength = (size_t)v797[1];
                                          v766 = RtlULongLongAdd((unsigned __int64)v797[1], 4LL, (__int64 *)&pcchLength);
                                          v8 = v766;
                                          if ( v766 < 0 )
                                            goto LABEL_465;
                                          v379 = (int *)pcchLength;
                                          if ( !*v377 )
                                            v379 = 0LL;
                                          if ( *v377 == (_DWORD)v378 )
                                          {
                                            v8 = *v379;
                                            v766 = v8;
                                            if ( v8 == -805306333 )
                                            {
                                              v380 = -2147024774;
                                            }
                                            else
                                            {
                                              v380 = v8;
                                              if ( v8 != -2147024774 && v8 < 0 )
                                                goto LABEL_465;
                                            }
                                            if ( LODWORD(v797[0]) != 6 )
                                              goto LABEL_241;
                                            if ( !v797[1] )
                                              goto LABEL_404;
                                            v771 = (int *)v797[1];
                                            v766 = RtlULongLongAdd((unsigned __int64)v797[1], v378, (__int64 *)&v771);
                                            v8 = v766;
                                            if ( v766 < 0 )
                                              goto LABEL_465;
                                            v766 = RtlULongLongAdd((unsigned __int64)v771, v381, (__int64 *)&v771);
                                            v8 = v766;
                                            if ( v766 < 0 )
                                              goto LABEL_465;
                                            v766 = RtlULongLongAdd((unsigned __int64)v771, v382, (__int64 *)&v771);
                                            v8 = v766;
                                            if ( v766 < 0 )
                                              goto LABEL_465;
                                            v385 = (size_t *)v771;
                                            if ( !v383 )
                                              v385 = 0LL;
                                            if ( v383 == 8 )
                                            {
                                              v794 = *v385;
                                              if ( v797[1] )
                                              {
                                                v386 = (int *)v797[1];
                                                v771 = (int *)v797[1];
                                                while ( 1 )
                                                {
                                                  v766 = RtlULongLongAdd((unsigned __int64)v386, v384, (__int64 *)&v771);
                                                  v8 = v766;
                                                  if ( v766 < 0 )
                                                    goto LABEL_465;
                                                  v766 = RtlULongLongAdd((unsigned __int64)v771, v387, (__int64 *)&v771);
                                                  v8 = v766;
                                                  if ( v766 < 0 )
                                                    goto LABEL_465;
                                                  v386 = v771;
                                                  if ( (unsigned int)(v388 + 1) >= 2 )
                                                  {
                                                    v766 = RtlULongLongAdd(
                                                             (unsigned __int64)v771,
                                                             v384,
                                                             (__int64 *)&v771);
                                                    v8 = v766;
                                                    if ( v766 < 0 )
                                                      goto LABEL_465;
                                                    v391 = v771;
                                                    if ( !v389 )
                                                      v391 = 0LL;
                                                    if ( v389 != (_DWORD)v390 )
                                                      goto LABEL_409;
                                                    v392 = *v391;
                                                    if ( !v797[1] )
                                                      goto LABEL_404;
                                                    v393 = (int *)v797[1];
                                                    v771 = (int *)v797[1];
                                                    while ( 1 )
                                                    {
                                                      v766 = RtlULongLongAdd(
                                                               (unsigned __int64)v393,
                                                               v390,
                                                               (__int64 *)&v771);
                                                      v8 = v766;
                                                      if ( v766 < 0 )
                                                        goto LABEL_465;
                                                      v766 = RtlULongLongAdd(
                                                               (unsigned __int64)v771,
                                                               v394,
                                                               (__int64 *)&v771);
                                                      v8 = v766;
                                                      if ( v766 < 0 )
                                                        goto LABEL_465;
                                                      v393 = v771;
                                                      if ( (unsigned int)(v395 + 1) >= 3 )
                                                      {
                                                        v766 = RtlULongLongAdd(
                                                                 (unsigned __int64)v771,
                                                                 v390,
                                                                 (__int64 *)&v771);
                                                        v8 = v766;
                                                        if ( v766 >= 0 )
                                                        {
                                                          v396 = (int *)v797[1];
                                                          v771 = (int *)v797[1];
                                                          while ( 1 )
                                                          {
                                                            v397 = *v396;
                                                            v766 = RtlULongLongAdd(
                                                                     (unsigned __int64)v396,
                                                                     4LL,
                                                                     (__int64 *)&v771);
                                                            v8 = v766;
                                                            if ( v766 < 0 )
                                                              break;
                                                            v766 = RtlULongLongAdd(
                                                                     (unsigned __int64)v771,
                                                                     v397,
                                                                     (__int64 *)&v771);
                                                            v8 = v766;
                                                            if ( v766 < 0 )
                                                              break;
                                                            v396 = v771;
                                                            if ( (unsigned int)(v398 + 1) >= 4 )
                                                            {
                                                              v766 = RtlULongLongAdd(
                                                                       (unsigned __int64)v771,
                                                                       4LL,
                                                                       (__int64 *)&v771);
                                                              v8 = v766;
                                                              if ( v766 < 0 )
                                                                goto LABEL_465;
                                                              v400 = v771;
                                                              if ( !v399 )
                                                                v400 = 0LL;
                                                              if ( v399 == 4 )
                                                              {
                                                                v401 = (int *)v797[1];
                                                                v402 = *v400;
                                                                v771 = (int *)v797[1];
                                                                do
                                                                {
                                                                  v403 = *v401;
                                                                  v8 = RtlULongLongAdd(
                                                                         (unsigned __int64)v401,
                                                                         4LL,
                                                                         (__int64 *)&v771);
                                                                  v766 = v8;
                                                                  if ( v8 < 0 )
                                                                  {
                                                                    LODWORD(v6) = 0;
                                                                    goto LABEL_465;
                                                                  }
                                                                  v766 = RtlULongLongAdd(
                                                                           (unsigned __int64)v771,
                                                                           v403,
                                                                           (__int64 *)&v771);
                                                                  v8 = v766;
                                                                  if ( v766 < 0 )
                                                                    goto LABEL_455;
                                                                  v401 = v771;
                                                                }
                                                                while ( (unsigned int)(v404 + 1) < 5 );
                                                                v405 = RtlULongLongAdd(
                                                                         (unsigned __int64)v771,
                                                                         4LL,
                                                                         (__int64 *)&v771);
                                                                v766 = v405;
                                                                v8 = v405;
                                                                if ( v405 < 0 )
                                                                {
                                                                  v766 = v405;
                                                                  goto LABEL_455;
                                                                }
                                                                v409 = v771;
                                                                if ( !v406 )
                                                                  v409 = 0LL;
                                                                if ( v406 != 4 )
                                                                {
                                                                  v8 = -1073741789;
                                                                  goto LABEL_454;
                                                                }
                                                                if ( v789 != (LPVOID)v794 )
                                                                {
                                                                  v8 = -1073425151;
LABEL_454:
                                                                  v766 = v8;
LABEL_455:
                                                                  LODWORD(v6) = 0;
                                                                  goto LABEL_465;
                                                                }
                                                                v410 = *v409;
                                                                v767 = *v409;
                                                                v802 = v392;
                                                                if ( v402 > 4 || (unsigned int)v407 > 4 )
                                                                {
                                                                  v8 = -2147024774;
                                                                  LODWORD(v6) = v410;
                                                                  v766 = -2147024774;
                                                                  goto LABEL_465;
                                                                }
                                                                memcpy_0(v808, v408, v407);
                                                                LODWORD(v6) = v767;
                                                                v9 = v770;
                                                                if ( v380 )
                                                                {
                                                                  v8 = v380;
                                                                  v766 = v380;
                                                                }
                                                                goto LABEL_466;
                                                              }
                                                              goto LABEL_409;
                                                            }
                                                          }
                                                        }
                                                        goto LABEL_465;
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                              goto LABEL_404;
                                            }
                                          }
LABEL_409:
                                          v8 = -1073741789;
                                          goto LABEL_242;
                                        }
                                        v116 = 0;
                                        v117 = 0LL;
                                        LOBYTE(v772) = 0;
                                        if ( v115 )
                                        {
                                          do
                                            v116 ^= v104[v117++];
                                          while ( v117 < v115 );
                                          LOBYTE(v772) = v116;
                                        }
                                        v118 = (size_t)lpMem;
                                        v774 = (size_t)lpMem;
                                        v823[0] = 0xC81ECB17B1B54A58uLL;
                                        v119 = -1;
                                        LODWORD(dwBytes) = 0;
                                        v766 = 0;
                                        v120 = v104;
                                        v121 = 0;
                                        v122 = v115 & 7;
                                        if ( (v115 & 7) != 0 )
                                        {
                                          v123 = 0;
                                          v124 = 0;
                                          v765 = 0;
                                          v125 = 56;
                                          do
                                          {
                                            v126 = *v120++;
                                            if ( v123 >= 4 )
                                              v124 |= v126 << v125;
                                            else
                                              v121 |= v126 << (v125 - 32);
                                            v125 -= 8;
                                            v123 = v765 + 1;
                                            LODWORD(dwBytes) = v124;
                                            v766 = v121;
                                            v765 = v123;
                                          }
                                          while ( (int)v123 < (int)v122 );
                                          v121 ^= 0xB17A307A;
                                          v127 = (_BYTE *)v774;
                                          v128 = v124 ^ 0x42F6B18D;
                                          v777 = v104;
                                          v765 = 0;
                                          v129 = v128;
                                          v130 = 0;
                                          v131 = v121;
                                          do
                                          {
                                            pcchLength = (size_t)(v127 + 1);
                                            if ( v130 >= 4 )
                                            {
                                              v129 = __ROL4__(v129, 8);
                                              v132 = v129;
                                            }
                                            else
                                            {
                                              v131 = __ROL4__(v131, 8);
                                              v132 = v131;
                                            }
                                            *v127 = v132;
                                            ++v130;
                                            v127 = (_BYTE *)pcchLength;
                                          }
                                          while ( (int)v130 < (int)v122 );
                                          v118 = pcchLength;
                                          v774 = pcchLength;
                                          v6 = 0LL;
                                          if ( v122 <= 4 )
                                          {
                                            v119 = 0;
                                            if ( v122 < 4 )
                                            {
                                              v121 = v121 >> (8 * (4 - v122)) << (8 * (4 - v122));
                                              v118 = v774;
                                            }
                                          }
                                          else
                                          {
                                            v119 = v128 >> (8 * (8 - v122)) << (8 * (8 - v122));
                                            v118 = pcchLength;
                                          }
                                        }
                                        v133 = v115 >> 3;
                                        if ( v115 >> 3 )
                                        {
                                          v134 = (_BYTE *)(v118 + 7);
                                          v135 = WORD2(v823[0]);
                                          v136 = dwBytes;
                                          v137 = v766;
                                          v765 = WORD1(v823[0]);
                                          v138 = v120 + 2;
                                          do
                                          {
                                            v139 = *(v138 - 1) | (*(v138 - 2) << 8);
                                            v140 = v138[2] << 8;
                                            v141 = *v138;
                                            v138 += 8;
                                            v142 = *(v138 - 7) | ((v141 | (v139 << 8)) << 8);
                                            v143 = *(v138 - 3) | ((*(v138 - 4) | ((*(v138 - 5) | v140) << 8)) << 8);
                                            v144 = v143 ^ v119;
                                            v145 = v121 ^ v142 ^ (v144 - 19032);
                                            v146 = __ROR4__(v145, 15);
                                            v147 = HIDWORD(v823[0]) ^ v145;
                                            v148 = (__ROR4__(v147, 7) + WORD1(v823[0]) * v146) ^ v144;
                                            v149 = (v135 * __ROR4__(v148 - 1313519016, 9) - __ROR4__(v148, 10)) ^ v147;
                                            v150 = (__ROL4__(v149, 5) + HIWORD(v823[0]) * __ROL4__(v149 ^ v135, 4)) ^ v148;
                                            v151 = (HIDWORD(v823[0]) - (v150 ^ 0xB1B54A58)) ^ v149;
                                            v152 = (WORD1(v823[0]) * (v151 - 19032) - (v151 >> 6)) ^ v150;
                                            v153 = (19032 * (v135 ^ __ROR4__(v152, 15))) ^ v151;
                                            v154 = (v135 * (HIWORD(v823[0]) + __ROR4__(~v153, 3))) ^ v152;
                                            v155 = (v154 - 19032 - HIDWORD(v823[0])) ^ v153;
                                            v156 = (v765 * (v155 ^ HIWORD(v823[0]))) ^ __ROR4__(v155, 10) ^ v154;
                                            v157 = __ROR4__(v156, 3) ^ (v135 * __ROL4__(v156 ^ 0x4A58, 6)) ^ v155;
                                            v158 = (19032 * (__ROR4__(v157, 15) - HIWORD(v823[0]))) ^ v156;
                                            v159 = (v158 >> 15) ^ (19032 * __ROL4__(v158 - v135, 3)) ^ (v158 >> 1) ^ (19032 * (v158 ^ HIWORD(v823[0]))) ^ v157;
                                            v160 = (WORD1(v823[0]) * (v159 - v135) - (v159 >> 13)) ^ v158;
                                            v161 = __ROR4__(v160, 11) ^ (v135 * __ROR4__(-1313519016 - v160, 9)) ^ v159;
                                            v162 = (v161 - HIWORD(v823[0]) + 1313519016) ^ v160;
                                            v163 = (19032 * (v162 ^ WORD1(v823[0])) - __ROR4__(v162, 7)) ^ v161;
                                            v164 = (WORD1(v823[0]) * __ROL4__(v163 ^ HIWORD(v823[0]), 4)
                                                  - __ROR4__(v163, 16)) ^ v162;
                                            v165 = (__ROR4__(v164, 4) + v135 * __ROR4__(-1313519016 - v164, 10)) ^ v163;
                                            v166 = __ROR4__(v165, 9) ^ (HIWORD(v823[0]) * __ROR4__(v165 + 1313519016, 4)) ^ v164;
                                            v167 = (19032 * __ROL4__(HIDWORD(v823[0]) ^ v166, 8) - __ROL4__(v166, 2)) ^ v165;
                                            v168 = (WORD1(v823[0]) * __ROR4__(HIDWORD(v823[0]) - v167, 11)
                                                  - __ROR4__(v167, 12)) ^ v166;
                                            v169 = (v168 >> 8) ^ (v135 * (v168 ^ WORD1(v823[0]))) ^ v167;
                                            *(v134 - 4) = v137 ^ v169;
                                            v170 = __ROR4__(v137 ^ v169, 8);
                                            v137 = v142;
                                            v171 = v136 ^ HIDWORD(v823[0]) ^ v169 ^ 0xB1B54A58 ^ v168;
                                            v136 = v143;
                                            *v134 = v171;
                                            *(v134 - 5) = v170;
                                            v134 += 8;
                                            v172 = __ROR4__(v171, 8);
                                            *(v134 - 9) = v172;
                                            v173 = __ROR4__(v170, 8);
                                            *(v134 - 14) = v173;
                                            v174 = __ROR4__(v172, 8);
                                            *(v134 - 10) = v174;
                                            v175 = __ROR4__(v173, 8);
                                            v176 = __ROR4__(v174, 8);
                                            *(v134 - 15) = v175;
                                            *(v134 - 11) = v176;
                                            v119 = __ROR4__(v176, 8);
                                            v121 = __ROR4__(v175, 8);
                                            --v133;
                                          }
                                          while ( v133 );
                                          v105 = v771;
                                          v116 = v772;
                                          v6 = (unsigned int *)v771;
                                          v104 = (unsigned __int8 *)v777;
                                          v115 = v788;
                                        }
                                        *(_QWORD *)((char *)lpMem + v115) = v116;
                                        v177 = Size;
                                        v820 = 160LL;
                                        v178 = GetProcessHeap();
                                        v179 = HeapAlloc(v178, 8u, 0x30uLL);
                                        if ( v179 )
                                        {
                                          *(_DWORD *)v179 = v177;
                                          v181 = GetProcessHeap();
                                          v182 = HeapAlloc(v181, 8u, v177);
                                          if ( !v182 )
                                            goto LABEL_177;
                                          v179[1] = v182;
                                          memcpy_0(v182, lpMem, v177);
                                          *((_DWORD *)v179 + 4) = 160;
                                          v183 = GetProcessHeap();
                                          v184 = HeapAlloc(v183, 8u, 0xA0uLL);
                                          v180 = 0;
                                          if ( !v184 )
                                            goto LABEL_177;
                                          v179[3] = v184;
                                          *v184 = xmmword_180755A20[0];
                                          v184[1] = xmmword_180755A20[1];
                                          v184[2] = xmmword_180755A20[2];
                                          v184[3] = xmmword_180755A20[3];
                                          v184[4] = xmmword_180755A20[4];
                                          v184[5] = xmmword_180755A20[5];
                                          v184[6] = xmmword_180755A20[6];
                                          v184[7] = xmmword_180755A20[7];
                                          v184[8] = xmmword_180755A20[8];
                                          v184[9] = xmmword_180755A20[9];
                                          *((_DWORD *)v179 + 8) = 8;
                                          v185 = GetProcessHeap();
                                          v186 = HeapAlloc(v185, 8u, 8uLL);
                                          if ( v186 )
                                          {
                                            v179[5] = v186;
                                            *v186 = qword_180755A18;
                                            v105 = (int *)v179;
                                          }
                                          else
                                          {
LABEL_177:
                                            v180 = -1073741801;
                                            Size = v179[1];
                                            if ( Size )
                                            {
                                              v187 = GetProcessHeap();
                                              HeapFree(v187, 0, (LPVOID)Size);
                                              v179[1] = 0LL;
                                            }
                                            Size = v179[3];
                                            if ( Size )
                                            {
                                              v188 = GetProcessHeap();
                                              HeapFree(v188, 0, (LPVOID)Size);
                                              v179[3] = 0LL;
                                            }
                                            Size = v179[5];
                                            if ( Size )
                                            {
                                              v189 = GetProcessHeap();
                                              HeapFree(v189, 0, (LPVOID)Size);
                                              v179[5] = 0LL;
                                            }
                                            v190 = GetProcessHeap();
                                            HeapFree(v190, 0, v179);
                                          }
                                        }
                                        else
                                        {
                                          v180 = -1073741801;
                                        }
                                        v191 = GetProcessHeap();
                                        HeapFree(v191, 0, lpMem);
                                        v8 = v180 | 0x10000000;
                                        v766 = v8;
                                        if ( v8 < 0 )
                                          goto LABEL_215;
                                        v192 = *v105;
                                        LODWORD(dwBytes) = 4;
                                        v194 = RtlUIntAdd(4u, v192, (int *)&dwBytes);
                                        if ( v194 >= 0 )
                                        {
                                          v194 = RtlUIntAdd(dwBytes, v193, (int *)&dwBytes);
                                          if ( v194 >= 0 )
                                          {
                                            v194 = RtlUIntAdd(dwBytes, v105[4], (int *)&dwBytes);
                                            if ( v194 >= 0 )
                                            {
                                              v194 = RtlUIntAdd(dwBytes, v195, (int *)&dwBytes);
                                              if ( v194 >= 0 )
                                              {
                                                v194 = RtlUIntAdd(dwBytes, v105[8], (int *)&dwBytes);
                                                if ( v194 >= 0 )
                                                {
                                                  v765 = dwBytes;
                                                  v196 = dwBytes;
                                                  v197 = GetProcessHeap();
                                                  v198 = HeapAlloc(v197, 8u, v196);
                                                  v199 = v198;
                                                  if ( !v198 )
                                                    goto LABEL_259;
                                                  v822 = v198;
                                                  *v198 = *v105;
                                                  v194 = RtlULongLongAdd((unsigned __int64)v198, 4LL, (__int64 *)&v822);
                                                  if ( v194 >= 0 )
                                                  {
                                                    memcpy_0(v822, *((const void **)v105 + 1), (unsigned int)*v105);
                                                    v194 = RtlULongLongAdd(
                                                             (unsigned __int64)v822,
                                                             (unsigned int)*v105,
                                                             (__int64 *)&v822);
                                                    if ( v194 >= 0 )
                                                    {
                                                      v200 = v822;
                                                      *(_DWORD *)v822 = v105[4];
                                                      v194 = RtlULongLongAdd(
                                                               (unsigned __int64)v200,
                                                               4LL,
                                                               (__int64 *)&v822);
                                                      if ( v194 >= 0 )
                                                      {
                                                        memcpy_0(
                                                          v822,
                                                          *((const void **)v105 + 3),
                                                          (unsigned int)v105[4]);
                                                        v194 = RtlULongLongAdd(
                                                                 (unsigned __int64)v822,
                                                                 (unsigned int)v105[4],
                                                                 (__int64 *)&v822);
                                                        if ( v194 >= 0 )
                                                        {
                                                          v201 = v822;
                                                          *(_DWORD *)v822 = v105[8];
                                                          v194 = RtlULongLongAdd(
                                                                   (unsigned __int64)v201,
                                                                   4LL,
                                                                   (__int64 *)&v822);
                                                          if ( v194 >= 0 )
                                                          {
                                                            memcpy_0(
                                                              v822,
                                                              *((const void **)v105 + 5),
                                                              (unsigned int)v105[8]);
                                                            v194 = RtlULongLongAdd(
                                                                     (unsigned __int64)v822,
                                                                     (unsigned int)v105[8],
                                                                     (__int64 *)&v822);
                                                            if ( v194 >= 0 )
                                                            {
                                                              v769 = v199;
                                                              v202 = v765;
                                                              v775 = v765;
                                                              goto LABEL_202;
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                  v203 = GetProcessHeap();
                                                  HeapFree(v203, 0, v199);
                                                }
                                              }
                                            }
                                          }
                                        }
                                        v202 = (unsigned int)v769;
LABEL_202:
                                        v8 = v194 | 0x10000000;
                                        v766 = v8;
                                        if ( v8 < 0 )
                                          goto LABEL_215;
                                        v798 = 8;
                                        v204 = RtlUIntAdd(8u, v768, (int *)&v798);
                                        v8 = v207 | v204;
                                        v766 = v207 | v204;
                                        if ( (v207 | v204) >= 0 )
                                        {
                                          v208 = (v798 + 7) & 0xFFFFFFF8;
                                          if ( v208 < v798 )
                                          {
                                            v8 = -1073741675;
LABEL_255:
                                            v766 = v8;
                                            goto LABEL_215;
                                          }
                                          v800 = (v798 + 7) & 0xFFFFFFF8;
                                          v766 = RtlUIntAdd(v208, v205, (int *)&v800);
                                          v8 = v766;
                                          if ( v766 < 0 )
                                            goto LABEL_215;
                                          if ( !Src[1] || LODWORD(Src[0]) <= 1 )
                                          {
                                            v8 = -1073741811;
                                            goto LABEL_255;
                                          }
                                          v771 = (int *)Src[1];
                                          v766 = RtlULongLongAdd((unsigned __int64)Src[1], 4LL, (__int64 *)&v771);
                                          v8 = v766;
                                          if ( v766 >= 0 )
                                          {
                                            v766 = RtlULongLongAdd((unsigned __int64)v771, v209, (__int64 *)&v771);
                                            v8 = v766;
                                            if ( v766 >= 0 )
                                            {
                                              v765 = *v771;
                                              v8 = RtlULongLongAdd((unsigned __int64)v771, 4LL, (__int64 *)&v771);
                                              v766 = v8;
                                              if ( v8 >= 0 )
                                              {
                                                if ( LODWORD(Src[0]) > 2 )
                                                {
                                                  v232 = (int *)Src[1];
                                                  v771 = (int *)Src[1];
                                                  v769 = v210;
                                                  v775 = v202;
                                                  while ( 1 )
                                                  {
                                                    v233 = *v232;
                                                    v766 = RtlULongLongAdd(
                                                             (unsigned __int64)v232,
                                                             4LL,
                                                             (__int64 *)&v771);
                                                    v8 = v766;
                                                    if ( v766 < 0 )
                                                      break;
                                                    v766 = RtlULongLongAdd(
                                                             (unsigned __int64)v771,
                                                             v233,
                                                             (__int64 *)&v771);
                                                    v8 = v766;
                                                    if ( v766 < 0 )
                                                      break;
                                                    v232 = v771;
                                                    if ( (unsigned int)(v234 + 1) >= 2 )
                                                    {
                                                      v766 = RtlULongLongAdd(
                                                               (unsigned __int64)v771,
                                                               4LL,
                                                               (__int64 *)&v771);
                                                      v8 = v766;
                                                      if ( v766 < 0 )
                                                        break;
                                                      LODWORD(dwBytes) = 4;
                                                      v8 = RtlUIntAdd(4u, v235, (int *)&dwBytes);
                                                      v766 = v8;
                                                      v237 = 0;
                                                      if ( v8 < 0 )
                                                        goto LABEL_257;
                                                      v8 = RtlUIntAdd(dwBytes, v236, (int *)&dwBytes);
                                                      v766 = v8;
                                                      v237 = 0;
                                                      if ( v8 < 0 )
                                                        goto LABEL_257;
                                                      v8 = RtlUIntAdd(dwBytes, v765, (int *)&dwBytes);
                                                      v766 = v8;
                                                      v237 = 0;
                                                      if ( v8 < 0 )
                                                        goto LABEL_257;
                                                      v8 = RtlUIntAdd(dwBytes, v238, (int *)&dwBytes);
                                                      v766 = v8;
                                                      v237 = 0;
                                                      if ( v8 < 0 )
                                                        goto LABEL_257;
                                                      v8 = RtlUIntAdd(dwBytes, v239, (int *)&dwBytes);
                                                      v766 = v8;
                                                      v237 = 0;
                                                      if ( v8 < 0 )
                                                        goto LABEL_257;
                                                      v237 = dwBytes;
                                                      v768 = dwBytes;
                                                      if ( (unsigned int)dwBytes <= 0x400000 )
                                                        goto LABEL_258;
                                                      v8 = -2147418113;
                                                      goto LABEL_255;
                                                    }
                                                  }
                                                }
                                                else
                                                {
                                                  v8 = -1073741811;
                                                  v766 = -1073741811;
                                                }
                                              }
                                            }
                                          }
LABEL_215:
                                          if ( !v104 )
                                            goto LABEL_217;
                                          goto LABEL_216;
                                        }
                                        v237 = 0;
LABEL_257:
                                        v768 = 0;
                                        if ( v8 < 0 )
                                          goto LABEL_215;
LABEL_258:
                                        v777 = v104;
                                        v771 = v105;
                                        Size = v206;
                                        v240 = v237;
                                        v241 = GetProcessHeap();
                                        v242 = (unsigned int *)HeapAlloc(v241, 8u, v240);
                                        if ( !v242 )
                                        {
LABEL_259:
                                          v8 = -805306345;
                                          goto LABEL_255;
                                        }
                                        v6 = v242;
                                        v243 = (void *)Size;
                                        if ( !Size )
                                        {
                                          v8 = -2147024809;
                                          v769 = 0LL;
LABEL_270:
                                          v105 = v771;
                                          v766 = v8;
                                          goto LABEL_215;
                                        }
                                        v817 = v775;
                                        v818 = v768;
                                        v816[0] = Size;
                                        v816[1] = v242;
                                        v819 = 0;
                                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                          && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                        {
                                          v247 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v816);
                                          v245 = v768;
                                          v8 = v247 | 0x10000000;
                                          v766 = v247 | 0x10000000;
                                          if ( v247 >= 0 )
                                          {
                                            v245 = v818;
                                            v248 = v104;
                                            v249 = v771;
                                            goto LABEL_275;
                                          }
                                        }
                                        else
                                        {
                                          LastError = GetLastError();
                                          v8 = LastError;
                                          if ( LastError > 0 )
                                            v8 = (unsigned __int16)LastError | 0x80070000;
                                          v245 = v768;
                                          if ( v8 >= 0 )
                                            v8 = -2147467259;
                                          v766 = v8;
                                        }
                                        v769 = v243;
                                        if ( v8 == -805306333 )
                                        {
                                          v8 = -2147024774;
                                          goto LABEL_270;
                                        }
                                        v249 = v771;
                                        v248 = v104;
                                        v105 = v771;
                                        if ( v8 < 0 )
                                          goto LABEL_215;
LABEL_275:
                                        if ( v245 < 4 )
                                        {
LABEL_276:
                                          v8 = -805306306;
LABEL_277:
                                          v766 = v8;
                                          v105 = v249;
                                          v769 = v243;
                                          v104 = v248;
                                          goto LABEL_215;
                                        }
                                        v250 = *v6;
                                        v251 = v6 + 1;
                                        v765 = *v6;
                                        if ( v6 + 1 < v6 )
                                          goto LABEL_401;
                                        if ( v245 - 4 < (unsigned int)v250 )
                                          goto LABEL_276;
                                        v252 = (unsigned int *)((char *)v251 + v250);
                                        v788 = v250;
                                        v774 = (size_t)v251 + v250;
                                        if ( (unsigned int *)((char *)v251 + v250) < v251
                                          || (unsigned int)v250 >= 0xFFFFFFFC )
                                        {
                                          goto LABEL_401;
                                        }
                                        if ( v245 - ((_DWORD)v250 + 4) < 4 )
                                          goto LABEL_276;
                                        v253 = *v252;
                                        v254 = v252 + 1;
                                        if ( v252 + 1 < v252 )
                                          goto LABEL_401;
                                        v255 = v250 + 8;
                                        if ( (int)v250 + 8 < (unsigned int)(v250 + 4) )
                                          goto LABEL_401;
                                        if ( v245 - v255 < (unsigned int)v253 )
                                          goto LABEL_276;
                                        Size = (SIZE_T)v254 + v253;
                                        if ( (unsigned int *)((char *)v254 + v253) < v254 )
                                          goto LABEL_401;
                                        v256 = v253 + v255;
                                        if ( (unsigned int)v253 + v255 < v255 )
                                          goto LABEL_401;
                                        if ( v245 - v256 < 4 )
                                          goto LABEL_276;
                                        v257 = Size;
                                        v258 = *(unsigned int *)((char *)v254 + v253);
                                        Size += 4LL;
                                        if ( Size < v257 )
                                          goto LABEL_401;
                                        v259 = v256 + 4;
                                        if ( v256 + 4 < v256 )
                                          goto LABEL_401;
                                        if ( v245 - v259 < (unsigned int)v258 )
                                          goto LABEL_276;
                                        if ( v259 + (unsigned int)v258 < v259 )
                                        {
LABEL_401:
                                          v8 = -805306219;
                                          goto LABEL_277;
                                        }
                                        if ( v245 != v259 + (_DWORD)v258
                                          || (unsigned int)(v253 + v258 + v250) + 12LL != v245 )
                                        {
                                          goto LABEL_276;
                                        }
                                        v260 = GetProcessHeap();
                                        v822 = HeapAlloc(v260, 8u, 0x30uLL);
                                        v261 = v822;
                                        if ( !v822 )
                                        {
                                          v105 = v771;
                                          v8 = -805306345;
                                          v104 = (unsigned __int8 *)v777;
                                          v766 = -805306345;
                                          v769 = v243;
                                          goto LABEL_215;
                                        }
                                        v262 = v6 + 1;
                                        if ( v6 == (unsigned int *)-4LL )
                                        {
                                          *(_DWORD *)v822 = (_DWORD)v262;
                                          v261[1] = v262;
                                        }
                                        else
                                        {
                                          *(_DWORD *)v822 = v765;
                                          v263 = GetProcessHeap();
                                          v264 = HeapAlloc(v263, 8u, v788);
                                          if ( !v264 )
                                            goto LABEL_307;
                                          v261[1] = v264;
                                          memcpy_0(v264, v6 + 1, v788);
                                        }
                                        if ( v774 == -4LL )
                                        {
                                          *((_DWORD *)v261 + 4) = 0;
                                          v261[3] = 0LL;
LABEL_305:
                                          v267 = (const void *)Size;
                                          if ( Size )
                                          {
                                            *((_DWORD *)v261 + 8) = v258;
                                            v268 = GetProcessHeap();
                                            v269 = HeapAlloc(v268, 8u, v258);
                                            if ( !v269 )
                                              goto LABEL_307;
                                            v261[5] = v269;
                                            memcpy_0(v269, v267, v258);
                                          }
                                          else
                                          {
                                            *((_DWORD *)v261 + 8) = 0;
                                            v261[5] = 0LL;
                                          }
                                          v105 = v771;
                                          v104 = (unsigned __int8 *)v777;
                                          v776 = v261;
                                          v270 = 0;
                                          v780 = v6;
                                          v769 = v243;
                                          v277 = (unsigned int *)v776;
                                          goto LABEL_324;
                                        }
                                        *((_DWORD *)v261 + 4) = v253;
                                        v265 = GetProcessHeap();
                                        v266 = HeapAlloc(v265, 8u, v253);
                                        if ( v266 )
                                        {
                                          v261[3] = v266;
                                          memcpy_0(v266, (const void *)(v774 + 4), v253);
                                          goto LABEL_305;
                                        }
LABEL_307:
                                        v105 = v771;
                                        v270 = -1073741801;
                                        v104 = (unsigned __int8 *)v777;
                                        v780 = v6;
                                        v769 = v243;
                                        v271 = v822;
                                        v776 = 0LL;
                                        Size = *((_QWORD *)v822 + 1);
                                        if ( Size )
                                        {
                                          v272 = GetProcessHeap();
                                          HeapFree(v272, 0, (LPVOID)Size);
                                          v271 = v822;
                                          *((_QWORD *)v822 + 1) = 0LL;
                                        }
                                        Size = v271[3];
                                        if ( Size )
                                        {
                                          v273 = GetProcessHeap();
                                          HeapFree(v273, 0, (LPVOID)Size);
                                          v271 = v822;
                                          *((_QWORD *)v822 + 3) = 0LL;
                                        }
                                        Size = v271[5];
                                        if ( Size )
                                        {
                                          v274 = GetProcessHeap();
                                          HeapFree(v274, 0, (LPVOID)Size);
                                          *((_QWORD *)v822 + 5) = 0LL;
                                        }
                                        v275 = GetProcessHeap();
                                        HeapFree(v275, 0, v822);
                                        v276 = v776;
                                        v774 = (size_t)v105;
                                        v788 = (SIZE_T)v243;
                                        v277 = 0LL;
                                        v765 = -1073741801;
                                        v776 = 0LL;
                                        v780 = v6;
                                        v769 = v243;
                                        v771 = v105;
                                        v777 = v104;
                                        if ( v276 )
                                        {
                                          v278 = (void *)v276[1];
                                          v279 = v276;
                                          if ( v278 )
                                          {
                                            v280 = GetProcessHeap();
                                            HeapFree(v280, 0, v278);
                                            v279[1] = 0LL;
                                          }
                                          v281 = (void *)v279[3];
                                          if ( v281 )
                                          {
                                            v282 = GetProcessHeap();
                                            HeapFree(v282, 0, v281);
                                            v279[3] = 0LL;
                                          }
                                          v283 = (void *)v279[5];
                                          if ( v283 )
                                          {
                                            v284 = GetProcessHeap();
                                            HeapFree(v284, 0, v283);
                                            v279[5] = 0LL;
                                          }
                                          v285 = GetProcessHeap();
                                          HeapFree(v285, 0, v279);
                                          v243 = (void *)v788;
                                          v277 = 0LL;
                                          v270 = v765;
                                          v776 = 0LL;
                                          v105 = (int *)v774;
                                          v771 = (int *)v774;
                                          v780 = v6;
                                          v769 = (LPVOID)v788;
                                          v777 = v104;
                                        }
LABEL_324:
                                        v8 = v270 | 0x10000000;
                                        v766 = v8;
                                        if ( v8 < 0 )
                                          goto LABEL_215;
                                        pcchLength = 0LL;
                                        if ( !v277 || (v788 = *((_QWORD *)v277 + 1)) == 0 || !*v277 )
                                        {
                                          v8 = -805306355;
                                          goto LABEL_255;
                                        }
                                        v774 = *v277 - 8LL;
                                        v286 = v774;
                                        v287 = (int *)DirectUI::HAlloc((DirectUI *)v774);
                                        v794 = (size_t)v287;
                                        if ( !v287 )
                                        {
                                          v354 = 0LL;
                                          goto LABEL_398;
                                        }
                                        v288 = 0;
                                        LOBYTE(v772) = 0;
                                        v289 = v788;
                                        v823[0] = v788;
                                        v290 = (SIZE_T)v287;
                                        v822 = (void *)0x7F1137FAB69605ELL;
                                        v778 = v287;
                                        v291 = v286 & 7;
                                        if ( (v286 & 7) != 0 )
                                        {
                                          v292 = 0;
                                          v765 = 0;
                                          v293 = 0;
                                          v294 = 0;
                                          if ( v291 )
                                          {
                                            v295 = 56;
                                            v296 = (unsigned __int8 *)v823[0];
                                            do
                                            {
                                              v297 = *v296++;
                                              if ( v292 >= 4 )
                                                v293 |= v297 << v295;
                                              else
                                                v294 |= v297 << (v295 - 32);
                                              v295 -= 8;
                                              v292 = v765 + 1;
                                              v765 = v292;
                                            }
                                            while ( (int)v292 < v291 );
                                            v766 = v293;
                                            v298 = v293 ^ 0x699A899C;
                                            v775 = v294;
                                            v299 = v294 ^ 0x92F65A5;
                                            v823[0] = (SIZE_T)v296;
                                            v300 = 0;
                                            v780 = v6;
                                            v301 = v299;
                                            v769 = v243;
                                            v302 = v298;
                                            v771 = v105;
                                            v777 = v104;
                                            v303 = v287;
                                            do
                                            {
                                              Size = (SIZE_T)(v303 + 1);
                                              if ( v300 >= 4 )
                                              {
                                                v302 = __ROL4__(v302, 8);
                                                v304 = v302;
                                              }
                                              else
                                              {
                                                v301 = __ROL4__(v301, 8);
                                                v304 = v301;
                                              }
                                              *v303 = v304;
                                              ++v300;
                                              v303 = (_BYTE *)Size;
                                            }
                                            while ( (int)v300 < v291 );
                                            v288 = v772;
                                            v290 = Size;
                                            v243 = v769;
                                            v778 = (LPVOID)Size;
                                            if ( (unsigned int)v291 > 4 )
                                            {
                                              v293 = v298 >> (8 * (8 - v291)) << (8 * (8 - v291));
                                              v290 = Size;
LABEL_344:
                                              v289 = v823[0];
                                              goto LABEL_345;
                                            }
                                            v293 = 0;
                                            if ( (unsigned int)v291 >= 4 )
                                              goto LABEL_344;
                                            v289 = v823[0];
                                          }
                                          else
                                          {
                                            v299 = 154101157;
                                            v775 = 0;
                                            v766 = 0;
                                          }
                                          v299 = v299 >> (8 * (4 - v291)) << (8 * (4 - v291));
                                          v290 = (SIZE_T)v778;
                                        }
                                        else
                                        {
                                          v775 = 0;
                                          v766 = -1;
                                          v293 = 0;
                                          v299 = 0;
                                        }
LABEL_345:
                                        Size = v774 >> 3;
                                        if ( v774 >> 3 )
                                        {
                                          v305 = (_BYTE *)(v290 + 7);
                                          v306 = v775;
                                          v307 = (unsigned __int8 *)(v289 + 2);
                                          v308 = Size;
                                          v309 = HIDWORD(v822);
                                          v768 = WORD2(v822);
                                          LODWORD(lpMem) = WORD1(v822);
                                          LODWORD(dwBytes) = 24670;
                                          v310 = HIDWORD(v822) ^ 0xAB69605E;
                                          v311 = v766;
                                          do
                                          {
                                            v312 = *(v307 - 1) | (*(v307 - 2) << 8);
                                            v313 = v307[2] << 8;
                                            v314 = *v307;
                                            v307 += 8;
                                            v315 = *(v307 - 7) | ((v314 | (v312 << 8)) << 8);
                                            v316 = v315 ^ v299;
                                            v317 = *(v307 - 3) | ((*(v307 - 4) | ((*(v307 - 5) | v313) << 8)) << 8);
                                            v318 = v309 ^ v316 ^ v317 ^ v293 ^ 0xAB69605E;
                                            v319 = (__ROL4__(v318, 10) + v768 * __ROL4__(v318 + 1419157410, 5)) ^ v316;
                                            v320 = (WORD1(v822) * __ROR4__(v309 + v319, 9) - __ROL4__(v319, 2)) ^ v318;
                                            v321 = (dwBytes * (v320 - v768) - (v320 >> 13)) ^ v319;
                                            v322 = (HIWORD(v822) * __ROL4__(WORD1(v822) ^ v321, 6) - __ROL4__(v321, 2)) ^ v320;
                                            v323 = (v309 - (v322 ^ 0xAB69605E)) ^ v321;
                                            v324 = ((_DWORD)lpMem * (v768 ^ v323)) ^ __ROR4__(v323, 6) ^ v322;
                                            v325 = (__ROL4__(v324, 2) + dwBytes * __ROR4__(v309 + v324, 15)) ^ v323;
                                            v326 = (HIWORD(v822) * __ROR4__(v325 + 1419157410, 14) - __ROL4__(v325, 8)) ^ v324;
                                            v327 = __ROR4__(v326, 10) ^ (v768 * __ROR4__(v326 ^ 0xAB69605E, 12)) ^ v325;
                                            v328 = (v327 >> 10) ^ (WORD1(v822) * (HIWORD(v822) ^ v327)) ^ v326;
                                            v329 = (HIWORD(v822) * (dwBytes + __ROR4__(~v328, 5))) ^ v327;
                                            v330 = (v329 - HIWORD(v822)) ^ 0xAB69605E ^ v328;
                                            v331 = ((v330 >> 2) + v768 * __ROL4__(HIWORD(v822) ^ v330, 2)) ^ v329;
                                            v332 = (__ROL4__(v331, 7) + WORD1(v822) * __ROR4__(v331 - v309, 6)) ^ v330;
                                            v333 = (dwBytes * (v768 ^ v332) + __ROR4__(v332, 9)) ^ v331;
                                            v334 = (__ROL4__(v333, 7) + HIWORD(v822) * __ROL4__(WORD1(v822) ^ v333, 5)) ^ v332;
                                            v335 = v334 ^ v310 ^ v333;
                                            v336 = (v768 * (__ROR4__(v335, 3) - WORD1(v822))) ^ v334;
                                            v337 = (dwBytes * __ROR4__(v336 - v309, 1) - __ROR4__(v336, 6)) ^ v335;
                                            v338 = (__ROL4__(v337, 14) + HIWORD(v822) * __ROL4__(v337 - 1419157410, 3)) ^ v336;
                                            v339 = (v768 * __ROL4__(v338 - 1419157410, 15) - __ROR4__(v338, 14)) ^ v337;
                                            v340 = (v339 >> 3) ^ (WORD1(v822) * (dwBytes ^ v339)) ^ v338;
                                            v341 = v340 ^ v309;
                                            v342 = v340;
                                            v343 = v311 ^ v340;
                                            v311 = v317;
                                            v344 = v306 ^ __ROL4__(v342, 2) ^ (dwBytes * __ROL4__(v341, 4));
                                            v306 = v315;
                                            v345 = v344 ^ v339;
                                            *(v305 - 4) = v345;
                                            *v305 = v343;
                                            v305 += 8;
                                            v346 = __ROR4__(v345, 8);
                                            *(v305 - 13) = v346;
                                            v347 = __ROR4__(v343, 8);
                                            *(v305 - 9) = v347;
                                            v348 = __ROR4__(v346, 8);
                                            *(v305 - 14) = v348;
                                            v349 = __ROR4__(v347, 8);
                                            *(v305 - 10) = v349;
                                            v350 = __ROR4__(v348, 8);
                                            v351 = __ROR4__(v349, 8);
                                            *(v305 - 15) = v350;
                                            *(v305 - 11) = v351;
                                            v293 = __ROR4__(v351, 8);
                                            v299 = __ROR4__(v350, 8);
                                            --v308;
                                          }
                                          while ( v308 );
                                          v288 = v772;
                                          v105 = v771;
                                          v6 = (unsigned int *)v780;
                                          v104 = (unsigned __int8 *)v777;
                                          v243 = v769;
                                          v287 = (int *)v794;
                                        }
                                        for ( i = 0LL; i < v774; ++i )
                                          v288 ^= *((_BYTE *)v287 + i);
                                        v353 = v776;
                                        v780 = v105;
                                        v769 = v243;
                                        if ( v288 != *(_QWORD *)(v774 + v788) )
                                        {
                                          DirectUI::HFree((DirectUI *)v287, (void *)v788);
                                          v354 = (void *)pcchLength;
LABEL_398:
                                          if ( v354 )
                                          {
                                            v376 = GetProcessHeap();
                                            HeapFree(v376, 0, v354);
                                          }
                                          v8 = -805306367;
                                          v766 = -805306367;
                                          v778 = 0LL;
                                          goto LABEL_215;
                                        }
                                        v777 = v287;
                                        v768 = 0;
                                        if ( (unsigned int)v774 < 4 )
                                        {
                                          v769 = v243;
LABEL_394:
                                          v778 = v287;
                                          v776 = v353;
LABEL_395:
                                          v356 = -1073741762;
                                          goto LABEL_396;
                                        }
                                        v765 = *v287;
                                        v355 = RtlULongLongAdd((unsigned __int64)v287, 4LL, (__int64 *)&v777);
                                        v105 = (int *)v780;
                                        v356 = v355;
                                        v778 = v357;
                                        v776 = v358;
                                        v769 = v243;
                                        if ( v355 < 0 )
                                          goto LABEL_396;
                                        v359 = RtlUIntAdd(0, 4, (int *)&v768);
                                        v778 = v287;
                                        v356 = v359;
                                        v776 = v353;
                                        v769 = v243;
                                        if ( v359 < 0 )
                                          goto LABEL_396;
                                        if ( (unsigned int)v774 - v768 >= 4 )
                                        {
                                          v775 = *(_DWORD *)v777;
                                          v360 = RtlULongLongAdd((unsigned __int64)v777, 4LL, (__int64 *)&v777);
                                          v778 = v361;
                                          v356 = v360;
                                          v776 = v362;
                                          v769 = v243;
                                          if ( v360 < 0 )
                                            goto LABEL_396;
                                          v363 = RtlUIntAdd(v768, 4, (int *)&v768);
                                          v778 = v287;
                                          v356 = v363;
                                          v776 = v353;
                                          v769 = v243;
                                          if ( v363 < 0 )
                                            goto LABEL_396;
                                          if ( (unsigned int)v774 - v768 >= v775 )
                                          {
                                            v364 = RtlUIntAdd(v768, v775, (int *)&v768);
                                            v778 = v287;
                                            v356 = v364;
                                            v776 = v353;
                                            v769 = v243;
                                            if ( v364 < 0 )
                                              goto LABEL_396;
                                            v823[0] = v775;
                                            if ( (char *)v287 + (unsigned int)v774 >= (char *)v777 + v775
                                              && (unsigned __int64)v287 + (unsigned int)v774 - (_QWORD)v777 - v775 < 8 )
                                            {
                                              v778 = v287;
                                              v768 = 0;
                                              v365 = 0LL;
                                              dwBytes = 0LL;
                                              v356 = 0;
                                              v776 = v353;
                                              v769 = v243;
                                              if ( !v777 )
                                                goto LABEL_384;
                                              v822 = v777;
                                              v356 = RtlULongLongAdd((unsigned __int64)v777, v823[0], (__int64 *)&v774);
                                              v778 = v367;
                                              v776 = v366;
                                              v769 = v243;
                                              if ( v356 >= 0 )
                                              {
                                                v368 = (int *)v822;
                                                v778 = v367;
                                                v776 = v366;
                                                v769 = v243;
                                                if ( (unsigned __int64)v822 < v774 )
                                                {
                                                  v778 = v367;
                                                  v776 = v366;
                                                  v769 = v243;
                                                  while ( 1 )
                                                  {
                                                    v822 = v366;
                                                    v356 = RtlULongLongAdd(
                                                             (unsigned __int64)v368,
                                                             4LL,
                                                             (__int64 *)&v794);
                                                    if ( v356 < 0 )
                                                      goto LABEL_396;
                                                    if ( v794 > v774 )
                                                      goto LABEL_380;
                                                    v356 = RtlUIntAdd(4u, *v369, (int *)&lpMem);
                                                    if ( v356 < 0 )
                                                      goto LABEL_396;
                                                    v371 = RtlULongLongAdd(v370, (unsigned int)lpMem, (__int64 *)&v771);
                                                    v778 = v372;
                                                    v356 = v371;
                                                    v776 = v366;
                                                    v769 = v243;
                                                    if ( v371 < 0 )
                                                      goto LABEL_396;
                                                    v368 = v771;
                                                    v373 = v774;
                                                    v778 = v372;
                                                    v776 = v366;
                                                    v769 = v243;
                                                    if ( (unsigned __int64)v771 > v774 )
                                                      goto LABEL_380;
                                                    ++v768;
                                                    if ( (unsigned __int64)v771 >= v774 )
                                                    {
                                                      v778 = v372;
                                                      v776 = v366;
                                                      v769 = v243;
                                                      goto LABEL_382;
                                                    }
                                                  }
                                                }
                                                v373 = v774;
LABEL_382:
                                                if ( v368 == (int *)v373 )
                                                {
                                                  v365 = (void *)dwBytes;
LABEL_384:
                                                  if ( v775 )
                                                  {
                                                    v374 = GetProcessHeap();
                                                    v375 = v823[0];
                                                    v356 = 0;
                                                    dwBytes = (SIZE_T)HeapAlloc(v374, 8u, v823[0]);
                                                    v365 = (void *)dwBytes;
                                                    if ( !dwBytes )
                                                    {
                                                      v356 = -1073741801;
                                                      goto LABEL_396;
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v375 = v823[0];
                                                  }
                                                  if ( v777 )
                                                  {
                                                    memcpy_0(v365, v777, v375);
                                                    v365 = (void *)dwBytes;
                                                  }
                                                  LODWORD(v797[0]) = v768;
                                                  v797[1] = v365;
                                                  if ( v356 < 0 || v765 == LODWORD(v797[0]) )
                                                    goto LABEL_396;
                                                  goto LABEL_395;
                                                }
LABEL_380:
                                                v356 = -1073741811;
                                              }
LABEL_396:
                                              v8 = v356 | 0x10000000;
                                              goto LABEL_255;
                                            }
                                          }
                                        }
                                        v769 = v243;
                                        goto LABEL_394;
                                      }
                                    }
                                  }
                                }
                              }
                              if ( v8 >= 0 )
                              {
                                v768 = v806;
                                goto LABEL_135;
                              }
LABEL_106:
                              LODWORD(v6) = v767;
LABEL_465:
                              v9 = v770;
LABEL_466:
                              v411 = Src[1];
                              Src[0] = 0LL;
                              if ( Src[1] )
                              {
                                v412 = GetProcessHeap();
                                HeapFree(v412, 0, v411);
                                Src[1] = 0LL;
                              }
                              v797[0] = 0LL;
                              v413 = v797[1];
                              if ( v797[1] )
                              {
                                v414 = GetProcessHeap();
                                HeapFree(v414, 0, v413);
                                v797[1] = 0LL;
                              }
                              if ( v9 )
                              {
                                v415 = GetProcessHeap();
                                HeapFree(v415, 0, v9);
                              }
                              v416 = (void *)v791;
                              v417 = 0LL;
                              if ( v791 )
                              {
                                v418 = GetProcessHeap();
                                HeapFree(v418, 0, v416);
                              }
                              if ( v8 < 0 )
                              {
                                v3 = v804;
                                v5 = 0;
                                v2 = v809;
                                goto LABEL_809;
                              }
                              if ( !(_DWORD)v6 )
                              {
LABEL_807:
                                v763 = v802;
                                v5 = v803;
                                v2 = v809;
                                v784 = 0LL;
                                v3 = v804;
                                v807 = (int *)v808;
                                goto LABEL_810;
                              }
                              v419 = 0LL;
                              v787 = 0LL;
                              *(_OWORD *)v805 = 0LL;
                              v420 = GetProcessHeap();
                              v421 = HeapAlloc(v420, 8u, 0xA0uLL);
                              v422 = v421;
                              if ( !v421 )
                                goto LABEL_494;
                              v770 = v421;
                              v417 = v421;
                              *v421 = xmmword_180755AC0[0];
                              v421[1] = xmmword_180755AC0[1];
                              v421[2] = xmmword_180755AC0[2];
                              v421[3] = xmmword_180755AC0[3];
                              v421[4] = xmmword_180755AC0[4];
                              v421[5] = xmmword_180755AC0[5];
                              v421[6] = xmmword_180755AC0[6];
                              v421[7] = xmmword_180755AC0[7];
                              v421[8] = xmmword_180755AC0[8];
                              v421[9] = xmmword_180755AC0[9];
                              v423 = GetProcessHeap();
                              v424 = HeapAlloc(v423, 8u, 8uLL);
                              v425 = v424;
                              if ( !v424 )
                              {
LABEL_494:
                                v446 = v787;
                                v786 = 0LL;
                                if ( v787 )
                                {
                                  v447 = GetProcessHeap();
                                  HeapFree(v447, 0, v446);
                                  v787 = 0LL;
                                }
                                v448 = v805[1];
                                v805[0] = 0LL;
                                if ( v805[1] )
                                {
                                  v449 = GetProcessHeap();
                                  HeapFree(v449, 0, v448);
                                  v805[1] = 0LL;
                                }
                                if ( v417 )
                                {
                                  v450 = GetProcessHeap();
                                  HeapFree(v450, 0, v417);
                                }
                                if ( v419 )
                                {
                                  v451 = GetProcessHeap();
                                  HeapFree(v451, 0, v419);
                                }
                                goto LABEL_807;
                              }
                              v419 = v424;
                              *v424 = qword_180755A10;
                              v778 = v424;
                              v426 = __rdtsc();
                              v768 = 0;
                              if ( (int)RtlUIntAdd(4u, 4, (int *)&lpMem) < 0
                                || (int)RtlUIntAdd(0, (int)lpMem, (int *)&v768) < 0
                                || (int)RtlUIntAdd(v427, 160, (int *)&lpMem) < 0
                                || (v428 = RtlUIntAdd(v768, (int)lpMem, (int *)&v768), (v431 | v428) < 0)
                                || (int)RtlUIntAdd(v430, v429 + 8, (int *)&lpMem) < 0
                                || (v432 = RtlUIntAdd(v768, (int)lpMem, (int *)&v768), (v435 | v432) < 0)
                                || (int)RtlUIntAdd(v434, v433 + 8, (int *)&lpMem) < 0
                                || (v436 = RtlUIntAdd(v768, (int)lpMem, (int *)&v768), (v437 | v436) < 0) )
                              {
LABEL_493:
                                v417 = v422;
                                goto LABEL_494;
                              }
                              HIDWORD(v786) = v768;
                              v438 = v768;
                              v439 = GetProcessHeap();
                              v440 = HeapAlloc(v439, 8u, v438);
                              if ( !v440 )
                                goto LABEL_492;
                              v787 = v440;
                              LODWORD(v786) = 0;
                              if ( (int)RtlULongLongAdd((unsigned __int64)v440, 4LL, (__int64 *)&v790) < 0
                                || v441 + 2 > (unsigned int *)((char *)v441 + HIDWORD(v786)) )
                              {
                                goto LABEL_492;
                              }
                              v443 = v790;
                              *v441 = v442;
                              *v443 = v442;
                              v444 = v786 + 1;
                              LODWORD(v786) = v786 + 1;
                              if ( v787 )
                              {
                                v452 = (int *)v787;
                                v784 = (char *)v787;
                                if ( v444 )
                                {
                                  while ( (int)RtlUIntAdd(4u, *v452, (int *)&lpMem) >= 0
                                       && (int)RtlULongLongAdd(v453, (unsigned int)lpMem, (__int64 *)&v784) >= 0 )
                                  {
                                    v452 = (int *)v784;
                                    if ( v454 + 1 >= v455 )
                                      goto LABEL_506;
                                  }
                                  goto LABEL_492;
                                }
LABEL_506:
                                if ( (int)RtlULongLongAdd((unsigned __int64)v452, 4LL, (__int64 *)&v790) < 0
                                  || v456 + 41 > (_DWORD *)((char *)v787 + HIDWORD(v786)) )
                                {
                                  goto LABEL_492;
                                }
                                v457 = v790;
                                v458 = v445 + 124;
                                *v456 = 160;
                                *(_OWORD *)v457 = *v422;
                                *((_OWORD *)v457 + 1) = v422[1];
                                *((_OWORD *)v457 + 2) = v422[2];
                                *((_OWORD *)v457 + 3) = v422[3];
                                *((_OWORD *)v457 + 4) = v422[4];
                                *((_OWORD *)v457 + 5) = v422[5];
                                *((_OWORD *)v457 + 6) = v422[6];
                                *(_OWORD *)((char *)v457 + v458 - 16) = v422[7];
                                *(_OWORD *)((char *)v457 + v458) = *(_OWORD *)((char *)v422 + v458);
                                *(_OWORD *)((char *)v457 + v458 + 16) = *(_OWORD *)((char *)v422 + v458 + 16);
                              }
                              else if ( (int)RtlUIntAdd(v442, 160, (int *)&lpMem) < 0
                                     || (int)RtlUIntAdd(HIDWORD(v786), (int)lpMem, (int *)&v786 + 1) < 0 )
                              {
                                goto LABEL_492;
                              }
                              v459 = v786 + 1;
                              LODWORD(v786) = v786 + 1;
                              if ( v787 )
                              {
                                v461 = (int *)v787;
                                v784 = (char *)v787;
                                if ( v459 )
                                {
                                  while ( (int)RtlUIntAdd(4u, *v461, (int *)&lpMem) >= 0
                                       && (int)RtlULongLongAdd(v462, (unsigned int)lpMem, (__int64 *)&v784) >= 0 )
                                  {
                                    v461 = (int *)v784;
                                    if ( v464 + 1 >= v463 )
                                      goto LABEL_517;
                                  }
                                  goto LABEL_492;
                                }
LABEL_517:
                                if ( (int)RtlULongLongAdd((unsigned __int64)v461, 4LL, (__int64 *)&v790) < 0
                                  || v465 + 3 > (_DWORD *)((char *)v787 + HIDWORD(v786)) )
                                {
                                  goto LABEL_492;
                                }
                                v466 = v790;
                                *v465 = 8;
                                v460 = 4;
                                *(_QWORD *)v466 = *v425;
                              }
                              else if ( (int)RtlUIntAdd(v445, 8, (int *)&lpMem) < 0
                                     || (int)RtlUIntAdd(HIDWORD(v786), (int)lpMem, (int *)&v786 + 1) < 0 )
                              {
                                goto LABEL_492;
                              }
                              v467 = v786 + 1;
                              LODWORD(v786) = v786 + 1;
                              if ( v787 )
                              {
                                v469 = (int *)v787;
                                v784 = (char *)v787;
                                if ( v467 )
                                {
                                  while ( (int)RtlUIntAdd(4u, *v469, (int *)&lpMem) >= 0
                                       && (int)RtlULongLongAdd(v470, (unsigned int)lpMem, (__int64 *)&v784) >= 0 )
                                  {
                                    v469 = (int *)v784;
                                    if ( v472 + 1 >= v471 )
                                      goto LABEL_528;
                                  }
                                  goto LABEL_492;
                                }
LABEL_528:
                                if ( (int)RtlULongLongAdd((unsigned __int64)v469, 4LL, (__int64 *)&v790) < 0
                                  || v473 + 3 > (_DWORD *)((char *)v787 + HIDWORD(v786)) )
                                {
                                  goto LABEL_492;
                                }
                                v474 = (unsigned __int64 *)v790;
                                *v473 = 8;
                                v468 = 4;
                                *v474 = v426;
                              }
                              else if ( (int)RtlUIntAdd(v460, 8, (int *)&lpMem) < 0
                                     || (int)RtlUIntAdd(HIDWORD(v786), (int)lpMem, (int *)&v786 + 1) < 0 )
                              {
                                goto LABEL_492;
                              }
                              LODWORD(v786) = v786 + 1;
                              if ( (int)RtlUIntAdd(v468, v468, (int *)&lpMem) >= 0 )
                              {
                                v765 = (unsigned int)lpMem;
                                if ( (int)RtlUIntAdd(v475, 8, (int *)&lpMem) >= 0
                                  && (int)RtlUIntAdd(v476, (int)lpMem, (int *)&v765) >= 0 )
                                {
                                  v477 = 0LL;
                                  v767 = v765;
                                  v777 = 0LL;
                                  v478 = 0LL;
                                  v780 = 0LL;
                                  v479 = 0LL;
                                  v769 = 0LL;
                                  v775 = 0;
                                  v776 = 0LL;
                                  v822 = 0LL;
                                  v789 = (LPVOID)__rdtsc();
                                  v796 = 8;
                                  v480 = RtlUIntAdd(8u, SHIDWORD(v786), (int *)&v796);
                                  if ( v480 >= 0 )
                                  {
                                    v482 = (v796 + 7) & 0xFFFFFFF8;
                                    if ( v482 < v796 )
                                      goto LABEL_640;
                                    v796 = (v796 + 7) & 0xFFFFFFF8;
                                    v483 = v482;
                                    v484 = GetProcessHeap();
                                    v485 = HeapAlloc(v484, 8u, v483);
                                    v791 = (SIZE_T)v485;
                                    if ( !v485 )
                                      goto LABEL_640;
                                    v774 = (size_t)v485;
                                    *v485 = v786;
                                    v480 = RtlULongLongAdd((unsigned __int64)v485, 4LL, (__int64 *)&v774);
                                    if ( v480 < 0
                                      || (v487 = v774,
                                          *(_DWORD *)v774 = HIDWORD(v786),
                                          v480 = RtlULongLongAdd(v487, v486, (__int64 *)&v774),
                                          v480 < 0) )
                                    {
                                      v489 = GetProcessHeap();
                                      HeapFree(v489, 0, (LPVOID)v791);
                                      v481 = 0;
                                    }
                                    else
                                    {
                                      *(_QWORD *)(v796 + v488 - 8) = v789;
                                      memcpy_0((void *)v774, v787, HIDWORD(v786));
                                      v477 = (unsigned __int8 *)v791;
                                      v481 = v796;
                                      v777 = (void *)v791;
                                    }
                                  }
                                  v490 = v480 | 0x10000000;
                                  if ( v490 < 0 )
                                    goto LABEL_612;
                                  v774 = 0LL;
                                  if ( v477 )
                                  {
                                    v491 = v481;
                                    v794 = v481;
                                    if ( !v481
                                      || (Size = v481 + 8LL, (v788 = (SIZE_T)DirectUI::HAlloc((DirectUI *)Size)) == 0) )
                                    {
                                      v490 = -805306367;
                                      goto LABEL_613;
                                    }
                                    v492 = 0;
                                    v493 = 0LL;
                                    LOBYTE(v772) = 0;
                                    if ( v491 )
                                    {
                                      do
                                        v492 ^= v477[v493++];
                                      while ( v493 < v491 );
                                      LOBYTE(v772) = v492;
                                    }
                                    v494 = (char *)v788;
                                    v784 = (char *)v788;
                                    v823[0] = 0xC81ECB17B1B54A58uLL;
                                    v495 = -1;
                                    v768 = 0;
                                    LODWORD(dwBytes) = 0;
                                    v496 = v477;
                                    v497 = 0;
                                    v498 = v491 & 7;
                                    if ( (v491 & 7) != 0 )
                                    {
                                      v499 = 0;
                                      v500 = 0;
                                      v765 = 0;
                                      v501 = 56;
                                      do
                                      {
                                        v502 = *v496++;
                                        if ( v499 >= 4 )
                                          v500 |= v502 << v501;
                                        else
                                          v497 |= v502 << (v501 - 32);
                                        v501 -= 8;
                                        v499 = v765 + 1;
                                        v768 = v500;
                                        LODWORD(dwBytes) = v497;
                                        v765 = v499;
                                      }
                                      while ( (int)v499 < v498 );
                                      v503 = v784;
                                      v497 ^= 0xB17A307A;
                                      v504 = v500 ^ 0x42F6B18D;
                                      v777 = v477;
                                      v505 = v504;
                                      v506 = v497;
                                      do
                                      {
                                        v789 = v503 + 1;
                                        if ( (unsigned int)v479 >= 4 )
                                        {
                                          v505 = __ROL4__(v505, 8);
                                          v507 = v505;
                                        }
                                        else
                                        {
                                          v506 = __ROL4__(v506, 8);
                                          v507 = v506;
                                        }
                                        *v503 = v507;
                                        LODWORD(v479) = (_DWORD)v479 + 1;
                                        v503 = v789;
                                      }
                                      while ( (int)v479 < v498 );
                                      v494 = (char *)v789;
                                      v478 = (unsigned int *)v780;
                                      v784 = (char *)v789;
                                      v479 = (int *)v780;
                                      if ( (unsigned int)v498 <= 4 )
                                      {
                                        v495 = 0;
                                        if ( (unsigned int)v498 >= 4 )
                                          goto LABEL_564;
                                        v497 = v497 >> (8 * (4 - v498)) << (8 * (4 - v498));
                                      }
                                      else
                                      {
                                        v495 = v504 >> (8 * (8 - v498)) << (8 * (8 - v498));
                                      }
                                      v494 = v784;
                                    }
LABEL_564:
                                    v508 = v491 >> 3;
                                    if ( v491 >> 3 )
                                    {
                                      v509 = v496 + 2;
                                      v510 = WORD2(v823[0]);
                                      v511 = v508;
                                      v512 = v768;
                                      v513 = dwBytes;
                                      v765 = WORD1(v823[0]);
                                      LODWORD(lpMem) = HIWORD(v823[0]);
                                      v514 = v494 + 7;
                                      do
                                      {
                                        v515 = *(v509 - 1) | (*(v509 - 2) << 8);
                                        v516 = v509[2] << 8;
                                        v517 = *v509;
                                        v509 += 8;
                                        v518 = *(v509 - 7) | ((v517 | (v515 << 8)) << 8);
                                        v519 = *(v509 - 3) | ((*(v509 - 4) | ((*(v509 - 5) | v516) << 8)) << 8);
                                        v520 = v519 ^ v495;
                                        v521 = v497 ^ v518 ^ (v520 - 19032);
                                        v522 = (__ROR4__(v521 ^ HIDWORD(v823[0]), 7)
                                              + WORD1(v823[0]) * __ROR4__(v521, 15)) ^ v520;
                                        v523 = (v510 * __ROR4__(v522 - 1313519016, 9) - __ROR4__(v522, 10)) ^ v521 ^ HIDWORD(v823[0]);
                                        v524 = (__ROL4__(v523, 5) + HIWORD(v823[0]) * __ROL4__(v510 ^ v523, 4)) ^ v522;
                                        v525 = (HIDWORD(v823[0]) - (v524 ^ 0xB1B54A58)) ^ v523;
                                        v526 = (WORD1(v823[0]) * (v525 - 19032) - (v525 >> 6)) ^ v524;
                                        v527 = (19032 * (v510 ^ __ROR4__(v526, 15))) ^ v525;
                                        v528 = (v510 * (HIWORD(v823[0]) + __ROR4__(~v527, 3))) ^ v526;
                                        v529 = (v528 - 19032 - HIDWORD(v823[0])) ^ v527;
                                        v530 = (v765 * ((unsigned int)lpMem ^ v529)) ^ __ROR4__(v529, 10) ^ v528;
                                        v531 = __ROR4__(v530, 3) ^ (v510 * __ROL4__(v530 ^ 0x4A58, 6)) ^ v529;
                                        v532 = (19032 * (__ROR4__(v531, 15) - HIWORD(v823[0]))) ^ v530;
                                        v533 = (v532 >> 15) ^ (19032 * __ROL4__(v532 - v510, 3)) ^ (v532 >> 1) ^ (19032 * (HIWORD(v823[0]) ^ v532)) ^ v531;
                                        v534 = (WORD1(v823[0]) * (v533 - v510) - (v533 >> 13)) ^ v532;
                                        v535 = __ROR4__(v534, 11) ^ (v510 * __ROR4__(-1313519016 - v534, 9)) ^ v533;
                                        v536 = (v535 + 1313519016 - HIWORD(v823[0])) ^ v534;
                                        v537 = (19032 * (v536 ^ WORD1(v823[0])) - __ROR4__(v536, 7)) ^ v535;
                                        v538 = (WORD1(v823[0]) * __ROL4__(v537 ^ HIWORD(v823[0]), 4) - __ROR4__(v537, 16)) ^ v536;
                                        v539 = (__ROR4__(v538, 4) + v510 * __ROR4__(-1313519016 - v538, 10)) ^ v537;
                                        v540 = __ROR4__(v539, 9) ^ (HIWORD(v823[0]) * __ROR4__(v539 + 1313519016, 4)) ^ v538;
                                        v541 = (19032 * __ROL4__(v540 ^ HIDWORD(v823[0]), 8) - __ROL4__(v540, 2)) ^ v539;
                                        v542 = (WORD1(v823[0]) * __ROR4__(HIDWORD(v823[0]) - v541, 11)
                                              - __ROR4__(v541, 12)) ^ v540;
                                        v543 = (v542 >> 8) ^ (v510 * (v542 ^ WORD1(v823[0]))) ^ v541;
                                        v544 = v543 ^ v542 ^ 0xB1B54A58;
                                        v545 = v513 ^ v543;
                                        v546 = HIDWORD(v823[0]) ^ v544;
                                        v513 = v518;
                                        *(v514 - 4) = v545;
                                        v547 = v512 ^ v546;
                                        *v514 = v547;
                                        v512 = v519;
                                        v548 = __ROR4__(v545, 8);
                                        *(v514 - 5) = v548;
                                        v514 += 8;
                                        v549 = __ROR4__(v547, 8);
                                        *(v514 - 9) = v549;
                                        v550 = __ROR4__(v548, 8);
                                        *(v514 - 14) = v550;
                                        v551 = __ROR4__(v549, 8);
                                        *(v514 - 10) = v551;
                                        v552 = __ROR4__(v550, 8);
                                        v553 = __ROR4__(v551, 8);
                                        *(v514 - 15) = v552;
                                        *(v514 - 11) = v553;
                                        v495 = __ROR4__(v553, 8);
                                        v497 = __ROR4__(v552, 8);
                                        --v511;
                                      }
                                      while ( v511 );
                                      v478 = (unsigned int *)v780;
                                      v492 = v772;
                                      v479 = (int *)v780;
                                      v8 = v766;
                                      v477 = (unsigned __int8 *)v777;
                                      v491 = v794;
                                    }
                                    *(_QWORD *)(v788 + v491) = v492;
                                    v554 = Size;
                                    v821 = 160LL;
                                    v555 = GetProcessHeap();
                                    v556 = (unsigned int *)HeapAlloc(v555, 8u, 0x30uLL);
                                    v557 = v556;
                                    if ( v556 )
                                    {
                                      *v556 = v554;
                                      v569 = GetProcessHeap();
                                      v570 = HeapAlloc(v569, 8u, v554);
                                      if ( v570 )
                                      {
                                        *((_QWORD *)v557 + 1) = v570;
                                        memcpy_0(v570, (const void *)v788, v554);
                                        v557[4] = 160;
                                        v571 = GetProcessHeap();
                                        v572 = HeapAlloc(v571, 8u, 0xA0uLL);
                                        v558 = 0;
                                        if ( v572 )
                                        {
                                          *((_QWORD *)v557 + 3) = v572;
                                          *v572 = xmmword_180755A20[0];
                                          v572[1] = xmmword_180755A20[1];
                                          v572[2] = xmmword_180755A20[2];
                                          v572[3] = xmmword_180755A20[3];
                                          v572[4] = xmmword_180755A20[4];
                                          v572[5] = xmmword_180755A20[5];
                                          v572[6] = xmmword_180755A20[6];
                                          v572[7] = xmmword_180755A20[7];
                                          v572[8] = xmmword_180755A20[8];
                                          v572[9] = xmmword_180755A20[9];
                                          v557[8] = 8;
                                          v573 = GetProcessHeap();
                                          v574 = HeapAlloc(v573, 8u, 8uLL);
                                          if ( v574 )
                                          {
                                            *((_QWORD *)v557 + 5) = v574;
                                            *v574 = qword_180755A18;
                                            v478 = v557;
                                            v559 = 0LL;
LABEL_571:
                                            v560 = GetProcessHeap();
                                            HeapFree(v560, 0, (LPVOID)v788);
                                            if ( v559 )
                                            {
                                              v789 = v559[1];
                                              if ( v789 )
                                              {
                                                v561 = GetProcessHeap();
                                                HeapFree(v561, 0, v789);
                                                v559[1] = 0LL;
                                              }
                                              v789 = v559[3];
                                              if ( v789 )
                                              {
                                                v562 = GetProcessHeap();
                                                HeapFree(v562, 0, v789);
                                                v559[3] = 0LL;
                                              }
                                              v789 = v559[5];
                                              if ( v789 )
                                              {
                                                v563 = GetProcessHeap();
                                                HeapFree(v563, 0, v789);
                                                v559[5] = 0LL;
                                              }
                                              v564 = GetProcessHeap();
                                              HeapFree(v564, 0, v559);
                                            }
                                            v490 = v558 | 0x10000000;
                                            if ( v490 < 0 )
                                              goto LABEL_612;
                                            v565 = *v478;
                                            LODWORD(dwBytes) = 4;
                                            v566 = RtlUIntAdd(4u, v565, (int *)&dwBytes);
                                            if ( v566 >= 0 )
                                            {
                                              v566 = RtlUIntAdd(dwBytes, v567, (int *)&dwBytes);
                                              if ( v566 >= 0 )
                                              {
                                                v566 = RtlUIntAdd(dwBytes, v478[4], (int *)&dwBytes);
                                                if ( v566 >= 0 )
                                                {
                                                  v566 = RtlUIntAdd(dwBytes, v568, (int *)&dwBytes);
                                                  if ( v566 >= 0 )
                                                  {
                                                    v566 = RtlUIntAdd(dwBytes, v478[8], (int *)&dwBytes);
                                                    if ( v566 >= 0 )
                                                    {
                                                      v765 = dwBytes;
                                                      v579 = dwBytes;
                                                      v580 = GetProcessHeap();
                                                      v581 = HeapAlloc(v580, 8u, v579);
                                                      v582 = v581;
                                                      if ( !v581 )
                                                        goto LABEL_666;
                                                      v823[0] = (SIZE_T)v581;
                                                      *v581 = *v478;
                                                      v566 = RtlULongLongAdd(
                                                               (unsigned __int64)v581,
                                                               4LL,
                                                               (__int64 *)v823);
                                                      if ( v566 >= 0 )
                                                      {
                                                        memcpy_0((void *)v823[0], *((const void **)v478 + 1), *v478);
                                                        v566 = RtlULongLongAdd(v823[0], *v478, (__int64 *)v823);
                                                        if ( v566 >= 0 )
                                                        {
                                                          v583 = v823[0];
                                                          *(_DWORD *)v823[0] = v478[4];
                                                          v566 = RtlULongLongAdd(v583, 4LL, (__int64 *)v823);
                                                          if ( v566 >= 0 )
                                                          {
                                                            memcpy_0(
                                                              (void *)v823[0],
                                                              *((const void **)v478 + 3),
                                                              v478[4]);
                                                            v566 = RtlULongLongAdd(v823[0], v478[4], (__int64 *)v823);
                                                            if ( v566 >= 0 )
                                                            {
                                                              v584 = v823[0];
                                                              *(_DWORD *)v823[0] = v478[8];
                                                              v566 = RtlULongLongAdd(v584, 4LL, (__int64 *)v823);
                                                              if ( v566 >= 0 )
                                                              {
                                                                memcpy_0(
                                                                  (void *)v823[0],
                                                                  *((const void **)v478 + 5),
                                                                  v478[8]);
                                                                v566 = RtlULongLongAdd(
                                                                         v823[0],
                                                                         v478[8],
                                                                         (__int64 *)v823);
                                                                if ( v566 >= 0 )
                                                                {
                                                                  v769 = v582;
                                                                  v585 = v765;
                                                                  v775 = v765;
                                                                  goto LABEL_608;
                                                                }
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                      v586 = GetProcessHeap();
                                                      HeapFree(v586, 0, v582);
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                            v585 = (unsigned int)v769;
LABEL_608:
                                            v490 = v566 | 0x10000000;
                                            if ( v490 < 0 )
                                              goto LABEL_612;
                                            v799 = 8;
                                            v587 = RtlUIntAdd(8u, v767, (int *)&v799);
                                            v490 = v590 | v587;
                                            if ( (v590 | v587) >= 0 )
                                            {
                                              v591 = (v799 + 7) & 0xFFFFFFF8;
                                              if ( v591 >= v799 )
                                              {
                                                v801 = (v799 + 7) & 0xFFFFFFF8;
                                                v490 = RtlUIntAdd(v591, v588, (int *)&v801);
                                                if ( v490 >= 0 )
                                                {
                                                  if ( v787 && (unsigned int)v786 > 1 )
                                                  {
                                                    v774 = (size_t)v787;
                                                    v490 = RtlULongLongAdd(
                                                             (unsigned __int64)v787,
                                                             4LL,
                                                             (__int64 *)&v774);
                                                    if ( v490 >= 0 )
                                                    {
                                                      v490 = RtlULongLongAdd(v774, v613, (__int64 *)&v774);
                                                      if ( v490 >= 0 )
                                                      {
                                                        LODWORD(lpMem) = *(_DWORD *)v774;
                                                        v490 = RtlULongLongAdd(v774, 4LL, (__int64 *)&v774);
                                                        if ( v490 >= 0 )
                                                        {
                                                          if ( (unsigned int)v786 > 2 )
                                                          {
                                                            v615 = (int *)v787;
                                                            v771 = (int *)v787;
                                                            v769 = v614;
                                                            v775 = v585;
                                                            while ( 1 )
                                                            {
                                                              v616 = *v615;
                                                              v490 = RtlULongLongAdd(
                                                                       (unsigned __int64)v615,
                                                                       4LL,
                                                                       (__int64 *)&v771);
                                                              if ( v490 < 0 )
                                                                break;
                                                              v490 = RtlULongLongAdd(
                                                                       (unsigned __int64)v771,
                                                                       v616,
                                                                       (__int64 *)&v771);
                                                              if ( v490 < 0 )
                                                                break;
                                                              v615 = v771;
                                                              if ( (unsigned int)(v617 + 1) >= 2 )
                                                              {
                                                                v490 = RtlULongLongAdd(
                                                                         (unsigned __int64)v771,
                                                                         4LL,
                                                                         (__int64 *)&v771);
                                                                if ( v490 < 0 )
                                                                  break;
                                                                LODWORD(dwBytes) = 4;
                                                                v490 = RtlUIntAdd(4u, v618, (int *)&dwBytes);
                                                                v619 = 0;
                                                                if ( v490 < 0 )
                                                                  goto LABEL_664;
                                                                v490 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                                                                v619 = 0;
                                                                if ( v490 < 0 )
                                                                  goto LABEL_664;
                                                                v490 = RtlUIntAdd(dwBytes, (int)lpMem, (int *)&dwBytes);
                                                                v619 = 0;
                                                                if ( v490 < 0 )
                                                                  goto LABEL_664;
                                                                v490 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                                                                v619 = 0;
                                                                if ( v490 < 0 )
                                                                  goto LABEL_664;
                                                                v490 = RtlUIntAdd(dwBytes, v620, (int *)&dwBytes);
                                                                v619 = 0;
                                                                if ( v490 < 0 )
                                                                  goto LABEL_664;
                                                                v619 = dwBytes;
                                                                v768 = dwBytes;
                                                                if ( (unsigned int)dwBytes <= 0x400000 )
                                                                  goto LABEL_665;
                                                                v490 = -2147418113;
                                                                break;
                                                              }
                                                            }
                                                          }
                                                          else
                                                          {
                                                            v490 = -1073741811;
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v490 = -1073741811;
                                                  }
                                                }
                                              }
                                              else
                                              {
                                                v490 = -1073741675;
                                              }
LABEL_612:
                                              if ( !v477 )
                                              {
LABEL_614:
                                                if ( v478 )
                                                {
                                                  v593 = (void *)*((_QWORD *)v478 + 1);
                                                  if ( v593 )
                                                  {
                                                    v594 = GetProcessHeap();
                                                    HeapFree(v594, 0, v593);
                                                    *((_QWORD *)v478 + 1) = 0LL;
                                                  }
                                                  v595 = (void *)*((_QWORD *)v478 + 3);
                                                  if ( v595 )
                                                  {
                                                    v596 = GetProcessHeap();
                                                    HeapFree(v596, 0, v595);
                                                    *((_QWORD *)v478 + 3) = 0LL;
                                                  }
                                                  v597 = (void *)*((_QWORD *)v478 + 5);
                                                  if ( v597 )
                                                  {
                                                    v598 = GetProcessHeap();
                                                    HeapFree(v598, 0, v597);
                                                    *((_QWORD *)v478 + 5) = 0LL;
                                                  }
                                                  v599 = GetProcessHeap();
                                                  HeapFree(v599, 0, v478);
                                                }
                                                v600 = v769;
                                                if ( v769 )
                                                {
                                                  v601 = GetProcessHeap();
                                                  HeapFree(v601, 0, v600);
                                                }
                                                if ( v479 )
                                                {
                                                  v602 = GetProcessHeap();
                                                  HeapFree(v602, 0, v479);
                                                }
                                                v603 = v776;
                                                if ( v776 )
                                                {
                                                  v604 = (void *)*((_QWORD *)v776 + 1);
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
                                                v611 = v822;
                                                if ( v822 )
                                                {
                                                  v612 = GetProcessHeap();
                                                  HeapFree(v612, 0, v611);
                                                }
                                                if ( v490 >= 0 && LODWORD(v805[0]) && v805[1] )
                                                  RtlULongLongAdd((unsigned __int64)v805[1], 4LL, (__int64 *)&v791);
                                                goto LABEL_640;
                                              }
LABEL_613:
                                              v592 = GetProcessHeap();
                                              HeapFree(v592, 0, v477);
                                              goto LABEL_614;
                                            }
                                            v619 = 0;
LABEL_664:
                                            v768 = 0;
                                            if ( v490 < 0 )
                                              goto LABEL_612;
LABEL_665:
                                            v777 = v477;
                                            v780 = v478;
                                            v789 = v589;
                                            v621 = v619;
                                            v622 = GetProcessHeap();
                                            v623 = (int *)HeapAlloc(v622, 8u, v621);
                                            if ( !v623 )
                                            {
LABEL_666:
                                              v490 = -805306345;
                                              goto LABEL_612;
                                            }
                                            v479 = v623;
                                            v624 = v789;
                                            if ( !v789 )
                                            {
                                              v490 = -2147024809;
                                              v769 = 0LL;
LABEL_676:
                                              v478 = (unsigned int *)v780;
                                              goto LABEL_612;
                                            }
                                            v813 = v775;
                                            v814 = v768;
                                            v812[0] = v789;
                                            v812[1] = v623;
                                            v815 = 0;
                                            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                              && (v627 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                            {
                                              v628 = ((__int64 (__fastcall *)(__int64, _QWORD *))v627)(134LL, v812);
                                              v626 = v768;
                                              v490 = v628 | 0x10000000;
                                              if ( v628 >= 0 )
                                              {
                                                v626 = v814;
                                                v629 = v477;
                                                v630 = (unsigned int *)v780;
                                                goto LABEL_681;
                                              }
                                            }
                                            else
                                            {
                                              v625 = GetLastError();
                                              v490 = v625;
                                              if ( v625 > 0 )
                                                v490 = (unsigned __int16)v625 | 0x80070000;
                                              v626 = v768;
                                              if ( v490 >= 0 )
                                                v490 = -2147467259;
                                            }
                                            v769 = v624;
                                            if ( v490 == -805306333 )
                                            {
                                              v490 = -2147024774;
                                              goto LABEL_676;
                                            }
                                            v630 = (unsigned int *)v780;
                                            v629 = v477;
                                            v478 = (unsigned int *)v780;
                                            if ( v490 < 0 )
                                              goto LABEL_612;
LABEL_681:
                                            if ( v626 < 4 )
                                            {
LABEL_682:
                                              v490 = -805306306;
LABEL_683:
                                              v769 = v624;
                                              v478 = v630;
                                              v477 = v629;
                                              goto LABEL_612;
                                            }
                                            v631 = (unsigned int)*v479;
                                            v632 = v479 + 1;
                                            LODWORD(lpMem) = *v479;
                                            if ( v479 + 1 < v479 )
                                              goto LABEL_805;
                                            if ( v626 - 4 < (unsigned int)v631 )
                                              goto LABEL_682;
                                            v633 = (unsigned int *)((char *)v632 + v631);
                                            v791 = v631;
                                            pcchLength = (size_t)v632 + v631;
                                            if ( (int *)((char *)v632 + v631) < v632 || (unsigned int)v631 >= 0xFFFFFFFC )
                                              goto LABEL_805;
                                            if ( v626 - ((_DWORD)v631 + 4) < 4 )
                                              goto LABEL_682;
                                            v634 = *v633;
                                            v635 = v633 + 1;
                                            if ( v633 + 1 < v633 )
                                              goto LABEL_805;
                                            v636 = v631 + 8;
                                            if ( (int)v631 + 8 < (unsigned int)(v631 + 4) )
                                              goto LABEL_805;
                                            if ( v626 - v636 < (unsigned int)v634 )
                                              goto LABEL_682;
                                            v789 = (char *)v635 + v634;
                                            if ( (unsigned int *)((char *)v635 + v634) < v635 )
                                              goto LABEL_805;
                                            v637 = v636 + v634;
                                            if ( v636 + (unsigned int)v634 < v636 )
                                              goto LABEL_805;
                                            if ( v626 - v637 < 4 )
                                              goto LABEL_682;
                                            v638 = v789;
                                            v639 = *(unsigned int *)((char *)v635 + v634);
                                            v789 = (char *)v789 + 4;
                                            if ( v789 < v638 )
                                              goto LABEL_805;
                                            v640 = v637 + 4;
                                            if ( v637 + 4 < v637 )
                                              goto LABEL_805;
                                            if ( v626 - v640 < (unsigned int)v639 )
                                              goto LABEL_682;
                                            if ( v640 + (unsigned int)v639 < v640 )
                                            {
LABEL_805:
                                              v490 = -805306219;
                                              goto LABEL_683;
                                            }
                                            if ( v626 != v640 + (_DWORD)v639
                                              || (unsigned int)(v639 + v634 + v631) + 12LL != v626 )
                                            {
                                              goto LABEL_682;
                                            }
                                            v641 = GetProcessHeap();
                                            v774 = (size_t)HeapAlloc(v641, 8u, 0x30uLL);
                                            v642 = v774;
                                            if ( !v774 )
                                            {
                                              v478 = (unsigned int *)v780;
                                              v490 = -805306345;
                                              v477 = (unsigned __int8 *)v777;
                                              v769 = v624;
                                              goto LABEL_612;
                                            }
                                            v643 = v479 + 1;
                                            if ( v479 == (int *)-4LL )
                                            {
                                              *(_DWORD *)v774 = (_DWORD)v643;
                                              *(_QWORD *)(v642 + 8) = v643;
                                            }
                                            else
                                            {
                                              *(_DWORD *)v774 = (_DWORD)lpMem;
                                              v644 = GetProcessHeap();
                                              v645 = HeapAlloc(v644, 8u, v791);
                                              if ( !v645 )
                                                goto LABEL_713;
                                              *(_QWORD *)(v642 + 8) = v645;
                                              memcpy_0(v645, v479 + 1, v791);
                                            }
                                            if ( pcchLength == -4LL )
                                            {
                                              *(_DWORD *)(v642 + 16) = 0;
                                              *(_QWORD *)(v642 + 24) = 0LL;
LABEL_711:
                                              v648 = v789;
                                              if ( v789 )
                                              {
                                                *(_DWORD *)(v642 + 32) = v639;
                                                v649 = GetProcessHeap();
                                                v650 = HeapAlloc(v649, 8u, v639);
                                                if ( !v650 )
                                                  goto LABEL_713;
                                                *(_QWORD *)(v642 + 40) = v650;
                                                memcpy_0(v650, v648, v639);
                                              }
                                              else
                                              {
                                                *(_DWORD *)(v642 + 32) = 0;
                                                *(_QWORD *)(v642 + 40) = 0LL;
                                              }
                                              v478 = (unsigned int *)v780;
                                              v477 = (unsigned __int8 *)v777;
                                              v776 = (LPVOID)v642;
                                              v651 = 0;
                                              v771 = v479;
                                              v769 = v624;
                                              v658 = (unsigned int *)v776;
                                              goto LABEL_730;
                                            }
                                            *(_DWORD *)(v642 + 16) = v634;
                                            v646 = GetProcessHeap();
                                            v647 = HeapAlloc(v646, 8u, v634);
                                            if ( v647 )
                                            {
                                              *(_QWORD *)(v642 + 24) = v647;
                                              memcpy_0(v647, (const void *)(pcchLength + 4), v634);
                                              goto LABEL_711;
                                            }
LABEL_713:
                                            v478 = (unsigned int *)v780;
                                            v651 = -1073741801;
                                            v477 = (unsigned __int8 *)v777;
                                            v771 = v479;
                                            v769 = v624;
                                            v652 = v774;
                                            v776 = 0LL;
                                            v789 = *(LPVOID *)(v774 + 8);
                                            if ( v789 )
                                            {
                                              v653 = GetProcessHeap();
                                              HeapFree(v653, 0, v789);
                                              v652 = v774;
                                              *(_QWORD *)(v774 + 8) = 0LL;
                                            }
                                            v789 = *(LPVOID *)(v652 + 24);
                                            if ( v789 )
                                            {
                                              v654 = GetProcessHeap();
                                              HeapFree(v654, 0, v789);
                                              v652 = v774;
                                              *(_QWORD *)(v774 + 24) = 0LL;
                                            }
                                            v789 = *(LPVOID *)(v652 + 40);
                                            if ( v789 )
                                            {
                                              v655 = GetProcessHeap();
                                              HeapFree(v655, 0, v789);
                                              *(_QWORD *)(v774 + 40) = 0LL;
                                            }
                                            v656 = GetProcessHeap();
                                            HeapFree(v656, 0, (LPVOID)v774);
                                            v657 = v776;
                                            v791 = (SIZE_T)v478;
                                            Size = (SIZE_T)v624;
                                            v658 = 0LL;
                                            LODWORD(lpMem) = -1073741801;
                                            v776 = 0LL;
                                            v771 = v479;
                                            v769 = v624;
                                            v780 = v478;
                                            v777 = v477;
                                            if ( v657 )
                                            {
                                              v659 = (void *)v657[1];
                                              v660 = v657;
                                              if ( v659 )
                                              {
                                                v661 = GetProcessHeap();
                                                HeapFree(v661, 0, v659);
                                                v660[1] = 0LL;
                                              }
                                              v662 = (void *)v660[3];
                                              if ( v662 )
                                              {
                                                v663 = GetProcessHeap();
                                                HeapFree(v663, 0, v662);
                                                v660[3] = 0LL;
                                              }
                                              v664 = (void *)v660[5];
                                              if ( v664 )
                                              {
                                                v665 = GetProcessHeap();
                                                HeapFree(v665, 0, v664);
                                                v660[5] = 0LL;
                                              }
                                              v666 = GetProcessHeap();
                                              HeapFree(v666, 0, v660);
                                              v624 = (void *)Size;
                                              v658 = 0LL;
                                              v651 = (int)lpMem;
                                              v776 = 0LL;
                                              v478 = (unsigned int *)v791;
                                              v780 = (void *)v791;
                                              v771 = v479;
                                              v769 = (LPVOID)Size;
                                              v777 = v477;
                                            }
LABEL_730:
                                            v490 = v651 | 0x10000000;
                                            if ( v490 < 0 )
                                              goto LABEL_612;
                                            v788 = 0LL;
                                            if ( !v658 || (pcchLength = *((_QWORD *)v658 + 1)) == 0 || !*v658 )
                                            {
                                              v490 = -805306355;
                                              goto LABEL_612;
                                            }
                                            v823[0] = *v658 - 8LL;
                                            v667 = v823[0];
                                            v668 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v823[0]);
                                            v791 = (SIZE_T)v668;
                                            if ( !v668 )
                                            {
                                              v736 = 0LL;
                                              goto LABEL_802;
                                            }
                                            v669 = 0;
                                            LOBYTE(v772) = 0;
                                            v670 = pcchLength;
                                            v774 = pcchLength;
                                            v671 = (char *)v668;
                                            v822 = (void *)0x7F1137FAB69605ELL;
                                            v672 = v667 & 7;
                                            if ( (v667 & 7) != 0 )
                                            {
                                              v673 = 0;
                                              v782 = 0;
                                              v674 = 0;
                                              if ( v672 )
                                              {
                                                v675 = 56;
                                                v676 = (unsigned __int8 *)v774;
                                                do
                                                {
                                                  v677 = *v676++;
                                                  if ( v673 >= 4 )
                                                  {
                                                    v678 = (v677 << v675) | v782;
                                                    v782 = v678;
                                                  }
                                                  else
                                                  {
                                                    v678 = v782;
                                                    v674 |= v677 << (v675 - 32);
                                                  }
                                                  ++v673;
                                                  v675 -= 8;
                                                }
                                                while ( (int)v673 < v672 );
                                                v668 = (DirectUI *)v791;
                                                v679 = v678 ^ 0x699A899C;
                                                v775 = v674;
                                                v680 = v674 ^ 0x92F65A5;
                                                v774 = (size_t)v676;
                                                v681 = 0;
                                                v771 = v479;
                                                v682 = v680;
                                                v769 = v624;
                                                v683 = v679;
                                                v780 = v478;
                                                v777 = v477;
                                                v684 = (_BYTE *)v791;
                                                do
                                                {
                                                  v789 = v684 + 1;
                                                  if ( v681 >= 4 )
                                                  {
                                                    v683 = __ROL4__(v683, 8);
                                                    v685 = v683;
                                                  }
                                                  else
                                                  {
                                                    v682 = __ROL4__(v682, 8);
                                                    v685 = v682;
                                                  }
                                                  *v684 = v685;
                                                  ++v681;
                                                  v684 = v789;
                                                }
                                                while ( (int)v681 < v672 );
                                                v669 = v772;
                                                v671 = (char *)v789;
                                                v624 = v769;
                                                if ( (unsigned int)v672 > 4 )
                                                {
                                                  v673 = v679 >> (8 * (8 - v672)) << (8 * (8 - v672));
LABEL_750:
                                                  v670 = v774;
                                                  goto LABEL_751;
                                                }
                                                v673 = 0;
                                                if ( (unsigned int)v672 >= 4 )
                                                  goto LABEL_750;
                                                v670 = v774;
                                              }
                                              else
                                              {
                                                v680 = 154101157;
                                                v775 = 0;
                                                v782 = 0;
                                              }
                                              v680 = v680 >> (8 * (4 - v672)) << (8 * (4 - v672));
                                            }
                                            else
                                            {
                                              v775 = 0;
                                              v673 = 0;
                                              v680 = 0;
                                            }
LABEL_751:
                                            v789 = (LPVOID)(v823[0] >> 3);
                                            if ( v823[0] >> 3 )
                                            {
                                              v686 = v671 + 7;
                                              v687 = HIDWORD(v822);
                                              v688 = (unsigned __int8 *)(v670 + 2);
                                              v689 = v775;
                                              v690 = (char *)v789;
                                              v691 = HIDWORD(v822) ^ 0xAB69605E;
                                              LODWORD(lpMem) = WORD1(v822);
                                              v692 = WORD2(v822);
                                              v768 = 24670;
                                              v765 = WORD2(v822);
                                              do
                                              {
                                                v693 = *(v688 - 1) | (*(v688 - 2) << 8);
                                                v694 = v688[2] << 8;
                                                v695 = *v688;
                                                v688 += 8;
                                                v696 = *(v688 - 7) | ((v695 | (v693 << 8)) << 8);
                                                v697 = v696 ^ v680;
                                                v698 = *(v688 - 3) | ((*(v688 - 4) | ((*(v688 - 5) | v694) << 8)) << 8);
                                                v699 = v691 ^ v697 ^ v698 ^ v673;
                                                v700 = (__ROL4__(v699, 10) + v692 * __ROL4__(v699 + 1419157410, 5)) ^ v697;
                                                v701 = (WORD1(v822) * __ROR4__(v687 + v700, 9) - __ROL4__(v700, 2)) ^ v699;
                                                v702 = (v768 * (v701 - v692) - (v701 >> 13)) ^ v700;
                                                v703 = (HIWORD(v822) * __ROL4__(v702 ^ WORD1(v822), 6)
                                                      - __ROL4__(v702, 2)) ^ v701;
                                                v704 = (v687 - (v703 ^ 0xAB69605E)) ^ v702;
                                                v705 = ((_DWORD)lpMem * (v704 ^ v692)) ^ __ROR4__(v704, 6) ^ v703;
                                                v706 = (__ROL4__(v705, 2) + v768 * __ROR4__(v687 + v705, 15)) ^ v704;
                                                v707 = (HIWORD(v822) * __ROR4__(v706 + 1419157410, 14)
                                                      - __ROL4__(v706, 8)) ^ v705;
                                                v708 = __ROR4__(v707, 10) ^ (v692 * __ROR4__(v707 ^ 0xAB69605E, 12)) ^ v706;
                                                v709 = (v708 >> 10) ^ (WORD1(v822) * (v708 ^ HIWORD(v822))) ^ v707;
                                                v710 = (HIWORD(v822) * (v768 + __ROR4__(~v709, 5))) ^ v708;
                                                v711 = (v710 - HIWORD(v822)) ^ 0xAB69605E ^ v709;
                                                v712 = ((v711 >> 2) + v692 * __ROL4__(v711 ^ HIWORD(v822), 2)) ^ v710;
                                                v713 = (__ROL4__(v712, 7) + WORD1(v822) * __ROR4__(v712 - v687, 6)) ^ v711;
                                                v714 = (v768 * (v713 ^ v692) + __ROR4__(v713, 9)) ^ v712;
                                                v715 = (__ROL4__(v714, 7)
                                                      + HIWORD(v822) * __ROL4__(WORD1(v822) ^ v714, 5)) ^ v713;
                                                v716 = v715 ^ v687 ^ v714 ^ 0xAB69605E;
                                                v717 = (v765 * (__ROR4__(v716, 3) - WORD1(v822))) ^ v715;
                                                v718 = (v768 * __ROR4__(v717 - v687, 1) - __ROR4__(v717, 6)) ^ v716;
                                                v719 = (__ROL4__(v718, 14)
                                                      + HIWORD(v822) * __ROL4__(v718 - 1419157410, 3)) ^ v717;
                                                v720 = (v765 * __ROL4__(v719 - 1419157410, 15) - __ROR4__(v719, 14)) ^ v718;
                                                v721 = (v720 >> 3) ^ (WORD1(v822) * (v768 ^ v720)) ^ v719;
                                                v722 = v721 ^ v687;
                                                v723 = v721;
                                                v724 = v782 ^ v721;
                                                v782 = v698;
                                                v725 = v720 ^ __ROL4__(v723, 2) ^ (v768 * __ROL4__(v722, 4));
                                                v692 = v765;
                                                v726 = v689 ^ v725;
                                                v689 = v696;
                                                *(v686 - 4) = v726;
                                                *v686 = v724;
                                                v686 += 8;
                                                v727 = __ROR4__(v726, 8);
                                                *(v686 - 13) = v727;
                                                v728 = __ROR4__(v724, 8);
                                                *(v686 - 9) = v728;
                                                v729 = __ROR4__(v727, 8);
                                                *(v686 - 14) = v729;
                                                v730 = __ROR4__(v728, 8);
                                                *(v686 - 10) = v730;
                                                v731 = __ROR4__(v729, 8);
                                                v732 = __ROR4__(v730, 8);
                                                *(v686 - 15) = v731;
                                                *(v686 - 11) = v732;
                                                v673 = __ROR4__(v732, 8);
                                                v680 = __ROR4__(v731, 8);
                                                --v690;
                                              }
                                              while ( v690 );
                                              v669 = v772;
                                              v8 = v766;
                                              v478 = (unsigned int *)v780;
                                              v479 = v771;
                                              v477 = (unsigned __int8 *)v777;
                                              v624 = v769;
                                              v668 = (DirectUI *)v791;
                                            }
                                            for ( j = 0LL; j < v823[0]; ++j )
                                              v669 ^= *((_BYTE *)v668 + j);
                                            v734 = v624;
                                            v735 = v776;
                                            v791 = (SIZE_T)v624;
                                            v769 = v624;
                                            if ( v669 != *(_QWORD *)(v823[0] + pcchLength) )
                                            {
                                              DirectUI::HFree(v668, (void *)pcchLength);
                                              v736 = (void *)v788;
LABEL_802:
                                              if ( v736 )
                                              {
                                                v762 = GetProcessHeap();
                                                HeapFree(v762, 0, v736);
                                              }
                                              v822 = 0LL;
                                              v490 = -805306367;
                                              goto LABEL_612;
                                            }
                                            v780 = v668;
                                            v782 = 0;
                                            if ( LODWORD(v823[0]) >= 4 )
                                            {
                                              v765 = *(_DWORD *)v668;
                                              v737 = RtlULongLongAdd((unsigned __int64)v668, 4LL, (__int64 *)&v780);
                                              v822 = v738;
                                              v739 = v737;
                                              v776 = v740;
                                              v769 = v741;
                                              if ( v737 < 0 )
                                                goto LABEL_800;
                                              v742 = RtlUIntAdd(0, 4, (int *)&v782);
                                              v822 = v668;
                                              v739 = v742;
                                              v776 = v735;
                                              v769 = v734;
                                              if ( v742 < 0 )
                                                goto LABEL_800;
                                              if ( LODWORD(v823[0]) - v782 >= 4 )
                                              {
                                                v775 = *(_DWORD *)v780;
                                                v743 = RtlULongLongAdd((unsigned __int64)v780, 4LL, (__int64 *)&v780);
                                                v822 = v744;
                                                v739 = v743;
                                                v776 = v745;
                                                v769 = v746;
                                                if ( v743 < 0 )
                                                  goto LABEL_800;
                                                v747 = RtlUIntAdd(v782, 4, (int *)&v782);
                                                v822 = v668;
                                                v739 = v747;
                                                v776 = v735;
                                                v769 = v734;
                                                if ( v747 < 0 )
                                                  goto LABEL_800;
                                                if ( LODWORD(v823[0]) - v782 >= v775 )
                                                {
                                                  v748 = RtlUIntAdd(v782, v775, (int *)&v782);
                                                  v822 = v668;
                                                  v739 = v748;
                                                  v776 = v735;
                                                  v769 = v734;
                                                  if ( v748 < 0 )
                                                    goto LABEL_800;
                                                  v774 = v775;
                                                  if ( (char *)v668 + LODWORD(v823[0]) >= (char *)v780 + v775
                                                    && (unsigned __int64)LODWORD(v823[0])
                                                     + (DirectUI *)((char *)v668 - v775)
                                                     - (DirectUI *)v780 < 8 )
                                                  {
                                                    v822 = v668;
                                                    v823[0] = 0LL;
                                                    v739 = 0;
                                                    v782 = 0;
                                                    v776 = v735;
                                                    v769 = v734;
                                                    if ( !v780 )
                                                      goto LABEL_788;
                                                    v788 = (SIZE_T)v780;
                                                    v739 = RtlULongLongAdd(
                                                             (unsigned __int64)v780,
                                                             v774,
                                                             (__int64 *)&v784);
                                                    v822 = v749;
                                                    v776 = v751;
                                                    v769 = v750;
                                                    if ( v739 >= 0 )
                                                    {
                                                      v752 = v784;
                                                      v822 = v749;
                                                      v776 = v751;
                                                      v769 = v750;
                                                      if ( v788 < (unsigned __int64)v784 )
                                                      {
                                                        v753 = (void *)v791;
                                                        v822 = v749;
                                                        v776 = v751;
                                                        v754 = v788;
                                                        v769 = (LPVOID)v791;
                                                        while ( 1 )
                                                        {
                                                          v739 = RtlULongLongAdd(v754, 4LL, (__int64 *)&v789);
                                                          if ( v739 < 0 )
                                                            break;
                                                          if ( v789 > v752 )
                                                            goto LABEL_785;
                                                          v739 = RtlUIntAdd(4u, *v755, (int *)&lpMem);
                                                          if ( v739 < 0 )
                                                            goto LABEL_800;
                                                          v739 = RtlULongLongAdd(
                                                                   v756,
                                                                   (unsigned int)lpMem,
                                                                   (__int64 *)&pcchLength);
                                                          v822 = v758;
                                                          v776 = v757;
                                                          v769 = v753;
                                                          if ( v739 < 0 )
                                                            goto LABEL_800;
                                                          v754 = pcchLength;
                                                          v822 = v758;
                                                          v776 = v757;
                                                          v769 = v753;
                                                          if ( pcchLength > (unsigned __int64)v752 )
                                                            goto LABEL_785;
                                                          ++v782;
                                                          if ( pcchLength >= (unsigned __int64)v752 )
                                                          {
                                                            v822 = v758;
                                                            v776 = v757;
                                                            v769 = v753;
                                                            goto LABEL_787;
                                                          }
                                                        }
LABEL_795:
                                                        if ( v739 < 0 || v765 == LODWORD(v805[0]) )
                                                          goto LABEL_800;
                                                        goto LABEL_799;
                                                      }
                                                      v754 = v788;
LABEL_787:
                                                      if ( (LPVOID)v754 == v752 )
                                                      {
LABEL_788:
                                                        if ( v775 )
                                                        {
                                                          v759 = GetProcessHeap();
                                                          v760 = v774;
                                                          v739 = 0;
                                                          v761 = HeapAlloc(v759, 8u, v774);
                                                          if ( !v761 )
                                                          {
                                                            v739 = -1073741801;
                                                            goto LABEL_800;
                                                          }
                                                        }
                                                        else
                                                        {
                                                          v760 = v774;
                                                          v761 = (void *)v823[0];
                                                        }
                                                        if ( v780 )
                                                          memcpy_0(v761, v780, v760);
                                                        LODWORD(v805[0]) = v782;
                                                        v805[1] = v761;
                                                        goto LABEL_795;
                                                      }
LABEL_785:
                                                      v739 = -1073741811;
                                                    }
LABEL_800:
                                                    v490 = v739 | 0x10000000;
                                                    goto LABEL_612;
                                                  }
                                                }
                                              }
                                            }
                                            v769 = v734;
                                            v776 = v735;
                                            v822 = v668;
LABEL_799:
                                            v739 = -1073741762;
                                            goto LABEL_800;
                                          }
                                        }
                                      }
                                      v558 = -1073741801;
                                      v789 = (LPVOID)*((_QWORD *)v557 + 1);
                                      if ( v789 )
                                      {
                                        v575 = GetProcessHeap();
                                        HeapFree(v575, 0, v789);
                                        *((_QWORD *)v557 + 1) = 0LL;
                                      }
                                      v789 = (LPVOID)*((_QWORD *)v557 + 3);
                                      if ( v789 )
                                      {
                                        v576 = GetProcessHeap();
                                        HeapFree(v576, 0, v789);
                                        *((_QWORD *)v557 + 3) = 0LL;
                                      }
                                      v789 = (LPVOID)*((_QWORD *)v557 + 5);
                                      if ( v789 )
                                      {
                                        v577 = GetProcessHeap();
                                        HeapFree(v577, 0, v789);
                                        *((_QWORD *)v557 + 5) = 0LL;
                                      }
                                      v578 = GetProcessHeap();
                                      HeapFree(v578, 0, v557);
                                    }
                                    else
                                    {
                                      v558 = -1073741801;
                                    }
                                    v559 = (LPVOID *)v774;
                                    goto LABEL_571;
                                  }
LABEL_640:
                                  v419 = v778;
                                  v417 = v770;
                                  goto LABEL_494;
                                }
                              }
LABEL_492:
                              v419 = v425;
                              goto LABEL_493;
                            }
LABEL_105:
                            v8 = -1073741789;
                            v766 = -1073741789;
                            goto LABEL_106;
                          }
                        }
                        if ( v8 < 0 )
                          goto LABEL_106;
                        goto LABEL_109;
                      }
                      v68 = (int *)Src[1];
                      v774 = (size_t)Src[1];
                      if ( v58 )
                      {
                        do
                        {
                          v766 = RtlUIntAdd(4u, *v68, (int *)&v765);
                          v8 = v766;
                          if ( v766 < 0 )
                            goto LABEL_58;
                          v766 = RtlULongLongAdd(v69, v765, (__int64 *)&v774);
                          v8 = v766;
                          if ( v766 < 0 )
                            goto LABEL_58;
                          v68 = (int *)v774;
                        }
                        while ( v70 + 1 < v71 );
                      }
                      v766 = RtlULongLongAdd((unsigned __int64)v68, 4LL, (__int64 *)&v795);
                      v8 = v766;
                      if ( v766 < 0 )
                        goto LABEL_74;
                      if ( v72 + 3 <= (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
                      {
                        v73 = v795;
                        *v72 = 8;
                        *v73 = v16;
                        v67 = (int)Src[0];
LABEL_66:
                        LODWORD(Src[0]) = v67 + 1;
                        goto LABEL_75;
                      }
LABEL_56:
                      v8 = -1073741789;
LABEL_57:
                      v766 = v8;
                      goto LABEL_58;
                    }
                    v6 = 0LL;
LABEL_62:
                    if ( v8 < 0 )
                      goto LABEL_106;
                    goto LABEL_63;
                  }
                  while ( 1 )
                  {
                    v766 = RtlUIntAdd(4u, *v59, (int *)&v765);
                    v8 = v766;
                    if ( v766 < 0 )
                      break;
                    v766 = RtlULongLongAdd(v60, v765, (__int64 *)&v774);
                    v8 = v766;
                    if ( v766 < 0 )
                      break;
                    v59 = (int *)v774;
                    if ( v61 + 1 >= v62 )
                    {
                      v47 = 4LL;
                      goto LABEL_54;
                    }
                  }
LABEL_59:
                  LODWORD(v6) = 0;
                  goto LABEL_19;
                }
              }
              else
              {
                v50 = (int *)Src[1];
                v774 = (size_t)Src[1];
                if ( v46 )
                {
                  do
                  {
                    v766 = RtlUIntAdd(4u, *v50, (int *)&v765);
                    v8 = v766;
                    if ( v766 < 0 )
                      goto LABEL_59;
                    v766 = RtlULongLongAdd(v51, v765, (__int64 *)&v774);
                    v8 = v766;
                    if ( v766 < 0 )
                      goto LABEL_59;
                    v50 = (int *)v774;
                  }
                  while ( v52 + 1 < v53 );
                }
                v47 = 4LL;
                v54 = RtlULongLongAdd((unsigned __int64)v50, 4LL, (__int64 *)&v795);
                v42 = 0LL;
                v766 = v54;
                v8 = v54;
                if ( v54 >= 0 )
                {
                  if ( v55 + 41 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
                    goto LABEL_32;
                  v56 = v795;
                  *v55 = 160;
                  *v56 = *v12;
                  v56[1] = v12[1];
                  v56[2] = v12[2];
                  v56[3] = v12[3];
                  v56[4] = v12[4];
                  v56[5] = v12[5];
                  v56[6] = v12[6];
                  v56[7] = v12[7];
                  v56[8] = v12[8];
                  v56[9] = v12[9];
                  v49 = (int)Src[0];
                  goto LABEL_36;
                }
              }
              if ( v8 < 0 )
                goto LABEL_106;
              goto LABEL_45;
            }
          }
        }
      }
    }
LABEL_58:
    LODWORD(v6) = v767;
    goto LABEL_19;
  }
  v8 = -2147024882;
LABEL_809:
  v763 = (int)lpMem;
LABEL_810:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v784);
  if ( v8 >= 0 )
  {
    if ( v763 == 4 )
    {
      v5 = *v807;
      goto LABEL_822;
    }
    goto LABEL_818;
  }
  if ( v8 != -805306316 )
  {
    if ( v8 == -805306139 || v8 == -1073425151 )
    {
      v792 = -1073418201;
      goto LABEL_822;
    }
    if ( v8 == -805306306 )
    {
      v792 = -1073418200;
      goto LABEL_822;
    }
    v792 = v8;
    if ( v8 != -2147024774 )
      goto LABEL_822;
LABEL_818:
    v792 = -1073418210;
    goto LABEL_822;
  }
  v792 = -1073418222;
LABEL_822:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v807);
  v4 = v792;
  if ( v792 >= 0 && v5 )
    v3 = SHWindowsPolicy(&POLID_NoPresentationSettings) == 0;
LABEL_825:
  *v2 = v3;
  return v4;
}
