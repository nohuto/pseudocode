/*
 * XREFs of ?IsAppExecutionRestrictedToStore@@YA_NXZ @ 0x180137AFC
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x18013D8E0 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVAT.c)
 * Callees:
 *     RtlULongLongAdd @ 0x180068808 (RtlULongLongAdd.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180098C30 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800AADBF (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1802A4400 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1803FCB5C (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     RtlUIntAdd @ 0x1803FCB8C (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1803FCBAC (StringCchLengthW.c)
 */

bool IsAppExecutionRestrictedToStore(void)
{
  int v0; // r14d
  unsigned int v1; // r13d
  void *v2; // rbx
  int v3; // r15d
  int v4; // ebx
  HANDLE ProcessHeap; // rax
  _OWORD *v7; // rax
  _OWORD *v8; // r12
  HANDLE v9; // rax
  DirectUI *v10; // rax
  DirectUI *v11; // r13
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
  __int64 v34; // rsi
  _DWORD *v35; // r9
  _DWORD *v36; // rax
  int v37; // r11d
  int v38; // eax
  int v39; // r11d
  unsigned int *v40; // r9
  unsigned __int64 v41; // r9
  int v42; // r10d
  unsigned int v43; // r11d
  _DWORD *v44; // r9
  _OWORD *v45; // rax
  int v46; // eax
  int v47; // r11d
  unsigned int *v48; // r9
  unsigned __int64 v49; // r9
  int v50; // r10d
  unsigned int v51; // r11d
  _DWORD *v52; // r9
  _QWORD *v53; // rax
  int v54; // eax
  size_t v55; // rdx
  int v56; // r11d
  unsigned int *v57; // r9
  unsigned __int64 v58; // r9
  int v59; // r10d
  unsigned int v60; // r11d
  _DWORD *v61; // r9
  _QWORD *v62; // rax
  void *v63; // rcx
  unsigned int v64; // r11d
  int v65; // eax
  unsigned int *v66; // r9
  int v67; // esi
  __int64 v68; // rcx
  unsigned __int64 v69; // r9
  _DWORD *v70; // r9
  __int64 v71; // r10
  void *v72; // rcx
  int v73; // eax
  int v74; // r11d
  unsigned int *v75; // r9
  unsigned __int64 v76; // r9
  int v77; // r10d
  unsigned int v78; // r11d
  _DWORD *v79; // r9
  _DWORD *v80; // rax
  unsigned int *v81; // r9
  unsigned __int64 v82; // r9
  int v83; // r10d
  unsigned int v84; // r11d
  _DWORD *v85; // r9
  _DWORD *v86; // rax
  __int64 v87; // rcx
  unsigned int v88; // r9d
  unsigned __int8 *v89; // r13
  _DWORD *v90; // r12
  unsigned __int64 v91; // rdx
  unsigned int v92; // r9d
  int v93; // r15d
  unsigned int v94; // ecx
  unsigned int v95; // esi
  HANDLE v96; // rax
  _DWORD *v97; // rsi
  unsigned int v98; // r9d
  size_t v99; // rcx
  HANDLE v100; // rax
  unsigned __int64 v101; // r15
  unsigned __int8 v102; // al
  unsigned __int64 v103; // rcx
  size_t v104; // rcx
  int v105; // r11d
  unsigned __int8 *v106; // r8
  unsigned int v107; // r10d
  unsigned int v108; // edx
  unsigned int v109; // ecx
  int v110; // r11d
  char v111; // di
  int v112; // esi
  _BYTE *v113; // r9
  unsigned int v114; // r11d
  unsigned int v115; // esi
  unsigned int v116; // ecx
  unsigned int v117; // ebx
  char v118; // r12
  unsigned __int64 v119; // rsi
  _BYTE *v120; // r13
  int v121; // r15d
  int v122; // edi
  int v123; // r12d
  unsigned __int8 *v124; // rax
  int v125; // r9d
  int v126; // r8d
  int v127; // ecx
  int v128; // r9d
  int v129; // r8d
  int v130; // r11d
  int v131; // r10d
  int v132; // edx
  int v133; // r10d
  int v134; // r11d
  int v135; // r10d
  int v136; // r11d
  unsigned int v137; // r10d
  int v138; // r11d
  int v139; // r10d
  int v140; // r11d
  int v141; // r10d
  int v142; // r11d
  int v143; // r10d
  unsigned int v144; // r11d
  unsigned int v145; // r10d
  int v146; // r11d
  int v147; // r10d
  int v148; // r11d
  int v149; // r10d
  int v150; // r11d
  int v151; // r10d
  int v152; // r11d
  int v153; // r10d
  unsigned int v154; // r11d
  int v155; // r10d
  unsigned int v156; // r11d
  int v157; // r10d
  int v158; // r11d
  int v159; // r10d
  int v160; // r11d
  int v161; // r10d
  int v162; // r11d
  int v163; // r10d
  int v164; // r11d
  unsigned int v165; // r15d
  HANDLE v166; // rax
  _DWORD *v167; // rax
  _DWORD *v168; // rsi
  int v169; // r15d
  HANDLE v170; // rax
  void *v171; // rax
  HANDLE v172; // rax
  _OWORD *v173; // rax
  HANDLE v174; // rax
  _QWORD *v175; // rax
  HANDLE v176; // rax
  HANDLE v177; // rax
  HANDLE v178; // rax
  HANDLE v179; // rax
  HANDLE v180; // rax
  __int64 v181; // rdx
  unsigned int v182; // r11d
  int v183; // r15d
  unsigned int v184; // r11d
  unsigned int v185; // esi
  HANDLE v186; // rax
  _DWORD *v187; // rax
  void *v188; // rsi
  SIZE_T v189; // rcx
  SIZE_T v190; // rcx
  int v191; // esi
  HANDLE v192; // rax
  int v193; // eax
  unsigned int v194; // ecx
  SIZE_T v195; // r9
  int v196; // r11d
  unsigned int v197; // eax
  unsigned int v198; // r10d
  void *v199; // r9
  HANDLE v200; // rax
  void *v201; // rsi
  HANDLE v202; // rax
  void *v203; // rsi
  HANDLE v204; // rax
  void *v205; // rsi
  HANDLE v206; // rax
  HANDLE v207; // rax
  void *v208; // rsi
  HANDLE v209; // rax
  void *v210; // rsi
  HANDLE v211; // rax
  _QWORD *v212; // rsi
  void *v213; // r12
  HANDLE v214; // rax
  void *v215; // r12
  HANDLE v216; // rax
  void *v217; // r12
  HANDLE v218; // rax
  HANDLE v219; // rax
  void *v220; // r12
  HANDLE v221; // rax
  unsigned int *v222; // rcx
  unsigned int v223; // esi
  int v224; // r10d
  unsigned int v225; // r11d
  unsigned int v226; // r10d
  unsigned int v227; // eax
  SIZE_T v228; // r15
  unsigned int v229; // esi
  HANDLE v230; // rax
  void *v231; // rax
  _DWORD *v232; // rsi
  signed int v233; // eax
  unsigned int v234; // ecx
  FARPROC v235; // rax
  signed int v236; // eax
  int v237; // eax
  _DWORD *v238; // r9
  void *v239; // r10
  unsigned __int8 *v240; // r11
  _DWORD *v241; // rax
  int v242; // eax
  unsigned __int64 v243; // rdx
  int v244; // r15d
  void *v245; // r10
  void *v246; // rsi
  void *v247; // r9
  unsigned __int8 *v248; // r11
  int v249; // eax
  void *v250; // r11
  int v251; // eax
  void *v252; // r9
  void *v253; // r10
  void *v254; // r11
  int v255; // eax
  void *v256; // r11
  int v257; // eax
  void *v258; // r9
  void *v259; // r10
  void *v260; // r11
  int v261; // eax
  void *v262; // r11
  int v263; // eax
  void *v264; // r9
  void *v265; // r10
  void *v266; // r11
  int v267; // eax
  void *v268; // r11
  int v269; // eax
  void *v270; // r9
  void *v271; // r10
  void *v272; // r11
  int v273; // eax
  void *v274; // r11
  int v275; // eax
  SIZE_T v276; // r15
  int v277; // r13d
  SIZE_T v278; // r12
  HANDLE v279; // rax
  _QWORD *v280; // rax
  _QWORD *v281; // rsi
  HANDLE v282; // rax
  SIZE_T v283; // r13
  void *v284; // rax
  const void *v285; // r13
  HANDLE v286; // rax
  void *v287; // rax
  HANDLE v288; // rax
  void *v289; // rax
  size_t v290; // rax
  HANDLE v291; // rax
  HANDLE v292; // rax
  HANDLE v293; // rax
  HANDLE v294; // rax
  unsigned int *v295; // r10
  char v296; // r15
  DirectUI *v297; // r10
  SIZE_T v298; // rax
  char v299; // r9
  unsigned __int8 v300; // dl
  SIZE_T v301; // rcx
  unsigned int v302; // r15d
  int v303; // r9d
  char v304; // dl
  unsigned int v305; // r10d
  unsigned __int8 *v306; // rbx
  int v307; // r11d
  int v308; // ecx
  unsigned int v309; // r11d
  unsigned int v310; // r15d
  int v311; // edi
  unsigned int v312; // ecx
  _BYTE *v313; // rax
  unsigned int i; // r8d
  char v315; // si
  _BYTE *v316; // r12
  int v317; // ebx
  unsigned __int8 *v318; // r13
  SIZE_T v319; // r10
  int v320; // esi
  unsigned int v321; // r14d
  int v322; // edx
  int v323; // r9d
  int v324; // r8d
  int v325; // eax
  int v326; // r9d
  int v327; // r11d
  int v328; // r8d
  int v329; // r15d
  int v330; // r11d
  unsigned int v331; // r15d
  int v332; // r11d
  int v333; // r15d
  unsigned int v334; // r11d
  int v335; // r15d
  int v336; // r11d
  int v337; // r15d
  unsigned int v338; // r11d
  int v339; // r15d
  int v340; // r11d
  unsigned int v341; // r15d
  int v342; // r11d
  int v343; // r15d
  int v344; // r11d
  int v345; // r15d
  int v346; // r11d
  int v347; // r15d
  int v348; // r11d
  int v349; // r15d
  unsigned int v350; // r11d
  int v351; // r15d
  int v352; // ecx
  int v353; // eax
  int v354; // r15d
  int v355; // ecx
  int v356; // r11d
  int v357; // r11d
  int v358; // r15d
  int v359; // r11d
  int v360; // r15d
  int v361; // r11d
  int v362; // r15d
  unsigned __int64 j; // rax
  void *v364; // r11
  void *v365; // r9
  int v366; // eax
  void *v367; // rsi
  int v368; // r15d
  void *v369; // r10
  void *v370; // r9
  void *v371; // r11
  int v372; // eax
  int v373; // eax
  void *v374; // r10
  void *v375; // r9
  void *v376; // r11
  int v377; // eax
  int v378; // eax
  void *v379; // r9
  void *v380; // r10
  void *v381; // r11
  LPVOID v382; // r11
  unsigned int *v383; // r11
  unsigned __int64 v384; // r11
  void *v385; // r9
  void *v386; // r10
  SIZE_T v387; // rax
  HANDLE v388; // rax
  SIZE_T v389; // rsi
  void *v390; // rcx
  _DWORD *v391; // rsi
  __int64 v392; // r11
  int *v393; // rax
  int v394; // esi
  unsigned int v395; // r9d
  __int64 v396; // r11
  int v397; // r9d
  __int64 v398; // r11
  SIZE_T *v399; // rax
  void *v400; // rcx
  unsigned int v401; // r10d
  int v402; // r9d
  int v403; // r9d
  __int64 v404; // r11
  _DWORD *v405; // rax
  void *v406; // rcx
  unsigned int v407; // r10d
  int v408; // r9d
  unsigned int *v409; // rcx
  unsigned int v410; // r12d
  int v411; // r9d
  int v412; // r9d
  unsigned int *v413; // rax
  unsigned int *v414; // rcx
  unsigned int v415; // r13d
  unsigned int v416; // r12d
  int v417; // r9d
  int v418; // eax
  int v419; // r9d
  size_t v420; // r10
  const void *v421; // r11
  unsigned int *v422; // rax
  unsigned int v423; // ecx
  void *v424; // rsi
  HANDLE v425; // rax
  void *v426; // rsi
  HANDLE v427; // rax
  void *v428; // rsi
  HANDLE v429; // rax
  DirectUI *v430; // rsi
  HANDLE v431; // rax
  void *v432; // r13
  void *v433; // rsi
  HANDLE v434; // rax
  _OWORD *v435; // rax
  _OWORD *v436; // r12
  HANDLE v437; // rax
  _QWORD *v438; // rax
  _QWORD *v439; // r13
  unsigned int v440; // r9d
  int v441; // eax
  unsigned int v442; // r9d
  int v443; // r10d
  int v444; // eax
  unsigned int v445; // r9d
  int v446; // r10d
  int v447; // eax
  int v448; // r10d
  unsigned int v449; // esi
  HANDLE v450; // rax
  void *v451; // rax
  _DWORD *v452; // r9
  _DWORD *v453; // rax
  int v454; // r11d
  void *v455; // rbx
  HANDLE v456; // rax
  void *v457; // rbx
  HANDLE v458; // rax
  HANDLE v459; // rax
  HANDLE v460; // rax
  unsigned int *v461; // r9
  unsigned __int64 v462; // r9
  int v463; // r10d
  unsigned int v464; // r11d
  _DWORD *v465; // r9
  _OWORD *v466; // rax
  int v467; // r9d
  unsigned int *v468; // r10
  unsigned __int64 v469; // r10
  unsigned int v470; // r9d
  int v471; // r11d
  _DWORD *v472; // r10
  _QWORD *v473; // rax
  int v474; // r9d
  unsigned int *v475; // r10
  unsigned __int64 v476; // r10
  unsigned int v477; // r9d
  int v478; // r11d
  _DWORD *v479; // r10
  SIZE_T *v480; // rax
  SIZE_T v481; // rcx
  __int64 v482; // rcx
  unsigned int v483; // r9d
  unsigned __int8 *v484; // r13
  DirectUI *v485; // r12
  unsigned __int64 v486; // rdx
  int v487; // esi
  unsigned int v488; // r9d
  unsigned int v489; // ecx
  unsigned int v490; // esi
  HANDLE v491; // rax
  DirectUI *v492; // rax
  unsigned int v493; // r10d
  void *v494; // rcx
  __int64 v495; // r9
  HANDLE v496; // rax
  int v497; // esi
  unsigned __int64 v498; // rsi
  unsigned __int8 v499; // al
  unsigned __int64 v500; // rcx
  size_t v501; // rcx
  int v502; // r11d
  unsigned __int8 *v503; // r8
  unsigned int v504; // r10d
  int v505; // edx
  unsigned int v506; // ecx
  int v507; // r11d
  char v508; // bl
  int v509; // r9d
  _BYTE *v510; // rdi
  unsigned int v511; // r11d
  unsigned int v512; // r9d
  unsigned int v513; // ecx
  char v514; // si
  unsigned __int8 *v515; // r15
  int v516; // r14d
  unsigned __int64 v517; // rdi
  int v518; // esi
  int v519; // r12d
  _BYTE *v520; // rax
  int v521; // r9d
  int v522; // r8d
  int v523; // ecx
  int v524; // r9d
  int v525; // r8d
  int v526; // r11d
  int v527; // r10d
  int v528; // edx
  int v529; // r10d
  int v530; // r11d
  int v531; // r10d
  int v532; // r11d
  unsigned int v533; // r10d
  int v534; // r11d
  int v535; // r10d
  int v536; // r11d
  int v537; // r10d
  int v538; // r11d
  int v539; // r10d
  unsigned int v540; // r11d
  unsigned int v541; // r10d
  int v542; // r11d
  int v543; // r10d
  int v544; // r11d
  int v545; // r10d
  int v546; // r11d
  int v547; // r10d
  int v548; // r11d
  int v549; // r10d
  unsigned int v550; // r11d
  int v551; // r10d
  unsigned int v552; // r11d
  int v553; // r10d
  int v554; // r11d
  int v555; // r10d
  int v556; // r11d
  int v557; // r10d
  int v558; // r11d
  int v559; // r10d
  int v560; // r11d
  unsigned int v561; // esi
  HANDLE v562; // rax
  _DWORD *v563; // rax
  _DWORD *v564; // rbx
  int v565; // esi
  HANDLE v566; // rax
  void *v567; // rax
  HANDLE v568; // rax
  _OWORD *v569; // rax
  HANDLE v570; // rax
  _QWORD *v571; // rax
  HANDLE v572; // rax
  HANDLE v573; // rax
  HANDLE v574; // rax
  HANDLE v575; // rax
  HANDLE v576; // rax
  __int64 v577; // rdx
  int v578; // esi
  unsigned int v579; // r11d
  unsigned int v580; // r11d
  unsigned int v581; // ebx
  HANDLE v582; // rax
  _DWORD *v583; // rax
  void *v584; // rbx
  SIZE_T v585; // rcx
  SIZE_T v586; // rcx
  int v587; // ebx
  HANDLE v588; // rax
  int v589; // eax
  unsigned int v590; // ecx
  void *v591; // r9
  int v592; // r11d
  unsigned int v593; // eax
  HANDLE v594; // rax
  void *v595; // rbx
  HANDLE v596; // rax
  void *v597; // rbx
  HANDLE v598; // rax
  void *v599; // rbx
  HANDLE v600; // rax
  HANDLE v601; // rax
  void *v602; // rbx
  HANDLE v603; // rax
  void *v604; // rbx
  HANDLE v605; // rax
  _QWORD *v606; // rbx
  void *v607; // rdi
  HANDLE v608; // rax
  void *v609; // rdi
  HANDLE v610; // rax
  void *v611; // rdi
  HANDLE v612; // rax
  HANDLE v613; // rax
  void *v614; // rbx
  HANDLE v615; // rax
  unsigned int v616; // r10d
  void *v617; // r9
  unsigned int *v618; // rcx
  unsigned int v619; // ebx
  int v620; // r10d
  unsigned int v621; // r11d
  unsigned int v622; // r10d
  unsigned int v623; // eax
  void *v624; // rsi
  unsigned int v625; // ebx
  HANDLE v626; // rax
  _DWORD *v627; // rax
  _DWORD *v628; // rbx
  signed int v629; // eax
  unsigned int v630; // ecx
  FARPROC ProcAddress; // rax
  signed int LastError; // eax
  int v633; // eax
  _DWORD *v634; // r9
  void *v635; // r10
  unsigned __int8 *v636; // r11
  DirectUI *v637; // rax
  int v638; // eax
  unsigned __int64 v639; // rdx
  void *v640; // r10
  void *v641; // rbx
  int v642; // esi
  unsigned __int8 *v643; // r11
  void *v644; // r9
  int v645; // eax
  void *v646; // r11
  int v647; // eax
  void *v648; // r9
  void *v649; // r11
  int v650; // eax
  void *v651; // r11
  int v652; // eax
  void *v653; // r9
  void *v654; // r11
  int v655; // eax
  void *v656; // r11
  int v657; // eax
  void *v658; // r9
  void *v659; // r11
  int v660; // eax
  void *v661; // r11
  int v662; // eax
  void *v663; // r9
  void *v664; // r11
  int v665; // eax
  void *v666; // r11
  int v667; // eax
  SIZE_T v668; // rsi
  int v669; // r13d
  SIZE_T v670; // r12
  HANDLE v671; // rax
  _QWORD *v672; // rax
  _QWORD *v673; // rbx
  HANDLE v674; // rax
  SIZE_T v675; // r13
  void *v676; // rax
  const void *v677; // r13
  HANDLE v678; // rax
  void *v679; // rax
  HANDLE v680; // rax
  void *v681; // rax
  SIZE_T v682; // rax
  HANDLE v683; // rax
  HANDLE v684; // rax
  HANDLE v685; // rax
  HANDLE v686; // rax
  unsigned int *v687; // r10
  char v688; // si
  DirectUI *v689; // r9
  size_t v690; // rax
  char v691; // r10
  unsigned __int8 v692; // dl
  SIZE_T v693; // r8
  unsigned int v694; // esi
  int v695; // r10d
  unsigned int v696; // ecx
  char v697; // r15
  unsigned __int8 *v698; // rdi
  int v699; // r11d
  unsigned int v700; // r11d
  unsigned int v701; // esi
  unsigned int v702; // r8d
  _BYTE *v703; // rax
  unsigned int v704; // ecx
  unsigned int v705; // r9d
  char v706; // dl
  _BYTE *v707; // r13
  int v708; // r14d
  unsigned __int8 *v709; // r15
  SIZE_T v710; // rbx
  unsigned int v711; // r12d
  int v712; // ecx
  int v713; // edx
  int v714; // r10d
  int v715; // r9d
  int v716; // eax
  int v717; // r10d
  int v718; // r11d
  int v719; // r9d
  int v720; // r8d
  int v721; // r11d
  unsigned int v722; // r8d
  int v723; // r11d
  int v724; // r8d
  unsigned int v725; // r11d
  int v726; // r8d
  int v727; // r11d
  int v728; // r8d
  unsigned int v729; // r11d
  int v730; // r8d
  int v731; // r11d
  unsigned int v732; // esi
  int v733; // r11d
  int v734; // esi
  int v735; // r11d
  int v736; // esi
  unsigned int v737; // r11d
  int v738; // esi
  int v739; // r11d
  int v740; // esi
  unsigned int v741; // r11d
  int v742; // eax
  int v743; // esi
  int v744; // ecx
  int v745; // r11d
  int v746; // r11d
  int v747; // esi
  int v748; // r11d
  int v749; // esi
  int v750; // r11d
  int v751; // esi
  unsigned __int64 v752; // rax
  void *v753; // r10
  int v754; // eax
  void *v755; // r9
  int v756; // esi
  void *v757; // r10
  void *v758; // r11
  int v759; // eax
  void *v760; // r11
  int v761; // eax
  void *v762; // r9
  void *v763; // r10
  void *v764; // r11
  int v765; // eax
  int v766; // eax
  void *v767; // rcx
  void *v768; // r9
  void *v769; // r10
  void *v770; // r11
  void *v771; // rcx
  LPVOID v772; // rdi
  unsigned int *v773; // rcx
  void *v774; // r9
  void *v775; // r10
  void *v776; // r11
  HANDLE v777; // rax
  SIZE_T v778; // rbx
  unsigned int v779; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v780; // [rsp+40h] [rbp-C8h] BYREF
  size_t pcchLength; // [rsp+48h] [rbp-C0h] BYREF
  SIZE_T v782; // [rsp+50h] [rbp-B8h] BYREF
  SIZE_T dwBytes; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID v784; // [rsp+60h] [rbp-A8h]
  LPVOID v785; // [rsp+68h] [rbp-A0h]
  SIZE_T v786; // [rsp+70h] [rbp-98h] BYREF
  __int64 v787; // [rsp+78h] [rbp-90h]
  void *v788; // [rsp+80h] [rbp-88h] BYREF
  SIZE_T v789; // [rsp+88h] [rbp-80h]
  void *v790; // [rsp+90h] [rbp-78h] BYREF
  LPVOID v791; // [rsp+98h] [rbp-70h]
  LPVOID v792; // [rsp+A0h] [rbp-68h]
  LPVOID v793; // [rsp+A8h] [rbp-60h]
  LPVOID lpMem; // [rsp+B0h] [rbp-58h] BYREF
  void *Src[2]; // [rsp+B8h] [rbp-50h] BYREF
  SIZE_T v796; // [rsp+C8h] [rbp-40h] BYREF
  void *v797; // [rsp+D0h] [rbp-38h] BYREF
  void *v798; // [rsp+D8h] [rbp-30h] BYREF
  DirectUI *v799; // [rsp+E0h] [rbp-28h] BYREF
  size_t v800; // [rsp+E8h] [rbp-20h] BYREF
  LPVOID v801; // [rsp+F0h] [rbp-18h]
  int v802; // [rsp+F8h] [rbp-10h]
  unsigned int v803; // [rsp+FCh] [rbp-Ch] BYREF
  unsigned int v804; // [rsp+100h] [rbp-8h] BYREF
  SIZE_T v805; // [rsp+108h] [rbp+0h]
  _DWORD *v806; // [rsp+110h] [rbp+8h] BYREF
  LPVOID v807; // [rsp+118h] [rbp+10h]
  LPVOID v808[2]; // [rsp+120h] [rbp+18h]
  unsigned int v809; // [rsp+130h] [rbp+28h] BYREF
  unsigned int v810; // [rsp+134h] [rbp+2Ch] BYREF
  void *v811; // [rsp+138h] [rbp+30h] BYREF
  int v812; // [rsp+140h] [rbp+38h]
  unsigned int v813; // [rsp+144h] [rbp+3Ch] BYREF
  unsigned int v814; // [rsp+148h] [rbp+40h] BYREF
  LPVOID v815[2]; // [rsp+150h] [rbp+48h]
  int *v816; // [rsp+160h] [rbp+58h] BYREF
  int v817; // [rsp+168h] [rbp+60h]
  void *v818; // [rsp+170h] [rbp+68h]
  HMODULE phModule; // [rsp+188h] [rbp+80h] BYREF
  HMODULE hModule; // [rsp+198h] [rbp+90h] BYREF
  unsigned int v821; // [rsp+1ACh] [rbp+A4h]
  _QWORD v822[2]; // [rsp+1B0h] [rbp+A8h] BYREF
  int v823; // [rsp+1C0h] [rbp+B8h]
  unsigned int v824; // [rsp+1C4h] [rbp+BCh]
  int v825; // [rsp+1C8h] [rbp+C0h]
  _QWORD v826[2]; // [rsp+1D0h] [rbp+C8h] BYREF
  int v827; // [rsp+1E0h] [rbp+D8h]
  unsigned int v828; // [rsp+1E4h] [rbp+DCh]
  int v829; // [rsp+1E8h] [rbp+E0h]
  __int64 v830; // [rsp+200h] [rbp+F8h]
  __int64 v831; // [rsp+208h] [rbp+100h]
  __int64 v832; // [rsp+220h] [rbp+118h]
  __int64 v833; // [rsp+228h] [rbp+120h]
  SIZE_T Size; // [rsp+230h] [rbp+128h] BYREF
  SIZE_T v835; // [rsp+238h] [rbp+130h]
  SIZE_T v836; // [rsp+240h] [rbp+138h]
  LPVOID v837; // [rsp+248h] [rbp+140h] BYREF

  v0 = 0;
  v816 = 0LL;
  v1 = 0;
  v812 = 0;
  v798 = 0LL;
  v779 = 0;
  v818 = LocalAlloc(0x40u, 4uLL);
  v2 = v818;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v798);
  if ( v2 )
  {
    v798 = v2;
    v807 = 0LL;
    *(_OWORD *)Src = 0LL;
    v799 = 0LL;
    *(_OWORD *)v808 = 0LL;
    ProcessHeap = GetProcessHeap();
    v7 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v802 = -1;
    v8 = v7;
    v3 = -1073741801;
    if ( !v7 )
    {
      LODWORD(v780) = -1073741801;
      goto LABEL_451;
    }
    v807 = v7;
    *v7 = xmmword_18054ECF0[0];
    v7[1] = xmmword_18054ECF0[1];
    v7[2] = xmmword_18054ECF0[2];
    v7[3] = xmmword_18054ECF0[3];
    v7[4] = xmmword_18054ECF0[4];
    v7[5] = xmmword_18054ECF0[5];
    v7[6] = xmmword_18054ECF0[6];
    v7[7] = xmmword_18054ECF0[7];
    v7[8] = xmmword_18054ECF0[8];
    v7[9] = xmmword_18054ECF0[9];
    v9 = GetProcessHeap();
    v10 = (DirectUI *)HeapAlloc(v9, 8u, 8uLL);
    v11 = v10;
    if ( !v10 )
      goto LABEL_11;
    *(_QWORD *)v10 = qword_18054EC48;
    v799 = v10;
    v811 = (void *)__rdtsc();
    LODWORD(dwBytes) = 0;
    LODWORD(v780) = RtlUIntAdd(4LL, 4LL, &v786);
    v3 = v780;
    if ( (int)v780 < 0 )
      goto LABEL_12;
    v12 = RtlUIntAdd(0LL, (unsigned int)v786, &dwBytes);
    v3 = v12 | 0x10000000;
    LODWORD(v780) = v12 | 0x10000000;
    if ( v12 < 0 )
      goto LABEL_12;
    LODWORD(v780) = RtlUIntAdd(v13, 160LL, &v786);
    v3 = v780;
    if ( (int)v780 < 0 )
      goto LABEL_12;
    v14 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v786, &dwBytes);
    v3 = v16 | v14;
    LODWORD(v780) = v16 | v14;
    if ( (v16 | v14) < 0 )
      goto LABEL_12;
    LODWORD(v780) = RtlUIntAdd(v15, 8LL, &v786);
    v3 = v780;
    if ( (int)v780 < 0 )
      goto LABEL_12;
    v17 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v786, &dwBytes);
    v3 = v19 | v17;
    LODWORD(v780) = v19 | v17;
    if ( (v19 | v17) < 0 )
      goto LABEL_12;
    LODWORD(v780) = RtlUIntAdd(v18, 8LL, &v786);
    v3 = v780;
    if ( (int)v780 < 0 )
      goto LABEL_12;
    v20 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v786, &dwBytes);
    v3 = v22 | v20;
    LODWORD(v780) = v22 | v20;
    if ( (v22 | v20) < 0 )
      goto LABEL_12;
    if ( StringCchLengthW(L"Microsoft-Reserved-24C26ACC-DE62-4303-88AD-6CD4F1447F18", v21, &pcchLength) < 0 )
      goto LABEL_22;
    LODWORD(v780) = RtlUIntAdd(v23, (unsigned int)(2 * (pcchLength + 1)), &v786);
    v3 = v780;
    if ( (int)v780 < 0 )
      goto LABEL_12;
    v24 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v786, &dwBytes);
    v3 = v24 | 0x10000000;
    LODWORD(v780) = v24 | 0x10000000;
    if ( v24 < 0 )
      goto LABEL_12;
    LODWORD(v780) = RtlUIntAdd(v25, v25, &v786);
    v3 = v780;
    if ( (int)v780 < 0 )
      goto LABEL_12;
    v26 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v786, &dwBytes);
    v3 = v28 | v26;
    LODWORD(v780) = v28 | v26;
    if ( (v28 | v26) < 0 )
      goto LABEL_12;
    LODWORD(v780) = RtlUIntAdd(v27, v27, &v786);
    v3 = v780;
    if ( (int)v780 < 0 )
      goto LABEL_12;
    v29 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v786, &dwBytes);
    v3 = v30 | v29;
    LODWORD(v780) = v30 | v29;
    if ( (v30 | v29) < 0 )
      goto LABEL_12;
    HIDWORD(Src[0]) = dwBytes;
    v31 = dwBytes;
    v32 = GetProcessHeap();
    v33 = HeapAlloc(v32, 8u, v31);
    if ( !v33 )
    {
      v3 = -1073741801;
      goto LABEL_11;
    }
    Src[1] = v33;
    LODWORD(Src[0]) = 0;
    v34 = 4LL;
    LODWORD(v780) = RtlULongLongAdd((unsigned __int64)v33, 4LL, (__int64 *)&v797);
    v3 = v780;
    if ( (int)v780 < 0 )
      goto LABEL_12;
    if ( v35 + 2 > (_DWORD *)((char *)v35 + HIDWORD(Src[0])) )
    {
LABEL_33:
      v3 = -1073741789;
      goto LABEL_11;
    }
    v36 = v797;
    *v35 = 4;
    *v36 = 0;
    v37 = ++LODWORD(Src[0]);
    if ( Src[1] )
    {
      v40 = (unsigned int *)Src[1];
      pcchLength = (size_t)Src[1];
      if ( v37 )
      {
        do
        {
          LODWORD(v780) = RtlUIntAdd(4LL, *v40, &v786);
          v3 = v780;
          if ( (int)v780 < 0 )
            goto LABEL_12;
          LODWORD(v780) = RtlULongLongAdd(v41, (unsigned int)v786, (__int64 *)&pcchLength);
          v3 = v780;
          if ( (int)v780 < 0 )
            goto LABEL_12;
          v40 = (unsigned int *)pcchLength;
        }
        while ( v42 + 1 < v43 );
      }
      LODWORD(v780) = RtlULongLongAdd((unsigned __int64)v40, 4LL, (__int64 *)&v797);
      v3 = v780;
      if ( (int)v780 >= 0 )
      {
        if ( v44 + 41 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
          goto LABEL_33;
        v45 = v797;
        *v44 = 160;
        *v45 = *v8;
        v45[1] = v8[1];
        v45[2] = v8[2];
        v45[3] = v8[3];
        v45[4] = v8[4];
        v45[5] = v8[5];
        v45[6] = v8[6];
        v45[7] = v8[7];
        v45[8] = v8[8];
        v45[9] = v8[9];
        v39 = (int)Src[0];
        goto LABEL_37;
      }
    }
    else
    {
      LODWORD(v780) = RtlUIntAdd(4LL, 160LL, &v786);
      v3 = v780;
      if ( (int)v780 < 0 )
        goto LABEL_12;
      v38 = RtlUIntAdd(HIDWORD(Src[0]), (unsigned int)v786, (char *)Src + 4);
      v39 = (int)Src[0];
      v3 = v38;
      LODWORD(v780) = v38;
      if ( v38 >= 0 )
      {
LABEL_37:
        LODWORD(Src[0]) = ++v39;
        goto LABEL_46;
      }
    }
    if ( v3 < 0 )
      goto LABEL_12;
LABEL_46:
    if ( Src[1] )
    {
      v48 = (unsigned int *)Src[1];
      pcchLength = (size_t)Src[1];
      if ( v39 )
      {
        do
        {
          LODWORD(v780) = RtlUIntAdd(4LL, *v48, &v786);
          v3 = v780;
          if ( (int)v780 < 0 )
            goto LABEL_12;
          LODWORD(v780) = RtlULongLongAdd(v49, (unsigned int)v786, (__int64 *)&pcchLength);
          v3 = v780;
          if ( (int)v780 < 0 )
            goto LABEL_12;
          v48 = (unsigned int *)pcchLength;
        }
        while ( v50 + 1 < v51 );
      }
      LODWORD(v780) = RtlULongLongAdd((unsigned __int64)v48, 4LL, (__int64 *)&v797);
      v3 = v780;
      if ( (int)v780 >= 0 )
      {
        if ( v52 + 3 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
          goto LABEL_33;
        v53 = v797;
        *v52 = 8;
        *v53 = *(_QWORD *)v11;
        v47 = (int)Src[0];
        goto LABEL_49;
      }
    }
    else
    {
      LODWORD(v780) = RtlUIntAdd(4LL, 8LL, &v786);
      v3 = v780;
      if ( (int)v780 < 0 )
        goto LABEL_12;
      v46 = RtlUIntAdd(HIDWORD(Src[0]), (unsigned int)v786, (char *)Src + 4);
      v47 = (int)Src[0];
      v3 = v46;
      LODWORD(v780) = v46;
      if ( v46 >= 0 )
      {
LABEL_49:
        LODWORD(Src[0]) = ++v47;
        goto LABEL_58;
      }
    }
    if ( v3 < 0 )
      goto LABEL_12;
LABEL_58:
    if ( Src[1] )
    {
      v57 = (unsigned int *)Src[1];
      pcchLength = (size_t)Src[1];
      if ( v47 )
      {
        do
        {
          LODWORD(v780) = RtlUIntAdd(4LL, *v57, &v786);
          v3 = v780;
          if ( (int)v780 < 0 )
            goto LABEL_12;
          LODWORD(v780) = RtlULongLongAdd(v58, (unsigned int)v786, (__int64 *)&pcchLength);
          v3 = v780;
          if ( (int)v780 < 0 )
            goto LABEL_12;
          v57 = (unsigned int *)pcchLength;
        }
        while ( v59 + 1 < v60 );
      }
      LODWORD(v780) = RtlULongLongAdd((unsigned __int64)v57, 4LL, (__int64 *)&v797);
      v3 = v780;
      if ( (int)v780 >= 0 )
      {
        if ( v61 + 3 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
          goto LABEL_33;
        v62 = v797;
        v63 = v811;
        *v61 = 8;
        *v62 = v63;
        v56 = (int)Src[0];
        goto LABEL_61;
      }
    }
    else
    {
      LODWORD(v780) = RtlUIntAdd(4LL, 8LL, &v786);
      v3 = v780;
      if ( (int)v780 < 0 )
        goto LABEL_12;
      v54 = RtlUIntAdd(HIDWORD(Src[0]), (unsigned int)v786, (char *)Src + 4);
      v56 = (int)Src[0];
      v3 = v54;
      LODWORD(v780) = v54;
      if ( v54 >= 0 )
      {
LABEL_61:
        LODWORD(Src[0]) = v56 + 1;
        goto LABEL_70;
      }
    }
    if ( v3 < 0 )
      goto LABEL_12;
LABEL_70:
    if ( StringCchLengthW(L"Microsoft-Reserved-24C26ACC-DE62-4303-88AD-6CD4F1447F18", v55, &pcchLength) < 0 )
    {
LABEL_22:
      v3 = -1073741762;
LABEL_11:
      LODWORD(v780) = v3;
LABEL_12:
      v1 = 0;
      goto LABEL_451;
    }
    LODWORD(v780) = RtlULongLongAdd(pcchLength, 1LL, (__int64 *)&pcchLength);
    v3 = v780;
    if ( (int)v780 >= 0 )
    {
      if ( 2 * (_DWORD)pcchLength )
      {
        if ( Src[1] )
        {
          v66 = (unsigned int *)Src[1];
          v67 = 0;
          pcchLength = (size_t)Src[1];
          if ( v64 )
          {
            while ( 1 )
            {
              LODWORD(v780) = RtlUIntAdd(4LL, *v66, &v786);
              v3 = v780;
              if ( (int)v780 < 0 )
              {
                v34 = v68;
                goto LABEL_88;
              }
              LODWORD(v780) = RtlULongLongAdd(v69, (unsigned int)v786, (__int64 *)&pcchLength);
              v3 = v780;
              if ( (int)v780 < 0 )
                break;
              v66 = (unsigned int *)pcchLength;
              if ( ++v67 >= v64 )
                goto LABEL_81;
            }
            v34 = 4LL;
          }
          else
          {
LABEL_81:
            v34 = 4LL;
            LODWORD(v780) = RtlULongLongAdd((unsigned __int64)v66, 4LL, (__int64 *)&v797);
            v3 = v780;
            if ( (int)v780 >= 0 )
            {
              if ( (char *)v70 + v71 + 4 <= (char *)Src[1] + HIDWORD(Src[0]) )
              {
                v72 = v797;
                *v70 = v71;
                memcpy_0(v72, L"Microsoft-Reserved-24C26ACC-DE62-4303-88AD-6CD4F1447F18", (unsigned int)v71);
                v64 = ++LODWORD(Src[0]);
              }
              else
              {
                v3 = -1073741789;
                LODWORD(v780) = -1073741789;
              }
            }
          }
        }
        else
        {
          LODWORD(v780) = RtlUIntAdd(4LL, (unsigned int)(2 * pcchLength), &v786);
          v3 = v780;
          if ( (int)v780 >= 0 )
          {
            v65 = RtlUIntAdd(HIDWORD(Src[0]), (unsigned int)v786, (char *)Src + 4);
            v64 = (unsigned int)Src[0];
            v3 = v65;
            LODWORD(v780) = v65;
            if ( v65 >= 0 )
            {
              v64 = LODWORD(Src[0]) + 1;
              LODWORD(v780) = 0;
              ++LODWORD(Src[0]);
              v3 = 0;
            }
          }
        }
      }
      else
      {
        v3 = -1073741811;
        LODWORD(v780) = -1073741811;
      }
    }
LABEL_88:
    if ( v3 < 0 )
      goto LABEL_12;
    if ( Src[1] )
    {
      v75 = (unsigned int *)Src[1];
      pcchLength = (size_t)Src[1];
      if ( v64 )
      {
        do
        {
          LODWORD(v780) = RtlUIntAdd((unsigned int)v34, *v75, &v786);
          v3 = v780;
          if ( (int)v780 < 0 )
            goto LABEL_12;
          LODWORD(v780) = RtlULongLongAdd(v76, (unsigned int)v786, (__int64 *)&pcchLength);
          v3 = v780;
          if ( (int)v780 < 0 )
            goto LABEL_12;
          v75 = (unsigned int *)pcchLength;
        }
        while ( v77 + 1 < v78 );
      }
      LODWORD(v780) = RtlULongLongAdd((unsigned __int64)v75, v34, (__int64 *)&v797);
      v3 = v780;
      if ( (int)v780 >= 0 )
      {
        if ( v79 + 2 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
          goto LABEL_99;
        v80 = v797;
        *v79 = v34;
        *v80 = 0;
        v74 = (int)Src[0];
        goto LABEL_92;
      }
    }
    else
    {
      LODWORD(v780) = RtlUIntAdd((unsigned int)v34, (unsigned int)v34, &v786);
      v3 = v780;
      if ( (int)v780 < 0 )
        goto LABEL_12;
      v73 = RtlUIntAdd(HIDWORD(Src[0]), (unsigned int)v786, (char *)Src + 4);
      v74 = (int)Src[0];
      v3 = v73;
      LODWORD(v780) = v73;
      if ( v73 >= 0 )
      {
LABEL_92:
        LODWORD(Src[0]) = ++v74;
LABEL_102:
        if ( !Src[1] )
        {
          LODWORD(v780) = RtlUIntAdd((unsigned int)v34, (unsigned int)v34, &v786);
          v3 = v780;
          if ( (int)v780 < 0 )
            goto LABEL_12;
          LODWORD(v780) = RtlUIntAdd(HIDWORD(Src[0]), (unsigned int)v786, (char *)Src + 4);
          v3 = v780;
          if ( (int)v780 >= 0 )
            goto LABEL_105;
LABEL_113:
          if ( v3 < 0 )
            goto LABEL_12;
          goto LABEL_114;
        }
        v81 = (unsigned int *)Src[1];
        pcchLength = (size_t)Src[1];
        if ( v74 )
        {
          do
          {
            LODWORD(v780) = RtlUIntAdd((unsigned int)v34, *v81, &v786);
            v3 = v780;
            if ( (int)v780 < 0 )
              goto LABEL_12;
            LODWORD(v780) = RtlULongLongAdd(v82, (unsigned int)v786, (__int64 *)&pcchLength);
            v3 = v780;
            if ( (int)v780 < 0 )
              goto LABEL_12;
            v81 = (unsigned int *)pcchLength;
          }
          while ( v83 + 1 < v84 );
        }
        LODWORD(v780) = RtlULongLongAdd((unsigned __int64)v81, v34, (__int64 *)&v797);
        v3 = v780;
        if ( (int)v780 < 0 )
          goto LABEL_113;
        if ( v85 + 2 <= (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
        {
          v86 = v797;
          *v85 = v34;
          *v86 = v34;
LABEL_105:
          ++LODWORD(Src[0]);
LABEL_114:
          LODWORD(v780) = RtlUIntAdd((unsigned int)v34, (unsigned int)v34, &v786);
          v3 = v780;
          if ( (int)v780 < 0 )
            goto LABEL_12;
          LODWORD(dwBytes) = v786;
          LODWORD(v780) = RtlUIntAdd(v87, 8LL, &v786);
          v3 = v780;
          if ( (int)v780 < 0 )
            goto LABEL_12;
          LODWORD(v780) = RtlUIntAdd(v88, (unsigned int)v786, &dwBytes);
          v3 = v780;
          if ( (int)v780 < 0 )
            goto LABEL_126;
          LODWORD(v780) = RtlUIntAdd((unsigned int)v34, (unsigned int)v34, &v786);
          v3 = v780;
          if ( (int)v780 < 0 )
            goto LABEL_12;
          LODWORD(v780) = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v786, &dwBytes);
          v3 = v780;
          if ( (int)v780 < 0 )
            goto LABEL_126;
          LODWORD(v780) = RtlUIntAdd((unsigned int)v34, (unsigned int)v34, &v786);
          v3 = v780;
          if ( (int)v780 < 0 )
            goto LABEL_12;
          LODWORD(v780) = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v786, &dwBytes);
          v3 = v780;
          if ( (int)v780 < 0 )
            goto LABEL_126;
          LODWORD(v780) = RtlUIntAdd((unsigned int)v34, (unsigned int)v34, &v786);
          v3 = v780;
          if ( (int)v780 < 0 )
            goto LABEL_12;
          LODWORD(v780) = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v786, &dwBytes);
          v3 = v780;
          if ( (int)v780 < 0 )
            goto LABEL_126;
          LODWORD(v780) = RtlUIntAdd((unsigned int)v34, (unsigned int)v34, &v786);
          v3 = v780;
          if ( (int)v780 < 0 )
            goto LABEL_12;
          LODWORD(v780) = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v786, &dwBytes);
          v3 = v780;
          if ( (int)v780 < 0 )
          {
LABEL_126:
            if ( v3 < 0 )
              goto LABEL_12;
            LODWORD(v782) = v817;
          }
          else
          {
            LODWORD(v782) = dwBytes;
          }
          v89 = 0LL;
          v792 = 0LL;
          v784 = 0LL;
          v90 = 0LL;
          LODWORD(v789) = 0;
          v785 = 0LL;
          v791 = 0LL;
          v793 = 0LL;
          v788 = (void *)__rdtsc();
          v803 = 8;
          v93 = RtlUIntAdd(8LL, HIDWORD(Src[0]), &v803);
          if ( v93 >= 0 )
          {
            v94 = (v803 + 7) & 0xFFFFFFF8;
            if ( v94 < v803 )
            {
              v3 = -805306219;
              goto LABEL_11;
            }
            v803 = (v803 + 7) & 0xFFFFFFF8;
            v95 = v94;
            v96 = GetProcessHeap();
            v97 = HeapAlloc(v96, 8u, v95);
            if ( !v97 )
            {
              v3 = -805306345;
              goto LABEL_11;
            }
            pcchLength = (size_t)v97;
            *v97 = Src[0];
            v93 = RtlULongLongAdd((unsigned __int64)v97, 4LL, (__int64 *)&pcchLength);
            if ( v93 < 0
              || (v99 = pcchLength,
                  *(_DWORD *)pcchLength = HIDWORD(Src[0]),
                  v93 = RtlULongLongAdd(v99, v98, (__int64 *)&pcchLength),
                  v93 < 0) )
            {
              v100 = GetProcessHeap();
              HeapFree(v100, 0, v97);
              v92 = 0;
            }
            else
            {
              *(_QWORD *)((char *)v97 + v803 - 8) = v788;
              memcpy_0((void *)pcchLength, Src[1], HIDWORD(Src[0]));
              v92 = v803;
              v89 = (unsigned __int8 *)v97;
              v792 = v97;
            }
          }
          v3 = v93 | 0x10000000;
          LODWORD(v780) = v3;
          if ( v3 < 0 )
            goto LABEL_207;
          if ( !v89 )
          {
            v3 = -805306355;
            goto LABEL_11;
          }
          v101 = v92;
          lpMem = (LPVOID)v92;
          if ( !v92 || (Size = v92 + 8LL, (v788 = DirectUI::HAlloc((DirectUI *)Size, v91)) == 0LL) )
          {
            v3 = -805306367;
            LODWORD(v780) = -805306367;
LABEL_208:
            v200 = GetProcessHeap();
            HeapFree(v200, 0, v89);
LABEL_209:
            if ( v90 )
            {
              v201 = (void *)*((_QWORD *)v90 + 1);
              if ( v201 )
              {
                v202 = GetProcessHeap();
                HeapFree(v202, 0, v201);
                *((_QWORD *)v90 + 1) = 0LL;
              }
              v203 = (void *)*((_QWORD *)v90 + 3);
              if ( v203 )
              {
                v204 = GetProcessHeap();
                HeapFree(v204, 0, v203);
                *((_QWORD *)v90 + 3) = 0LL;
              }
              v205 = (void *)*((_QWORD *)v90 + 5);
              if ( v205 )
              {
                v206 = GetProcessHeap();
                HeapFree(v206, 0, v205);
                *((_QWORD *)v90 + 5) = 0LL;
              }
              v207 = GetProcessHeap();
              HeapFree(v207, 0, v90);
            }
            v208 = v784;
            if ( v784 )
            {
              v209 = GetProcessHeap();
              HeapFree(v209, 0, v208);
            }
            v210 = v785;
            if ( v785 )
            {
              v211 = GetProcessHeap();
              HeapFree(v211, 0, v210);
            }
            v212 = v791;
            if ( v791 )
            {
              v213 = (void *)*((_QWORD *)v791 + 1);
              if ( v213 )
              {
                v214 = GetProcessHeap();
                HeapFree(v214, 0, v213);
                v212[1] = 0LL;
              }
              v215 = (void *)v212[3];
              if ( v215 )
              {
                v216 = GetProcessHeap();
                HeapFree(v216, 0, v215);
                v212[3] = 0LL;
              }
              v217 = (void *)v212[5];
              if ( v217 )
              {
                v218 = GetProcessHeap();
                HeapFree(v218, 0, v217);
                v212[5] = 0LL;
              }
              v219 = GetProcessHeap();
              HeapFree(v219, 0, v212);
            }
            v220 = v793;
            if ( v793 )
            {
              v221 = GetProcessHeap();
              HeapFree(v221, 0, v220);
            }
            if ( v3 < 0 )
              goto LABEL_450;
            if ( !LODWORD(v808[0]) )
            {
LABEL_233:
              v3 = -1073425151;
LABEL_234:
              LODWORD(v780) = v3;
LABEL_450:
              v1 = v779;
LABEL_451:
              Src[0] = 0LL;
              v424 = Src[1];
              if ( Src[1] )
              {
                v425 = GetProcessHeap();
                HeapFree(v425, 0, v424);
                Src[1] = 0LL;
              }
              v808[0] = 0LL;
              v426 = v808[1];
              if ( v808[1] )
              {
                v427 = GetProcessHeap();
                HeapFree(v427, 0, v426);
                v808[1] = 0LL;
              }
              v428 = v807;
              if ( v807 )
              {
                v429 = GetProcessHeap();
                HeapFree(v429, 0, v428);
              }
              v430 = v799;
              if ( v799 )
              {
                v431 = GetProcessHeap();
                HeapFree(v431, 0, v430);
              }
              if ( v3 < 0 )
                goto LABEL_3;
              if ( !v1 )
              {
LABEL_487:
                v4 = v812;
                v816 = (int *)v818;
                v798 = 0LL;
                goto LABEL_4;
              }
              v801 = 0LL;
              *(_OWORD *)v815 = 0LL;
              v432 = 0LL;
              v433 = 0LL;
              v434 = GetProcessHeap();
              v435 = HeapAlloc(v434, 8u, 0xA0uLL);
              v436 = v435;
              if ( !v435 )
              {
LABEL_479:
                v800 = 0LL;
                v455 = v801;
                if ( v801 )
                {
                  v456 = GetProcessHeap();
                  HeapFree(v456, 0, v455);
                  v801 = 0LL;
                }
                v815[0] = 0LL;
                v457 = v815[1];
                if ( v815[1] )
                {
                  v458 = GetProcessHeap();
                  HeapFree(v458, 0, v457);
                  v815[1] = 0LL;
                }
                if ( v432 )
                {
                  v459 = GetProcessHeap();
                  HeapFree(v459, 0, v432);
                }
                if ( v433 )
                {
                  v460 = GetProcessHeap();
                  HeapFree(v460, 0, v433);
                }
                goto LABEL_487;
              }
              v791 = v435;
              *v435 = xmmword_18054ECF0[0];
              v435[1] = xmmword_18054ECF0[1];
              v435[2] = xmmword_18054ECF0[2];
              v435[3] = xmmword_18054ECF0[3];
              v435[4] = xmmword_18054ECF0[4];
              v435[5] = xmmword_18054ECF0[5];
              v435[6] = xmmword_18054ECF0[6];
              v435[7] = xmmword_18054ECF0[7];
              v435[8] = xmmword_18054ECF0[8];
              v435[9] = xmmword_18054ECF0[9];
              v437 = GetProcessHeap();
              v438 = HeapAlloc(v437, 8u, 8uLL);
              v439 = v438;
              if ( !v438 )
                goto LABEL_478;
              v433 = v438;
              *v438 = qword_18054EC48;
              v836 = (SIZE_T)v438;
              v796 = __rdtsc();
              LODWORD(v782) = 0;
              if ( (int)RtlUIntAdd(4LL, 4LL, &v790) < 0
                || (int)RtlUIntAdd(0LL, (unsigned int)v790, &v782) < 0
                || (int)RtlUIntAdd(v440, 160LL, &v790) < 0
                || (v441 = RtlUIntAdd((unsigned int)v782, (unsigned int)v790, &v782), (v443 | v441) < 0)
                || (int)RtlUIntAdd(v442, v442 + 4, &v790) < 0
                || (v444 = RtlUIntAdd((unsigned int)v782, (unsigned int)v790, &v782), (v446 | v444) < 0)
                || (int)RtlUIntAdd(v445, v445 + 4, &v790) < 0
                || (v447 = RtlUIntAdd((unsigned int)v782, (unsigned int)v790, &v782), (v448 | v447) < 0) )
              {
LABEL_478:
                v432 = v436;
                goto LABEL_479;
              }
              HIDWORD(v800) = v782;
              v449 = v782;
              v450 = GetProcessHeap();
              v451 = HeapAlloc(v450, 8u, v449);
              if ( !v451 )
                goto LABEL_477;
              v801 = v451;
              LODWORD(v800) = 0;
              if ( (int)RtlULongLongAdd((unsigned __int64)v451, 4LL, (__int64 *)&v806) < 0
                || v452 + 2 > (_DWORD *)((char *)v452 + HIDWORD(v800)) )
              {
                goto LABEL_477;
              }
              v453 = v806;
              *v452 = 4;
              *v453 = 4;
              v454 = v800 + 1;
              LODWORD(v800) = v800 + 1;
              if ( v801 )
              {
                v461 = (unsigned int *)v801;
                v798 = v801;
                if ( v454 )
                {
                  while ( (int)RtlUIntAdd(4LL, *v461, &v790) >= 0
                       && (int)RtlULongLongAdd(v462, (unsigned int)v790, (__int64 *)&v798) >= 0 )
                  {
                    v461 = (unsigned int *)v798;
                    if ( v463 + 1 >= v464 )
                      goto LABEL_492;
                  }
                  goto LABEL_477;
                }
LABEL_492:
                if ( (int)RtlULongLongAdd((unsigned __int64)v461, 4LL, (__int64 *)&v806) < 0
                  || v465 + 41 > (_DWORD *)((char *)v801 + HIDWORD(v800)) )
                {
                  goto LABEL_477;
                }
                v466 = v806;
                *v465 = 160;
                *v466 = *v436;
                v466[1] = v436[1];
                v466[2] = v436[2];
                v466[3] = v436[3];
                v466[4] = v436[4];
                v466[5] = v436[5];
                v466[6] = v436[6];
                v466[7] = v436[7];
                v466[8] = v436[8];
                v466[9] = v436[9];
              }
              else if ( (int)RtlUIntAdd(4LL, 160LL, &v790) < 0
                     || (int)RtlUIntAdd(HIDWORD(v800), (unsigned int)v790, (char *)&v800 + 4) < 0 )
              {
                goto LABEL_477;
              }
              v467 = v800 + 1;
              LODWORD(v800) = v800 + 1;
              if ( v801 )
              {
                v468 = (unsigned int *)v801;
                v798 = v801;
                if ( v467 )
                {
                  while ( (int)RtlUIntAdd(4LL, *v468, &v790) >= 0
                       && (int)RtlULongLongAdd(v469, (unsigned int)v790, (__int64 *)&v798) >= 0 )
                  {
                    v468 = (unsigned int *)v798;
                    if ( v471 + 1 >= v470 )
                      goto LABEL_503;
                  }
                  goto LABEL_477;
                }
LABEL_503:
                if ( (int)RtlULongLongAdd((unsigned __int64)v468, 4LL, (__int64 *)&v806) < 0
                  || v472 + 3 > (_DWORD *)((char *)v801 + HIDWORD(v800)) )
                {
                  goto LABEL_477;
                }
                v473 = v806;
                *v472 = 8;
                *v473 = *v439;
              }
              else if ( (int)RtlUIntAdd(4LL, 8LL, &v790) < 0
                     || (int)RtlUIntAdd(HIDWORD(v800), (unsigned int)v790, (char *)&v800 + 4) < 0 )
              {
                goto LABEL_477;
              }
              v474 = v800 + 1;
              LODWORD(v800) = v800 + 1;
              if ( v801 )
              {
                v475 = (unsigned int *)v801;
                v798 = v801;
                if ( v474 )
                {
                  while ( (int)RtlUIntAdd(4LL, *v475, &v790) >= 0
                       && (int)RtlULongLongAdd(v476, (unsigned int)v790, (__int64 *)&v798) >= 0 )
                  {
                    v475 = (unsigned int *)v798;
                    if ( v478 + 1 >= v477 )
                      goto LABEL_514;
                  }
                  goto LABEL_477;
                }
LABEL_514:
                if ( (int)RtlULongLongAdd((unsigned __int64)v475, 4LL, (__int64 *)&v806) < 0
                  || v479 + 3 > (_DWORD *)((char *)v801 + HIDWORD(v800)) )
                {
                  goto LABEL_477;
                }
                v480 = (SIZE_T *)v806;
                v481 = v796;
                *v479 = 8;
                *v480 = v481;
              }
              else if ( (int)RtlUIntAdd(4LL, 8LL, &v790) < 0
                     || (int)RtlUIntAdd(HIDWORD(v800), (unsigned int)v790, (char *)&v800 + 4) < 0 )
              {
                goto LABEL_477;
              }
              LODWORD(v800) = v800 + 1;
              if ( (int)RtlUIntAdd(4LL, 4LL, &v790) >= 0 )
              {
                LODWORD(v786) = (_DWORD)v790;
                if ( (int)RtlUIntAdd(v482, 8LL, &v790) >= 0 && (int)RtlUIntAdd(v483, (unsigned int)v790, &v786) >= 0 )
                {
                  v484 = 0LL;
                  v779 = v786;
                  v793 = 0LL;
                  v485 = 0LL;
                  v784 = 0LL;
                  LODWORD(v789) = 0;
                  v785 = 0LL;
                  v792 = 0LL;
                  v837 = 0LL;
                  v796 = __rdtsc();
                  v804 = 8;
                  v487 = RtlUIntAdd(8LL, HIDWORD(v800), &v804);
                  if ( v487 >= 0 )
                  {
                    v489 = (v804 + 7) & 0xFFFFFFF8;
                    if ( v489 < v804 )
                      goto LABEL_616;
                    v804 = (v804 + 7) & 0xFFFFFFF8;
                    v490 = v489;
                    v491 = GetProcessHeap();
                    v492 = (DirectUI *)HeapAlloc(v491, 8u, v490);
                    v799 = v492;
                    if ( !v492 )
                      goto LABEL_616;
                    v798 = v492;
                    *(_DWORD *)v492 = v800;
                    v487 = RtlULongLongAdd((unsigned __int64)v492, 4LL, (__int64 *)&v798);
                    if ( v487 < 0
                      || (v494 = v798,
                          *(_DWORD *)v798 = HIDWORD(v800),
                          v487 = RtlULongLongAdd((unsigned __int64)v494, v493, (__int64 *)&v798),
                          v487 < 0) )
                    {
                      v496 = GetProcessHeap();
                      HeapFree(v496, 0, v799);
                      v488 = 0;
                    }
                    else
                    {
                      *(_QWORD *)(v804 + v495 - 8) = v796;
                      memcpy_0(v798, v801, HIDWORD(v800));
                      v484 = (unsigned __int8 *)v799;
                      v488 = v804;
                      v793 = v799;
                    }
                  }
                  v497 = v487 | 0x10000000;
                  if ( v497 < 0 )
                    goto LABEL_588;
                  if ( v484 )
                  {
                    v498 = v488;
                    v799 = (DirectUI *)v488;
                    if ( !v488
                      || (v805 = v488 + 8LL, (pcchLength = (size_t)DirectUI::HAlloc((DirectUI *)v805, v486)) == 0) )
                    {
                      v497 = -805306367;
                      goto LABEL_589;
                    }
                    v499 = 0;
                    v500 = 0LL;
                    LOBYTE(v787) = 0;
                    if ( v498 )
                    {
                      do
                        v499 ^= v484[v500++];
                      while ( v500 < v498 );
                      LOBYTE(v787) = v499;
                    }
                    v501 = pcchLength;
                    v798 = (void *)pcchLength;
                    v835 = 0xC81ECB17B1B54A58uLL;
                    v502 = -1;
                    LODWORD(v782) = 0;
                    LODWORD(dwBytes) = 0;
                    v503 = v484;
                    v504 = 0;
                    v505 = v498 & 7;
                    if ( (v498 & 7) != 0 )
                    {
                      v506 = 0;
                      v507 = 0;
                      LODWORD(v786) = 0;
                      v508 = 56;
                      do
                      {
                        v509 = *v503++;
                        if ( v506 >= 4 )
                          v507 |= v509 << v508;
                        else
                          v504 |= v509 << (v508 - 32);
                        v508 -= 8;
                        v506 = v786 + 1;
                        LODWORD(v782) = v507;
                        LODWORD(dwBytes) = v504;
                        LODWORD(v786) = v506;
                      }
                      while ( (int)v506 < v505 );
                      v510 = v798;
                      v504 ^= 0xB17A307A;
                      v511 = v507 ^ 0x42F6B18D;
                      v793 = v484;
                      v512 = v511;
                      v513 = v504;
                      do
                      {
                        v796 = (SIZE_T)(v510 + 1);
                        if ( (unsigned int)v485 >= 4 )
                        {
                          v512 = __ROL4__(v512, 8);
                          v514 = v512;
                        }
                        else
                        {
                          v513 = __ROL4__(v513, 8);
                          v514 = v513;
                        }
                        *v510 = v514;
                        LODWORD(v485) = (_DWORD)v485 + 1;
                        v510 = (_BYTE *)v796;
                      }
                      while ( (int)v485 < v505 );
                      v501 = v796;
                      v498 = (unsigned __int64)v799;
                      v798 = (void *)v796;
                      v485 = 0LL;
                      if ( (unsigned int)v505 <= 4 )
                      {
                        v502 = 0;
                        if ( (unsigned int)v505 >= 4 )
                          goto LABEL_550;
                        v504 = v504 >> (8 * (4 - v505)) << (8 * (4 - v505));
                      }
                      else
                      {
                        v502 = v511 >> (8 * (8 - v505)) << (8 * (8 - v505));
                      }
                      v501 = (size_t)v798;
                    }
LABEL_550:
                    if ( v498 >> 3 )
                    {
                      v515 = v503 + 2;
                      v516 = WORD2(v835);
                      v517 = v498 >> 3;
                      v518 = v782;
                      v519 = dwBytes;
                      LODWORD(v786) = WORD1(v835);
                      LODWORD(v790) = HIWORD(v835);
                      v520 = (_BYTE *)(v501 + 7);
                      do
                      {
                        v521 = *(v515 - 1) | (*(v515 - 2) << 8);
                        v522 = v515[2] << 8;
                        v523 = *v515;
                        v515 += 8;
                        v524 = *(v515 - 7) | ((v523 | (v521 << 8)) << 8);
                        v525 = *(v515 - 3) | ((*(v515 - 4) | ((*(v515 - 5) | v522) << 8)) << 8);
                        v526 = v525 ^ v502;
                        v527 = v504 ^ v524 ^ (v526 - 19032);
                        v528 = __ROR4__(v527, 15);
                        v529 = HIDWORD(v835) ^ v527;
                        v530 = (__ROR4__(v529, 7) + WORD1(v835) * v528) ^ v526;
                        v531 = (v516 * __ROR4__(v530 - 1313519016, 9) - __ROR4__(v530, 10)) ^ v529;
                        v532 = (__ROL4__(v531, 5) + HIWORD(v835) * __ROL4__(v516 ^ v531, 4)) ^ v530;
                        v533 = (HIDWORD(v835) - (v532 ^ 0xB1B54A58)) ^ v531;
                        v534 = (WORD1(v835) * (v533 - 19032) - (v533 >> 6)) ^ v532;
                        v535 = (19032 * (v516 ^ __ROR4__(v534, 15))) ^ v533;
                        v536 = (v516 * (HIWORD(v835) + __ROR4__(~v535, 3))) ^ v534;
                        v537 = (v536 - 19032 - HIDWORD(v835)) ^ v535;
                        v538 = (v786 * ((unsigned int)v790 ^ v537)) ^ __ROR4__(v537, 10) ^ v536;
                        v539 = __ROR4__(v538, 3) ^ (v516 * __ROL4__(v538 ^ 0x4A58, 6)) ^ v537;
                        v540 = (19032 * (__ROR4__(v539, 15) - HIWORD(v835))) ^ v538;
                        v541 = (v540 >> 15) ^ (19032 * __ROL4__(v540 - v516, 3)) ^ (v540 >> 1) ^ (19032
                                                                                                * (HIWORD(v835) ^ v540)) ^ v539;
                        v542 = (WORD1(v835) * (v541 - v516) - (v541 >> 13)) ^ v540;
                        v543 = __ROR4__(v542, 11) ^ (v516 * __ROR4__(-1313519016 - v542, 9)) ^ v541;
                        v544 = (v543 + 1313519016 - HIWORD(v835)) ^ v542;
                        v545 = (19032 * (v786 ^ v544) - __ROR4__(v544, 7)) ^ v543;
                        v546 = (WORD1(v835) * __ROL4__(HIWORD(v835) ^ v545, 4) - __ROR4__(v545, 16)) ^ v544;
                        v547 = (__ROR4__(v546, 4) + v516 * __ROR4__(-1313519016 - v546, 10)) ^ v545;
                        v548 = __ROR4__(v547, 9) ^ (HIWORD(v835) * __ROR4__(v547 + 1313519016, 4)) ^ v546;
                        v549 = (19032 * __ROL4__(v548 ^ HIDWORD(v835), 8) - __ROL4__(v548, 2)) ^ v547;
                        v550 = (WORD1(v835) * __ROR4__(HIDWORD(v835) - v549, 11) - __ROR4__(v549, 12)) ^ v548;
                        v551 = (v550 >> 8) ^ (v516 * (WORD1(v835) ^ v550)) ^ v549;
                        v552 = v551 ^ HIDWORD(v835) ^ v550 ^ 0xB1B54A58;
                        v553 = v519 ^ v551;
                        *(v520 - 4) = v553;
                        v554 = v518 ^ v552;
                        *v520 = v554;
                        v519 = v524;
                        v555 = __ROR4__(v553, 8);
                        v518 = v525;
                        *(v520 - 5) = v555;
                        v520 += 8;
                        v556 = __ROR4__(v554, 8);
                        *(v520 - 9) = v556;
                        v557 = __ROR4__(v555, 8);
                        *(v520 - 14) = v557;
                        v558 = __ROR4__(v556, 8);
                        *(v520 - 10) = v558;
                        v559 = __ROR4__(v557, 8);
                        v560 = __ROR4__(v558, 8);
                        *(v520 - 15) = v559;
                        *(v520 - 11) = v560;
                        v502 = __ROR4__(v560, 8);
                        v504 = __ROR4__(v559, 8);
                        --v517;
                      }
                      while ( v517 );
                      v499 = v787;
                      v0 = 0;
                      v3 = v780;
                      v485 = 0LL;
                      v484 = (unsigned __int8 *)v793;
                      v498 = (unsigned __int64)v799;
                    }
                    *(_QWORD *)(pcchLength + v498) = v499;
                    v561 = v805;
                    v833 = 8LL;
                    v832 = 160LL;
                    v562 = GetProcessHeap();
                    v563 = HeapAlloc(v562, 8u, 0x30uLL);
                    v564 = v563;
                    if ( v563 )
                    {
                      *v563 = v561;
                      v566 = GetProcessHeap();
                      v567 = HeapAlloc(v566, 8u, v561);
                      if ( !v567 )
                        goto LABEL_559;
                      *((_QWORD *)v564 + 1) = v567;
                      memcpy_0(v567, (const void *)pcchLength, v561);
                      v564[4] = 160;
                      v568 = GetProcessHeap();
                      v569 = HeapAlloc(v568, 8u, 0xA0uLL);
                      if ( !v569 )
                        goto LABEL_559;
                      *((_QWORD *)v564 + 3) = v569;
                      *v569 = xmmword_18054EC50[0];
                      v569[1] = xmmword_18054EC50[1];
                      v569[2] = xmmword_18054EC50[2];
                      v569[3] = xmmword_18054EC50[3];
                      v569[4] = xmmword_18054EC50[4];
                      v569[5] = xmmword_18054EC50[5];
                      v569[6] = xmmword_18054EC50[6];
                      v569[7] = xmmword_18054EC50[7];
                      v569[8] = xmmword_18054EC50[8];
                      v569[9] = xmmword_18054EC50[9];
                      v564[8] = 8;
                      v570 = GetProcessHeap();
                      v571 = HeapAlloc(v570, 8u, 8uLL);
                      if ( v571 )
                      {
                        *((_QWORD *)v564 + 5) = v571;
                        v565 = 0;
                        *v571 = qword_18054ED90;
                        v485 = (DirectUI *)v564;
                      }
                      else
                      {
LABEL_559:
                        v565 = -1073741801;
                        v796 = *((_QWORD *)v564 + 1);
                        if ( v796 )
                        {
                          v572 = GetProcessHeap();
                          HeapFree(v572, 0, (LPVOID)v796);
                          *((_QWORD *)v564 + 1) = 0LL;
                        }
                        v796 = *((_QWORD *)v564 + 3);
                        if ( v796 )
                        {
                          v573 = GetProcessHeap();
                          HeapFree(v573, 0, (LPVOID)v796);
                          *((_QWORD *)v564 + 3) = 0LL;
                        }
                        v796 = *((_QWORD *)v564 + 5);
                        if ( v796 )
                        {
                          v574 = GetProcessHeap();
                          HeapFree(v574, 0, (LPVOID)v796);
                          *((_QWORD *)v564 + 5) = 0LL;
                        }
                        v575 = GetProcessHeap();
                        HeapFree(v575, 0, v564);
                      }
                    }
                    else
                    {
                      v565 = -1073741801;
                    }
                    v576 = GetProcessHeap();
                    HeapFree(v576, 0, (LPVOID)pcchLength);
                    v497 = v565 | 0x10000000;
                    if ( v497 < 0 )
                      goto LABEL_588;
                    v577 = *(unsigned int *)v485;
                    LODWORD(dwBytes) = 4;
                    v578 = RtlUIntAdd(4LL, v577, &dwBytes);
                    if ( v578 >= 0 )
                    {
                      v578 = RtlUIntAdd((unsigned int)dwBytes, v579, &dwBytes);
                      if ( v578 >= 0 )
                      {
                        v578 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v485 + 4), &dwBytes);
                        if ( v578 >= 0 )
                        {
                          v578 = RtlUIntAdd((unsigned int)dwBytes, v580, &dwBytes);
                          if ( v578 >= 0 )
                          {
                            v578 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v485 + 8), &dwBytes);
                            if ( v578 >= 0 )
                            {
                              LODWORD(v786) = dwBytes;
                              v581 = dwBytes;
                              v582 = GetProcessHeap();
                              v583 = HeapAlloc(v582, 8u, v581);
                              v584 = v583;
                              if ( !v583 )
                                goto LABEL_643;
                              Size = (SIZE_T)v583;
                              *v583 = *(_DWORD *)v485;
                              v578 = RtlULongLongAdd((unsigned __int64)v583, 4LL, (__int64 *)&Size);
                              if ( v578 >= 0 )
                              {
                                memcpy_0((void *)Size, *((const void **)v485 + 1), *(unsigned int *)v485);
                                v578 = RtlULongLongAdd(Size, *(unsigned int *)v485, (__int64 *)&Size);
                                if ( v578 >= 0 )
                                {
                                  v585 = Size;
                                  *(_DWORD *)Size = *((_DWORD *)v485 + 4);
                                  v578 = RtlULongLongAdd(v585, 4LL, (__int64 *)&Size);
                                  if ( v578 >= 0 )
                                  {
                                    memcpy_0((void *)Size, *((const void **)v485 + 3), *((unsigned int *)v485 + 4));
                                    v578 = RtlULongLongAdd(Size, *((unsigned int *)v485 + 4), (__int64 *)&Size);
                                    if ( v578 >= 0 )
                                    {
                                      v586 = Size;
                                      *(_DWORD *)Size = *((_DWORD *)v485 + 8);
                                      v578 = RtlULongLongAdd(v586, 4LL, (__int64 *)&Size);
                                      if ( v578 >= 0 )
                                      {
                                        memcpy_0((void *)Size, *((const void **)v485 + 5), *((unsigned int *)v485 + 8));
                                        v578 = RtlULongLongAdd(Size, *((unsigned int *)v485 + 8), (__int64 *)&Size);
                                        if ( v578 >= 0 )
                                        {
                                          v784 = v584;
                                          v587 = v786;
                                          LODWORD(v789) = v786;
                                          goto LABEL_584;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                              v588 = GetProcessHeap();
                              HeapFree(v588, 0, v584);
                            }
                          }
                        }
                      }
                    }
                    v587 = v789;
LABEL_584:
                    v497 = v578 | 0x10000000;
                    if ( v497 < 0 )
                      goto LABEL_588;
                    v809 = 8;
                    v589 = RtlUIntAdd(8LL, v779, &v809);
                    v497 = v592 | v589;
                    if ( (v592 | v589) >= 0 )
                    {
                      v593 = (v809 + 7) & 0xFFFFFFF8;
                      if ( v593 >= v809 )
                      {
                        v813 = (v809 + 7) & 0xFFFFFFF8;
                        v497 = RtlUIntAdd(v593, v590, &v813);
                        if ( v497 >= 0 )
                        {
                          if ( v801 && (unsigned int)v800 > 1 )
                          {
                            pcchLength = (size_t)v801;
                            v497 = RtlULongLongAdd((unsigned __int64)v801, 4LL, (__int64 *)&pcchLength);
                            if ( v497 >= 0 )
                            {
                              v497 = RtlULongLongAdd(pcchLength, v616, (__int64 *)&pcchLength);
                              if ( v497 >= 0 )
                              {
                                LODWORD(v790) = *(_DWORD *)pcchLength;
                                v497 = RtlULongLongAdd(pcchLength, 4LL, (__int64 *)&pcchLength);
                                if ( v497 >= 0 )
                                {
                                  if ( (unsigned int)v800 > 2 )
                                  {
                                    v618 = (unsigned int *)v801;
                                    pcchLength = (size_t)v801;
                                    v784 = v617;
                                    LODWORD(v789) = v587;
                                    while ( 1 )
                                    {
                                      v619 = *v618;
                                      v497 = RtlULongLongAdd((unsigned __int64)v618, 4LL, (__int64 *)&pcchLength);
                                      if ( v497 < 0 )
                                        break;
                                      v497 = RtlULongLongAdd(pcchLength, v619, (__int64 *)&pcchLength);
                                      if ( v497 < 0 )
                                        break;
                                      v618 = (unsigned int *)pcchLength;
                                      if ( (unsigned int)(v620 + 1) >= 2 )
                                      {
                                        v497 = RtlULongLongAdd(pcchLength, 4LL, (__int64 *)&pcchLength);
                                        if ( v497 < 0 )
                                          break;
                                        LODWORD(dwBytes) = 4;
                                        v497 = RtlUIntAdd(4LL, v621, &dwBytes);
                                        if ( v497 < 0 )
                                          goto LABEL_641;
                                        v497 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes);
                                        if ( v497 < 0 )
                                          goto LABEL_641;
                                        v497 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v790, &dwBytes);
                                        if ( v497 < 0 )
                                          goto LABEL_641;
                                        v497 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes);
                                        if ( v497 < 0 )
                                          goto LABEL_641;
                                        v497 = RtlUIntAdd((unsigned int)dwBytes, v622, &dwBytes);
                                        if ( v497 < 0 )
                                          goto LABEL_641;
                                        v623 = dwBytes;
                                        if ( (unsigned int)dwBytes > 0x400000 )
                                        {
                                          v497 = -2147418113;
                                          break;
                                        }
                                        goto LABEL_642;
                                      }
                                    }
                                  }
                                  else
                                  {
                                    v497 = -1073741811;
                                  }
                                }
                              }
                            }
                          }
                          else
                          {
                            v497 = -1073741811;
                          }
                        }
                      }
                      else
                      {
                        v497 = -1073741675;
                      }
LABEL_588:
                      if ( !v484 )
                      {
LABEL_590:
                        if ( v485 )
                        {
                          v595 = (void *)*((_QWORD *)v485 + 1);
                          if ( v595 )
                          {
                            v596 = GetProcessHeap();
                            HeapFree(v596, 0, v595);
                            *((_QWORD *)v485 + 1) = 0LL;
                          }
                          v597 = (void *)*((_QWORD *)v485 + 3);
                          if ( v597 )
                          {
                            v598 = GetProcessHeap();
                            HeapFree(v598, 0, v597);
                            *((_QWORD *)v485 + 3) = 0LL;
                          }
                          v599 = (void *)*((_QWORD *)v485 + 5);
                          if ( v599 )
                          {
                            v600 = GetProcessHeap();
                            HeapFree(v600, 0, v599);
                            *((_QWORD *)v485 + 5) = 0LL;
                          }
                          v601 = GetProcessHeap();
                          HeapFree(v601, 0, v485);
                        }
                        v602 = v784;
                        if ( v784 )
                        {
                          v603 = GetProcessHeap();
                          HeapFree(v603, 0, v602);
                        }
                        v604 = v785;
                        if ( v785 )
                        {
                          v605 = GetProcessHeap();
                          HeapFree(v605, 0, v604);
                        }
                        v606 = v792;
                        if ( v792 )
                        {
                          v607 = (void *)*((_QWORD *)v792 + 1);
                          if ( v607 )
                          {
                            v608 = GetProcessHeap();
                            HeapFree(v608, 0, v607);
                            v606[1] = 0LL;
                          }
                          v609 = (void *)v606[3];
                          if ( v609 )
                          {
                            v610 = GetProcessHeap();
                            HeapFree(v610, 0, v609);
                            v606[3] = 0LL;
                          }
                          v611 = (void *)v606[5];
                          if ( v611 )
                          {
                            v612 = GetProcessHeap();
                            HeapFree(v612, 0, v611);
                            v606[5] = 0LL;
                          }
                          v613 = GetProcessHeap();
                          HeapFree(v613, 0, v606);
                        }
                        v614 = v837;
                        if ( v837 )
                        {
                          v615 = GetProcessHeap();
                          HeapFree(v615, 0, v614);
                        }
                        if ( v497 >= 0 && LODWORD(v815[0]) && v815[1] )
                          RtlULongLongAdd((unsigned __int64)v815[1], 4LL, (__int64 *)&v799);
                        goto LABEL_616;
                      }
LABEL_589:
                      v594 = GetProcessHeap();
                      HeapFree(v594, 0, v484);
                      goto LABEL_590;
                    }
LABEL_641:
                    v623 = 0;
                    LODWORD(dwBytes) = 0;
                    if ( v497 < 0 )
                      goto LABEL_588;
LABEL_642:
                    v788 = v484;
                    v624 = v591;
                    v835 = (SIZE_T)v485;
                    lpMem = v591;
                    v625 = v623;
                    v626 = GetProcessHeap();
                    v627 = HeapAlloc(v626, 8u, v625);
                    pcchLength = (size_t)v627;
                    v628 = v627;
                    if ( !v627 )
                    {
LABEL_643:
                      v497 = -805306345;
                      goto LABEL_588;
                    }
                    if ( !v624 )
                    {
                      v497 = -2147024809;
                      v785 = v627;
LABEL_653:
                      v784 = lpMem;
                      goto LABEL_588;
                    }
                    v823 = v789;
                    v824 = dwBytes;
                    v822[0] = v624;
                    v822[1] = v627;
                    v825 = 0;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule) )
                    {
                      ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation");
                      if ( ProcAddress )
                      {
                        v633 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v822);
                        v630 = dwBytes;
                        v497 = v633 | 0x10000000;
                        if ( v633 >= 0 )
                        {
                          v630 = v824;
                          v634 = v628;
                          v635 = lpMem;
                          v636 = v484;
                          LODWORD(dwBytes) = v824;
                          v637 = v485;
LABEL_663:
                          v779 = 0;
                          v790 = v634;
                          if ( v630 < 4 )
                          {
                            v485 = v637;
LABEL_665:
                            v784 = v635;
                            v497 = -805306306;
                            v785 = v634;
                            v484 = v636;
                            goto LABEL_588;
                          }
                          LODWORD(v782) = *v634;
                          v638 = RtlULongLongAdd((unsigned __int64)v634, 4LL, (__int64 *)&v790);
                          v485 = (DirectUI *)v835;
                          v641 = v640;
                          v784 = v640;
                          v642 = v638;
                          Size = v835;
                          v484 = v643;
                          v785 = v644;
                          v793 = v643;
                          if ( v638 < 0 )
                            goto LABEL_705;
                          v645 = RtlUIntAdd(0LL, 4LL, &v779);
                          v785 = v634;
                          Size = (SIZE_T)v485;
                          v642 = v645;
                          v784 = v641;
                          v793 = v646;
                          if ( v645 < 0 )
                            goto LABEL_705;
                          if ( (unsigned int)dwBytes - v779 < (unsigned int)v782 )
                          {
LABEL_669:
                            v497 = -805306306;
                            v785 = v634;
                            v784 = v635;
                            goto LABEL_588;
                          }
                          v799 = (DirectUI *)v790;
                          v796 = (unsigned int)v782;
                          v647 = RtlULongLongAdd((unsigned __int64)v790, (unsigned int)v782, (__int64 *)&v790);
                          v785 = v648;
                          v642 = v647;
                          v784 = v641;
                          Size = (SIZE_T)v485;
                          v793 = v649;
                          if ( v647 < 0 )
                            goto LABEL_705;
                          v650 = RtlUIntAdd(v779, (unsigned int)v782, &v779);
                          v785 = v634;
                          Size = (SIZE_T)v485;
                          v642 = v650;
                          v784 = v641;
                          v793 = v651;
                          if ( v650 < 0 )
                            goto LABEL_705;
                          if ( (unsigned int)dwBytes - v779 < 4 )
                            goto LABEL_669;
                          LODWORD(v789) = *(_DWORD *)v790;
                          v652 = RtlULongLongAdd((unsigned __int64)v790, 4LL, (__int64 *)&v790);
                          v785 = v653;
                          v642 = v652;
                          v784 = v641;
                          Size = (SIZE_T)v485;
                          v793 = v654;
                          if ( v652 < 0 )
                            goto LABEL_705;
                          v655 = RtlUIntAdd(v779, 4LL, &v779);
                          v785 = v634;
                          Size = (SIZE_T)v485;
                          v642 = v655;
                          v784 = v641;
                          v793 = v656;
                          if ( v655 < 0 )
                            goto LABEL_705;
                          if ( (unsigned int)dwBytes - v779 < (unsigned int)v789 )
                            goto LABEL_669;
                          v805 = (SIZE_T)v790;
                          v657 = RtlULongLongAdd((unsigned __int64)v790, (unsigned int)v789, (__int64 *)&v790);
                          v785 = v658;
                          v642 = v657;
                          v784 = v641;
                          Size = (SIZE_T)v485;
                          v793 = v659;
                          if ( v657 < 0 )
                            goto LABEL_705;
                          v660 = RtlUIntAdd(v779, (unsigned int)v789, &v779);
                          v785 = v634;
                          Size = (SIZE_T)v485;
                          v642 = v660;
                          v784 = v641;
                          v793 = v661;
                          if ( v660 < 0 )
                            goto LABEL_705;
                          if ( (unsigned int)dwBytes - v779 < 4 )
                            goto LABEL_669;
                          LODWORD(v786) = *(_DWORD *)v790;
                          v662 = RtlULongLongAdd((unsigned __int64)v790, 4LL, (__int64 *)&v790);
                          v785 = v663;
                          v642 = v662;
                          v784 = v641;
                          Size = (SIZE_T)v485;
                          v793 = v664;
                          if ( v662 < 0 )
                            goto LABEL_705;
                          v665 = RtlUIntAdd(v779, 4LL, &v779);
                          v785 = v634;
                          Size = (SIZE_T)v485;
                          v642 = v665;
                          v784 = v641;
                          v793 = v666;
                          if ( v665 < 0 )
                            goto LABEL_705;
                          if ( (unsigned int)dwBytes - v779 < (unsigned int)v786 )
                            goto LABEL_669;
                          v667 = RtlUIntAdd(v779, (unsigned int)v786, &v779);
                          v785 = v634;
                          v639 = (unsigned __int64)v485;
                          Size = (SIZE_T)v485;
                          v642 = v667;
                          v784 = v641;
                          v793 = v636;
                          if ( v667 < 0 )
                          {
LABEL_705:
                            v687 = 0LL;
                            goto LABEL_706;
                          }
                          if ( (_DWORD)dwBytes != v779 )
                            goto LABEL_669;
                          v668 = (unsigned int)v789;
                          v669 = v782;
                          v670 = (unsigned int)v786;
                          if ( (unsigned int)(v786 + v789 + v782) + 12LL != (unsigned int)dwBytes )
                          {
                            v485 = (DirectUI *)v639;
                            goto LABEL_665;
                          }
                          v671 = GetProcessHeap();
                          v672 = HeapAlloc(v671, 8u, 0x30uLL);
                          v786 = (SIZE_T)v672;
                          v673 = v672;
                          if ( !v672 )
                          {
                            v497 = -805306345;
                            v485 = (DirectUI *)v835;
                            v484 = (unsigned __int8 *)v788;
                            v785 = (LPVOID)pcchLength;
                            v784 = lpMem;
                            goto LABEL_588;
                          }
                          if ( v799 )
                          {
                            *(_DWORD *)v672 = v669;
                            v674 = GetProcessHeap();
                            v675 = v796;
                            v676 = HeapAlloc(v674, 8u, v796);
                            if ( !v676 )
                              goto LABEL_698;
                            v673[1] = v676;
                            memcpy_0(v676, v799, v675);
                          }
                          else
                          {
                            *(_DWORD *)v672 = 0;
                            v672[1] = 0LL;
                          }
                          v677 = (const void *)v805;
                          if ( !v805 )
                          {
                            *((_DWORD *)v673 + 4) = 0;
                            v673[3] = 0LL;
LABEL_696:
                            if ( v790 )
                            {
                              *((_DWORD *)v673 + 8) = v670;
                              v680 = GetProcessHeap();
                              v681 = HeapAlloc(v680, 8u, v670);
                              if ( !v681 )
                                goto LABEL_698;
                              v673[5] = v681;
                              memcpy_0(v681, v790, v670);
                            }
                            else
                            {
                              *((_DWORD *)v673 + 8) = 0;
                              v673[5] = 0LL;
                            }
                            v485 = (DirectUI *)v835;
                            v642 = 0;
                            v484 = (unsigned __int8 *)v788;
                            v792 = v673;
                            v785 = (LPVOID)pcchLength;
                            v641 = lpMem;
                            v784 = lpMem;
                            Size = v835;
                            v793 = v788;
                            v687 = (unsigned int *)v792;
                            goto LABEL_706;
                          }
                          *((_DWORD *)v673 + 4) = v668;
                          v678 = GetProcessHeap();
                          v679 = HeapAlloc(v678, 8u, v668);
                          if ( v679 )
                          {
                            v673[3] = v679;
                            memcpy_0(v679, v677, v668);
                            goto LABEL_696;
                          }
LABEL_698:
                          v642 = -1073741801;
                          v485 = (DirectUI *)v835;
                          v484 = (unsigned __int8 *)v788;
                          v785 = (LPVOID)pcchLength;
                          v641 = lpMem;
                          v784 = lpMem;
                          Size = v835;
                          v793 = v788;
                          v682 = v786;
                          v792 = 0LL;
                          v796 = *(_QWORD *)(v786 + 8);
                          if ( v796 )
                          {
                            v683 = GetProcessHeap();
                            HeapFree(v683, 0, (LPVOID)v796);
                            v682 = v786;
                            *(_QWORD *)(v786 + 8) = 0LL;
                          }
                          v796 = *(_QWORD *)(v682 + 24);
                          if ( v796 )
                          {
                            v684 = GetProcessHeap();
                            HeapFree(v684, 0, (LPVOID)v796);
                            v682 = v786;
                            *(_QWORD *)(v786 + 24) = 0LL;
                          }
                          v796 = *(_QWORD *)(v682 + 40);
                          if ( v796 )
                          {
                            v685 = GetProcessHeap();
                            HeapFree(v685, 0, (LPVOID)v796);
                            *(_QWORD *)(v786 + 40) = 0LL;
                          }
                          v686 = GetProcessHeap();
                          HeapFree(v686, 0, (LPVOID)v786);
                          v805 = (SIZE_T)v785;
                          v639 = (unsigned __int64)v485;
                          v799 = (DirectUI *)v641;
                          LODWORD(v790) = -1073741801;
                          v792 = 0LL;
                          v687 = 0LL;
                          v784 = v641;
                          Size = (SIZE_T)v485;
                          v793 = v484;
LABEL_706:
                          v497 = v642 | 0x10000000;
                          if ( v497 < 0 )
                            goto LABEL_588;
                          if ( !v687 || (v807 = (LPVOID)*((_QWORD *)v687 + 1)) == 0LL || !*v687 )
                          {
                            v497 = -805306355;
                            goto LABEL_588;
                          }
                          lpMem = (LPVOID)(*v687 - 8LL);
                          v688 = (char)lpMem;
                          v799 = (DirectUI *)DirectUI::HAlloc((DirectUI *)lpMem, v639);
                          v689 = v799;
                          if ( !v799 )
                            goto LABEL_737;
                          v690 = (size_t)v807;
                          v691 = v688;
                          v837 = (LPVOID)0x7F1137FAB69605ELL;
                          v692 = 0;
                          LOBYTE(v787) = 0;
                          v693 = (SIZE_T)v799;
                          pcchLength = (size_t)v807;
                          v694 = 0;
                          v796 = (SIZE_T)v799;
                          v695 = v691 & 7;
                          if ( v695 )
                          {
                            v696 = 0;
                            LODWORD(v786) = 0;
                            v697 = 56;
                            v698 = (unsigned __int8 *)pcchLength;
                            do
                            {
                              v699 = *v698++;
                              if ( v696 >= 4 )
                                v0 |= v699 << v697;
                              else
                                v694 |= v699 << (v697 - 32);
                              v697 -= 8;
                              v696 = v786 + 1;
                              LODWORD(v786) = v696;
                            }
                            while ( (int)v696 < v695 );
                            v3 = v780;
                            LODWORD(v789) = v694;
                            v700 = v694 ^ 0x92F65A5;
                            v802 = v0;
                            v701 = v0 ^ 0x699A899C;
                            pcchLength = (size_t)v698;
                            v0 = 0;
                            v702 = 0;
                            v703 = (_BYTE *)v796;
                            v704 = v700;
                            v705 = v701;
                            v784 = v641;
                            Size = (SIZE_T)v485;
                            v793 = v484;
                            do
                            {
                              v796 = (SIZE_T)(v703 + 1);
                              if ( v702 >= 4 )
                              {
                                v705 = __ROL4__(v705, 8);
                                v706 = v705;
                              }
                              else
                              {
                                v704 = __ROL4__(v704, 8);
                                v706 = v704;
                              }
                              *v703 = v706;
                              ++v702;
                              v703 = (_BYTE *)v796;
                            }
                            while ( (int)v702 < v695 );
                            v689 = v799;
                            v693 = v796;
                            v692 = v787;
                            if ( (unsigned int)v695 > 4 )
                            {
                              v694 = v701 >> (8 * (8 - v695)) << (8 * (8 - v695));
LABEL_728:
                              v690 = pcchLength;
                              goto LABEL_729;
                            }
                            v694 = 0;
                            if ( (unsigned int)v695 >= 4 )
                              goto LABEL_728;
                            v690 = pcchLength;
                            v700 = v700 >> (8 * (4 - v695)) << (8 * (4 - v695));
                          }
                          else
                          {
                            LODWORD(v789) = 0;
                            v700 = 0;
                          }
LABEL_729:
                          v796 = (unsigned __int64)lpMem >> 3;
                          if ( (unsigned __int64)lpMem >> 3 )
                          {
                            v707 = (_BYTE *)(v693 + 7);
                            v708 = HIDWORD(v837);
                            v709 = (unsigned __int8 *)(v690 + 2);
                            v710 = v796;
                            LODWORD(v790) = WORD1(v837);
                            v711 = HIDWORD(v837) ^ 0xAB69605E;
                            v712 = WORD2(v837);
                            LODWORD(v782) = 24670;
                            v713 = v789;
                            LODWORD(dwBytes) = WORD2(v837);
                            do
                            {
                              v714 = *(v709 - 1) | (*(v709 - 2) << 8);
                              v715 = v709[2] << 8;
                              v716 = *v709;
                              v709 += 8;
                              v717 = *(v709 - 7) | ((v716 | (v714 << 8)) << 8);
                              v718 = v717 ^ v700;
                              v719 = *(v709 - 3) | ((*(v709 - 4) | ((*(v709 - 5) | v715) << 8)) << 8);
                              v720 = v711 ^ v718 ^ v719 ^ v694;
                              v721 = (__ROL4__(v720, 10) + v712 * __ROL4__(v720 + 1419157410, 5)) ^ v718;
                              v722 = (WORD1(v837) * __ROR4__(v721 + v708, 9) - __ROL4__(v721, 2)) ^ v720;
                              v723 = (v782 * (v722 - dwBytes) - (v722 >> 13)) ^ v721;
                              v724 = (HIWORD(v837) * __ROL4__(WORD1(v837) ^ v723, 6) - __ROL4__(v723, 2)) ^ v722;
                              v725 = (v708 - (v724 ^ 0xAB69605E)) ^ v723;
                              v726 = ((_DWORD)v790 * (dwBytes ^ v725)) ^ __ROR4__(v725, 6) ^ v724;
                              v727 = (__ROL4__(v726, 2) + v782 * __ROR4__(v726 + v708, 15)) ^ v725;
                              v728 = (HIWORD(v837) * __ROR4__(v727 + 1419157410, 14) - __ROL4__(v727, 8)) ^ v726;
                              v729 = __ROR4__(v728, 10) ^ (dwBytes * __ROR4__(v728 ^ 0xAB69605E, 12)) ^ v727;
                              v730 = (v729 >> 10) ^ (WORD1(v837) * (v729 ^ HIWORD(v837))) ^ v728;
                              v731 = (HIWORD(v837) * (v782 + __ROR4__(~v730, 5))) ^ v729;
                              v732 = v730 ^ (v731 - HIWORD(v837)) ^ 0xAB69605E;
                              v733 = ((v732 >> 2) + dwBytes * __ROL4__(HIWORD(v837) ^ v732, 2)) ^ v731;
                              v734 = (__ROL4__(v733, 7) + WORD1(v837) * __ROR4__(v733 - v708, 6)) ^ v732;
                              v735 = (v782 * (dwBytes ^ v734) + __ROR4__(v734, 9)) ^ v733;
                              v736 = (__ROL4__(v735, 7) + HIWORD(v837) * __ROL4__(WORD1(v837) ^ v735, 5)) ^ v734;
                              v737 = v708 ^ v736 ^ v735 ^ 0xAB69605E;
                              v738 = (dwBytes * (__ROR4__(v737, 3) - WORD1(v837))) ^ v736;
                              v739 = (v782 * __ROR4__(v738 - v708, 1) - __ROR4__(v738, 6)) ^ v737;
                              v740 = (__ROL4__(v739, 14) + HIWORD(v837) * __ROL4__(v739 - 1419157410, 3)) ^ v738;
                              v741 = (dwBytes * __ROL4__(v740 - 1419157410, 15) - __ROR4__(v740, 14)) ^ v739;
                              v742 = (v741 >> 3) ^ (WORD1(v837) * (v782 ^ v741)) ^ v740;
                              v743 = v802 ^ v742;
                              v802 = v719;
                              v744 = v713 ^ __ROL4__(v742, 2) ^ (v782 * __ROL4__(v708 ^ v742, 4));
                              v713 = v717;
                              v745 = v744 ^ v741;
                              v712 = dwBytes;
                              *(v707 - 4) = v745;
                              *v707 = v743;
                              v707 += 8;
                              v746 = __ROR4__(v745, 8);
                              *(v707 - 13) = v746;
                              v747 = __ROR4__(v743, 8);
                              *(v707 - 9) = v747;
                              v748 = __ROR4__(v746, 8);
                              *(v707 - 14) = v748;
                              v749 = __ROR4__(v747, 8);
                              *(v707 - 10) = v749;
                              v750 = __ROR4__(v748, 8);
                              v751 = __ROR4__(v749, 8);
                              *(v707 - 15) = v750;
                              *(v707 - 11) = v751;
                              v694 = __ROR4__(v751, 8);
                              v700 = __ROR4__(v750, 8);
                              --v710;
                            }
                            while ( v710 );
                            v692 = v787;
                            v0 = 0;
                            v3 = v780;
                            v485 = (DirectUI *)Size;
                            v484 = (unsigned __int8 *)v793;
                            v641 = v784;
                            v689 = v799;
                          }
                          v752 = 0LL;
                          if ( lpMem )
                          {
                            do
                              v692 ^= *((_BYTE *)v689 + v752++);
                            while ( v752 < (unsigned __int64)lpMem );
                          }
                          v753 = v792;
                          v799 = (DirectUI *)v785;
                          v784 = v641;
                          if ( v692 != *(_QWORD *)((char *)v807 + (_QWORD)lpMem) )
                          {
                            DirectUI::HFree(v689, v807);
LABEL_737:
                            v497 = -805306367;
                            v837 = 0LL;
                            goto LABEL_588;
                          }
                          LODWORD(v782) = 0;
                          v788 = v689;
                          if ( (unsigned int)lpMem >= 4 )
                          {
                            LODWORD(v786) = *(_DWORD *)v689;
                            v754 = RtlULongLongAdd((unsigned __int64)v689, 4LL, (__int64 *)&v788);
                            v837 = v755;
                            v756 = v754;
                            v792 = v757;
                            v785 = v758;
                            v784 = v641;
                            if ( v754 < 0 )
                              goto LABEL_779;
                            v759 = RtlUIntAdd(0LL, 4LL, &v782);
                            v837 = v689;
                            v756 = v759;
                            v792 = v753;
                            v785 = v760;
                            v784 = v641;
                            if ( v759 < 0 )
                              goto LABEL_779;
                            if ( (unsigned int)((_DWORD)lpMem - v782) >= 4 )
                            {
                              LODWORD(v789) = *(_DWORD *)v788;
                              v761 = RtlULongLongAdd((unsigned __int64)v788, 4LL, (__int64 *)&v788);
                              v837 = v762;
                              v756 = v761;
                              v792 = v763;
                              v785 = v764;
                              v784 = v641;
                              if ( v761 < 0 )
                                goto LABEL_779;
                              v765 = RtlUIntAdd((unsigned int)v782, 4LL, &v782);
                              v837 = v689;
                              v756 = v765;
                              v792 = v753;
                              v785 = v760;
                              v784 = v641;
                              if ( v765 < 0 )
                                goto LABEL_779;
                              if ( (int)lpMem - (int)v782 >= (unsigned int)v789 )
                              {
                                v766 = RtlUIntAdd((unsigned int)v782, (unsigned int)v789, &v782);
                                v837 = v689;
                                v756 = v766;
                                v792 = v753;
                                v785 = v760;
                                v784 = v641;
                                if ( v766 < 0 )
                                  goto LABEL_779;
                                Size = (unsigned int)v789;
                                if ( (char *)v689 + (unsigned int)lpMem >= (char *)v788 + (unsigned int)v789
                                  && (unsigned __int64)(unsigned int)lpMem
                                   + (DirectUI *)((char *)v689 - (unsigned int)v789)
                                   - (DirectUI *)v788 < 8 )
                                {
                                  v802 = 0;
                                  v767 = 0LL;
                                  v807 = 0LL;
                                  v756 = 0;
                                  v837 = v689;
                                  v792 = v753;
                                  v785 = v760;
                                  v784 = v641;
                                  if ( !v788 )
                                    goto LABEL_764;
                                  v798 = v788;
                                  v756 = RtlULongLongAdd((unsigned __int64)v788, Size, (__int64 *)&lpMem);
                                  v837 = v768;
                                  v792 = v769;
                                  v785 = v770;
                                  v784 = v641;
                                  if ( v756 >= 0 )
                                  {
                                    v771 = v798;
                                    v772 = lpMem;
                                    v837 = v768;
                                    v792 = v769;
                                    v785 = v770;
                                    v784 = v641;
                                    if ( v798 < lpMem )
                                    {
                                      v837 = v768;
                                      v785 = v799;
                                      v792 = v769;
                                      v784 = v641;
                                      while ( 1 )
                                      {
                                        v756 = RtlULongLongAdd((unsigned __int64)v771, 4LL, (__int64 *)&v796);
                                        if ( v756 < 0 )
                                          break;
                                        if ( v796 > (unsigned __int64)v772 )
                                          goto LABEL_767;
                                        v756 = RtlUIntAdd(4LL, *v773, &v790);
                                        if ( v756 < 0 )
                                          goto LABEL_779;
                                        v756 = RtlULongLongAdd(
                                                 (unsigned __int64)v798,
                                                 (unsigned int)v790,
                                                 (__int64 *)&v811);
                                        v837 = v776;
                                        v792 = v775;
                                        v785 = v774;
                                        v784 = v641;
                                        if ( v756 < 0 )
                                          goto LABEL_779;
                                        v771 = v811;
                                        v798 = v811;
                                        v837 = v776;
                                        v792 = v775;
                                        v785 = v774;
                                        v784 = v641;
                                        if ( v811 > v772 )
                                          goto LABEL_767;
                                        ++v802;
                                        if ( v811 >= v772 )
                                        {
                                          v837 = v776;
                                          v792 = v775;
                                          v785 = v774;
                                          v784 = v641;
                                          goto LABEL_762;
                                        }
                                      }
LABEL_773:
                                      if ( v756 < 0 || (_DWORD)v786 == LODWORD(v815[0]) )
                                        goto LABEL_779;
                                      goto LABEL_778;
                                    }
LABEL_762:
                                    if ( v771 != v772 )
                                    {
LABEL_767:
                                      v756 = -1073741811;
                                      goto LABEL_779;
                                    }
                                    v767 = 0LL;
LABEL_764:
                                    if ( (_DWORD)v789 )
                                    {
                                      v777 = GetProcessHeap();
                                      v778 = Size;
                                      v807 = HeapAlloc(v777, 8u, Size);
                                      v767 = v807;
                                      if ( !v807 )
                                      {
                                        v756 = -1073741801;
                                        goto LABEL_779;
                                      }
                                      v756 = 0;
                                    }
                                    else
                                    {
                                      v778 = Size;
                                    }
                                    if ( v788 )
                                    {
                                      memcpy_0(v767, v788, v778);
                                      v767 = v807;
                                    }
                                    LODWORD(v815[0]) = v802;
                                    v815[1] = v767;
                                    goto LABEL_773;
                                  }
LABEL_779:
                                  v497 = v756 | 0x10000000;
                                  goto LABEL_588;
                                }
                              }
                            }
                            v785 = v760;
                          }
                          v784 = v641;
                          v792 = v753;
                          v837 = v689;
LABEL_778:
                          v756 = -1073741762;
                          goto LABEL_779;
                        }
                      }
                      else
                      {
                        LastError = GetLastError();
                        v497 = LastError;
                        if ( LastError > 0 )
                          v497 = (unsigned __int16)LastError | 0x80070000;
                        v630 = dwBytes;
                        if ( v497 >= 0 )
                          v497 = -2147467259;
                      }
                    }
                    else
                    {
                      v629 = GetLastError();
                      v497 = v629;
                      if ( v629 > 0 )
                        v497 = (unsigned __int16)v629 | 0x80070000;
                      v630 = dwBytes;
                      if ( v497 >= 0 )
                        v497 = -2147467259;
                    }
                    v785 = v628;
                    if ( v497 == -805306333 )
                    {
                      v497 = -2147024774;
                      goto LABEL_653;
                    }
                    v635 = lpMem;
                    v634 = v628;
                    v784 = lpMem;
                    v637 = v485;
                    v636 = v484;
                    if ( v497 < 0 )
                      goto LABEL_588;
                    goto LABEL_663;
                  }
LABEL_616:
                  v433 = (void *)v836;
                  v432 = v791;
                  goto LABEL_479;
                }
              }
LABEL_477:
              v433 = v439;
              goto LABEL_478;
            }
            if ( !v808[1] )
            {
LABEL_394:
              v3 = -1073741811;
              goto LABEL_234;
            }
            v391 = v808[1];
            pcchLength = (size_t)v808[1];
            LODWORD(v780) = RtlULongLongAdd((unsigned __int64)v808[1], 4LL, (__int64 *)&pcchLength);
            v3 = v780;
            if ( (int)v780 < 0 )
              goto LABEL_450;
            v393 = (int *)pcchLength;
            if ( !*v391 )
              v393 = 0LL;
            if ( *v391 == (_DWORD)v392 )
            {
              v3 = *v393;
              LODWORD(v780) = v3;
              if ( v3 == -805306333 )
              {
                v394 = -2147024774;
              }
              else
              {
                v394 = v3;
                if ( v3 != -2147024774 && v3 < 0 )
                  goto LABEL_450;
              }
              if ( LODWORD(v808[0]) != 6 )
                goto LABEL_233;
              if ( !v808[1] )
                goto LABEL_394;
              pcchLength = (size_t)v808[1];
              LODWORD(v780) = RtlULongLongAdd((unsigned __int64)v808[1], v392, (__int64 *)&pcchLength);
              v3 = v780;
              if ( (int)v780 < 0 )
                goto LABEL_450;
              LODWORD(v780) = RtlULongLongAdd(pcchLength, v395, (__int64 *)&pcchLength);
              v3 = v780;
              if ( (int)v780 < 0 )
                goto LABEL_450;
              LODWORD(v780) = RtlULongLongAdd(pcchLength, v396, (__int64 *)&pcchLength);
              v3 = v780;
              if ( (int)v780 < 0 )
                goto LABEL_450;
              v399 = (SIZE_T *)pcchLength;
              if ( !v397 )
                v399 = 0LL;
              if ( v397 == 8 )
              {
                v796 = *v399;
                if ( v808[1] )
                {
                  v400 = v808[1];
                  v788 = v808[1];
                  while ( 1 )
                  {
                    LODWORD(v780) = RtlULongLongAdd((unsigned __int64)v400, v398, (__int64 *)&v788);
                    v3 = v780;
                    if ( (int)v780 < 0 )
                      goto LABEL_450;
                    LODWORD(v780) = RtlULongLongAdd((unsigned __int64)v788, v401, (__int64 *)&v788);
                    v3 = v780;
                    if ( (int)v780 < 0 )
                      goto LABEL_450;
                    v400 = v788;
                    if ( (unsigned int)(v402 + 1) >= 2 )
                    {
                      LODWORD(v780) = RtlULongLongAdd((unsigned __int64)v788, v398, (__int64 *)&v788);
                      v3 = v780;
                      if ( (int)v780 < 0 )
                        goto LABEL_450;
                      v405 = v788;
                      if ( !v403 )
                        v405 = 0LL;
                      if ( v403 != (_DWORD)v404 )
                        goto LABEL_399;
                      LODWORD(v790) = *v405;
                      if ( !v808[1] )
                        goto LABEL_394;
                      v406 = v808[1];
                      v788 = v808[1];
                      while ( 1 )
                      {
                        LODWORD(v780) = RtlULongLongAdd((unsigned __int64)v406, v404, (__int64 *)&v788);
                        v3 = v780;
                        if ( (int)v780 < 0 )
                          goto LABEL_450;
                        LODWORD(v780) = RtlULongLongAdd((unsigned __int64)v788, v407, (__int64 *)&v788);
                        v3 = v780;
                        if ( (int)v780 < 0 )
                          goto LABEL_450;
                        v406 = v788;
                        if ( (unsigned int)(v408 + 1) >= 3 )
                        {
                          LODWORD(v780) = RtlULongLongAdd((unsigned __int64)v788, v404, (__int64 *)&v788);
                          v3 = v780;
                          if ( (int)v780 >= 0 )
                          {
                            v409 = (unsigned int *)v808[1];
                            v788 = v808[1];
                            while ( 1 )
                            {
                              v410 = *v409;
                              LODWORD(v780) = RtlULongLongAdd((unsigned __int64)v409, 4LL, (__int64 *)&v788);
                              v3 = v780;
                              if ( (int)v780 < 0 )
                                break;
                              LODWORD(v780) = RtlULongLongAdd((unsigned __int64)v788, v410, (__int64 *)&v788);
                              v3 = v780;
                              if ( (int)v780 < 0 )
                                break;
                              v409 = (unsigned int *)v788;
                              if ( (unsigned int)(v411 + 1) >= 4 )
                              {
                                LODWORD(v780) = RtlULongLongAdd((unsigned __int64)v788, 4LL, (__int64 *)&v788);
                                v3 = v780;
                                if ( (int)v780 < 0 )
                                  goto LABEL_450;
                                v413 = (unsigned int *)v788;
                                if ( !v412 )
                                  v413 = 0LL;
                                if ( v412 == 4 )
                                {
                                  v414 = (unsigned int *)v808[1];
                                  v415 = *v413;
                                  v788 = v808[1];
                                  while ( 1 )
                                  {
                                    v416 = *v414;
                                    LODWORD(v780) = RtlULongLongAdd((unsigned __int64)v414, 4LL, (__int64 *)&v788);
                                    v3 = v780;
                                    if ( (int)v780 < 0 )
                                      goto LABEL_450;
                                    LODWORD(v780) = RtlULongLongAdd((unsigned __int64)v788, v416, (__int64 *)&v788);
                                    v3 = v780;
                                    if ( (int)v780 < 0 )
                                      goto LABEL_450;
                                    v414 = (unsigned int *)v788;
                                    if ( (unsigned int)(v417 + 1) >= 5 )
                                    {
                                      v418 = RtlULongLongAdd((unsigned __int64)v788, 4LL, (__int64 *)&v788);
                                      LODWORD(v780) = v418;
                                      v3 = v418;
                                      if ( v418 < 0 )
                                      {
                                        LODWORD(v780) = v418;
                                        goto LABEL_450;
                                      }
                                      v422 = (unsigned int *)v788;
                                      if ( !v419 )
                                        v422 = 0LL;
                                      if ( v419 == 4 )
                                      {
                                        if ( v811 != (void *)v796 )
                                          goto LABEL_233;
                                        v423 = *v422;
                                        v812 = (int)v790;
                                        v779 = v423;
                                        if ( v415 > 4 || (unsigned int)v420 > 4 )
                                        {
                                          v3 = -2147024774;
                                          v1 = v423;
                                          LODWORD(v780) = -2147024774;
                                        }
                                        else
                                        {
                                          memcpy_0(v818, v421, v420);
                                          v1 = v779;
                                          if ( v394 )
                                          {
                                            v3 = v394;
                                            LODWORD(v780) = v394;
                                          }
                                        }
                                        goto LABEL_451;
                                      }
                                      goto LABEL_399;
                                    }
                                  }
                                }
                                goto LABEL_399;
                              }
                            }
                          }
                          goto LABEL_450;
                        }
                      }
                    }
                  }
                }
                goto LABEL_394;
              }
            }
LABEL_399:
            v3 = -1073741789;
            goto LABEL_234;
          }
          v102 = 0;
          v103 = 0LL;
          LOBYTE(v787) = 0;
          if ( v101 )
          {
            do
              v102 ^= v89[v103++];
            while ( v103 < v101 );
            LOBYTE(v787) = v102;
          }
          v104 = (size_t)v788;
          pcchLength = (size_t)v788;
          v836 = 0xC81ECB17B1B54A58uLL;
          v105 = -1;
          LODWORD(dwBytes) = 0;
          LODWORD(v780) = 0;
          v106 = v89;
          v107 = 0;
          v108 = v101 & 7;
          if ( (v101 & 7) != 0 )
          {
            v109 = 0;
            v110 = 0;
            LODWORD(v786) = 0;
            v111 = 56;
            do
            {
              v112 = *v106++;
              if ( v109 >= 4 )
                v110 |= v112 << v111;
              else
                v107 |= v112 << (v111 - 32);
              v111 -= 8;
              v109 = v786 + 1;
              LODWORD(dwBytes) = v110;
              LODWORD(v780) = v107;
              LODWORD(v786) = v109;
            }
            while ( (int)v109 < (int)v108 );
            v107 ^= 0xB17A307A;
            v113 = (_BYTE *)pcchLength;
            v114 = v110 ^ 0x42F6B18D;
            v115 = v114;
            v792 = v89;
            v116 = v107;
            v117 = 0;
            do
            {
              pcchLength = (size_t)(v113 + 1);
              if ( v117 >= 4 )
              {
                v115 = __ROL4__(v115, 8);
                v118 = v115;
              }
              else
              {
                v116 = __ROL4__(v116, 8);
                v118 = v116;
              }
              *v113 = v118;
              ++v117;
              v113 = (_BYTE *)pcchLength;
            }
            while ( (int)v117 < (int)v108 );
            v104 = pcchLength;
            v90 = 0LL;
            if ( v108 <= 4 )
            {
              v105 = 0;
              if ( v108 < 4 )
              {
                v107 = v107 >> (8 * (4 - v108)) << (8 * (4 - v108));
                v104 = pcchLength;
              }
            }
            else
            {
              v105 = v114 >> (8 * (8 - v108)) << (8 * (8 - v108));
              v104 = pcchLength;
            }
          }
          v119 = v101 >> 3;
          if ( v101 >> 3 )
          {
            v120 = (_BYTE *)(v104 + 7);
            v121 = WORD2(v836);
            v122 = dwBytes;
            v123 = v780;
            LODWORD(v786) = WORD1(v836);
            v124 = v106 + 2;
            do
            {
              v125 = *(v124 - 1) | (*(v124 - 2) << 8);
              v126 = v124[2] << 8;
              v127 = *v124;
              v124 += 8;
              v128 = *(v124 - 7) | ((v127 | (v125 << 8)) << 8);
              v129 = *(v124 - 3) | ((*(v124 - 4) | ((*(v124 - 5) | v126) << 8)) << 8);
              v130 = v129 ^ v105;
              v131 = v107 ^ v128 ^ (v130 - 19032);
              v132 = __ROR4__(v131, 15);
              v133 = HIDWORD(v836) ^ v131;
              v134 = (__ROR4__(v133, 7) + WORD1(v836) * v132) ^ v130;
              v135 = (v121 * __ROR4__(v134 - 1313519016, 9) - __ROR4__(v134, 10)) ^ v133;
              v136 = (__ROL4__(v135, 5) + HIWORD(v836) * __ROL4__(v135 ^ v121, 4)) ^ v134;
              v137 = (HIDWORD(v836) - (v136 ^ 0xB1B54A58)) ^ v135;
              v138 = (WORD1(v836) * (v137 - 19032) - (v137 >> 6)) ^ v136;
              v139 = (19032 * (v121 ^ __ROR4__(v138, 15))) ^ v137;
              v140 = (v121 * (HIWORD(v836) + __ROR4__(~v139, 3))) ^ v138;
              v141 = (v140 - 19032 - HIDWORD(v836)) ^ v139;
              v142 = (v786 * (v141 ^ HIWORD(v836))) ^ __ROR4__(v141, 10) ^ v140;
              v143 = __ROR4__(v142, 3) ^ (v121 * __ROL4__(v142 ^ 0x4A58, 6)) ^ v141;
              v144 = (19032 * (__ROR4__(v143, 15) - HIWORD(v836))) ^ v142;
              v145 = (v144 >> 15) ^ (19032 * __ROL4__(v144 - v121, 3)) ^ (v144 >> 1) ^ (19032 * (v144 ^ HIWORD(v836))) ^ v143;
              v146 = (WORD1(v836) * (v145 - v121) - (v145 >> 13)) ^ v144;
              v147 = __ROR4__(v146, 11) ^ (v121 * __ROR4__(-1313519016 - v146, 9)) ^ v145;
              v148 = (v147 + 1313519016 - HIWORD(v836)) ^ v146;
              v149 = (19032 * (v148 ^ WORD1(v836)) - __ROR4__(v148, 7)) ^ v147;
              v150 = (WORD1(v836) * __ROL4__(v149 ^ HIWORD(v836), 4) - __ROR4__(v149, 16)) ^ v148;
              v151 = (__ROR4__(v150, 4) + v121 * __ROR4__(-1313519016 - v150, 10)) ^ v149;
              v152 = __ROR4__(v151, 9) ^ (HIWORD(v836) * __ROR4__(v151 + 1313519016, 4)) ^ v150;
              v153 = (19032 * __ROL4__(HIDWORD(v836) ^ v152, 8) - __ROL4__(v152, 2)) ^ v151;
              v154 = (WORD1(v836) * __ROR4__(HIDWORD(v836) - v153, 11) - __ROR4__(v153, 12)) ^ v152;
              v155 = (v154 >> 8) ^ (v121 * (v154 ^ WORD1(v836))) ^ v153;
              v156 = v155 ^ HIDWORD(v836) ^ 0xB1B54A58 ^ v154;
              v157 = v123 ^ v155;
              *(v120 - 4) = v157;
              v158 = v122 ^ v156;
              *v120 = v158;
              v123 = v128;
              v159 = __ROR4__(v157, 8);
              v122 = v129;
              *(v120 - 5) = v159;
              v120 += 8;
              v160 = __ROR4__(v158, 8);
              *(v120 - 9) = v160;
              v161 = __ROR4__(v159, 8);
              *(v120 - 14) = v161;
              v162 = __ROR4__(v160, 8);
              *(v120 - 10) = v162;
              v163 = __ROR4__(v161, 8);
              v164 = __ROR4__(v162, 8);
              *(v120 - 15) = v163;
              *(v120 - 11) = v164;
              v105 = __ROR4__(v164, 8);
              v107 = __ROR4__(v163, 8);
              --v119;
            }
            while ( v119 );
            v102 = v787;
            v0 = 0;
            v89 = (unsigned __int8 *)v792;
            v90 = 0LL;
            v101 = (unsigned __int64)lpMem;
          }
          *(_QWORD *)((char *)v788 + v101) = v102;
          v165 = Size;
          v830 = 8LL;
          v831 = 160LL;
          v166 = GetProcessHeap();
          v167 = HeapAlloc(v166, 8u, 0x30uLL);
          v168 = v167;
          if ( v167 )
          {
            *v167 = v165;
            v170 = GetProcessHeap();
            v171 = HeapAlloc(v170, 8u, v165);
            if ( !v171 )
              goto LABEL_169;
            *((_QWORD *)v168 + 1) = v171;
            memcpy_0(v171, v788, v165);
            v168[4] = 160;
            v172 = GetProcessHeap();
            v173 = HeapAlloc(v172, 8u, 0xA0uLL);
            if ( !v173 )
              goto LABEL_169;
            *((_QWORD *)v168 + 3) = v173;
            *v173 = xmmword_18054EC50[0];
            v173[1] = xmmword_18054EC50[1];
            v173[2] = xmmword_18054EC50[2];
            v173[3] = xmmword_18054EC50[3];
            v173[4] = xmmword_18054EC50[4];
            v173[5] = xmmword_18054EC50[5];
            v173[6] = xmmword_18054EC50[6];
            v173[7] = xmmword_18054EC50[7];
            v173[8] = xmmword_18054EC50[8];
            v173[9] = xmmword_18054EC50[9];
            v168[8] = 8;
            v174 = GetProcessHeap();
            v175 = HeapAlloc(v174, 8u, 8uLL);
            if ( v175 )
            {
              *((_QWORD *)v168 + 5) = v175;
              v169 = 0;
              *v175 = qword_18054ED90;
              v90 = v168;
            }
            else
            {
LABEL_169:
              v169 = -1073741801;
              lpMem = (LPVOID)*((_QWORD *)v168 + 1);
              if ( lpMem )
              {
                v176 = GetProcessHeap();
                HeapFree(v176, 0, lpMem);
                *((_QWORD *)v168 + 1) = 0LL;
              }
              lpMem = (LPVOID)*((_QWORD *)v168 + 3);
              if ( lpMem )
              {
                v177 = GetProcessHeap();
                HeapFree(v177, 0, lpMem);
                *((_QWORD *)v168 + 3) = 0LL;
              }
              lpMem = (LPVOID)*((_QWORD *)v168 + 5);
              if ( lpMem )
              {
                v178 = GetProcessHeap();
                HeapFree(v178, 0, lpMem);
                *((_QWORD *)v168 + 5) = 0LL;
              }
              v179 = GetProcessHeap();
              HeapFree(v179, 0, v168);
            }
          }
          else
          {
            v169 = -1073741801;
          }
          v180 = GetProcessHeap();
          HeapFree(v180, 0, v788);
          v3 = v169 | 0x10000000;
          LODWORD(v780) = v3;
          if ( v3 < 0 )
            goto LABEL_207;
          v181 = (unsigned int)*v90;
          LODWORD(dwBytes) = 4;
          v183 = RtlUIntAdd(4LL, v181, &dwBytes);
          if ( v183 >= 0 )
          {
            v183 = RtlUIntAdd((unsigned int)dwBytes, v182, &dwBytes);
            if ( v183 >= 0 )
            {
              v183 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v90[4], &dwBytes);
              if ( v183 >= 0 )
              {
                v183 = RtlUIntAdd((unsigned int)dwBytes, v184, &dwBytes);
                if ( v183 >= 0 )
                {
                  v183 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v90[8], &dwBytes);
                  if ( v183 >= 0 )
                  {
                    LODWORD(v786) = dwBytes;
                    v185 = dwBytes;
                    v186 = GetProcessHeap();
                    v187 = HeapAlloc(v186, 8u, v185);
                    v188 = v187;
                    if ( !v187 )
                      goto LABEL_253;
                    Size = (SIZE_T)v187;
                    *v187 = *v90;
                    v183 = RtlULongLongAdd((unsigned __int64)v187, 4LL, (__int64 *)&Size);
                    if ( v183 >= 0 )
                    {
                      memcpy_0((void *)Size, *((const void **)v90 + 1), (unsigned int)*v90);
                      v183 = RtlULongLongAdd(Size, (unsigned int)*v90, (__int64 *)&Size);
                      if ( v183 >= 0 )
                      {
                        v189 = Size;
                        *(_DWORD *)Size = v90[4];
                        v183 = RtlULongLongAdd(v189, 4LL, (__int64 *)&Size);
                        if ( v183 >= 0 )
                        {
                          memcpy_0((void *)Size, *((const void **)v90 + 3), (unsigned int)v90[4]);
                          v183 = RtlULongLongAdd(Size, (unsigned int)v90[4], (__int64 *)&Size);
                          if ( v183 >= 0 )
                          {
                            v190 = Size;
                            *(_DWORD *)Size = v90[8];
                            v183 = RtlULongLongAdd(v190, 4LL, (__int64 *)&Size);
                            if ( v183 >= 0 )
                            {
                              memcpy_0((void *)Size, *((const void **)v90 + 5), (unsigned int)v90[8]);
                              v183 = RtlULongLongAdd(Size, (unsigned int)v90[8], (__int64 *)&Size);
                              if ( v183 >= 0 )
                              {
                                v784 = v188;
                                v191 = v786;
                                LODWORD(v789) = v786;
                                goto LABEL_194;
                              }
                            }
                          }
                        }
                      }
                    }
                    v192 = GetProcessHeap();
                    HeapFree(v192, 0, v188);
                  }
                }
              }
            }
          }
          v191 = v789;
