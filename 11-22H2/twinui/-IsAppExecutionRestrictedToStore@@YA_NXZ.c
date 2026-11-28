/*
 * XREFs of ?IsAppExecutionRestrictedToStore@@YA_NXZ @ 0x18016819C
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x18016F0E0 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVAT.c)
 * Callees:
 *     RtlULongLongAdd @ 0x18004DDB8 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x18004DDDC (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x18004DDFC (StringCchLengthW.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x18008B600 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x180091C68 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180092F84 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18009C8BF (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

bool IsAppExecutionRestrictedToStore(void)
{
  SIZE_T v0; // r14
  void *v1; // rbx
  int v2; // r15d
  int v3; // ebx
  void *v5; // r12
  void *v6; // r13
  HANDLE ProcessHeap; // rax
  _OWORD *v8; // rax
  HANDLE v9; // rax
  _QWORD *v10; // rax
  void *v11; // r11
  int v12; // eax
  unsigned int v13; // r9d
  void *v14; // r11
  int v15; // eax
  unsigned int v16; // r9d
  int v17; // r10d
  int v18; // eax
  unsigned int v19; // r9d
  int v20; // r10d
  int v21; // eax
  size_t v22; // rdx
  int v23; // r10d
  int v24; // eax
  unsigned int v25; // r9d
  int v26; // eax
  unsigned int v27; // r9d
  int v28; // r10d
  int v29; // eax
  int v30; // r10d
  unsigned int v31; // esi
  HANDLE v32; // rax
  void *v33; // rax
  void *v34; // rsi
  int v35; // r10d
  _DWORD *v36; // rax
  int v37; // r11d
  int v38; // eax
  int v39; // r11d
  int *v40; // rax
  int v41; // r9d
  unsigned int v42; // r11d
  unsigned int v43; // r10d
  int v44; // eax
  int v45; // r11d
  int *v46; // r10
  unsigned __int64 v47; // r10
  unsigned int v48; // r11d
  unsigned int v49; // r9d
  unsigned int *v50; // r10
  int v51; // eax
  size_t v52; // rdx
  int v53; // r11d
  int *v54; // r9
  unsigned __int64 v55; // r9
  unsigned int v56; // r11d
  _DWORD *v57; // r9
  _QWORD *v58; // rax
  SIZE_T v59; // rcx
  unsigned int v60; // r11d
  int v61; // eax
  int *v62; // r9
  unsigned __int64 v63; // r9
  _DWORD *v64; // r9
  __int64 v65; // r10
  void *v66; // rcx
  int v67; // eax
  int v68; // r11d
  int *v69; // r9
  unsigned __int64 v70; // r9
  unsigned int v71; // r11d
  _DWORD *v72; // r9
  _DWORD *v73; // rax
  unsigned int v74; // r11d
  int *v75; // r9
  unsigned __int64 v76; // r9
  unsigned int v77; // r11d
  unsigned int *v78; // r9
  _DWORD *v79; // rax
  unsigned int v80; // ecx
  unsigned int v81; // r9d
  unsigned int v82; // r11d
  unsigned int v83; // r11d
  unsigned int v84; // r11d
  unsigned int v85; // r11d
  int v86; // r9d
  int v87; // r9d
  unsigned int v88; // r10d
  int v89; // r15d
  unsigned int v90; // ecx
  unsigned int v91; // esi
  HANDLE v92; // rax
  size_t v93; // r9
  void *v94; // r9
  size_t v95; // rcx
  char *v96; // r9
  void *v97; // r10
  HANDLE v98; // rax
  unsigned __int8 *v99; // r15
  unsigned __int8 v100; // al
  unsigned __int64 v101; // rcx
  int v102; // r11d
  unsigned __int8 *v103; // r9
  unsigned int v104; // r10d
  int v105; // r8d
  int v106; // r11d
  char v107; // bl
  int v108; // ecx
  _BYTE *v109; // rdx
  unsigned int v110; // r11d
  int v111; // r15d
  unsigned int v112; // ecx
  unsigned int v113; // edi
  char v114; // r14
  unsigned __int8 *v115; // r12
  size_t v116; // rdi
  _BYTE *v117; // r13
  int v118; // r15d
  int v119; // r14d
  int v120; // esi
  int v121; // r9d
  int v122; // r8d
  int v123; // ecx
  int v124; // r9d
  int v125; // r8d
  int v126; // r11d
  int v127; // r10d
  int v128; // edx
  int v129; // r10d
  int v130; // r11d
  int v131; // r10d
  int v132; // r11d
  unsigned int v133; // r10d
  int v134; // r11d
  int v135; // r10d
  int v136; // r11d
  int v137; // r10d
  int v138; // r11d
  int v139; // r10d
  unsigned int v140; // r11d
  unsigned int v141; // r10d
  int v142; // r11d
  int v143; // r10d
  int v144; // r11d
  int v145; // r10d
  int v146; // r11d
  int v147; // r10d
  int v148; // r11d
  int v149; // r10d
  unsigned int v150; // r11d
  int v151; // r10d
  unsigned int v152; // ecx
  int v153; // r10d
  int v154; // r11d
  int v155; // r10d
  int v156; // r11d
  int v157; // r10d
  int v158; // r11d
  int v159; // r10d
  int v160; // r11d
  HANDLE v161; // rax
  _DWORD *v162; // rax
  int v163; // r15d
  HANDLE v164; // rax
  LPVOID v165; // rdx
  void *v166; // rax
  _QWORD *v167; // rax
  void *v168; // rcx
  _QWORD *v169; // r15
  HANDLE v170; // rax
  LPVOID v171; // rax
  _OWORD *v172; // rcx
  HANDLE v173; // rax
  LPVOID v174; // rax
  _QWORD *v175; // rax
  HANDLE v176; // rax
  HANDLE v177; // rax
  HANDLE v178; // rax
  HANDLE v179; // rax
  void *v180; // rdx
  HANDLE v181; // rax
  _QWORD *v182; // rax
  HANDLE v183; // rax
  HANDLE v184; // rax
  HANDLE v185; // rax
  HANDLE v186; // rax
  _DWORD *v187; // r10
  _DWORD *v188; // r9
  int v189; // eax
  int v190; // edx
  int v191; // r11d
  int v192; // r15d
  __int64 v193; // r10
  int v194; // r11d
  __int64 v195; // r10
  unsigned int v196; // esi
  HANDLE v197; // rax
  _DWORD *v198; // rax
  HANDLE v199; // rax
  _QWORD *v200; // rax
  HANDLE v201; // rax
  HANDLE v202; // rax
  HANDLE v203; // rax
  HANDLE v204; // rax
  HANDLE v205; // rax
  HANDLE v206; // rax
  _QWORD *v207; // rax
  HANDLE v208; // rax
  HANDLE v209; // rax
  HANDLE v210; // rax
  HANDLE v211; // rax
  HANDLE v212; // rax
  int v213; // eax
  const void **v214; // r9
  SIZE_T v215; // rcx
  _DWORD *v216; // r9
  LPVOID v217; // rcx
  __int64 v218; // r9
  SIZE_T v219; // r10
  void *v220; // r11
  _DWORD *v221; // r9
  LPVOID v222; // rcx
  __int64 v223; // r9
  SIZE_T v224; // r10
  void *v225; // r11
  int v226; // eax
  HANDLE v227; // rax
  int v228; // eax
  int v229; // ecx
  void *v230; // r10
  void *v231; // r11
  unsigned int v232; // eax
  void *v233; // r10
  void *v234; // r11
  _DWORD *v235; // rcx
  _DWORD *v236; // rcx
  int v237; // ecx
  void *v238; // r10
  _DWORD *v239; // r11
  unsigned int v240; // eax
  _DWORD *v241; // r15
  unsigned int v242; // esi
  HANDLE v243; // rax
  _DWORD *v244; // rax
  _DWORD *v245; // rsi
  int v246; // r12d
  signed int v247; // eax
  FARPROC v248; // rax
  signed int v249; // eax
  int v250; // eax
  _DWORD *v251; // r10
  _DWORD *v252; // r11
  void *v253; // r8
  LPVOID v254; // rcx
  unsigned __int8 *v255; // rdx
  _DWORD *v256; // rax
  int v257; // eax
  int v258; // r15d
  void *v259; // r10
  void *v260; // r11
  _DWORD *v261; // rcx
  void *v262; // r10
  void *v263; // r11
  void *v264; // r10
  void *v265; // r11
  void *v266; // r10
  void *v267; // r11
  void *v268; // r10
  void *v269; // r11
  HANDLE v270; // rax
  SIZE_T v271; // r8
  _DWORD *v272; // rcx
  void *v273; // rdx
  HANDLE v274; // rax
  void *v275; // rcx
  void *v276; // rax
  HANDLE v277; // rax
  void *v278; // rcx
  size_t v279; // rax
  unsigned int v280; // r15d
  HANDLE v281; // rax
  void *v282; // rcx
  SIZE_T v283; // rax
  HANDLE v284; // rax
  HANDLE v285; // rax
  HANDLE v286; // rax
  HANDLE v287; // rax
  unsigned int *v288; // rax
  unsigned int *v289; // r10
  _QWORD *v290; // rsi
  void *v291; // r15
  HANDLE v292; // rax
  void *v293; // r15
  HANDLE v294; // rax
  void *v295; // r15
  HANDLE v296; // rax
  HANDLE v297; // rax
  char v298; // r15
  _DWORD *v299; // rax
  unsigned __int64 v300; // rdx
  SIZE_T v301; // r8
  _DWORD *v302; // rcx
  unsigned __int8 *v303; // rbx
  int v304; // ecx
  int v305; // ecx
  int v306; // r15d
  unsigned int v307; // r15d
  int v308; // ecx
  _BYTE *v309; // r8
  unsigned int v310; // edi
  unsigned int v311; // eax
  int v312; // r9d
  _DWORD *v313; // r11
  char v314; // r10
  unsigned int v315; // r10d
  int v316; // r11d
  _BYTE *v317; // r13
  int v318; // ebx
  unsigned __int8 *v319; // r12
  int v320; // r14d
  size_t v321; // rdx
  unsigned int v322; // esi
  int v323; // r9d
  int v324; // r8d
  int v325; // eax
  int v326; // r9d
  int v327; // r15d
  int v328; // r8d
  int v329; // r10d
  int v330; // r15d
  unsigned int v331; // r10d
  int v332; // r15d
  int v333; // r10d
  unsigned int v334; // r15d
  int v335; // r10d
  int v336; // r15d
  int v337; // r10d
  unsigned int v338; // r15d
  int v339; // r10d
  int v340; // r15d
  unsigned int v341; // r10d
  int v342; // r15d
  int v343; // r10d
  int v344; // r15d
  int v345; // r10d
  int v346; // r15d
  int v347; // r10d
  int v348; // r15d
  int v349; // r10d
  unsigned int v350; // r15d
  int v351; // r10d
  int v352; // ecx
  int v353; // eax
  int v354; // r10d
  int v355; // ecx
  int v356; // r15d
  int v357; // r15d
  int v358; // r10d
  int v359; // r15d
  int v360; // r10d
  int v361; // r15d
  int v362; // r10d
  SIZE_T i; // rax
  int v364; // r15d
  void *v365; // r9
  void *v366; // r11
  void *v367; // r10
  void *v368; // r10
  char *v369; // r11
  void *v370; // r11
  void *v371; // r10
  void *v372; // r10
  void *v373; // r11
  _DWORD *v374; // rcx
  _DWORD *v375; // rax
  void *v376; // r10
  int *v377; // r10
  unsigned __int64 v378; // r10
  void *v379; // r11
  SIZE_T v380; // rdx
  SIZE_T v381; // r8
  unsigned int v382; // edx
  HANDLE v383; // rax
  void *v384; // rcx
  int v385; // r9d
  __int64 v386; // r11
  int *v387; // rax
  _DWORD *v388; // rcx
  unsigned int v389; // r10d
  int v390; // r9d
  int v391; // r9d
  __int64 v392; // r11
  size_t *v393; // rax
  _DWORD *v394; // rcx
  unsigned int v395; // r10d
  int v396; // r9d
  int v397; // r9d
  __int64 v398; // r11
  _DWORD *v399; // rax
  _DWORD *v400; // rcx
  unsigned int v401; // r10d
  int v402; // r9d
  int v403; // r9d
  __int64 v404; // r11
  size_t v405; // rax
  _DWORD *v406; // rcx
  unsigned int v407; // r10d
  int v408; // r9d
  int v409; // r9d
  int v410; // r11d
  _DWORD *v411; // rax
  _DWORD *v412; // rcx
  int v413; // r11d
  int v414; // eax
  int v415; // r11d
  int *v416; // rax
  void *v417; // rsi
  HANDLE v418; // rax
  void *v419; // rsi
  HANDLE v420; // rax
  HANDLE v421; // rax
  HANDLE v422; // rax
  void *v423; // r12
  void *v424; // r13
  HANDLE v425; // rax
  _OWORD *v426; // rax
  HANDLE v427; // rax
  _QWORD *v428; // rax
  int v429; // eax
  void *v430; // r9
  int v431; // eax
  int v432; // r11d
  int v433; // eax
  int v434; // r11d
  int v435; // eax
  int v436; // r11d
  unsigned int v437; // esi
  HANDLE v438; // rax
  _DWORD *v439; // rax
  unsigned int v440; // r10d
  int v441; // r11d
  _DWORD *v442; // rax
  int v443; // eax
  int *v444; // r10
  unsigned __int64 v445; // r10
  unsigned int v446; // r9d
  unsigned int *v447; // r10
  unsigned int v448; // r11d
  int v449; // r9d
  int *v450; // r10
  unsigned __int64 v451; // r10
  unsigned int v452; // r9d
  _DWORD *v453; // r10
  int v454; // r9d
  int *v455; // r10
  unsigned __int64 v456; // r10
  unsigned int v457; // r9d
  _DWORD *v458; // r10
  _QWORD *v459; // rax
  size_t v460; // rcx
  unsigned int v461; // ecx
  unsigned int v462; // r9d
  int v463; // esi
  unsigned int v464; // r9d
  unsigned int v465; // ecx
  unsigned int v466; // esi
  HANDLE v467; // rax
  _DWORD *v468; // rax
  int v469; // eax
  size_t v470; // r9
  void *v471; // rcx
  int v472; // eax
  size_t v473; // r9
  HANDLE v474; // rax
  int v475; // esi
  unsigned __int8 *v476; // rsi
  unsigned __int8 v477; // al
  unsigned __int64 v478; // rcx
  int v479; // r11d
  size_t v480; // rcx
  unsigned __int8 *v481; // r8
  unsigned int v482; // r10d
  unsigned int v483; // edx
  unsigned int v484; // ecx
  int v485; // r11d
  char v486; // di
  int v487; // r9d
  _BYTE *v488; // rsi
  unsigned int v489; // r11d
  unsigned int v490; // r9d
  unsigned int v491; // ecx
  int v492; // ebx
  char v493; // r14
  size_t v494; // rsi
  _BYTE *v495; // r13
  int v496; // r15d
  unsigned __int8 *v497; // r12
  SIZE_T v498; // rdi
  int v499; // r14d
  int v500; // esi
  int v501; // r9d
  int v502; // r8d
  int v503; // ecx
  int v504; // r9d
  int v505; // r8d
  int v506; // r11d
  int v507; // r10d
  int v508; // edx
  int v509; // r10d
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
  unsigned int v521; // r10d
  int v522; // r11d
  int v523; // r10d
  int v524; // r11d
  int v525; // r10d
  int v526; // r11d
  int v527; // r10d
  int v528; // r11d
  int v529; // r10d
  unsigned int v530; // r11d
  int v531; // r10d
  unsigned int v532; // r11d
  int v533; // r10d
  int v534; // r11d
  int v535; // r10d
  int v536; // r11d
  int v537; // r10d
  int v538; // r11d
  int v539; // r10d
  int v540; // r11d
  void *v541; // rbx
  HANDLE v542; // rax
  _QWORD *v543; // rsi
  int v544; // esi
  void *v545; // rax
  HANDLE v546; // rax
  void *v547; // rax
  HANDLE v548; // rax
  _OWORD *v549; // rax
  HANDLE v550; // rax
  LPVOID v551; // rax
  _QWORD *v552; // rax
  HANDLE v553; // rax
  HANDLE v554; // rax
  HANDLE v555; // rax
  HANDLE v556; // rax
  LPVOID v557; // rdx
  HANDLE v558; // rax
  _QWORD *v559; // rax
  HANDLE v560; // rax
  HANDLE v561; // rax
  HANDLE v562; // rax
  HANDLE v563; // rax
  int *v564; // r9
  int v565; // edx
  int v566; // esi
  int v567; // r10d
  __int64 v568; // r9
  int v569; // r10d
  __int64 v570; // r9
  unsigned int v571; // ebx
  HANDLE v572; // rax
  _DWORD *v573; // rax
  HANDLE v574; // rax
  _QWORD *v575; // rbx
  void *v576; // rdi
  HANDLE v577; // rax
  void *v578; // rdi
  HANDLE v579; // rax
  void *v580; // rdi
  HANDLE v581; // rax
  HANDLE v582; // rax
  void *v583; // rbx
  HANDLE v584; // rax
  void *v585; // rbx
  HANDLE v586; // rax
  _QWORD *v587; // rbx
  void *v588; // rdi
  HANDLE v589; // rax
  void *v590; // rdi
  HANDLE v591; // rax
  void *v592; // rdi
  HANDLE v593; // rax
  HANDLE v594; // rax
  void *v595; // rbx
  HANDLE v596; // rax
  _DWORD *v597; // rbx
  _DWORD *v598; // rcx
  int *v599; // rax
  __int64 v600; // r10
  unsigned int v601; // r9d
  int v602; // r11d
  void *v603; // rsi
  HANDLE v604; // rax
  void *v605; // rbx
  HANDLE v606; // rax
  HANDLE v607; // rax
  HANDLE v608; // rax
  int v609; // eax
  const void **v610; // r9
  void *v611; // rcx
  _DWORD *v612; // r9
  LPVOID v613; // rcx
  int v614; // eax
  __int64 v615; // r9
  void *v616; // r10
  _DWORD *v617; // r9
  LPVOID v618; // rcx
  int v619; // eax
  __int64 v620; // r9
  void *v621; // r10
  HANDLE v622; // rax
  int v623; // eax
  int v624; // ecx
  void *v625; // r9
  void *v626; // r11
  unsigned int v627; // eax
  void *v628; // r9
  void *v629; // r11
  _DWORD *v630; // rcx
  int v631; // r11d
  _DWORD *v632; // rcx
  int v633; // r11d
  int v634; // ecx
  int v635; // r11d
  unsigned __int8 *v636; // r9
  void *v637; // r10
  void *v638; // rsi
  unsigned int v639; // ebx
  HANDLE v640; // rax
  _DWORD *v641; // rax
  _DWORD *v642; // rbx
  signed int v643; // eax
  unsigned int v644; // r8d
  FARPROC ProcAddress; // rax
  signed int LastError; // eax
  int v647; // eax
  _DWORD *v648; // r9
  void *v649; // r10
  void *v650; // rax
  _DWORD *v651; // r11
  void *v652; // rcx
  unsigned __int8 *v653; // rdx
  int v654; // eax
  int v655; // esi
  void *v656; // r11
  void *v657; // r9
  void *v658; // r10
  int v659; // eax
  unsigned __int8 *v660; // r8
  void *v661; // r9
  void *v662; // r11
  void *v663; // r10
  int v664; // eax
  unsigned __int8 *v665; // r8
  void *v666; // r9
  void *v667; // r10
  int v668; // eax
  void *v669; // r9
  void *v670; // r11
  void *v671; // r10
  int v672; // eax
  void *v673; // r9
  void *v674; // r10
  int v675; // eax
  int v676; // eax
  HANDLE v677; // rax
  _DWORD *v678; // rdx
  void *v679; // rax
  void *v680; // rcx
  unsigned __int8 *v681; // r11
  HANDLE v682; // rax
  void *v683; // rcx
  HANDLE v684; // rax
  void *v685; // rcx
  SIZE_T v686; // rax
  unsigned int v687; // esi
  HANDLE v688; // rax
  void *v689; // rcx
  _QWORD *v690; // rax
  HANDLE v691; // rax
  HANDLE v692; // rax
  HANDLE v693; // rax
  HANDLE v694; // rax
  unsigned int *v695; // rcx
  unsigned int *v696; // r9
  _QWORD *v697; // rbx
  void *v698; // rsi
  HANDLE v699; // rax
  void *v700; // rsi
  HANDLE v701; // rax
  void *v702; // rsi
  HANDLE v703; // rax
  HANDLE v704; // rax
  char v705; // si
  DirectUI *v706; // rax
  DirectUI *v707; // r10
  size_t v708; // r9
  void *v709; // r11
  unsigned __int8 v710; // dl
  SIZE_T v711; // rcx
  int v712; // edx
  int v713; // r15d
  unsigned __int8 *v714; // rdi
  int v715; // ecx
  unsigned int v716; // ecx
  int v717; // esi
  int v718; // ecx
  unsigned int v719; // esi
  int v720; // ecx
  unsigned int v721; // r10d
  int v722; // r9d
  _BYTE *v723; // rax
  unsigned int v724; // r8d
  char v725; // r11
  int v726; // ebx
  _BYTE *v727; // r12
  int v728; // edx
  unsigned __int8 *v729; // r15
  int v730; // r11d
  unsigned int v731; // r13d
  int v732; // r10d
  int v733; // r9d
  int v734; // eax
  int v735; // r10d
  int v736; // esi
  int v737; // r9d
  int v738; // r8d
  int v739; // esi
  unsigned int v740; // r8d
  int v741; // esi
  int v742; // r8d
  unsigned int v743; // esi
  int v744; // r8d
  int v745; // esi
  int v746; // r8d
  unsigned int v747; // esi
  int v748; // r8d
  int v749; // esi
  unsigned int v750; // edx
  int v751; // esi
  int v752; // edx
  int v753; // esi
  int v754; // edx
  unsigned int v755; // esi
  int v756; // edx
  int v757; // esi
  int v758; // edx
  unsigned int v759; // esi
  int v760; // eax
  int v761; // edx
  int v762; // ecx
  int v763; // esi
  int v764; // esi
  int v765; // edx
  int v766; // esi
  int v767; // edx
  int v768; // esi
  int v769; // edx
  unsigned __int64 v770; // rax
  void *v771; // rdi
  int v772; // esi
  void *v773; // r10
  void *v774; // r9
  void *v775; // r9
  char *v776; // r10
  void *v777; // r11
  void *v778; // r10
  void *v779; // r9
  void *v780; // r11
  int v781; // eax
  void *v782; // r11
  void *v783; // rcx
  void *v784; // r9
  void *v785; // r10
  size_t v786; // r11
  LPVOID v787; // rcx
  _DWORD *v788; // r11
  void *v789; // rdi
  unsigned __int8 *v790; // r9
  int *v791; // rcx
  void *v792; // r10
  void *v793; // r11
  size_t v794; // rax
  HANDLE v795; // rax
  SIZE_T v796; // rdi
  __int64 v797; // [rsp+38h] [rbp-D0h] BYREF
  SIZE_T v798; // [rsp+40h] [rbp-C8h] BYREF
  _DWORD *v799; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID v800; // [rsp+50h] [rbp-B8h]
  LPVOID v801; // [rsp+58h] [rbp-B0h]
  void *v802; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID v803; // [rsp+68h] [rbp-A0h]
  LPVOID v804; // [rsp+70h] [rbp-98h]
  LPVOID lpMem; // [rsp+78h] [rbp-90h]
  SIZE_T dwBytes; // [rsp+80h] [rbp-88h] BYREF
  SIZE_T v807; // [rsp+88h] [rbp-80h] BYREF
  size_t v808; // [rsp+90h] [rbp-78h] BYREF
  SIZE_T v809; // [rsp+98h] [rbp-70h] BYREF
  LPVOID v810; // [rsp+A0h] [rbp-68h]
  LPVOID v811; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int8 v812; // [rsp+B0h] [rbp-58h]
  SIZE_T v813; // [rsp+B8h] [rbp-50h]
  SIZE_T v814; // [rsp+C0h] [rbp-48h] BYREF
  void *v815; // [rsp+C8h] [rbp-40h] BYREF
  unsigned int v816; // [rsp+D0h] [rbp-38h] BYREF
  LPVOID v817; // [rsp+D8h] [rbp-30h]
  void *v818; // [rsp+E0h] [rbp-28h]
  size_t pcchLength; // [rsp+E8h] [rbp-20h] BYREF
  void *v820; // [rsp+F0h] [rbp-18h] BYREF
  size_t v821; // [rsp+F8h] [rbp-10h] BYREF
  void *v822; // [rsp+100h] [rbp-8h] BYREF
  size_t Size; // [rsp+108h] [rbp+0h] BYREF
  void *Src; // [rsp+110h] [rbp+8h]
  LPVOID v825; // [rsp+118h] [rbp+10h]
  SIZE_T v826; // [rsp+120h] [rbp+18h] BYREF
  void *v827; // [rsp+128h] [rbp+20h] BYREF
  size_t v828; // [rsp+130h] [rbp+28h] BYREF
  void *v829; // [rsp+138h] [rbp+30h]
  unsigned int v830; // [rsp+140h] [rbp+38h]
  SIZE_T v831; // [rsp+148h] [rbp+40h]
  void *v832; // [rsp+150h] [rbp+48h] BYREF
  unsigned int v833; // [rsp+158h] [rbp+50h] BYREF
  int v834; // [rsp+15Ch] [rbp+54h]
  unsigned int v835; // [rsp+160h] [rbp+58h] BYREF
  LPVOID v836[2]; // [rsp+168h] [rbp+60h]
  unsigned int v837; // [rsp+178h] [rbp+70h] BYREF
  unsigned int v838; // [rsp+17Ch] [rbp+74h] BYREF
  LPVOID v839[2]; // [rsp+180h] [rbp+78h]
  unsigned int v840; // [rsp+190h] [rbp+88h] BYREF
  unsigned int v841; // [rsp+194h] [rbp+8Ch] BYREF
  int v842; // [rsp+198h] [rbp+90h]
  _DWORD *v843; // [rsp+1A0h] [rbp+98h] BYREF
  void *v844; // [rsp+1A8h] [rbp+A0h]
  unsigned int v845; // [rsp+1B4h] [rbp+ACh]
  HMODULE phModule; // [rsp+1C8h] [rbp+C0h] BYREF
  HMODULE hModule; // [rsp+1D0h] [rbp+C8h] BYREF
  _QWORD v848[2]; // [rsp+1E0h] [rbp+D8h] BYREF
  int v849; // [rsp+1F0h] [rbp+E8h]
  unsigned int v850; // [rsp+1F4h] [rbp+ECh]
  int v851; // [rsp+1F8h] [rbp+F0h]
  _QWORD v852[2]; // [rsp+200h] [rbp+F8h] BYREF
  int v853; // [rsp+210h] [rbp+108h]
  int v854; // [rsp+214h] [rbp+10Ch]
  int v855; // [rsp+218h] [rbp+110h]
  __int64 v856; // [rsp+230h] [rbp+128h]
  __int64 v857; // [rsp+238h] [rbp+130h]
  __int64 v858; // [rsp+248h] [rbp+140h]
  __int64 v859; // [rsp+250h] [rbp+148h]
  LPVOID v860; // [rsp+260h] [rbp+158h] BYREF
  unsigned __int8 *v861; // [rsp+268h] [rbp+160h]

  LODWORD(v0) = 0;
  v843 = 0LL;
  v842 = 0;
  v822 = 0LL;
  v816 = 0;
  v844 = LocalAlloc(0x40u, 4uLL);
  v1 = v844;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v822);
  if ( v1 )
  {
    v822 = v1;
    *(_OWORD *)v836 = 0LL;
    v5 = 0LL;
    Src = 0LL;
    v6 = 0LL;
    ProcessHeap = GetProcessHeap();
    v8 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v834 = -1;
    v830 = 56;
    v2 = -1073741801;
    if ( !v8 )
      goto LABEL_235;
    v5 = v8;
    *v8 = xmmword_18054AC80[0];
    v8[1] = *((_OWORD *)&_ImageBase + 346825);
    v8[2] = *((_OWORD *)&_ImageBase + 346826);
    v8[3] = *((_OWORD *)&_ImageBase + 346827);
    v8[4] = *((_OWORD *)&_ImageBase + 346828);
    v8[5] = *((_OWORD *)&_ImageBase + 346829);
    v8[6] = *((_OWORD *)&_ImageBase + 346830);
    v8[7] = *((_OWORD *)&_ImageBase + 346831);
    v8[8] = xmmword_18054AC80[8];
    v8[9] = xmmword_18054AC80[9];
    v9 = GetProcessHeap();
    v10 = HeapAlloc(v9, 8u, 8uLL);
    if ( !v10 )
      goto LABEL_235;
    *v10 = qword_18054AC70;
    v826 = __rdtsc();
    LODWORD(dwBytes) = 0;
    LODWORD(v798) = RtlUIntAdd(4u, 4, (int *)&v797);
    v2 = v798;
    if ( (v798 & 0x80000000) != 0LL )
    {
      v6 = v11;
      goto LABEL_500;
    }
    v12 = RtlUIntAdd(0, v797, (int *)&dwBytes);
    v2 = v12 | 0x10000000;
    v6 = v14;
    LODWORD(v798) = v12 | 0x10000000;
    if ( v12 < 0 )
      goto LABEL_500;
    LODWORD(v798) = RtlUIntAdd(v13, 160, (int *)&v797);
    v2 = v798;
    if ( (v798 & 0x80000000) != 0LL )
      goto LABEL_500;
    v15 = RtlUIntAdd(dwBytes, v797, (int *)&dwBytes);
    v2 = v17 | v15;
    LODWORD(v798) = v17 | v15;
    if ( (v17 | v15) < 0 )
      goto LABEL_500;
    LODWORD(v798) = RtlUIntAdd(v16, v16 + 4, (int *)&v797);
    v2 = v798;
    if ( (v798 & 0x80000000) != 0LL )
      goto LABEL_500;
    v18 = RtlUIntAdd(dwBytes, v797, (int *)&dwBytes);
    v2 = v20 | v18;
    LODWORD(v798) = v20 | v18;
    if ( (v20 | v18) < 0 )
      goto LABEL_500;
    LODWORD(v798) = RtlUIntAdd(v19, v19 + 4, (int *)&v797);
    v2 = v798;
    if ( (v798 & 0x80000000) != 0LL )
      goto LABEL_500;
    v21 = RtlUIntAdd(dwBytes, v797, (int *)&dwBytes);
    v2 = v23 | v21;
    LODWORD(v798) = v23 | v21;
    if ( (v23 | v21) < 0 )
      goto LABEL_500;
    if ( StringCchLengthW(L"Microsoft-Reserved-24C26ACC-DE62-4303-88AD-6CD4F1447F18", v22, &pcchLength) < 0 )
    {
LABEL_79:
      v2 = -1073741762;
      goto LABEL_235;
    }
    v2 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (int *)&v815);
    LODWORD(v798) = v2;
    if ( v2 < 0 )
      goto LABEL_500;
    v24 = RtlUIntAdd(dwBytes, (int)v815, (int *)&dwBytes);
    v2 = v24 | 0x10000000;
    LODWORD(v798) = v24 | 0x10000000;
    if ( v24 < 0 )
      goto LABEL_500;
    LODWORD(v798) = RtlUIntAdd(v25, v25, (int *)&v797);
    v2 = v798;
    if ( (v798 & 0x80000000) != 0LL )
      goto LABEL_500;
    v26 = RtlUIntAdd(dwBytes, v797, (int *)&dwBytes);
    v2 = v28 | v26;
    LODWORD(v798) = v28 | v26;
    if ( (v28 | v26) < 0 )
      goto LABEL_500;
    LODWORD(v798) = RtlUIntAdd(v27, v27, (int *)&v797);
    v2 = v798;
    if ( (v798 & 0x80000000) != 0LL )
      goto LABEL_500;
    v29 = RtlUIntAdd(dwBytes, v797, (int *)&dwBytes);
    v2 = v30 | v29;
    LODWORD(v798) = v30 | v29;
    if ( (v30 | v29) < 0 )
      goto LABEL_500;
    HIDWORD(Size) = dwBytes;
    v31 = dwBytes;
    v32 = GetProcessHeap();
    v33 = HeapAlloc(v32, 8u, v31);
    if ( !v33 )
    {
      v2 = -1073741801;
LABEL_235:
      LODWORD(v798) = v2;
      goto LABEL_500;
    }
    Src = v33;
    LODWORD(Size) = 0;
    v810 = v844;
    v813 = (SIZE_T)v5;
    v34 = v844;
    v860 = v33;
    lpMem = v33;
    v811 = v6;
    LODWORD(v809) = 8;
    LODWORD(v798) = RtlULongLongAdd((unsigned __int64)v33, 4LL, (__int64 *)&v820);
    v2 = v798;
    if ( (v798 & 0x80000000) != 0LL )
    {
LABEL_500:
      Size = 0LL;
      v417 = Src;
      if ( Src )
      {
        v418 = GetProcessHeap();
        HeapFree(v418, 0, v417);
        Src = 0LL;
      }
      v836[0] = 0LL;
      v419 = v836[1];
      if ( v836[1] )
      {
        v420 = GetProcessHeap();
        HeapFree(v420, 0, v419);
        v836[1] = 0LL;
      }
      if ( v5 )
      {
        v421 = GetProcessHeap();
        HeapFree(v421, 0, v5);
      }
      if ( v6 )
      {
        v422 = GetProcessHeap();
        HeapFree(v422, 0, v6);
      }
      if ( v2 < 0 )
        goto LABEL_3;
      if ( !v816 )
      {
LABEL_673:
        v3 = v842;
        v843 = v844;
        v822 = 0LL;
        goto LABEL_4;
      }
      v829 = 0LL;
      *(_OWORD *)v839 = 0LL;
      v423 = 0LL;
      v424 = 0LL;
      v425 = GetProcessHeap();
      v426 = HeapAlloc(v425, 8u, 0xA0uLL);
      if ( !v426 )
        goto LABEL_665;
      v423 = v426;
      *v426 = xmmword_18054AC80[0];
      v426[1] = xmmword_18054AC80[1];
      v426[2] = xmmword_18054AC80[2];
      v426[3] = xmmword_18054AC80[3];
      v426[4] = xmmword_18054AC80[4];
      v426[5] = xmmword_18054AC80[5];
      v426[6] = xmmword_18054AC80[6];
      v426[7] = xmmword_18054AC80[7];
      v426[8] = xmmword_18054AC80[8];
      v426[9] = xmmword_18054AC80[9];
      v427 = GetProcessHeap();
      v428 = HeapAlloc(v427, 8u, 8uLL);
      if ( !v428 )
        goto LABEL_665;
      *v428 = qword_18054AC70;
      v821 = __rdtsc();
      LODWORD(dwBytes) = 0;
      v429 = RtlUIntAdd(4u, 4, (int *)&v802);
      v424 = v430;
      if ( v429 < 0 )
        goto LABEL_665;
      if ( (int)RtlUIntAdd(0, (int)v802, (int *)&dwBytes) < 0 )
        goto LABEL_665;
      if ( (int)RtlUIntAdd(4u, 160, (int *)&v802) < 0 )
        goto LABEL_665;
      v431 = RtlUIntAdd(dwBytes, (int)v802, (int *)&dwBytes);
      if ( (v432 | v431) < 0 )
        goto LABEL_665;
      if ( (int)RtlUIntAdd(4u, 8, (int *)&v802) < 0 )
        goto LABEL_665;
      v433 = RtlUIntAdd(dwBytes, (int)v802, (int *)&dwBytes);
      if ( (v434 | v433) < 0 )
        goto LABEL_665;
      if ( (int)RtlUIntAdd(4u, 8, (int *)&v802) < 0 )
        goto LABEL_665;
      v435 = RtlUIntAdd(dwBytes, (int)v802, (int *)&dwBytes);
      if ( (v436 | v435) < 0 )
        goto LABEL_665;
      HIDWORD(v828) = dwBytes;
      v437 = dwBytes;
      v438 = GetProcessHeap();
      v439 = HeapAlloc(v438, 8u, v437);
      if ( !v439 )
        goto LABEL_665;
      v829 = v439;
      LODWORD(v828) = 0;
      v822 = v439;
      v799 = v439;
      v813 = (SIZE_T)v424;
      v811 = v423;
      if ( (int)RtlULongLongAdd((unsigned __int64)v439, 4LL, (__int64 *)&v827) < 0
        || (char *)v822 + 8 > (char *)v829 + HIDWORD(v828) )
      {
        goto LABEL_665;
      }
      v442 = v827;
      *(_DWORD *)v822 = v440;
      *v442 = v440;
      v443 = v828 + 1;
      LODWORD(v828) = v828 + 1;
      if ( v829 )
      {
        v444 = (int *)v829;
        v814 = (SIZE_T)v829;
        v816 = 0;
        if ( v443 )
        {
          while ( (int)RtlUIntAdd(4u, *v444, (int *)&v802) >= 0
               && (int)RtlULongLongAdd(v445, (unsigned int)v802, (__int64 *)&v814) >= 0 )
          {
            v444 = (int *)v814;
            ++v816;
            v813 = (SIZE_T)v424;
            v811 = v423;
            if ( v816 >= v446 )
              goto LABEL_531;
          }
          goto LABEL_665;
        }
LABEL_531:
        if ( (int)RtlULongLongAdd((unsigned __int64)v444, 4LL, (__int64 *)&v827) < 0
          || (char *)v447 + v448 + 4 > (char *)v829 + HIDWORD(v828) )
        {
          goto LABEL_665;
        }
        *v447 = v448;
        memcpy_0(v827, v423, v448);
      }
      else if ( (int)RtlUIntAdd(v440, v441, (int *)&v802) < 0
             || (int)RtlUIntAdd(HIDWORD(v828), (int)v802, (int *)&v828 + 1) < 0 )
      {
        goto LABEL_665;
      }
      v449 = v828 + 1;
      LODWORD(v828) = v828 + 1;
      if ( !v424 )
        goto LABEL_665;
      if ( v829 )
      {
        v450 = (int *)v829;
        v814 = (SIZE_T)v829;
        v816 = 0;
        if ( v449 )
        {
          while ( (int)RtlUIntAdd(4u, *v450, (int *)&v802) >= 0
               && (int)RtlULongLongAdd(v451, (unsigned int)v802, (__int64 *)&v814) >= 0 )
          {
            v450 = (int *)v814;
            ++v816;
            v813 = (SIZE_T)v424;
            v811 = v423;
            if ( v816 >= v452 )
              goto LABEL_543;
          }
          goto LABEL_665;
        }
LABEL_543:
        if ( (int)RtlULongLongAdd((unsigned __int64)v450, 4LL, (__int64 *)&v827) < 0
          || v453 + 3 > (_DWORD *)((char *)v829 + HIDWORD(v828)) )
        {
          goto LABEL_665;
        }
        *v453 = 8;
        memcpy_0(v827, v424, 8uLL);
      }
      else if ( (int)RtlUIntAdd(4u, 8, (int *)&v802) < 0
             || (int)RtlUIntAdd(HIDWORD(v828), (int)v802, (int *)&v828 + 1) < 0 )
      {
        goto LABEL_665;
      }
      v454 = v828 + 1;
      LODWORD(v828) = v828 + 1;
      if ( v829 )
      {
        v455 = (int *)v829;
        v814 = (SIZE_T)v829;
        v816 = 0;
        if ( v454 )
        {
          while ( (int)RtlUIntAdd(4u, *v455, (int *)&v802) >= 0
               && (int)RtlULongLongAdd(v456, (unsigned int)v802, (__int64 *)&v814) >= 0 )
          {
            v455 = (int *)v814;
            ++v816;
            v813 = (SIZE_T)v424;
            v811 = v423;
            if ( v816 >= v457 )
              goto LABEL_554;
          }
          goto LABEL_665;
        }
LABEL_554:
        if ( (int)RtlULongLongAdd((unsigned __int64)v455, 4LL, (__int64 *)&v827) < 0
          || v458 + 3 > (_DWORD *)((char *)v829 + HIDWORD(v828)) )
        {
          goto LABEL_665;
        }
        v459 = v827;
        v460 = v821;
        *v458 = 8;
        *v459 = v460;
      }
      else if ( (int)RtlUIntAdd(4u, 8, (int *)&v802) < 0
             || (int)RtlUIntAdd(HIDWORD(v828), (int)v802, (int *)&v828 + 1) < 0 )
      {
        goto LABEL_665;
      }
      LODWORD(v828) = v828 + 1;
      if ( (int)RtlUIntAdd(4u, 4, (int *)&v802) < 0 )
        goto LABEL_665;
      v816 = (unsigned int)v802;
      if ( (int)RtlUIntAdd(v461, v461 + 4, (int *)&v802) < 0 || (int)RtlUIntAdd(v462, (int)v802, (int *)&v816) < 0 )
        goto LABEL_665;
      LODWORD(v818) = v816;
      v810 = 0LL;
      LODWORD(v797) = 0;
      v800 = 0LL;
      v801 = 0LL;
      LODWORD(v815) = 0;
      v804 = 0LL;
      LODWORD(dwBytes) = 0;
      v817 = 0LL;
      v825 = 0LL;
      v831 = __rdtsc();
      v833 = 8;
      v463 = RtlUIntAdd(8u, SHIDWORD(v828), (int *)&v833);
      if ( v463 >= 0 )
      {
        v465 = (v833 + 7) & 0xFFFFFFF8;
        if ( v465 < v833 )
          goto LABEL_665;
        v833 = (v833 + 7) & 0xFFFFFFF8;
        v466 = v465;
        v467 = GetProcessHeap();
        v468 = HeapAlloc(v467, 8u, v466);
        v832 = v468;
        if ( !v468 )
          goto LABEL_665;
        v822 = v468;
        *v468 = v828;
        v469 = RtlULongLongAdd((unsigned __int64)v468, 4LL, (__int64 *)&v822);
        v821 = v470;
        v463 = v469;
        v813 = (SIZE_T)v424;
        v811 = v423;
        if ( v469 < 0
          || (v471 = v822,
              *(_DWORD *)v822 = HIDWORD(v828),
              v472 = RtlULongLongAdd((unsigned __int64)v471, 4LL, (__int64 *)&v822),
              v821 = v473,
              v463 = v472,
              v813 = (SIZE_T)v424,
              v811 = v423,
              v472 < 0) )
        {
          v474 = GetProcessHeap();
          HeapFree(v474, 0, (LPVOID)v821);
          v464 = 0;
        }
        else
        {
          *(_QWORD *)(v833 + v473 - 8) = v831;
          memcpy_0(v822, v829, HIDWORD(v828));
          v464 = v833;
          v810 = v832;
          LODWORD(v797) = v833;
          v813 = (SIZE_T)v424;
          v811 = v423;
        }
      }
      v475 = v463 | 0x10000000;
      if ( v475 < 0 )
      {
LABEL_625:
        v541 = v810;
        goto LABEL_626;
      }
      v476 = (unsigned __int8 *)v810;
      lpMem = 0LL;
      if ( v810 )
      {
        pcchLength = v464;
        if ( !v464 || (v814 = v464 + 8LL, (v808 = (size_t)DirectUI::HAlloc((DirectUI *)v814)) == 0) )
        {
          v541 = v810;
          v475 = -805306367;
LABEL_627:
          v574 = GetProcessHeap();
          HeapFree(v574, 0, v541);
LABEL_628:
          v575 = v800;
          if ( v800 )
          {
            v576 = (void *)*((_QWORD *)v800 + 1);
            if ( v576 )
            {
              v577 = GetProcessHeap();
              HeapFree(v577, 0, v576);
              v575[1] = 0LL;
            }
            v578 = (void *)v575[3];
            if ( v578 )
            {
              v579 = GetProcessHeap();
              HeapFree(v579, 0, v578);
              v575[3] = 0LL;
            }
            v580 = (void *)v575[5];
            if ( v580 )
            {
              v581 = GetProcessHeap();
              HeapFree(v581, 0, v580);
              v575[5] = 0LL;
            }
            v582 = GetProcessHeap();
            HeapFree(v582, 0, v575);
          }
          v583 = v801;
          if ( v801 )
          {
            v584 = GetProcessHeap();
            HeapFree(v584, 0, v583);
          }
          v585 = v804;
          if ( v804 )
          {
            v586 = GetProcessHeap();
            HeapFree(v586, 0, v585);
          }
          v587 = v817;
          if ( v817 )
          {
            v588 = (void *)*((_QWORD *)v817 + 1);
            if ( v588 )
            {
              v589 = GetProcessHeap();
              HeapFree(v589, 0, v588);
              v587[1] = 0LL;
            }
            v590 = (void *)v587[3];
            if ( v590 )
            {
              v591 = GetProcessHeap();
              HeapFree(v591, 0, v590);
              v587[3] = 0LL;
            }
            v592 = (void *)v587[5];
            if ( v592 )
            {
              v593 = GetProcessHeap();
              HeapFree(v593, 0, v592);
              v587[5] = 0LL;
            }
            v594 = GetProcessHeap();
            HeapFree(v594, 0, v587);
          }
          v595 = v825;
          if ( v825 )
          {
            v596 = GetProcessHeap();
            HeapFree(v596, 0, v595);
          }
          if ( v475 >= 0 )
          {
            if ( LODWORD(v839[0]) )
            {
              v597 = v839[1];
              if ( v839[1] )
              {
                v826 = (SIZE_T)v839[1];
                if ( (int)RtlULongLongAdd((unsigned __int64)v839[1], 4LL, (__int64 *)&v826) >= 0 )
                {
                  v599 = (int *)v826;
                  if ( !*v597 )
                    v599 = 0LL;
                  if ( *v597 == 4 && *v599 >= 0 && v597 && LODWORD(v839[0]) > 1 )
                  {
                    v799 = v597;
                    v600 = 4LL;
                    while ( (int)RtlULongLongAdd((unsigned __int64)v598, v600, (__int64 *)&v799) >= 0
                         && (int)RtlULongLongAdd((unsigned __int64)v799, v601, (__int64 *)&v799) >= 0 )
                    {
                      v598 = v799;
                      if ( v602 != -1 )
                      {
                        RtlULongLongAdd((unsigned __int64)v799, v600, (__int64 *)&v799);
                        goto LABEL_665;
                      }
                    }
                  }
                }
              }
            }
          }
          goto LABEL_665;
        }
        v477 = 0;
        v812 = 0;
        v478 = 0LL;
        if ( (_DWORD)v797 )
        {
          do
            v477 ^= v476[v478++];
          while ( v478 < (unsigned int)v797 );
          v812 = v477;
        }
        v479 = -1;
        v861 = (unsigned __int8 *)0xC81ECB17B1B54A58LL;
        LODWORD(v809) = 0;
        v480 = v808;
        v822 = (void *)v808;
        v481 = v476;
        LODWORD(v807) = 0;
        v482 = 0;
        v483 = v797 & 7;
        if ( (v797 & 7) != 0 )
        {
          v484 = 0;
          v485 = 0;
          v816 = 0;
          v486 = 56;
          do
          {
            v487 = *v481++;
            if ( v484 >= 4 )
              v485 |= v487 << v486;
            else
              v482 |= v487 << (v486 - 32);
            v486 -= 8;
            v484 = v816 + 1;
            LODWORD(v809) = v485;
            LODWORD(v807) = v482;
            v816 = v484;
          }
          while ( (int)v484 < (int)v483 );
          v482 ^= 0xB17A307A;
          v810 = v476;
          v488 = v822;
          v489 = v485 ^ 0x42F6B18D;
          v490 = v489;
          v813 = (SIZE_T)v424;
          v491 = v482;
          v811 = v423;
          v492 = 0;
          do
          {
            v826 = (SIZE_T)(v488 + 1);
            if ( v492 >= 4 )
            {
              v490 = __ROL4__(v490, 8);
              v493 = v490;
            }
            else
            {
              v491 = __ROL4__(v491, 8);
              v493 = v491;
            }
            *v488 = v493;
            ++v492;
            v488 = (_BYTE *)v826;
          }
          while ( v492 < (int)v483 );
          v480 = v826;
          v822 = (void *)v826;
          LODWORD(v0) = 0;
          if ( v483 <= 4 )
          {
            v479 = 0;
            if ( v483 < 4 )
            {
              v482 = v482 >> (8 * (4 - v483)) << (8 * (4 - v483));
              v480 = (size_t)v822;
            }
          }
          else
          {
            v479 = v489 >> (8 * (8 - v483)) << (8 * (8 - v483));
            v480 = v826;
          }
        }
        v494 = (unsigned int)v797;
        v826 = (unsigned __int64)(unsigned int)v797 >> 3;
        if ( v826 )
        {
          v495 = (_BYTE *)(v480 + 7);
          v496 = WORD2(v861);
          v497 = v481 + 2;
          v498 = v826;
          v499 = v809;
          v500 = v807;
          v816 = WORD1(v861);
          LODWORD(v802) = HIWORD(v861);
          do
          {
            v501 = *(v497 - 1) | (*(v497 - 2) << 8);
            v502 = v497[2] << 8;
            v503 = *v497;
            v497 += 8;
            v504 = *(v497 - 7) | ((v503 | (v501 << 8)) << 8);
            v505 = *(v497 - 3) | ((*(v497 - 4) | ((*(v497 - 5) | v502) << 8)) << 8);
            v506 = v505 ^ v479;
            v507 = v482 ^ v504 ^ (v506 - 19032);
            v508 = __ROR4__(v507, 15);
            v509 = HIDWORD(v861) ^ v507;
            v510 = (__ROR4__(v509, 7) + WORD1(v861) * v508) ^ v506;
            v511 = (v496 * __ROR4__(v510 - 1313519016, 9) - __ROR4__(v510, 10)) ^ v509;
            v512 = (__ROL4__(v511, 5) + HIWORD(v861) * __ROL4__(v496 ^ v511, 4)) ^ v510;
            v513 = (HIDWORD(v861) - (v512 ^ 0xB1B54A58)) ^ v511;
            v514 = (WORD1(v861) * (v513 - 19032) - (v513 >> 6)) ^ v512;
            v515 = (19032 * (v496 ^ __ROR4__(v514, 15))) ^ v513;
            v516 = (v496 * (HIWORD(v861) + __ROR4__(~v515, 3))) ^ v514;
            v517 = (v516 - 19032 - HIDWORD(v861)) ^ v515;
            v518 = (v816 * ((unsigned int)v802 ^ v517)) ^ __ROR4__(v517, 10) ^ v516;
            v519 = __ROR4__(v518, 3) ^ (v496 * __ROL4__(v518 ^ 0x4A58, 6)) ^ v517;
            v520 = (19032 * (__ROR4__(v519, 15) - HIWORD(v861))) ^ v518;
            v521 = (v520 >> 15) ^ (19032 * __ROL4__(v520 - v496, 3)) ^ (v520 >> 1) ^ (19032 * (HIWORD(v861) ^ v520)) ^ v519;
            v522 = (WORD1(v861) * (v521 - v496) - (v521 >> 13)) ^ v520;
            v523 = __ROR4__(v522, 11) ^ (v496 * __ROR4__(-1313519016 - v522, 9)) ^ v521;
            v524 = (v523 + 1313519016 - HIWORD(v861)) ^ v522;
            v525 = (19032 * (v816 ^ v524) - __ROR4__(v524, 7)) ^ v523;
            v526 = (WORD1(v861) * __ROL4__(HIWORD(v861) ^ v525, 4) - __ROR4__(v525, 16)) ^ v524;
            v527 = (__ROR4__(v526, 4) + v496 * __ROR4__(-1313519016 - v526, 10)) ^ v525;
            v528 = __ROR4__(v527, 9) ^ (HIWORD(v861) * __ROR4__(v527 + 1313519016, 4)) ^ v526;
            v529 = (19032 * __ROL4__(v528 ^ HIDWORD(v861), 8) - __ROL4__(v528, 2)) ^ v527;
            v530 = (WORD1(v861) * __ROR4__(HIDWORD(v861) - v529, 11) - __ROR4__(v529, 12)) ^ v528;
            v531 = (v530 >> 8) ^ (v496 * (WORD1(v861) ^ v530)) ^ v529;
            v532 = v531 ^ HIDWORD(v861) ^ v530 ^ 0xB1B54A58;
            v533 = v500 ^ v531;
            *(v495 - 4) = v533;
            v534 = v499 ^ v532;
            *v495 = v534;
            v500 = v504;
            v535 = __ROR4__(v533, 8);
            v499 = v505;
            *(v495 - 5) = v535;
            v495 += 8;
            v536 = __ROR4__(v534, 8);
            *(v495 - 9) = v536;
            v537 = __ROR4__(v535, 8);
            *(v495 - 14) = v537;
            v538 = __ROR4__(v536, 8);
            *(v495 - 10) = v538;
            v539 = __ROR4__(v537, 8);
            v540 = __ROR4__(v538, 8);
            *(v495 - 15) = v539;
            *(v495 - 11) = v540;
            v479 = __ROR4__(v540, 8);
            v482 = __ROR4__(v539, 8);
            --v498;
          }
          while ( v498 );
          v477 = v812;
          v2 = v798;
          LODWORD(v0) = 0;
          v423 = v811;
          v424 = (void *)v813;
          v494 = pcchLength;
        }
        v541 = v810;
        *(_QWORD *)(v808 + v494) = v477;
        v858 = 8LL;
        v859 = 160LL;
        v542 = GetProcessHeap();
        v860 = HeapAlloc(v542, 8u, 0x30uLL);
        v543 = v860;
        if ( !v860 )
        {
          v544 = -1073741801;
          v545 = 0LL;
          goto LABEL_607;
        }
        *(_DWORD *)v860 = v814;
        v546 = GetProcessHeap();
        v547 = HeapAlloc(v546, 8u, (unsigned int)v814);
        if ( v547 )
        {
          v543[1] = v547;
          v860 = v543;
          memcpy_0(v547, (const void *)v808, (unsigned int)v814);
          v821 = (size_t)v541;
          *((_DWORD *)v543 + 4) = 160;
          v548 = GetProcessHeap();
          v549 = HeapAlloc(v548, 8u, 0xA0uLL);
          if ( v549 )
          {
            v543[3] = v549;
            *v549 = xmmword_18054ABD0[0];
            v549[1] = xmmword_18054ABD0[1];
            v549[2] = xmmword_18054ABD0[2];
            v549[3] = xmmword_18054ABD0[3];
            v549[4] = xmmword_18054ABD0[4];
            v549[5] = xmmword_18054ABD0[5];
            v549[6] = xmmword_18054ABD0[6];
            v549[7] = xmmword_18054ABD0[7];
            v549[8] = xmmword_18054ABD0[8];
            v549[9] = xmmword_18054ABD0[9];
            *((_DWORD *)v543 + 8) = 8;
            v550 = GetProcessHeap();
            v551 = HeapAlloc(v550, 8u, 8uLL);
            if ( v551 )
            {
              v543[5] = v551;
              v557 = v860;
              v544 = 0;
              **((_QWORD **)v860 + 5) = qword_18054AD20;
              v545 = v557;
              lpMem = 0LL;
              goto LABEL_607;
            }
            v860 = v543;
            v541 = (void *)v821;
          }
        }
        v544 = -1073741801;
        v552 = v860;
        lpMem = 0LL;
        v826 = *((_QWORD *)v860 + 1);
        if ( v826 )
        {
          v553 = GetProcessHeap();
          HeapFree(v553, 0, (LPVOID)v826);
          v552 = v860;
          *((_QWORD *)v860 + 1) = 0LL;
        }
        v826 = v552[3];
        if ( v826 )
        {
          v554 = GetProcessHeap();
          HeapFree(v554, 0, (LPVOID)v826);
          v552 = v860;
          *((_QWORD *)v860 + 3) = 0LL;
        }
        v826 = v552[5];
        if ( v826 )
        {
          v555 = GetProcessHeap();
          HeapFree(v555, 0, (LPVOID)v826);
          *((_QWORD *)v860 + 5) = 0LL;
        }
        v556 = GetProcessHeap();
        HeapFree(v556, 0, v860);
        v545 = 0LL;
LABEL_607:
        v810 = v541;
        v800 = v545;
        v558 = GetProcessHeap();
        HeapFree(v558, 0, (LPVOID)v808);
        v559 = lpMem;
        if ( lpMem )
        {
          v826 = *((_QWORD *)lpMem + 1);
          if ( v826 )
          {
            v560 = GetProcessHeap();
            HeapFree(v560, 0, (LPVOID)v826);
            v559 = lpMem;
            *((_QWORD *)lpMem + 1) = 0LL;
          }
          v826 = v559[3];
          if ( v826 )
          {
            v561 = GetProcessHeap();
            HeapFree(v561, 0, (LPVOID)v826);
            v559 = lpMem;
            *((_QWORD *)lpMem + 3) = 0LL;
          }
          v826 = v559[5];
          if ( v826 )
          {
            v562 = GetProcessHeap();
            HeapFree(v562, 0, (LPVOID)v826);
            *((_QWORD *)lpMem + 5) = 0LL;
          }
          v563 = GetProcessHeap();
          HeapFree(v563, 0, lpMem);
          v564 = (int *)v800;
          v810 = v541;
        }
        else
        {
          v564 = (int *)v800;
        }
        v475 = v544 | 0x10000000;
        v808 = (size_t)v541;
        v799 = v564;
        if ( v475 < 0 )
          goto LABEL_626;
        v565 = *v564;
        v822 = v564;
        LODWORD(v807) = 4;
        v566 = RtlUIntAdd(4u, v565, (int *)&v807);
        if ( v566 >= 0 )
        {
          v566 = RtlUIntAdd(v807, v567, (int *)&v807);
          if ( v566 >= 0 )
          {
            v566 = RtlUIntAdd(v807, *(_DWORD *)(v568 + 16), (int *)&v807);
            if ( v566 >= 0 )
            {
              v566 = RtlUIntAdd(v807, v569, (int *)&v807);
              if ( v566 >= 0 )
              {
                v566 = RtlUIntAdd(v807, *(_DWORD *)(v570 + 32), (int *)&v807);
                if ( v566 >= 0 )
                {
                  v816 = v807;
                  v571 = v807;
                  v572 = GetProcessHeap();
                  v573 = HeapAlloc(v572, 8u, v571);
                  v814 = (SIZE_T)v573;
                  if ( !v573 )
                  {
LABEL_624:
                    v475 = -805306345;
                    goto LABEL_625;
                  }
                  v860 = v573;
                  *v573 = *(_DWORD *)v822;
                  v609 = RtlULongLongAdd((unsigned __int64)v573, 4LL, (__int64 *)&v860);
                  v541 = (void *)v808;
                  v566 = v609;
                  v810 = (LPVOID)v808;
                  v811 = v611;
                  v800 = v610;
                  if ( v609 < 0 )
                    goto LABEL_681;
                  memcpy_0(v860, v610[1], *(unsigned int *)v610);
                  v566 = RtlULongLongAdd((unsigned __int64)v860, *(unsigned int *)v822, (__int64 *)&v860);
                  v811 = (LPVOID)v814;
                  v800 = v612;
                  v810 = v541;
                  if ( v566 < 0 )
                    goto LABEL_681;
                  v613 = v860;
                  *(_DWORD *)v860 = v612[4];
                  v614 = RtlULongLongAdd((unsigned __int64)v613, 4LL, (__int64 *)&v860);
                  v811 = v616;
                  v566 = v614;
                  v800 = (LPVOID)v615;
                  v810 = v541;
                  if ( v614 < 0 )
                    goto LABEL_681;
                  memcpy_0(v860, *(const void **)(v615 + 24), *(unsigned int *)(v615 + 16));
                  v566 = RtlULongLongAdd((unsigned __int64)v860, *((unsigned int *)v822 + 4), (__int64 *)&v860);
                  v811 = (LPVOID)v814;
                  v800 = v617;
                  v810 = v541;
                  if ( v566 < 0 )
                    goto LABEL_681;
                  v618 = v860;
                  *(_DWORD *)v860 = v617[8];
                  v619 = RtlULongLongAdd((unsigned __int64)v618, 4LL, (__int64 *)&v860);
                  v811 = v621;
                  v566 = v619;
                  v800 = (LPVOID)v620;
                  v810 = v541;
                  if ( v619 < 0
                    || (memcpy_0(v860, *(const void **)(v620 + 40), *(unsigned int *)(v620 + 32)),
                        v566 = RtlULongLongAdd((unsigned __int64)v860, *((unsigned int *)v822 + 8), (__int64 *)&v860),
                        v811 = (LPVOID)v814,
                        v800 = v799,
                        v810 = v541,
                        v566 < 0) )
                  {
LABEL_681:
                    v622 = GetProcessHeap();
                    HeapFree(v622, 0, v811);
                  }
                  else
                  {
                    v801 = (LPVOID)v814;
                    LODWORD(v815) = v816;
                    v800 = v799;
                    v810 = v541;
                  }
                }
              }
            }
          }
        }
        v475 = v566 | 0x10000000;
        if ( v475 < 0 )
          goto LABEL_626;
        v838 = 8;
        v623 = RtlUIntAdd(8u, (int)v818, (int *)&v838);
        v475 = v623 | 0x10000000;
        if ( v623 < 0 )
          goto LABEL_626;
        v627 = (v838 + 7) & 0xFFFFFFF8;
        if ( v627 < v838 )
        {
          v475 = -1073741675;
          goto LABEL_626;
        }
        v841 = (v838 + 7) & 0xFFFFFFF8;
        v801 = v626;
        v800 = v625;
        v475 = RtlUIntAdd(v627, v624, (int *)&v841);
        if ( v475 < 0 )
          goto LABEL_626;
        v800 = v628;
        v801 = v629;
        if ( !v829 )
          goto LABEL_689;
        v800 = v628;
        v801 = v629;
        if ( (unsigned int)v828 <= 1 )
          goto LABEL_689;
        v630 = v829;
        v799 = v829;
        v810 = v541;
        do
        {
          LODWORD(v802) = *v630;
          v475 = RtlULongLongAdd((unsigned __int64)v630, 4LL, (__int64 *)&v799);
          if ( v475 < 0 )
            goto LABEL_626;
          v475 = RtlULongLongAdd((unsigned __int64)v799, (unsigned int)v802, (__int64 *)&v799);
          if ( v475 < 0 )
            goto LABEL_626;
          v630 = v799;
        }
        while ( v631 == -1 );
        LODWORD(v818) = *v799;
        v475 = RtlULongLongAdd((unsigned __int64)v799, 4LL, (__int64 *)&v799);
        if ( v475 < 0 )
          goto LABEL_626;
        if ( !v829 || (unsigned int)v828 <= 2 )
        {
LABEL_689:
          v475 = -1073741811;
          goto LABEL_626;
        }
        v632 = v829;
        v799 = v829;
        do
        {
          LODWORD(v802) = *v632;
          v475 = RtlULongLongAdd((unsigned __int64)v632, 4LL, (__int64 *)&v799);
          if ( v475 < 0 )
            goto LABEL_626;
          v475 = RtlULongLongAdd((unsigned __int64)v799, (unsigned int)v802, (__int64 *)&v799);
          if ( v475 < 0 )
            goto LABEL_626;
          v632 = v799;
        }
        while ( (unsigned int)(v633 + 1) < 2 );
        v475 = RtlULongLongAdd((unsigned __int64)v799, 4LL, (__int64 *)&v799);
        if ( v475 < 0
          || (LODWORD(v807) = 4, v475 = RtlUIntAdd(4u, v841, (int *)&v807), v475 < 0)
          || (v475 = RtlUIntAdd(v807, v634, (int *)&v807), v475 < 0)
          || (v475 = RtlUIntAdd(v807, (int)v818, (int *)&v807), v475 < 0)
          || (v475 = RtlUIntAdd(v807, 4, (int *)&v807), v475 < 0)
          || (v475 = RtlUIntAdd(v807, v635, (int *)&v807), v475 < 0) )
        {
LABEL_626:
          if ( !v541 )
            goto LABEL_628;
          goto LABEL_627;
        }
        LODWORD(dwBytes) = v807;
        if ( (unsigned int)v807 > 0x400000 )
        {
          v475 = -2147418113;
          goto LABEL_626;
        }
        v799 = v541;
        v638 = v637;
        v639 = v807;
        v818 = v637;
        lpMem = v423;
        v860 = v424;
        v861 = v636;
        v640 = GetProcessHeap();
        v641 = HeapAlloc(v640, 8u, v639);
        v808 = (size_t)v641;
        v642 = v641;
        if ( v641 )
        {
          if ( !v638 )
          {
            v475 = -2147024809;
            v804 = v641;
LABEL_721:
            v541 = v799;
            v800 = v861;
            v801 = v818;
            goto LABEL_626;
          }
          v849 = (int)v815;
          v850 = dwBytes;
          v848[0] = v638;
          v848[1] = v641;
          v851 = 0;
          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule) )
          {
            ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation");
            if ( ProcAddress )
            {
              v647 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v848);
              v644 = dwBytes;
              v475 = v647 | 0x10000000;
              if ( v647 >= 0 )
              {
                v644 = v850;
                v648 = v642;
                v649 = v818;
                v650 = v423;
                v651 = v799;
                v652 = v424;
                v653 = v861;
                LODWORD(dwBytes) = v850;
                goto LABEL_731;
              }
            }
            else
            {
              LastError = GetLastError();
              v475 = LastError;
              if ( LastError > 0 )
                v475 = (unsigned __int16)LastError | 0x80070000;
              v644 = dwBytes;
              if ( v475 >= 0 )
                v475 = -2147467259;
            }
          }
          else
          {
            v643 = GetLastError();
            v475 = v643;
            if ( v643 > 0 )
              v475 = (unsigned __int16)v643 | 0x80070000;
            v644 = dwBytes;
            if ( v475 >= 0 )
              v475 = -2147467259;
          }
          v804 = v642;
          if ( v475 == -805306333 )
          {
            v475 = -2147024774;
            goto LABEL_721;
          }
          v653 = v861;
          v648 = v642;
          v651 = v799;
          v652 = v424;
          v649 = v818;
          v541 = v799;
          v800 = v861;
          v650 = v423;
          v801 = v818;
          if ( v475 < 0 )
            goto LABEL_626;
LABEL_731:
          v832 = 0LL;
          LODWORD(v807) = 0;
          v802 = v648;
          if ( v644 < 4 )
          {
            v800 = v653;
            v424 = v652;
            v423 = v650;
LABEL_733:
            v541 = v651;
LABEL_734:
            v475 = -805306306;
            v804 = v648;
            v801 = v649;
            goto LABEL_626;
          }
          LODWORD(v797) = *v648;
          v654 = RtlULongLongAdd((unsigned __int64)v648, 4LL, (__int64 *)&v802);
          v424 = v860;
          v655 = v654;
          v541 = v656;
          v423 = lpMem;
          v800 = v861;
          v804 = v657;
          v813 = (SIZE_T)v860;
          v811 = lpMem;
          v810 = v656;
          v801 = v658;
          if ( v654 < 0 )
            goto LABEL_790;
          v659 = RtlUIntAdd(0, 4, (int *)&v807);
          v660 = v861;
          v813 = (SIZE_T)v424;
          v804 = v648;
          v655 = v659;
          v800 = v861;
          v811 = v423;
          v810 = v541;
          v801 = v649;
          if ( v659 < 0 )
            goto LABEL_790;
          if ( (int)dwBytes - (int)v807 < (unsigned int)v797 )
          {
LABEL_738:
            v800 = v660;
            goto LABEL_733;
          }
          pcchLength = (size_t)v802;
          v826 = (unsigned int)v797;
          v655 = RtlULongLongAdd((unsigned __int64)v802, (unsigned int)v797, (__int64 *)&v802);
          v804 = v661;
          v541 = v662;
          v800 = v861;
          v813 = (SIZE_T)v424;
          v811 = v423;
          v810 = v662;
          v801 = v663;
          if ( v655 < 0 )
            goto LABEL_790;
          v664 = RtlUIntAdd(v807, v797, (int *)&v807);
          v665 = v861;
          v813 = (SIZE_T)v424;
          v804 = v648;
          v655 = v664;
          v800 = v861;
          v811 = v423;
          v810 = v541;
          v801 = v649;
          if ( v664 < 0 )
            goto LABEL_790;
          if ( (unsigned int)(dwBytes - v807) < 4 )
          {
LABEL_742:
            v800 = v665;
            goto LABEL_734;
          }
          LODWORD(v815) = *(_DWORD *)v802;
          v655 = RtlULongLongAdd((unsigned __int64)v802, 4LL, (__int64 *)&v802);
          v804 = v666;
          v800 = v861;
          v813 = (SIZE_T)v424;
          v811 = v423;
          v810 = v541;
          v801 = v667;
          if ( v655 < 0 )
            goto LABEL_790;
          v668 = RtlUIntAdd(v807, 4, (int *)&v807);
          v660 = v861;
          v813 = (SIZE_T)v424;
          v804 = v648;
          v655 = v668;
          v800 = v861;
          v811 = v423;
          v810 = v541;
          v801 = v649;
          if ( v668 < 0 )
            goto LABEL_790;
          if ( (int)dwBytes - (int)v807 < (unsigned int)v815 )
            goto LABEL_738;
          v831 = (SIZE_T)v802;
          v821 = (unsigned int)v815;
          v655 = RtlULongLongAdd((unsigned __int64)v802, (unsigned int)v815, (__int64 *)&v802);
          v804 = v669;
          v541 = v670;
          v800 = v861;
          v813 = (SIZE_T)v424;
          v811 = v423;
          v810 = v670;
          v801 = v671;
          if ( v655 < 0 )
            goto LABEL_790;
          v672 = RtlUIntAdd(v807, (int)v815, (int *)&v807);
          v665 = v861;
          v813 = (SIZE_T)v424;
          v804 = v648;
          v655 = v672;
          v800 = v861;
          v811 = v423;
          v810 = v541;
          v801 = v649;
          if ( v672 < 0 )
            goto LABEL_790;
          if ( (unsigned int)(dwBytes - v807) < 4 )
            goto LABEL_742;
          LODWORD(v809) = *(_DWORD *)v802;
          v655 = RtlULongLongAdd((unsigned __int64)v802, 4LL, (__int64 *)&v802);
          v804 = v673;
          v800 = v861;
          v813 = (SIZE_T)v424;
          v811 = v423;
          v810 = v541;
          v801 = v674;
          if ( v655 < 0 )
            goto LABEL_790;
          v675 = RtlUIntAdd(v807, 4, (int *)&v807);
          v660 = v861;
          v813 = (SIZE_T)v424;
          v804 = v648;
          v655 = v675;
          v800 = v861;
          v811 = v423;
          v810 = v541;
          v801 = v649;
          if ( v675 < 0 )
            goto LABEL_790;
          if ( (int)dwBytes - (int)v807 < (unsigned int)v809 )
            goto LABEL_738;
          v676 = RtlUIntAdd(v807, v809, (int *)&v807);
          v811 = v423;
          v541 = v651;
          v804 = v648;
          v655 = v676;
          v800 = v861;
          v813 = (SIZE_T)v424;
          v810 = v651;
          v801 = v649;
          if ( v676 < 0 )
            goto LABEL_790;
          if ( (_DWORD)dwBytes != (_DWORD)v807 )
          {
            v800 = v861;
            goto LABEL_733;
          }
          if ( (unsigned int)(v809 + (_DWORD)v815 + v797) + 12LL != (unsigned int)dwBytes )
          {
            v800 = v861;
            goto LABEL_733;
          }
          v677 = GetProcessHeap();
          v678 = HeapAlloc(v677, 8u, 0x30uLL);
          v803 = v678;
          v679 = (void *)v808;
          v804 = (LPVOID)v808;
          if ( !v678 )
          {
            v475 = -805306345;
            goto LABEL_721;
          }
          v655 = 0;
          v541 = v799;
          v680 = v818;
          v681 = v861;
          v810 = v799;
          v801 = v818;
          v811 = v423;
          v813 = (SIZE_T)v424;
          v800 = v861;
          if ( pcchLength )
          {
            *v678 = v797;
            v682 = GetProcessHeap();
            v683 = HeapAlloc(v682, 8u, v826);
            if ( !v683 )
            {
              v804 = (LPVOID)v808;
              v800 = v861;
              v801 = v818;
              v813 = (SIZE_T)v424;
              v811 = v423;
              v810 = v541;
LABEL_770:
              v655 = -1073741801;
              v690 = v803;
              v826 = *((_QWORD *)v803 + 1);
              if ( v826 )
              {
                v691 = GetProcessHeap();
                HeapFree(v691, 0, (LPVOID)v826);
                v690 = v803;
                *((_QWORD *)v803 + 1) = 0LL;
              }
              v826 = v690[3];
              if ( v826 )
              {
                v692 = GetProcessHeap();
                HeapFree(v692, 0, (LPVOID)v826);
                v690 = v803;
                *((_QWORD *)v803 + 3) = 0LL;
              }
              v826 = v690[5];
              if ( v826 )
              {
                v693 = GetProcessHeap();
                HeapFree(v693, 0, (LPVOID)v826);
                *((_QWORD *)v803 + 5) = 0LL;
              }
              v694 = GetProcessHeap();
              HeapFree(v694, 0, v803);
              v695 = 0LL;
              goto LABEL_780;
            }
            *((_QWORD *)v803 + 1) = v683;
            memcpy_0(v683, (const void *)pcchLength, v826);
            v678 = v803;
          }
          else
          {
            *v678 = 0;
            *((_QWORD *)v678 + 1) = 0LL;
            v804 = v679;
            v800 = v681;
            v813 = (SIZE_T)v424;
            v811 = v423;
            v810 = v541;
            v801 = v680;
          }
          v803 = v678;
          if ( v831 )
          {
            v678[4] = (_DWORD)v815;
            v684 = GetProcessHeap();
            v685 = HeapAlloc(v684, 8u, v821);
            if ( !v685 )
              goto LABEL_770;
            *((_QWORD *)v803 + 3) = v685;
            v655 = 0;
            memcpy_0(v685, (const void *)v831, v821);
            v678 = v803;
            v813 = (SIZE_T)v424;
            v811 = v423;
            v810 = v541;
          }
          else
          {
            v678[4] = 0;
            *((_QWORD *)v678 + 3) = 0LL;
          }
          if ( v802 )
          {
            v686 = (unsigned int)v809;
            v678[8] = v809;
            v687 = v686;
            v826 = v686;
            v688 = GetProcessHeap();
            v689 = HeapAlloc(v688, 8u, v687);
            if ( !v689 )
              goto LABEL_770;
            *((_QWORD *)v803 + 5) = v689;
            v655 = 0;
            memcpy_0(v689, v802, v826);
            v678 = v803;
            v813 = (SIZE_T)v424;
            v811 = v423;
            v810 = v541;
          }
          else
          {
            v678[8] = 0;
            *((_QWORD *)v678 + 5) = 0LL;
          }
          v695 = v678;
          v832 = v678;
LABEL_780:
          v822 = v801;
          pcchLength = (size_t)v800;
          v826 = (SIZE_T)v804;
          v814 = (SIZE_T)v541;
          v816 = v655;
          if ( v655 >= 0 )
          {
            v696 = v695;
            v817 = v695;
            goto LABEL_791;
          }
          v696 = 0LL;
          v804 = (LPVOID)v826;
          v810 = v541;
          v817 = 0LL;
          v813 = (SIZE_T)v424;
          v811 = v423;
          if ( !v695 )
          {
LABEL_791:
            v475 = v655 | 0x10000000;
            if ( v475 < 0 )
              goto LABEL_626;
            if ( !v696 || (v821 = *((_QWORD *)v696 + 1)) == 0 || !*v696 )
            {
              v475 = -805306355;
              goto LABEL_626;
            }
            v803 = (LPVOID)(*v696 - 8LL);
            v705 = (char)v803;
            v706 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v803);
            pcchLength = (size_t)v706;
            v707 = v706;
            if ( !v706 )
              goto LABEL_819;
            v708 = v821;
            v709 = v817;
            v710 = 0;
            v826 = v705 & 7;
            v812 = 0;
            v711 = (SIZE_T)v706;
            v860 = (LPVOID)0x7F1137FAB69605ELL;
            v808 = v821;
            v822 = v706;
            if ( (v705 & 7) != 0 )
            {
              v712 = 0;
              v713 = 0;
              v714 = (unsigned __int8 *)v808;
              do
              {
                v715 = *v714++;
                LODWORD(v809) = v715;
                v716 = v830;
                if ( (unsigned int)v0 >= 4 )
                {
                  LODWORD(v809) = (_DWORD)v809 << v830;
                  v713 |= v809;
                }
                else
                {
                  LODWORD(v809) = (_DWORD)v809 << (v830 - 32);
                  v712 |= v809;
                  v716 = v830;
                }
                LODWORD(v0) = v0 + 1;
                v830 = v716 - 8;
              }
              while ( (int)v0 < (int)v826 );
              v717 = v712;
              v834 = v713;
              v718 = v713;
              LODWORD(v815) = v712;
              v710 = v812;
              v719 = v717 ^ 0x92F65A5;
              v2 = v798;
              v720 = v718 ^ 0x699A899C;
              LODWORD(v0) = 0;
              v808 = (size_t)v714;
              v721 = v719;
              v722 = 0;
              v723 = v822;
              v724 = v826;
              LODWORD(v809) = v720;
              v813 = (SIZE_T)v424;
              v811 = v423;
              v810 = v541;
              do
              {
                v826 = (SIZE_T)(v723 + 1);
                if ( v722 >= 4 )
                {
                  v720 = __ROL4__(v720, 8);
                  v725 = v720;
                }
                else
                {
                  v721 = __ROL4__(v721, 8);
                  v725 = v721;
                }
                *v723 = v725;
                ++v722;
                v723 = (_BYTE *)v826;
              }
              while ( v722 < (int)v724 );
              v707 = (DirectUI *)pcchLength;
              v711 = v826;
              v709 = v817;
              v822 = (void *)v826;
              if ( v724 > 4 )
              {
                v711 = (SIZE_T)v822;
                LODWORD(v809) = (unsigned int)v809 >> (8 * (8 - v724)) << (8 * (8 - v724));
LABEL_810:
                v708 = v808;
                goto LABEL_811;
              }
              LODWORD(v809) = 0;
              if ( v724 >= 4 )
                goto LABEL_810;
              v708 = v808;
              v719 = v719 >> (8 * (4 - v724)) << (8 * (4 - v724));
              v711 = (SIZE_T)v822;
            }
            else
            {
              LODWORD(v815) = 0;
              v719 = 0;
              LODWORD(v809) = 0;
            }
LABEL_811:
            v826 = (unsigned __int64)v803 >> 3;
            if ( (unsigned __int64)v803 >> 3 )
            {
              v726 = HIDWORD(v860);
              v727 = (_BYTE *)(v711 + 7);
              v728 = v809;
              v729 = (unsigned __int8 *)(v708 + 2);
              v730 = (int)v815;
              v0 = v826;
              v731 = HIDWORD(v860) ^ 0xAB69605E;
              v830 = WORD2(v860);
              LODWORD(v802) = WORD1(v860);
              LODWORD(dwBytes) = 24670;
              do
              {
                v732 = *(v729 - 1) | (*(v729 - 2) << 8);
                v733 = v729[2] << 8;
                v734 = *v729;
                v729 += 8;
                v735 = *(v729 - 7) | ((v734 | (v732 << 8)) << 8);
                v736 = v735 ^ v719;
                v737 = *(v729 - 3) | ((*(v729 - 4) | ((*(v729 - 5) | v733) << 8)) << 8);
                v738 = v731 ^ v736 ^ v737 ^ v728;
                v739 = (__ROL4__(v738, 10) + v830 * __ROL4__(v738 + 1419157410, 5)) ^ v736;
                v740 = (WORD1(v860) * __ROR4__(v739 + v726, 9) - __ROL4__(v739, 2)) ^ v738;
                v741 = (dwBytes * (v740 - v830) - (v740 >> 13)) ^ v739;
                v742 = (HIWORD(v860) * __ROL4__(WORD1(v860) ^ v741, 6) - __ROL4__(v741, 2)) ^ v740;
                v743 = (v726 - (v742 ^ 0xAB69605E)) ^ v741;
                v744 = ((_DWORD)v802 * (v830 ^ v743)) ^ __ROR4__(v743, 6) ^ v742;
                v745 = (__ROL4__(v744, 2) + dwBytes * __ROR4__(v744 + v726, 15)) ^ v743;
                v746 = (HIWORD(v860) * __ROR4__(v745 + 1419157410, 14) - __ROL4__(v745, 8)) ^ v744;
                v747 = __ROR4__(v746, 10) ^ (v830 * __ROR4__(v746 ^ 0xAB69605E, 12)) ^ v745;
                v748 = (v747 >> 10) ^ (WORD1(v860) * (v747 ^ HIWORD(v860))) ^ v746;
                v749 = (HIWORD(v860) * (dwBytes + __ROR4__(~v748, 5))) ^ v747;
                v750 = v748 ^ (v749 - HIWORD(v860)) ^ 0xAB69605E;
                v751 = ((v750 >> 2) + v830 * __ROL4__(HIWORD(v860) ^ v750, 2)) ^ v749;
                v752 = (__ROL4__(v751, 7) + WORD1(v860) * __ROR4__(v751 - v726, 6)) ^ v750;
                v753 = (dwBytes * (v830 ^ v752) + __ROR4__(v752, 9)) ^ v751;
                v754 = (__ROL4__(v753, 7) + HIWORD(v860) * __ROL4__(WORD1(v860) ^ v753, 5)) ^ v752;
                v755 = v726 ^ v754 ^ v753 ^ 0xAB69605E;
                v756 = (v830 * (__ROR4__(v755, 3) - WORD1(v860))) ^ v754;
                v757 = (dwBytes * __ROR4__(v756 - v726, 1) - __ROR4__(v756, 6)) ^ v755;
                v758 = (__ROL4__(v757, 14) + HIWORD(v860) * __ROL4__(v757 - 1419157410, 3)) ^ v756;
                v759 = (v830 * __ROL4__(v758 - 1419157410, 15) - __ROR4__(v758, 14)) ^ v757;
                v760 = (v759 >> 3) ^ (WORD1(v860) * (dwBytes ^ v759)) ^ v758;
                v761 = v834 ^ v760;
                v834 = v737;
                v762 = v730 ^ __ROL4__(v760, 2) ^ (dwBytes * __ROL4__(v726 ^ v760, 4));
                v730 = v735;
                v763 = v762 ^ v759;
                *(v727 - 4) = v763;
                *v727 = v761;
                v727 += 8;
                v764 = __ROR4__(v763, 8);
                *(v727 - 13) = v764;
                v765 = __ROR4__(v761, 8);
                *(v727 - 9) = v765;
                v766 = __ROR4__(v764, 8);
                *(v727 - 14) = v766;
                v767 = __ROR4__(v765, 8);
                *(v727 - 10) = v767;
                v768 = __ROR4__(v766, 8);
                v769 = __ROR4__(v767, 8);
                *(v727 - 15) = v768;
                *(v727 - 11) = v769;
                v728 = __ROR4__(v769, 8);
                v719 = __ROR4__(v768, 8);
                --v0;
              }
              while ( v0 );
              v710 = v812;
              v2 = v798;
              v423 = v811;
              v424 = (void *)v813;
              v541 = v810;
              v709 = v817;
              v707 = (DirectUI *)pcchLength;
            }
            v770 = 0LL;
            if ( v803 )
            {
              do
                v710 ^= *((_BYTE *)v707 + v770++);
              while ( v770 < (unsigned __int64)v803 );
            }
            v860 = v801;
            v814 = (SIZE_T)v800;
            v771 = v804;
            v861 = (unsigned __int8 *)v541;
            v826 = (SIZE_T)v804;
            v817 = v709;
            if ( v710 != *(_QWORD *)((char *)v803 + v821) )
            {
              DirectUI::HFree(v707, (void *)v821);
LABEL_819:
              v475 = -805306367;
              v825 = 0LL;
              goto LABEL_626;
            }
            LODWORD(v809) = 0;
            v811 = v707;
            if ( (unsigned int)v803 < 4 )
            {
              v772 = -1073741762;
              v801 = v860;
              v825 = v707;
              v817 = v709;
LABEL_865:
              v475 = v772 | 0x10000000;
              goto LABEL_626;
            }
            LODWORD(v818) = *(_DWORD *)v707;
            v772 = RtlULongLongAdd((unsigned __int64)v707, 4LL, (__int64 *)&v811);
            v800 = (LPVOID)v814;
            v801 = v860;
            v825 = v773;
            v817 = v774;
            v804 = v771;
            if ( v772 < 0 )
              goto LABEL_865;
            v772 = RtlUIntAdd(0, 4, (int *)&v809);
            v825 = v776;
            v801 = v860;
            v817 = v775;
            v804 = v771;
            v800 = v777;
            if ( v772 < 0 )
              goto LABEL_865;
            if ( (unsigned int)((_DWORD)v803 - v809) < 4 )
              goto LABEL_828;
            v830 = *(_DWORD *)v811;
            v772 = RtlULongLongAdd((unsigned __int64)v811, 4LL, (__int64 *)&v811);
            v825 = v778;
            v801 = v860;
            v817 = v779;
            v804 = v771;
            v800 = v780;
            if ( v772 < 0 )
              goto LABEL_865;
            v772 = RtlUIntAdd(v809, 4, (int *)&v809);
            v825 = v776;
            v801 = v860;
            v817 = v775;
            v804 = v771;
            v800 = v777;
            if ( v772 < 0 )
              goto LABEL_865;
            if ( (int)v803 - (int)v809 < v830 )
            {
LABEL_828:
              v800 = v777;
            }
            else
            {
              v781 = RtlUIntAdd(v809, v830, (int *)&v809);
              v541 = v861;
              v772 = v781;
              v801 = v860;
              v825 = v776;
              v817 = v775;
              v804 = v771;
              v800 = v782;
              if ( v781 < 0 )
                goto LABEL_865;
              v813 = v830;
              if ( &v776[(unsigned int)v803] >= (char *)v811 + v830
                && (unsigned __int64)(unsigned int)v803 + &v776[-v830] - (_BYTE *)v811 < 8 )
              {
                v783 = 0LL;
                v541 = v861;
                v772 = 0;
                v801 = v860;
                pcchLength = 0LL;
                LODWORD(v797) = 0;
                v825 = v776;
                v817 = v775;
                v804 = v771;
                v800 = v782;
                v810 = v861;
                if ( v811 )
                {
                  v822 = v811;
                  v772 = RtlULongLongAdd((unsigned __int64)v811, v813, (__int64 *)&v808);
                  v801 = v860;
                  v825 = v785;
                  v817 = v784;
                  v804 = v771;
                  v800 = (LPVOID)v814;
                  v810 = v541;
                  if ( v772 < 0 )
                  {
LABEL_864:
                    v541 = v810;
                    goto LABEL_865;
                  }
                  v801 = v860;
                  v787 = (LPVOID)v786;
                  v825 = v785;
                  v817 = v784;
                  v804 = v771;
                  v800 = (LPVOID)v814;
                  v810 = v541;
                  if ( v786 < v808 )
                  {
                    v788 = (_DWORD *)v826;
                    v789 = v784;
                    v825 = v785;
                    v817 = v784;
                    v790 = (unsigned __int8 *)v814;
                    v801 = v860;
                    v804 = (LPVOID)v826;
                    v800 = (LPVOID)v814;
                    v810 = v541;
                    while ( 1 )
                    {
                      v799 = v788;
                      v814 = (SIZE_T)v825;
                      v832 = v541;
                      v861 = v790;
                      v772 = RtlULongLongAdd((unsigned __int64)v787, 4LL, (__int64 *)&v821);
                      if ( v772 < 0 )
                        break;
                      if ( v821 > v808 )
                        goto LABEL_848;
                      v772 = RtlUIntAdd(4u, *v791, (int *)&v802);
                      if ( v772 < 0 )
                        goto LABEL_865;
                      v772 = RtlULongLongAdd((unsigned __int64)v822, (unsigned int)v802, (__int64 *)&v860);
                      v825 = v793;
                      v788 = v799;
                      v804 = v799;
                      v810 = v832;
                      v817 = v789;
                      v800 = v790;
                      v801 = v792;
                      if ( v772 < 0 )
                        break;
                      v787 = v860;
                      v541 = v832;
                      v794 = v808;
                      v822 = v860;
                      v817 = v789;
                      v804 = v799;
                      v800 = v790;
                      v801 = v792;
                      if ( (unsigned __int64)v860 > v808 )
                      {
                        v772 = -1073741811;
                        v825 = (LPVOID)v814;
                        goto LABEL_865;
                      }
                      LODWORD(v797) = v797 + 1;
                      v825 = (LPVOID)v814;
                      v810 = v832;
                      if ( (unsigned __int64)v860 >= v808 )
                      {
                        v825 = (LPVOID)v814;
                        v800 = v861;
                        v817 = v789;
                        v804 = v799;
                        v810 = v832;
                        v801 = v792;
                        goto LABEL_850;
                      }
                    }
LABEL_860:
                    if ( v772 >= 0 )
                    {
                      v541 = v810;
                      if ( (_DWORD)v818 != LODWORD(v839[0]) )
                        v772 = -1073741762;
                      goto LABEL_865;
                    }
                    goto LABEL_864;
                  }
                  v794 = v808;
LABEL_850:
                  if ( v787 != (LPVOID)v794 )
                  {
LABEL_848:
                    v772 = -1073741811;
                    goto LABEL_865;
                  }
                  v783 = 0LL;
                }
                if ( v830 )
                {
                  v795 = GetProcessHeap();
                  v796 = v813;
                  pcchLength = (size_t)HeapAlloc(v795, 8u, v813);
                  v783 = (void *)pcchLength;
                  if ( !pcchLength )
                  {
                    v772 = -1073741801;
                    goto LABEL_865;
                  }
                  v772 = 0;
                }
                else
                {
                  v796 = v813;
                }
                if ( v811 )
                {
                  memcpy_0(v783, v811, v796);
                  v783 = (void *)pcchLength;
                }
                LODWORD(v839[0]) = v797;
                v839[1] = v783;
                goto LABEL_860;
              }
              v541 = v861;
              v800 = v782;
            }
            v772 = -1073741762;
            v801 = v860;
            v825 = v776;
            v817 = v775;
            v804 = v771;
            goto LABEL_865;
          }
          v697 = v832;
          v698 = (void *)*((_QWORD *)v832 + 1);
          if ( v698 )
          {
            v699 = GetProcessHeap();
            HeapFree(v699, 0, v698);
            v697[1] = 0LL;
          }
          v700 = (void *)v697[3];
          if ( v700 )
          {
            v701 = GetProcessHeap();
            HeapFree(v701, 0, v700);
            v697[3] = 0LL;
          }
          v702 = (void *)v697[5];
          if ( v702 )
          {
            v703 = GetProcessHeap();
            HeapFree(v703, 0, v702);
            v697[5] = 0LL;
          }
          v704 = GetProcessHeap();
          HeapFree(v704, 0, v697);
          v541 = (void *)v814;
          v655 = v816;
          v804 = (LPVOID)v826;
          v800 = (LPVOID)pcchLength;
          v801 = v822;
          v817 = 0LL;
          v813 = (SIZE_T)v424;
          v811 = v423;
          v810 = (LPVOID)v814;
LABEL_790:
          v696 = 0LL;
          goto LABEL_791;
        }
        goto LABEL_624;
      }
LABEL_665:
      v828 = 0LL;
      v603 = v829;
      if ( v829 )
      {
        v604 = GetProcessHeap();
        HeapFree(v604, 0, v603);
        v829 = 0LL;
      }
      v839[0] = 0LL;
      v605 = v839[1];
      if ( v839[1] )
      {
        v606 = GetProcessHeap();
        HeapFree(v606, 0, v605);
        v839[1] = 0LL;
      }
      if ( v423 )
      {
        v607 = GetProcessHeap();
        HeapFree(v607, 0, v423);
      }
      if ( v424 )
      {
        v608 = GetProcessHeap();
        HeapFree(v608, 0, v424);
      }
      goto LABEL_673;
    }
    if ( (char *)v860 + 8 > (char *)Src + HIDWORD(Size) )
      goto LABEL_491;
    v36 = v820;
    *(_DWORD *)v860 = 4;
    *v36 = 0;
    v37 = Size + 1;
    LODWORD(Size) = Size + 1;
    if ( !v35 )
      goto LABEL_465;
    if ( Src )
    {
      v40 = (int *)Src;
      v808 = (size_t)Src;
      v799 = Src;
      LODWORD(v797) = 0;
      if ( v37 )
      {
        while ( 1 )
        {
          LODWORD(v798) = RtlUIntAdd(4u, *v40, (int *)&v815);
          v2 = v798;
          if ( (v798 & 0x80000000) != 0LL )
            goto LABEL_500;
          LODWORD(v798) = RtlULongLongAdd(v808, (unsigned int)v815, (__int64 *)&v799);
          v2 = v798;
          if ( (v798 & 0x80000000) != 0LL )
            goto LABEL_500;
          LODWORD(v797) = v797 + 1;
          if ( (unsigned int)v797 >= v42 )
            break;
          v40 = v799;
          v808 = (size_t)v799;
        }
        v813 = (SIZE_T)v5;
        v40 = v799;
        v808 = (size_t)v799;
        v811 = v6;
        LODWORD(v809) = v41;
        v810 = v34;
      }
      LODWORD(v798) = RtlULongLongAdd((unsigned __int64)v40, 4LL, (__int64 *)&v820);
      v2 = v798;
      if ( (v798 & 0x80000000) == 0LL )
      {
        if ( v43 + v808 + 4 > (unsigned __int64)Src + HIDWORD(Size) )
          goto LABEL_491;
        *(_DWORD *)v808 = v43;
        memcpy_0(v820, v5, v43);
        v39 = Size;
        goto LABEL_35;
      }
    }
    else
    {
      LODWORD(v798) = RtlUIntAdd(4u, v35, (int *)&v797);
      v2 = v798;
      if ( (v798 & 0x80000000) != 0LL )
        goto LABEL_500;
      v38 = RtlUIntAdd(HIDWORD(Size), v797, (int *)&Size + 1);
      v39 = Size;
      v2 = v38;
      LODWORD(v798) = v38;
      if ( v38 >= 0 )
      {
LABEL_35:
        LODWORD(Size) = ++v39;
        goto LABEL_46;
      }
    }
    if ( v2 < 0 )
      goto LABEL_500;
LABEL_46:
    if ( v6 )
    {
      if ( !(_DWORD)v809 )
        goto LABEL_465;
    }
    else if ( (_DWORD)v809 )
    {
      goto LABEL_465;
    }
    if ( Src )
    {
      v46 = (int *)Src;
      v808 = (size_t)Src;
      LODWORD(v797) = 0;
      if ( v39 )
      {
        do
        {
          LODWORD(v798) = RtlUIntAdd(4u, *v46, (int *)&v815);
          v2 = v798;
          if ( (v798 & 0x80000000) != 0LL )
            goto LABEL_500;
          LODWORD(v798) = RtlULongLongAdd(v47, (unsigned int)v815, (__int64 *)&v808);
          v2 = v798;
          if ( (v798 & 0x80000000) != 0LL )
            goto LABEL_500;
          v46 = (int *)v808;
          LODWORD(v797) = v797 + 1;
        }
        while ( (unsigned int)v797 < v48 );
        v811 = v6;
        v813 = (SIZE_T)v5;
        v810 = v34;
      }
      LODWORD(v798) = RtlULongLongAdd((unsigned __int64)v46, 4LL, (__int64 *)&v820);
      v2 = v798;
      if ( (v798 & 0x80000000) == 0LL )
      {
        if ( (char *)v50 + v49 + 4 > (char *)Src + HIDWORD(Size) )
          goto LABEL_491;
        *v50 = v49;
        if ( v6 )
          memcpy_0(v820, v6, v49);
        v45 = Size;
        goto LABEL_53;
      }
    }
    else
    {
      LODWORD(v798) = RtlUIntAdd(4u, v809, (int *)&v797);
      v2 = v798;
      if ( (v798 & 0x80000000) != 0LL )
        goto LABEL_500;
      v44 = RtlUIntAdd(HIDWORD(Size), v797, (int *)&Size + 1);
      v45 = Size;
      v2 = v44;
      LODWORD(v798) = v44;
      if ( v44 >= 0 )
      {
LABEL_53:
        LODWORD(Size) = ++v45;
        goto LABEL_65;
      }
    }
    if ( v2 < 0 )
      goto LABEL_500;
LABEL_65:
    if ( Src )
    {
      v54 = (int *)Src;
      v808 = (size_t)Src;
      LODWORD(v797) = 0;
      if ( v45 )
      {
        do
        {
          LODWORD(v798) = RtlUIntAdd(4u, *v54, (int *)&v815);
          v2 = v798;
          if ( (v798 & 0x80000000) != 0LL )
            goto LABEL_500;
          LODWORD(v798) = RtlULongLongAdd(v55, (unsigned int)v815, (__int64 *)&v808);
          v2 = v798;
          if ( (v798 & 0x80000000) != 0LL )
            goto LABEL_500;
          v54 = (int *)v808;
          LODWORD(v797) = v797 + 1;
        }
        while ( (unsigned int)v797 < v56 );
        v811 = v6;
        v813 = (SIZE_T)v5;
        v810 = v34;
      }
      LODWORD(v798) = RtlULongLongAdd((unsigned __int64)v54, 4LL, (__int64 *)&v820);
      v2 = v798;
      if ( (v798 & 0x80000000) == 0LL )
      {
        if ( v57 + 3 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
          goto LABEL_491;
        v58 = v820;
        v59 = v826;
        *v57 = 8;
        *v58 = v59;
        v53 = Size;
        goto LABEL_68;
      }
    }
    else
    {
      LODWORD(v798) = RtlUIntAdd(4u, 8, (int *)&v797);
      v2 = v798;
      if ( (v798 & 0x80000000) != 0LL )
        goto LABEL_500;
      v51 = RtlUIntAdd(HIDWORD(Size), v797, (int *)&Size + 1);
      v53 = Size;
      v2 = v51;
      LODWORD(v798) = v51;
      if ( v51 >= 0 )
      {
LABEL_68:
        LODWORD(Size) = v53 + 1;
        goto LABEL_78;
      }
    }
    if ( v2 < 0 )
      goto LABEL_500;
LABEL_78:
    if ( StringCchLengthW(L"Microsoft-Reserved-24C26ACC-DE62-4303-88AD-6CD4F1447F18", v52, &v808) < 0 )
      goto LABEL_79;
    LODWORD(v798) = RtlULongLongAdd(v808, 1LL, (__int64 *)&v808);
    v2 = v798;
    if ( (v798 & 0x80000000) == 0LL )
    {
      if ( 2 * (_DWORD)v808 )
      {
        if ( !Src )
        {
          LODWORD(v798) = RtlUIntAdd(4u, 2 * (int)v808, (int *)&v797);
          v2 = v798;
          if ( (v798 & 0x80000000) == 0LL )
          {
            v61 = RtlUIntAdd(HIDWORD(Size), v797, (int *)&Size + 1);
            v60 = Size;
            v2 = v61;
            LODWORD(v798) = v61;
            if ( v61 >= 0 )
            {
              v60 = Size + 1;
              LODWORD(v798) = 0;
              LODWORD(Size) = Size + 1;
              v2 = 0;
            }
          }
          goto LABEL_96;
        }
        v62 = (int *)Src;
        v808 = (size_t)Src;
        LODWORD(v797) = 0;
        if ( v60 )
        {
          do
          {
            LODWORD(v798) = RtlUIntAdd(4u, *v62, (int *)&v815);
            v2 = v798;
            if ( (v798 & 0x80000000) != 0LL )
              goto LABEL_96;
            LODWORD(v798) = RtlULongLongAdd(v63, (unsigned int)v815, (__int64 *)&v808);
            v2 = v798;
            if ( (v798 & 0x80000000) != 0LL )
              goto LABEL_96;
            v62 = (int *)v808;
            LODWORD(v797) = v797 + 1;
          }
          while ( (unsigned int)v797 < v60 );
        }
        LODWORD(v798) = RtlULongLongAdd((unsigned __int64)v62, 4LL, (__int64 *)&v820);
        v2 = v798;
        if ( (v798 & 0x80000000) != 0LL )
          goto LABEL_96;
        if ( (char *)v64 + v65 + 4 <= (char *)Src + HIDWORD(Size) )
        {
          v66 = v820;
          *v64 = v65;
          memcpy_0(v66, L"Microsoft-Reserved-24C26ACC-DE62-4303-88AD-6CD4F1447F18", (unsigned int)v65);
          v60 = Size + 1;
          LODWORD(Size) = Size + 1;
          goto LABEL_96;
        }
        v2 = -1073741789;
      }
      else
      {
        v2 = -1073741811;
      }
      LODWORD(v798) = v2;
    }
LABEL_96:
    if ( v2 < 0 )
      goto LABEL_500;
    if ( Src )
    {
      v69 = (int *)Src;
      v808 = (size_t)Src;
      LODWORD(v797) = 0;
      if ( v60 )
      {
        do
        {
          LODWORD(v798) = RtlUIntAdd(4u, *v69, (int *)&v815);
          v2 = v798;
          if ( (v798 & 0x80000000) != 0LL )
            goto LABEL_500;
          LODWORD(v798) = RtlULongLongAdd(v70, (unsigned int)v815, (__int64 *)&v808);
          v2 = v798;
          if ( (v798 & 0x80000000) != 0LL )
            goto LABEL_500;
          v69 = (int *)v808;
          LODWORD(v797) = v797 + 1;
        }
        while ( (unsigned int)v797 < v71 );
        v811 = v6;
        v813 = (SIZE_T)v5;
        v810 = v34;
      }
      LODWORD(v798) = RtlULongLongAdd((unsigned __int64)v69, 4LL, (__int64 *)&v820);
      v2 = v798;
      if ( (v798 & 0x80000000) == 0LL )
      {
        if ( v72 + 2 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
          goto LABEL_491;
        v73 = v820;
        *v72 = 4;
        *v73 = 0;
        v68 = Size;
        goto LABEL_100;
      }
    }
    else
    {
      LODWORD(v798) = RtlUIntAdd(4u, 4, (int *)&v797);
      v2 = v798;
      if ( (v798 & 0x80000000) != 0LL )
        goto LABEL_500;
      v67 = RtlUIntAdd(HIDWORD(Size), v797, (int *)&Size + 1);
      v68 = Size;
      v2 = v67;
      LODWORD(v798) = v67;
      if ( v67 >= 0 )
      {
LABEL_100:
        LODWORD(Size) = ++v68;
        goto LABEL_110;
      }
    }
    if ( v2 < 0 )
      goto LABEL_500;
LABEL_110:
    if ( Src )
    {
      v75 = (int *)Src;
      v808 = (size_t)Src;
      LODWORD(v797) = 0;
      if ( v68 )
      {
        do
        {
          LODWORD(v798) = RtlUIntAdd(4u, *v75, (int *)&v815);
          v2 = v798;
          if ( (v798 & 0x80000000) != 0LL )
            goto LABEL_500;
          LODWORD(v798) = RtlULongLongAdd(v76, (unsigned int)v815, (__int64 *)&v808);
          v2 = v798;
          if ( (v798 & 0x80000000) != 0LL )
            goto LABEL_500;
          v75 = (int *)v808;
          LODWORD(v797) = v797 + 1;
        }
        while ( (unsigned int)v797 < v77 );
        v811 = v6;
        v813 = (SIZE_T)v5;
        v810 = v34;
      }
      LODWORD(v798) = RtlULongLongAdd((unsigned __int64)v75, 4LL, (__int64 *)&v820);
      v2 = v798;
      if ( (v798 & 0x80000000) == 0LL )
      {
        if ( v78 + 2 > (unsigned int *)((char *)Src + HIDWORD(Size)) )
          goto LABEL_491;
        v79 = v820;
        *v78 = v74;
        *v79 = v74;
        goto LABEL_113;
      }
    }
    else
    {
      LODWORD(v798) = RtlUIntAdd(4u, 4, (int *)&v797);
      v2 = v798;
      if ( (v798 & 0x80000000) != 0LL )
        goto LABEL_500;
      LODWORD(v798) = RtlUIntAdd(HIDWORD(Size), v797, (int *)&Size + 1);
      v2 = v798;
      if ( (v798 & 0x80000000) == 0LL )
      {
LABEL_113:
        LODWORD(Size) = Size + 1;
        goto LABEL_123;
      }
    }
    if ( v2 < 0 )
      goto LABEL_500;
LABEL_123:
    LODWORD(v798) = RtlUIntAdd(v74, v74, (int *)&v797);
    v2 = v798;
    if ( (v798 & 0x80000000) != 0LL )
      goto LABEL_500;
    LODWORD(dwBytes) = v797;
    LODWORD(v798) = RtlUIntAdd(v80, 8, (int *)&v797);
    v2 = v798;
    if ( (v798 & 0x80000000) != 0LL )
      goto LABEL_500;
    LODWORD(v798) = RtlUIntAdd(v81, v797, (int *)&dwBytes);
    v2 = v798;
    if ( (v798 & 0x80000000) != 0LL )
      goto LABEL_135;
    LODWORD(v798) = RtlUIntAdd(v82, v82, (int *)&v797);
    v2 = v798;
    if ( (v798 & 0x80000000) != 0LL )
      goto LABEL_500;
    LODWORD(v798) = RtlUIntAdd(dwBytes, v797, (int *)&dwBytes);
    v2 = v798;
    if ( (v798 & 0x80000000) != 0LL )
      goto LABEL_135;
    LODWORD(v798) = RtlUIntAdd(v83, v83, (int *)&v797);
    v2 = v798;
    if ( (v798 & 0x80000000) != 0LL )
      goto LABEL_500;
    LODWORD(v798) = RtlUIntAdd(dwBytes, v797, (int *)&dwBytes);
    v2 = v798;
    if ( (v798 & 0x80000000) != 0LL )
      goto LABEL_135;
    LODWORD(v798) = RtlUIntAdd(v84, v84, (int *)&v797);
    v2 = v798;
    if ( (v798 & 0x80000000) != 0LL )
      goto LABEL_500;
    LODWORD(v798) = RtlUIntAdd(dwBytes, v797, (int *)&dwBytes);
    v2 = v798;
    if ( (v798 & 0x80000000) != 0LL )
      goto LABEL_135;
    LODWORD(v798) = RtlUIntAdd(v85, v85, (int *)&v797);
    v2 = v798;
    if ( (v798 & 0x80000000) != 0LL )
      goto LABEL_500;
    LODWORD(v798) = RtlUIntAdd(dwBytes, v797, (int *)&dwBytes);
    v2 = v798;
    if ( (v798 & 0x80000000) != 0LL )
    {
LABEL_135:
      if ( v2 < 0 )
        goto LABEL_500;
      v86 = (int)v802;
    }
    else
    {
      v86 = dwBytes;
    }
    LODWORD(v807) = v86;
    v803 = 0LL;
    LODWORD(v815) = 0;
    v800 = 0LL;
    v801 = 0LL;
    LODWORD(v797) = 0;
    v804 = 0LL;
    LODWORD(dwBytes) = 0;
    v817 = 0LL;
    v825 = 0LL;
    pcchLength = __rdtsc();
    v835 = 8;
    v89 = RtlUIntAdd(8u, SHIDWORD(Size), (int *)&v835);
    if ( v89 >= 0 )
    {
      v90 = (v835 + 7) & 0xFFFFFFF8;
      if ( v90 < v835 )
      {
        v2 = -805306219;
        goto LABEL_235;
      }
      v835 = (v835 + 7) & 0xFFFFFFF8;
      v860 = v34;
      v91 = v90;
      LODWORD(v809) = v87;
      v92 = GetProcessHeap();
      v821 = (size_t)HeapAlloc(v92, 8u, v91);
      v93 = v821;
      if ( !v821 )
      {
        v2 = -805306345;
        goto LABEL_235;
      }
      *(_DWORD *)v821 = Size;
      v808 = v93;
      v89 = RtlULongLongAdd(v93, 4LL, (__int64 *)&v808);
      lpMem = v94;
      v34 = v860;
      LODWORD(v807) = v809;
      v811 = v6;
      v813 = (SIZE_T)v5;
      v810 = v860;
      if ( v89 < 0 )
        goto LABEL_145;
      v95 = v808;
      *(_DWORD *)v808 = HIDWORD(Size);
      v89 = RtlULongLongAdd(v95, 4LL, (__int64 *)&v808);
      lpMem = v96;
      LODWORD(v807) = v809;
      v811 = v6;
      v813 = (SIZE_T)v5;
      v810 = v97;
      if ( v89 < 0 )
      {
LABEL_145:
        v98 = GetProcessHeap();
        HeapFree(v98, 0, lpMem);
        v88 = 0;
      }
      else
      {
        *(_QWORD *)&v96[v835 - 8] = pcchLength;
        memcpy_0((void *)v808, Src, HIDWORD(Size));
        v88 = v835;
        v803 = (LPVOID)v821;
        LODWORD(v815) = v835;
        LODWORD(v807) = v809;
        v811 = v6;
        v813 = (SIZE_T)v5;
        v810 = v34;
      }
    }
    v2 = v89 | 0x10000000;
    LODWORD(v798) = v2;
    if ( v2 < 0 )
      goto LABEL_207;
    v99 = (unsigned __int8 *)v803;
    lpMem = 0LL;
    if ( !v803 )
    {
      v2 = -805306355;
      goto LABEL_235;
    }
    if ( !v88 || (v808 = v88 + 8LL, (v814 = (SIZE_T)DirectUI::HAlloc((DirectUI *)v808)) == 0) )
    {
      v2 = -805306367;
      LODWORD(v798) = -805306367;
      goto LABEL_209;
    }
    v100 = 0;
    v812 = 0;
    v101 = 0LL;
    if ( (_DWORD)v815 )
    {
      do
        v100 ^= v99[v101++];
      while ( v101 < (unsigned int)v815 );
      v812 = v100;
    }
    v799 = (_DWORD *)v814;
    v102 = -1;
    v861 = (unsigned __int8 *)0xC81ECB17B1B54A58LL;
    LODWORD(v809) = 0;
    v103 = v99;
    LODWORD(v798) = 0;
    v104 = 0;
    v105 = (unsigned __int8)v815 & 7;
    if ( ((unsigned __int8)v815 & 7) != 0 )
    {
      v106 = 0;
      v107 = 56;
      do
      {
        v108 = *v103++;
        LODWORD(v809) = v108;
        if ( (unsigned int)v0 >= 4 )
        {
          LODWORD(v809) = (_DWORD)v809 << v107;
          v106 |= v809;
        }
        else
        {
          LODWORD(v809) = (_DWORD)v809 << (v107 - 32);
          v104 |= v809;
        }
        LODWORD(v0) = v0 + 1;
        LODWORD(v809) = v106;
        v107 -= 8;
        LODWORD(v798) = v104;
      }
      while ( (int)v0 < v105 );
      v104 ^= 0xB17A307A;
      v109 = v799;
      v110 = v106 ^ 0x42F6B18D;
      v803 = v99;
      v111 = 0;
      v811 = v6;
      v112 = v104;
      v813 = (SIZE_T)v5;
      v113 = v110;
      v810 = v34;
      do
      {
        pcchLength = (size_t)(v109 + 1);
        if ( v111 >= 4 )
        {
          v113 = __ROL4__(v113, 8);
          v114 = v113;
        }
        else
        {
          v112 = __ROL4__(v112, 8);
          v114 = v112;
        }
        *v109 = v114;
        ++v111;
        v109 = (_BYTE *)pcchLength;
      }
      while ( v111 < v105 );
      v99 = (unsigned __int8 *)v803;
      v799 = (_DWORD *)pcchLength;
      LODWORD(v0) = 0;
      if ( (unsigned int)v105 <= 4 )
      {
        v102 = 0;
        if ( (unsigned int)v105 < 4 )
          v104 = v104 >> (8 * (4 - v105)) << (8 * (4 - v105));
      }
      else
      {
        v102 = v110 >> (8 * (8 - v105)) << (8 * (8 - v105));
      }
    }
    pcchLength = (unsigned __int64)(unsigned int)v815 >> 3;
    if ( pcchLength )
    {
      v115 = v103 + 2;
      v116 = pcchLength;
      v117 = (char *)v799 + 7;
      v118 = v809;
      v119 = v798;
      v120 = WORD2(v861);
      LODWORD(v802) = WORD1(v861);
      do
      {
        v121 = *(v115 - 1) | (*(v115 - 2) << 8);
        v122 = v115[2] << 8;
        v123 = *v115;
        v115 += 8;
        v124 = *(v115 - 7) | ((v123 | (v121 << 8)) << 8);
        v125 = *(v115 - 3) | ((*(v115 - 4) | ((*(v115 - 5) | v122) << 8)) << 8);
        v126 = v125 ^ v102;
        v127 = v104 ^ v124 ^ (v126 - 19032);
        v128 = __ROR4__(v127, 15);
        v129 = HIDWORD(v861) ^ v127;
        v130 = (__ROR4__(v129, 7) + WORD1(v861) * v128) ^ v126;
        v131 = (v120 * __ROR4__(v130 - 1313519016, 9) - __ROR4__(v130, 10)) ^ v129;
        v132 = (__ROL4__(v131, 5) + HIWORD(v861) * __ROL4__(v131 ^ v120, 4)) ^ v130;
        v133 = (HIDWORD(v861) - (v132 ^ 0xB1B54A58)) ^ v131;
        v134 = (WORD1(v861) * (v133 - 19032) - (v133 >> 6)) ^ v132;
        v135 = (19032 * (v120 ^ __ROR4__(v134, 15))) ^ v133;
        v136 = (v120 * (HIWORD(v861) + __ROR4__(~v135, 3))) ^ v134;
        v137 = (v136 - 19032 - HIDWORD(v861)) ^ v135;
        v138 = ((_DWORD)v802 * (v137 ^ HIWORD(v861))) ^ __ROR4__(v137, 10) ^ v136;
        v139 = __ROR4__(v138, 3) ^ (v120 * __ROL4__(v138 ^ 0x4A58, 6)) ^ v137;
        v140 = (19032 * (__ROR4__(v139, 15) - HIWORD(v861))) ^ v138;
        v141 = (v140 >> 15) ^ (19032 * __ROL4__(v140 - v120, 3)) ^ (v140 >> 1) ^ (19032 * (v140 ^ HIWORD(v861))) ^ v139;
        v142 = (WORD1(v861) * (v141 - v120) - (v141 >> 13)) ^ v140;
        v143 = __ROR4__(v142, 11) ^ (v120 * __ROR4__(-1313519016 - v142, 9)) ^ v141;
        v144 = (v143 + 1313519016 - HIWORD(v861)) ^ v142;
        v145 = (19032 * (v144 ^ WORD1(v861)) - __ROR4__(v144, 7)) ^ v143;
        v146 = (WORD1(v861) * __ROL4__(v145 ^ HIWORD(v861), 4) - __ROR4__(v145, 16)) ^ v144;
        v147 = (__ROR4__(v146, 4) + v120 * __ROR4__(-1313519016 - v146, 10)) ^ v145;
        v148 = __ROR4__(v147, 9) ^ (HIWORD(v861) * __ROR4__(v147 + 1313519016, 4)) ^ v146;
        v149 = (19032 * __ROL4__(HIDWORD(v861) ^ v148, 8) - __ROL4__(v148, 2)) ^ v147;
        v150 = (WORD1(v861) * __ROR4__(HIDWORD(v861) - v149, 11) - __ROR4__(v149, 12)) ^ v148;
        v151 = (v150 >> 8) ^ (v120 * (v150 ^ WORD1(v861))) ^ v149;
        v152 = v151 ^ 0xB1B54A58;
        v153 = v119 ^ v151;
        *(v117 - 4) = v153;
        v119 = v124;
        v154 = v118 ^ HIDWORD(v861) ^ v152 ^ v150;
        v155 = __ROR4__(v153, 8);
        *v117 = v154;
        v118 = v125;
        *(v117 - 5) = v155;
        v117 += 8;
        v156 = __ROR4__(v154, 8);
        *(v117 - 9) = v156;
        v157 = __ROR4__(v155, 8);
        *(v117 - 14) = v157;
        v158 = __ROR4__(v156, 8);
        *(v117 - 10) = v158;
        v159 = __ROR4__(v157, 8);
        v160 = __ROR4__(v158, 8);
        *(v117 - 15) = v159;
        *(v117 - 11) = v160;
        v102 = __ROR4__(v160, 8);
        v104 = __ROR4__(v159, 8);
        --v116;
      }
      while ( v116 );
      v100 = v812;
      v5 = (void *)v813;
      LODWORD(v0) = 0;
      v6 = v811;
      v34 = v810;
      v99 = (unsigned __int8 *)v803;
    }
    LODWORD(v809) = v807;
    pcchLength = (size_t)v99;
    *(_QWORD *)(v814 + (unsigned int)v815) = v100;
    v856 = 8LL;
    v857 = 160LL;
    v161 = GetProcessHeap();
    v162 = HeapAlloc(v161, 8u, 0x30uLL);
    v860 = v162;
    if ( !v162 )
    {
      v163 = -1073741801;
      goto LABEL_189;
    }
    LODWORD(v807) = v809;
    *v162 = v808;
    v803 = v99;
    v164 = GetProcessHeap();
    v165 = HeapAlloc(v164, 8u, (unsigned int)v808);
    if ( v165 )
    {
      v167 = v860;
      *((_QWORD *)v860 + 1) = v165;
      v168 = (void *)v167[1];
      v860 = v167;
      memcpy_0(v168, (const void *)v814, (unsigned int)v808);
      v861 = v99;
      v169 = v860;
      lpMem = v34;
      LODWORD(v815) = v807;
      *((_DWORD *)v860 + 4) = 160;
      v170 = GetProcessHeap();
      v171 = HeapAlloc(v170, 8u, 0xA0uLL);
      if ( !v171 )
      {
LABEL_181:
        v163 = -1073741801;
        v175 = v860;
        lpMem = 0LL;
        pcchLength = *((_QWORD *)v860 + 1);
        if ( pcchLength )
        {
          v176 = GetProcessHeap();
          HeapFree(v176, 0, (LPVOID)pcchLength);
          v175 = v860;
          *((_QWORD *)v860 + 1) = 0LL;
        }
        pcchLength = v175[3];
        if ( pcchLength )
        {
          v177 = GetProcessHeap();
          HeapFree(v177, 0, (LPVOID)pcchLength);
          v175 = v860;
          *((_QWORD *)v860 + 3) = 0LL;
        }
        pcchLength = v175[5];
        if ( pcchLength )
        {
          v178 = GetProcessHeap();
          HeapFree(v178, 0, (LPVOID)pcchLength);
          *((_QWORD *)v860 + 5) = 0LL;
        }
        v179 = GetProcessHeap();
        HeapFree(v179, 0, v860);
LABEL_189:
        v810 = v34;
        v181 = GetProcessHeap();
        HeapFree(v181, 0, (LPVOID)v814);
        v182 = lpMem;
        if ( lpMem )
        {
          pcchLength = *((_QWORD *)lpMem + 1);
          if ( pcchLength )
          {
            v183 = GetProcessHeap();
            HeapFree(v183, 0, (LPVOID)pcchLength);
            v182 = lpMem;
            *((_QWORD *)lpMem + 1) = 0LL;
          }
          pcchLength = v182[3];
          if ( pcchLength )
          {
            v184 = GetProcessHeap();
            HeapFree(v184, 0, (LPVOID)pcchLength);
            v182 = lpMem;
            *((_QWORD *)lpMem + 3) = 0LL;
          }
          pcchLength = v182[5];
          if ( pcchLength )
          {
            v185 = GetProcessHeap();
            HeapFree(v185, 0, (LPVOID)pcchLength);
            *((_QWORD *)lpMem + 5) = 0LL;
          }
          v186 = GetProcessHeap();
          HeapFree(v186, 0, lpMem);
          v187 = v800;
          v188 = v803;
          v189 = v807;
          v810 = v34;
        }
        else
        {
          v188 = v803;
          v187 = v800;
          v189 = v807;
        }
        v2 = v163 | 0x10000000;
        v802 = v188;
        LODWORD(v798) = v2;
        v811 = v34;
        LODWORD(v809) = v189;
        v799 = v187;
        if ( v2 < 0 )
          goto LABEL_208;
        v190 = *v187;
        v808 = (size_t)v187;
        LODWORD(v798) = 4;
        v192 = RtlUIntAdd(4u, v190, (int *)&v798);
        if ( v192 >= 0 )
        {
          v192 = RtlUIntAdd(v798, v191, (int *)&v798);
          if ( v192 >= 0 )
          {
            v192 = RtlUIntAdd(v798, *(_DWORD *)(v193 + 16), (int *)&v798);
            if ( v192 >= 0 )
            {
              v192 = RtlUIntAdd(v798, v194, (int *)&v798);
              if ( v192 >= 0 )
              {
                v192 = RtlUIntAdd(v798, *(_DWORD *)(v195 + 32), (int *)&v798);
                if ( v192 >= 0 )
                {
                  LODWORD(v815) = v798;
                  v196 = v798;
                  v197 = GetProcessHeap();
                  v198 = HeapAlloc(v197, 8u, v196);
                  v814 = (SIZE_T)v198;
                  if ( !v198 )
                    goto LABEL_206;
                  v860 = v198;
                  *v198 = *(_DWORD *)v808;
                  v213 = RtlULongLongAdd((unsigned __int64)v198, 4LL, (__int64 *)&v860);
                  v34 = v811;
                  v192 = v213;
                  v813 = v215;
                  v803 = v802;
                  v800 = v214;
                  LODWORD(v807) = v809;
                  v810 = v811;
                  if ( v213 >= 0 )
                  {
                    memcpy_0(v860, v214[1], *(unsigned int *)v214);
                    v192 = RtlULongLongAdd((unsigned __int64)v860, *(unsigned int *)v808, (__int64 *)&v860);
                    v813 = v814;
                    v800 = v216;
                    LODWORD(v807) = v809;
                    v810 = v34;
                    v803 = v802;
                    if ( v192 >= 0 )
                    {
                      v217 = v860;
                      *(_DWORD *)v860 = v216[4];
                      v192 = RtlULongLongAdd((unsigned __int64)v217, 4LL, (__int64 *)&v860);
                      v813 = v219;
                      v800 = (LPVOID)v218;
                      LODWORD(v807) = v809;
                      v810 = v34;
                      v803 = v220;
                      if ( v192 >= 0 )
                      {
                        memcpy_0(v860, *(const void **)(v218 + 24), *(unsigned int *)(v218 + 16));
                        v192 = RtlULongLongAdd((unsigned __int64)v860, *(unsigned int *)(v808 + 16), (__int64 *)&v860);
                        v813 = v814;
                        v800 = v221;
                        LODWORD(v807) = v809;
                        v810 = v34;
                        v803 = v802;
                        if ( v192 >= 0 )
                        {
                          v222 = v860;
                          *(_DWORD *)v860 = v221[8];
                          v192 = RtlULongLongAdd((unsigned __int64)v222, 4LL, (__int64 *)&v860);
                          v813 = v224;
                          v800 = (LPVOID)v223;
                          LODWORD(v807) = v809;
                          v810 = v34;
                          v803 = v225;
                          if ( v192 >= 0 )
                          {
                            memcpy_0(v860, *(const void **)(v223 + 40), *(unsigned int *)(v223 + 32));
                            v192 = RtlULongLongAdd(
                                     (unsigned __int64)v860,
                                     *(unsigned int *)(v808 + 32),
                                     (__int64 *)&v860);
                            LODWORD(v807) = v809;
                            v813 = v814;
                            v803 = v802;
                            v800 = v799;
                            v810 = v34;
                            if ( v192 >= 0 )
                            {
                              v801 = (LPVOID)v814;
                              v188 = v802;
                              LODWORD(v797) = (_DWORD)v815;
                              v226 = v809;
                              v800 = v799;
                              v810 = v34;
                              v803 = v802;
                              goto LABEL_245;
                            }
                          }
                        }
                      }
                    }
                  }
                  v227 = GetProcessHeap();
                  HeapFree(v227, 0, (LPVOID)v813);
                  v188 = v803;
                }
              }
            }
          }
        }
        v226 = v807;
LABEL_245:
        v2 = v192 | 0x10000000;
        LODWORD(v798) = v2;
        if ( v2 >= 0 )
        {
          v837 = 8;
          v228 = RtlUIntAdd(8u, v226, (int *)&v837);
          v2 = v228 | 0x10000000;
          LODWORD(v798) = v228 | 0x10000000;
          if ( v228 >= 0 )
          {
            v232 = (v837 + 7) & 0xFFFFFFF8;
            if ( v232 < v837 )
            {
              v2 = -1073741675;
LABEL_359:
              LODWORD(v798) = v2;
              goto LABEL_208;
            }
            v840 = (v837 + 7) & 0xFFFFFFF8;
            v801 = v231;
            v803 = v188;
            v800 = v230;
            LODWORD(v798) = RtlUIntAdd(v232, v229, (int *)&v840);
            v2 = v798;
            if ( (v798 & 0x80000000) != 0LL )
              goto LABEL_208;
            v800 = v233;
            v803 = v188;
            v801 = v234;
            if ( !Src || (v800 = v233, v803 = v188, v801 = v234, (unsigned int)Size <= 1) )
            {
LABEL_252:
              v2 = -1073741811;
              goto LABEL_359;
            }
            v235 = Src;
            v799 = Src;
            LODWORD(v815) = 0;
            v810 = v34;
            do
            {
              LODWORD(v802) = *v235;
              LODWORD(v798) = RtlULongLongAdd((unsigned __int64)v235, 4LL, (__int64 *)&v799);
              v2 = v798;
              if ( (v798 & 0x80000000) != 0LL )
                goto LABEL_208;
              LODWORD(v798) = RtlULongLongAdd((unsigned __int64)v799, (unsigned int)v802, (__int64 *)&v799);
              v2 = v798;
              if ( (v798 & 0x80000000) != 0LL )
                goto LABEL_208;
              v235 = v799;
              LODWORD(v815) = (_DWORD)v815 + 1;
            }
            while ( !(_DWORD)v815 );
            LODWORD(v818) = *v799;
            LODWORD(v798) = RtlULongLongAdd((unsigned __int64)v799, 4LL, (__int64 *)&v799);
            v2 = v798;
            if ( (v798 & 0x80000000) == 0LL )
            {
              if ( !Src || (unsigned int)Size <= 2 )
                goto LABEL_252;
              v236 = Src;
              v799 = Src;
              LODWORD(v815) = 0;
              do
              {
                LODWORD(v802) = *v236;
                LODWORD(v798) = RtlULongLongAdd((unsigned __int64)v236, 4LL, (__int64 *)&v799);
                v2 = v798;
                if ( (v798 & 0x80000000) != 0LL )
                  goto LABEL_208;
                LODWORD(v798) = RtlULongLongAdd((unsigned __int64)v799, (unsigned int)v802, (__int64 *)&v799);
                v2 = v798;
                if ( (v798 & 0x80000000) != 0LL )
                  goto LABEL_208;
                v236 = v799;
                LODWORD(v815) = (_DWORD)v815 + 1;
              }
              while ( (unsigned int)v815 < 2 );
              LODWORD(v802) = *v799;
              LODWORD(v798) = RtlULongLongAdd((unsigned __int64)v799, 4LL, (__int64 *)&v799);
              v2 = v798;
              if ( (v798 & 0x80000000) != 0LL )
                goto LABEL_208;
              LODWORD(v807) = 4;
              LODWORD(v798) = RtlUIntAdd(4u, v840, (int *)&v807);
              v2 = v798;
              if ( (v798 & 0x80000000) != 0LL )
                goto LABEL_271;
              LODWORD(v798) = RtlUIntAdd(v807, v237, (int *)&v807);
              v2 = v798;
              if ( (v798 & 0x80000000) != 0LL
                || (LODWORD(v798) = RtlUIntAdd(v807, (int)v818, (int *)&v807), v2 = v798, (v798 & 0x80000000) != 0LL)
                || (LODWORD(v798) = RtlUIntAdd(v807, 4, (int *)&v807), v2 = v798, (v798 & 0x80000000) != 0LL)
                || (LODWORD(v798) = RtlUIntAdd(v807, (int)v802, (int *)&v807), v2 = v798, (v798 & 0x80000000) != 0LL) )
              {
LABEL_271:
                if ( v2 < 0 )
                  goto LABEL_208;
                v240 = v845;
              }
              else
              {
                v240 = v807;
              }
              LODWORD(dwBytes) = v240;
              if ( v240 > 0x400000 )
              {
                v2 = -2147418113;
                goto LABEL_359;
              }
              lpMem = v34;
              v241 = v239;
              v242 = v240;
              v799 = v239;
              v860 = v188;
              v861 = (unsigned __int8 *)v5;
              v818 = v6;
              v802 = v238;
              v243 = GetProcessHeap();
              v244 = HeapAlloc(v243, 8u, v242);
              v808 = (size_t)v244;
              v245 = v244;
              if ( v244 )
              {
                if ( !v241 )
                {
                  v2 = -2147024809;
                  v804 = v244;
LABEL_287:
                  v34 = lpMem;
                  v800 = v802;
LABEL_288:
                  v188 = v860;
                  v803 = v860;
                  v801 = v799;
                  LODWORD(v798) = v2;
                  goto LABEL_208;
                }
                v246 = dwBytes;
                v853 = v797;
                v854 = dwBytes;
                v852[0] = v241;
                v852[1] = v244;
                v855 = 0;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
                {
                  v248 = GetProcAddress(phModule, "NtQuerySystemInformation");
                  if ( v248 )
                  {
                    v250 = ((__int64 (__fastcall *)(__int64, _QWORD *))v248)(134LL, v852);
                    LODWORD(dwBytes) = v246;
                    v2 = v250 | 0x10000000;
                    LODWORD(v798) = v250 | 0x10000000;
                    if ( v250 >= 0 )
                    {
                      v251 = v245;
                      v252 = v799;
                      v253 = v6;
                      v254 = lpMem;
                      v255 = v861;
                      LODWORD(dwBytes) = v854;
                      v256 = v860;
LABEL_298:
                      pcchLength = 0LL;
                      LODWORD(v807) = 0;
                      v798 = (SIZE_T)v251;
                      if ( (unsigned int)dwBytes < 4 )
                      {
                        v6 = v253;
                        v800 = v802;
                        v5 = v255;
                        v188 = v256;
                        v803 = v256;
                        v34 = v254;
LABEL_300:
                        v2 = -805306306;
                        v804 = v251;
                        LODWORD(v798) = -805306306;
                        v801 = v252;
                        goto LABEL_208;
                      }
                      LODWORD(v797) = *v251;
                      v257 = RtlULongLongAdd((unsigned __int64)v251, 4LL, (__int64 *)&v798);
                      v6 = v818;
                      v258 = v257;
                      v5 = v861;
                      v34 = lpMem;
                      v800 = v802;
                      v803 = v860;
                      v188 = v860;
                      v804 = v259;
                      v811 = v818;
                      v813 = (SIZE_T)v861;
                      v810 = lpMem;
                      v801 = v260;
                      if ( v257 < 0 )
                        goto LABEL_355;
                      v258 = RtlUIntAdd(0, 4, (int *)&v807);
                      v804 = v251;
                      v800 = v802;
                      v261 = v188;
                      v811 = v6;
                      v813 = (SIZE_T)v5;
                      v810 = v34;
                      v803 = v188;
                      v801 = v252;
                      if ( v258 < 0 )
                        goto LABEL_355;
                      if ( (int)dwBytes - (int)v807 < (unsigned int)v797 )
                      {
LABEL_304:
                        v188 = v261;
LABEL_305:
                        v800 = v802;
                        v803 = v261;
                        goto LABEL_300;
                      }
                      v832 = (void *)v798;
                      v814 = (unsigned int)v797;
                      v258 = RtlULongLongAdd(v798, (unsigned int)v797, (__int64 *)&v798);
                      v804 = v262;
                      v800 = v802;
                      v803 = v860;
                      v188 = v860;
                      v811 = v6;
                      v813 = (SIZE_T)v5;
                      v810 = v34;
                      v801 = v263;
                      if ( v258 < 0 )
                        goto LABEL_355;
                      v258 = RtlUIntAdd(v807, v797, (int *)&v807);
                      v804 = v251;
                      v800 = v802;
                      v261 = v188;
                      v811 = v6;
                      v813 = (SIZE_T)v5;
                      v810 = v34;
                      v803 = v188;
                      v801 = v252;
                      if ( v258 < 0 )
                        goto LABEL_355;
                      if ( (unsigned int)(dwBytes - v807) < 4 )
                        goto LABEL_305;
                      LODWORD(v815) = *(_DWORD *)v798;
                      v258 = RtlULongLongAdd(v798, 4LL, (__int64 *)&v798);
                      v804 = v264;
                      v800 = v802;
                      v803 = v188;
                      v811 = v6;
                      v813 = (SIZE_T)v5;
                      v810 = v34;
                      v801 = v265;
                      if ( v258 < 0 )
                        goto LABEL_355;
                      v258 = RtlUIntAdd(v807, 4, (int *)&v807);
                      v804 = v251;
                      v800 = v802;
                      v261 = v188;
                      v811 = v6;
                      v813 = (SIZE_T)v5;
                      v810 = v34;
                      v803 = v188;
                      v801 = v252;
                      if ( v258 < 0 )
                        goto LABEL_355;
                      if ( (int)dwBytes - (int)v807 < (unsigned int)v815 )
                        goto LABEL_304;
                      v821 = v798;
                      v831 = (unsigned int)v815;
                      v258 = RtlULongLongAdd(v798, (unsigned int)v815, (__int64 *)&v798);
                      v804 = v266;
                      v800 = v802;
                      v803 = v860;
                      v188 = v860;
                      v811 = v6;
                      v813 = (SIZE_T)v5;
                      v810 = v34;
                      v801 = v267;
                      if ( v258 < 0 )
                        goto LABEL_355;
                      v258 = RtlUIntAdd(v807, (int)v815, (int *)&v807);
                      v804 = v251;
                      v800 = v802;
                      v261 = v188;
                      v811 = v6;
                      v813 = (SIZE_T)v5;
                      v810 = v34;
                      v803 = v188;
                      v801 = v252;
                      if ( v258 < 0 )
                        goto LABEL_355;
                      if ( (unsigned int)(dwBytes - v807) < 4 )
                        goto LABEL_305;
                      LODWORD(v809) = *(_DWORD *)v798;
                      v258 = RtlULongLongAdd(v798, 4LL, (__int64 *)&v798);
                      v804 = v268;
                      v800 = v802;
                      v803 = v188;
                      v811 = v6;
                      v813 = (SIZE_T)v5;
                      v810 = v34;
                      v801 = v269;
                      if ( v258 < 0 )
                        goto LABEL_355;
                      v258 = RtlUIntAdd(v807, 4, (int *)&v807);
                      v804 = v251;
                      v800 = v802;
                      v261 = v188;
                      v811 = v6;
                      v813 = (SIZE_T)v5;
                      v810 = v34;
                      v803 = v188;
                      v801 = v252;
                      if ( v258 < 0 )
                        goto LABEL_355;
                      if ( (int)dwBytes - (int)v807 < (unsigned int)v809 )
                        goto LABEL_304;
                      v258 = RtlUIntAdd(v807, v809, (int *)&v807);
                      v800 = v802;
                      v804 = v251;
                      v188 = v860;
                      v811 = v6;
                      v813 = (SIZE_T)v5;
                      v810 = v34;
                      v803 = v860;
                      v801 = v252;
                      if ( v258 < 0 )
                        goto LABEL_355;
                      if ( (_DWORD)dwBytes != (_DWORD)v807
                        || (unsigned int)(v809 + (_DWORD)v815 + v797) + 12LL != (unsigned int)dwBytes )
                      {
                        v800 = v802;
                        v188 = v860;
                        v803 = v860;
                        goto LABEL_300;
                      }
                      v270 = GetProcessHeap();
                      dwBytes = (SIZE_T)HeapAlloc(v270, 8u, 0x30uLL);
                      v271 = dwBytes;
                      if ( !dwBytes )
                      {
                        v2 = -805306345;
                        v804 = (LPVOID)v808;
                        v800 = v802;
                        goto LABEL_288;
                      }
                      v258 = 0;
                      v272 = v799;
                      v273 = v860;
                      v800 = v802;
                      v804 = (LPVOID)v808;
                      v801 = v799;
                      v803 = v860;
                      v810 = v34;
                      v813 = (SIZE_T)v5;
                      v811 = v6;
                      if ( v832 )
                      {
                        *(_DWORD *)dwBytes = v797;
                        v274 = GetProcessHeap();
                        v275 = HeapAlloc(v274, 8u, v814);
                        if ( !v275 )
                        {
                          v804 = (LPVOID)v808;
                          v800 = v802;
                          v803 = v860;
                          v801 = v799;
                          v811 = v6;
                          v813 = (SIZE_T)v5;
                          v810 = v34;
LABEL_335:
                          v258 = -1073741801;
                          v283 = dwBytes;
                          v821 = *(_QWORD *)(dwBytes + 8);
                          if ( v821 )
                          {
                            v284 = GetProcessHeap();
                            HeapFree(v284, 0, (LPVOID)v821);
                            v283 = dwBytes;
                            *(_QWORD *)(dwBytes + 8) = 0LL;
                          }
                          v821 = *(_QWORD *)(v283 + 24);
                          if ( v821 )
                          {
                            v285 = GetProcessHeap();
                            HeapFree(v285, 0, (LPVOID)v821);
                            v283 = dwBytes;
                            *(_QWORD *)(dwBytes + 24) = 0LL;
                          }
                          v821 = *(_QWORD *)(v283 + 40);
                          if ( v821 )
                          {
                            v286 = GetProcessHeap();
                            HeapFree(v286, 0, (LPVOID)v821);
                            *(_QWORD *)(dwBytes + 40) = 0LL;
                          }
                          v287 = GetProcessHeap();
                          HeapFree(v287, 0, (LPVOID)dwBytes);
                          v288 = 0LL;
                          goto LABEL_345;
                        }
                        *(_QWORD *)(dwBytes + 8) = v275;
                        memcpy_0(v275, v832, v814);
                        v271 = dwBytes;
                      }
                      else
                      {
                        v804 = (LPVOID)v808;
                        v276 = v802;
                        *(_DWORD *)dwBytes = 0;
                        v800 = v276;
                        *(_QWORD *)(v271 + 8) = 0LL;
                        v811 = v6;
                        v813 = (SIZE_T)v5;
                        v810 = v34;
                        v803 = v273;
                        v801 = v272;
                      }
                      dwBytes = v271;
                      if ( v821 )
                      {
                        *(_DWORD *)(v271 + 16) = (_DWORD)v815;
                        v277 = GetProcessHeap();
                        v278 = HeapAlloc(v277, 8u, v831);
                        if ( !v278 )
                          goto LABEL_335;
                        *(_QWORD *)(dwBytes + 24) = v278;
                        v258 = 0;
                        memcpy_0(v278, (const void *)v821, v831);
                        v271 = dwBytes;
                        v811 = v6;
                        v813 = (SIZE_T)v5;
                        v810 = v34;
                      }
                      else
                      {
                        *(_DWORD *)(v271 + 16) = 0;
                        *(_QWORD *)(v271 + 24) = 0LL;
                      }
                      if ( v798 )
                      {
                        v279 = (unsigned int)v809;
                        *(_DWORD *)(v271 + 32) = v809;
                        v280 = v279;
                        v821 = v279;
                        v281 = GetProcessHeap();
                        v282 = HeapAlloc(v281, 8u, v280);
                        if ( !v282 )
                          goto LABEL_335;
                        *(_QWORD *)(dwBytes + 40) = v282;
                        v258 = 0;
                        memcpy_0(v282, (const void *)v798, v821);
                        v271 = dwBytes;
                        v811 = v6;
                        v813 = (SIZE_T)v5;
                        v810 = v34;
                      }
                      else
                      {
                        *(_DWORD *)(v271 + 32) = 0;
                        *(_QWORD *)(v271 + 40) = 0LL;
                      }
                      v288 = (unsigned int *)v271;
                      pcchLength = v271;
LABEL_345:
                      v188 = v803;
                      v831 = (SIZE_T)v800;
                      v821 = (size_t)v804;
                      v860 = v801;
                      v799 = v803;
                      v808 = (size_t)v34;
                      LODWORD(v797) = v258;
                      if ( v258 >= 0 )
                      {
                        v289 = v288;
                        v817 = v288;
                        goto LABEL_356;
                      }
                      v289 = 0LL;
                      v804 = (LPVOID)v821;
                      v800 = (LPVOID)v831;
                      v188 = v803;
                      v817 = 0LL;
                      v811 = v6;
                      v813 = (SIZE_T)v5;
                      v810 = v34;
                      if ( !v288 )
                      {
LABEL_356:
                        v2 = v258 | 0x10000000;
                        LODWORD(v798) = v2;
                        if ( v2 < 0 )
                          goto LABEL_208;
                        if ( !v289 || (v831 = *((_QWORD *)v289 + 1)) == 0 || !*v289 )
                        {
                          v2 = -805306355;
                          goto LABEL_359;
                        }
                        v807 = *v289 - 8LL;
                        v298 = v807;
                        v299 = DirectUI::HAlloc((DirectUI *)v807);
                        v821 = (size_t)v299;
                        if ( !v299 )
                          goto LABEL_386;
                        v301 = v831;
                        v302 = v299;
                        v799 = v299;
                        LOBYTE(v300) = 0;
                        v812 = 0;
                        v860 = (LPVOID)0x7F1137FAB69605ELL;
                        pcchLength = v298 & 7;
                        v808 = v831;
                        if ( (v298 & 7) == 0 )
                        {
                          v316 = 0;
                          LODWORD(v815) = -1;
                          v315 = 0;
                          v307 = 0;
LABEL_378:
                          pcchLength = v807 >> 3;
                          if ( v807 >> 3 )
                          {
                            v317 = (char *)v302 + 7;
                            v318 = (int)v815;
                            v319 = (unsigned __int8 *)(v301 + 2);
                            v320 = HIDWORD(v860);
                            LODWORD(dwBytes) = WORD2(v860);
                            LODWORD(v802) = HIDWORD(v860) ^ 0xAB69605E;
                            v321 = pcchLength;
                            v322 = HIDWORD(v860) ^ 0xAB69605E;
                            LODWORD(v818) = WORD1(v860);
                            LODWORD(v809) = 24670;
                            do
                            {
                              v323 = *(v319 - 1) | (*(v319 - 2) << 8);
                              v324 = v319[2] << 8;
                              v325 = *v319;
                              v319 += 8;
                              v326 = *(v319 - 7) | ((v325 | (v323 << 8)) << 8);
                              v327 = v326 ^ v307;
                              v328 = *(v319 - 3) | ((*(v319 - 4) | ((*(v319 - 5) | v324) << 8)) << 8);
                              v329 = v322 ^ v327 ^ v328 ^ v315;
                              v330 = (__ROL4__(v329, 10) + dwBytes * __ROL4__(v329 + 1419157410, 5)) ^ v327;
                              v331 = (WORD1(v860) * __ROR4__(v320 + v330, 9) - __ROL4__(v330, 2)) ^ v329;
                              v332 = (v809 * (v331 - dwBytes) - (v331 >> 13)) ^ v330;
                              v333 = (HIWORD(v860) * __ROL4__(WORD1(v860) ^ v332, 6) - __ROL4__(v332, 2)) ^ v331;
                              v334 = (v320 - (v333 ^ 0xAB69605E)) ^ v332;
                              v335 = ((_DWORD)v818 * (dwBytes ^ v334)) ^ __ROR4__(v334, 6) ^ v333;
                              v336 = (__ROL4__(v335, 2) + v809 * __ROR4__(v320 + v335, 15)) ^ v334;
                              v337 = (HIWORD(v860) * __ROR4__(v336 + 1419157410, 14) - __ROL4__(v336, 8)) ^ v335;
                              v338 = __ROR4__(v337, 10) ^ (dwBytes * __ROR4__(v337 ^ 0xAB69605E, 12)) ^ v336;
                              v339 = (v338 >> 10) ^ (WORD1(v860) * (HIWORD(v860) ^ v338)) ^ v337;
                              v340 = (HIWORD(v860) * (v809 + __ROR4__(~v339, 5))) ^ v338;
                              v341 = (v340 - HIWORD(v860)) ^ 0xAB69605E ^ v339;
                              v342 = ((v341 >> 2) + dwBytes * __ROL4__(HIWORD(v860) ^ v341, 2)) ^ v340;
                              v343 = (__ROL4__(v342, 7) + WORD1(v860) * __ROR4__(v342 - v320, 6)) ^ v341;
                              v344 = (v809 * (dwBytes ^ v343) + __ROR4__(v343, 9)) ^ v342;
                              v345 = (__ROL4__(v344, 7) + HIWORD(v860) * __ROL4__(WORD1(v860) ^ v344, 5)) ^ v343;
                              v346 = v322 ^ v345 ^ v344;
                              v347 = (dwBytes * (__ROR4__(v346, 3) - WORD1(v860))) ^ v345;
                              v348 = (v809 * __ROR4__(v347 - v320, 1) - __ROR4__(v347, 6)) ^ v346;
                              v349 = (__ROL4__(v348, 14) + HIWORD(v860) * __ROL4__(v348 - 1419157410, 3)) ^ v347;
                              v350 = (dwBytes * __ROL4__(v349 - 1419157410, 15) - __ROR4__(v349, 14)) ^ v348;
                              v351 = (v350 >> 3) ^ (WORD1(v860) * (v809 ^ v350)) ^ v349;
                              v352 = v351 ^ v320;
                              v353 = v351;
                              v354 = v318 ^ v351;
                              v318 = v328;
                              v355 = v316 ^ __ROL4__(v353, 2) ^ (v809 * __ROL4__(v352, 4));
                              v316 = v326;
                              v356 = v355 ^ v350;
                              *(v317 - 4) = v356;
                              *v317 = v354;
                              v317 += 8;
                              v357 = __ROR4__(v356, 8);
                              *(v317 - 13) = v357;
                              v358 = __ROR4__(v354, 8);
                              *(v317 - 9) = v358;
                              v359 = __ROR4__(v357, 8);
                              *(v317 - 14) = v359;
                              v360 = __ROR4__(v358, 8);
                              *(v317 - 10) = v360;
                              v361 = __ROR4__(v359, 8);
                              v362 = __ROR4__(v360, 8);
                              *(v317 - 15) = v361;
                              *(v317 - 11) = v362;
                              v315 = __ROR4__(v362, 8);
                              v307 = __ROR4__(v361, 8);
                              --v321;
                            }
                            while ( v321 );
                            v300 = v812;
                            v5 = (void *)v813;
                            LODWORD(v0) = 0;
                            v6 = v811;
                            v34 = v810;
                          }
                          for ( i = 0LL; i < v807; ++i )
                            LOBYTE(v300) = *(_BYTE *)(i + v821) ^ v300;
                          v802 = v800;
                          v811 = v803;
                          v860 = v801;
                          v861 = (unsigned __int8 *)v34;
                          v799 = v804;
                          if ( (unsigned __int8)v300 != *(_QWORD *)(v807 + v831) )
                          {
                            DirectUI::HFree((DirectUI *)v821, (void *)v300);
LABEL_386:
                            v2 = -805306367;
                            v825 = 0LL;
                            LODWORD(v798) = -805306367;
                            goto LABEL_207;
                          }
                          LODWORD(v809) = 0;
                          v815 = (void *)v821;
                          if ( (unsigned int)v807 < 4 )
                          {
                            v364 = -1073741762;
                            v188 = v811;
                            v803 = v811;
                            v825 = (LPVOID)v821;
                            v800 = v802;
LABEL_434:
                            v2 = v364 | 0x10000000;
                            goto LABEL_359;
                          }
                          LODWORD(v818) = *(_DWORD *)v821;
                          v364 = RtlULongLongAdd(v821, 4LL, (__int64 *)&v815);
                          v804 = v365;
                          v188 = v811;
                          v800 = v802;
                          v801 = v860;
                          v825 = v366;
                          v817 = v367;
                          v803 = v811;
                          if ( v364 < 0 )
                            goto LABEL_434;
                          v364 = RtlUIntAdd(0, 4, (int *)&v809);
                          v801 = v860;
                          v825 = v369;
                          v817 = v368;
                          v804 = v799;
                          v800 = v802;
                          v803 = v188;
                          if ( v364 < 0 )
                            goto LABEL_434;
                          if ( (unsigned int)(v807 - v809) < 4 )
                          {
                            v804 = v799;
                            v800 = v802;
LABEL_396:
                            v364 = -1073741762;
                            v801 = v860;
                            v817 = v368;
                            v825 = v369;
                            v803 = v188;
                            goto LABEL_434;
                          }
                          LODWORD(dwBytes) = *(_DWORD *)v815;
                          v364 = RtlULongLongAdd((unsigned __int64)v815, 4LL, (__int64 *)&v815);
                          v825 = v370;
                          v804 = v799;
                          v800 = v802;
                          v801 = v860;
                          v817 = v371;
                          v803 = v188;
                          if ( v364 < 0 )
                            goto LABEL_434;
                          v364 = RtlUIntAdd(v809, 4, (int *)&v809);
                          v801 = v860;
                          v825 = v369;
                          v817 = v368;
                          v804 = v799;
                          v800 = v802;
                          v803 = v188;
                          if ( v364 < 0 )
                            goto LABEL_434;
                          if ( (int)v807 - (int)v809 < (unsigned int)dwBytes )
                          {
                            v804 = v799;
                            v800 = v802;
LABEL_401:
                            v188 = v811;
                            goto LABEL_396;
                          }
                          v364 = RtlUIntAdd(v809, dwBytes, (int *)&v809);
                          v188 = v811;
                          v801 = v860;
                          v825 = v369;
                          v817 = v368;
                          v804 = v799;
                          v800 = v802;
                          v803 = v811;
                          if ( v364 < 0 )
                            goto LABEL_434;
                          if ( &v369[(unsigned int)v807] < (char *)v815 + (unsigned int)dwBytes
                            || (unsigned __int64)&v369[(unsigned int)v807 - (_QWORD)v815 - (unsigned int)dwBytes] >= 8 )
                          {
                            v34 = v861;
                            v804 = v799;
                            v800 = v802;
                            goto LABEL_401;
                          }
                          v364 = 0;
                          v34 = v861;
                          v803 = v811;
                          v801 = v860;
                          v831 = 0LL;
                          LODWORD(v797) = 0;
                          v825 = v369;
                          v817 = v368;
                          v804 = v799;
                          v800 = v802;
                          v810 = v861;
                          if ( v815 )
                          {
                            v809 = (SIZE_T)v815;
                            v364 = RtlULongLongAdd((unsigned __int64)v815, (unsigned int)dwBytes, (__int64 *)&v807);
                            v801 = v860;
                            v803 = v811;
                            v825 = v373;
                            v817 = v372;
                            v804 = v799;
                            v800 = v802;
                            v810 = v34;
                            if ( v364 < 0 )
                            {
LABEL_432:
                              v34 = v810;
                              goto LABEL_433;
                            }
                            v188 = v811;
                            v803 = v811;
                            v801 = v860;
                            v825 = v373;
                            v817 = v372;
                            v804 = v799;
                            v800 = v802;
                            v810 = v34;
                            if ( v809 < v807 )
                            {
                              v374 = v372;
                              v825 = v373;
                              v375 = v799;
                              v801 = v860;
                              v376 = v802;
                              v817 = v374;
                              v804 = v799;
                              v800 = v802;
                              v810 = v34;
                              v803 = v811;
                              while ( 1 )
                              {
                                v860 = v375;
                                lpMem = v376;
                                v799 = v374;
                                v808 = (size_t)v825;
                                v364 = RtlULongLongAdd(v809, 4LL, (__int64 *)&v832);
                                if ( v364 < 0 )
                                  break;
                                if ( (unsigned __int64)v832 > v807 )
                                  goto LABEL_417;
                                v364 = RtlUIntAdd(4u, *v377, (int *)&v802);
                                if ( v364 < 0 )
                                  goto LABEL_434;
                                v364 = RtlULongLongAdd(v378, (unsigned int)v802, (__int64 *)&v811);
                                v810 = v34;
                                v825 = (LPVOID)v808;
                                v817 = v799;
                                v804 = v860;
                                v800 = lpMem;
                                v803 = v188;
                                v801 = v379;
                                if ( v364 < 0 )
                                  goto LABEL_432;
                                v380 = (SIZE_T)v811;
                                v381 = v807;
                                v809 = (SIZE_T)v811;
                                v803 = v188;
                                v801 = v379;
                                v825 = (LPVOID)v808;
                                if ( (unsigned __int64)v811 > v807 )
                                {
                                  v364 = -1073741811;
                                  v817 = v799;
                                  v804 = v860;
                                  v800 = lpMem;
                                  goto LABEL_434;
                                }
                                LODWORD(v797) = v797 + 1;
                                v374 = v799;
                                v375 = v860;
                                v376 = lpMem;
                                v817 = v799;
                                v804 = v860;
                                v800 = lpMem;
                                v810 = v34;
                                if ( (unsigned __int64)v811 >= v807 )
                                {
                                  v825 = (LPVOID)v808;
                                  v804 = v860;
                                  v817 = v799;
                                  v800 = lpMem;
                                  v810 = v34;
                                  v803 = v188;
                                  v801 = v379;
                                  goto LABEL_419;
                                }
                              }
LABEL_428:
                              if ( v364 >= 0 )
                              {
                                v34 = v810;
                                if ( (_DWORD)v818 != LODWORD(v836[0]) )
                                  v364 = -1073741762;
                                goto LABEL_433;
                              }
                              goto LABEL_432;
                            }
                            v380 = v809;
                            v381 = v807;
LABEL_419:
                            if ( v380 != v381 )
                            {
LABEL_417:
                              v364 = -1073741811;
                              goto LABEL_434;
                            }
                          }
                          v382 = dwBytes;
                          if ( (_DWORD)dwBytes )
                          {
                            v383 = GetProcessHeap();
                            v831 = (SIZE_T)HeapAlloc(v383, 8u, (unsigned int)dwBytes);
                            v384 = (void *)v831;
                            if ( !v831 )
                            {
                              v364 = -1073741801;
LABEL_433:
                              v188 = v803;
                              goto LABEL_434;
                            }
                            v382 = dwBytes;
                            v364 = 0;
                          }
                          else
                          {
                            v384 = 0LL;
                          }
                          if ( v815 )
                            memcpy_0(v384, v815, v382);
                          v836[1] = (LPVOID)v831;
                          LODWORD(v836[0]) = v797;
                          goto LABEL_428;
                        }
                        LODWORD(dwBytes) = 0;
                        v300 = 0LL;
                        v303 = (unsigned __int8 *)v808;
                        LODWORD(v797) = 56;
                        do
                        {
                          v304 = *v303++;
                          LODWORD(v809) = v304;
                          v305 = v797;
                          if ( (unsigned int)dwBytes >= 4 )
                          {
                            LODWORD(v809) = (_DWORD)v809 << v797;
                            LODWORD(v0) = v809 | v0;
                          }
                          else
                          {
                            LODWORD(v809) = (_DWORD)v809 << (v797 - 32);
                            v300 = (unsigned int)v809 | (unsigned int)v300;
                            v305 = v797;
                          }
                          LODWORD(dwBytes) = dwBytes + 1;
                          LODWORD(v797) = v305 - 8;
                        }
                        while ( (int)dwBytes < (int)pcchLength );
                        v306 = v300;
                        LODWORD(v815) = v0;
                        LODWORD(v809) = v300;
                        LOBYTE(v300) = v812;
                        v307 = v306 ^ 0x92F65A5;
                        v308 = v0 ^ 0x699A899C;
                        v808 = (size_t)v303;
                        LODWORD(v0) = 0;
                        v309 = v799;
                        v310 = v307;
                        v311 = pcchLength;
                        v312 = 0;
                        LODWORD(v818) = v308;
                        v811 = v6;
                        v813 = (SIZE_T)v5;
                        v810 = v34;
                        do
                        {
                          v313 = v309 + 1;
                          if ( v312 >= 4 )
                          {
                            v308 = __ROL4__(v308, 8);
                            v314 = v308;
                          }
                          else
                          {
                            v310 = __ROL4__(v310, 8);
                            v314 = v310;
                          }
                          ++v312;
                          *v309++ = v314;
                        }
                        while ( v312 < (int)v311 );
                        v302 = v313;
                        v799 = v313;
                        if ( v311 <= 4 )
                        {
                          v315 = 0;
                          if ( v311 < 4 )
                          {
                            v301 = v808;
                            v307 = v307 >> (8 * (4 - v311)) << (8 * (4 - v311));
                            v302 = v799;
                            goto LABEL_377;
                          }
                        }
                        else
                        {
                          v315 = (unsigned int)v818 >> (8 * (8 - v311)) << (8 * (8 - v311));
                          v302 = v313;
                        }
                        v301 = v808;
LABEL_377:
                        v316 = v809;
                        goto LABEL_378;
                      }
                      v290 = (_QWORD *)pcchLength;
                      v291 = *(void **)(pcchLength + 8);
                      if ( v291 )
                      {
                        v292 = GetProcessHeap();
                        HeapFree(v292, 0, v291);
                        v290[1] = 0LL;
                      }
                      v293 = (void *)v290[3];
                      if ( v293 )
                      {
                        v294 = GetProcessHeap();
                        HeapFree(v294, 0, v293);
                        v290[3] = 0LL;
                      }
                      v295 = (void *)v290[5];
                      if ( v295 )
                      {
                        v296 = GetProcessHeap();
                        HeapFree(v296, 0, v295);
                        v290[5] = 0LL;
                      }
                      v297 = GetProcessHeap();
                      HeapFree(v297, 0, v290);
                      v34 = (void *)v808;
                      v188 = v799;
                      v258 = v797;
                      v804 = (LPVOID)v821;
                      v800 = (LPVOID)v831;
                      v801 = v860;
                      v817 = 0LL;
                      v811 = v6;
                      v813 = (SIZE_T)v5;
                      v810 = (LPVOID)v808;
                      v803 = v799;
LABEL_355:
                      v289 = 0LL;
                      goto LABEL_356;
                    }
                  }
                  else
                  {
                    v249 = GetLastError();
                    v2 = v249;
                    if ( v249 > 0 )
                      v2 = (unsigned __int16)v249 | 0x80070000;
                    LODWORD(dwBytes) = v246;
                    if ( v2 >= 0 )
                      v2 = -2147467259;
                    LODWORD(v798) = v2;
                  }
                }
                else
                {
                  v247 = GetLastError();
                  v2 = v247;
                  if ( v247 > 0 )
                    v2 = (unsigned __int16)v247 | 0x80070000;
                  if ( v2 >= 0 )
                    v2 = -2147467259;
                  LODWORD(v798) = v2;
                }
                v804 = v245;
                if ( v2 == -805306333 )
                {
                  v5 = v861;
                  v2 = -2147024774;
                  goto LABEL_287;
                }
                v251 = v245;
                v255 = v861;
                v253 = v6;
                v254 = lpMem;
                v5 = v861;
                v252 = v799;
                v34 = lpMem;
                v800 = v802;
                v256 = v860;
                v803 = v860;
                v188 = v860;
                v801 = v799;
                if ( v2 < 0 )
                  goto LABEL_208;
                goto LABEL_298;
              }
LABEL_206:
              v34 = v810;
              v2 = -805306345;
              LODWORD(v798) = -805306345;
LABEL_207:
              v188 = v803;
            }
          }
        }
LABEL_208:
        if ( !v188 )
        {
LABEL_210:
          v200 = v800;
          if ( v800 )
          {
            pcchLength = *((_QWORD *)v800 + 1);
            if ( pcchLength )
            {
              v201 = GetProcessHeap();
              HeapFree(v201, 0, (LPVOID)pcchLength);
              v200 = v800;
              *((_QWORD *)v800 + 1) = 0LL;
            }
            pcchLength = v200[3];
            if ( pcchLength )
            {
              v202 = GetProcessHeap();
              HeapFree(v202, 0, (LPVOID)pcchLength);
              v200 = v800;
              *((_QWORD *)v800 + 3) = 0LL;
            }
            pcchLength = v200[5];
            if ( pcchLength )
            {
              v203 = GetProcessHeap();
              HeapFree(v203, 0, (LPVOID)pcchLength);
              *((_QWORD *)v800 + 5) = 0LL;
            }
            v204 = GetProcessHeap();
            HeapFree(v204, 0, v800);
          }
          if ( v801 )
          {
            v205 = GetProcessHeap();
            HeapFree(v205, 0, v801);
          }
          if ( v804 )
          {
            v206 = GetProcessHeap();
            HeapFree(v206, 0, v804);
          }
          v207 = v817;
          if ( v817 )
          {
            pcchLength = *((_QWORD *)v817 + 1);
            if ( pcchLength )
            {
              v208 = GetProcessHeap();
              HeapFree(v208, 0, (LPVOID)pcchLength);
              v207 = v817;
              *((_QWORD *)v817 + 1) = 0LL;
            }
            pcchLength = v207[3];
            if ( pcchLength )
            {
              v209 = GetProcessHeap();
              HeapFree(v209, 0, (LPVOID)pcchLength);
              v207 = v817;
              *((_QWORD *)v817 + 3) = 0LL;
            }
            pcchLength = v207[5];
            if ( pcchLength )
            {
              v210 = GetProcessHeap();
              HeapFree(v210, 0, (LPVOID)pcchLength);
              *((_QWORD *)v817 + 5) = 0LL;
            }
            v211 = GetProcessHeap();
            HeapFree(v211, 0, v817);
          }
          if ( v825 )
          {
            v212 = GetProcessHeap();
            HeapFree(v212, 0, v825);
          }
          if ( v2 < 0 )
            goto LABEL_500;
          if ( !LODWORD(v836[0]) )
          {
LABEL_234:
            v2 = -1073425151;
            goto LABEL_235;
          }
          if ( !v836[1] )
            goto LABEL_465;
          pcchLength = (size_t)v836[1];
          LODWORD(v798) = RtlULongLongAdd((unsigned __int64)v836[1], 4LL, (__int64 *)&pcchLength);
          v2 = v798;
          if ( (v798 & 0x80000000) != 0LL )
            goto LABEL_500;
          v387 = (int *)pcchLength;
          if ( !v385 )
            v387 = 0LL;
          if ( v385 == (_DWORD)v386 )
          {
            v2 = *v387;
            LODWORD(v798) = v2;
            if ( v2 == -805306333 )
            {
              LODWORD(v797) = -2147024774;
            }
            else
            {
              LODWORD(v797) = v2;
              if ( v2 != -2147024774 )
              {
                LODWORD(v797) = v2;
                if ( v2 < 0 )
                  goto LABEL_500;
              }
            }
            if ( LODWORD(v836[0]) != 6 )
              goto LABEL_234;
            if ( v836[1] )
            {
              v388 = v836[1];
              v799 = v836[1];
              while ( 1 )
              {
                LODWORD(v798) = RtlULongLongAdd((unsigned __int64)v388, v386, (__int64 *)&v799);
                v2 = v798;
                if ( (v798 & 0x80000000) != 0LL )
                  goto LABEL_500;
                LODWORD(v798) = RtlULongLongAdd((unsigned __int64)v799, v389, (__int64 *)&v799);
                v2 = v798;
                if ( (v798 & 0x80000000) != 0LL )
                  goto LABEL_500;
                v388 = v799;
                if ( v390 != -1 )
                {
                  LODWORD(v798) = RtlULongLongAdd((unsigned __int64)v799, v386, (__int64 *)&v799);
                  v2 = v798;
                  if ( (v798 & 0x80000000) != 0LL )
                    goto LABEL_500;
                  v393 = (size_t *)v799;
                  if ( !v391 )
                    v393 = 0LL;
                  if ( v391 != 8 )
                    goto LABEL_491;
                  pcchLength = *v393;
                  if ( !v836[1] )
                    break;
                  v394 = v836[1];
                  v799 = v836[1];
                  while ( 1 )
                  {
                    LODWORD(v798) = RtlULongLongAdd((unsigned __int64)v394, v392, (__int64 *)&v799);
                    v2 = v798;
                    if ( (v798 & 0x80000000) != 0LL )
                      goto LABEL_500;
                    LODWORD(v798) = RtlULongLongAdd((unsigned __int64)v799, v395, (__int64 *)&v799);
                    v2 = v798;
                    if ( (v798 & 0x80000000) != 0LL )
                      goto LABEL_500;
                    v394 = v799;
                    if ( (unsigned int)(v396 + 1) >= 2 )
                    {
                      LODWORD(v798) = RtlULongLongAdd((unsigned __int64)v799, v392, (__int64 *)&v799);
                      v2 = v798;
                      if ( (v798 & 0x80000000) != 0LL )
                        goto LABEL_500;
                      v399 = v799;
                      if ( !v397 )
                        v399 = 0LL;
                      if ( v397 != (_DWORD)v398 )
                        goto LABEL_491;
                      LODWORD(v818) = *v399;
                      if ( !v836[1] )
                        goto LABEL_465;
                      v400 = v836[1];
                      v799 = v836[1];
                      while ( 1 )
                      {
                        LODWORD(v798) = RtlULongLongAdd((unsigned __int64)v400, v398, (__int64 *)&v799);
                        v2 = v798;
                        if ( (v798 & 0x80000000) != 0LL )
                          goto LABEL_500;
                        LODWORD(v798) = RtlULongLongAdd((unsigned __int64)v799, v401, (__int64 *)&v799);
                        v2 = v798;
                        if ( (v798 & 0x80000000) != 0LL )
                          goto LABEL_500;
                        v400 = v799;
                        if ( (unsigned int)(v402 + 1) >= 3 )
                        {
                          LODWORD(v809) = *v799;
                          LODWORD(v798) = RtlULongLongAdd((unsigned __int64)v799, v398, (__int64 *)&v799);
                          v2 = v798;
                          if ( (v798 & 0x80000000) != 0LL )
                            goto LABEL_500;
                          v405 = (size_t)v799;
                          if ( !v403 )
                            v405 = 0LL;
                          v821 = v405;
                          if ( v836[1] )
                          {
                            v406 = v836[1];
                            v799 = v836[1];
                            while ( 1 )
                            {
                              LODWORD(v798) = RtlULongLongAdd((unsigned __int64)v406, v404, (__int64 *)&v799);
                              v2 = v798;
                              if ( (v798 & 0x80000000) != 0LL )
                                goto LABEL_500;
                              LODWORD(v798) = RtlULongLongAdd((unsigned __int64)v799, v407, (__int64 *)&v799);
                              v2 = v798;
                              if ( (v798 & 0x80000000) != 0LL )
                                goto LABEL_500;
                              v406 = v799;
                              if ( v408 + 1 >= (unsigned int)v404 )
                              {
                                LODWORD(v798) = RtlULongLongAdd((unsigned __int64)v799, v404, (__int64 *)&v799);
                                v2 = v798;
                                if ( (v798 & 0x80000000) != 0LL )
                                  goto LABEL_500;
                                v411 = v799;
                                if ( !v409 )
                                  v411 = 0LL;
                                if ( v409 != v410 )
                                  goto LABEL_491;
                                LODWORD(v815) = *v411;
                                if ( !v836[1] )
                                  goto LABEL_465;
                                v412 = v836[1];
                                v799 = v836[1];
                                while ( 1 )
                                {
                                  LODWORD(v802) = *v412;
                                  LODWORD(v798) = RtlULongLongAdd((unsigned __int64)v412, 4LL, (__int64 *)&v799);
                                  v2 = v798;
                                  if ( (v798 & 0x80000000) != 0LL )
                                    goto LABEL_500;
                                  LODWORD(v798) = RtlULongLongAdd(
                                                    (unsigned __int64)v799,
                                                    (unsigned int)v802,
                                                    (__int64 *)&v799);
                                  v2 = v798;
                                  if ( (v798 & 0x80000000) != 0LL )
                                    goto LABEL_500;
                                  v412 = v799;
                                  if ( (unsigned int)(v413 + 1) >= 5 )
                                  {
                                    v414 = RtlULongLongAdd((unsigned __int64)v799, 4LL, (__int64 *)&v799);
                                    LODWORD(v798) = v414;
                                    v2 = v414;
                                    if ( v414 < 0 )
                                    {
                                      LODWORD(v798) = v414;
                                      goto LABEL_500;
                                    }
                                    v416 = v799;
                                    if ( !v415 )
                                      v416 = 0LL;
                                    if ( v415 == 4 )
                                    {
                                      if ( v826 != pcchLength )
                                        goto LABEL_234;
                                      v816 = *v416;
                                      v842 = (int)v818;
                                      if ( (unsigned int)v815 > 4 || (unsigned int)v809 > 4 )
                                      {
                                        v2 = -2147024774;
                                        goto LABEL_235;
                                      }
                                      memcpy_0(v34, (const void *)v821, (unsigned int)v809);
                                      if ( (_DWORD)v797 )
                                      {
                                        v2 = v797;
                                        LODWORD(v798) = v797;
                                      }
                                      goto LABEL_500;
                                    }
                                    goto LABEL_491;
                                  }
                                }
                              }
                            }
                          }
                          goto LABEL_465;
                        }
                      }
                    }
                  }
                }
              }
            }
LABEL_465:
            v2 = -1073741811;
            goto LABEL_235;
          }
LABEL_491:
          v2 = -1073741789;
          goto LABEL_235;
        }
LABEL_209:
        v199 = GetProcessHeap();
        HeapFree(v199, 0, v803);
        goto LABEL_210;
      }
      v169[3] = v171;
      v172 = (_OWORD *)v169[3];
      LODWORD(v807) = (_DWORD)v815;
      v803 = v861;
      *v172 = xmmword_18054ABD0[0];
      v172[1] = xmmword_18054ABD0[1];
      v172[2] = xmmword_18054ABD0[2];
      v172[3] = xmmword_18054ABD0[3];
      v172[4] = xmmword_18054ABD0[4];
      v172[5] = xmmword_18054ABD0[5];
      v172[6] = xmmword_18054ABD0[6];
      v172[7] = xmmword_18054ABD0[7];
      v172[8] = xmmword_18054ABD0[8];
      v172[9] = xmmword_18054ABD0[9];
      *((_DWORD *)v169 + 8) = 8;
      v173 = GetProcessHeap();
      v174 = HeapAlloc(v173, 8u, 8uLL);
      if ( v174 )
      {
        v169[5] = v174;
        v180 = v860;
        v163 = 0;
        **((_QWORD **)v860 + 5) = qword_18054AD20;
        v800 = v180;
        lpMem = 0LL;
        goto LABEL_189;
      }
      v34 = lpMem;
      LODWORD(v807) = (_DWORD)v815;
      v166 = v861;
      v860 = v169;
    }
    else
    {
      LODWORD(v807) = v809;
      v166 = (void *)pcchLength;
    }
    v803 = v166;
    goto LABEL_181;
  }
  v822 = 0LL;
  v2 = -2147024882;
LABEL_3:
  v3 = (int)v802;
LABEL_4:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v822);
  if ( v2 >= 0 && v3 == 4 )
    LODWORD(v0) = *v843;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v843);
  return (_DWORD)v0 == 1;
}
