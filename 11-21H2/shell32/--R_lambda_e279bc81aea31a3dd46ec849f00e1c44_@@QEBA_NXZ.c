/*
 * XREFs of ??R_lambda_e279bc81aea31a3dd46ec849f00e1c44_@@QEBA_NXZ @ 0x1802AC698
 * Callers:
 *     ?IsStoreBlockedByRemoveStorePolicy@@YA_NXZ @ 0x1802B6364 (-IsStoreBlockedByRemoveStorePolicy@@YA_NXZ.c)
 * Callees:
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

bool _lambda_e279bc81aea31a3dd46ec849f00e1c44_::operator()()
{
  int v0; // edi
  unsigned __int8 *v1; // r13
  HLOCAL v2; // rax
  int v3; // r14d
  HANDLE ProcessHeap; // rax
  _OWORD *v5; // rax
  _OWORD *v6; // r12
  HANDLE v7; // rax
  _QWORD *v8; // rax
  _QWORD *v9; // r13
  int v10; // eax
  unsigned int v11; // r9d
  int v12; // eax
  unsigned int v13; // r11d
  int v14; // eax
  unsigned int v15; // r11d
  int v16; // r10d
  int v17; // eax
  unsigned int v18; // r11d
  int v19; // r10d
  int v20; // eax
  size_t v21; // rdx
  int v22; // r10d
  HRESULT v23; // eax
  unsigned int v24; // r11d
  void *v25; // rsi
  HANDLE v26; // rax
  void *v27; // rsi
  HANDLE v28; // rax
  void *v29; // rsi
  HANDLE v30; // rax
  void *v31; // rsi
  HANDLE v32; // rax
  void *v33; // rsi
  void *v34; // r13
  HANDLE v35; // rax
  _OWORD *v36; // rax
  _OWORD *v37; // r12
  HANDLE v38; // rax
  _QWORD *v39; // rax
  _QWORD *v40; // r13
  unsigned int v41; // r10d
  int v42; // eax
  int v43; // r9d
  unsigned int v44; // r10d
  int v45; // r11d
  int v46; // eax
  int v47; // r9d
  unsigned int v48; // r10d
  int v49; // r11d
  int v50; // eax
  int v51; // r11d
  unsigned int v52; // esi
  HANDLE v53; // rax
  void *v54; // rax
  unsigned int *v55; // r9
  unsigned int v56; // r10d
  unsigned int *v57; // rax
  int v58; // r11d
  unsigned int v59; // r10d
  void *v60; // rbx
  HANDLE v61; // rax
  void *v62; // rbx
  HANDLE v63; // rax
  HANDLE v64; // rax
  HANDLE v65; // rax
  int v66; // eax
  unsigned int v67; // r11d
  int v68; // eax
  unsigned int v69; // r11d
  int v70; // r10d
  int v71; // eax
  int v72; // r10d
  unsigned int v73; // esi
  HANDLE v74; // rax
  void *v75; // rax
  LPVOID v76; // r10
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
  int v88; // eax
  _DWORD *v89; // r9
  _OWORD *v90; // rax
  int v91; // eax
  int v92; // r11d
  int *v93; // r9
  unsigned __int64 v94; // r9
  int v95; // r10d
  unsigned int v96; // r11d
  _DWORD *v97; // r9
  _QWORD *v98; // rax
  int v99; // eax
  size_t v100; // rdx
  int v101; // r11d
  int *v102; // r9
  unsigned __int64 v103; // r9
  int v104; // r10d
  unsigned int v105; // r11d
  _DWORD *v106; // r9
  _QWORD *v107; // rax
  unsigned int *v108; // rcx
  unsigned int v109; // r11d
  int v110; // eax
  int *v111; // r9
  int v112; // esi
  __int64 v113; // rcx
  unsigned __int64 v114; // r9
  _DWORD *v115; // r9
  __int64 v116; // r10
  void *v117; // rcx
  int v118; // eax
  int v119; // r11d
  int *v120; // r9
  unsigned __int64 v121; // r9
  int v122; // r10d
  unsigned int v123; // r11d
  _DWORD *v124; // r9
  _DWORD *v125; // rax
  unsigned int v126; // r11d
  int *v127; // r9
  unsigned __int64 v128; // r9
  int v129; // r10d
  unsigned int v130; // r11d
  unsigned int *v131; // r9
  _DWORD *v132; // rax
  unsigned int v133; // ecx
  unsigned int v134; // r9d
  unsigned int v135; // r11d
  unsigned int v136; // r11d
  unsigned int v137; // r11d
  unsigned int v138; // r11d
  int *v139; // r15
  unsigned int *v140; // r12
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
  int v201; // r11d
  unsigned int v202; // ecx
  int v203; // r11d
  int v204; // esi
  int v205; // r11d
  int v206; // esi
  int v207; // r11d
  int v208; // esi
  int v209; // r11d
  int v210; // esi
  unsigned int v211; // r14d
  HANDLE v212; // rax
  _QWORD *v213; // rsi
  int v214; // r14d
  HANDLE v215; // rax
  void *v216; // rax
  HANDLE v217; // rax
  _OWORD *v218; // rax
  HANDLE v219; // rax
  _QWORD *v220; // rax
  HANDLE v221; // rax
  HANDLE v222; // rax
  HANDLE v223; // rax
  HANDLE v224; // rax
  HANDLE v225; // rax
  int v226; // edx
  int v227; // r11d
  int v228; // r14d
  int v229; // r11d
  unsigned int v230; // esi
  HANDLE v231; // rax
  _DWORD *v232; // rax
  void *v233; // rsi
  void *v234; // rcx
  void *v235; // rcx
  HANDLE v236; // rax
  int v237; // eax
  int v238; // ecx
  SIZE_T v239; // r9
  int v240; // r11d
  unsigned int v241; // eax
  int v242; // esi
  unsigned int v243; // r11d
  int v244; // r10d
  void *v245; // r9
  HANDLE v246; // rax
  void *v247; // rsi
  HANDLE v248; // rax
  void *v249; // rsi
  HANDLE v250; // rax
  void *v251; // rsi
  HANDLE v252; // rax
  HANDLE v253; // rax
  void *v254; // rsi
  HANDLE v255; // rax
  HANDLE v256; // rax
  _QWORD *v257; // rsi
  void *v258; // r15
  HANDLE v259; // rax
  void *v260; // r15
  HANDLE v261; // rax
  void *v262; // r15
  HANDLE v263; // rax
  HANDLE v264; // rax
  void *v265; // rsi
  HANDLE v266; // rax
  int *v267; // rcx
  int v268; // r10d
  int v269; // r11d
  unsigned int v270; // r11d
  int v271; // r11d
  int v272; // r11d
  int v273; // r10d
  unsigned int v274; // eax
  unsigned int v275; // esi
  HANDLE v276; // rax
  unsigned int *v277; // rax
  void *v278; // rsi
  signed int v279; // eax
  unsigned int v280; // r9d
  FARPROC v281; // rax
  int v282; // eax
  unsigned __int8 *v283; // rdx
  int *v284; // r8
  SIZE_T v285; // rcx
  unsigned int *v286; // r10
  unsigned int *v287; // r14
  SIZE_T v288; // r15
  unsigned int *v289; // r10
  unsigned int v290; // r14d
  unsigned int v291; // r11d
  SIZE_T v292; // rax
  SIZE_T v293; // r13
  unsigned int v294; // r10d
  HANDLE v295; // rax
  _QWORD *v296; // r14
  unsigned int *v297; // rax
  HANDLE v298; // rax
  void *v299; // rax
  HANDLE v300; // rax
  void *v301; // rax
  const void *v302; // r15
  HANDLE v303; // rax
  void *v304; // rax
  unsigned int v305; // r14d
  _QWORD *v306; // rax
  HANDLE v307; // rax
  HANDLE v308; // rax
  HANDLE v309; // rax
  HANDLE v310; // rax
  _QWORD *v311; // rax
  unsigned int *v312; // r9
  void *v313; // r14
  _QWORD *v314; // rsi
  HANDLE v315; // rax
  void *v316; // r14
  HANDLE v317; // rax
  void *v318; // r14
  HANDLE v319; // rax
  HANDLE v320; // rax
  char v321; // r14
  _DWORD *v322; // r10
  unsigned __int8 v323; // dl
  SIZE_T v324; // rax
  SIZE_T v325; // rcx
  int v326; // r8d
  unsigned int v327; // ecx
  unsigned int v328; // r14d
  unsigned int v329; // r11d
  char v330; // di
  unsigned __int8 *v331; // rbx
  int v332; // r9d
  unsigned int v333; // r14d
  unsigned int v334; // r11d
  unsigned int v335; // edx
  unsigned int v336; // ecx
  unsigned int v337; // r9d
  _BYTE *v338; // rax
  char v339; // si
  _BYTE *v340; // r15
  unsigned int v341; // ebx
  unsigned __int8 *v342; // r13
  SIZE_T v343; // rsi
  int v344; // r10d
  unsigned int v345; // r12d
  int v346; // edx
  int v347; // r9d
  int v348; // r8d
  int v349; // eax
  int v350; // r9d
  int v351; // r11d
  int v352; // r8d
  unsigned int v353; // r14d
  int v354; // r11d
  unsigned int v355; // r14d
  int v356; // r11d
  int v357; // r14d
  unsigned int v358; // r11d
  int v359; // r14d
  int v360; // r11d
  int v361; // r14d
  unsigned int v362; // r11d
  int v363; // r14d
  int v364; // r11d
  unsigned int v365; // r14d
  int v366; // r11d
  int v367; // r14d
  int v368; // r11d
  int v369; // r14d
  int v370; // r11d
  int v371; // r14d
  int v372; // r11d
  int v373; // r14d
  unsigned int v374; // r11d
  int v375; // r14d
  int v376; // ecx
  int v377; // eax
  int v378; // r14d
  int v379; // ecx
  int v380; // r11d
  int v381; // r11d
  int v382; // r14d
  int v383; // r11d
  int v384; // r14d
  int v385; // r11d
  int v386; // r14d
  unsigned __int64 v387; // rax
  void *v388; // r9
  void *v389; // rsi
  int v390; // eax
  void *v391; // rsi
  void *v392; // r10
  int v393; // r14d
  void *v394; // r9
  int v395; // eax
  int v396; // eax
  void *v397; // r10
  void *v398; // r9
  int v399; // eax
  int v400; // eax
  void *v401; // rcx
  void *v402; // r9
  void *v403; // r10
  void *v404; // r11
  int *v405; // r11
  unsigned __int64 v406; // r11
  int v407; // eax
  void *v408; // r10
  size_t v409; // rax
  HANDLE v410; // rax
  SIZE_T v411; // rsi
  HANDLE v412; // rax
  _DWORD *v413; // rsi
  __int64 v414; // r11
  int *v415; // rax
  int v416; // esi
  unsigned int v417; // r9d
  __int64 v418; // r11
  int v419; // r9d
  __int64 v420; // r11
  SIZE_T *v421; // rax
  int *v422; // rcx
  unsigned int v423; // r10d
  int v424; // r9d
  int v425; // r9d
  __int64 v426; // r11
  unsigned int *v427; // rax
  int *v428; // rcx
  unsigned int v429; // r10d
  int v430; // r9d
  int *v431; // rcx
  unsigned int v432; // r12d
  int v433; // r9d
  int v434; // r9d
  int *v435; // rax
  int *v436; // rcx
  unsigned int v437; // r13d
  unsigned int v438; // r12d
  int v439; // r9d
  int v440; // eax
  int v441; // r9d
  size_t v442; // r10
  const void *v443; // r11
  int *v444; // rax
  unsigned int v445; // ecx
  int *v446; // r9
  unsigned __int64 v447; // r9
  int v448; // r10d
  unsigned int v449; // r11d
  _DWORD *v450; // r9
  unsigned int *v451; // rax
  __int64 v452; // rcx
  int v453; // r9d
  unsigned int v454; // r10d
  int *v455; // r10
  unsigned __int64 v456; // r10
  unsigned int v457; // r9d
  int v458; // r11d
  _DWORD *v459; // r10
  unsigned int *v460; // rax
  int v461; // r9d
  unsigned int v462; // r10d
  int *v463; // r10
  unsigned __int64 v464; // r10
  unsigned int v465; // r9d
  int v466; // r11d
  _DWORD *v467; // r10
  SIZE_T *v468; // rax
  SIZE_T v469; // rcx
  unsigned int v470; // ecx
  unsigned int v471; // r9d
  unsigned __int8 *v472; // r13
  unsigned int *v473; // r15
  int *v474; // r12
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
  SIZE_T v506; // rdi
  unsigned int v507; // r12d
  unsigned int v508; // r15d
  int v509; // r9d
  int v510; // r8d
  int v511; // esi
  int v512; // edx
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
  unsigned int v535; // esi
  int v536; // r11d
  int v537; // esi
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
  LPVOID v573; // rcx
  LPVOID v574; // rcx
  unsigned int v575; // ebx
  HANDLE v576; // rax
  int v577; // eax
  int v578; // ecx
  SIZE_T v579; // r9
  int v580; // r11d
  unsigned int v581; // eax
  HANDLE v582; // rax
  void *v583; // rbx
  HANDLE v584; // rax
  void *v585; // rbx
  HANDLE v586; // rax
  void *v587; // rbx
  HANDLE v588; // rax
  HANDLE v589; // rax
  void *v590; // rbx
  HANDLE v591; // rax
  HANDLE v592; // rax
  _QWORD *v593; // rbx
  void *v594; // rdi
  HANDLE v595; // rax
  void *v596; // rdi
  HANDLE v597; // rax
  void *v598; // rdi
  HANDLE v599; // rax
  HANDLE v600; // rax
  void *v601; // rbx
  HANDLE v602; // rax
  unsigned int v603; // r10d
  void *v604; // r9
  int *v605; // rcx
  unsigned int v606; // ebx
  int v607; // r10d
  int v608; // r11d
  unsigned int v609; // eax
  int v610; // r10d
  unsigned int v611; // ebx
  HANDLE v612; // rax
  int *v613; // rax
  void *v614; // rbx
  signed int LastError; // eax
  unsigned int v616; // r9d
  FARPROC ProcAddress; // rax
  int v618; // eax
  unsigned __int8 *v619; // rdx
  unsigned int *v620; // r8
  SIZE_T v621; // rcx
  int *v622; // r10
  unsigned int *v623; // rsi
  SIZE_T v624; // r15
  unsigned int *v625; // r10
  unsigned int v626; // esi
  unsigned int v627; // r11d
  SIZE_T v628; // rax
  SIZE_T v629; // r13
  unsigned int v630; // r10d
  HANDLE v631; // rax
  SIZE_T v632; // rsi
  int *v633; // rax
  HANDLE v634; // rax
  void *v635; // rax
  HANDLE v636; // rax
  void *v637; // rax
  const void *v638; // r15
  HANDLE v639; // rax
  void *v640; // rax
  int v641; // esi
  size_t v642; // rax
  HANDLE v643; // rax
  HANDLE v644; // rax
  HANDLE v645; // rax
  HANDLE v646; // rax
  SIZE_T v647; // rax
  unsigned int *v648; // r9
  void *v649; // rsi
  _QWORD *v650; // rbx
  HANDLE v651; // rax
  void *v652; // rsi
  HANDLE v653; // rax
  void *v654; // rsi
  HANDLE v655; // rax
  HANDLE v656; // rax
  char v657; // si
  DirectUI *v658; // r11
  unsigned __int8 *v659; // r10
  SIZE_T v660; // rcx
  unsigned __int8 v661; // dl
  int v662; // r9d
  unsigned int v663; // ecx
  int v664; // esi
  char v665; // r14
  int v666; // r11d
  int v667; // r8d
  unsigned int v668; // r8d
  unsigned int v669; // esi
  unsigned int v670; // edx
  unsigned int v671; // ecx
  unsigned int v672; // edi
  _BYTE *v673; // rax
  char v674; // bl
  int v675; // r12d
  _BYTE *v676; // r13
  unsigned int v677; // edx
  unsigned __int8 *v678; // r14
  int v679; // r11d
  SIZE_T v680; // rbx
  unsigned int v681; // r15d
  int v682; // r10d
  int v683; // r9d
  int v684; // eax
  int v685; // r10d
  int v686; // esi
  int v687; // r9d
  int v688; // r8d
  int v689; // esi
  unsigned int v690; // r8d
  int v691; // esi
  int v692; // r8d
  unsigned int v693; // esi
  int v694; // r8d
  int v695; // esi
  int v696; // r8d
  unsigned int v697; // esi
  int v698; // r8d
  int v699; // esi
  unsigned int v700; // edx
  int v701; // esi
  int v702; // edx
  int v703; // esi
  int v704; // edx
  unsigned int v705; // r8d
  int v706; // edx
  int v707; // r8d
  int v708; // edx
  unsigned int v709; // r8d
  int v710; // eax
  int v711; // edx
  int v712; // esi
  int v713; // esi
  int v714; // edx
  int v715; // esi
  int v716; // edx
  int v717; // esi
  int v718; // edx
  size_t i; // rax
  void *v720; // r10
  SIZE_T v721; // r9
  void *v722; // rbx
  int v723; // eax
  void *v724; // r11
  int v725; // esi
  SIZE_T v726; // r9
  void *v727; // r10
  int v728; // eax
  int v729; // eax
  void *v730; // r11
  SIZE_T v731; // r9
  void *v732; // r10
  int v733; // eax
  int v734; // eax
  SIZE_T v735; // r9
  void *v736; // r10
  void *v737; // r11
  SIZE_T v738; // rdi
  void *v739; // rbx
  SIZE_T v740; // r11
  int *v741; // r11
  unsigned __int64 v742; // r11
  SIZE_T v743; // r9
  void *v744; // r10
  HANDLE v745; // rax
  SIZE_T v746; // rbx
  void *v747; // rdi
  HANDLE v748; // rax
  unsigned int v749; // ebx
  unsigned int v751; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v752; // [rsp+3Ch] [rbp-CCh]
  __int64 v753; // [rsp+40h] [rbp-C8h]
  int *v754; // [rsp+48h] [rbp-C0h] BYREF
  size_t v755; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v756; // [rsp+58h] [rbp-B0h]
  SIZE_T v757; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID v758; // [rsp+68h] [rbp-A0h] BYREF
  SIZE_T dwBytes; // [rsp+70h] [rbp-98h] BYREF
  LPVOID v760; // [rsp+78h] [rbp-90h] BYREF
  LPVOID v761; // [rsp+80h] [rbp-88h]
  void *v762; // [rsp+88h] [rbp-80h] BYREF
  unsigned int v763; // [rsp+90h] [rbp-78h]
  SIZE_T Size; // [rsp+98h] [rbp-70h] BYREF
  void *v765; // [rsp+A0h] [rbp-68h] BYREF
  SIZE_T v766; // [rsp+A8h] [rbp-60h]
  unsigned int v767; // [rsp+B0h] [rbp-58h] BYREF
  SIZE_T v768; // [rsp+B8h] [rbp-50h] BYREF
  LPVOID lpMem[2]; // [rsp+C0h] [rbp-48h] BYREF
  size_t pcchLength; // [rsp+D0h] [rbp-38h] BYREF
  SIZE_T v771; // [rsp+D8h] [rbp-30h]
  size_t v772; // [rsp+E0h] [rbp-28h] BYREF
  LPVOID v773; // [rsp+E8h] [rbp-20h]
  SIZE_T v774; // [rsp+F0h] [rbp-18h] BYREF
  unsigned int *v775; // [rsp+F8h] [rbp-10h] BYREF
  int v776; // [rsp+100h] [rbp-8h]
  unsigned int v777; // [rsp+104h] [rbp-4h] BYREF
  int v778; // [rsp+108h] [rbp+0h]
  unsigned int v779; // [rsp+10Ch] [rbp+4h] BYREF
  LPVOID v780; // [rsp+110h] [rbp+8h]
  LPVOID v781[2]; // [rsp+118h] [rbp+10h]
  unsigned int *v782; // [rsp+128h] [rbp+20h]
  unsigned int v783; // [rsp+130h] [rbp+28h] BYREF
  unsigned int v784; // [rsp+134h] [rbp+2Ch] BYREF
  unsigned int v785; // [rsp+138h] [rbp+30h] BYREF
  unsigned int v786; // [rsp+13Ch] [rbp+34h] BYREF
  unsigned int v787; // [rsp+140h] [rbp+38h]
  int v788; // [rsp+144h] [rbp+3Ch]
  LPVOID v789[2]; // [rsp+148h] [rbp+40h]
  int v790; // [rsp+158h] [rbp+50h]
  int *v791; // [rsp+160h] [rbp+58h] BYREF
  void *v792; // [rsp+168h] [rbp+60h]
  unsigned int v793; // [rsp+178h] [rbp+70h]
  HMODULE phModule; // [rsp+188h] [rbp+80h] BYREF
  HMODULE hModule; // [rsp+190h] [rbp+88h] BYREF
  _QWORD v796[2]; // [rsp+1A0h] [rbp+98h] BYREF
  unsigned int v797; // [rsp+1B0h] [rbp+A8h]
  unsigned int v798; // [rsp+1B4h] [rbp+ACh]
  int v799; // [rsp+1B8h] [rbp+B0h]
  _QWORD v800[2]; // [rsp+1C0h] [rbp+B8h] BYREF
  unsigned int v801; // [rsp+1D0h] [rbp+C8h]
  unsigned int v802; // [rsp+1D4h] [rbp+CCh]
  int v803; // [rsp+1D8h] [rbp+D0h]
  __int64 v804; // [rsp+1F8h] [rbp+F0h]
  __int64 v805; // [rsp+210h] [rbp+108h]
  void *Src; // [rsp+220h] [rbp+118h] BYREF
  LPVOID v807; // [rsp+228h] [rbp+120h] BYREF
  void *v808; // [rsp+230h] [rbp+128h]

  v0 = 0;
  v788 = 0;
  v791 = 0LL;
  LODWORD(v1) = 0;
  v776 = 0;
  v787 = 0;
  v760 = 0LL;
  v752 = 0;
  v2 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v760, v2);
  v792 = v760;
  if ( v760 )
  {
    v780 = 0LL;
    v774 = 0LL;
    *(_OWORD *)lpMem = 0LL;
    *(_OWORD *)v781 = 0LL;
    ProcessHeap = GetProcessHeap();
    v5 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v778 = -1;
    v6 = v5;
    if ( !v5 )
    {
      v3 = -1073741801;
LABEL_273:
      LODWORD(v753) = v3;
      goto LABEL_20;
    }
    v780 = v5;
    *v5 = xmmword_180755AC0[0];
    v5[1] = xmmword_180755AC0[1];
    v5[2] = xmmword_180755AC0[2];
    v5[3] = xmmword_180755AC0[3];
    v5[4] = xmmword_180755AC0[4];
    v5[5] = xmmword_180755AC0[5];
    v5[6] = xmmword_180755AC0[6];
    v5[7] = xmmword_180755AC0[7];
    v5[8] = xmmword_180755AC0[8];
    v5[9] = xmmword_180755AC0[9];
    v7 = GetProcessHeap();
    v8 = HeapAlloc(v7, 8u, 8uLL);
    v9 = v8;
    if ( !v8 )
    {
      v3 = -1073741801;
LABEL_7:
      LODWORD(v753) = v3;
LABEL_8:
      LODWORD(v1) = v752;
      goto LABEL_20;
    }
    *v8 = qword_180755A10;
    v774 = (SIZE_T)v8;
    v782 = (unsigned int *)__rdtsc();
    LODWORD(v757) = 0;
    v10 = RtlUIntAdd(4u, 4, (int *)&v751);
    v11 = 0;
    LODWORD(v753) = v10;
    v3 = v10;
    if ( v10 < 0 )
      goto LABEL_19;
    v12 = RtlUIntAdd(0, v751, (int *)&v757);
    v3 = v12 | 0x10000000;
    LODWORD(v753) = v12 | 0x10000000;
    if ( v12 < 0 )
      goto LABEL_8;
    LODWORD(v753) = RtlUIntAdd(v13, 160, (int *)&v751);
    v3 = v753;
    if ( (int)v753 < 0 )
      goto LABEL_19;
    v14 = RtlUIntAdd(v757, v751, (int *)&v757);
    v3 = v16 | v14;
    LODWORD(v753) = v16 | v14;
    if ( (v16 | v14) < 0 )
      goto LABEL_8;
    LODWORD(v753) = RtlUIntAdd(v15, 8, (int *)&v751);
    v3 = v753;
    if ( (int)v753 < 0 )
      goto LABEL_19;
    v17 = RtlUIntAdd(v757, v751, (int *)&v757);
    v3 = v19 | v17;
    LODWORD(v753) = v19 | v17;
    if ( (v19 | v17) < 0 )
      goto LABEL_8;
    LODWORD(v753) = RtlUIntAdd(v18, 8, (int *)&v751);
    v3 = v753;
    if ( (int)v753 < 0 )
      goto LABEL_19;
    v20 = RtlUIntAdd(v757, v751, (int *)&v757);
    v3 = v22 | v20;
    LODWORD(v753) = v22 | v20;
    if ( (v22 | v20) < 0 )
      goto LABEL_8;
    v23 = StringCchLengthW(L"InstallAgent-AllowGPOForBlockingStore", v21, &pcchLength);
    v11 = 0;
    if ( v23 < 0 )
    {
      v3 = -1073741762;
      LODWORD(v753) = -1073741762;
      goto LABEL_19;
    }
    LODWORD(v753) = RtlUIntAdd(v24, 2 * ((int)pcchLength + 1), (int *)&v751);
    v3 = v753;
    if ( (int)v753 < 0 )
      goto LABEL_19;
    v66 = RtlUIntAdd(v757, v751, (int *)&v757);
    v3 = v66 | 0x10000000;
    LODWORD(v753) = v66 | 0x10000000;
    if ( v66 < 0 )
      goto LABEL_8;
    LODWORD(v753) = RtlUIntAdd(v67, v67, (int *)&v751);
    v3 = v753;
    if ( (int)v753 < 0 )
      goto LABEL_19;
    v68 = RtlUIntAdd(v757, v751, (int *)&v757);
    v3 = v70 | v68;
    LODWORD(v753) = v70 | v68;
    if ( (v70 | v68) < 0 )
      goto LABEL_8;
    LODWORD(v753) = RtlUIntAdd(v69, v69, (int *)&v751);
    v3 = v753;
    if ( (int)v753 < 0 )
    {
LABEL_19:
      LODWORD(v1) = v11;
      goto LABEL_20;
    }
    v71 = RtlUIntAdd(v757, v751, (int *)&v757);
    v3 = v72 | v71;
    LODWORD(v753) = v72 | v71;
    if ( (v72 | v71) < 0 )
      goto LABEL_8;
    HIDWORD(lpMem[0]) = v757;
    v73 = v757;
    v74 = GetProcessHeap();
    v75 = HeapAlloc(v74, 8u, v73);
    LODWORD(v76) = 0;
    if ( !v75 )
    {
      v3 = -1073741801;
LABEL_64:
      LODWORD(v753) = v3;
LABEL_65:
      LODWORD(v1) = (_DWORD)v76;
      goto LABEL_20;
    }
    lpMem[1] = v75;
    LODWORD(lpMem[0]) = 0;
    LODWORD(v753) = RtlULongLongAdd((unsigned __int64)v75, 4LL, (__int64 *)&v765);
    v3 = v753;
    if ( (int)v753 < 0 )
      goto LABEL_65;
    if ( v77 + 2 > (_DWORD *)((char *)v77 + HIDWORD(lpMem[0])) )
    {
LABEL_68:
      v3 = -1073741789;
      goto LABEL_64;
    }
    v79 = v765;
    *v77 = v78;
    *v79 = (_DWORD)v76;
    v80 = ++LODWORD(lpMem[0]);
    if ( lpMem[1] == v76 )
    {
      v81 = 4LL;
      LODWORD(v753) = RtlUIntAdd(4u, 160, (int *)&v751);
      v3 = v753;
      if ( (int)v753 < 0 )
        goto LABEL_65;
      v82 = RtlUIntAdd(HIDWORD(lpMem[0]), v751, (int *)lpMem + 1);
      v83 = (int)lpMem[0];
      v3 = v82;
      LODWORD(v753) = v82;
      if ( v82 >= 0 )
      {
LABEL_72:
        LODWORD(lpMem[0]) = ++v83;
LABEL_81:
        if ( lpMem[1] == v76 )
        {
          v1 = 0LL;
          LODWORD(v753) = RtlUIntAdd(4u, 8, (int *)&v751);
          v3 = v753;
          if ( (int)v753 < 0 )
            goto LABEL_20;
          v91 = RtlUIntAdd(HIDWORD(lpMem[0]), v751, (int *)lpMem + 1);
          v92 = (int)lpMem[0];
          v3 = v91;
          LODWORD(v753) = v91;
          if ( v91 >= 0 )
          {
            v92 = ++LODWORD(lpMem[0]);
            goto LABEL_97;
          }
          goto LABEL_96;
        }
        v93 = (int *)lpMem[1];
        v755 = (size_t)lpMem[1];
        if ( !v83 )
        {
LABEL_90:
          LODWORD(v753) = RtlULongLongAdd((unsigned __int64)v93, 4LL, (__int64 *)&v765);
          v3 = v753;
          if ( (int)v753 >= 0 )
          {
            if ( v97 + 3 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
              goto LABEL_92;
            v98 = v765;
            *v97 = 8;
            *v98 = *v9;
            v92 = ++LODWORD(lpMem[0]);
            v1 = 0LL;
LABEL_97:
            if ( !lpMem[1] )
            {
              LODWORD(v753) = RtlUIntAdd(4u, 8, (int *)&v751);
              v3 = v753;
              if ( (int)v753 < 0 )
                goto LABEL_8;
              v99 = RtlUIntAdd(HIDWORD(lpMem[0]), v751, (int *)lpMem + 1);
              v101 = (int)lpMem[0];
              v3 = v99;
              LODWORD(v753) = v99;
              if ( v99 >= 0 )
                goto LABEL_100;
LABEL_108:
              if ( v3 < 0 )
                goto LABEL_8;
LABEL_109:
              if ( StringCchLengthW(L"InstallAgent-AllowGPOForBlockingStore", v100, &v755) < 0 )
              {
                v3 = -1073741762;
                goto LABEL_7;
              }
              LODWORD(v753) = RtlULongLongAdd(v755, 1LL, (__int64 *)&v755);
              v3 = v753;
              if ( (int)v753 >= 0 )
              {
                if ( 2 * (_DWORD)v755 )
                {
                  if ( lpMem[1] )
                  {
                    v111 = (int *)lpMem[1];
                    v112 = 0;
                    v755 = (size_t)lpMem[1];
                    if ( v109 )
                    {
                      while ( 1 )
                      {
                        LODWORD(v753) = RtlUIntAdd(4u, *v111, (int *)&v751);
                        v3 = v753;
                        if ( (int)v753 < 0 )
                        {
                          v81 = v113;
                          goto LABEL_128;
                        }
                        LODWORD(v753) = RtlULongLongAdd(v114, v751, (__int64 *)&v755);
                        v3 = v753;
                        if ( (int)v753 < 0 )
                          break;
                        v111 = (int *)v755;
                        if ( ++v112 >= v109 )
                          goto LABEL_121;
                      }
                      v81 = 4LL;
                    }
                    else
                    {
LABEL_121:
                      v81 = 4LL;
                      LODWORD(v753) = RtlULongLongAdd((unsigned __int64)v111, 4LL, (__int64 *)&v765);
                      v3 = v753;
                      if ( (int)v753 >= 0 )
                      {
                        if ( (char *)v115 + v116 + 4 <= (char *)lpMem[1] + HIDWORD(lpMem[0]) )
                        {
                          v117 = v765;
                          *v115 = v116;
                          memcpy_0(v117, L"InstallAgent-AllowGPOForBlockingStore", (unsigned int)v116);
                          v109 = ++LODWORD(lpMem[0]);
                        }
                        else
                        {
                          v3 = -1073741789;
                          LODWORD(v753) = -1073741789;
                        }
                      }
                    }
                  }
                  else
                  {
                    LODWORD(v753) = RtlUIntAdd(4u, 2 * (int)v755, (int *)&v751);
                    v3 = v753;
                    if ( (int)v753 >= 0 )
                    {
                      v110 = RtlUIntAdd(HIDWORD(lpMem[0]), v751, (int *)lpMem + 1);
                      v109 = (unsigned int)lpMem[0];
                      v3 = v110;
                      LODWORD(v753) = v110;
                      if ( v110 >= 0 )
                      {
                        v109 = LODWORD(lpMem[0]) + 1;
                        LODWORD(v753) = 0;
                        ++LODWORD(lpMem[0]);
                        v3 = 0;
                      }
                    }
                  }
                }
                else
                {
                  v3 = -1073741811;
                  LODWORD(v753) = -1073741811;
                }
              }
LABEL_128:
              if ( v3 < 0 )
                goto LABEL_8;
              if ( lpMem[1] )
              {
                v120 = (int *)lpMem[1];
                v755 = (size_t)lpMem[1];
                if ( v109 )
                {
                  do
                  {
                    LODWORD(v753) = RtlUIntAdd(v81, *v120, (int *)&v751);
                    v3 = v753;
                    if ( (int)v753 < 0 )
                      goto LABEL_8;
                    LODWORD(v753) = RtlULongLongAdd(v121, v751, (__int64 *)&v755);
                    v3 = v753;
                    if ( (int)v753 < 0 )
                      goto LABEL_8;
                    v120 = (int *)v755;
                  }
                  while ( v122 + 1 < v123 );
                }
                LODWORD(v753) = RtlULongLongAdd((unsigned __int64)v120, v81, (__int64 *)&v765);
                v3 = v753;
                if ( (int)v753 >= 0 )
                {
                  if ( v124 + 2 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
                    goto LABEL_139;
                  v125 = v765;
                  *v124 = v81;
                  *v125 = 0;
                  v119 = (int)lpMem[0];
                  goto LABEL_132;
                }
              }
              else
              {
                LODWORD(v753) = RtlUIntAdd(v81, v81, (int *)&v751);
                v3 = v753;
                if ( (int)v753 < 0 )
                  goto LABEL_8;
                v118 = RtlUIntAdd(HIDWORD(lpMem[0]), v751, (int *)lpMem + 1);
                v119 = (int)lpMem[0];
                v3 = v118;
                LODWORD(v753) = v118;
                if ( v118 >= 0 )
                {
LABEL_132:
                  LODWORD(lpMem[0]) = ++v119;
LABEL_142:
                  if ( !lpMem[1] )
                  {
                    LODWORD(v753) = RtlUIntAdd(4u, 4, (int *)&v751);
                    v3 = v753;
                    if ( (int)v753 < 0 )
                      goto LABEL_8;
                    LODWORD(v753) = RtlUIntAdd(HIDWORD(lpMem[0]), v751, (int *)lpMem + 1);
                    v3 = v753;
                    if ( (int)v753 >= 0 )
                      goto LABEL_145;
LABEL_153:
                    if ( v3 < 0 )
                      goto LABEL_8;
                    goto LABEL_154;
                  }
                  v127 = (int *)lpMem[1];
                  v755 = (size_t)lpMem[1];
                  if ( v119 )
                  {
                    do
                    {
                      LODWORD(v753) = RtlUIntAdd(v81, *v127, (int *)&v751);
                      v3 = v753;
                      if ( (int)v753 < 0 )
                        goto LABEL_8;
                      LODWORD(v753) = RtlULongLongAdd(v128, v751, (__int64 *)&v755);
                      v3 = v753;
                      if ( (int)v753 < 0 )
                        goto LABEL_8;
                      v127 = (int *)v755;
                    }
                    while ( v129 + 1 < v130 );
                  }
                  LODWORD(v753) = RtlULongLongAdd((unsigned __int64)v127, 4LL, (__int64 *)&v765);
                  v3 = v753;
                  if ( (int)v753 < 0 )
                    goto LABEL_153;
                  if ( v131 + 2 <= (unsigned int *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
                  {
                    v132 = v765;
                    *v131 = v126;
                    *v132 = v126;
LABEL_145:
                    ++LODWORD(lpMem[0]);
LABEL_154:
                    LODWORD(v753) = RtlUIntAdd(v126, v126, (int *)&v751);
                    v3 = v753;
                    if ( (int)v753 < 0 )
                      goto LABEL_8;
                    LODWORD(v757) = v751;
                    LODWORD(v753) = RtlUIntAdd(v133, 8, (int *)&v751);
                    v3 = v753;
                    if ( (int)v753 < 0 )
                      goto LABEL_8;
                    LODWORD(v753) = RtlUIntAdd(v134, v751, (int *)&v757);
                    v3 = v753;
                    if ( (int)v753 < 0 )
                      goto LABEL_166;
                    LODWORD(v753) = RtlUIntAdd(v135, v135, (int *)&v751);
                    v3 = v753;
                    if ( (int)v753 < 0 )
                      goto LABEL_8;
                    LODWORD(v753) = RtlUIntAdd(v757, v751, (int *)&v757);
                    v3 = v753;
                    if ( (int)v753 < 0 )
                      goto LABEL_166;
                    LODWORD(v753) = RtlUIntAdd(v136, v136, (int *)&v751);
                    v3 = v753;
                    if ( (int)v753 < 0 )
                      goto LABEL_8;
                    LODWORD(v753) = RtlUIntAdd(v757, v751, (int *)&v757);
                    v3 = v753;
                    if ( (int)v753 < 0 )
                      goto LABEL_166;
                    LODWORD(v753) = RtlUIntAdd(v137, v137, (int *)&v751);
                    v3 = v753;
                    if ( (int)v753 < 0 )
                      goto LABEL_8;
                    LODWORD(v753) = RtlUIntAdd(v757, v751, (int *)&v757);
                    v3 = v753;
                    if ( (int)v753 < 0 )
                      goto LABEL_166;
                    LODWORD(v753) = RtlUIntAdd(v138, v138, (int *)&v751);
                    v3 = v753;
                    if ( (int)v753 < 0 )
                      goto LABEL_8;
                    LODWORD(v753) = RtlUIntAdd(v757, v751, (int *)&v757);
                    v3 = v753;
                    if ( (int)v753 < 0 )
                    {
LABEL_166:
                      if ( v3 < 0 )
                        goto LABEL_8;
                      LODWORD(dwBytes) = v790;
                    }
                    else
                    {
                      LODWORD(dwBytes) = v757;
                    }
                    v766 = 0LL;
                    LODWORD(v757) = 0;
                    v139 = 0LL;
                    v754 = 0LL;
                    v758 = 0LL;
                    v140 = 0LL;
                    v763 = 0;
                    v761 = 0LL;
                    v807 = 0LL;
                    pcchLength = __rdtsc();
                    v777 = 8;
                    v141 = RtlUIntAdd(8u, SHIDWORD(lpMem[0]), (int *)&v777);
                    if ( v141 >= 0 )
                    {
                      v142 = (v777 + 7) & 0xFFFFFFF8;
                      if ( v142 < v777 )
                      {
                        v3 = -805306219;
                        LODWORD(v753) = -805306219;
                        goto LABEL_19;
                      }
                      v777 = (v777 + 7) & 0xFFFFFFF8;
                      v143 = v142;
                      v144 = GetProcessHeap();
                      v145 = HeapAlloc(v144, 8u, v143);
                      if ( !v145 )
                      {
                        v3 = -805306345;
                        goto LABEL_489;
                      }
                      v755 = (size_t)v145;
                      *v145 = lpMem[0];
                      v141 = RtlULongLongAdd((unsigned __int64)v145, 4LL, (__int64 *)&v755);
                      if ( v141 < 0
                        || (v147 = v755,
                            *(_DWORD *)v755 = HIDWORD(lpMem[0]),
                            v141 = RtlULongLongAdd(v147, v146, (__int64 *)&v755),
                            v141 < 0) )
                      {
                        v148 = GetProcessHeap();
                        HeapFree(v148, 0, v145);
                        v11 = 0;
                      }
                      else
                      {
                        *(_QWORD *)((char *)v145 + v777 - 8) = pcchLength;
                        memcpy_0((void *)v755, lpMem[1], HIDWORD(lpMem[0]));
                        v11 = v777;
                        v1 = (unsigned __int8 *)v145;
                        LODWORD(v757) = v777;
                        v766 = (SIZE_T)v145;
                      }
                    }
                    v3 = v141 | 0x10000000;
                    LODWORD(v753) = v3;
                    if ( v3 < 0 )
                      goto LABEL_246;
                    if ( !v1 )
                    {
                      v3 = -805306355;
LABEL_489:
                      LODWORD(v753) = v3;
LABEL_490:
                      LODWORD(v1) = 0;
                      goto LABEL_20;
                    }
                    v149 = v11;
                    v771 = v11;
                    if ( !v11 || (Size = v11 + 8LL, (Src = DirectUI::HAlloc((DirectUI *)Size)) == 0LL) )
                    {
                      v3 = -805306367;
                      LODWORD(v753) = -805306367;
                      goto LABEL_247;
                    }
                    v150 = 0;
                    LOBYTE(v756) = 0;
                    v151 = 0LL;
                    if ( v149 )
                    {
                      do
                        v150 ^= v1[v151++];
                      while ( v151 < v149 );
                      LOBYTE(v756) = v150;
                    }
                    v152 = (size_t)Src;
                    v755 = (size_t)Src;
                    v808 = (void *)0xC81ECB17B1B54A58LL;
                    v153 = -1;
                    LODWORD(v753) = 0;
                    v767 = 0;
                    v154 = v1;
                    v155 = 0;
                    v156 = v149 & 7;
                    if ( (v149 & 7) != 0 )
                    {
                      v157 = 0;
                      v158 = 0;
                      v751 = 0;
                      v159 = 56;
                      do
                      {
                        v160 = *v154++;
                        if ( v157 >= 4 )
                          v158 |= v160 << v159;
                        else
                          v155 |= v160 << (v159 - 32);
                        v159 -= 8;
                        v157 = v751 + 1;
                        LODWORD(v753) = v158;
                        v767 = v155;
                        v751 = v157;
                      }
                      while ( (int)v157 < (int)v156 );
                      v155 ^= 0xB17A307A;
                      v161 = (_BYTE *)v755;
                      v162 = v158 ^ 0x42F6B18D;
                      v163 = v162;
                      v766 = (SIZE_T)v1;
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
                      v755 = pcchLength;
                      v140 = 0LL;
                      if ( v156 <= 4 )
                      {
                        v153 = 0;
                        if ( v156 < 4 )
                        {
                          v155 = v155 >> (8 * (4 - v156)) << (8 * (4 - v156));
                          v152 = v755;
                        }
                      }
                      else
                      {
                        v153 = v162 >> (8 * (8 - v156)) << (8 * (8 - v156));
                        v152 = pcchLength;
                      }
                    }
                    v167 = (unsigned int)v757;
                    pcchLength = (unsigned __int64)(unsigned int)v757 >> 3;
                    if ( pcchLength )
                    {
                      v168 = v154 + 2;
                      v169 = WORD2(v808);
                      v170 = pcchLength;
                      v171 = v753;
                      v172 = v767;
                      v751 = WORD1(v808);
                      v173 = (_BYTE *)(v152 + 7);
                      do
                      {
                        v174 = v168[1] | ((*v168 | ((*(v168 - 1) | (*(v168 - 2) << 8)) << 8)) << 8);
                        v175 = v168[5] | ((v168[4] | ((v168[3] | (v168[2] << 8)) << 8)) << 8);
                        pcchLength = (size_t)(v168 + 8);
                        v176 = v175 ^ v153;
                        v177 = v155 ^ v174 ^ (v176 - 19032);
                        v178 = __ROR4__(v177, 15);
                        v179 = HIDWORD(v808) ^ v177;
                        v180 = (__ROR4__(v179, 7) + WORD1(v808) * v178) ^ v176;
                        v181 = (v169 * __ROR4__(v180 - 1313519016, 9) - __ROR4__(v180, 10)) ^ v179;
                        v182 = (__ROL4__(v181, 5) + HIWORD(v808) * __ROL4__(v181 ^ v169, 4)) ^ v180;
                        v183 = (HIDWORD(v808) - (v182 ^ 0xB1B54A58)) ^ v181;
                        v184 = (WORD1(v808) * (v183 - 19032) - (v183 >> 6)) ^ v182;
                        v185 = (19032 * (v169 ^ __ROR4__(v184, 15))) ^ v183;
                        v186 = (v169 * (HIWORD(v808) + __ROR4__(~v185, 3))) ^ v184;
                        v187 = (v186 - 19032 - HIDWORD(v808)) ^ v185;
                        v188 = (v751 * (v187 ^ HIWORD(v808))) ^ __ROR4__(v187, 10) ^ v186;
                        v189 = __ROR4__(v188, 3) ^ (v169 * __ROL4__(v188 ^ 0x4A58, 6)) ^ v187;
                        v190 = (19032 * (__ROR4__(v189, 15) - HIWORD(v808))) ^ v188;
                        v191 = (v190 >> 15) ^ (19032 * __ROL4__(v190 - v169, 3)) ^ (v190 >> 1) ^ (19032
                                                                                                * (v190 ^ HIWORD(v808))) ^ v189;
                        v192 = (WORD1(v808) * (v191 - v169) - (v191 >> 13)) ^ v190;
                        v193 = __ROR4__(v192, 11) ^ (v169 * __ROR4__(-1313519016 - v192, 9)) ^ v191;
                        v194 = (v193 + 1313519016 - HIWORD(v808)) ^ v192;
                        v195 = (19032 * (v194 ^ WORD1(v808)) - __ROR4__(v194, 7)) ^ v193;
                        v196 = (WORD1(v808) * __ROL4__(v195 ^ HIWORD(v808), 4) - __ROR4__(v195, 16)) ^ v194;
                        v197 = (__ROR4__(v196, 4) + v169 * __ROR4__(-1313519016 - v196, 10)) ^ v195;
                        v198 = __ROR4__(v197, 9) ^ (HIWORD(v808) * __ROR4__(v197 + 1313519016, 4)) ^ v196;
                        v199 = (19032 * __ROL4__(HIDWORD(v808) ^ v198, 8) - __ROL4__(v198, 2)) ^ v197;
                        v200 = (WORD1(v808) * __ROR4__(HIDWORD(v808) - v199, 11) - __ROR4__(v199, 12)) ^ v198;
                        v201 = (v200 >> 8) ^ (v169 * (v200 ^ WORD1(v808))) ^ v199;
                        v168 = (unsigned __int8 *)pcchLength;
                        v202 = v201 ^ 0xB1B54A58;
                        v203 = v172 ^ v201;
                        *(v173 - 4) = v203;
                        v172 = v174;
                        v204 = v171 ^ HIDWORD(v808) ^ v202 ^ v200;
                        v205 = __ROR4__(v203, 8);
                        *v173 = v204;
                        v171 = v175;
                        *(v173 - 5) = v205;
                        v173 += 8;
                        v206 = __ROR4__(v204, 8);
                        *(v173 - 9) = v206;
                        v207 = __ROR4__(v205, 8);
                        *(v173 - 14) = v207;
                        v208 = __ROR4__(v206, 8);
                        *(v173 - 10) = v208;
                        v209 = __ROR4__(v207, 8);
                        v210 = __ROR4__(v208, 8);
                        *(v173 - 15) = v209;
                        *(v173 - 11) = v210;
                        v153 = __ROR4__(v210, 8);
                        v155 = __ROR4__(v209, 8);
                        --v170;
                      }
                      while ( v170 );
                      v139 = v754;
                      v150 = v756;
                      v140 = (unsigned int *)v754;
                      v1 = (unsigned __int8 *)v766;
                      v167 = v771;
                    }
                    *(_QWORD *)((char *)Src + v167) = v150;
                    v211 = Size;
                    v804 = 160LL;
                    v212 = GetProcessHeap();
                    v213 = HeapAlloc(v212, 8u, 0x30uLL);
                    if ( v213 )
                    {
                      *(_DWORD *)v213 = v211;
                      v215 = GetProcessHeap();
                      v216 = HeapAlloc(v215, 8u, v211);
                      if ( !v216 )
                        goto LABEL_209;
                      v213[1] = v216;
                      memcpy_0(v216, Src, v211);
                      *((_DWORD *)v213 + 4) = 160;
                      v217 = GetProcessHeap();
                      v218 = HeapAlloc(v217, 8u, 0xA0uLL);
                      v214 = 0;
                      if ( !v218 )
                        goto LABEL_209;
                      v213[3] = v218;
                      *v218 = xmmword_180755A20[0];
                      v218[1] = xmmword_180755A20[1];
                      v218[2] = xmmword_180755A20[2];
                      v218[3] = xmmword_180755A20[3];
                      v218[4] = xmmword_180755A20[4];
                      v218[5] = xmmword_180755A20[5];
                      v218[6] = xmmword_180755A20[6];
                      v218[7] = xmmword_180755A20[7];
                      v218[8] = xmmword_180755A20[8];
                      v218[9] = xmmword_180755A20[9];
                      *((_DWORD *)v213 + 8) = 8;
                      v219 = GetProcessHeap();
                      v220 = HeapAlloc(v219, 8u, 8uLL);
                      if ( v220 )
                      {
                        v213[5] = v220;
                        *v220 = qword_180755A18;
                        v139 = (int *)v213;
                      }
                      else
                      {
LABEL_209:
                        v214 = -1073741801;
                        Size = v213[1];
                        if ( Size )
                        {
                          v221 = GetProcessHeap();
                          HeapFree(v221, 0, (LPVOID)Size);
                          v213[1] = 0LL;
                        }
                        Size = v213[3];
                        if ( Size )
                        {
                          v222 = GetProcessHeap();
                          HeapFree(v222, 0, (LPVOID)Size);
                          v213[3] = 0LL;
                        }
                        Size = v213[5];
                        if ( Size )
                        {
                          v223 = GetProcessHeap();
                          HeapFree(v223, 0, (LPVOID)Size);
                          v213[5] = 0LL;
                        }
                        v224 = GetProcessHeap();
                        HeapFree(v224, 0, v213);
                      }
                    }
                    else
                    {
                      v214 = -1073741801;
                    }
                    v225 = GetProcessHeap();
                    HeapFree(v225, 0, Src);
                    v3 = v214 | 0x10000000;
                    LODWORD(v753) = v3;
                    if ( v3 < 0 )
                      goto LABEL_246;
                    v226 = *v139;
                    LODWORD(v757) = 4;
                    v228 = RtlUIntAdd(4u, v226, (int *)&v757);
                    if ( v228 >= 0 )
                    {
                      v228 = RtlUIntAdd(v757, v227, (int *)&v757);
                      if ( v228 >= 0 )
                      {
                        v228 = RtlUIntAdd(v757, v139[4], (int *)&v757);
                        if ( v228 >= 0 )
                        {
                          v228 = RtlUIntAdd(v757, v229, (int *)&v757);
                          if ( v228 >= 0 )
                          {
                            v228 = RtlUIntAdd(v757, v139[8], (int *)&v757);
                            if ( v228 >= 0 )
                            {
                              v751 = v757;
                              v230 = v757;
                              v231 = GetProcessHeap();
                              v232 = HeapAlloc(v231, 8u, v230);
                              v233 = v232;
                              if ( !v232 )
                                goto LABEL_292;
                              Src = v232;
                              *v232 = *v139;
                              v228 = RtlULongLongAdd((unsigned __int64)v232, 4LL, (__int64 *)&Src);
                              if ( v228 < 0 )
                                goto LABEL_232;
                              memcpy_0(Src, *((const void **)v139 + 1), (unsigned int)*v139);
                              v228 = RtlULongLongAdd((unsigned __int64)Src, (unsigned int)*v139, (__int64 *)&Src);
                              if ( v228 < 0 )
                                goto LABEL_232;
                              v234 = Src;
                              *(_DWORD *)Src = v139[4];
                              v228 = RtlULongLongAdd((unsigned __int64)v234, 4LL, (__int64 *)&Src);
                              if ( v228 < 0
                                || (memcpy_0(Src, *((const void **)v139 + 3), (unsigned int)v139[4]),
                                    v228 = RtlULongLongAdd(
                                             (unsigned __int64)Src,
                                             (unsigned int)v139[4],
                                             (__int64 *)&Src),
                                    v228 < 0)
                                || (v235 = Src,
                                    *(_DWORD *)Src = v139[8],
                                    v228 = RtlULongLongAdd((unsigned __int64)v235, 4LL, (__int64 *)&Src),
                                    v228 < 0)
                                || (memcpy_0(Src, *((const void **)v139 + 5), (unsigned int)v139[8]),
                                    v228 = RtlULongLongAdd(
                                             (unsigned __int64)Src,
                                             (unsigned int)v139[8],
                                             (__int64 *)&Src),
                                    v228 < 0) )
                              {
LABEL_232:
                                v236 = GetProcessHeap();
                                HeapFree(v236, 0, v233);
                              }
                              else
                              {
                                v763 = v751;
                                v758 = v233;
                              }
                            }
                          }
                        }
                      }
                    }
                    v3 = v228 | 0x10000000;
                    LODWORD(v753) = v3;
                    if ( v3 < 0 )
                      goto LABEL_246;
                    v783 = 8;
                    v237 = RtlUIntAdd(8u, dwBytes, (int *)&v783);
                    v3 = v240 | v237;
                    LODWORD(v753) = v240 | v237;
                    if ( (v240 | v237) >= 0 )
                    {
                      v241 = (v783 + 7) & 0xFFFFFFF8;
                      if ( v241 < v783 )
                      {
                        v3 = -1073741675;
LABEL_289:
                        LODWORD(v753) = v3;
                        goto LABEL_246;
                      }
                      v785 = (v783 + 7) & 0xFFFFFFF8;
                      LODWORD(v753) = RtlUIntAdd(v241, v238, (int *)&v785);
                      v3 = v753;
                      if ( (int)v753 < 0 )
                        goto LABEL_246;
                      v242 = v785;
                      if ( !lpMem[1] || LODWORD(lpMem[0]) <= 1 )
                      {
                        v3 = -1073741811;
                        goto LABEL_289;
                      }
                      v754 = (int *)lpMem[1];
                      LODWORD(v753) = RtlULongLongAdd((unsigned __int64)lpMem[1], 4LL, (__int64 *)&v754);
                      v3 = v753;
                      if ( (int)v753 >= 0 )
                      {
                        LODWORD(v753) = RtlULongLongAdd((unsigned __int64)v754, v243, (__int64 *)&v754);
                        v3 = v753;
                        if ( (int)v753 >= 0 )
                        {
                          v767 = *v754;
                          v3 = RtlULongLongAdd((unsigned __int64)v754, (unsigned int)(v244 + 3), (__int64 *)&v754);
                          LODWORD(v753) = v3;
                          if ( v3 >= 0 )
                          {
                            if ( LODWORD(lpMem[0]) > 2 )
                            {
                              v267 = (int *)lpMem[1];
                              v754 = (int *)lpMem[1];
                              v758 = v245;
                              while ( 1 )
                              {
                                v751 = *v267;
                                LODWORD(v753) = RtlULongLongAdd((unsigned __int64)v267, 4LL, (__int64 *)&v754);
                                v3 = v753;
                                if ( (int)v753 < 0 )
                                  break;
                                LODWORD(v753) = RtlULongLongAdd((unsigned __int64)v754, v751, (__int64 *)&v754);
                                v3 = v753;
                                if ( (int)v753 < 0 )
                                  break;
                                v267 = v754;
                                if ( (unsigned int)(v268 + v269) >= 2 )
                                {
                                  LODWORD(v753) = RtlULongLongAdd((unsigned __int64)v754, 4LL, (__int64 *)&v754);
                                  v3 = v753;
                                  if ( (int)v753 < 0 )
                                    break;
                                  LODWORD(v757) = v270;
                                  LODWORD(v753) = RtlUIntAdd(v270, v242, (int *)&v757);
                                  v3 = v753;
                                  if ( (int)v753 < 0 )
                                    goto LABEL_285;
                                  LODWORD(v753) = RtlUIntAdd(v757, v271, (int *)&v757);
                                  v3 = v753;
                                  if ( (int)v753 < 0
                                    || (LODWORD(v753) = RtlUIntAdd(v757, v767, (int *)&v757), v3 = v753, (int)v753 < 0)
                                    || (LODWORD(v753) = RtlUIntAdd(v757, v272, (int *)&v757), v3 = v753, (int)v753 < 0)
                                    || (LODWORD(v753) = RtlUIntAdd(v757, v273, (int *)&v757), v3 = v753, (int)v753 < 0) )
                                  {
LABEL_285:
                                    if ( v3 < 0 )
                                      goto LABEL_290;
                                    v274 = v793;
                                  }
                                  else
                                  {
                                    v274 = v757;
                                  }
                                  LODWORD(dwBytes) = v274;
                                  if ( v274 > 0x400000 )
                                  {
                                    v3 = -2147418113;
                                    goto LABEL_289;
                                  }
                                  goto LABEL_291;
                                }
                              }
                            }
                            else
                            {
                              v3 = -1073741811;
                              LODWORD(v753) = -1073741811;
                            }
                          }
                        }
                      }
LABEL_246:
                      if ( !v1 )
                      {
LABEL_248:
                        LODWORD(v1) = 0;
                        if ( v139 )
                        {
                          v247 = (void *)*((_QWORD *)v139 + 1);
                          if ( v247 )
                          {
                            v248 = GetProcessHeap();
                            HeapFree(v248, 0, v247);
                            *((_QWORD *)v139 + 1) = 0LL;
                          }
                          v249 = (void *)*((_QWORD *)v139 + 3);
                          if ( v249 )
                          {
                            v250 = GetProcessHeap();
                            HeapFree(v250, 0, v249);
                            *((_QWORD *)v139 + 3) = 0LL;
                          }
                          v251 = (void *)*((_QWORD *)v139 + 5);
                          if ( v251 )
                          {
                            v252 = GetProcessHeap();
                            HeapFree(v252, 0, v251);
                            *((_QWORD *)v139 + 5) = 0LL;
                          }
                          v253 = GetProcessHeap();
                          HeapFree(v253, 0, v139);
                        }
                        v254 = v758;
                        if ( v758 )
                        {
                          v255 = GetProcessHeap();
                          HeapFree(v255, 0, v254);
                        }
                        if ( v140 )
                        {
                          v256 = GetProcessHeap();
                          HeapFree(v256, 0, v140);
                        }
                        v257 = v761;
                        if ( v761 )
                        {
                          v258 = (void *)*((_QWORD *)v761 + 1);
                          if ( v258 )
                          {
                            v259 = GetProcessHeap();
                            HeapFree(v259, 0, v258);
                            v257[1] = 0LL;
                          }
                          v260 = (void *)v257[3];
                          if ( v260 )
                          {
                            v261 = GetProcessHeap();
                            HeapFree(v261, 0, v260);
                            v257[3] = 0LL;
                          }
                          v262 = (void *)v257[5];
                          if ( v262 )
                          {
                            v263 = GetProcessHeap();
                            HeapFree(v263, 0, v262);
                            v257[5] = 0LL;
                          }
                          v264 = GetProcessHeap();
                          HeapFree(v264, 0, v257);
                        }
                        v265 = v807;
                        if ( v807 )
                        {
                          v266 = GetProcessHeap();
                          HeapFree(v266, 0, v265);
                        }
                        if ( v3 < 0 )
                          goto LABEL_20;
                        if ( !LODWORD(v781[0]) )
                        {
LABEL_272:
                          v3 = -1073425151;
                          goto LABEL_273;
                        }
                        if ( v781[1] )
                        {
                          v413 = v781[1];
                          pcchLength = (size_t)v781[1];
                          LODWORD(v753) = RtlULongLongAdd((unsigned __int64)v781[1], 4LL, (__int64 *)&pcchLength);
                          v3 = v753;
                          if ( (int)v753 < 0 )
                            goto LABEL_20;
                          v415 = (int *)pcchLength;
                          if ( !*v413 )
                            v415 = 0LL;
                          if ( *v413 != (_DWORD)v414 )
                            goto LABEL_441;
                          v3 = *v415;
                          LODWORD(v753) = v3;
                          if ( v3 == -805306333 )
                          {
                            v416 = -2147024774;
                          }
                          else
                          {
                            v416 = v3;
                            if ( v3 != -2147024774 && v3 < 0 )
                              goto LABEL_20;
                          }
                          if ( LODWORD(v781[0]) != 6 )
                            goto LABEL_272;
                          if ( v781[1] )
                          {
                            v754 = (int *)v781[1];
                            LODWORD(v753) = RtlULongLongAdd((unsigned __int64)v781[1], v414, (__int64 *)&v754);
                            v3 = v753;
                            if ( (int)v753 < 0 )
                              goto LABEL_20;
                            LODWORD(v753) = RtlULongLongAdd((unsigned __int64)v754, v417, (__int64 *)&v754);
                            v3 = v753;
                            if ( (int)v753 < 0 )
                              goto LABEL_20;
                            LODWORD(v753) = RtlULongLongAdd((unsigned __int64)v754, v418, (__int64 *)&v754);
                            v3 = v753;
                            if ( (int)v753 < 0 )
                              goto LABEL_20;
                            v421 = (SIZE_T *)v754;
                            if ( !v419 )
                              v421 = 0LL;
                            if ( v419 != 8 )
                            {
LABEL_441:
                              v3 = -1073741789;
                              goto LABEL_273;
                            }
                            Size = *v421;
                            if ( v781[1] )
                            {
                              v422 = (int *)v781[1];
                              v754 = (int *)v781[1];
                              while ( 1 )
                              {
                                LODWORD(v753) = RtlULongLongAdd((unsigned __int64)v422, v420, (__int64 *)&v754);
                                v3 = v753;
                                if ( (int)v753 < 0 )
                                  break;
                                LODWORD(v753) = RtlULongLongAdd((unsigned __int64)v754, v423, (__int64 *)&v754);
                                v3 = v753;
                                if ( (int)v753 < 0 )
                                  break;
                                v422 = v754;
                                if ( (unsigned int)(v424 + 1) >= 2 )
                                {
                                  LODWORD(v753) = RtlULongLongAdd((unsigned __int64)v754, v420, (__int64 *)&v754);
                                  v3 = v753;
                                  if ( (int)v753 < 0 )
                                    break;
                                  v427 = (unsigned int *)v754;
                                  if ( !v425 )
                                    v427 = 0LL;
                                  if ( v425 != (_DWORD)v426 )
                                    goto LABEL_441;
                                  v751 = *v427;
                                  if ( !v781[1] )
                                    goto LABEL_464;
                                  v428 = (int *)v781[1];
                                  v754 = (int *)v781[1];
                                  while ( 1 )
                                  {
                                    LODWORD(v753) = RtlULongLongAdd((unsigned __int64)v428, v426, (__int64 *)&v754);
                                    v3 = v753;
                                    if ( (int)v753 < 0 )
                                      goto LABEL_20;
                                    LODWORD(v753) = RtlULongLongAdd((unsigned __int64)v754, v429, (__int64 *)&v754);
                                    v3 = v753;
                                    if ( (int)v753 < 0 )
                                      goto LABEL_20;
                                    v428 = v754;
                                    if ( (unsigned int)(v430 + 1) >= 3 )
                                    {
                                      LODWORD(v753) = RtlULongLongAdd((unsigned __int64)v754, v426, (__int64 *)&v754);
                                      v3 = v753;
                                      if ( (int)v753 >= 0 )
                                      {
                                        v431 = (int *)v781[1];
                                        v754 = (int *)v781[1];
                                        while ( 1 )
                                        {
                                          v432 = *v431;
                                          LODWORD(v753) = RtlULongLongAdd((unsigned __int64)v431, 4LL, (__int64 *)&v754);
                                          v3 = v753;
                                          if ( (int)v753 < 0 )
                                            break;
                                          LODWORD(v753) = RtlULongLongAdd(
                                                            (unsigned __int64)v754,
                                                            v432,
                                                            (__int64 *)&v754);
                                          v3 = v753;
                                          if ( (int)v753 < 0 )
                                            break;
                                          v431 = v754;
                                          if ( (unsigned int)(v433 + 1) >= 4 )
                                          {
                                            LODWORD(v753) = RtlULongLongAdd(
                                                              (unsigned __int64)v754,
                                                              4LL,
                                                              (__int64 *)&v754);
                                            v3 = v753;
                                            if ( (int)v753 < 0 )
                                              goto LABEL_20;
                                            v435 = v754;
                                            if ( !v434 )
                                              v435 = 0LL;
                                            if ( v434 == 4 )
                                            {
                                              v436 = (int *)v781[1];
                                              v437 = *v435;
                                              v754 = (int *)v781[1];
                                              do
                                              {
                                                v438 = *v436;
                                                v3 = RtlULongLongAdd((unsigned __int64)v436, 4LL, (__int64 *)&v754);
                                                LODWORD(v753) = v3;
                                                if ( v3 < 0 )
                                                {
                                                  LODWORD(v1) = 0;
                                                  goto LABEL_20;
                                                }
                                                LODWORD(v753) = RtlULongLongAdd(
                                                                  (unsigned __int64)v754,
                                                                  v438,
                                                                  (__int64 *)&v754);
                                                v3 = v753;
                                                if ( (int)v753 < 0 )
                                                  goto LABEL_490;
                                                v436 = v754;
                                              }
                                              while ( (unsigned int)(v439 + 1) < 5 );
                                              v440 = RtlULongLongAdd((unsigned __int64)v754, 4LL, (__int64 *)&v754);
                                              LODWORD(v753) = v440;
                                              v3 = v440;
                                              if ( v440 < 0 )
                                              {
                                                LODWORD(v753) = v440;
                                                goto LABEL_490;
                                              }
                                              v444 = v754;
                                              if ( !v441 )
                                                v444 = 0LL;
                                              if ( v441 != 4 )
                                              {
                                                v3 = -1073741789;
                                                goto LABEL_489;
                                              }
                                              if ( v782 != (unsigned int *)Size )
                                              {
                                                v3 = -1073425151;
                                                goto LABEL_489;
                                              }
                                              v445 = *v444;
                                              v787 = v751;
                                              v752 = v445;
                                              if ( v437 > 4 || (unsigned int)v442 > 4 )
                                              {
                                                v3 = -2147024774;
                                                LODWORD(v1) = v445;
                                                LODWORD(v753) = -2147024774;
                                              }
                                              else
                                              {
                                                memcpy_0(v792, v443, v442);
                                                LODWORD(v1) = v752;
                                                if ( v416 )
                                                {
                                                  v3 = v416;
                                                  LODWORD(v753) = v416;
                                                }
                                              }
                                              goto LABEL_20;
                                            }
                                            goto LABEL_441;
                                          }
                                        }
                                      }
                                      goto LABEL_20;
                                    }
                                  }
                                }
                              }
LABEL_20:
                              v25 = lpMem[1];
                              lpMem[0] = 0LL;
                              if ( lpMem[1] )
                              {
                                v26 = GetProcessHeap();
                                HeapFree(v26, 0, v25);
                                lpMem[1] = 0LL;
                              }
                              v781[0] = 0LL;
                              v27 = v781[1];
                              if ( v781[1] )
                              {
                                v28 = GetProcessHeap();
                                HeapFree(v28, 0, v27);
                                v781[1] = 0LL;
                              }
                              v29 = v780;
                              if ( v780 )
                              {
                                v30 = GetProcessHeap();
                                HeapFree(v30, 0, v29);
                              }
                              v31 = (void *)v774;
                              if ( v774 )
                              {
                                v32 = GetProcessHeap();
                                HeapFree(v32, 0, v31);
                              }
                              v33 = 0LL;
                              if ( v3 < 0 )
                              {
                                v0 = 0;
                                goto LABEL_804;
                              }
                              if ( !(_DWORD)v1 )
                              {
LABEL_802:
                                v749 = v787;
                                v0 = v788;
                                v791 = (int *)v792;
                                v760 = 0LL;
                                goto LABEL_805;
                              }
                              v773 = 0LL;
                              v34 = 0LL;
                              *(_OWORD *)v789 = 0LL;
                              v35 = GetProcessHeap();
                              v36 = HeapAlloc(v35, 8u, 0xA0uLL);
                              v37 = v36;
                              if ( !v36 )
                              {
LABEL_48:
                                v60 = v773;
                                v772 = 0LL;
                                if ( v773 )
                                {
                                  v61 = GetProcessHeap();
                                  HeapFree(v61, 0, v60);
                                  v773 = 0LL;
                                }
                                v62 = v789[1];
                                v789[0] = 0LL;
                                if ( v789[1] )
                                {
                                  v63 = GetProcessHeap();
                                  HeapFree(v63, 0, v62);
                                  v789[1] = 0LL;
                                }
                                if ( v34 )
                                {
                                  v64 = GetProcessHeap();
                                  HeapFree(v64, 0, v34);
                                }
                                if ( v33 )
                                {
                                  v65 = GetProcessHeap();
                                  HeapFree(v65, 0, v33);
                                }
                                goto LABEL_802;
                              }
                              v761 = v36;
                              *v36 = xmmword_180755AC0[0];
                              v36[1] = xmmword_180755AC0[1];
                              v36[2] = xmmword_180755AC0[2];
                              v36[3] = xmmword_180755AC0[3];
                              v36[4] = xmmword_180755AC0[4];
                              v36[5] = xmmword_180755AC0[5];
                              v36[6] = xmmword_180755AC0[6];
                              v36[7] = xmmword_180755AC0[7];
                              v36[8] = xmmword_180755AC0[8];
                              v36[9] = xmmword_180755AC0[9];
                              v38 = GetProcessHeap();
                              v39 = HeapAlloc(v38, 8u, 8uLL);
                              v40 = v39;
                              if ( !v39 )
                                goto LABEL_47;
                              v33 = v39;
                              *v39 = qword_180755A10;
                              v808 = v39;
                              Size = __rdtsc();
                              LODWORD(dwBytes) = 0;
                              if ( (int)RtlUIntAdd(4u, 4, (int *)&v751) < 0
                                || (int)RtlUIntAdd(0, v751, (int *)&dwBytes) < 0
                                || (int)RtlUIntAdd(v41, 160, (int *)&v751) < 0
                                || (v42 = RtlUIntAdd(dwBytes, v751, (int *)&dwBytes), (v45 | v42) < 0)
                                || (int)RtlUIntAdd(v44, v43 + 8, (int *)&v751) < 0
                                || (v46 = RtlUIntAdd(dwBytes, v751, (int *)&dwBytes), (v49 | v46) < 0)
                                || (int)RtlUIntAdd(v48, v47 + 8, (int *)&v751) < 0
                                || (v50 = RtlUIntAdd(dwBytes, v751, (int *)&dwBytes), (v51 | v50) < 0) )
                              {
LABEL_47:
                                v34 = v37;
                                goto LABEL_48;
                              }
                              HIDWORD(v772) = dwBytes;
                              v52 = dwBytes;
                              v53 = GetProcessHeap();
                              v54 = HeapAlloc(v53, 8u, v52);
                              if ( !v54 )
                                goto LABEL_46;
                              v773 = v54;
                              LODWORD(v772) = 0;
                              if ( (int)RtlULongLongAdd((unsigned __int64)v54, 4LL, (__int64 *)&v775) < 0
                                || v55 + 2 > (unsigned int *)((char *)v55 + HIDWORD(v772)) )
                              {
                                goto LABEL_46;
                              }
                              v57 = v775;
                              *v55 = v56;
                              *v57 = v56;
                              v58 = v772 + 1;
                              LODWORD(v772) = v772 + 1;
                              if ( v773 )
                              {
                                v446 = (int *)v773;
                                v755 = (size_t)v773;
                                if ( v58 )
                                {
                                  while ( (int)RtlUIntAdd(4u, *v446, (int *)&v751) >= 0
                                       && (int)RtlULongLongAdd(v447, v751, (__int64 *)&v755) >= 0 )
                                  {
                                    v446 = (int *)v755;
                                    if ( v448 + 1 >= v449 )
                                      goto LABEL_502;
                                  }
                                  goto LABEL_46;
                                }
LABEL_502:
                                if ( (int)RtlULongLongAdd((unsigned __int64)v446, 4LL, (__int64 *)&v775) < 0
                                  || v450 + 41 > (_DWORD *)((char *)v773 + HIDWORD(v772)) )
                                {
                                  goto LABEL_46;
                                }
                                v451 = v775;
                                v452 = v59 + 124;
                                *v450 = 160;
                                *(_OWORD *)v451 = *v37;
                                *((_OWORD *)v451 + 1) = v37[1];
                                *((_OWORD *)v451 + 2) = v37[2];
                                *((_OWORD *)v451 + 3) = v37[3];
                                *((_OWORD *)v451 + 4) = v37[4];
                                *((_OWORD *)v451 + 5) = v37[5];
                                *((_OWORD *)v451 + 6) = v37[6];
                                *(_OWORD *)((char *)v451 + v452 - 16) = v37[7];
                                *(_OWORD *)((char *)v451 + v452) = *(_OWORD *)((char *)v37 + v452);
                                *(_OWORD *)((char *)v451 + v452 + 16) = *(_OWORD *)((char *)v37 + v452 + 16);
                              }
                              else if ( (int)RtlUIntAdd(v56, 160, (int *)&v751) < 0
                                     || (int)RtlUIntAdd(HIDWORD(v772), v751, (int *)&v772 + 1) < 0 )
                              {
                                goto LABEL_46;
                              }
                              v453 = v772 + 1;
                              LODWORD(v772) = v772 + 1;
                              if ( v773 )
                              {
                                v455 = (int *)v773;
                                v755 = (size_t)v773;
                                if ( v453 )
                                {
                                  while ( (int)RtlUIntAdd(4u, *v455, (int *)&v751) >= 0
                                       && (int)RtlULongLongAdd(v456, v751, (__int64 *)&v755) >= 0 )
                                  {
                                    v455 = (int *)v755;
                                    if ( v458 + 1 >= v457 )
                                      goto LABEL_513;
                                  }
                                  goto LABEL_46;
                                }
LABEL_513:
                                if ( (int)RtlULongLongAdd((unsigned __int64)v455, 4LL, (__int64 *)&v775) < 0
                                  || v459 + 3 > (_DWORD *)((char *)v773 + HIDWORD(v772)) )
                                {
                                  goto LABEL_46;
                                }
                                v460 = v775;
                                *v459 = 8;
                                v454 = 4;
                                *(_QWORD *)v460 = *v40;
                              }
                              else if ( (int)RtlUIntAdd(v59, 8, (int *)&v751) < 0
                                     || (int)RtlUIntAdd(HIDWORD(v772), v751, (int *)&v772 + 1) < 0 )
                              {
                                goto LABEL_46;
                              }
                              v461 = v772 + 1;
                              LODWORD(v772) = v772 + 1;
                              if ( v773 )
                              {
                                v463 = (int *)v773;
                                v755 = (size_t)v773;
                                if ( v461 )
                                {
                                  while ( (int)RtlUIntAdd(4u, *v463, (int *)&v751) >= 0
                                       && (int)RtlULongLongAdd(v464, v751, (__int64 *)&v755) >= 0 )
                                  {
                                    v463 = (int *)v755;
                                    if ( v466 + 1 >= v465 )
                                      goto LABEL_524;
                                  }
                                  goto LABEL_46;
                                }
LABEL_524:
                                if ( (int)RtlULongLongAdd((unsigned __int64)v463, 4LL, (__int64 *)&v775) < 0
                                  || v467 + 3 > (_DWORD *)((char *)v773 + HIDWORD(v772)) )
                                {
                                  goto LABEL_46;
                                }
                                v468 = (SIZE_T *)v775;
                                v469 = Size;
                                *v467 = 8;
                                v462 = 4;
                                *v468 = v469;
                              }
                              else if ( (int)RtlUIntAdd(v454, 8, (int *)&v751) < 0
                                     || (int)RtlUIntAdd(HIDWORD(v772), v751, (int *)&v772 + 1) < 0 )
                              {
                                goto LABEL_46;
                              }
                              LODWORD(v772) = v772 + 1;
                              if ( (int)RtlUIntAdd(v462, v462, (int *)&v751) >= 0
                                && (int)RtlUIntAdd(v470, 8, (int *)&v767) >= 0
                                && (int)RtlUIntAdd(v471, v767, (int *)&v751) >= 0 )
                              {
                                v472 = 0LL;
                                LODWORD(v758) = v751;
                                v768 = 0LL;
                                v473 = 0LL;
                                LODWORD(dwBytes) = 0;
                                v474 = 0LL;
                                v762 = 0LL;
                                v760 = 0LL;
                                v752 = 0;
                                v766 = 0LL;
                                Src = 0LL;
                                Size = __rdtsc();
                                v779 = 8;
                                v475 = RtlUIntAdd(8u, SHIDWORD(v772), (int *)&v779);
                                if ( v475 >= 0 )
                                {
                                  v477 = (v779 + 7) & 0xFFFFFFF8;
                                  if ( v477 < v779 )
                                    goto LABEL_636;
                                  v779 = (v779 + 7) & 0xFFFFFFF8;
                                  v478 = v477;
                                  v479 = GetProcessHeap();
                                  v480 = HeapAlloc(v479, 8u, v478);
                                  v774 = (SIZE_T)v480;
                                  if ( !v480 )
                                    goto LABEL_636;
                                  v755 = (size_t)v480;
                                  *v480 = v772;
                                  v475 = RtlULongLongAdd((unsigned __int64)v480, 4LL, (__int64 *)&v755);
                                  if ( v475 < 0
                                    || (v482 = v755,
                                        *(_DWORD *)v755 = HIDWORD(v772),
                                        v475 = RtlULongLongAdd(v482, v481, (__int64 *)&v755),
                                        v475 < 0) )
                                  {
                                    v484 = GetProcessHeap();
                                    HeapFree(v484, 0, (LPVOID)v774);
                                    v476 = 0;
                                  }
                                  else
                                  {
                                    *(_QWORD *)(v779 + v483 - 8) = Size;
                                    memcpy_0((void *)v755, v773, HIDWORD(v772));
                                    v472 = (unsigned __int8 *)v774;
                                    v476 = v779;
                                    v768 = v774;
                                    LODWORD(dwBytes) = v779;
                                  }
                                }
                                v485 = v475 | 0x10000000;
                                if ( v485 < 0 )
                                  goto LABEL_608;
                                v755 = 0LL;
                                if ( v472 )
                                {
                                  v486 = v476;
                                  if ( !v476
                                    || (v771 = v476 + 8LL, (v774 = (SIZE_T)DirectUI::HAlloc((DirectUI *)v771)) == 0) )
                                  {
                                    v485 = -805306367;
                                    goto LABEL_609;
                                  }
                                  v487 = 0;
                                  LOBYTE(v756) = 0;
                                  v488 = 0LL;
                                  if ( v486 )
                                  {
                                    do
                                      v487 ^= v472[v488++];
                                    while ( v488 < v486 );
                                    LOBYTE(v756) = v487;
                                  }
                                  v489 = v774;
                                  v757 = v774;
                                  v807 = (LPVOID)0xC81ECB17B1B54A58LL;
                                  v763 = 0;
                                  v490 = -1;
                                  v491 = v472;
                                  v767 = 0;
                                  v492 = 0;
                                  v493 = dwBytes & 7;
                                  if ( (dwBytes & 7) != 0 )
                                  {
                                    v494 = 0;
                                    v495 = 0;
                                    v751 = 0;
                                    v496 = 56;
                                    do
                                    {
                                      v497 = *v491++;
                                      if ( v494 >= 4 )
                                        v495 |= v497 << v496;
                                      else
                                        v492 |= v497 << (v496 - 32);
                                      v496 -= 8;
                                      v494 = v751 + 1;
                                      v767 = v495;
                                      v763 = v492;
                                      v751 = v494;
                                    }
                                    while ( (int)v494 < v493 );
                                    v498 = (_BYTE *)v757;
                                    v492 ^= 0xB17A307A;
                                    v499 = v495 ^ 0x42F6B18D;
                                    v768 = (SIZE_T)v472;
                                    v500 = v499;
                                    v501 = v492;
                                    do
                                    {
                                      Size = (SIZE_T)(v498 + 1);
                                      if ( (unsigned int)v474 >= 4 )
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
                                      LODWORD(v474) = (_DWORD)v474 + 1;
                                      v498 = (_BYTE *)Size;
                                    }
                                    while ( (int)v474 < v493 );
                                    v489 = Size;
                                    v473 = (unsigned int *)v762;
                                    v757 = Size;
                                    v474 = (int *)v762;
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
                                    v489 = v757;
                                  }
LABEL_560:
                                  Size = (unsigned __int64)(unsigned int)dwBytes >> 3;
                                  if ( Size )
                                  {
                                    v503 = (_BYTE *)(v489 + 7);
                                    v504 = WORD2(v807);
                                    v505 = v491 + 2;
                                    v506 = Size;
                                    v507 = v767;
                                    v508 = v763;
                                    v751 = WORD1(v807);
                                    LODWORD(v757) = HIWORD(v807);
                                    do
                                    {
                                      v509 = v505[1] | ((*v505 | ((*(v505 - 1) | (*(v505 - 2) << 8)) << 8)) << 8);
                                      v510 = v505[5] | ((v505[4] | ((v505[3] | (v505[2] << 8)) << 8)) << 8);
                                      Size = (SIZE_T)(v505 + 8);
                                      v511 = v510 ^ v490;
                                      v512 = v492 ^ v509 ^ (v511 - 19032);
                                      v513 = (__ROR4__(v512 ^ HIDWORD(v807), 7) + WORD1(v807) * __ROR4__(v512, 15)) ^ v511;
                                      v514 = (v504 * __ROR4__(v513 - 1313519016, 9) - __ROR4__(v513, 10)) ^ v512 ^ HIDWORD(v807);
                                      v515 = (__ROL4__(v514, 5) + HIWORD(v807) * __ROL4__(v504 ^ v514, 4)) ^ v513;
                                      v516 = (HIDWORD(v807) - (v515 ^ 0xB1B54A58)) ^ v514;
                                      v517 = (WORD1(v807) * (v516 - 19032) - (v516 >> 6)) ^ v515;
                                      v518 = (19032 * (v504 ^ __ROR4__(v517, 15))) ^ v516;
                                      v519 = (v504 * (HIWORD(v807) + __ROR4__(~v518, 3))) ^ v517;
                                      v520 = (v519 - 19032 - HIDWORD(v807)) ^ v518;
                                      v521 = (v751 * (v757 ^ v520)) ^ __ROR4__(v520, 10) ^ v519;
                                      v522 = __ROR4__(v521, 3) ^ (v504 * __ROL4__(v521 ^ 0x4A58, 6)) ^ v520;
                                      v523 = (19032 * (__ROR4__(v522, 15) - HIWORD(v807))) ^ v521;
                                      v524 = (v523 >> 15) ^ (19032 * __ROL4__(v523 - v504, 3)) ^ (v523 >> 1) ^ (19032 * (HIWORD(v807) ^ v523)) ^ v522;
                                      v525 = (WORD1(v807) * (v524 - v504) - (v524 >> 13)) ^ v523;
                                      v526 = __ROR4__(v525, 11) ^ (v504 * __ROR4__(-1313519016 - v525, 9)) ^ v524;
                                      v527 = (v526 + 1313519016 - HIWORD(v807)) ^ v525;
                                      v528 = (19032 * (v751 ^ v527) - __ROR4__(v527, 7)) ^ v526;
                                      v529 = (WORD1(v807) * __ROL4__(HIWORD(v807) ^ v528, 4) - __ROR4__(v528, 16)) ^ v527;
                                      v530 = (__ROR4__(v529, 4) + v504 * __ROR4__(-1313519016 - v529, 10)) ^ v528;
                                      v531 = __ROR4__(v530, 9) ^ (HIWORD(v807) * __ROR4__(v530 + 1313519016, 4)) ^ v529;
                                      v532 = (19032 * __ROL4__(v531 ^ HIDWORD(v807), 8) - __ROL4__(v531, 2)) ^ v530;
                                      v533 = (WORD1(v807) * __ROR4__(HIDWORD(v807) - v532, 11) - __ROR4__(v532, 12)) ^ v531;
                                      v534 = (v533 >> 8) ^ (v504 * (WORD1(v807) ^ v533)) ^ v532;
                                      v505 = (unsigned __int8 *)Size;
                                      v535 = v534 ^ v533 ^ 0xB1B54A58;
                                      v536 = v508 ^ v534;
                                      v537 = HIDWORD(v807) ^ v535;
                                      v508 = v509;
                                      *(v503 - 4) = v536;
                                      v538 = v507 ^ v537;
                                      *v503 = v538;
                                      v507 = v510;
                                      v539 = __ROR4__(v536, 8);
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
                                    v473 = (unsigned int *)v762;
                                    v487 = v756;
                                    v474 = (int *)v762;
                                    v3 = v753;
                                    v472 = (unsigned __int8 *)v768;
                                  }
                                  v545 = (const void *)v774;
                                  *(_QWORD *)(v774 + (unsigned int)dwBytes) = v487;
                                  v805 = 160LL;
                                  v546 = GetProcessHeap();
                                  v547 = HeapAlloc(v546, 8u, 0x30uLL);
                                  if ( v547 )
                                  {
                                    *(_DWORD *)v547 = v771;
                                    v559 = GetProcessHeap();
                                    v560 = HeapAlloc(v559, 8u, (unsigned int)v771);
                                    if ( v560 )
                                    {
                                      v547[1] = v560;
                                      memcpy_0(v560, v545, (unsigned int)v771);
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
                                          v473 = (unsigned int *)v547;
                                          v549 = 0LL;
LABEL_567:
                                          v550 = GetProcessHeap();
                                          HeapFree(v550, 0, (LPVOID)v774);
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
                                            goto LABEL_608;
                                          v555 = *v473;
                                          LODWORD(v757) = 4;
                                          v556 = RtlUIntAdd(4u, v555, (int *)&v757);
                                          if ( v556 >= 0 )
                                          {
                                            v556 = RtlUIntAdd(v757, v557, (int *)&v757);
                                            if ( v556 >= 0 )
                                            {
                                              v556 = RtlUIntAdd(v757, v473[4], (int *)&v757);
                                              if ( v556 >= 0 )
                                              {
                                                v556 = RtlUIntAdd(v757, v558, (int *)&v757);
                                                if ( v556 >= 0 )
                                                {
                                                  v556 = RtlUIntAdd(v757, v473[8], (int *)&v757);
                                                  if ( v556 >= 0 )
                                                  {
                                                    v751 = v757;
                                                    v569 = v757;
                                                    v570 = GetProcessHeap();
                                                    v571 = HeapAlloc(v570, 8u, v569);
                                                    v572 = v571;
                                                    if ( !v571 )
                                                      goto LABEL_662;
                                                    v807 = v571;
                                                    *v571 = *v473;
                                                    v556 = RtlULongLongAdd(
                                                             (unsigned __int64)v571,
                                                             4LL,
                                                             (__int64 *)&v807);
                                                    if ( v556 >= 0 )
                                                    {
                                                      memcpy_0(v807, *((const void **)v473 + 1), *v473);
                                                      v556 = RtlULongLongAdd(
                                                               (unsigned __int64)v807,
                                                               *v473,
                                                               (__int64 *)&v807);
                                                      if ( v556 >= 0 )
                                                      {
                                                        v573 = v807;
                                                        *(_DWORD *)v807 = v473[4];
                                                        v556 = RtlULongLongAdd(
                                                                 (unsigned __int64)v573,
                                                                 4LL,
                                                                 (__int64 *)&v807);
                                                        if ( v556 >= 0 )
                                                        {
                                                          memcpy_0(v807, *((const void **)v473 + 3), v473[4]);
                                                          v556 = RtlULongLongAdd(
                                                                   (unsigned __int64)v807,
                                                                   v473[4],
                                                                   (__int64 *)&v807);
                                                          if ( v556 >= 0 )
                                                          {
                                                            v574 = v807;
                                                            *(_DWORD *)v807 = v473[8];
                                                            v556 = RtlULongLongAdd(
                                                                     (unsigned __int64)v574,
                                                                     4LL,
                                                                     (__int64 *)&v807);
                                                            if ( v556 >= 0 )
                                                            {
                                                              memcpy_0(v807, *((const void **)v473 + 5), v473[8]);
                                                              v556 = RtlULongLongAdd(
                                                                       (unsigned __int64)v807,
                                                                       v473[8],
                                                                       (__int64 *)&v807);
                                                              if ( v556 >= 0 )
                                                              {
                                                                v760 = v572;
                                                                v575 = v751;
                                                                v752 = v751;
                                                                goto LABEL_604;
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                    v576 = GetProcessHeap();
                                                    HeapFree(v576, 0, v572);
                                                  }
                                                }
                                              }
                                            }
                                          }
                                          v575 = (unsigned int)v760;
LABEL_604:
                                          v485 = v556 | 0x10000000;
                                          if ( v485 < 0 )
                                            goto LABEL_608;
                                          v784 = 8;
                                          v577 = RtlUIntAdd(8u, (int)v758, (int *)&v784);
                                          v485 = v580 | v577;
                                          if ( (v580 | v577) >= 0 )
                                          {
                                            v581 = (v784 + 7) & 0xFFFFFFF8;
                                            if ( v581 >= v784 )
                                            {
                                              v786 = (v784 + 7) & 0xFFFFFFF8;
                                              v485 = RtlUIntAdd(v581, v578, (int *)&v786);
                                              if ( v485 >= 0 )
                                              {
                                                if ( v773 && (unsigned int)v772 > 1 )
                                                {
                                                  v755 = (size_t)v773;
                                                  v485 = RtlULongLongAdd((unsigned __int64)v773, 4LL, (__int64 *)&v755);
                                                  if ( v485 >= 0 )
                                                  {
                                                    v485 = RtlULongLongAdd(v755, v603, (__int64 *)&v755);
                                                    if ( v485 >= 0 )
                                                    {
                                                      LODWORD(v758) = *(_DWORD *)v755;
                                                      v485 = RtlULongLongAdd(v755, 4LL, (__int64 *)&v755);
                                                      if ( v485 >= 0 )
                                                      {
                                                        if ( (unsigned int)v772 > 2 )
                                                        {
                                                          v605 = (int *)v773;
                                                          v754 = (int *)v773;
                                                          v760 = v604;
                                                          v752 = v575;
                                                          while ( 1 )
                                                          {
                                                            v606 = *v605;
                                                            v485 = RtlULongLongAdd(
                                                                     (unsigned __int64)v605,
                                                                     4LL,
                                                                     (__int64 *)&v754);
                                                            if ( v485 < 0 )
                                                              break;
                                                            v485 = RtlULongLongAdd(
                                                                     (unsigned __int64)v754,
                                                                     v606,
                                                                     (__int64 *)&v754);
                                                            if ( v485 < 0 )
                                                              break;
                                                            v605 = v754;
                                                            if ( (unsigned int)(v607 + 1) >= 2 )
                                                            {
                                                              v485 = RtlULongLongAdd(
                                                                       (unsigned __int64)v754,
                                                                       4LL,
                                                                       (__int64 *)&v754);
                                                              if ( v485 < 0 )
                                                                break;
                                                              LODWORD(v757) = 4;
                                                              v485 = RtlUIntAdd(4u, v608, (int *)&v757);
                                                              v609 = 0;
                                                              if ( v485 < 0 )
                                                                goto LABEL_660;
                                                              v485 = RtlUIntAdd(v757, 4, (int *)&v757);
                                                              v609 = 0;
                                                              if ( v485 < 0 )
                                                                goto LABEL_660;
                                                              v485 = RtlUIntAdd(v757, (int)v758, (int *)&v757);
                                                              v609 = 0;
                                                              if ( v485 < 0 )
                                                                goto LABEL_660;
                                                              v485 = RtlUIntAdd(v757, 4, (int *)&v757);
                                                              v609 = 0;
                                                              if ( v485 < 0 )
                                                                goto LABEL_660;
                                                              v485 = RtlUIntAdd(v757, v610, (int *)&v757);
                                                              v609 = 0;
                                                              if ( v485 < 0 )
                                                                goto LABEL_660;
                                                              v609 = v757;
                                                              LODWORD(dwBytes) = v757;
                                                              if ( (unsigned int)v757 <= 0x400000 )
                                                                goto LABEL_661;
                                                              v485 = -2147418113;
                                                              break;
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
LABEL_608:
                                            if ( !v472 )
                                            {
LABEL_610:
                                              if ( v473 )
                                              {
                                                v583 = (void *)*((_QWORD *)v473 + 1);
                                                if ( v583 )
                                                {
                                                  v584 = GetProcessHeap();
                                                  HeapFree(v584, 0, v583);
                                                  *((_QWORD *)v473 + 1) = 0LL;
                                                }
                                                v585 = (void *)*((_QWORD *)v473 + 3);
                                                if ( v585 )
                                                {
                                                  v586 = GetProcessHeap();
                                                  HeapFree(v586, 0, v585);
                                                  *((_QWORD *)v473 + 3) = 0LL;
                                                }
                                                v587 = (void *)*((_QWORD *)v473 + 5);
                                                if ( v587 )
                                                {
                                                  v588 = GetProcessHeap();
                                                  HeapFree(v588, 0, v587);
                                                  *((_QWORD *)v473 + 5) = 0LL;
                                                }
                                                v589 = GetProcessHeap();
                                                HeapFree(v589, 0, v473);
                                              }
                                              v590 = v760;
                                              if ( v760 )
                                              {
                                                v591 = GetProcessHeap();
                                                HeapFree(v591, 0, v590);
                                              }
                                              if ( v474 )
                                              {
                                                v592 = GetProcessHeap();
                                                HeapFree(v592, 0, v474);
                                              }
                                              v593 = (_QWORD *)v766;
                                              if ( v766 )
                                              {
                                                v594 = *(void **)(v766 + 8);
                                                if ( v594 )
                                                {
                                                  v595 = GetProcessHeap();
                                                  HeapFree(v595, 0, v594);
                                                  v593[1] = 0LL;
                                                }
                                                v596 = (void *)v593[3];
                                                if ( v596 )
                                                {
                                                  v597 = GetProcessHeap();
                                                  HeapFree(v597, 0, v596);
                                                  v593[3] = 0LL;
                                                }
                                                v598 = (void *)v593[5];
                                                if ( v598 )
                                                {
                                                  v599 = GetProcessHeap();
                                                  HeapFree(v599, 0, v598);
                                                  v593[5] = 0LL;
                                                }
                                                v600 = GetProcessHeap();
                                                HeapFree(v600, 0, v593);
                                              }
                                              v601 = Src;
                                              if ( Src )
                                              {
                                                v602 = GetProcessHeap();
                                                HeapFree(v602, 0, v601);
                                              }
                                              if ( v485 >= 0 && LODWORD(v789[0]) && v789[1] )
                                                RtlULongLongAdd((unsigned __int64)v789[1], 4LL, (__int64 *)&v774);
                                              goto LABEL_636;
                                            }
LABEL_609:
                                            v582 = GetProcessHeap();
                                            HeapFree(v582, 0, v472);
                                            goto LABEL_610;
                                          }
                                          v609 = 0;
LABEL_660:
                                          LODWORD(dwBytes) = 0;
                                          if ( v485 < 0 )
                                            goto LABEL_608;
LABEL_661:
                                          v768 = (SIZE_T)v472;
                                          v762 = v473;
                                          Size = v579;
                                          v611 = v609;
                                          v612 = GetProcessHeap();
                                          v613 = (int *)HeapAlloc(v612, 8u, v611);
                                          if ( !v613 )
                                          {
LABEL_662:
                                            v485 = -805306345;
                                            goto LABEL_608;
                                          }
                                          v474 = v613;
                                          v614 = (void *)Size;
                                          if ( !Size )
                                          {
                                            v485 = -2147024809;
                                            v760 = 0LL;
LABEL_672:
                                            v473 = (unsigned int *)v762;
                                            goto LABEL_608;
                                          }
                                          v797 = v752;
                                          v798 = dwBytes;
                                          v796[0] = Size;
                                          v796[1] = v613;
                                          v799 = 0;
                                          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                            && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                          {
                                            v618 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v796);
                                            v616 = dwBytes;
                                            v485 = v618 | 0x10000000;
                                            if ( v618 >= 0 )
                                            {
                                              v616 = v798;
                                              v619 = v472;
                                              v620 = (unsigned int *)v762;
                                              goto LABEL_677;
                                            }
                                          }
                                          else
                                          {
                                            LastError = GetLastError();
                                            v485 = LastError;
                                            if ( LastError > 0 )
                                              v485 = (unsigned __int16)LastError | 0x80070000;
                                            v616 = dwBytes;
                                            if ( v485 >= 0 )
                                              v485 = -2147467259;
                                          }
                                          v760 = v614;
                                          if ( v485 == -805306333 )
                                          {
                                            v485 = -2147024774;
                                            goto LABEL_672;
                                          }
                                          v620 = (unsigned int *)v762;
                                          v619 = v472;
                                          v473 = (unsigned int *)v762;
                                          if ( v485 < 0 )
                                            goto LABEL_608;
LABEL_677:
                                          if ( v616 < 4 )
                                          {
LABEL_678:
                                            v485 = -805306306;
LABEL_679:
                                            v760 = v614;
                                            v473 = v620;
                                            v472 = v619;
                                            goto LABEL_608;
                                          }
                                          v621 = (unsigned int)*v474;
                                          v622 = v474 + 1;
                                          LODWORD(v758) = *v474;
                                          if ( v474 + 1 < v474 )
                                            goto LABEL_800;
                                          if ( v616 - 4 < (unsigned int)v621 )
                                            goto LABEL_678;
                                          v623 = (unsigned int *)((char *)v622 + v621);
                                          v774 = v621;
                                          v780 = (char *)v622 + v621;
                                          if ( (int *)((char *)v622 + v621) < v622 || (unsigned int)v621 >= 0xFFFFFFFC )
                                            goto LABEL_800;
                                          if ( v616 - ((_DWORD)v621 + 4) < 4 )
                                            goto LABEL_678;
                                          v624 = *v623;
                                          v625 = v623 + 1;
                                          if ( v623 + 1 < v623 )
                                            goto LABEL_800;
                                          v626 = v621 + 8;
                                          if ( (int)v621 + 8 < (unsigned int)(v621 + 4) )
                                            goto LABEL_800;
                                          if ( v616 - v626 < (unsigned int)v624 )
                                            goto LABEL_678;
                                          Size = (SIZE_T)v625 + v624;
                                          if ( (unsigned int *)((char *)v625 + v624) < v625 )
                                            goto LABEL_800;
                                          v627 = v626 + v624;
                                          if ( v626 + (unsigned int)v624 < v626 )
                                            goto LABEL_800;
                                          if ( v616 - v627 < 4 )
                                            goto LABEL_678;
                                          v628 = Size;
                                          v629 = *(unsigned int *)((char *)v625 + v624);
                                          Size += 4LL;
                                          if ( Size < v628 )
                                            goto LABEL_800;
                                          v630 = v627 + 4;
                                          if ( v627 + 4 < v627 )
                                            goto LABEL_800;
                                          if ( v616 - v630 < (unsigned int)v629 )
                                            goto LABEL_678;
                                          if ( v630 + (unsigned int)v629 < v630 )
                                          {
LABEL_800:
                                            v485 = -805306219;
                                            goto LABEL_679;
                                          }
                                          if ( v616 != v630 + (_DWORD)v629
                                            || (unsigned int)(v629 + v624 + v621) + 12LL != v616 )
                                          {
                                            goto LABEL_678;
                                          }
                                          v631 = GetProcessHeap();
                                          v755 = (size_t)HeapAlloc(v631, 8u, 0x30uLL);
                                          v632 = v755;
                                          if ( !v755 )
                                          {
                                            v473 = (unsigned int *)v762;
                                            v485 = -805306345;
                                            v472 = (unsigned __int8 *)v768;
                                            v760 = v614;
                                            goto LABEL_608;
                                          }
                                          v633 = v474 + 1;
                                          if ( v474 == (int *)-4LL )
                                          {
                                            *(_DWORD *)v755 = (_DWORD)v633;
                                            *(_QWORD *)(v632 + 8) = v633;
                                          }
                                          else
                                          {
                                            *(_DWORD *)v755 = (_DWORD)v758;
                                            v634 = GetProcessHeap();
                                            v635 = HeapAlloc(v634, 8u, v774);
                                            if ( !v635 )
                                              goto LABEL_709;
                                            *(_QWORD *)(v632 + 8) = v635;
                                            memcpy_0(v635, v474 + 1, v774);
                                          }
                                          if ( v780 == (LPVOID)-4LL )
                                          {
                                            *(_DWORD *)(v632 + 16) = 0;
                                            *(_QWORD *)(v632 + 24) = 0LL;
LABEL_707:
                                            v638 = (const void *)Size;
                                            if ( Size )
                                            {
                                              *(_DWORD *)(v632 + 32) = v629;
                                              v639 = GetProcessHeap();
                                              v640 = HeapAlloc(v639, 8u, v629);
                                              if ( !v640 )
                                                goto LABEL_709;
                                              *(_QWORD *)(v632 + 40) = v640;
                                              memcpy_0(v640, v638, v629);
                                            }
                                            else
                                            {
                                              *(_DWORD *)(v632 + 32) = 0;
                                              *(_QWORD *)(v632 + 40) = 0LL;
                                            }
                                            v473 = (unsigned int *)v762;
                                            v472 = (unsigned __int8 *)v768;
                                            v766 = v632;
                                            v641 = 0;
                                            v754 = v474;
                                            v760 = v614;
                                            v648 = (unsigned int *)v766;
                                            goto LABEL_726;
                                          }
                                          *(_DWORD *)(v632 + 16) = v624;
                                          v636 = GetProcessHeap();
                                          v637 = HeapAlloc(v636, 8u, v624);
                                          if ( v637 )
                                          {
                                            *(_QWORD *)(v632 + 24) = v637;
                                            memcpy_0(v637, (char *)v780 + 4, v624);
                                            goto LABEL_707;
                                          }
LABEL_709:
                                          v473 = (unsigned int *)v762;
                                          v641 = -1073741801;
                                          v472 = (unsigned __int8 *)v768;
                                          v754 = v474;
                                          v760 = v614;
                                          v642 = v755;
                                          v766 = 0LL;
                                          Size = *(_QWORD *)(v755 + 8);
                                          if ( Size )
                                          {
                                            v643 = GetProcessHeap();
                                            HeapFree(v643, 0, (LPVOID)Size);
                                            v642 = v755;
                                            *(_QWORD *)(v755 + 8) = 0LL;
                                          }
                                          Size = *(_QWORD *)(v642 + 24);
                                          if ( Size )
                                          {
                                            v644 = GetProcessHeap();
                                            HeapFree(v644, 0, (LPVOID)Size);
                                            v642 = v755;
                                            *(_QWORD *)(v755 + 24) = 0LL;
                                          }
                                          Size = *(_QWORD *)(v642 + 40);
                                          if ( Size )
                                          {
                                            v645 = GetProcessHeap();
                                            HeapFree(v645, 0, (LPVOID)Size);
                                            *(_QWORD *)(v755 + 40) = 0LL;
                                          }
                                          v646 = GetProcessHeap();
                                          HeapFree(v646, 0, (LPVOID)v755);
                                          v647 = v766;
                                          v782 = v473;
                                          v780 = v614;
                                          v648 = 0LL;
                                          LODWORD(v758) = -1073741801;
                                          v766 = 0LL;
                                          v754 = v474;
                                          v760 = v614;
                                          v762 = v473;
                                          v768 = (SIZE_T)v472;
                                          if ( v647 )
                                          {
                                            v649 = *(void **)(v647 + 8);
                                            v650 = (_QWORD *)v647;
                                            if ( v649 )
                                            {
                                              v651 = GetProcessHeap();
                                              HeapFree(v651, 0, v649);
                                              v650[1] = 0LL;
                                            }
                                            v652 = (void *)v650[3];
                                            if ( v652 )
                                            {
                                              v653 = GetProcessHeap();
                                              HeapFree(v653, 0, v652);
                                              v650[3] = 0LL;
                                            }
                                            v654 = (void *)v650[5];
                                            if ( v654 )
                                            {
                                              v655 = GetProcessHeap();
                                              HeapFree(v655, 0, v654);
                                              v650[5] = 0LL;
                                            }
                                            v656 = GetProcessHeap();
                                            HeapFree(v656, 0, v650);
                                            v614 = v780;
                                            v648 = 0LL;
                                            v641 = (int)v758;
                                            v766 = 0LL;
                                            v473 = v782;
                                            v762 = v782;
                                            v754 = v474;
                                            v760 = v780;
                                            v768 = (SIZE_T)v472;
                                          }
LABEL_726:
                                          v485 = v641 | 0x10000000;
                                          if ( v485 < 0 )
                                            goto LABEL_608;
                                          pcchLength = 0LL;
                                          if ( !v648 || (v780 = (LPVOID)*((_QWORD *)v648 + 1)) == 0LL || !*v648 )
                                          {
                                            v485 = -805306355;
                                            goto LABEL_608;
                                          }
                                          v755 = *v648 - 8LL;
                                          v657 = v755;
                                          v658 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v755);
                                          v774 = (SIZE_T)v658;
                                          if ( !v658 )
                                          {
                                            v722 = 0LL;
                                            goto LABEL_797;
                                          }
                                          v659 = (unsigned __int8 *)v780;
                                          LOBYTE(v756) = 0;
                                          v660 = (SIZE_T)v658;
                                          Src = (void *)0x7F1137FAB69605ELL;
                                          v661 = 0;
                                          v771 = (SIZE_T)v658;
                                          v662 = v657 & 7;
                                          if ( (v657 & 7) != 0 )
                                          {
                                            v663 = 0;
                                            v751 = 0;
                                            v664 = 0;
                                            if ( !v662 )
                                            {
                                              v669 = 154101157;
                                              LODWORD(v757) = 0;
                                              v778 = 0;
                                              v763 = 0;
LABEL_749:
                                              v669 = v669 >> (8 * (4 - v662)) << (8 * (4 - v662));
                                              v660 = v771;
                                              goto LABEL_751;
                                            }
                                            v665 = 56;
                                            v666 = 0;
                                            do
                                            {
                                              v667 = *v659++;
                                              if ( v663 >= 4 )
                                                v666 |= v667 << v665;
                                              else
                                                v664 |= v667 << (v665 - 32);
                                              v665 -= 8;
                                              v663 = v751 + 1;
                                              v751 = v663;
                                            }
                                            while ( (int)v663 < v662 );
                                            v3 = v753;
                                            v668 = v666 ^ 0x699A899C;
                                            LODWORD(v757) = v664;
                                            v669 = v664 ^ 0x92F65A5;
                                            v778 = v666;
                                            v658 = (DirectUI *)v774;
                                            v670 = 0;
                                            v671 = v669;
                                            v754 = v474;
                                            v672 = v668;
                                            v760 = v614;
                                            v762 = v473;
                                            v673 = (_BYTE *)v774;
                                            v768 = (SIZE_T)v472;
                                            do
                                            {
                                              Size = (SIZE_T)(v673 + 1);
                                              if ( v670 >= 4 )
                                              {
                                                v672 = __ROL4__(v672, 8);
                                                v674 = v672;
                                              }
                                              else
                                              {
                                                v671 = __ROL4__(v671, 8);
                                                v674 = v671;
                                              }
                                              *v673 = v674;
                                              ++v670;
                                              v673 = (_BYTE *)Size;
                                            }
                                            while ( (int)v670 < v662 );
                                            v661 = v756;
                                            v660 = Size;
                                            v771 = Size;
                                            v614 = v760;
                                            if ( (unsigned int)v662 > 4 )
                                            {
                                              v660 = Size;
                                              v763 = v668 >> (8 * (8 - v662)) << (8 * (8 - v662));
                                              goto LABEL_751;
                                            }
                                            v763 = 0;
                                            if ( (unsigned int)v662 < 4 )
                                              goto LABEL_749;
                                          }
                                          else
                                          {
                                            v669 = 0;
                                            LODWORD(v757) = 0;
                                            v763 = 0;
                                          }
LABEL_751:
                                          Size = v755 >> 3;
                                          if ( v755 >> 3 )
                                          {
                                            v675 = HIDWORD(Src);
                                            v676 = (_BYTE *)(v660 + 7);
                                            v677 = v763;
                                            v678 = v659 + 2;
                                            v679 = v757;
                                            v680 = Size;
                                            v681 = HIDWORD(Src) ^ 0xAB69605E;
                                            v752 = WORD2(Src);
                                            LODWORD(v758) = WORD1(Src);
                                            LODWORD(dwBytes) = 24670;
                                            do
                                            {
                                              v682 = *(v678 - 1) | (*(v678 - 2) << 8);
                                              v683 = v678[2] << 8;
                                              v684 = *v678;
                                              v678 += 8;
                                              v685 = *(v678 - 7) | ((v684 | (v682 << 8)) << 8);
                                              v686 = v685 ^ v669;
                                              v687 = *(v678 - 3) | ((*(v678 - 4) | ((*(v678 - 5) | v683) << 8)) << 8);
                                              v688 = v681 ^ v686 ^ v687 ^ v677;
                                              v689 = (__ROL4__(v688, 10) + v752 * __ROL4__(v688 + 1419157410, 5)) ^ v686;
                                              v690 = (WORD1(Src) * __ROR4__(v675 + v689, 9) - __ROL4__(v689, 2)) ^ v688;
                                              v691 = (dwBytes * (v690 - v752) - (v690 >> 13)) ^ v689;
                                              v692 = (HIWORD(Src) * __ROL4__(v691 ^ WORD1(Src), 6) - __ROL4__(v691, 2)) ^ v690;
                                              v693 = (v675 - (v692 ^ 0xAB69605E)) ^ v691;
                                              v694 = ((_DWORD)v758 * (v693 ^ v752)) ^ __ROR4__(v693, 6) ^ v692;
                                              v695 = (__ROL4__(v694, 2) + dwBytes * __ROR4__(v675 + v694, 15)) ^ v693;
                                              v696 = (HIWORD(Src) * __ROR4__(v695 + 1419157410, 14) - __ROL4__(v695, 8)) ^ v694;
                                              v697 = __ROR4__(v696, 10) ^ (v752 * __ROR4__(v696 ^ 0xAB69605E, 12)) ^ v695;
                                              v698 = (v697 >> 10) ^ (WORD1(Src) * (v697 ^ HIWORD(Src))) ^ v696;
                                              v699 = (HIWORD(Src) * (dwBytes + __ROR4__(~v698, 5))) ^ v697;
                                              v700 = v698 ^ (v699 - HIWORD(Src)) ^ 0xAB69605E;
                                              v701 = ((v700 >> 2) + v752 * __ROL4__(HIWORD(Src) ^ v700, 2)) ^ v699;
                                              v702 = (__ROL4__(v701, 7) + WORD1(Src) * __ROR4__(v701 - v675, 6)) ^ v700;
                                              v703 = (dwBytes * (v752 ^ v702) + __ROR4__(v702, 9)) ^ v701;
                                              v704 = (__ROL4__(v703, 7) + HIWORD(Src) * __ROL4__(WORD1(Src) ^ v703, 5)) ^ v702;
                                              v705 = v675 ^ v703 ^ v704 ^ 0xAB69605E;
                                              v706 = (v752 * (__ROR4__(v705, 3) - WORD1(Src))) ^ v704;
                                              v707 = (dwBytes * __ROR4__(v706 - v675, 1) - __ROR4__(v706, 6)) ^ v705;
                                              v708 = (__ROL4__(v707, 14) + HIWORD(Src) * __ROL4__(v707 - 1419157410, 3)) ^ v706;
                                              v709 = (v752 * __ROL4__(v708 - 1419157410, 15) - __ROR4__(v708, 14)) ^ v707;
                                              v710 = (v709 >> 3) ^ (WORD1(Src) * (dwBytes ^ v709)) ^ v708;
                                              v711 = v778 ^ v710;
                                              v778 = v687;
                                              v712 = v679 ^ v709 ^ __ROL4__(v710, 2) ^ (dwBytes
                                                                                      * __ROL4__(v675 ^ v710, 4));
                                              v679 = v685;
                                              *(v676 - 4) = v712;
                                              *v676 = v711;
                                              v676 += 8;
                                              v713 = __ROR4__(v712, 8);
                                              *(v676 - 13) = v713;
                                              v714 = __ROR4__(v711, 8);
                                              *(v676 - 9) = v714;
                                              v715 = __ROR4__(v713, 8);
                                              *(v676 - 14) = v715;
                                              v716 = __ROR4__(v714, 8);
                                              *(v676 - 10) = v716;
                                              v717 = __ROR4__(v715, 8);
                                              v718 = __ROR4__(v716, 8);
                                              *(v676 - 15) = v717;
                                              *(v676 - 11) = v718;
                                              v677 = __ROR4__(v718, 8);
                                              v669 = __ROR4__(v717, 8);
                                              --v680;
                                            }
                                            while ( v680 );
                                            v661 = v756;
                                            v3 = v753;
                                            v473 = (unsigned int *)v762;
                                            v474 = v754;
                                            v472 = (unsigned __int8 *)v768;
                                            v614 = v760;
                                            v658 = (DirectUI *)v774;
                                          }
                                          for ( i = 0LL; i < v755; ++i )
                                            v661 ^= *((_BYTE *)v658 + i);
                                          v720 = v614;
                                          v721 = v766;
                                          v774 = (SIZE_T)v614;
                                          v760 = v614;
                                          if ( v661 != *(_QWORD *)((char *)v780 + v755) )
                                          {
                                            DirectUI::HFree(v658, v780);
                                            v722 = (void *)pcchLength;
LABEL_797:
                                            if ( v722 )
                                            {
                                              v748 = GetProcessHeap();
                                              HeapFree(v748, 0, v722);
                                            }
                                            Src = 0LL;
                                            v485 = -805306367;
                                            goto LABEL_608;
                                          }
                                          v762 = v658;
                                          LODWORD(dwBytes) = 0;
                                          if ( (unsigned int)v755 >= 4 )
                                          {
                                            v751 = *(_DWORD *)v658;
                                            v723 = RtlULongLongAdd((unsigned __int64)v658, 4LL, (__int64 *)&v762);
                                            Src = v724;
                                            v725 = v723;
                                            v766 = v726;
                                            v760 = v727;
                                            if ( v723 < 0 )
                                              goto LABEL_795;
                                            v728 = RtlUIntAdd(0, 4, (int *)&dwBytes);
                                            Src = v658;
                                            v725 = v728;
                                            v766 = v721;
                                            v760 = v720;
                                            if ( v728 < 0 )
                                              goto LABEL_795;
                                            if ( (unsigned int)(v755 - dwBytes) >= 4 )
                                            {
                                              v767 = *(_DWORD *)v762;
                                              v729 = RtlULongLongAdd((unsigned __int64)v762, 4LL, (__int64 *)&v762);
                                              Src = v730;
                                              v725 = v729;
                                              v766 = v731;
                                              v760 = v732;
                                              if ( v729 < 0 )
                                                goto LABEL_795;
                                              v733 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                                              Src = v658;
                                              v725 = v733;
                                              v766 = v721;
                                              v760 = v720;
                                              if ( v733 < 0 )
                                                goto LABEL_795;
                                              if ( (int)v755 - (int)dwBytes >= v767 )
                                              {
                                                v734 = RtlUIntAdd(dwBytes, v767, (int *)&dwBytes);
                                                Src = v658;
                                                v725 = v734;
                                                v766 = v721;
                                                v760 = v720;
                                                if ( v734 < 0 )
                                                  goto LABEL_795;
                                                v768 = v767;
                                                if ( (char *)v658 + (unsigned int)v755 >= (char *)v762 + v767
                                                  && (unsigned __int64)(unsigned int)v755
                                                   + (DirectUI *)((char *)v658 - v767)
                                                   - (DirectUI *)v762 < 8 )
                                                {
                                                  Src = v658;
                                                  v807 = 0LL;
                                                  v725 = 0;
                                                  v763 = 0;
                                                  v766 = v721;
                                                  v760 = v720;
                                                  if ( !v762 )
                                                    goto LABEL_783;
                                                  v771 = (SIZE_T)v762;
                                                  v725 = RtlULongLongAdd((unsigned __int64)v762, v768, (__int64 *)&v755);
                                                  Src = v737;
                                                  v766 = v735;
                                                  v760 = v736;
                                                  if ( v725 >= 0 )
                                                  {
                                                    v738 = v755;
                                                    Src = v737;
                                                    v766 = v735;
                                                    v760 = v736;
                                                    if ( v771 < v755 )
                                                    {
                                                      v739 = (void *)v774;
                                                      Src = v737;
                                                      v740 = v771;
                                                      v760 = (LPVOID)v774;
                                                      v766 = v735;
                                                      while ( 1 )
                                                      {
                                                        v725 = RtlULongLongAdd(v740, 4LL, (__int64 *)&Size);
                                                        if ( v725 < 0 )
                                                          break;
                                                        if ( Size > v738 )
                                                          goto LABEL_780;
                                                        v725 = RtlUIntAdd(4u, *v741, (int *)&v758);
                                                        if ( v725 < 0 )
                                                          goto LABEL_795;
                                                        v725 = RtlULongLongAdd(
                                                                 v742,
                                                                 (unsigned int)v758,
                                                                 (__int64 *)&pcchLength);
                                                        Src = v744;
                                                        v766 = v743;
                                                        v760 = v739;
                                                        if ( v725 < 0 )
                                                          goto LABEL_795;
                                                        v740 = pcchLength;
                                                        Src = v744;
                                                        v766 = v743;
                                                        v760 = v739;
                                                        if ( pcchLength > v738 )
                                                          goto LABEL_780;
                                                        ++v763;
                                                        if ( pcchLength >= v738 )
                                                        {
                                                          Src = v744;
                                                          v766 = v743;
                                                          v760 = v739;
                                                          goto LABEL_782;
                                                        }
                                                      }
LABEL_790:
                                                      if ( v725 < 0 || v751 == LODWORD(v789[0]) )
                                                        goto LABEL_795;
                                                      goto LABEL_794;
                                                    }
                                                    v740 = v771;
LABEL_782:
                                                    if ( v740 == v738 )
                                                    {
LABEL_783:
                                                      if ( v767 )
                                                      {
                                                        v745 = GetProcessHeap();
                                                        v746 = v768;
                                                        v725 = 0;
                                                        v747 = HeapAlloc(v745, 8u, v768);
                                                        if ( !v747 )
                                                        {
                                                          v725 = -1073741801;
                                                          goto LABEL_795;
                                                        }
                                                      }
                                                      else
                                                      {
                                                        v746 = v768;
                                                        v747 = v807;
                                                      }
                                                      if ( v762 )
                                                        memcpy_0(v747, v762, v746);
                                                      LODWORD(v789[0]) = v763;
                                                      v789[1] = v747;
                                                      goto LABEL_790;
                                                    }
LABEL_780:
                                                    v725 = -1073741811;
                                                  }
LABEL_795:
                                                  v485 = v725 | 0x10000000;
                                                  goto LABEL_608;
                                                }
                                              }
                                            }
                                          }
                                          v760 = v720;
                                          v766 = v721;
                                          Src = v658;
LABEL_794:
                                          v725 = -1073741762;
                                          goto LABEL_795;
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
                                  v549 = (SIZE_T *)v755;
                                  goto LABEL_567;
                                }
LABEL_636:
                                v33 = v808;
                                v34 = v761;
                                goto LABEL_48;
                              }
LABEL_46:
                              v33 = v40;
                              goto LABEL_47;
                            }
                          }
                        }
LABEL_464:
                        v3 = -1073741811;
                        goto LABEL_273;
                      }
LABEL_247:
                      v246 = GetProcessHeap();
                      HeapFree(v246, 0, v1);
                      goto LABEL_248;
                    }
LABEL_290:
                    v274 = 0;
                    LODWORD(dwBytes) = 0;
                    if ( v3 < 0 )
                      goto LABEL_246;
LABEL_291:
                    v762 = v1;
                    v754 = v139;
                    Size = v239;
                    v275 = v274;
                    v276 = GetProcessHeap();
                    v277 = (unsigned int *)HeapAlloc(v276, 8u, v275);
                    if ( !v277 )
                    {
LABEL_292:
                      v3 = -805306345;
                      goto LABEL_289;
                    }
                    v140 = v277;
                    v278 = (void *)Size;
                    if ( !Size )
                    {
                      v3 = -2147024809;
                      v758 = 0LL;
LABEL_303:
                      v139 = v754;
                      LODWORD(v753) = v3;
                      goto LABEL_246;
                    }
                    v801 = v763;
                    v802 = dwBytes;
                    v800[0] = Size;
                    v800[1] = v277;
                    v803 = 0;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                      && (v281 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                    {
                      v282 = ((__int64 (__fastcall *)(__int64, _QWORD *))v281)(134LL, v800);
                      v280 = dwBytes;
                      v3 = v282 | 0x10000000;
                      LODWORD(v753) = v282 | 0x10000000;
                      if ( v282 >= 0 )
                      {
                        v280 = v802;
                        v283 = v1;
                        v284 = v754;
                        goto LABEL_308;
                      }
                    }
                    else
                    {
                      v279 = GetLastError();
                      v3 = v279;
                      if ( v279 > 0 )
                        v3 = (unsigned __int16)v279 | 0x80070000;
                      v280 = dwBytes;
                      if ( v3 >= 0 )
                        v3 = -2147467259;
                      LODWORD(v753) = v3;
                    }
                    v758 = v278;
                    if ( v3 == -805306333 )
                    {
                      v3 = -2147024774;
                      goto LABEL_303;
                    }
                    v284 = v754;
                    v283 = v1;
                    v139 = v754;
                    if ( v3 < 0 )
                      goto LABEL_246;
LABEL_308:
                    if ( v280 < 4 )
                    {
LABEL_309:
                      v3 = -805306306;
LABEL_310:
                      LODWORD(v753) = v3;
                      v139 = v284;
                      v758 = v278;
                      v1 = v283;
                      goto LABEL_246;
                    }
                    v285 = *v140;
                    v286 = v140 + 1;
                    v751 = *v140;
                    if ( v140 + 1 < v140 )
                      goto LABEL_434;
                    if ( v280 - 4 < (unsigned int)v285 )
                      goto LABEL_309;
                    v287 = (unsigned int *)((char *)v286 + v285);
                    v771 = v285;
                    v755 = (size_t)v286 + v285;
                    if ( (unsigned int *)((char *)v286 + v285) < v286 || (unsigned int)v285 >= 0xFFFFFFFC )
                      goto LABEL_434;
                    if ( v280 - ((_DWORD)v285 + 4) < 4 )
                      goto LABEL_309;
                    v288 = *v287;
                    v289 = v287 + 1;
                    if ( v287 + 1 < v287 )
                      goto LABEL_434;
                    v290 = v285 + 8;
                    if ( (int)v285 + 8 < (unsigned int)(v285 + 4) )
                      goto LABEL_434;
                    if ( v280 - v290 < (unsigned int)v288 )
                      goto LABEL_309;
                    Size = (SIZE_T)v289 + v288;
                    if ( (unsigned int *)((char *)v289 + v288) < v289 )
                      goto LABEL_434;
                    v291 = v288 + v290;
                    if ( (unsigned int)v288 + v290 < v290 )
                      goto LABEL_434;
                    if ( v280 - v291 < 4 )
                      goto LABEL_309;
                    v292 = Size;
                    v293 = *(unsigned int *)((char *)v289 + v288);
                    Size += 4LL;
                    if ( Size < v292 )
                      goto LABEL_434;
                    v294 = v291 + 4;
                    if ( v291 + 4 < v291 )
                      goto LABEL_434;
                    if ( v280 - v294 < (unsigned int)v293 )
                      goto LABEL_309;
                    if ( v294 + (unsigned int)v293 < v294 )
                    {
LABEL_434:
                      v3 = -805306219;
                      goto LABEL_310;
                    }
                    if ( v280 != v294 + (_DWORD)v293 || (unsigned int)(v288 + v293 + v285) + 12LL != v280 )
                      goto LABEL_309;
                    v295 = GetProcessHeap();
                    Src = HeapAlloc(v295, 8u, 0x30uLL);
                    v296 = Src;
                    if ( !Src )
                    {
                      v139 = v754;
                      v3 = -805306345;
                      v1 = (unsigned __int8 *)v762;
                      LODWORD(v753) = -805306345;
                      v758 = v278;
                      goto LABEL_246;
                    }
                    v297 = v140 + 1;
                    if ( v140 == (unsigned int *)-4LL )
                    {
                      *(_DWORD *)Src = (_DWORD)v297;
                      v296[1] = v297;
                    }
                    else
                    {
                      *(_DWORD *)Src = v751;
                      v298 = GetProcessHeap();
                      v299 = HeapAlloc(v298, 8u, v771);
                      if ( !v299 )
                        goto LABEL_340;
                      v296[1] = v299;
                      memcpy_0(v299, v140 + 1, v771);
                    }
                    if ( v755 == -4LL )
                    {
                      *((_DWORD *)v296 + 4) = 0;
                      v296[3] = 0LL;
LABEL_338:
                      v302 = (const void *)Size;
                      if ( Size )
                      {
                        *((_DWORD *)v296 + 8) = v293;
                        v303 = GetProcessHeap();
                        v304 = HeapAlloc(v303, 8u, v293);
                        if ( !v304 )
                          goto LABEL_340;
                        v296[5] = v304;
                        memcpy_0(v304, v302, v293);
                      }
                      else
                      {
                        *((_DWORD *)v296 + 8) = 0;
                        v296[5] = 0LL;
                      }
                      v139 = v754;
                      v1 = (unsigned __int8 *)v762;
                      v761 = v296;
                      v305 = 0;
                      v766 = (SIZE_T)v762;
                      v768 = (SIZE_T)v140;
                      v758 = v278;
                      v312 = (unsigned int *)v761;
                      goto LABEL_357;
                    }
                    *((_DWORD *)v296 + 4) = v288;
                    v300 = GetProcessHeap();
                    v301 = HeapAlloc(v300, 8u, v288);
                    if ( v301 )
                    {
                      v296[3] = v301;
                      memcpy_0(v301, (const void *)(v755 + 4), v288);
                      goto LABEL_338;
                    }
LABEL_340:
                    v139 = v754;
                    v305 = -1073741801;
                    v1 = (unsigned __int8 *)v762;
                    v766 = (SIZE_T)v762;
                    v768 = (SIZE_T)v140;
                    v758 = v278;
                    v306 = Src;
                    v761 = 0LL;
                    Size = *((_QWORD *)Src + 1);
                    if ( Size )
                    {
                      v307 = GetProcessHeap();
                      HeapFree(v307, 0, (LPVOID)Size);
                      v306 = Src;
                      *((_QWORD *)Src + 1) = 0LL;
                    }
                    Size = v306[3];
                    if ( Size )
                    {
                      v308 = GetProcessHeap();
                      HeapFree(v308, 0, (LPVOID)Size);
                      v306 = Src;
                      *((_QWORD *)Src + 3) = 0LL;
                    }
                    Size = v306[5];
                    if ( Size )
                    {
                      v309 = GetProcessHeap();
                      HeapFree(v309, 0, (LPVOID)Size);
                      *((_QWORD *)Src + 5) = 0LL;
                    }
                    v310 = GetProcessHeap();
                    HeapFree(v310, 0, Src);
                    v311 = v761;
                    v755 = (size_t)v139;
                    v771 = (SIZE_T)v278;
                    v312 = 0LL;
                    v751 = -1073741801;
                    v761 = 0LL;
                    v768 = (SIZE_T)v140;
                    v758 = v278;
                    v754 = v139;
                    v766 = (SIZE_T)v1;
                    if ( v311 )
                    {
                      v313 = (void *)v311[1];
                      v314 = v311;
                      if ( v313 )
                      {
                        v315 = GetProcessHeap();
                        HeapFree(v315, 0, v313);
                        v314[1] = 0LL;
                      }
                      v316 = (void *)v314[3];
                      if ( v316 )
                      {
                        v317 = GetProcessHeap();
                        HeapFree(v317, 0, v316);
                        v314[3] = 0LL;
                      }
                      v318 = (void *)v314[5];
                      if ( v318 )
                      {
                        v319 = GetProcessHeap();
                        HeapFree(v319, 0, v318);
                        v314[5] = 0LL;
                      }
                      v320 = GetProcessHeap();
                      HeapFree(v320, 0, v314);
                      v278 = (void *)v771;
                      v312 = 0LL;
                      v305 = v751;
                      v761 = 0LL;
                      v139 = (int *)v755;
                      v754 = (int *)v755;
                      v768 = (SIZE_T)v140;
                      v758 = (LPVOID)v771;
                      v766 = (SIZE_T)v1;
                    }
LABEL_357:
                    v3 = v305 | 0x10000000;
                    LODWORD(v753) = v3;
                    if ( v3 < 0 )
                      goto LABEL_246;
                    pcchLength = 0LL;
                    if ( !v312 || (v771 = *((_QWORD *)v312 + 1)) == 0 || !*v312 )
                    {
                      v3 = -805306355;
                      goto LABEL_289;
                    }
                    v808 = (void *)(*v312 - 8LL);
                    v321 = (char)v808;
                    v322 = DirectUI::HAlloc((DirectUI *)v808);
                    v807 = v322;
                    if ( !v322 )
                    {
                      v389 = 0LL;
                      goto LABEL_431;
                    }
                    v323 = 0;
                    LOBYTE(v756) = 0;
                    v324 = v771;
                    v762 = (void *)v771;
                    v325 = (SIZE_T)v322;
                    Src = (void *)0x7F1137FAB69605ELL;
                    v755 = (size_t)v322;
                    v326 = v321 & 7;
                    if ( (v321 & 7) != 0 )
                    {
                      v327 = 0;
                      v751 = 0;
                      v328 = 0;
                      v329 = 0;
                      if ( v326 )
                      {
                        v330 = 56;
                        v331 = (unsigned __int8 *)v762;
                        do
                        {
                          v332 = *v331++;
                          if ( v327 >= 4 )
                            v328 |= v332 << v330;
                          else
                            v329 |= v332 << (v330 - 32);
                          v330 -= 8;
                          v327 = v751 + 1;
                          v751 = v327;
                        }
                        while ( (int)v327 < v326 );
                        LODWORD(v753) = v328;
                        v333 = v328 ^ 0x699A899C;
                        v763 = v329;
                        v334 = v329 ^ 0x92F65A5;
                        v762 = v331;
                        v335 = 0;
                        v768 = (SIZE_T)v140;
                        v336 = v334;
                        v758 = v278;
                        v337 = v333;
                        v754 = v139;
                        v766 = (SIZE_T)v1;
                        v338 = v322;
                        do
                        {
                          Size = (SIZE_T)(v338 + 1);
                          if ( v335 >= 4 )
                          {
                            v337 = __ROL4__(v337, 8);
                            v339 = v337;
                          }
                          else
                          {
                            v336 = __ROL4__(v336, 8);
                            v339 = v336;
                          }
                          *v338 = v339;
                          ++v335;
                          v338 = (_BYTE *)Size;
                        }
                        while ( (int)v335 < v326 );
                        v323 = v756;
                        v325 = Size;
                        v278 = v758;
                        v755 = Size;
                        if ( (unsigned int)v326 > 4 )
                        {
                          v328 = v333 >> (8 * (8 - v326)) << (8 * (8 - v326));
                          v325 = Size;
LABEL_377:
                          v324 = (SIZE_T)v762;
                          goto LABEL_378;
                        }
                        v328 = 0;
                        if ( (unsigned int)v326 >= 4 )
                          goto LABEL_377;
                        v324 = (SIZE_T)v762;
                      }
                      else
                      {
                        v334 = 154101157;
                        v763 = 0;
                        LODWORD(v753) = 0;
                      }
                      v334 = v334 >> (8 * (4 - v326)) << (8 * (4 - v326));
                      v325 = v755;
                    }
                    else
                    {
                      v763 = 0;
                      LODWORD(v753) = -1;
                      v328 = 0;
                      v334 = 0;
                    }
LABEL_378:
                    Size = (unsigned __int64)v808 >> 3;
                    if ( (unsigned __int64)v808 >> 3 )
                    {
                      v340 = (_BYTE *)(v325 + 7);
                      v341 = v763;
                      v342 = (unsigned __int8 *)(v324 + 2);
                      v343 = Size;
                      v344 = HIDWORD(Src);
                      v751 = HIDWORD(Src) ^ 0xAB69605E;
                      v345 = HIDWORD(Src) ^ 0xAB69605E;
                      LODWORD(dwBytes) = WORD2(Src);
                      LODWORD(v757) = 24670;
                      v346 = v753;
                      v767 = WORD1(Src);
                      do
                      {
                        v347 = *(v342 - 1) | (*(v342 - 2) << 8);
                        v348 = v342[2] << 8;
                        v349 = *v342;
                        v342 += 8;
                        v350 = *(v342 - 7) | ((v349 | (v347 << 8)) << 8);
                        v351 = v350 ^ v334;
                        v352 = *(v342 - 3) | ((*(v342 - 4) | ((*(v342 - 5) | v348) << 8)) << 8);
                        v353 = v344 ^ v351 ^ v352 ^ v328 ^ 0xAB69605E;
                        v354 = (__ROL4__(v353, 10) + dwBytes * __ROL4__(v353 + 1419157410, 5)) ^ v351;
                        v355 = (WORD1(Src) * __ROR4__(v344 + v354, 9) - __ROL4__(v354, 2)) ^ v353;
                        v356 = (v757 * (v355 - dwBytes) - (v355 >> 13)) ^ v354;
                        v357 = (HIWORD(Src) * __ROL4__(WORD1(Src) ^ v356, 6) - __ROL4__(v356, 2)) ^ v355;
                        v358 = (v344 - (v357 ^ 0xAB69605E)) ^ v356;
                        v359 = (v767 * (dwBytes ^ v358)) ^ __ROR4__(v358, 6) ^ v357;
                        v360 = (__ROL4__(v359, 2) + v757 * __ROR4__(v344 + v359, 15)) ^ v358;
                        v361 = (HIWORD(Src) * __ROR4__(v360 + 1419157410, 14) - __ROL4__(v360, 8)) ^ v359;
                        v362 = __ROR4__(v361, 10) ^ (dwBytes * __ROR4__(v361 ^ 0xAB69605E, 12)) ^ v360;
                        v363 = (v362 >> 10) ^ (WORD1(Src) * (HIWORD(Src) ^ v362)) ^ v361;
                        v364 = (HIWORD(Src) * (v757 + __ROR4__(~v363, 5))) ^ v362;
                        v365 = (v364 - HIWORD(Src)) ^ 0xAB69605E ^ v363;
                        v366 = ((v365 >> 2) + dwBytes * __ROL4__(HIWORD(Src) ^ v365, 2)) ^ v364;
                        v367 = (__ROL4__(v366, 7) + WORD1(Src) * __ROR4__(v366 - v344, 6)) ^ v365;
                        v368 = (v757 * (dwBytes ^ v367) + __ROR4__(v367, 9)) ^ v366;
                        v369 = (__ROL4__(v368, 7) + HIWORD(Src) * __ROL4__(WORD1(Src) ^ v368, 5)) ^ v367;
                        v370 = v369 ^ v345 ^ v368;
                        v371 = (dwBytes * (__ROR4__(v370, 3) - WORD1(Src))) ^ v369;
                        v372 = (v757 * __ROR4__(v371 - v344, 1) - __ROR4__(v371, 6)) ^ v370;
                        v373 = (__ROL4__(v372, 14) + HIWORD(Src) * __ROL4__(v372 - 1419157410, 3)) ^ v371;
                        v374 = (dwBytes * __ROL4__(v373 - 1419157410, 15) - __ROR4__(v373, 14)) ^ v372;
                        v375 = (v374 >> 3) ^ (WORD1(Src) * (v757 ^ v374)) ^ v373;
                        v376 = v375 ^ v344;
                        v377 = v375;
                        v378 = v346 ^ v375;
                        v346 = v352;
                        v379 = v341 ^ __ROL4__(v377, 2) ^ (v757 * __ROL4__(v376, 4));
                        v341 = v350;
                        v380 = v379 ^ v374;
                        *(v340 - 4) = v380;
                        *v340 = v378;
                        v340 += 8;
                        v381 = __ROR4__(v380, 8);
                        *(v340 - 13) = v381;
                        v382 = __ROR4__(v378, 8);
                        *(v340 - 9) = v382;
                        v383 = __ROR4__(v381, 8);
                        *(v340 - 14) = v383;
                        v384 = __ROR4__(v382, 8);
                        *(v340 - 10) = v384;
                        v385 = __ROR4__(v383, 8);
                        v386 = __ROR4__(v384, 8);
                        *(v340 - 15) = v385;
                        *(v340 - 11) = v386;
                        v328 = __ROR4__(v386, 8);
                        v334 = __ROR4__(v385, 8);
                        --v343;
                      }
                      while ( v343 );
                      v323 = v756;
                      v139 = v754;
                      v140 = (unsigned int *)v768;
                      v1 = (unsigned __int8 *)v766;
                      v278 = v758;
                      v322 = v807;
                    }
                    v387 = 0LL;
                    if ( v808 )
                    {
                      do
                        v323 ^= *((_BYTE *)v322 + v387++);
                      while ( v387 < (unsigned __int64)v808 );
                    }
                    v388 = v761;
                    Size = (SIZE_T)v278;
                    v758 = v278;
                    if ( v323 != *(_QWORD *)((char *)v808 + v771) )
                    {
                      DirectUI::HFree((DirectUI *)v322, (void *)v771);
                      v389 = (void *)pcchLength;
LABEL_431:
                      if ( v389 )
                      {
                        v412 = GetProcessHeap();
                        HeapFree(v412, 0, v389);
                      }
                      v3 = -805306367;
                      LODWORD(v753) = -805306367;
                      v807 = 0LL;
                      goto LABEL_246;
                    }
                    v768 = (SIZE_T)v322;
                    LODWORD(dwBytes) = 0;
                    if ( (unsigned int)v808 < 4 )
                    {
                      v758 = v278;
LABEL_427:
                      v807 = v322;
                      v761 = v388;
LABEL_428:
                      v393 = -1073741762;
                      goto LABEL_429;
                    }
                    LODWORD(v757) = *v322;
                    v390 = RtlULongLongAdd((unsigned __int64)v322, 4LL, (__int64 *)&v768);
                    v391 = (void *)Size;
                    v807 = v392;
                    v393 = v390;
                    v761 = v394;
                    v758 = (LPVOID)Size;
                    if ( v390 < 0 )
                      goto LABEL_429;
                    v395 = RtlUIntAdd(0, 4, (int *)&dwBytes);
                    v807 = v322;
                    v393 = v395;
                    v761 = v388;
                    v758 = v391;
                    if ( v395 < 0 )
                      goto LABEL_429;
                    if ( (unsigned int)((_DWORD)v808 - dwBytes) >= 4 )
                    {
                      v767 = *(_DWORD *)v768;
                      v396 = RtlULongLongAdd(v768, 4LL, (__int64 *)&v768);
                      v807 = v397;
                      v393 = v396;
                      v761 = v398;
                      v758 = v391;
                      if ( v396 < 0 )
                        goto LABEL_429;
                      v399 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                      v807 = v322;
                      v393 = v399;
                      v761 = v388;
                      v758 = v391;
                      if ( v399 < 0 )
                        goto LABEL_429;
                      if ( (int)v808 - (int)dwBytes >= v767 )
                      {
                        v400 = RtlUIntAdd(dwBytes, v767, (int *)&dwBytes);
                        v807 = v322;
                        v393 = v400;
                        v761 = v388;
                        v758 = v391;
                        if ( v400 < 0 )
                          goto LABEL_429;
                        v766 = v767;
                        if ( (unsigned __int64)v322 + (unsigned int)v808 >= v767 + v768
                          && (unsigned __int64)v322 + (unsigned int)v808 - v768 - v767 < 8 )
                        {
                          v807 = v322;
                          v763 = 0;
                          v401 = 0LL;
                          v808 = 0LL;
                          v393 = 0;
                          v761 = v388;
                          v758 = v391;
                          if ( !v768 )
                            goto LABEL_417;
                          Src = (void *)v768;
                          v393 = RtlULongLongAdd(v768, v766, (__int64 *)&v755);
                          v807 = v403;
                          v761 = v402;
                          v758 = v391;
                          if ( v393 >= 0 )
                          {
                            v404 = Src;
                            v807 = v403;
                            v761 = v402;
                            v758 = v391;
                            if ( (unsigned __int64)Src < v755 )
                            {
                              v807 = v403;
                              v761 = v402;
                              v758 = v391;
                              while ( 1 )
                              {
                                dwBytes = (SIZE_T)v402;
                                v393 = RtlULongLongAdd((unsigned __int64)v404, 4LL, (__int64 *)&Size);
                                if ( v393 < 0 )
                                  goto LABEL_429;
                                if ( Size > v755 )
                                  goto LABEL_413;
                                v393 = RtlUIntAdd(4u, *v405, (int *)&v751);
                                if ( v393 < 0 )
                                  goto LABEL_429;
                                v407 = RtlULongLongAdd(v406, v751, (__int64 *)&v762);
                                v807 = v408;
                                v393 = v407;
                                v761 = v402;
                                v758 = v391;
                                if ( v407 < 0 )
                                  goto LABEL_429;
                                v404 = v762;
                                v409 = v755;
                                v807 = v408;
                                v761 = v402;
                                v758 = v391;
                                if ( (unsigned __int64)v762 > v755 )
                                  goto LABEL_413;
                                ++v763;
                                if ( (unsigned __int64)v762 >= v755 )
                                {
                                  v807 = v408;
                                  v761 = v402;
                                  v758 = v391;
                                  goto LABEL_415;
                                }
                              }
                            }
                            v409 = v755;
LABEL_415:
                            if ( v404 == (void *)v409 )
                            {
                              v401 = v808;
LABEL_417:
                              if ( v767 )
                              {
                                v410 = GetProcessHeap();
                                v411 = v766;
                                v393 = 0;
                                v808 = HeapAlloc(v410, 8u, v766);
                                v401 = v808;
                                if ( !v808 )
                                {
                                  v393 = -1073741801;
                                  goto LABEL_429;
                                }
                              }
                              else
                              {
                                v411 = v766;
                              }
                              if ( v768 )
                              {
                                memcpy_0(v401, (const void *)v768, v411);
                                v401 = v808;
                              }
                              LODWORD(v781[0]) = v763;
                              v781[1] = v401;
                              if ( v393 < 0 || (_DWORD)v757 == LODWORD(v781[0]) )
                                goto LABEL_429;
                              goto LABEL_428;
                            }
LABEL_413:
                            v393 = -1073741811;
                          }
LABEL_429:
                          v3 = v393 | 0x10000000;
                          goto LABEL_289;
                        }
                      }
                    }
                    v758 = v391;
                    goto LABEL_427;
                  }
LABEL_139:
                  v3 = -1073741789;
                  LODWORD(v753) = -1073741789;
                  goto LABEL_8;
                }
              }
              if ( v3 < 0 )
                goto LABEL_8;
              goto LABEL_142;
            }
            v102 = (int *)lpMem[1];
            v755 = (size_t)lpMem[1];
            if ( v92 )
            {
              do
              {
                LODWORD(v753) = RtlUIntAdd(4u, *v102, (int *)&v751);
                v3 = v753;
                if ( (int)v753 < 0 )
                  goto LABEL_8;
                LODWORD(v753) = RtlULongLongAdd(v103, v751, (__int64 *)&v755);
                v3 = v753;
                if ( (int)v753 < 0 )
                  goto LABEL_8;
                v102 = (int *)v755;
              }
              while ( v104 + 1 < v105 );
            }
            LODWORD(v753) = RtlULongLongAdd((unsigned __int64)v102, 4LL, (__int64 *)&v765);
            v3 = v753;
            if ( (int)v753 < 0 )
              goto LABEL_108;
            if ( v106 + 3 <= (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
            {
              v107 = v765;
              v108 = v782;
              *v106 = 8;
              *v107 = v108;
              v101 = (int)lpMem[0];
LABEL_100:
              LODWORD(lpMem[0]) = v101 + 1;
              goto LABEL_109;
            }
LABEL_92:
            v3 = -1073741789;
            goto LABEL_7;
          }
          v1 = 0LL;
LABEL_96:
          if ( v3 < 0 )
            goto LABEL_8;
          goto LABEL_97;
        }
        while ( 1 )
        {
          LODWORD(v753) = RtlUIntAdd(4u, *v93, (int *)&v751);
          v3 = v753;
          if ( (int)v753 < 0 )
            break;
          LODWORD(v753) = RtlULongLongAdd(v94, v751, (__int64 *)&v755);
          v3 = v753;
          if ( (int)v753 < 0 )
            break;
          v93 = (int *)v755;
          if ( v95 + 1 >= v96 )
          {
            v81 = 4LL;
            goto LABEL_90;
          }
        }
LABEL_93:
        LODWORD(v1) = 0;
        goto LABEL_20;
      }
    }
    else
    {
      v84 = (int *)lpMem[1];
      v755 = (size_t)lpMem[1];
      if ( v80 )
      {
        do
        {
          LODWORD(v753) = RtlUIntAdd(4u, *v84, (int *)&v751);
          v3 = v753;
          if ( (int)v753 < 0 )
            goto LABEL_93;
          LODWORD(v753) = RtlULongLongAdd(v85, v751, (__int64 *)&v755);
          v3 = v753;
          if ( (int)v753 < 0 )
            goto LABEL_93;
          v84 = (int *)v755;
        }
        while ( v86 + 1 < v87 );
      }
      v81 = 4LL;
      v88 = RtlULongLongAdd((unsigned __int64)v84, 4LL, (__int64 *)&v765);
      v76 = 0LL;
      LODWORD(v753) = v88;
      v3 = v88;
      if ( v88 >= 0 )
      {
        if ( v89 + 41 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
          goto LABEL_68;
        v90 = v765;
        *v89 = 160;
        *v90 = *v6;
        v90[1] = v6[1];
        v90[2] = v6[2];
        v90[3] = v6[3];
        v90[4] = v6[4];
        v90[5] = v6[5];
        v90[6] = v6[6];
        v90[7] = v6[7];
        v90[8] = v6[8];
        v90[9] = v6[9];
        v83 = (int)lpMem[0];
        goto LABEL_72;
      }
    }
    if ( v3 < 0 )
      goto LABEL_8;
    goto LABEL_81;
  }
  v3 = -2147024882;
LABEL_804:
  v749 = (unsigned int)v758;
LABEL_805:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v760);
  if ( v3 >= 0 )
  {
    if ( v749 == 4 )
    {
      v0 = *v791;
      goto LABEL_817;
    }
    goto LABEL_813;
  }
  if ( v3 != -805306316 )
  {
    if ( v3 == -805306139 || v3 == -1073425151 )
    {
      v776 = -1073418201;
      goto LABEL_817;
    }
    if ( v3 == -805306306 )
    {
      v776 = -1073418200;
      goto LABEL_817;
    }
    v776 = v3;
    if ( v3 != -2147024774 )
      goto LABEL_817;
LABEL_813:
    v776 = -1073418210;
    goto LABEL_817;
  }
  v776 = -1073418222;
LABEL_817:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v791);
  return v776 >= 0 && v0;
}