LABEL_194:
          v3 = v183 | 0x10000000;
          LODWORD(v780) = v3;
          if ( v3 < 0 )
            goto LABEL_207;
          v810 = 8;
          v193 = RtlUIntAdd(8LL, (unsigned int)v782, &v810);
          v3 = v196 | v193;
          LODWORD(v780) = v196 | v193;
          if ( (v196 | v193) >= 0 )
          {
            v197 = (v810 + 7) & 0xFFFFFFF8;
            if ( v197 < v810 )
            {
              v3 = -1073741675;
LABEL_250:
              LODWORD(v780) = v3;
              goto LABEL_207;
            }
            v814 = (v810 + 7) & 0xFFFFFFF8;
            LODWORD(v780) = RtlUIntAdd(v197, v194, &v814);
            v3 = v780;
            if ( (int)v780 < 0 )
              goto LABEL_207;
            if ( !Src[1] || LODWORD(Src[0]) <= 1 )
            {
              v3 = -1073741811;
              goto LABEL_250;
            }
            pcchLength = (size_t)Src[1];
            LODWORD(v780) = RtlULongLongAdd((unsigned __int64)Src[1], 4LL, (__int64 *)&pcchLength);
            v3 = v780;
            if ( (int)v780 >= 0 )
            {
              LODWORD(v780) = RtlULongLongAdd(pcchLength, v198, (__int64 *)&pcchLength);
              v3 = v780;
              if ( (int)v780 >= 0 )
              {
                LODWORD(v786) = *(_DWORD *)pcchLength;
                LODWORD(v780) = RtlULongLongAdd(pcchLength, 4LL, (__int64 *)&pcchLength);
                v3 = v780;
                if ( (int)v780 >= 0 )
                {
                  if ( LODWORD(Src[0]) > 2 )
                  {
                    v222 = (unsigned int *)Src[1];
                    pcchLength = (size_t)Src[1];
                    v784 = v199;
                    LODWORD(v789) = v191;
                    while ( 1 )
                    {
                      v223 = *v222;
                      LODWORD(v780) = RtlULongLongAdd((unsigned __int64)v222, 4LL, (__int64 *)&pcchLength);
                      v3 = v780;
                      if ( (int)v780 < 0 )
                        break;
                      LODWORD(v780) = RtlULongLongAdd(pcchLength, v223, (__int64 *)&pcchLength);
                      v3 = v780;
                      if ( (int)v780 < 0 )
                        break;
                      v222 = (unsigned int *)pcchLength;
                      if ( (unsigned int)(v224 + 1) >= 2 )
                      {
                        LODWORD(v780) = RtlULongLongAdd(pcchLength, 4LL, (__int64 *)&pcchLength);
                        v3 = v780;
                        if ( (int)v780 < 0 )
                          break;
                        LODWORD(dwBytes) = 4;
                        LODWORD(v780) = RtlUIntAdd(4LL, v225, &dwBytes);
                        v3 = v780;
                        if ( (int)v780 < 0 )
                          goto LABEL_246;
                        LODWORD(v780) = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes);
                        v3 = v780;
                        if ( (int)v780 < 0
                          || (LODWORD(v780) = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v786, &dwBytes),
                              v3 = v780,
                              (int)v780 < 0)
                          || (LODWORD(v780) = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v3 = v780, (int)v780 < 0)
                          || (LODWORD(v780) = RtlUIntAdd((unsigned int)dwBytes, v226, &dwBytes), v3 = v780,
                                                                                                 (int)v780 < 0) )
                        {
LABEL_246:
                          if ( v3 < 0 )
                            goto LABEL_251;
                          v227 = v821;
                        }
                        else
                        {
                          v227 = dwBytes;
                        }
                        LODWORD(dwBytes) = v227;
                        if ( v227 > 0x400000 )
                        {
                          v3 = -2147418113;
                          goto LABEL_250;
                        }
                        goto LABEL_252;
                      }
                    }
                  }
                  else
                  {
                    v3 = -1073741811;
                    LODWORD(v780) = -1073741811;
                  }
                }
              }
            }
LABEL_207:
            if ( !v89 )
              goto LABEL_209;
            goto LABEL_208;
          }
LABEL_251:
          v227 = 0;
          LODWORD(dwBytes) = 0;
          if ( v3 < 0 )
            goto LABEL_207;
LABEL_252:
          v790 = v89;
          v228 = v195;
          v835 = (SIZE_T)v90;
          v836 = v195;
          v229 = v227;
          v230 = GetProcessHeap();
          v231 = HeapAlloc(v230, 8u, v229);
          v788 = v231;
          v232 = v231;
          if ( !v231 )
          {
LABEL_253:
            v3 = -805306345;
            goto LABEL_250;
          }
          if ( !v228 )
          {
            v3 = -2147024809;
            v785 = v231;
LABEL_264:
            v784 = (LPVOID)v836;
            LODWORD(v780) = v3;
            goto LABEL_207;
          }
          v827 = v789;
          v828 = dwBytes;
          v826[0] = v228;
          v826[1] = v231;
          v829 = 0;
          if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
          {
            v235 = GetProcAddress(phModule, "NtQuerySystemInformation");
            if ( v235 )
            {
              v237 = ((__int64 (__fastcall *)(__int64, _QWORD *))v235)(134LL, v826);
              v234 = dwBytes;
              v3 = v237 | 0x10000000;
              LODWORD(v780) = v237 | 0x10000000;
              if ( v237 >= 0 )
              {
                v234 = v828;
                v238 = v232;
                v239 = (void *)v836;
                v240 = v89;
                LODWORD(dwBytes) = v828;
                v241 = v90;
LABEL_274:
                LODWORD(v780) = 0;
                Size = (SIZE_T)v238;
                if ( v234 < 4 )
                {
                  v90 = v241;
LABEL_276:
                  v3 = -805306306;
                  v784 = v239;
                  LODWORD(v780) = -805306306;
                  v89 = v240;
                  v785 = v238;
                  goto LABEL_207;
                }
                LODWORD(v782) = *v238;
                v242 = RtlULongLongAdd((unsigned __int64)v238, 4LL, (__int64 *)&Size);
                v90 = (_DWORD *)v835;
                v244 = v242;
                v837 = (LPVOID)v835;
                v246 = v245;
                v785 = v247;
                v89 = v248;
                v784 = v245;
                v792 = v248;
                if ( v242 < 0 )
                  goto LABEL_316;
                v249 = RtlUIntAdd(0LL, 4LL, &v780);
                v785 = v238;
                v837 = v90;
                v244 = v249;
                v784 = v239;
                v792 = v250;
                if ( v249 < 0 )
                  goto LABEL_316;
                if ( (int)dwBytes - (int)v780 < (unsigned int)v782 )
                {
LABEL_280:
                  v3 = -805306306;
                  v785 = v238;
                  LODWORD(v780) = -805306306;
                  v784 = v239;
                  goto LABEL_207;
                }
                lpMem = (LPVOID)Size;
                v805 = (unsigned int)v782;
                v251 = RtlULongLongAdd(Size, (unsigned int)v782, (__int64 *)&Size);
                v785 = v252;
                v244 = v251;
                v784 = v253;
                v837 = v90;
                v792 = v254;
                if ( v251 < 0 )
                  goto LABEL_316;
                v255 = RtlUIntAdd((unsigned int)v780, (unsigned int)v782, &v780);
                v785 = v238;
                v837 = v90;
                v244 = v255;
                v784 = v239;
                v792 = v256;
                if ( v255 < 0 )
                  goto LABEL_316;
                if ( (unsigned int)(dwBytes - v780) < 4 )
                  goto LABEL_280;
                LODWORD(v789) = *(_DWORD *)Size;
                v257 = RtlULongLongAdd(Size, 4LL, (__int64 *)&Size);
                v785 = v258;
                v244 = v257;
                v784 = v259;
                v837 = v90;
                v792 = v260;
                if ( v257 < 0 )
                  goto LABEL_316;
                v261 = RtlUIntAdd((unsigned int)v780, 4LL, &v780);
                v785 = v238;
                v837 = v90;
                v244 = v261;
                v784 = v239;
                v792 = v262;
                if ( v261 < 0 )
                  goto LABEL_316;
                if ( (int)dwBytes - (int)v780 < (unsigned int)v789 )
                  goto LABEL_280;
                v796 = Size;
                v263 = RtlULongLongAdd(Size, (unsigned int)v789, (__int64 *)&Size);
                v785 = v264;
                v244 = v263;
                v784 = v265;
                v837 = v90;
                v792 = v266;
                if ( v263 < 0 )
                  goto LABEL_316;
                v267 = RtlUIntAdd((unsigned int)v780, (unsigned int)v789, &v780);
                v785 = v238;
                v837 = v90;
                v244 = v267;
                v784 = v239;
                v792 = v268;
                if ( v267 < 0 )
                  goto LABEL_316;
                if ( (unsigned int)(dwBytes - v780) < 4 )
                  goto LABEL_280;
                LODWORD(v786) = *(_DWORD *)Size;
                v269 = RtlULongLongAdd(Size, 4LL, (__int64 *)&Size);
                v785 = v270;
                v244 = v269;
                v784 = v271;
                v837 = v90;
                v792 = v272;
                if ( v269 < 0 )
                  goto LABEL_316;
                v273 = RtlUIntAdd((unsigned int)v780, 4LL, &v780);
                v785 = v238;
                v837 = v90;
                v244 = v273;
                v784 = v239;
                v792 = v274;
                if ( v273 < 0 )
                  goto LABEL_316;
                if ( (int)dwBytes - (int)v780 < (unsigned int)v786 )
                  goto LABEL_280;
                v275 = RtlUIntAdd((unsigned int)v780, (unsigned int)v786, &v780);
                v785 = v238;
                v243 = (unsigned __int64)v90;
                v837 = v90;
                v244 = v275;
                v784 = v239;
                v792 = v240;
                if ( v275 < 0 )
                {
LABEL_316:
                  v295 = 0LL;
                  goto LABEL_317;
                }
                if ( (_DWORD)dwBytes != (_DWORD)v780 )
                  goto LABEL_280;
                v276 = (unsigned int)v789;
                v277 = v782;
                v278 = (unsigned int)v786;
                if ( (unsigned int)(v786 + v789 + v782) + 12LL != (unsigned int)dwBytes )
                {
                  v90 = (_DWORD *)v243;
                  goto LABEL_276;
                }
                v279 = GetProcessHeap();
                v280 = HeapAlloc(v279, 8u, 0x30uLL);
                pcchLength = (size_t)v280;
                v281 = v280;
                if ( !v280 )
                {
                  v3 = -805306345;
                  v90 = (_DWORD *)v835;
                  v89 = (unsigned __int8 *)v790;
                  v785 = v788;
                  v784 = (LPVOID)v836;
                  LODWORD(v780) = -805306345;
                  goto LABEL_207;
                }
                if ( lpMem )
                {
                  *(_DWORD *)v280 = v277;
                  v282 = GetProcessHeap();
                  v283 = v805;
                  v284 = HeapAlloc(v282, 8u, v805);
                  if ( !v284 )
                    goto LABEL_309;
                  v281[1] = v284;
                  memcpy_0(v284, lpMem, v283);
                }
                else
                {
                  *(_DWORD *)v280 = 0;
                  v280[1] = 0LL;
                }
                v285 = (const void *)v796;
                if ( !v796 )
                {
                  *((_DWORD *)v281 + 4) = 0;
                  v281[3] = 0LL;
LABEL_307:
                  if ( Size )
                  {
                    *((_DWORD *)v281 + 8) = v278;
                    v288 = GetProcessHeap();
                    v289 = HeapAlloc(v288, 8u, v278);
                    if ( !v289 )
                      goto LABEL_309;
                    v281[5] = v289;
                    memcpy_0(v289, (const void *)Size, v278);
                  }
                  else
                  {
                    *((_DWORD *)v281 + 8) = 0;
                    v281[5] = 0LL;
                  }
                  v90 = (_DWORD *)v835;
                  v244 = 0;
                  v89 = (unsigned __int8 *)v790;
                  v791 = v281;
                  v785 = v788;
                  v246 = (void *)v836;
                  v784 = (LPVOID)v836;
                  v837 = (LPVOID)v835;
                  v792 = v790;
                  v295 = (unsigned int *)v791;
                  goto LABEL_317;
                }
                *((_DWORD *)v281 + 4) = v276;
                v286 = GetProcessHeap();
                v287 = HeapAlloc(v286, 8u, v276);
                if ( v287 )
                {
                  v281[3] = v287;
                  memcpy_0(v287, v285, v276);
                  goto LABEL_307;
                }
LABEL_309:
                v244 = -1073741801;
                v90 = (_DWORD *)v835;
                v89 = (unsigned __int8 *)v790;
                v785 = v788;
                v246 = (void *)v836;
                v784 = (LPVOID)v836;
                v837 = (LPVOID)v835;
                v792 = v790;
                v290 = pcchLength;
                v791 = 0LL;
                v796 = *(_QWORD *)(pcchLength + 8);
                if ( v796 )
                {
                  v291 = GetProcessHeap();
                  HeapFree(v291, 0, (LPVOID)v796);
                  v290 = pcchLength;
                  *(_QWORD *)(pcchLength + 8) = 0LL;
                }
                v796 = *(_QWORD *)(v290 + 24);
                if ( v796 )
                {
                  v292 = GetProcessHeap();
                  HeapFree(v292, 0, (LPVOID)v796);
                  v290 = pcchLength;
                  *(_QWORD *)(pcchLength + 24) = 0LL;
                }
                v796 = *(_QWORD *)(v290 + 40);
                if ( v796 )
                {
                  v293 = GetProcessHeap();
                  HeapFree(v293, 0, (LPVOID)v796);
                  *(_QWORD *)(pcchLength + 40) = 0LL;
                }
                v294 = GetProcessHeap();
                HeapFree(v294, 0, (LPVOID)pcchLength);
                v805 = (SIZE_T)v785;
                v243 = (unsigned __int64)v90;
                pcchLength = (size_t)v246;
                LODWORD(v786) = -1073741801;
                v791 = 0LL;
                v295 = 0LL;
                v784 = v246;
                v837 = v90;
                v792 = v89;
LABEL_317:
                v3 = v244 | 0x10000000;
                LODWORD(v780) = v3;
                if ( v3 < 0 )
                  goto LABEL_207;
                if ( !v295 || (v836 = *((_QWORD *)v295 + 1)) == 0 || !*v295 )
                {
                  v3 = -805306355;
                  goto LABEL_250;
                }
                v835 = *v295 - 8LL;
                v296 = v835;
                lpMem = DirectUI::HAlloc((DirectUI *)v835, v243);
                v297 = (DirectUI *)lpMem;
                if ( !lpMem )
                  goto LABEL_348;
                v298 = v836;
                v299 = v296;
                Size = 0x7F1137FAB69605ELL;
                v300 = 0;
                LOBYTE(v787) = 0;
                v301 = (SIZE_T)lpMem;
                pcchLength = v836;
                v302 = 0;
                v788 = lpMem;
                v303 = v299 & 7;
                if ( v303 )
                {
                  LODWORD(v780) = 0;
                  v304 = 56;
                  v305 = 0;
                  v306 = (unsigned __int8 *)pcchLength;
                  do
                  {
                    v307 = *v306++;
                    if ( v305 >= 4 )
                    {
                      v308 = (v307 << v304) | v780;
                      LODWORD(v780) = v308;
                    }
                    else
                    {
                      v308 = v780;
                      v302 |= v307 << (v304 - 32);
                    }
                    ++v305;
                    v304 -= 8;
                  }
                  while ( (int)v305 < v303 );
                  v297 = (DirectUI *)lpMem;
                  LODWORD(v789) = v302;
                  v309 = v302 ^ 0x92F65A5;
                  pcchLength = (size_t)v306;
                  v310 = v308 ^ 0x699A899C;
                  v311 = v308 ^ 0x699A899C;
                  v312 = v309;
                  v784 = v246;
                  v837 = v90;
                  v300 = 0;
                  v792 = v89;
                  v313 = lpMem;
                  for ( i = 0; (int)i < v303; ++i )
                  {
                    v796 = (SIZE_T)(v313 + 1);
                    if ( i >= 4 )
                    {
                      v311 = __ROL4__(v311, 8);
                      v315 = v311;
                    }
                    else
                    {
                      v312 = __ROL4__(v312, 8);
                      v315 = v312;
                    }
                    *v313 = v315;
                    v313 = (_BYTE *)v796;
                  }
                  v301 = v796;
                  v246 = v784;
                  v788 = (void *)v796;
                  if ( (unsigned int)v303 > 4 )
                  {
                    v302 = v310 >> (8 * (8 - v303)) << (8 * (8 - v303));
                    v301 = v796;
LABEL_339:
                    v298 = pcchLength;
                    goto LABEL_340;
                  }
                  v302 = 0;
                  if ( (unsigned int)v303 >= 4 )
                    goto LABEL_339;
                  v298 = pcchLength;
                  v309 = v309 >> (8 * (4 - v303)) << (8 * (4 - v303));
                  v301 = (SIZE_T)v788;
                }
                else
                {
                  LODWORD(v789) = 0;
                  LODWORD(v780) = -1;
                  v309 = 0;
                }
LABEL_340:
                v796 = v835 >> 3;
                if ( v835 >> 3 )
                {
                  v316 = (_BYTE *)(v301 + 7);
                  v317 = v789;
                  v318 = (unsigned __int8 *)(v298 + 2);
                  v319 = v796;
                  v320 = HIDWORD(Size);
                  v321 = HIDWORD(Size) ^ 0xAB69605E;
                  LODWORD(v782) = WORD2(Size);
                  LODWORD(v790) = WORD1(Size);
                  LODWORD(dwBytes) = 24670;
                  v322 = v780;
                  do
                  {
                    v323 = *(v318 - 1) | (*(v318 - 2) << 8);
                    v324 = v318[2] << 8;
                    v325 = *v318;
                    v318 += 8;
                    v326 = *(v318 - 7) | ((v325 | (v323 << 8)) << 8);
                    v327 = v326 ^ v309;
                    v328 = *(v318 - 3) | ((*(v318 - 4) | ((*(v318 - 5) | v324) << 8)) << 8);
                    v329 = v321 ^ v327 ^ v328 ^ v302;
                    v330 = (__ROL4__(v329, 10) + v782 * __ROL4__(v329 + 1419157410, 5)) ^ v327;
                    v331 = (WORD1(Size) * __ROR4__(v320 + v330, 9) - __ROL4__(v330, 2)) ^ v329;
                    v332 = (dwBytes * (v331 - v782) - (v331 >> 13)) ^ v330;
                    v333 = (HIWORD(Size) * __ROL4__(WORD1(Size) ^ v332, 6) - __ROL4__(v332, 2)) ^ v331;
                    v334 = (v320 - (v333 ^ 0xAB69605E)) ^ v332;
                    v335 = ((_DWORD)v790 * (v782 ^ v334)) ^ __ROR4__(v334, 6) ^ v333;
                    v336 = (__ROL4__(v335, 2) + dwBytes * __ROR4__(v320 + v335, 15)) ^ v334;
                    v337 = (HIWORD(Size) * __ROR4__(v336 + 1419157410, 14) - __ROL4__(v336, 8)) ^ v335;
                    v338 = __ROR4__(v337, 10) ^ (v782 * __ROR4__(v337 ^ 0xAB69605E, 12)) ^ v336;
                    v339 = (v338 >> 10) ^ (WORD1(Size) * (HIWORD(Size) ^ v338)) ^ v337;
                    v340 = (HIWORD(Size) * (dwBytes + __ROR4__(~v339, 5))) ^ v338;
                    v341 = (v340 - HIWORD(Size)) ^ 0xAB69605E ^ v339;
                    v342 = ((v341 >> 2) + v782 * __ROL4__(HIWORD(Size) ^ v341, 2)) ^ v340;
                    v343 = (__ROL4__(v342, 7) + WORD1(Size) * __ROR4__(v342 - v320, 6)) ^ v341;
                    v344 = (dwBytes * (v782 ^ v343) + __ROR4__(v343, 9)) ^ v342;
                    v345 = (__ROL4__(v344, 7) + HIWORD(Size) * __ROL4__(WORD1(Size) ^ v344, 5)) ^ v343;
                    v346 = v321 ^ v345 ^ v344;
                    v347 = (v782 * (__ROR4__(v346, 3) - WORD1(Size))) ^ v345;
                    v348 = (dwBytes * __ROR4__(v347 - v320, 1) - __ROR4__(v347, 6)) ^ v346;
                    v349 = (__ROL4__(v348, 14) + HIWORD(Size) * __ROL4__(v348 - 1419157410, 3)) ^ v347;
                    v350 = (v782 * __ROL4__(v349 - 1419157410, 15) - __ROR4__(v349, 14)) ^ v348;
                    v351 = (v350 >> 3) ^ (WORD1(Size) * (dwBytes ^ v350)) ^ v349;
                    v352 = v351 ^ v320;
                    v353 = v351;
                    v354 = v322 ^ v351;
                    v322 = v328;
                    v355 = v317 ^ __ROL4__(v353, 2) ^ (dwBytes * __ROL4__(v352, 4));
                    v317 = v326;
                    v356 = v355 ^ v350;
                    *(v316 - 4) = v356;
                    *v316 = v354;
                    v316 += 8;
                    v357 = __ROR4__(v356, 8);
                    *(v316 - 13) = v357;
                    v358 = __ROR4__(v354, 8);
                    *(v316 - 9) = v358;
                    v359 = __ROR4__(v357, 8);
                    *(v316 - 14) = v359;
                    v360 = __ROR4__(v358, 8);
                    *(v316 - 10) = v360;
                    v361 = __ROR4__(v359, 8);
                    v362 = __ROR4__(v360, 8);
                    *(v316 - 15) = v361;
                    *(v316 - 11) = v362;
                    v302 = __ROR4__(v362, 8);
                    v309 = __ROR4__(v361, 8);
                    --v319;
                  }
                  while ( v319 );
                  v300 = v787;
                  v90 = v837;
                  v0 = 0;
                  v89 = (unsigned __int8 *)v792;
                  v246 = v784;
                  v297 = (DirectUI *)lpMem;
                }
                for ( j = 0LL; j < v835; ++j )
                  v300 ^= *((_BYTE *)v297 + j);
                v364 = v785;
                v365 = v791;
                v796 = (SIZE_T)v246;
                v784 = v246;
                if ( v300 != *(_QWORD *)(v835 + v836) )
                {
                  DirectUI::HFree(v297, (void *)v836);
LABEL_348:
                  v3 = -805306367;
                  v793 = 0LL;
                  LODWORD(v780) = -805306367;
                  goto LABEL_207;
                }
                LODWORD(v782) = 0;
                lpMem = v297;
                if ( (unsigned int)v835 < 4 )
                {
                  v784 = v246;
LABEL_389:
                  v785 = v364;
                  v791 = v365;
                  v793 = v297;
LABEL_390:
                  v368 = -1073741762;
                  goto LABEL_391;
                }
                LODWORD(v786) = *(_DWORD *)v297;
                v366 = RtlULongLongAdd((unsigned __int64)v297, 4LL, (__int64 *)&lpMem);
                v367 = (void *)v796;
                v368 = v366;
                v784 = (LPVOID)v796;
                v793 = v369;
                v791 = v370;
                v785 = v371;
                if ( v366 < 0 )
                  goto LABEL_391;
                v372 = RtlUIntAdd(0LL, 4LL, &v782);
                v793 = v297;
                v368 = v372;
                v791 = v365;
                v785 = v364;
                v784 = v367;
                if ( v372 < 0 )
                  goto LABEL_391;
                if ( (unsigned int)(v835 - v782) >= 4 )
                {
                  LODWORD(v789) = *(_DWORD *)lpMem;
                  v373 = RtlULongLongAdd((unsigned __int64)lpMem, 4LL, (__int64 *)&lpMem);
                  v793 = v374;
                  v368 = v373;
                  v791 = v375;
                  v785 = v376;
                  v784 = v367;
                  if ( v373 < 0 )
                    goto LABEL_391;
                  v377 = RtlUIntAdd((unsigned int)v782, 4LL, &v782);
                  v793 = v297;
                  v368 = v377;
                  v791 = v365;
                  v785 = v364;
                  v784 = v367;
                  if ( v377 < 0 )
                    goto LABEL_391;
                  if ( (int)v835 - (int)v782 >= (unsigned int)v789 )
                  {
                    v378 = RtlUIntAdd((unsigned int)v782, (unsigned int)v789, &v782);
                    v793 = v297;
                    v368 = v378;
                    v791 = v365;
                    v785 = v364;
                    v784 = v367;
                    if ( v378 < 0 )
                      goto LABEL_391;
                    v836 = (unsigned int)v789;
                    if ( (char *)v297 + (unsigned int)v835 >= (char *)lpMem + (unsigned int)v789
                      && (unsigned int)v835 + v297 - (DirectUI *)lpMem - (unsigned __int64)(unsigned int)v789 < 8 )
                    {
                      v835 = 0LL;
                      v368 = 0;
                      LODWORD(v782) = 0;
                      v793 = v297;
                      v791 = v365;
                      v785 = v364;
                      v784 = v367;
                      if ( !lpMem )
                        goto LABEL_377;
                      v837 = lpMem;
                      v368 = RtlULongLongAdd((unsigned __int64)lpMem, v836, (__int64 *)&Size);
                      v793 = v380;
                      v791 = v379;
                      v785 = v381;
                      v784 = v367;
                      if ( v368 >= 0 )
                      {
                        v793 = v380;
                        v791 = v379;
                        v785 = v381;
                        v784 = v367;
                        if ( (unsigned __int64)v837 < Size )
                        {
                          v793 = v380;
                          v791 = v379;
                          v785 = v381;
                          v382 = v837;
                          v784 = v367;
                          while ( 1 )
                          {
                            v805 = (SIZE_T)v793;
                            v368 = RtlULongLongAdd((unsigned __int64)v382, 4LL, (__int64 *)&v796);
                            if ( v368 < 0 )
                              break;
                            if ( v796 > Size )
                              goto LABEL_374;
                            v368 = RtlUIntAdd(4LL, *v383, &v790);
                            if ( v368 < 0 )
                              goto LABEL_391;
                            v368 = RtlULongLongAdd(v384, (unsigned int)v790, (__int64 *)&v837);
                            v793 = (LPVOID)v805;
                            v791 = v386;
                            v785 = v385;
                            v784 = v367;
                            if ( v368 < 0 )
                              break;
                            v382 = v837;
                            v387 = Size;
                            v793 = (LPVOID)v805;
                            v791 = v386;
                            v785 = v385;
                            v784 = v367;
                            if ( (unsigned __int64)v837 > Size )
                              goto LABEL_374;
                            LODWORD(v782) = v782 + 1;
                            if ( (unsigned __int64)v837 >= Size )
                            {
                              v793 = (LPVOID)v805;
                              v791 = v386;
                              v785 = v385;
                              v784 = v367;
                              goto LABEL_376;
                            }
                          }
LABEL_385:
                          if ( v368 < 0 || (_DWORD)v786 == LODWORD(v808[0]) )
                            goto LABEL_391;
                          goto LABEL_390;
                        }
                        v382 = v837;
                        v387 = Size;
LABEL_376:
                        if ( v382 == (LPVOID)v387 )
                        {
LABEL_377:
                          if ( (_DWORD)v789 )
                          {
                            v388 = GetProcessHeap();
                            v389 = v836;
                            v835 = (SIZE_T)HeapAlloc(v388, 8u, v836);
                            v390 = (void *)v835;
                            if ( !v835 )
                            {
                              v368 = -1073741801;
                              goto LABEL_391;
                            }
                            v368 = 0;
                          }
                          else
                          {
                            v389 = v836;
                            v390 = 0LL;
                          }
                          if ( lpMem )
                            memcpy_0(v390, lpMem, v389);
                          v808[1] = (LPVOID)v835;
                          LODWORD(v808[0]) = v782;
                          goto LABEL_385;
                        }
LABEL_374:
                        v368 = -1073741811;
                      }
LABEL_391:
                      v3 = v368 | 0x10000000;
                      goto LABEL_250;
                    }
                  }
                }
                v784 = v367;
                goto LABEL_389;
              }
            }
            else
            {
              v236 = GetLastError();
              v3 = v236;
              if ( v236 > 0 )
                v3 = (unsigned __int16)v236 | 0x80070000;
              v234 = dwBytes;
              if ( v3 >= 0 )
                v3 = -2147467259;
              LODWORD(v780) = v3;
            }
          }
          else
          {
            v233 = GetLastError();
            v3 = v233;
            if ( v233 > 0 )
              v3 = (unsigned __int16)v233 | 0x80070000;
            v234 = dwBytes;
            if ( v3 >= 0 )
              v3 = -2147467259;
            LODWORD(v780) = v3;
          }
          v785 = v232;
          if ( v3 == -805306333 )
          {
            v3 = -2147024774;
            goto LABEL_264;
          }
          v239 = (void *)v836;
          v238 = v232;
          v784 = (LPVOID)v836;
          v241 = v90;
          v240 = v89;
          if ( v3 < 0 )
            goto LABEL_207;
          goto LABEL_274;
        }
LABEL_99:
        v3 = -1073741789;
        LODWORD(v780) = -1073741789;
        goto LABEL_12;
      }
    }
    if ( v3 < 0 )
      goto LABEL_12;
    goto LABEL_102;
  }
  v798 = 0LL;
  v3 = -2147024882;
LABEL_3:
  v4 = (int)v790;
LABEL_4:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v798);
  if ( v3 >= 0 && v4 == 4 )
    v0 = *v816;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v816);
  return v0 == 1;
}
