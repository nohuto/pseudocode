/*
 * XREFs of ?IsNotifyingUserSecureBootOff@SecureBootToastHelper@@CA_NXZ @ 0x18005794C
 * Callers:
 *     ?CheckAndSendSecureBootNotification@SecureBootToastHelper@@SAXXZ @ 0x180057918 (-CheckAndSendSecureBootNotification@SecureBootToastHelper@@SAXXZ.c)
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

bool SecureBootToastHelper::IsNotifyingUserSecureBootOff(void)
{
  int v0; // edi
  unsigned __int8 *v1; // r13
  HLOCAL v2; // rax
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
  LPVOID v77; // r10
  _DWORD *v78; // r9
  int v79; // r11d
  _DWORD *v80; // rax
  int v81; // r11d
  __int64 v82; // rsi
  int v83; // eax
  int v84; // r11d
  int v85; // eax
  int v86; // r11d
  _OWORD *v87; // rax
  unsigned int *v88; // r9
  __int64 v89; // r9
  int v90; // r10d
  unsigned int v91; // r11d
  int v92; // eax
  _DWORD *v93; // r9
  unsigned int *v94; // r9
  __int64 v95; // r9
  int v96; // r10d
  unsigned int v97; // r11d
  _DWORD *v98; // r9
  _QWORD *v99; // rax
  int v100; // eax
  size_t v101; // rdx
  int v102; // r11d
  unsigned int v103; // r11d
  int v104; // eax
  _QWORD *v105; // rax
  const void **v106; // rcx
  unsigned int *v107; // r9
  __int64 v108; // r9
  int v109; // r10d
  unsigned int v110; // r11d
  _DWORD *v111; // r9
  unsigned int *v112; // r9
  int v113; // esi
  __int64 v114; // rcx
  __int64 v115; // r9
  _DWORD *v116; // r9
  __int64 v117; // r10
  void *v118; // rcx
  int v119; // eax
  int v120; // r11d
  unsigned int v121; // r11d
  __int64 v122; // rcx
  unsigned int v123; // r9d
  unsigned int v124; // r11d
  unsigned int v125; // r11d
  unsigned int v126; // r11d
  unsigned int v127; // r11d
  _DWORD *v128; // rax
  unsigned int *v129; // r9
  __int64 v130; // r9
  int v131; // r10d
  unsigned int v132; // r11d
  _DWORD *v133; // r9
  _DWORD *v134; // rax
  unsigned int *v135; // r9
  __int64 v136; // r9
  int v137; // r10d
  unsigned int v138; // r11d
  unsigned int *v139; // r9
  _DWORD *v140; // r15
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
  SIZE_T v169; // r14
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
  int v180; // edx
  int v181; // r11d
  int v182; // esi
  int v183; // r11d
  int v184; // esi
  unsigned int v185; // r11d
  int v186; // esi
  int v187; // r11d
  int v188; // esi
  int v189; // r11d
  int v190; // esi
  int v191; // r11d
  unsigned int v192; // esi
  unsigned int v193; // r11d
  int v194; // esi
  int v195; // r11d
  int v196; // esi
  int v197; // r11d
  int v198; // esi
  int v199; // r11d
  int v200; // esi
  int v201; // r11d
  unsigned int v202; // esi
  int v203; // ecx
  int v204; // r11d
  unsigned int v205; // esi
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
  __int64 v226; // rdx
  unsigned int v227; // r11d
  int v228; // r14d
  unsigned int v229; // r11d
  unsigned int v230; // esi
  HANDLE v231; // rax
  _DWORD *v232; // rax
  void *v233; // rsi
  void *v234; // rcx
  void *v235; // rcx
  HANDLE v236; // rax
  int v237; // eax
  unsigned int v238; // ecx
  SIZE_T v239; // r9
  int v240; // r11d
  unsigned int v241; // eax
  unsigned int v242; // esi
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
  _DWORD *v267; // rsi
  __int64 v268; // r11
  int *v269; // rax
  int v270; // esi
  unsigned int *v271; // rcx
  int v272; // r10d
  int v273; // r11d
  unsigned int v274; // r11d
  unsigned int v275; // r11d
  unsigned int v276; // r11d
  unsigned int v277; // r10d
  unsigned int v278; // eax
  int v279; // r14d
  unsigned int v280; // esi
  HANDLE v281; // rax
  unsigned int *v282; // rax
  void *v283; // rsi
  FARPROC ProcAddress; // rax
  int v285; // eax
  unsigned int v286; // r9d
  unsigned __int8 *v287; // rdx
  SIZE_T *v288; // r8
  signed int LastError; // eax
  SIZE_T v290; // rcx
  unsigned int *v291; // r10
  unsigned int *v292; // r14
  SIZE_T v293; // r15
  unsigned int *v294; // r10
  unsigned int v295; // r14d
  unsigned int v296; // r11d
  SIZE_T v297; // rax
  SIZE_T v298; // r13
  unsigned int v299; // r10d
  HANDLE v300; // rax
  unsigned __int64 v301; // rdx
  _QWORD *v302; // r14
  unsigned int *v303; // rax
  HANDLE v304; // rax
  void *v305; // rax
  HANDLE v306; // rax
  void *v307; // rax
  const void *v308; // r15
  HANDLE v309; // rax
  void *v310; // rax
  int v311; // r14d
  _QWORD *v312; // rax
  HANDLE v313; // rax
  HANDLE v314; // rax
  HANDLE v315; // rax
  HANDLE v316; // rax
  _QWORD *v317; // rax
  unsigned int *v318; // r9
  void *v319; // r14
  _QWORD *v320; // rsi
  HANDLE v321; // rax
  void *v322; // r14
  HANDLE v323; // rax
  void *v324; // r14
  HANDLE v325; // rax
  HANDLE v326; // rax
  char v327; // r14
  _DWORD *v328; // r10
  unsigned __int8 v329; // dl
  SIZE_T v330; // rax
  SIZE_T v331; // rcx
  int v332; // r8d
  unsigned int v333; // ecx
  unsigned int v334; // r14d
  unsigned int v335; // r11d
  char v336; // di
  unsigned __int8 *v337; // rbx
  int v338; // r9d
  unsigned int v339; // r14d
  unsigned int v340; // r11d
  unsigned int v341; // edx
  unsigned int v342; // ecx
  unsigned int v343; // r9d
  _BYTE *v344; // rax
  char v345; // si
  _BYTE *v346; // r15
  int v347; // ebx
  unsigned __int8 *v348; // r13
  SIZE_T v349; // rsi
  int v350; // r10d
  unsigned int v351; // r12d
  int v352; // edx
  int v353; // r9d
  int v354; // r8d
  int v355; // eax
  int v356; // r9d
  int v357; // r11d
  int v358; // r8d
  unsigned int v359; // r14d
  int v360; // r11d
  unsigned int v361; // r14d
  int v362; // r11d
  int v363; // r14d
  unsigned int v364; // r11d
  int v365; // r14d
  int v366; // r11d
  int v367; // r14d
  unsigned int v368; // r11d
  int v369; // r14d
  int v370; // r11d
  unsigned int v371; // r14d
  int v372; // r11d
  int v373; // r14d
  int v374; // r11d
  int v375; // r14d
  int v376; // r11d
  int v377; // r14d
  int v378; // r11d
  int v379; // r14d
  unsigned int v380; // r11d
  int v381; // r14d
  int v382; // ecx
  int v383; // eax
  int v384; // r14d
  int v385; // ecx
  int v386; // r11d
  int v387; // r11d
  int v388; // r14d
  int v389; // r11d
  int v390; // r14d
  int v391; // r11d
  int v392; // r14d
  unsigned __int64 v393; // rax
  void *v394; // r9
  void *v395; // rsi
  int v396; // eax
  void *v397; // rsi
  void *v398; // r10
  void *v399; // r9
  int v400; // eax
  int v401; // eax
  void *v402; // r10
  void *v403; // r9
  int v404; // eax
  int v405; // eax
  void *v406; // rcx
  void *v407; // r9
  void *v408; // r10
  void *v409; // r11
  unsigned int *v410; // r11
  __int64 v411; // r11
  int v412; // eax
  void *v413; // r10
  size_t v414; // rax
  HANDLE v415; // rax
  SIZE_T v416; // rsi
  HANDLE v417; // rax
  unsigned int v418; // r9d
  __int64 v419; // r11
  int v420; // r9d
  __int64 v421; // r11
  SIZE_T *v422; // rax
  SIZE_T *v423; // rcx
  unsigned int v424; // r10d
  int v425; // r9d
  int v426; // r9d
  __int64 v427; // r11
  unsigned int *v428; // rax
  SIZE_T *v429; // rcx
  unsigned int v430; // r10d
  int v431; // r9d
  SIZE_T *v432; // rcx
  unsigned int v433; // r12d
  int v434; // r9d
  int v435; // r9d
  unsigned int *v436; // rax
  SIZE_T *v437; // rcx
  unsigned int v438; // r13d
  unsigned int v439; // r12d
  int v440; // r9d
  int v441; // eax
  int v442; // r9d
  size_t v443; // r10
  const void *v444; // r11
  SIZE_T *v445; // rax
  unsigned int v446; // ecx
  unsigned int *v447; // r9
  __int64 v448; // r9
  int v449; // r10d
  unsigned int v450; // r11d
  _DWORD *v451; // r9
  unsigned int *v452; // rax
  __int64 v453; // rcx
  int v454; // r9d
  unsigned int v455; // r10d
  unsigned int *v456; // r10
  __int64 v457; // r10
  unsigned int v458; // r9d
  int v459; // r11d
  _DWORD *v460; // r10
  unsigned int *v461; // rax
  int v462; // r9d
  unsigned int v463; // r10d
  unsigned int *v464; // r10
  __int64 v465; // r10
  unsigned int v466; // r9d
  int v467; // r11d
  _DWORD *v468; // r10
  SIZE_T *v469; // rax
  SIZE_T v470; // rcx
  __int64 v471; // rcx
  unsigned int v472; // r9d
  unsigned __int8 *v473; // r13
  const void **v474; // r15
  _DWORD *v475; // r12
  unsigned __int64 v476; // rdx
  int v477; // esi
  unsigned int v478; // r9d
  unsigned int v479; // ecx
  unsigned int v480; // esi
  HANDLE v481; // rax
  _DWORD *v482; // rax
  unsigned int v483; // r11d
  size_t v484; // rcx
  __int64 v485; // r9
  HANDLE v486; // rax
  int v487; // esi
  unsigned __int64 v488; // rsi
  unsigned __int8 v489; // al
  unsigned __int64 v490; // rcx
  SIZE_T v491; // rcx
  int v492; // esi
  unsigned __int8 *v493; // r8
  unsigned int v494; // r11d
  int v495; // edx
  unsigned int v496; // ecx
  unsigned int v497; // esi
  char v498; // bl
  int v499; // r9d
  _BYTE *v500; // rdi
  unsigned int v501; // esi
  unsigned int v502; // r9d
  unsigned int v503; // ecx
  char v504; // r15
  _BYTE *v505; // r14
  int v506; // r13d
  unsigned __int8 *v507; // rdx
  SIZE_T v508; // rdi
  unsigned int v509; // r12d
  int v510; // r15d
  int v511; // r9d
  int v512; // r8d
  int v513; // esi
  int v514; // edx
  int v515; // esi
  int v516; // r11d
  int v517; // esi
  unsigned int v518; // r11d
  int v519; // esi
  int v520; // r11d
  int v521; // esi
  int v522; // r11d
  int v523; // esi
  int v524; // r11d
  unsigned int v525; // esi
  unsigned int v526; // r11d
  int v527; // esi
  int v528; // r11d
  int v529; // esi
  int v530; // r11d
  int v531; // esi
  int v532; // r11d
  int v533; // esi
  int v534; // r11d
  unsigned int v535; // esi
  int v536; // r11d
  unsigned int v537; // esi
  int v538; // r11d
  int v539; // esi
  int v540; // esi
  int v541; // r11d
  int v542; // esi
  int v543; // r11d
  int v544; // esi
  int v545; // r11d
  int v546; // esi
  const void *v547; // rsi
  HANDLE v548; // rax
  _QWORD *v549; // rbx
  int v550; // esi
  SIZE_T *v551; // rbx
  HANDLE v552; // rax
  HANDLE v553; // rax
  HANDLE v554; // rax
  HANDLE v555; // rax
  HANDLE v556; // rax
  __int64 v557; // rdx
  int v558; // esi
  unsigned int v559; // r11d
  unsigned int v560; // r11d
  HANDLE v561; // rax
  void *v562; // rax
  HANDLE v563; // rax
  _OWORD *v564; // rax
  HANDLE v565; // rax
  _QWORD *v566; // rax
  HANDLE v567; // rax
  HANDLE v568; // rax
  HANDLE v569; // rax
  HANDLE v570; // rax
  unsigned int v571; // ebx
  HANDLE v572; // rax
  _DWORD *v573; // rax
  void *v574; // rbx
  LPVOID v575; // rcx
  LPVOID v576; // rcx
  unsigned int v577; // ebx
  HANDLE v578; // rax
  int v579; // eax
  unsigned int v580; // ecx
  SIZE_T v581; // r9
  int v582; // r11d
  unsigned int v583; // eax
  HANDLE v584; // rax
  void *v585; // rbx
  HANDLE v586; // rax
  void *v587; // rbx
  HANDLE v588; // rax
  void *v589; // rbx
  HANDLE v590; // rax
  HANDLE v591; // rax
  void *v592; // rbx
  HANDLE v593; // rax
  HANDLE v594; // rax
  _QWORD *v595; // rbx
  void *v596; // rdi
  HANDLE v597; // rax
  void *v598; // rdi
  HANDLE v599; // rax
  void *v600; // rdi
  HANDLE v601; // rax
  HANDLE v602; // rax
  void *v603; // rbx
  HANDLE v604; // rax
  unsigned int v605; // r10d
  void *v606; // r9
  unsigned int *v607; // rcx
  unsigned int v608; // ebx
  int v609; // r10d
  unsigned int v610; // r11d
  unsigned int v611; // eax
  unsigned int v612; // r10d
  unsigned int v613; // ebx
  HANDLE v614; // rax
  _DWORD *v615; // rax
  void *v616; // rbx
  FARPROC v617; // rax
  int v618; // eax
  unsigned int v619; // r9d
  unsigned __int8 *v620; // rdx
  const void **v621; // r8
  signed int v622; // eax
  SIZE_T v623; // rcx
  _DWORD *v624; // r10
  unsigned int *v625; // rsi
  SIZE_T v626; // r15
  unsigned int *v627; // r10
  unsigned int v628; // esi
  unsigned int v629; // r11d
  SIZE_T v630; // rax
  SIZE_T v631; // r13
  unsigned int v632; // r10d
  HANDLE v633; // rax
  unsigned __int64 v634; // rdx
  SIZE_T v635; // rsi
  _DWORD *v636; // rax
  HANDLE v637; // rax
  void *v638; // rax
  HANDLE v639; // rax
  void *v640; // rax
  const void *v641; // r15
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
  unsigned __int8 *v662; // r10
  SIZE_T v663; // rcx
  unsigned __int8 v664; // dl
  int v665; // r9d
  unsigned int v666; // ecx
  int v667; // esi
  char v668; // r14
  int v669; // r11d
  int v670; // r8d
  unsigned int v671; // r8d
  unsigned int v672; // esi
  unsigned int v673; // edx
  unsigned int v674; // ecx
  unsigned int v675; // edi
  _BYTE *v676; // rax
  char v677; // bl
  int v678; // r12d
  _BYTE *v679; // r13
  unsigned int v680; // edx
  unsigned __int8 *v681; // r14
  int v682; // r11d
  SIZE_T v683; // rbx
  unsigned int v684; // r15d
  int v685; // r10d
  int v686; // r9d
  int v687; // eax
  int v688; // r10d
  int v689; // esi
  int v690; // r9d
  int v691; // r8d
  int v692; // esi
  unsigned int v693; // r8d
  int v694; // esi
  int v695; // r8d
  unsigned int v696; // esi
  int v697; // r8d
  int v698; // esi
  int v699; // r8d
  unsigned int v700; // esi
  int v701; // r8d
  int v702; // esi
  unsigned int v703; // edx
  int v704; // esi
  int v705; // edx
  int v706; // esi
  int v707; // edx
  unsigned int v708; // r8d
  int v709; // edx
  int v710; // r8d
  int v711; // edx
  unsigned int v712; // r8d
  int v713; // eax
  int v714; // edx
  int v715; // esi
  int v716; // esi
  int v717; // edx
  int v718; // esi
  int v719; // edx
  int v720; // esi
  int v721; // edx
  size_t i; // rax
  void *v723; // r10
  SIZE_T v724; // r9
  void *v725; // rbx
  int v726; // eax
  void *v727; // r11
  int v728; // esi
  SIZE_T v729; // r9
  void *v730; // r10
  int v731; // eax
  int v732; // eax
  void *v733; // r11
  SIZE_T v734; // r9
  void *v735; // r10
  int v736; // eax
  int v737; // eax
  SIZE_T v738; // r9
  void *v739; // r10
  void *v740; // r11
  SIZE_T v741; // rdi
  void *v742; // rbx
  SIZE_T v743; // r11
  unsigned int *v744; // r11
  __int64 v745; // r11
  SIZE_T v746; // r9
  void *v747; // r10
  HANDLE v748; // rax
  SIZE_T v749; // rbx
  void *v750; // rdi
  HANDLE v751; // rax
  unsigned int v752; // ebx
  unsigned int v753; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v754; // [rsp+3Ch] [rbp-CCh]
  __int64 v755; // [rsp+40h] [rbp-C8h]
  SIZE_T *v756; // [rsp+48h] [rbp-C0h] BYREF
  size_t v757; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v758; // [rsp+58h] [rbp-B0h]
  SIZE_T v759; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID v760; // [rsp+68h] [rbp-A0h] BYREF
  SIZE_T dwBytes; // [rsp+70h] [rbp-98h] BYREF
  LPVOID v762; // [rsp+78h] [rbp-90h] BYREF
  LPVOID v763; // [rsp+80h] [rbp-88h]
  void *v764; // [rsp+88h] [rbp-80h] BYREF
  unsigned int v765; // [rsp+90h] [rbp-78h]
  SIZE_T Size; // [rsp+98h] [rbp-70h] BYREF
  void *v767; // [rsp+A0h] [rbp-68h] BYREF
  SIZE_T v768; // [rsp+A8h] [rbp-60h]
  unsigned int v769; // [rsp+B0h] [rbp-58h] BYREF
  SIZE_T v770; // [rsp+B8h] [rbp-50h] BYREF
  LPVOID lpMem[2]; // [rsp+C0h] [rbp-48h] BYREF
  size_t pcchLength; // [rsp+D0h] [rbp-38h] BYREF
  SIZE_T v773; // [rsp+D8h] [rbp-30h]
  size_t v774; // [rsp+E0h] [rbp-28h] BYREF
  LPVOID v775; // [rsp+E8h] [rbp-20h]
  SIZE_T v776; // [rsp+F0h] [rbp-18h] BYREF
  unsigned int *v777; // [rsp+F8h] [rbp-10h] BYREF
  int v778; // [rsp+100h] [rbp-8h]
  unsigned int v779; // [rsp+104h] [rbp-4h] BYREF
  unsigned int v780; // [rsp+108h] [rbp+0h] BYREF
  int v781; // [rsp+10Ch] [rbp+4h]
  LPVOID v782; // [rsp+110h] [rbp+8h]
  LPVOID v783[2]; // [rsp+118h] [rbp+10h]
  const void **v784; // [rsp+128h] [rbp+20h]
  unsigned int v785; // [rsp+130h] [rbp+28h] BYREF
  unsigned int v786; // [rsp+134h] [rbp+2Ch] BYREF
  unsigned int v787; // [rsp+138h] [rbp+30h] BYREF
  unsigned int v788; // [rsp+13Ch] [rbp+34h] BYREF
  unsigned int v789; // [rsp+140h] [rbp+38h]
  int v790; // [rsp+144h] [rbp+3Ch]
  LPVOID v791[2]; // [rsp+148h] [rbp+40h]
  int v792; // [rsp+158h] [rbp+50h]
  int *v793; // [rsp+160h] [rbp+58h] BYREF
  void *v794; // [rsp+168h] [rbp+60h]
  HMODULE phModule; // [rsp+178h] [rbp+70h] BYREF
  unsigned int v796; // [rsp+194h] [rbp+8Ch]
  HMODULE hModule; // [rsp+198h] [rbp+90h] BYREF
  _QWORD v798[2]; // [rsp+1A8h] [rbp+A0h] BYREF
  unsigned int v799; // [rsp+1B8h] [rbp+B0h]
  unsigned int v800; // [rsp+1BCh] [rbp+B4h]
  int v801; // [rsp+1C0h] [rbp+B8h]
  _QWORD v802[2]; // [rsp+1C8h] [rbp+C0h] BYREF
  unsigned int v803; // [rsp+1D8h] [rbp+D0h]
  unsigned int v804; // [rsp+1DCh] [rbp+D4h]
  int v805; // [rsp+1E0h] [rbp+D8h]
  __int64 v806; // [rsp+200h] [rbp+F8h]
  __int64 v807; // [rsp+220h] [rbp+118h]
  void *Src; // [rsp+228h] [rbp+120h] BYREF
  LPVOID v809; // [rsp+230h] [rbp+128h] BYREF
  void *v810; // [rsp+238h] [rbp+130h]
  __int16 SystemInformation; // [rsp+240h] [rbp+138h] BYREF

  v0 = 0;
  v790 = 0;
  v793 = 0LL;
  LODWORD(v1) = 0;
  v778 = 0;
  v789 = 0;
  v762 = 0LL;
  v754 = 0;
  v2 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v762, v2);
  v794 = v762;
  if ( !v762 )
  {
    v4 = -2147024882;
    goto LABEL_812;
  }
  v782 = 0LL;
  v776 = 0LL;
  *(_OWORD *)lpMem = 0LL;
  *(_OWORD *)v783 = 0LL;
  ProcessHeap = GetProcessHeap();
  v6 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v781 = -1;
  v7 = v6;
  if ( !v6 )
  {
    v4 = -1073741801;
LABEL_451:
    LODWORD(v755) = v4;
    goto LABEL_29;
  }
  v782 = v6;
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
  if ( v9 )
  {
    *v9 = qword_180755A10;
    v776 = (SIZE_T)v9;
    v784 = (const void **)__rdtsc();
    LODWORD(v759) = 0;
    v11 = RtlUIntAdd(4LL, 4LL, &v753);
    v12 = 0;
    LODWORD(v755) = v11;
    v4 = v11;
    if ( v11 < 0 )
      goto LABEL_28;
    v13 = RtlUIntAdd(0LL, v753, &v759);
    v4 = v13 | 0x10000000;
    LODWORD(v755) = v13 | 0x10000000;
    if ( v13 < 0 )
      goto LABEL_17;
    LODWORD(v755) = RtlUIntAdd(v14, 160LL, &v753);
    v4 = v755;
    if ( (int)v755 < 0 )
      goto LABEL_28;
    v15 = RtlUIntAdd((unsigned int)v759, v753, &v759);
    v4 = v17 | v15;
    LODWORD(v755) = v17 | v15;
    if ( (v17 | v15) < 0 )
      goto LABEL_17;
    LODWORD(v755) = RtlUIntAdd(v16, 8LL, &v753);
    v4 = v755;
    if ( (int)v755 < 0 )
      goto LABEL_28;
    v18 = RtlUIntAdd((unsigned int)v759, v753, &v759);
    v4 = v20 | v18;
    LODWORD(v755) = v20 | v18;
    if ( (v20 | v18) < 0 )
      goto LABEL_17;
    LODWORD(v755) = RtlUIntAdd(v19, 8LL, &v753);
    v4 = v755;
    if ( (int)v755 < 0 )
      goto LABEL_28;
    v21 = RtlUIntAdd((unsigned int)v759, v753, &v759);
    v4 = v23 | v21;
    LODWORD(v755) = v23 | v21;
    if ( (v23 | v21) < 0 )
      goto LABEL_17;
    v24 = StringCchLengthW(L"Defender-SecureBoot-Off-Notify-Enabled", v22, &pcchLength);
    v12 = 0;
    if ( v24 < 0 )
    {
      v4 = -1073741762;
      LODWORD(v755) = -1073741762;
      goto LABEL_28;
    }
    LODWORD(v755) = RtlUIntAdd(v25, (unsigned int)(2 * (pcchLength + 1)), &v753);
    v4 = v755;
    if ( (int)v755 < 0 )
      goto LABEL_28;
    v67 = RtlUIntAdd((unsigned int)v759, v753, &v759);
    v4 = v67 | 0x10000000;
    LODWORD(v755) = v67 | 0x10000000;
    if ( v67 < 0 )
      goto LABEL_17;
    LODWORD(v755) = RtlUIntAdd(v68, v68, &v753);
    v4 = v755;
    if ( (int)v755 < 0 )
      goto LABEL_28;
    v69 = RtlUIntAdd((unsigned int)v759, v753, &v759);
    v4 = v71 | v69;
    LODWORD(v755) = v71 | v69;
    if ( (v71 | v69) < 0 )
      goto LABEL_17;
    LODWORD(v755) = RtlUIntAdd(v70, v70, &v753);
    v4 = v755;
    if ( (int)v755 < 0 )
    {
LABEL_28:
      LODWORD(v1) = v12;
      goto LABEL_29;
    }
    v72 = RtlUIntAdd((unsigned int)v759, v753, &v759);
    v4 = v73 | v72;
    LODWORD(v755) = v73 | v72;
    if ( (v73 | v72) < 0 )
      goto LABEL_17;
    HIDWORD(lpMem[0]) = v759;
    v74 = v759;
    v75 = GetProcessHeap();
    v76 = HeapAlloc(v75, 8u, v74);
    LODWORD(v77) = 0;
    if ( !v76 )
    {
      v4 = -1073741801;
LABEL_74:
      LODWORD(v755) = v4;
LABEL_75:
      LODWORD(v1) = (_DWORD)v77;
      goto LABEL_29;
    }
    lpMem[1] = v76;
    LODWORD(lpMem[0]) = 0;
    LODWORD(v755) = RtlULongLongAdd(v76, 4LL, &v767);
    v4 = v755;
    if ( (int)v755 < 0 )
      goto LABEL_75;
    if ( v78 + 2 <= (_DWORD *)((char *)v78 + HIDWORD(lpMem[0])) )
    {
      v80 = v767;
      *v78 = v79;
      *v80 = (_DWORD)v77;
      v81 = ++LODWORD(lpMem[0]);
      if ( lpMem[1] == v77 )
      {
        v82 = 4LL;
        LODWORD(v755) = RtlUIntAdd(4LL, 160LL, &v753);
        v4 = v755;
        if ( (int)v755 < 0 )
          goto LABEL_75;
        v83 = RtlUIntAdd(HIDWORD(lpMem[0]), v753, (char *)lpMem + 4);
        v84 = (int)lpMem[0];
        v4 = v83;
        LODWORD(v755) = v83;
        if ( v83 < 0 )
        {
LABEL_81:
          if ( v4 < 0 )
            goto LABEL_17;
          goto LABEL_82;
        }
LABEL_86:
        LODWORD(lpMem[0]) = ++v84;
LABEL_82:
        if ( lpMem[1] == v77 )
        {
          v1 = 0LL;
          LODWORD(v755) = RtlUIntAdd(4LL, 8LL, &v753);
          v4 = v755;
          if ( (int)v755 < 0 )
            goto LABEL_29;
          v85 = RtlUIntAdd(HIDWORD(lpMem[0]), v753, (char *)lpMem + 4);
          v86 = (int)lpMem[0];
          v4 = v85;
          LODWORD(v755) = v85;
          if ( v85 >= 0 )
          {
            v86 = ++LODWORD(lpMem[0]);
            goto LABEL_106;
          }
          goto LABEL_105;
        }
        v94 = (unsigned int *)lpMem[1];
        v757 = (size_t)lpMem[1];
        if ( !v84 )
        {
LABEL_99:
          LODWORD(v755) = RtlULongLongAdd(v94, 4LL, &v767);
          v4 = v755;
          if ( (int)v755 >= 0 )
          {
            if ( v98 + 3 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
              goto LABEL_103;
            v99 = v767;
            *v98 = 8;
            *v99 = *v10;
            v86 = ++LODWORD(lpMem[0]);
            v1 = 0LL;
LABEL_106:
            if ( !lpMem[1] )
            {
              LODWORD(v755) = RtlUIntAdd(4LL, 8LL, &v753);
              v4 = v755;
              if ( (int)v755 < 0 )
                goto LABEL_17;
              v100 = RtlUIntAdd(HIDWORD(lpMem[0]), v753, (char *)lpMem + 4);
              v102 = (int)lpMem[0];
              v4 = v100;
              LODWORD(v755) = v100;
              if ( v100 < 0 )
                goto LABEL_109;
LABEL_117:
              LODWORD(lpMem[0]) = v102 + 1;
              goto LABEL_110;
            }
            v107 = (unsigned int *)lpMem[1];
            v757 = (size_t)lpMem[1];
            if ( v86 )
            {
              do
              {
                LODWORD(v755) = RtlUIntAdd(4LL, *v107, &v753);
                v4 = v755;
                if ( (int)v755 < 0 )
                  goto LABEL_17;
                LODWORD(v755) = RtlULongLongAdd(v108, v753, &v757);
                v4 = v755;
                if ( (int)v755 < 0 )
                  goto LABEL_17;
                v107 = (unsigned int *)v757;
              }
              while ( v109 + 1 < v110 );
            }
            LODWORD(v755) = RtlULongLongAdd(v107, 4LL, &v767);
            v4 = v755;
            if ( (int)v755 < 0 )
            {
LABEL_109:
              if ( v4 < 0 )
                goto LABEL_17;
LABEL_110:
              if ( StringCchLengthW(L"Defender-SecureBoot-Off-Notify-Enabled", v101, &v757) < 0 )
              {
                v4 = -1073741762;
                goto LABEL_15;
              }
              LODWORD(v755) = RtlULongLongAdd(v757, 1LL, &v757);
              v4 = v755;
              if ( (int)v755 >= 0 )
              {
                if ( 2 * (_DWORD)v757 )
                {
                  if ( lpMem[1] )
                  {
                    v112 = (unsigned int *)lpMem[1];
                    v113 = 0;
                    v757 = (size_t)lpMem[1];
                    if ( v103 )
                    {
                      while ( 1 )
                      {
                        LODWORD(v755) = RtlUIntAdd(4LL, *v112, &v753);
                        v4 = v755;
                        if ( (int)v755 < 0 )
                        {
                          v82 = v114;
                          goto LABEL_136;
                        }
                        LODWORD(v755) = RtlULongLongAdd(v115, v753, &v757);
                        v4 = v755;
                        if ( (int)v755 < 0 )
                          break;
                        v112 = (unsigned int *)v757;
                        if ( ++v113 >= v103 )
                          goto LABEL_129;
                      }
                      v82 = 4LL;
                    }
                    else
                    {
LABEL_129:
                      v82 = 4LL;
                      LODWORD(v755) = RtlULongLongAdd(v112, 4LL, &v767);
                      v4 = v755;
                      if ( (int)v755 >= 0 )
                      {
                        if ( (char *)v116 + v117 + 4 <= (char *)lpMem[1] + HIDWORD(lpMem[0]) )
                        {
                          v118 = v767;
                          *v116 = v117;
                          memcpy_0(v118, L"Defender-SecureBoot-Off-Notify-Enabled", (unsigned int)v117);
                          v103 = ++LODWORD(lpMem[0]);
                        }
                        else
                        {
                          v4 = -1073741789;
                          LODWORD(v755) = -1073741789;
                        }
                      }
                    }
                  }
                  else
                  {
                    LODWORD(v755) = RtlUIntAdd(4LL, (unsigned int)(2 * v757), &v753);
                    v4 = v755;
                    if ( (int)v755 >= 0 )
                    {
                      v104 = RtlUIntAdd(HIDWORD(lpMem[0]), v753, (char *)lpMem + 4);
                      v103 = (unsigned int)lpMem[0];
                      v4 = v104;
                      LODWORD(v755) = v104;
                      if ( v104 >= 0 )
                      {
                        v103 = LODWORD(lpMem[0]) + 1;
                        LODWORD(v755) = 0;
                        ++LODWORD(lpMem[0]);
                        v4 = 0;
                      }
                    }
                  }
                }
                else
                {
                  v4 = -1073741811;
                  LODWORD(v755) = -1073741811;
                }
              }
LABEL_136:
              if ( v4 < 0 )
                goto LABEL_17;
              if ( lpMem[1] )
              {
                v129 = (unsigned int *)lpMem[1];
                v757 = (size_t)lpMem[1];
                if ( v103 )
                {
                  do
                  {
                    LODWORD(v755) = RtlUIntAdd((unsigned int)v82, *v129, &v753);
                    v4 = v755;
                    if ( (int)v755 < 0 )
                      goto LABEL_17;
                    LODWORD(v755) = RtlULongLongAdd(v130, v753, &v757);
                    v4 = v755;
                    if ( (int)v755 < 0 )
                      goto LABEL_17;
                    v129 = (unsigned int *)v757;
                  }
                  while ( v131 + 1 < v132 );
                }
                LODWORD(v755) = RtlULongLongAdd(v129, v82, &v767);
                v4 = v755;
                if ( (int)v755 < 0 )
                {
LABEL_140:
                  if ( v4 < 0 )
                    goto LABEL_17;
                  goto LABEL_141;
                }
                if ( v133 + 2 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
                  goto LABEL_16;
                v128 = v767;
                *v133 = v82;
                *v128 = 0;
                v120 = (int)lpMem[0];
              }
              else
              {
                LODWORD(v755) = RtlUIntAdd((unsigned int)v82, (unsigned int)v82, &v753);
                v4 = v755;
                if ( (int)v755 < 0 )
                  goto LABEL_17;
                v119 = RtlUIntAdd(HIDWORD(lpMem[0]), v753, (char *)lpMem + 4);
                v120 = (int)lpMem[0];
                v4 = v119;
                LODWORD(v755) = v119;
                if ( v119 < 0 )
                  goto LABEL_140;
              }
              LODWORD(lpMem[0]) = ++v120;
LABEL_141:
              if ( !lpMem[1] )
              {
                LODWORD(v755) = RtlUIntAdd(4LL, 4LL, &v753);
                v4 = v755;
                if ( (int)v755 < 0 )
                  goto LABEL_17;
                LODWORD(v755) = RtlUIntAdd(HIDWORD(lpMem[0]), v753, (char *)lpMem + 4);
                v4 = v755;
                if ( (int)v755 < 0 )
                  goto LABEL_144;
LABEL_166:
                ++LODWORD(lpMem[0]);
LABEL_145:
                LODWORD(v755) = RtlUIntAdd(v121, v121, &v753);
                v4 = v755;
                if ( (int)v755 < 0 )
                  goto LABEL_17;
                LODWORD(v759) = v753;
                LODWORD(v755) = RtlUIntAdd(v122, 8LL, &v753);
                v4 = v755;
                if ( (int)v755 < 0 )
                  goto LABEL_17;
                LODWORD(v755) = RtlUIntAdd(v123, v753, &v759);
                v4 = v755;
                if ( (int)v755 < 0 )
                  goto LABEL_174;
                LODWORD(v755) = RtlUIntAdd(v124, v124, &v753);
                v4 = v755;
                if ( (int)v755 < 0 )
                  goto LABEL_17;
                LODWORD(v755) = RtlUIntAdd((unsigned int)v759, v753, &v759);
                v4 = v755;
                if ( (int)v755 < 0 )
                  goto LABEL_174;
                LODWORD(v755) = RtlUIntAdd(v125, v125, &v753);
                v4 = v755;
                if ( (int)v755 < 0 )
                  goto LABEL_17;
                LODWORD(v755) = RtlUIntAdd((unsigned int)v759, v753, &v759);
                v4 = v755;
                if ( (int)v755 < 0 )
                  goto LABEL_174;
                LODWORD(v755) = RtlUIntAdd(v126, v126, &v753);
                v4 = v755;
                if ( (int)v755 < 0 )
                  goto LABEL_17;
                LODWORD(v755) = RtlUIntAdd((unsigned int)v759, v753, &v759);
                v4 = v755;
                if ( (int)v755 < 0 )
                  goto LABEL_174;
                LODWORD(v755) = RtlUIntAdd(v127, v127, &v753);
                v4 = v755;
                if ( (int)v755 < 0 )
                  goto LABEL_17;
                LODWORD(v755) = RtlUIntAdd((unsigned int)v759, v753, &v759);
                v4 = v755;
                if ( (int)v755 < 0 )
                {
LABEL_174:
                  if ( v4 < 0 )
                    goto LABEL_17;
                  LODWORD(dwBytes) = v792;
                }
                else
                {
                  LODWORD(dwBytes) = v759;
                }
                v768 = 0LL;
                LODWORD(v759) = 0;
                v140 = 0LL;
                v756 = 0LL;
                v760 = 0LL;
                v141 = 0LL;
                v765 = 0;
                v763 = 0LL;
                v809 = 0LL;
                pcchLength = __rdtsc();
                v780 = 8;
                v143 = RtlUIntAdd(8LL, HIDWORD(lpMem[0]), &v780);
                if ( v143 >= 0 )
                {
                  v144 = (v780 + 7) & 0xFFFFFFF8;
                  if ( v144 < v780 )
                  {
                    v4 = -805306219;
                    LODWORD(v755) = -805306219;
                    goto LABEL_28;
                  }
                  v780 = (v780 + 7) & 0xFFFFFFF8;
                  v145 = v144;
                  v146 = GetProcessHeap();
                  v147 = HeapAlloc(v146, 8u, v145);
                  if ( !v147 )
                  {
                    v4 = -805306345;
                    goto LABEL_497;
                  }
                  v757 = (size_t)v147;
                  *v147 = lpMem[0];
                  v143 = RtlULongLongAdd(v147, 4LL, &v757);
                  if ( v143 < 0
                    || (v149 = v757,
                        *(_DWORD *)v757 = HIDWORD(lpMem[0]),
                        v143 = RtlULongLongAdd(v149, v148, &v757),
                        v143 < 0) )
                  {
                    v150 = GetProcessHeap();
                    HeapFree(v150, 0, v147);
                    v12 = 0;
                  }
                  else
                  {
                    *(_QWORD *)((char *)v147 + v780 - 8) = pcchLength;
                    memcpy_0((void *)v757, lpMem[1], HIDWORD(lpMem[0]));
                    v12 = v780;
                    v1 = (unsigned __int8 *)v147;
                    LODWORD(v759) = v780;
                    v768 = (SIZE_T)v147;
                  }
                }
                v4 = v143 | 0x10000000;
                LODWORD(v755) = v4;
                if ( v4 < 0 )
                  goto LABEL_253;
                if ( !v1 )
                {
                  v4 = -805306355;
LABEL_497:
                  LODWORD(v755) = v4;
LABEL_499:
                  LODWORD(v1) = 0;
                  goto LABEL_29;
                }
                v151 = v12;
                v773 = v12;
                if ( !v12 || (Size = v12 + 8LL, (Src = DirectUI::HAlloc((DirectUI *)Size, v142)) == 0LL) )
                {
                  v4 = -805306367;
                  LODWORD(v755) = -805306367;
LABEL_254:
                  v246 = GetProcessHeap();
                  HeapFree(v246, 0, v1);
LABEL_255:
                  LODWORD(v1) = 0;
                  if ( v140 )
                  {
                    v247 = (void *)*((_QWORD *)v140 + 1);
                    if ( v247 )
                    {
                      v248 = GetProcessHeap();
                      HeapFree(v248, 0, v247);
                      *((_QWORD *)v140 + 1) = 0LL;
                    }
                    v249 = (void *)*((_QWORD *)v140 + 3);
                    if ( v249 )
                    {
                      v250 = GetProcessHeap();
                      HeapFree(v250, 0, v249);
                      *((_QWORD *)v140 + 3) = 0LL;
                    }
                    v251 = (void *)*((_QWORD *)v140 + 5);
                    if ( v251 )
                    {
                      v252 = GetProcessHeap();
                      HeapFree(v252, 0, v251);
                      *((_QWORD *)v140 + 5) = 0LL;
                    }
                    v253 = GetProcessHeap();
                    HeapFree(v253, 0, v140);
                  }
                  v254 = v760;
                  if ( v760 )
                  {
                    v255 = GetProcessHeap();
                    HeapFree(v255, 0, v254);
                  }
                  if ( v141 )
                  {
                    v256 = GetProcessHeap();
                    HeapFree(v256, 0, v141);
                  }
                  v257 = v763;
                  if ( v763 )
                  {
                    v258 = (void *)*((_QWORD *)v763 + 1);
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
                  v265 = v809;
                  if ( v809 )
                  {
                    v266 = GetProcessHeap();
                    HeapFree(v266, 0, v265);
                  }
                  if ( v4 < 0 )
                    goto LABEL_29;
                  if ( LODWORD(v783[0]) )
                  {
                    if ( !v783[1] )
                      goto LABEL_450;
                    v267 = v783[1];
                    pcchLength = (size_t)v783[1];
                    LODWORD(v755) = RtlULongLongAdd(v783[1], 4LL, &pcchLength);
                    v4 = v755;
                    if ( (int)v755 < 0 )
                      goto LABEL_29;
                    v269 = (int *)pcchLength;
                    if ( !*v267 )
                      v269 = 0LL;
                    if ( *v267 != (_DWORD)v268 )
                      goto LABEL_452;
                    v4 = *v269;
                    LODWORD(v755) = v4;
                    if ( v4 == -805306333 )
                    {
                      v270 = -2147024774;
                    }
                    else
                    {
                      v270 = v4;
                      if ( v4 != -2147024774 && v4 < 0 )
                        goto LABEL_29;
                    }
                    if ( LODWORD(v783[0]) == 6 )
                    {
                      if ( v783[1] )
                      {
                        v756 = (SIZE_T *)v783[1];
                        LODWORD(v755) = RtlULongLongAdd(v783[1], v268, &v756);
                        v4 = v755;
                        if ( (int)v755 < 0 )
                          goto LABEL_29;
                        LODWORD(v755) = RtlULongLongAdd(v756, v418, &v756);
                        v4 = v755;
                        if ( (int)v755 < 0 )
                          goto LABEL_29;
                        LODWORD(v755) = RtlULongLongAdd(v756, v419, &v756);
                        v4 = v755;
                        if ( (int)v755 < 0 )
                          goto LABEL_29;
                        v422 = v756;
                        if ( !v420 )
                          v422 = 0LL;
                        if ( v420 == 8 )
                        {
                          Size = *v422;
                          if ( v783[1] )
                          {
                            v423 = (SIZE_T *)v783[1];
                            v756 = (SIZE_T *)v783[1];
                            while ( 1 )
                            {
                              LODWORD(v755) = RtlULongLongAdd(v423, v421, &v756);
                              v4 = v755;
                              if ( (int)v755 < 0 )
                                goto LABEL_29;
                              LODWORD(v755) = RtlULongLongAdd(v756, v424, &v756);
                              v4 = v755;
                              if ( (int)v755 < 0 )
                                goto LABEL_29;
                              v423 = v756;
                              if ( (unsigned int)(v425 + 1) >= 2 )
                              {
                                LODWORD(v755) = RtlULongLongAdd(v756, v421, &v756);
                                v4 = v755;
                                if ( (int)v755 < 0 )
                                  goto LABEL_29;
                                v428 = (unsigned int *)v756;
                                if ( !v426 )
                                  v428 = 0LL;
                                if ( v426 != (_DWORD)v427 )
                                  goto LABEL_452;
                                v753 = *v428;
                                if ( !v783[1] )
                                  goto LABEL_450;
                                v429 = (SIZE_T *)v783[1];
                                v756 = (SIZE_T *)v783[1];
                                while ( 1 )
                                {
                                  LODWORD(v755) = RtlULongLongAdd(v429, v427, &v756);
                                  v4 = v755;
                                  if ( (int)v755 < 0 )
                                    goto LABEL_29;
                                  LODWORD(v755) = RtlULongLongAdd(v756, v430, &v756);
                                  v4 = v755;
                                  if ( (int)v755 < 0 )
                                    goto LABEL_29;
                                  v429 = v756;
                                  if ( (unsigned int)(v431 + 1) >= 3 )
                                  {
                                    LODWORD(v755) = RtlULongLongAdd(v756, v427, &v756);
                                    v4 = v755;
                                    if ( (int)v755 >= 0 )
                                    {
                                      v432 = (SIZE_T *)v783[1];
                                      v756 = (SIZE_T *)v783[1];
                                      while ( 1 )
                                      {
                                        v433 = *(_DWORD *)v432;
                                        LODWORD(v755) = RtlULongLongAdd(v432, 4LL, &v756);
                                        v4 = v755;
                                        if ( (int)v755 < 0 )
                                          break;
                                        LODWORD(v755) = RtlULongLongAdd(v756, v433, &v756);
                                        v4 = v755;
                                        if ( (int)v755 < 0 )
                                          break;
                                        v432 = v756;
                                        if ( (unsigned int)(v434 + 1) >= 4 )
                                        {
                                          LODWORD(v755) = RtlULongLongAdd(v756, 4LL, &v756);
                                          v4 = v755;
                                          if ( (int)v755 < 0 )
                                            goto LABEL_29;
                                          v436 = (unsigned int *)v756;
                                          if ( !v435 )
                                            v436 = 0LL;
                                          if ( v435 == 4 )
                                          {
                                            v437 = (SIZE_T *)v783[1];
                                            v438 = *v436;
                                            v756 = (SIZE_T *)v783[1];
                                            do
                                            {
                                              v439 = *(_DWORD *)v437;
                                              v4 = RtlULongLongAdd(v437, 4LL, &v756);
                                              LODWORD(v755) = v4;
                                              if ( v4 < 0 )
                                              {
                                                LODWORD(v1) = 0;
                                                goto LABEL_29;
                                              }
                                              LODWORD(v755) = RtlULongLongAdd(v756, v439, &v756);
                                              v4 = v755;
                                              if ( (int)v755 < 0 )
                                                goto LABEL_499;
                                              v437 = v756;
                                            }
                                            while ( (unsigned int)(v440 + 1) < 5 );
                                            v441 = RtlULongLongAdd(v756, 4LL, &v756);
                                            LODWORD(v755) = v441;
                                            v4 = v441;
                                            if ( v441 < 0 )
                                            {
                                              LODWORD(v755) = v441;
                                              goto LABEL_499;
                                            }
                                            v445 = v756;
                                            if ( !v442 )
                                              v445 = 0LL;
                                            if ( v442 != 4 )
                                            {
                                              v4 = -1073741789;
                                              goto LABEL_497;
                                            }
                                            if ( v784 != (const void **)Size )
                                            {
                                              v4 = -1073425151;
                                              goto LABEL_497;
                                            }
                                            v446 = *(_DWORD *)v445;
                                            v789 = v753;
                                            v754 = v446;
                                            if ( v438 > 4 || (unsigned int)v443 > 4 )
                                            {
                                              v4 = -2147024774;
                                              LODWORD(v1) = v446;
                                              LODWORD(v755) = -2147024774;
                                            }
                                            else
                                            {
                                              memcpy_0(v794, v444, v443);
                                              LODWORD(v1) = v754;
                                              if ( v270 )
                                              {
                                                v4 = v270;
                                                LODWORD(v755) = v270;
                                              }
                                            }
                                            goto LABEL_29;
                                          }
                                          goto LABEL_452;
                                        }
                                      }
                                    }
                                    goto LABEL_29;
                                  }
                                }
                              }
                            }
                          }
                          goto LABEL_450;
                        }
LABEL_452:
                        v4 = -1073741789;
                        goto LABEL_451;
                      }
LABEL_450:
                      v4 = -1073741811;
                      goto LABEL_451;
                    }
                  }
                  v4 = -1073425151;
                  goto LABEL_451;
                }
                v152 = 0;
                LOBYTE(v758) = 0;
                v153 = 0LL;
                if ( v151 )
                {
                  do
                    v152 ^= v1[v153++];
                  while ( v153 < v151 );
                  LOBYTE(v758) = v152;
                }
                v154 = (size_t)Src;
                v757 = (size_t)Src;
                v810 = (void *)0xC81ECB17B1B54A58LL;
                v155 = -1;
                LODWORD(v755) = 0;
                v769 = 0;
                v156 = v1;
                v157 = 0;
                v158 = v151 & 7;
                if ( (v151 & 7) != 0 )
                {
                  v159 = 0;
                  v160 = 0;
                  v753 = 0;
                  v161 = 56;
                  do
                  {
                    v162 = *v156++;
                    if ( v159 >= 4 )
                      v160 |= v162 << v161;
                    else
                      v157 |= v162 << (v161 - 32);
                    v161 -= 8;
                    v159 = v753 + 1;
                    LODWORD(v755) = v160;
                    v769 = v157;
                    v753 = v159;
                  }
                  while ( (int)v159 < (int)v158 );
                  v157 ^= 0xB17A307A;
                  v163 = (_BYTE *)v757;
                  v164 = v160 ^ 0x42F6B18D;
                  v165 = v164;
                  v768 = (SIZE_T)v1;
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
                  v757 = pcchLength;
                  v141 = 0LL;
                  if ( v158 <= 4 )
                  {
                    v155 = 0;
                    if ( v158 < 4 )
                    {
                      v157 = v157 >> (8 * (4 - v158)) << (8 * (4 - v158));
                      v154 = v757;
                    }
                  }
                  else
                  {
                    v155 = v164 >> (8 * (8 - v158)) << (8 * (8 - v158));
                    v154 = pcchLength;
                  }
                }
                v169 = (unsigned int)v759;
                pcchLength = (unsigned __int64)(unsigned int)v759 >> 3;
                if ( pcchLength )
                {
                  v170 = v156 + 2;
                  v171 = WORD2(v810);
                  v172 = pcchLength;
                  v173 = v755;
                  v174 = v769;
                  v753 = WORD1(v810);
                  v175 = (_BYTE *)(v154 + 7);
                  do
                  {
                    v176 = v170[1] | ((*v170 | ((*(v170 - 1) | (*(v170 - 2) << 8)) << 8)) << 8);
                    v177 = v170[5] | ((v170[4] | ((v170[3] | (v170[2] << 8)) << 8)) << 8);
                    pcchLength = (size_t)(v170 + 8);
                    v178 = v177 ^ v155;
                    v179 = v157 ^ v176 ^ (v178 - 19032);
                    v180 = __ROR4__(v179, 15);
                    v181 = HIDWORD(v810) ^ v179;
                    v182 = (__ROR4__(v181, 7) + WORD1(v810) * v180) ^ v178;
                    v183 = (v171 * __ROR4__(v182 - 1313519016, 9) - __ROR4__(v182, 10)) ^ v181;
                    v184 = (__ROL4__(v183, 5) + HIWORD(v810) * __ROL4__(v183 ^ v171, 4)) ^ v182;
                    v185 = (HIDWORD(v810) - (v184 ^ 0xB1B54A58)) ^ v183;
                    v186 = (WORD1(v810) * (v185 - 19032) - (v185 >> 6)) ^ v184;
                    v187 = (19032 * (v171 ^ __ROR4__(v186, 15))) ^ v185;
                    v188 = (v171 * (HIWORD(v810) + __ROR4__(~v187, 3))) ^ v186;
                    v189 = (v188 - 19032 - HIDWORD(v810)) ^ v187;
                    v190 = (v753 * (v189 ^ HIWORD(v810))) ^ __ROR4__(v189, 10) ^ v188;
                    v191 = __ROR4__(v190, 3) ^ (v171 * __ROL4__(v190 ^ 0x4A58, 6)) ^ v189;
                    v192 = (19032 * (__ROR4__(v191, 15) - HIWORD(v810))) ^ v190;
                    v193 = (v192 >> 15) ^ (19032 * __ROL4__(v192 - v171, 3)) ^ (v192 >> 1) ^ (19032
                                                                                            * (v192 ^ HIWORD(v810))) ^ v191;
                    v194 = (WORD1(v810) * (v193 - v171) - (v193 >> 13)) ^ v192;
                    v195 = __ROR4__(v194, 11) ^ (v171 * __ROR4__(-1313519016 - v194, 9)) ^ v193;
                    v196 = (v195 - HIWORD(v810) + 1313519016) ^ v194;
                    v197 = (19032 * (v196 ^ WORD1(v810)) - __ROR4__(v196, 7)) ^ v195;
                    v198 = (WORD1(v810) * __ROL4__(v197 ^ HIWORD(v810), 4) - __ROR4__(v197, 16)) ^ v196;
                    v199 = (__ROR4__(v198, 4) + v171 * __ROR4__(-1313519016 - v198, 10)) ^ v197;
                    v200 = __ROR4__(v199, 9) ^ (HIWORD(v810) * __ROR4__(v199 + 1313519016, 4)) ^ v198;
                    v201 = (19032 * __ROL4__(HIDWORD(v810) ^ v200, 8) - __ROL4__(v200, 2)) ^ v199;
                    v202 = (WORD1(v810) * __ROR4__(HIDWORD(v810) - v201, 11) - __ROR4__(v201, 12)) ^ v200;
                    v170 = (unsigned __int8 *)pcchLength;
                    v203 = (v202 >> 8) ^ (v171 * (v202 ^ WORD1(v810))) ^ v201;
                    *(v175 - 4) = v174 ^ v203;
                    v204 = __ROR4__(v174 ^ v203, 8);
                    v174 = v176;
                    v205 = v173 ^ HIDWORD(v810) ^ v203 ^ 0xB1B54A58 ^ v202;
                    v173 = v177;
                    *v175 = v205;
                    *(v175 - 5) = v204;
                    v175 += 8;
                    v206 = __ROR4__(v205, 8);
                    *(v175 - 9) = v206;
                    v207 = __ROR4__(v204, 8);
                    *(v175 - 14) = v207;
                    v208 = __ROR4__(v206, 8);
                    *(v175 - 10) = v208;
                    v209 = __ROR4__(v207, 8);
                    v210 = __ROR4__(v208, 8);
                    *(v175 - 15) = v209;
                    *(v175 - 11) = v210;
                    v155 = __ROR4__(v210, 8);
                    v157 = __ROR4__(v209, 8);
                    --v172;
                  }
                  while ( v172 );
                  v140 = v756;
                  v152 = v758;
                  v141 = (unsigned int *)v756;
                  v1 = (unsigned __int8 *)v768;
                  v169 = v773;
                }
                *(_QWORD *)((char *)Src + v169) = v152;
                v211 = Size;
                v807 = 160LL;
                v212 = GetProcessHeap();
                v213 = HeapAlloc(v212, 8u, 0x30uLL);
                if ( v213 )
                {
                  *(_DWORD *)v213 = v211;
                  v215 = GetProcessHeap();
                  v216 = HeapAlloc(v215, 8u, v211);
                  if ( !v216 )
                    goto LABEL_218;
                  v213[1] = v216;
                  memcpy_0(v216, Src, v211);
                  *((_DWORD *)v213 + 4) = 160;
                  v217 = GetProcessHeap();
                  v218 = HeapAlloc(v217, 8u, 0xA0uLL);
                  v214 = 0;
                  if ( !v218 )
                    goto LABEL_218;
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
                    v140 = v213;
                  }
                  else
                  {
LABEL_218:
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
                v4 = v214 | 0x10000000;
                LODWORD(v755) = v4;
                if ( v4 < 0 )
                  goto LABEL_253;
                v226 = (unsigned int)*v140;
                LODWORD(v759) = 4;
                v228 = RtlUIntAdd(4LL, v226, &v759);
                if ( v228 >= 0 )
                {
                  v228 = RtlUIntAdd((unsigned int)v759, v227, &v759);
                  if ( v228 >= 0 )
                  {
                    v228 = RtlUIntAdd((unsigned int)v759, (unsigned int)v140[4], &v759);
                    if ( v228 >= 0 )
                    {
                      v228 = RtlUIntAdd((unsigned int)v759, v229, &v759);
                      if ( v228 >= 0 )
                      {
                        v228 = RtlUIntAdd((unsigned int)v759, (unsigned int)v140[8], &v759);
                        if ( v228 >= 0 )
                        {
                          v753 = v759;
                          v230 = v759;
                          v231 = GetProcessHeap();
                          v232 = HeapAlloc(v231, 8u, v230);
                          v233 = v232;
                          if ( !v232 )
                            goto LABEL_311;
                          Src = v232;
                          *v232 = *v140;
                          v228 = RtlULongLongAdd(v232, 4LL, &Src);
                          if ( v228 < 0 )
                            goto LABEL_240;
                          memcpy_0(Src, *((const void **)v140 + 1), (unsigned int)*v140);
                          v228 = RtlULongLongAdd(Src, (unsigned int)*v140, &Src);
                          if ( v228 < 0 )
                            goto LABEL_240;
                          v234 = Src;
                          *(_DWORD *)Src = v140[4];
                          v228 = RtlULongLongAdd(v234, 4LL, &Src);
                          if ( v228 < 0
                            || (memcpy_0(Src, *((const void **)v140 + 3), (unsigned int)v140[4]),
                                v228 = RtlULongLongAdd(Src, (unsigned int)v140[4], &Src),
                                v228 < 0)
                            || (v235 = Src, *(_DWORD *)Src = v140[8], v228 = RtlULongLongAdd(v235, 4LL, &Src), v228 < 0)
                            || (memcpy_0(Src, *((const void **)v140 + 5), (unsigned int)v140[8]),
                                v228 = RtlULongLongAdd(Src, (unsigned int)v140[8], &Src),
                                v228 < 0) )
                          {
LABEL_240:
                            v236 = GetProcessHeap();
                            HeapFree(v236, 0, v233);
                          }
                          else
                          {
                            v765 = v753;
                            v760 = v233;
                          }
                        }
                      }
                    }
                  }
                }
                v4 = v228 | 0x10000000;
                LODWORD(v755) = v4;
                if ( v4 < 0 )
                  goto LABEL_253;
                v785 = 8;
                v237 = RtlUIntAdd(8LL, (unsigned int)dwBytes, &v785);
                v4 = v240 | v237;
                LODWORD(v755) = v240 | v237;
                if ( (v240 | v237) >= 0 )
                {
                  v241 = (v785 + 7) & 0xFFFFFFF8;
                  if ( v241 < v785 )
                  {
                    v4 = -1073741675;
LABEL_306:
                    LODWORD(v755) = v4;
                    goto LABEL_253;
                  }
                  v787 = (v785 + 7) & 0xFFFFFFF8;
                  LODWORD(v755) = RtlUIntAdd(v241, v238, &v787);
                  v4 = v755;
                  if ( (int)v755 < 0 )
                    goto LABEL_253;
                  v242 = v787;
                  if ( !lpMem[1] || LODWORD(lpMem[0]) <= 1 )
                  {
                    v4 = -1073741811;
                    goto LABEL_306;
                  }
                  v756 = (SIZE_T *)lpMem[1];
                  LODWORD(v755) = RtlULongLongAdd(lpMem[1], 4LL, &v756);
                  v4 = v755;
                  if ( (int)v755 >= 0 )
                  {
                    LODWORD(v755) = RtlULongLongAdd(v756, v243, &v756);
                    v4 = v755;
                    if ( (int)v755 >= 0 )
                    {
                      v769 = *(_DWORD *)v756;
                      v4 = RtlULongLongAdd(v756, (unsigned int)(v244 + 3), &v756);
                      LODWORD(v755) = v4;
                      if ( v4 >= 0 )
                      {
                        if ( LODWORD(lpMem[0]) > 2 )
                        {
                          v271 = (unsigned int *)lpMem[1];
                          v756 = (SIZE_T *)lpMem[1];
                          v760 = v245;
                          while ( 1 )
                          {
                            v753 = *v271;
                            LODWORD(v755) = RtlULongLongAdd(v271, 4LL, &v756);
                            v4 = v755;
                            if ( (int)v755 < 0 )
                              break;
                            LODWORD(v755) = RtlULongLongAdd(v756, v753, &v756);
                            v4 = v755;
                            if ( (int)v755 < 0 )
                              break;
                            v271 = (unsigned int *)v756;
                            if ( (unsigned int)(v272 + v273) >= 2 )
                            {
                              LODWORD(v755) = RtlULongLongAdd(v756, 4LL, &v756);
                              v4 = v755;
                              if ( (int)v755 < 0 )
                                break;
                              LODWORD(v759) = v274;
                              LODWORD(v755) = RtlUIntAdd(v274, v242, &v759);
                              v4 = v755;
                              if ( (int)v755 < 0 )
                                goto LABEL_298;
                              LODWORD(v755) = RtlUIntAdd((unsigned int)v759, v275, &v759);
                              v4 = v755;
                              if ( (int)v755 < 0
                                || (LODWORD(v755) = RtlUIntAdd((unsigned int)v759, v769, &v759), v4 = v755,
                                                                                                 (int)v755 < 0)
                                || (LODWORD(v755) = RtlUIntAdd((unsigned int)v759, v276, &v759), v4 = v755,
                                                                                                 (int)v755 < 0)
                                || (LODWORD(v755) = RtlUIntAdd((unsigned int)v759, v277, &v759), v4 = v755,
                                                                                                 (int)v755 < 0) )
                              {
LABEL_298:
                                if ( v4 < 0 )
                                  goto LABEL_307;
                                v278 = v796;
                              }
                              else
                              {
                                v278 = v759;
                              }
                              LODWORD(dwBytes) = v278;
                              if ( v278 > 0x400000 )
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
                          LODWORD(v755) = -1073741811;
                        }
                      }
                    }
                  }
LABEL_253:
                  if ( !v1 )
                    goto LABEL_255;
                  goto LABEL_254;
                }
LABEL_307:
                v278 = 0;
                LODWORD(dwBytes) = 0;
                if ( v4 < 0 )
                  goto LABEL_253;
LABEL_308:
                v764 = v1;
                v756 = (SIZE_T *)v140;
                Size = v239;
                v280 = v278;
                v281 = GetProcessHeap();
                v282 = (unsigned int *)HeapAlloc(v281, 8u, v280);
                if ( v282 )
                {
                  v141 = v282;
                  v283 = (void *)Size;
                  if ( !Size )
                  {
                    v4 = -2147024809;
                    v760 = 0LL;
LABEL_323:
                    v140 = v756;
                    LODWORD(v755) = v4;
                    goto LABEL_253;
                  }
                  v803 = v765;
                  v804 = dwBytes;
                  v802[0] = Size;
                  v802[1] = v282;
                  v805 = 0;
                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                    && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                  {
                    v285 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v802);
                    v286 = dwBytes;
                    v4 = v285 | 0x10000000;
                    LODWORD(v755) = v285 | 0x10000000;
                    if ( v285 >= 0 )
                    {
                      v286 = v804;
                      v287 = v1;
                      v288 = v756;
                      goto LABEL_325;
                    }
                  }
                  else
                  {
                    LastError = GetLastError();
                    v4 = LastError;
                    if ( LastError > 0 )
                      v4 = (unsigned __int16)LastError | 0x80070000;
                    v286 = dwBytes;
                    if ( v4 >= 0 )
                      v4 = -2147467259;
                    LODWORD(v755) = v4;
                  }
                  v760 = v283;
                  if ( v4 == -805306333 )
                  {
                    v4 = -2147024774;
                    goto LABEL_323;
                  }
                  v288 = v756;
                  v287 = v1;
                  v140 = v756;
                  if ( v4 < 0 )
                    goto LABEL_253;
LABEL_325:
                  if ( v286 >= 4 )
                  {
                    v290 = *v141;
                    v291 = v141 + 1;
                    v753 = *v141;
                    if ( v141 + 1 < v141 )
                      goto LABEL_346;
                    if ( v286 - 4 >= (unsigned int)v290 )
                    {
                      v292 = (unsigned int *)((char *)v291 + v290);
                      v773 = v290;
                      v757 = (size_t)v291 + v290;
                      if ( (unsigned int *)((char *)v291 + v290) < v291 || (unsigned int)v290 >= 0xFFFFFFFC )
                        goto LABEL_346;
                      if ( v286 - ((_DWORD)v290 + 4) >= 4 )
                      {
                        v293 = *v292;
                        v294 = v292 + 1;
                        if ( v292 + 1 < v292 )
                          goto LABEL_346;
                        v295 = v290 + 8;
                        if ( (int)v290 + 8 < (unsigned int)(v290 + 4) )
                          goto LABEL_346;
                        if ( v286 - v295 >= (unsigned int)v293 )
                        {
                          Size = (SIZE_T)v294 + v293;
                          if ( (unsigned int *)((char *)v294 + v293) < v294 )
                            goto LABEL_346;
                          v296 = v293 + v295;
                          if ( (unsigned int)v293 + v295 < v295 )
                            goto LABEL_346;
                          if ( v286 - v296 >= 4 )
                          {
                            v297 = Size;
                            v298 = *(unsigned int *)((char *)v294 + v293);
                            Size += 4LL;
                            if ( Size < v297 )
                              goto LABEL_346;
                            v299 = v296 + 4;
                            if ( v296 + 4 < v296 )
                              goto LABEL_346;
                            if ( v286 - v299 >= (unsigned int)v298 )
                            {
                              if ( v299 + (unsigned int)v298 >= v299 )
                              {
                                if ( v286 == v299 + (_DWORD)v298 && (unsigned int)(v293 + v298 + v290) + 12LL == v286 )
                                {
                                  v300 = GetProcessHeap();
                                  Src = HeapAlloc(v300, 8u, 0x30uLL);
                                  v302 = Src;
                                  if ( !Src )
                                  {
                                    v140 = v756;
                                    v4 = -805306345;
                                    v1 = (unsigned __int8 *)v764;
                                    LODWORD(v755) = -805306345;
                                    v760 = v283;
                                    goto LABEL_253;
                                  }
                                  v303 = v141 + 1;
                                  if ( v141 == (unsigned int *)-4LL )
                                  {
                                    *(_DWORD *)Src = (_DWORD)v303;
                                    v302[1] = v303;
                                  }
                                  else
                                  {
                                    *(_DWORD *)Src = v753;
                                    v304 = GetProcessHeap();
                                    v305 = HeapAlloc(v304, 8u, v773);
                                    if ( !v305 )
                                      goto LABEL_359;
                                    v302[1] = v305;
                                    memcpy_0(v305, v141 + 1, v773);
                                  }
                                  if ( v757 == -4LL )
                                  {
                                    *((_DWORD *)v302 + 4) = 0;
                                    v302[3] = 0LL;
                                  }
                                  else
                                  {
                                    *((_DWORD *)v302 + 4) = v293;
                                    v306 = GetProcessHeap();
                                    v307 = HeapAlloc(v306, 8u, v293);
                                    if ( !v307 )
                                      goto LABEL_359;
                                    v302[3] = v307;
                                    memcpy_0(v307, (const void *)(v757 + 4), v293);
                                  }
                                  v308 = (const void *)Size;
                                  if ( !Size )
                                  {
                                    *((_DWORD *)v302 + 8) = 0;
                                    v302[5] = 0LL;
                                    goto LABEL_374;
                                  }
                                  *((_DWORD *)v302 + 8) = v298;
                                  v309 = GetProcessHeap();
                                  v310 = HeapAlloc(v309, 8u, v298);
                                  if ( v310 )
                                  {
                                    v302[5] = v310;
                                    memcpy_0(v310, v308, v298);
LABEL_374:
                                    v140 = v756;
                                    v1 = (unsigned __int8 *)v764;
                                    v763 = v302;
                                    v311 = 0;
                                    v768 = (SIZE_T)v764;
                                    v770 = (SIZE_T)v141;
                                    v760 = v283;
                                    v318 = (unsigned int *)v763;
                                    goto LABEL_375;
                                  }
LABEL_359:
                                  v140 = v756;
                                  v311 = -1073741801;
                                  v1 = (unsigned __int8 *)v764;
                                  v768 = (SIZE_T)v764;
                                  v770 = (SIZE_T)v141;
                                  v760 = v283;
                                  v312 = Src;
                                  v763 = 0LL;
                                  Size = *((_QWORD *)Src + 1);
                                  if ( Size )
                                  {
                                    v313 = GetProcessHeap();
                                    HeapFree(v313, 0, (LPVOID)Size);
                                    v312 = Src;
                                    *((_QWORD *)Src + 1) = 0LL;
                                  }
                                  Size = v312[3];
                                  if ( Size )
                                  {
                                    v314 = GetProcessHeap();
                                    HeapFree(v314, 0, (LPVOID)Size);
                                    v312 = Src;
                                    *((_QWORD *)Src + 3) = 0LL;
                                  }
                                  Size = v312[5];
                                  if ( Size )
                                  {
                                    v315 = GetProcessHeap();
                                    HeapFree(v315, 0, (LPVOID)Size);
                                    *((_QWORD *)Src + 5) = 0LL;
                                  }
                                  v316 = GetProcessHeap();
                                  HeapFree(v316, 0, Src);
                                  v317 = v763;
                                  v301 = (unsigned __int64)v140;
                                  v757 = (size_t)v140;
                                  v773 = (SIZE_T)v283;
                                  v318 = 0LL;
                                  v753 = -1073741801;
                                  v763 = 0LL;
                                  v770 = (SIZE_T)v141;
                                  v760 = v283;
                                  v756 = (SIZE_T *)v140;
                                  v768 = (SIZE_T)v1;
                                  if ( v317 )
                                  {
                                    v319 = (void *)v317[1];
                                    v320 = v317;
                                    if ( v319 )
                                    {
                                      v321 = GetProcessHeap();
                                      HeapFree(v321, 0, v319);
                                      v320[1] = 0LL;
                                    }
                                    v322 = (void *)v320[3];
                                    if ( v322 )
                                    {
                                      v323 = GetProcessHeap();
                                      HeapFree(v323, 0, v322);
                                      v320[3] = 0LL;
                                    }
                                    v324 = (void *)v320[5];
                                    if ( v324 )
                                    {
                                      v325 = GetProcessHeap();
                                      HeapFree(v325, 0, v324);
                                      v320[5] = 0LL;
                                    }
                                    v326 = GetProcessHeap();
                                    HeapFree(v326, 0, v320);
                                    v283 = (void *)v773;
                                    v318 = 0LL;
                                    v311 = v753;
                                    v763 = 0LL;
                                    v140 = (_DWORD *)v757;
                                    v756 = (SIZE_T *)v757;
                                    v770 = (SIZE_T)v141;
                                    v760 = (LPVOID)v773;
                                    v768 = (SIZE_T)v1;
                                  }
LABEL_375:
                                  v4 = v311 | 0x10000000;
                                  LODWORD(v755) = v4;
                                  if ( v4 < 0 )
                                    goto LABEL_253;
                                  pcchLength = 0LL;
                                  if ( !v318 || (v773 = *((_QWORD *)v318 + 1)) == 0 || !*v318 )
                                  {
                                    v4 = -805306355;
                                    goto LABEL_306;
                                  }
                                  v810 = (void *)(*v318 - 8LL);
                                  v327 = (char)v810;
                                  v328 = DirectUI::HAlloc((DirectUI *)v810, v301);
                                  v809 = v328;
                                  if ( !v328 )
                                  {
                                    v395 = 0LL;
                                    goto LABEL_445;
                                  }
                                  v329 = 0;
                                  LOBYTE(v758) = 0;
                                  v330 = v773;
                                  v764 = (void *)v773;
                                  v331 = (SIZE_T)v328;
                                  Src = (void *)0x7F1137FAB69605ELL;
                                  v757 = (size_t)v328;
                                  v332 = v327 & 7;
                                  if ( (v327 & 7) != 0 )
                                  {
                                    v333 = 0;
                                    v753 = 0;
                                    v334 = 0;
                                    v335 = 0;
                                    if ( v332 )
                                    {
                                      v336 = 56;
                                      v337 = (unsigned __int8 *)v764;
                                      do
                                      {
                                        v338 = *v337++;
                                        if ( v333 >= 4 )
                                          v334 |= v338 << v336;
                                        else
                                          v335 |= v338 << (v336 - 32);
                                        v336 -= 8;
                                        v333 = v753 + 1;
                                        v753 = v333;
                                      }
                                      while ( (int)v333 < v332 );
                                      LODWORD(v755) = v334;
                                      v339 = v334 ^ 0x699A899C;
                                      v765 = v335;
                                      v340 = v335 ^ 0x92F65A5;
                                      v764 = v337;
                                      v341 = 0;
                                      v770 = (SIZE_T)v141;
                                      v342 = v340;
                                      v760 = v283;
                                      v343 = v339;
                                      v756 = (SIZE_T *)v140;
                                      v768 = (SIZE_T)v1;
                                      v344 = v328;
                                      do
                                      {
                                        Size = (SIZE_T)(v344 + 1);
                                        if ( v341 >= 4 )
                                        {
                                          v343 = __ROL4__(v343, 8);
                                          v345 = v343;
                                        }
                                        else
                                        {
                                          v342 = __ROL4__(v342, 8);
                                          v345 = v342;
                                        }
                                        *v344 = v345;
                                        ++v341;
                                        v344 = (_BYTE *)Size;
                                      }
                                      while ( (int)v341 < v332 );
                                      v329 = v758;
                                      v331 = Size;
                                      v283 = v760;
                                      v757 = Size;
                                      if ( (unsigned int)v332 > 4 )
                                      {
                                        v334 = v339 >> (8 * (8 - v332)) << (8 * (8 - v332));
                                        v331 = Size;
LABEL_395:
                                        v330 = (SIZE_T)v764;
                                        goto LABEL_396;
                                      }
                                      v334 = 0;
                                      if ( (unsigned int)v332 >= 4 )
                                        goto LABEL_395;
                                      v330 = (SIZE_T)v764;
                                    }
                                    else
                                    {
                                      v340 = 154101157;
                                      v765 = 0;
                                      LODWORD(v755) = 0;
                                    }
                                    v340 = v340 >> (8 * (4 - v332)) << (8 * (4 - v332));
                                    v331 = v757;
                                  }
                                  else
                                  {
                                    v765 = 0;
                                    LODWORD(v755) = -1;
                                    v334 = 0;
                                    v340 = 0;
                                  }
LABEL_396:
                                  Size = (unsigned __int64)v810 >> 3;
                                  if ( (unsigned __int64)v810 >> 3 )
                                  {
                                    v346 = (_BYTE *)(v331 + 7);
                                    v347 = v765;
                                    v348 = (unsigned __int8 *)(v330 + 2);
                                    v349 = Size;
                                    v350 = HIDWORD(Src);
                                    v753 = HIDWORD(Src) ^ 0xAB69605E;
                                    v351 = HIDWORD(Src) ^ 0xAB69605E;
                                    LODWORD(dwBytes) = WORD2(Src);
                                    LODWORD(v759) = 24670;
                                    v352 = v755;
                                    v769 = WORD1(Src);
                                    do
                                    {
                                      v353 = *(v348 - 1) | (*(v348 - 2) << 8);
                                      v354 = v348[2] << 8;
                                      v355 = *v348;
                                      v348 += 8;
                                      v356 = *(v348 - 7) | ((v355 | (v353 << 8)) << 8);
                                      v357 = v356 ^ v340;
                                      v358 = *(v348 - 3) | ((*(v348 - 4) | ((*(v348 - 5) | v354) << 8)) << 8);
                                      v359 = v350 ^ v357 ^ v358 ^ v334 ^ 0xAB69605E;
                                      v360 = (__ROL4__(v359, 10) + dwBytes * __ROL4__(v359 + 1419157410, 5)) ^ v357;
                                      v361 = (WORD1(Src) * __ROR4__(v360 + v350, 9) - __ROL4__(v360, 2)) ^ v359;
                                      v362 = (v759 * (v361 - dwBytes) - (v361 >> 13)) ^ v360;
                                      v363 = (HIWORD(Src) * __ROL4__(WORD1(Src) ^ v362, 6) - __ROL4__(v362, 2)) ^ v361;
                                      v364 = (v350 - (v363 ^ 0xAB69605E)) ^ v362;
                                      v365 = (v769 * (dwBytes ^ v364)) ^ __ROR4__(v364, 6) ^ v363;
                                      v366 = (__ROL4__(v365, 2) + v759 * __ROR4__(v350 + v365, 15)) ^ v364;
                                      v367 = (HIWORD(Src) * __ROR4__(v366 + 1419157410, 14) - __ROL4__(v366, 8)) ^ v365;
                                      v368 = __ROR4__(v367, 10) ^ (dwBytes * __ROR4__(v367 ^ 0xAB69605E, 12)) ^ v366;
                                      v369 = (v368 >> 10) ^ (WORD1(Src) * (HIWORD(Src) ^ v368)) ^ v367;
                                      v370 = (HIWORD(Src) * (v759 + __ROR4__(~v369, 5))) ^ v368;
                                      v371 = (v370 - HIWORD(Src)) ^ 0xAB69605E ^ v369;
                                      v372 = ((v371 >> 2) + dwBytes * __ROL4__(HIWORD(Src) ^ v371, 2)) ^ v370;
                                      v373 = (__ROL4__(v372, 7) + WORD1(Src) * __ROR4__(v372 - v350, 6)) ^ v371;
                                      v374 = (v759 * (dwBytes ^ v373) + __ROR4__(v373, 9)) ^ v372;
                                      v375 = (__ROL4__(v374, 7) + HIWORD(Src) * __ROL4__(WORD1(Src) ^ v374, 5)) ^ v373;
                                      v376 = v375 ^ v351 ^ v374;
                                      v377 = (dwBytes * (__ROR4__(v376, 3) - WORD1(Src))) ^ v375;
                                      v378 = (v759 * __ROR4__(v377 - v350, 1) - __ROR4__(v377, 6)) ^ v376;
                                      v379 = (__ROL4__(v378, 14) + HIWORD(Src) * __ROL4__(v378 - 1419157410, 3)) ^ v377;
                                      v380 = (dwBytes * __ROL4__(v379 - 1419157410, 15) - __ROR4__(v379, 14)) ^ v378;
                                      v381 = (v380 >> 3) ^ (WORD1(Src) * (v759 ^ v380)) ^ v379;
                                      v382 = v381 ^ v350;
                                      v383 = v381;
                                      v384 = v352 ^ v381;
                                      v352 = v358;
                                      v385 = v347 ^ __ROL4__(v383, 2) ^ (v759 * __ROL4__(v382, 4));
                                      v347 = v356;
                                      v386 = v385 ^ v380;
                                      *(v346 - 4) = v386;
                                      *v346 = v384;
                                      v346 += 8;
                                      v387 = __ROR4__(v386, 8);
                                      *(v346 - 13) = v387;
                                      v388 = __ROR4__(v384, 8);
                                      *(v346 - 9) = v388;
                                      v389 = __ROR4__(v387, 8);
                                      *(v346 - 14) = v389;
                                      v390 = __ROR4__(v388, 8);
                                      *(v346 - 10) = v390;
                                      v391 = __ROR4__(v389, 8);
                                      v392 = __ROR4__(v390, 8);
                                      *(v346 - 15) = v391;
                                      *(v346 - 11) = v392;
                                      v334 = __ROR4__(v392, 8);
                                      v340 = __ROR4__(v391, 8);
                                      --v349;
                                    }
                                    while ( v349 );
                                    v329 = v758;
                                    v140 = v756;
                                    v141 = (unsigned int *)v770;
                                    v1 = (unsigned __int8 *)v768;
                                    v283 = v760;
                                    v328 = v809;
                                  }
                                  v393 = 0LL;
                                  if ( v810 )
                                  {
                                    do
                                      v329 ^= *((_BYTE *)v328 + v393++);
                                    while ( v393 < (unsigned __int64)v810 );
                                  }
                                  v394 = v763;
                                  Size = (SIZE_T)v283;
                                  v760 = v283;
                                  if ( v329 != *(_QWORD *)((char *)v810 + v773) )
                                  {
                                    DirectUI::HFree((DirectUI *)v328, (void *)v773);
                                    v395 = (void *)pcchLength;
LABEL_445:
                                    if ( v395 )
                                    {
                                      v417 = GetProcessHeap();
                                      HeapFree(v417, 0, v395);
                                    }
                                    v4 = -805306367;
                                    LODWORD(v755) = -805306367;
                                    v809 = 0LL;
                                    goto LABEL_253;
                                  }
                                  v770 = (SIZE_T)v328;
                                  LODWORD(dwBytes) = 0;
                                  if ( (unsigned int)v810 >= 4 )
                                  {
                                    LODWORD(v759) = *v328;
                                    v396 = RtlULongLongAdd(v328, 4LL, &v770);
                                    v397 = (void *)Size;
                                    v809 = v398;
                                    v279 = v396;
                                    v763 = v399;
                                    v760 = (LPVOID)Size;
                                    if ( v396 < 0 )
                                      goto LABEL_305;
                                    v400 = RtlUIntAdd(0LL, 4LL, &dwBytes);
                                    v809 = v328;
                                    v279 = v400;
                                    v763 = v394;
                                    v760 = v397;
                                    if ( v400 < 0 )
                                      goto LABEL_305;
                                    if ( (unsigned int)((_DWORD)v810 - dwBytes) >= 4 )
                                    {
                                      v769 = *(_DWORD *)v770;
                                      v401 = RtlULongLongAdd(v770, 4LL, &v770);
                                      v809 = v402;
                                      v279 = v401;
                                      v763 = v403;
                                      v760 = v397;
                                      if ( v401 < 0 )
                                        goto LABEL_305;
                                      v404 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes);
                                      v809 = v328;
                                      v279 = v404;
                                      v763 = v394;
                                      v760 = v397;
                                      if ( v404 < 0 )
                                        goto LABEL_305;
                                      if ( (int)v810 - (int)dwBytes >= v769 )
                                      {
                                        v405 = RtlUIntAdd((unsigned int)dwBytes, v769, &dwBytes);
                                        v809 = v328;
                                        v279 = v405;
                                        v763 = v394;
                                        v760 = v397;
                                        if ( v405 < 0 )
                                          goto LABEL_305;
                                        v768 = v769;
                                        if ( (unsigned __int64)v328 + (unsigned int)v810 >= v769 + v770
                                          && (unsigned __int64)v328 + (unsigned int)v810 - v770 - v769 < 8 )
                                        {
                                          v809 = v328;
                                          v765 = 0;
                                          v406 = 0LL;
                                          v810 = 0LL;
                                          v279 = 0;
                                          v763 = v394;
                                          v760 = v397;
                                          if ( v770 )
                                          {
                                            Src = (void *)v770;
                                            v279 = RtlULongLongAdd(v770, v768, &v757);
                                            v809 = v408;
                                            v763 = v407;
                                            v760 = v397;
                                            if ( v279 < 0 )
                                              goto LABEL_305;
                                            v409 = Src;
                                            v809 = v408;
                                            v763 = v407;
                                            v760 = v397;
                                            if ( (unsigned __int64)Src < v757 )
                                            {
                                              v809 = v408;
                                              v763 = v407;
                                              v760 = v397;
                                              while ( 1 )
                                              {
                                                dwBytes = (SIZE_T)v407;
                                                v279 = RtlULongLongAdd(v409, 4LL, &Size);
                                                if ( v279 < 0 )
                                                  goto LABEL_305;
                                                if ( Size > v757 )
                                                  goto LABEL_431;
                                                v279 = RtlUIntAdd(4LL, *v410, &v753);
                                                if ( v279 < 0 )
                                                  goto LABEL_305;
                                                v412 = RtlULongLongAdd(v411, v753, &v764);
                                                v809 = v413;
                                                v279 = v412;
                                                v763 = v407;
                                                v760 = v397;
                                                if ( v412 < 0 )
                                                  goto LABEL_305;
                                                v409 = v764;
                                                v414 = v757;
                                                v809 = v413;
                                                v763 = v407;
                                                v760 = v397;
                                                if ( (unsigned __int64)v764 > v757 )
                                                  goto LABEL_431;
                                                ++v765;
                                                if ( (unsigned __int64)v764 >= v757 )
                                                {
                                                  v809 = v413;
                                                  v763 = v407;
                                                  v760 = v397;
                                                  goto LABEL_433;
                                                }
                                              }
                                            }
                                            v414 = v757;
LABEL_433:
                                            if ( v409 != (void *)v414 )
                                            {
LABEL_431:
                                              v279 = -1073741811;
                                              goto LABEL_305;
                                            }
                                            v406 = v810;
                                          }
                                          if ( v769 )
                                          {
                                            v415 = GetProcessHeap();
                                            v416 = v768;
                                            v279 = 0;
                                            v810 = HeapAlloc(v415, 8u, v768);
                                            v406 = v810;
                                            if ( !v810 )
                                            {
                                              v279 = -1073741801;
                                              goto LABEL_305;
                                            }
                                          }
                                          else
                                          {
                                            v416 = v768;
                                          }
                                          if ( v770 )
                                          {
                                            memcpy_0(v406, (const void *)v770, v416);
                                            v406 = v810;
                                          }
                                          LODWORD(v783[0]) = v765;
                                          v783[1] = v406;
                                          if ( v279 < 0 || (_DWORD)v759 == LODWORD(v783[0]) )
                                            goto LABEL_305;
                                          goto LABEL_304;
                                        }
                                      }
                                    }
                                    v760 = v397;
                                  }
                                  else
                                  {
                                    v760 = v283;
                                  }
                                  v809 = v328;
                                  v763 = v394;
LABEL_304:
                                  v279 = -1073741762;
LABEL_305:
                                  v4 = v279 | 0x10000000;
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
                  LODWORD(v755) = v4;
                  v140 = v288;
                  v760 = v283;
                  v1 = v287;
                  goto LABEL_253;
                }
LABEL_311:
                v4 = -805306345;
                goto LABEL_306;
              }
              v135 = (unsigned int *)lpMem[1];
              v757 = (size_t)lpMem[1];
              if ( v120 )
              {
                do
                {
                  LODWORD(v755) = RtlUIntAdd((unsigned int)v82, *v135, &v753);
                  v4 = v755;
                  if ( (int)v755 < 0 )
                    goto LABEL_17;
                  LODWORD(v755) = RtlULongLongAdd(v136, v753, &v757);
                  v4 = v755;
                  if ( (int)v755 < 0 )
                    goto LABEL_17;
                  v135 = (unsigned int *)v757;
                }
                while ( v137 + 1 < v138 );
              }
              LODWORD(v755) = RtlULongLongAdd(v135, 4LL, &v767);
              v4 = v755;
              if ( (int)v755 < 0 )
              {
LABEL_144:
                if ( v4 < 0 )
                  goto LABEL_17;
                goto LABEL_145;
              }
              if ( v139 + 2 <= (unsigned int *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
              {
                v134 = v767;
                *v139 = v121;
                *v134 = v121;
                goto LABEL_166;
              }
LABEL_16:
              v4 = -1073741789;
              LODWORD(v755) = -1073741789;
              goto LABEL_17;
            }
            if ( v111 + 3 <= (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
            {
              v105 = v767;
              v106 = v784;
              *v111 = 8;
              *v105 = v106;
              v102 = (int)lpMem[0];
              goto LABEL_117;
            }
LABEL_103:
            v4 = -1073741789;
            goto LABEL_15;
          }
          v1 = 0LL;
LABEL_105:
          if ( v4 < 0 )
            goto LABEL_17;
          goto LABEL_106;
        }
        while ( 1 )
        {
          LODWORD(v755) = RtlUIntAdd(4LL, *v94, &v753);
          v4 = v755;
          if ( (int)v755 < 0 )
            break;
          LODWORD(v755) = RtlULongLongAdd(v95, v753, &v757);
          v4 = v755;
          if ( (int)v755 < 0 )
            break;
          v94 = (unsigned int *)v757;
          if ( v96 + 1 >= v97 )
          {
            v82 = 4LL;
            goto LABEL_99;
          }
        }
LABEL_102:
        LODWORD(v1) = 0;
        goto LABEL_29;
      }
      v88 = (unsigned int *)lpMem[1];
      v757 = (size_t)lpMem[1];
      if ( v81 )
      {
        do
        {
          LODWORD(v755) = RtlUIntAdd(4LL, *v88, &v753);
          v4 = v755;
          if ( (int)v755 < 0 )
            goto LABEL_102;
          LODWORD(v755) = RtlULongLongAdd(v89, v753, &v757);
          v4 = v755;
          if ( (int)v755 < 0 )
            goto LABEL_102;
          v88 = (unsigned int *)v757;
        }
        while ( v90 + 1 < v91 );
      }
      v82 = 4LL;
      v92 = RtlULongLongAdd(v88, 4LL, &v767);
      v77 = 0LL;
      LODWORD(v755) = v92;
      v4 = v92;
      if ( v92 < 0 )
        goto LABEL_81;
      if ( v93 + 41 <= (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
      {
        v87 = v767;
        *v93 = 160;
        *v87 = *v7;
        v87[1] = v7[1];
        v87[2] = v7[2];
        v87[3] = v7[3];
        v87[4] = v7[4];
        v87[5] = v7[5];
        v87[6] = v7[6];
        v87[7] = v7[7];
        v87[8] = v7[8];
        v87[9] = v7[9];
        v84 = (int)lpMem[0];
        goto LABEL_86;
      }
    }
    v4 = -1073741789;
    goto LABEL_74;
  }
  v4 = -1073741801;
LABEL_15:
  LODWORD(v755) = v4;
LABEL_17:
  LODWORD(v1) = v754;
LABEL_29:
  v26 = lpMem[1];
  lpMem[0] = 0LL;
  if ( lpMem[1] )
  {
    v27 = GetProcessHeap();
    HeapFree(v27, 0, v26);
    lpMem[1] = 0LL;
  }
  v783[0] = 0LL;
  v28 = v783[1];
  if ( v783[1] )
  {
    v29 = GetProcessHeap();
    HeapFree(v29, 0, v28);
    v783[1] = 0LL;
  }
  v30 = v782;
  if ( v782 )
  {
    v31 = GetProcessHeap();
    HeapFree(v31, 0, v30);
  }
  v32 = (void *)v776;
  if ( v776 )
  {
    v33 = GetProcessHeap();
    HeapFree(v33, 0, v32);
  }
  v34 = 0LL;
  if ( v4 >= 0 )
  {
    if ( !(_DWORD)v1 )
    {
LABEL_810:
      v752 = v789;
      v0 = v790;
      v793 = (int *)v794;
      v762 = 0LL;
      goto LABEL_813;
    }
    v775 = 0LL;
    v35 = 0LL;
    *(_OWORD *)v791 = 0LL;
    v36 = GetProcessHeap();
    v37 = HeapAlloc(v36, 8u, 0xA0uLL);
    v38 = v37;
    if ( !v37 )
    {
LABEL_57:
      v61 = v775;
      v774 = 0LL;
      if ( v775 )
      {
        v62 = GetProcessHeap();
        HeapFree(v62, 0, v61);
        v775 = 0LL;
      }
      v63 = v791[1];
      v791[0] = 0LL;
      if ( v791[1] )
      {
        v64 = GetProcessHeap();
        HeapFree(v64, 0, v63);
        v791[1] = 0LL;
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
      goto LABEL_810;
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
      goto LABEL_56;
    v34 = v40;
    *v40 = qword_180755A10;
    v810 = v40;
    Size = __rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4LL, 4LL, &v753) < 0
      || (int)RtlUIntAdd(0LL, v753, &dwBytes) < 0
      || (int)RtlUIntAdd(v42, 160LL, &v753) < 0
      || (v43 = RtlUIntAdd((unsigned int)dwBytes, v753, &dwBytes), (v46 | v43) < 0)
      || (int)RtlUIntAdd(v45, (unsigned int)(v44 + 8), &v753) < 0
      || (v47 = RtlUIntAdd((unsigned int)dwBytes, v753, &dwBytes), (v50 | v47) < 0)
      || (int)RtlUIntAdd(v49, (unsigned int)(v48 + 8), &v753) < 0
      || (v51 = RtlUIntAdd((unsigned int)dwBytes, v753, &dwBytes), (v52 | v51) < 0) )
    {
LABEL_56:
      v35 = v38;
      goto LABEL_57;
    }
    HIDWORD(v774) = dwBytes;
    v53 = dwBytes;
    v54 = GetProcessHeap();
    v55 = HeapAlloc(v54, 8u, v53);
    if ( !v55 )
      goto LABEL_55;
    v775 = v55;
    LODWORD(v774) = 0;
    if ( (int)RtlULongLongAdd(v55, 4LL, &v777) < 0 || v56 + 2 > (unsigned int *)((char *)v56 + HIDWORD(v774)) )
      goto LABEL_55;
    v58 = v777;
    *v56 = v57;
    *v58 = v57;
    v59 = v774 + 1;
    LODWORD(v774) = v774 + 1;
    if ( v775 )
    {
      v447 = (unsigned int *)v775;
      v757 = (size_t)v775;
      if ( v59 )
      {
        while ( (int)RtlUIntAdd(4LL, *v447, &v753) >= 0 && (int)RtlULongLongAdd(v448, v753, &v757) >= 0 )
        {
          v447 = (unsigned int *)v757;
          if ( v449 + 1 >= v450 )
            goto LABEL_510;
        }
        goto LABEL_55;
      }
LABEL_510:
      if ( (int)RtlULongLongAdd(v447, 4LL, &v777) < 0 || v451 + 41 > (_DWORD *)((char *)v775 + HIDWORD(v774)) )
        goto LABEL_55;
      v452 = v777;
      v453 = v60 + 124;
      *v451 = 160;
      *(_OWORD *)v452 = *v38;
      *((_OWORD *)v452 + 1) = v38[1];
      *((_OWORD *)v452 + 2) = v38[2];
      *((_OWORD *)v452 + 3) = v38[3];
      *((_OWORD *)v452 + 4) = v38[4];
      *((_OWORD *)v452 + 5) = v38[5];
      *((_OWORD *)v452 + 6) = v38[6];
      *(_OWORD *)((char *)v452 + v453 - 16) = v38[7];
      *(_OWORD *)((char *)v452 + v453) = *(_OWORD *)((char *)v38 + v453);
      *(_OWORD *)((char *)v452 + v453 + 16) = *(_OWORD *)((char *)v38 + v453 + 16);
    }
    else if ( (int)RtlUIntAdd(v57, 160LL, &v753) < 0 || (int)RtlUIntAdd(HIDWORD(v774), v753, (char *)&v774 + 4) < 0 )
    {
      goto LABEL_55;
    }
    v454 = v774 + 1;
    LODWORD(v774) = v774 + 1;
    if ( v775 )
    {
      v456 = (unsigned int *)v775;
      v757 = (size_t)v775;
      if ( v454 )
      {
        while ( (int)RtlUIntAdd(4LL, *v456, &v753) >= 0 && (int)RtlULongLongAdd(v457, v753, &v757) >= 0 )
        {
          v456 = (unsigned int *)v757;
          if ( v459 + 1 >= v458 )
            goto LABEL_521;
        }
        goto LABEL_55;
      }
LABEL_521:
      if ( (int)RtlULongLongAdd(v456, 4LL, &v777) < 0 || v460 + 3 > (_DWORD *)((char *)v775 + HIDWORD(v774)) )
        goto LABEL_55;
      v461 = v777;
      *v460 = 8;
      v455 = 4;
      *(_QWORD *)v461 = *v41;
    }
    else if ( (int)RtlUIntAdd(v60, 8LL, &v753) < 0 || (int)RtlUIntAdd(HIDWORD(v774), v753, (char *)&v774 + 4) < 0 )
    {
      goto LABEL_55;
    }
    v462 = v774 + 1;
    LODWORD(v774) = v774 + 1;
    if ( v775 )
    {
      v464 = (unsigned int *)v775;
      v757 = (size_t)v775;
      if ( v462 )
      {
        while ( (int)RtlUIntAdd(4LL, *v464, &v753) >= 0 && (int)RtlULongLongAdd(v465, v753, &v757) >= 0 )
        {
          v464 = (unsigned int *)v757;
          if ( v467 + 1 >= v466 )
            goto LABEL_532;
        }
        goto LABEL_55;
      }
LABEL_532:
      if ( (int)RtlULongLongAdd(v464, 4LL, &v777) < 0 || v468 + 3 > (_DWORD *)((char *)v775 + HIDWORD(v774)) )
        goto LABEL_55;
      v469 = (SIZE_T *)v777;
      v470 = Size;
      *v468 = 8;
      v463 = 4;
      *v469 = v470;
    }
    else if ( (int)RtlUIntAdd(v455, 8LL, &v753) < 0 || (int)RtlUIntAdd(HIDWORD(v774), v753, (char *)&v774 + 4) < 0 )
    {
      goto LABEL_55;
    }
    LODWORD(v774) = v774 + 1;
    if ( (int)RtlUIntAdd(v463, v463, &v753) >= 0
      && (int)RtlUIntAdd(v471, 8LL, &v769) >= 0
      && (int)RtlUIntAdd(v472, v769, &v753) >= 0 )
    {
      v473 = 0LL;
      LODWORD(v760) = v753;
      v770 = 0LL;
      v474 = 0LL;
      LODWORD(dwBytes) = 0;
      v475 = 0LL;
      v764 = 0LL;
      v762 = 0LL;
      v754 = 0;
      v768 = 0LL;
      Src = 0LL;
      Size = __rdtsc();
      v779 = 8;
      v477 = RtlUIntAdd(8LL, HIDWORD(v774), &v779);
      if ( v477 >= 0 )
      {
        v479 = (v779 + 7) & 0xFFFFFFF8;
        if ( v479 < v779 )
          goto LABEL_644;
        v779 = (v779 + 7) & 0xFFFFFFF8;
        v480 = v479;
        v481 = GetProcessHeap();
        v482 = HeapAlloc(v481, 8u, v480);
        v776 = (SIZE_T)v482;
        if ( !v482 )
          goto LABEL_644;
        v757 = (size_t)v482;
        *v482 = v774;
        v477 = RtlULongLongAdd(v482, 4LL, &v757);
        if ( v477 < 0
          || (v484 = v757, *(_DWORD *)v757 = HIDWORD(v774), v477 = RtlULongLongAdd(v484, v483, &v757), v477 < 0) )
        {
          v486 = GetProcessHeap();
          HeapFree(v486, 0, (LPVOID)v776);
          v478 = 0;
        }
        else
        {
          *(_QWORD *)(v779 + v485 - 8) = Size;
          memcpy_0((void *)v757, v775, HIDWORD(v774));
          v473 = (unsigned __int8 *)v776;
          v478 = v779;
          v770 = v776;
          LODWORD(dwBytes) = v779;
        }
      }
      v487 = v477 | 0x10000000;
      if ( v487 < 0 )
        goto LABEL_616;
      v757 = 0LL;
      if ( v473 )
      {
        v488 = v478;
        if ( !v478 || (v773 = v478 + 8LL, (v776 = (SIZE_T)DirectUI::HAlloc((DirectUI *)v773, v476)) == 0) )
        {
          v487 = -805306367;
          goto LABEL_617;
        }
        v489 = 0;
        LOBYTE(v758) = 0;
        v490 = 0LL;
        if ( v488 )
        {
          do
            v489 ^= v473[v490++];
          while ( v490 < v488 );
          LOBYTE(v758) = v489;
        }
        v491 = v776;
        v759 = v776;
        v809 = (LPVOID)0xC81ECB17B1B54A58LL;
        v765 = 0;
        v492 = -1;
        v493 = v473;
        v769 = 0;
        v494 = 0;
        v495 = dwBytes & 7;
        if ( (dwBytes & 7) != 0 )
        {
          v496 = 0;
          v497 = 0;
          v753 = 0;
          v498 = 56;
          do
          {
            v499 = *v493++;
            if ( v496 >= 4 )
              v497 |= v499 << v498;
            else
              v494 |= v499 << (v498 - 32);
            v498 -= 8;
            v496 = v753 + 1;
            v769 = v497;
            v765 = v494;
            v753 = v496;
          }
          while ( (int)v496 < v495 );
          v500 = (_BYTE *)v759;
          v494 ^= 0xB17A307A;
          v501 = v497 ^ 0x42F6B18D;
          v770 = (SIZE_T)v473;
          v502 = v501;
          v503 = v494;
          do
          {
            Size = (SIZE_T)(v500 + 1);
            if ( (unsigned int)v475 >= 4 )
            {
              v502 = __ROL4__(v502, 8);
              v504 = v502;
            }
            else
            {
              v503 = __ROL4__(v503, 8);
              v504 = v503;
            }
            *v500 = v504;
            LODWORD(v475) = (_DWORD)v475 + 1;
            v500 = (_BYTE *)Size;
          }
          while ( (int)v475 < v495 );
          v491 = Size;
          v474 = (const void **)v764;
          v759 = Size;
          v475 = v764;
          if ( (unsigned int)v495 <= 4 )
          {
            v492 = 0;
            if ( (unsigned int)v495 >= 4 )
              goto LABEL_568;
            v494 = v494 >> (8 * (4 - v495)) << (8 * (4 - v495));
          }
          else
          {
            v492 = v501 >> (8 * (8 - v495)) << (8 * (8 - v495));
          }
          v491 = v759;
        }
LABEL_568:
        Size = (unsigned __int64)(unsigned int)dwBytes >> 3;
        if ( Size )
        {
          v505 = (_BYTE *)(v491 + 7);
          v506 = WORD2(v809);
          v507 = v493 + 2;
          v508 = Size;
          v509 = v769;
          v510 = v765;
          v753 = WORD1(v809);
          LODWORD(v759) = HIWORD(v809);
          do
          {
            v511 = v507[1] | ((*v507 | ((*(v507 - 1) | (*(v507 - 2) << 8)) << 8)) << 8);
            v512 = v507[5] | ((v507[4] | ((v507[3] | (v507[2] << 8)) << 8)) << 8);
            Size = (SIZE_T)(v507 + 8);
            v513 = v512 ^ v492;
            v514 = v494 ^ v511 ^ (v513 - 19032);
            v515 = (__ROR4__(v514 ^ HIDWORD(v809), 7) + WORD1(v809) * __ROR4__(v514, 15)) ^ v513;
            v516 = (v506 * __ROR4__(v515 - 1313519016, 9) - __ROR4__(v515, 10)) ^ v514 ^ HIDWORD(v809);
            v517 = (__ROL4__(v516, 5) + HIWORD(v809) * __ROL4__(v506 ^ v516, 4)) ^ v515;
            v518 = (HIDWORD(v809) - (v517 ^ 0xB1B54A58)) ^ v516;
            v519 = (WORD1(v809) * (v518 - 19032) - (v518 >> 6)) ^ v517;
            v520 = (19032 * (v506 ^ __ROR4__(v519, 15))) ^ v518;
            v521 = (v506 * (HIWORD(v809) + __ROR4__(~v520, 3))) ^ v519;
            v522 = (v521 - 19032 - HIDWORD(v809)) ^ v520;
            v523 = (v753 * (v759 ^ v522)) ^ __ROR4__(v522, 10) ^ v521;
            v524 = __ROR4__(v523, 3) ^ (v506 * __ROL4__(v523 ^ 0x4A58, 6)) ^ v522;
            v525 = (19032 * (__ROR4__(v524, 15) - HIWORD(v809))) ^ v523;
            v526 = (v525 >> 15) ^ (19032 * __ROL4__(v525 - v506, 3)) ^ (v525 >> 1) ^ (19032 * (HIWORD(v809) ^ v525)) ^ v524;
            v527 = (WORD1(v809) * (v526 - v506) - (v526 >> 13)) ^ v525;
            v528 = __ROR4__(v527, 11) ^ (v506 * __ROR4__(-1313519016 - v527, 9)) ^ v526;
            v529 = (v528 + 1313519016 - HIWORD(v809)) ^ v527;
            v530 = (19032 * (v753 ^ v529) - __ROR4__(v529, 7)) ^ v528;
            v531 = (WORD1(v809) * __ROL4__(HIWORD(v809) ^ v530, 4) - __ROR4__(v530, 16)) ^ v529;
            v532 = (__ROR4__(v531, 4) + v506 * __ROR4__(-1313519016 - v531, 10)) ^ v530;
            v533 = __ROR4__(v532, 9) ^ (HIWORD(v809) * __ROR4__(v532 + 1313519016, 4)) ^ v531;
            v534 = (19032 * __ROL4__(v533 ^ HIDWORD(v809), 8) - __ROL4__(v533, 2)) ^ v532;
            v535 = (WORD1(v809) * __ROR4__(HIDWORD(v809) - v534, 11) - __ROR4__(v534, 12)) ^ v533;
            v536 = (v535 >> 8) ^ (v506 * (WORD1(v809) ^ v535)) ^ v534;
            v507 = (unsigned __int8 *)Size;
            v537 = v536 ^ v535 ^ 0xB1B54A58;
            v538 = v510 ^ v536;
            v539 = HIDWORD(v809) ^ v537;
            v510 = v511;
            *(v505 - 4) = v538;
            v540 = v509 ^ v539;
            *v505 = v540;
            v509 = v512;
            v541 = __ROR4__(v538, 8);
            *(v505 - 5) = v541;
            v505 += 8;
            v542 = __ROR4__(v540, 8);
            *(v505 - 9) = v542;
            v543 = __ROR4__(v541, 8);
            *(v505 - 14) = v543;
            v544 = __ROR4__(v542, 8);
            *(v505 - 10) = v544;
            v545 = __ROR4__(v543, 8);
            v546 = __ROR4__(v544, 8);
            *(v505 - 15) = v545;
            *(v505 - 11) = v546;
            v492 = __ROR4__(v546, 8);
            v494 = __ROR4__(v545, 8);
            --v508;
          }
          while ( v508 );
          v474 = (const void **)v764;
          v489 = v758;
          v475 = v764;
          v4 = v755;
          v473 = (unsigned __int8 *)v770;
        }
        v547 = (const void *)v776;
        *(_QWORD *)(v776 + (unsigned int)dwBytes) = v489;
        v806 = 160LL;
        v548 = GetProcessHeap();
        v549 = HeapAlloc(v548, 8u, 0x30uLL);
        if ( v549 )
        {
          *(_DWORD *)v549 = v773;
          v561 = GetProcessHeap();
          v562 = HeapAlloc(v561, 8u, (unsigned int)v773);
          if ( v562 )
          {
            v549[1] = v562;
            memcpy_0(v562, v547, (unsigned int)v773);
            *((_DWORD *)v549 + 4) = 160;
            v563 = GetProcessHeap();
            v564 = HeapAlloc(v563, 8u, 0xA0uLL);
            v550 = 0;
            if ( v564 )
            {
              v549[3] = v564;
              *v564 = xmmword_180755A20[0];
              v564[1] = xmmword_180755A20[1];
              v564[2] = xmmword_180755A20[2];
              v564[3] = xmmword_180755A20[3];
              v564[4] = xmmword_180755A20[4];
              v564[5] = xmmword_180755A20[5];
              v564[6] = xmmword_180755A20[6];
              v564[7] = xmmword_180755A20[7];
              v564[8] = xmmword_180755A20[8];
              v564[9] = xmmword_180755A20[9];
              *((_DWORD *)v549 + 8) = 8;
              v565 = GetProcessHeap();
              v566 = HeapAlloc(v565, 8u, 8uLL);
              if ( v566 )
              {
                v549[5] = v566;
                *v566 = qword_180755A18;
                v474 = (const void **)v549;
                v551 = 0LL;
LABEL_575:
                v552 = GetProcessHeap();
                HeapFree(v552, 0, (LPVOID)v776);
                if ( v551 )
                {
                  Size = v551[1];
                  if ( Size )
                  {
                    v553 = GetProcessHeap();
                    HeapFree(v553, 0, (LPVOID)Size);
                    v551[1] = 0LL;
                  }
                  Size = v551[3];
                  if ( Size )
                  {
                    v554 = GetProcessHeap();
                    HeapFree(v554, 0, (LPVOID)Size);
                    v551[3] = 0LL;
                  }
                  Size = v551[5];
                  if ( Size )
                  {
                    v555 = GetProcessHeap();
                    HeapFree(v555, 0, (LPVOID)Size);
                    v551[5] = 0LL;
                  }
                  v556 = GetProcessHeap();
                  HeapFree(v556, 0, v551);
                }
                v487 = v550 | 0x10000000;
                if ( v487 < 0 )
                  goto LABEL_616;
                v557 = *(unsigned int *)v474;
                LODWORD(v759) = 4;
                v558 = RtlUIntAdd(4LL, v557, &v759);
                if ( v558 >= 0 )
                {
                  v558 = RtlUIntAdd((unsigned int)v759, v559, &v759);
                  if ( v558 >= 0 )
                  {
                    v558 = RtlUIntAdd((unsigned int)v759, *((unsigned int *)v474 + 4), &v759);
                    if ( v558 >= 0 )
                    {
                      v558 = RtlUIntAdd((unsigned int)v759, v560, &v759);
                      if ( v558 >= 0 )
                      {
                        v558 = RtlUIntAdd((unsigned int)v759, *((unsigned int *)v474 + 8), &v759);
                        if ( v558 >= 0 )
                        {
                          v753 = v759;
                          v571 = v759;
                          v572 = GetProcessHeap();
                          v573 = HeapAlloc(v572, 8u, v571);
                          v574 = v573;
                          if ( !v573 )
                            goto LABEL_672;
                          v809 = v573;
                          *v573 = *(_DWORD *)v474;
                          v558 = RtlULongLongAdd(v573, 4LL, &v809);
                          if ( v558 >= 0 )
                          {
                            memcpy_0(v809, v474[1], *(unsigned int *)v474);
                            v558 = RtlULongLongAdd(v809, *(unsigned int *)v474, &v809);
                            if ( v558 >= 0 )
                            {
                              v575 = v809;
                              *(_DWORD *)v809 = *((_DWORD *)v474 + 4);
                              v558 = RtlULongLongAdd(v575, 4LL, &v809);
                              if ( v558 >= 0 )
                              {
                                memcpy_0(v809, v474[3], *((unsigned int *)v474 + 4));
                                v558 = RtlULongLongAdd(v809, *((unsigned int *)v474 + 4), &v809);
                                if ( v558 >= 0 )
                                {
                                  v576 = v809;
                                  *(_DWORD *)v809 = *((_DWORD *)v474 + 8);
                                  v558 = RtlULongLongAdd(v576, 4LL, &v809);
                                  if ( v558 >= 0 )
                                  {
                                    memcpy_0(v809, v474[5], *((unsigned int *)v474 + 8));
                                    v558 = RtlULongLongAdd(v809, *((unsigned int *)v474 + 8), &v809);
                                    if ( v558 >= 0 )
                                    {
                                      v762 = v574;
                                      v577 = v753;
                                      v754 = v753;
                                      goto LABEL_612;
                                    }
                                  }
                                }
                              }
                            }
                          }
                          v578 = GetProcessHeap();
                          HeapFree(v578, 0, v574);
                        }
                      }
                    }
                  }
                }
                v577 = (unsigned int)v762;
LABEL_612:
                v487 = v558 | 0x10000000;
                if ( v487 < 0 )
                  goto LABEL_616;
                v786 = 8;
                v579 = RtlUIntAdd(8LL, (unsigned int)v760, &v786);
                v487 = v582 | v579;
                if ( (v582 | v579) >= 0 )
                {
                  v583 = (v786 + 7) & 0xFFFFFFF8;
                  if ( v583 >= v786 )
                  {
                    v788 = (v786 + 7) & 0xFFFFFFF8;
                    v487 = RtlUIntAdd(v583, v580, &v788);
                    if ( v487 >= 0 )
                    {
                      if ( v775 && (unsigned int)v774 > 1 )
                      {
                        v757 = (size_t)v775;
                        v487 = RtlULongLongAdd(v775, 4LL, &v757);
                        if ( v487 >= 0 )
                        {
                          v487 = RtlULongLongAdd(v757, v605, &v757);
                          if ( v487 >= 0 )
                          {
                            LODWORD(v760) = *(_DWORD *)v757;
                            v487 = RtlULongLongAdd(v757, 4LL, &v757);
                            if ( v487 >= 0 )
                            {
                              if ( (unsigned int)v774 > 2 )
                              {
                                v607 = (unsigned int *)v775;
                                v756 = (SIZE_T *)v775;
                                v762 = v606;
                                v754 = v577;
                                while ( 1 )
                                {
                                  v608 = *v607;
                                  v487 = RtlULongLongAdd(v607, 4LL, &v756);
                                  if ( v487 < 0 )
                                    break;
                                  v487 = RtlULongLongAdd(v756, v608, &v756);
                                  if ( v487 < 0 )
                                    break;
                                  v607 = (unsigned int *)v756;
                                  if ( (unsigned int)(v609 + 1) >= 2 )
                                  {
                                    v487 = RtlULongLongAdd(v756, 4LL, &v756);
                                    if ( v487 < 0 )
                                      break;
                                    LODWORD(v759) = 4;
                                    v487 = RtlUIntAdd(4LL, v610, &v759);
                                    v611 = 0;
                                    if ( v487 < 0 )
                                      goto LABEL_668;
                                    v487 = RtlUIntAdd((unsigned int)v759, 4LL, &v759);
                                    v611 = 0;
                                    if ( v487 < 0 )
                                      goto LABEL_668;
                                    v487 = RtlUIntAdd((unsigned int)v759, (unsigned int)v760, &v759);
                                    v611 = 0;
                                    if ( v487 < 0 )
                                      goto LABEL_668;
                                    v487 = RtlUIntAdd((unsigned int)v759, 4LL, &v759);
                                    v611 = 0;
                                    if ( v487 < 0 )
                                      goto LABEL_668;
                                    v487 = RtlUIntAdd((unsigned int)v759, v612, &v759);
                                    v611 = 0;
                                    if ( v487 < 0 )
                                      goto LABEL_668;
                                    v611 = v759;
                                    LODWORD(dwBytes) = v759;
                                    if ( (unsigned int)v759 <= 0x400000 )
                                      goto LABEL_669;
                                    v487 = -2147418113;
                                    break;
                                  }
                                }
                              }
                              else
                              {
                                v487 = -1073741811;
                              }
                            }
                          }
                        }
                      }
                      else
                      {
                        v487 = -1073741811;
                      }
                    }
                  }
                  else
                  {
                    v487 = -1073741675;
                  }
LABEL_616:
                  if ( !v473 )
                  {
LABEL_618:
                    if ( v474 )
                    {
                      v585 = (void *)v474[1];
                      if ( v585 )
                      {
                        v586 = GetProcessHeap();
                        HeapFree(v586, 0, v585);
                        v474[1] = 0LL;
                      }
                      v587 = (void *)v474[3];
                      if ( v587 )
                      {
                        v588 = GetProcessHeap();
                        HeapFree(v588, 0, v587);
                        v474[3] = 0LL;
                      }
                      v589 = (void *)v474[5];
                      if ( v589 )
                      {
                        v590 = GetProcessHeap();
                        HeapFree(v590, 0, v589);
                        v474[5] = 0LL;
                      }
                      v591 = GetProcessHeap();
                      HeapFree(v591, 0, v474);
                    }
                    v592 = v762;
                    if ( v762 )
                    {
                      v593 = GetProcessHeap();
                      HeapFree(v593, 0, v592);
                    }
                    if ( v475 )
                    {
                      v594 = GetProcessHeap();
                      HeapFree(v594, 0, v475);
                    }
                    v595 = (_QWORD *)v768;
                    if ( v768 )
                    {
                      v596 = *(void **)(v768 + 8);
                      if ( v596 )
                      {
                        v597 = GetProcessHeap();
                        HeapFree(v597, 0, v596);
                        v595[1] = 0LL;
                      }
                      v598 = (void *)v595[3];
                      if ( v598 )
                      {
                        v599 = GetProcessHeap();
                        HeapFree(v599, 0, v598);
                        v595[3] = 0LL;
                      }
                      v600 = (void *)v595[5];
                      if ( v600 )
                      {
                        v601 = GetProcessHeap();
                        HeapFree(v601, 0, v600);
                        v595[5] = 0LL;
                      }
                      v602 = GetProcessHeap();
                      HeapFree(v602, 0, v595);
                    }
                    v603 = Src;
                    if ( Src )
                    {
                      v604 = GetProcessHeap();
                      HeapFree(v604, 0, v603);
                    }
                    if ( v487 >= 0 && LODWORD(v791[0]) && v791[1] )
                      RtlULongLongAdd(v791[1], 4LL, &v776);
                    goto LABEL_644;
                  }
LABEL_617:
                  v584 = GetProcessHeap();
                  HeapFree(v584, 0, v473);
                  goto LABEL_618;
                }
                v611 = 0;
LABEL_668:
                LODWORD(dwBytes) = 0;
                if ( v487 < 0 )
                  goto LABEL_616;
LABEL_669:
                v770 = (SIZE_T)v473;
                v764 = v474;
                Size = v581;
                v613 = v611;
                v614 = GetProcessHeap();
                v615 = HeapAlloc(v614, 8u, v613);
                if ( v615 )
                {
                  v475 = v615;
                  v616 = (void *)Size;
                  if ( !Size )
                  {
                    v487 = -2147024809;
                    v762 = 0LL;
LABEL_683:
                    v474 = (const void **)v764;
                    goto LABEL_616;
                  }
                  v799 = v754;
                  v800 = dwBytes;
                  v798[0] = Size;
                  v798[1] = v615;
                  v801 = 0;
                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                    && (v617 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                  {
                    v618 = ((__int64 (__fastcall *)(__int64, _QWORD *))v617)(134LL, v798);
                    v619 = dwBytes;
                    v487 = v618 | 0x10000000;
                    if ( v618 >= 0 )
                    {
                      v619 = v800;
                      v620 = v473;
                      v621 = (const void **)v764;
                      goto LABEL_685;
                    }
                  }
                  else
                  {
                    v622 = GetLastError();
                    v487 = v622;
                    if ( v622 > 0 )
                      v487 = (unsigned __int16)v622 | 0x80070000;
                    v619 = dwBytes;
                    if ( v487 >= 0 )
                      v487 = -2147467259;
                  }
                  v762 = v616;
                  if ( v487 == -805306333 )
                  {
                    v487 = -2147024774;
                    goto LABEL_683;
                  }
                  v621 = (const void **)v764;
                  v620 = v473;
                  v474 = (const void **)v764;
                  if ( v487 < 0 )
                    goto LABEL_616;
LABEL_685:
                  if ( v619 >= 4 )
                  {
                    v623 = (unsigned int)*v475;
                    v624 = v475 + 1;
                    LODWORD(v760) = *v475;
                    if ( v475 + 1 < v475 )
                      goto LABEL_706;
                    if ( v619 - 4 >= (unsigned int)v623 )
                    {
                      v625 = (_DWORD *)((char *)v624 + v623);
                      v776 = v623;
                      v782 = (char *)v624 + v623;
                      if ( (_DWORD *)((char *)v624 + v623) < v624 || (unsigned int)v623 >= 0xFFFFFFFC )
                        goto LABEL_706;
                      if ( v619 - ((_DWORD)v623 + 4) >= 4 )
                      {
                        v626 = *v625;
                        v627 = v625 + 1;
                        if ( v625 + 1 < v625 )
                          goto LABEL_706;
                        v628 = v623 + 8;
                        if ( (int)v623 + 8 < (unsigned int)(v623 + 4) )
                          goto LABEL_706;
                        if ( v619 - v628 >= (unsigned int)v626 )
                        {
                          Size = (SIZE_T)v627 + v626;
                          if ( (unsigned int *)((char *)v627 + v626) < v627 )
                            goto LABEL_706;
                          v629 = v628 + v626;
                          if ( v628 + (unsigned int)v626 < v628 )
                            goto LABEL_706;
                          if ( v619 - v629 >= 4 )
                          {
                            v630 = Size;
                            v631 = *(unsigned int *)((char *)v627 + v626);
                            Size += 4LL;
                            if ( Size < v630 )
                              goto LABEL_706;
                            v632 = v629 + 4;
                            if ( v629 + 4 < v629 )
                              goto LABEL_706;
                            if ( v619 - v632 >= (unsigned int)v631 )
                            {
                              if ( v632 + (unsigned int)v631 >= v632 )
                              {
                                if ( v619 == v632 + (_DWORD)v631 && (unsigned int)(v631 + v626 + v623) + 12LL == v619 )
                                {
                                  v633 = GetProcessHeap();
                                  v757 = (size_t)HeapAlloc(v633, 8u, 0x30uLL);
                                  v635 = v757;
                                  if ( !v757 )
                                  {
                                    v474 = (const void **)v764;
                                    v487 = -805306345;
                                    v473 = (unsigned __int8 *)v770;
                                    v762 = v616;
                                    goto LABEL_616;
                                  }
                                  v636 = v475 + 1;
                                  if ( v475 == (_DWORD *)-4LL )
                                  {
                                    *(_DWORD *)v757 = (_DWORD)v636;
                                    *(_QWORD *)(v635 + 8) = v636;
                                  }
                                  else
                                  {
                                    *(_DWORD *)v757 = (_DWORD)v760;
                                    v637 = GetProcessHeap();
                                    v638 = HeapAlloc(v637, 8u, v776);
                                    if ( !v638 )
                                      goto LABEL_719;
                                    *(_QWORD *)(v635 + 8) = v638;
                                    memcpy_0(v638, v475 + 1, v776);
                                  }
                                  if ( v782 == (LPVOID)-4LL )
                                  {
                                    *(_DWORD *)(v635 + 16) = 0;
                                    *(_QWORD *)(v635 + 24) = 0LL;
                                  }
                                  else
                                  {
                                    *(_DWORD *)(v635 + 16) = v626;
                                    v639 = GetProcessHeap();
                                    v640 = HeapAlloc(v639, 8u, v626);
                                    if ( !v640 )
                                      goto LABEL_719;
                                    *(_QWORD *)(v635 + 24) = v640;
                                    memcpy_0(v640, (char *)v782 + 4, v626);
                                  }
                                  v641 = (const void *)Size;
                                  if ( !Size )
                                  {
                                    *(_DWORD *)(v635 + 32) = 0;
                                    *(_QWORD *)(v635 + 40) = 0LL;
                                    goto LABEL_734;
                                  }
                                  *(_DWORD *)(v635 + 32) = v631;
                                  v642 = GetProcessHeap();
                                  v643 = HeapAlloc(v642, 8u, v631);
                                  if ( v643 )
                                  {
                                    *(_QWORD *)(v635 + 40) = v643;
                                    memcpy_0(v643, v641, v631);
LABEL_734:
                                    v474 = (const void **)v764;
                                    v473 = (unsigned __int8 *)v770;
                                    v768 = v635;
                                    v644 = 0;
                                    v756 = (SIZE_T *)v475;
                                    v762 = v616;
                                    v651 = (unsigned int *)v768;
                                    goto LABEL_735;
                                  }
LABEL_719:
                                  v474 = (const void **)v764;
                                  v644 = -1073741801;
                                  v473 = (unsigned __int8 *)v770;
                                  v756 = (SIZE_T *)v475;
                                  v762 = v616;
                                  v645 = v757;
                                  v768 = 0LL;
                                  Size = *(_QWORD *)(v757 + 8);
                                  if ( Size )
                                  {
                                    v646 = GetProcessHeap();
                                    HeapFree(v646, 0, (LPVOID)Size);
                                    v645 = v757;
                                    *(_QWORD *)(v757 + 8) = 0LL;
                                  }
                                  Size = *(_QWORD *)(v645 + 24);
                                  if ( Size )
                                  {
                                    v647 = GetProcessHeap();
                                    HeapFree(v647, 0, (LPVOID)Size);
                                    v645 = v757;
                                    *(_QWORD *)(v757 + 24) = 0LL;
                                  }
                                  Size = *(_QWORD *)(v645 + 40);
                                  if ( Size )
                                  {
                                    v648 = GetProcessHeap();
                                    HeapFree(v648, 0, (LPVOID)Size);
                                    *(_QWORD *)(v757 + 40) = 0LL;
                                  }
                                  v649 = GetProcessHeap();
                                  HeapFree(v649, 0, (LPVOID)v757);
                                  v650 = v768;
                                  v634 = (unsigned __int64)v474;
                                  v784 = v474;
                                  v782 = v616;
                                  v651 = 0LL;
                                  LODWORD(v760) = -1073741801;
                                  v768 = 0LL;
                                  v756 = (SIZE_T *)v475;
                                  v762 = v616;
                                  v764 = v474;
                                  v770 = (SIZE_T)v473;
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
                                    v616 = v782;
                                    v651 = 0LL;
                                    v644 = (int)v760;
                                    v768 = 0LL;
                                    v474 = v784;
                                    v764 = v784;
                                    v756 = (SIZE_T *)v475;
                                    v762 = v782;
                                    v770 = (SIZE_T)v473;
                                  }
LABEL_735:
                                  v487 = v644 | 0x10000000;
                                  if ( v487 < 0 )
                                    goto LABEL_616;
                                  pcchLength = 0LL;
                                  if ( !v651 || (v782 = (LPVOID)*((_QWORD *)v651 + 1)) == 0LL || !*v651 )
                                  {
                                    v487 = -805306355;
                                    goto LABEL_616;
                                  }
                                  v757 = *v651 - 8LL;
                                  v660 = v757;
                                  v661 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v757, v634);
                                  v776 = (SIZE_T)v661;
                                  if ( !v661 )
                                  {
                                    v725 = 0LL;
                                    goto LABEL_806;
                                  }
                                  v662 = (unsigned __int8 *)v782;
                                  LOBYTE(v758) = 0;
                                  v663 = (SIZE_T)v661;
                                  Src = (void *)0x7F1137FAB69605ELL;
                                  v664 = 0;
                                  v773 = (SIZE_T)v661;
                                  v665 = v660 & 7;
                                  if ( (v660 & 7) != 0 )
                                  {
                                    v666 = 0;
                                    v753 = 0;
                                    v667 = 0;
                                    if ( v665 )
                                    {
                                      v668 = 56;
                                      v669 = 0;
                                      do
                                      {
                                        v670 = *v662++;
                                        if ( v666 >= 4 )
                                          v669 |= v670 << v668;
                                        else
                                          v667 |= v670 << (v668 - 32);
                                        v668 -= 8;
                                        v666 = v753 + 1;
                                        v753 = v666;
                                      }
                                      while ( (int)v666 < v665 );
                                      v4 = v755;
                                      v671 = v669 ^ 0x699A899C;
                                      LODWORD(v759) = v667;
                                      v672 = v667 ^ 0x92F65A5;
                                      v781 = v669;
                                      v661 = (DirectUI *)v776;
                                      v673 = 0;
                                      v674 = v672;
                                      v756 = (SIZE_T *)v475;
                                      v675 = v671;
                                      v762 = v616;
                                      v764 = v474;
                                      v676 = (_BYTE *)v776;
                                      v770 = (SIZE_T)v473;
                                      do
                                      {
                                        Size = (SIZE_T)(v676 + 1);
                                        if ( v673 >= 4 )
                                        {
                                          v675 = __ROL4__(v675, 8);
                                          v677 = v675;
                                        }
                                        else
                                        {
                                          v674 = __ROL4__(v674, 8);
                                          v677 = v674;
                                        }
                                        *v676 = v677;
                                        ++v673;
                                        v676 = (_BYTE *)Size;
                                      }
                                      while ( (int)v673 < v665 );
                                      v664 = v758;
                                      v663 = Size;
                                      v773 = Size;
                                      v616 = v762;
                                      if ( (unsigned int)v665 > 4 )
                                      {
                                        v663 = Size;
                                        v765 = v671 >> (8 * (8 - v665)) << (8 * (8 - v665));
                                        goto LABEL_760;
                                      }
                                      v765 = 0;
                                      if ( (unsigned int)v665 >= 4 )
                                      {
LABEL_760:
                                        Size = v757 >> 3;
                                        if ( v757 >> 3 )
                                        {
                                          v678 = HIDWORD(Src);
                                          v679 = (_BYTE *)(v663 + 7);
                                          v680 = v765;
                                          v681 = v662 + 2;
                                          v682 = v759;
                                          v683 = Size;
                                          v684 = HIDWORD(Src) ^ 0xAB69605E;
                                          v754 = WORD2(Src);
                                          LODWORD(v760) = WORD1(Src);
                                          LODWORD(dwBytes) = 24670;
                                          do
                                          {
                                            v685 = *(v681 - 1) | (*(v681 - 2) << 8);
                                            v686 = v681[2] << 8;
                                            v687 = *v681;
                                            v681 += 8;
                                            v688 = *(v681 - 7) | ((v687 | (v685 << 8)) << 8);
                                            v689 = v688 ^ v672;
                                            v690 = *(v681 - 3) | ((*(v681 - 4) | ((*(v681 - 5) | v686) << 8)) << 8);
                                            v691 = v684 ^ v689 ^ v690 ^ v680;
                                            v692 = (__ROL4__(v691, 10) + v754 * __ROL4__(v691 + 1419157410, 5)) ^ v689;
                                            v693 = (WORD1(Src) * __ROR4__(v678 + v692, 9) - __ROL4__(v692, 2)) ^ v691;
                                            v694 = (dwBytes * (v693 - v754) - (v693 >> 13)) ^ v692;
                                            v695 = (HIWORD(Src) * __ROL4__(v694 ^ WORD1(Src), 6) - __ROL4__(v694, 2)) ^ v693;
                                            v696 = (v678 - (v695 ^ 0xAB69605E)) ^ v694;
                                            v697 = ((_DWORD)v760 * (v696 ^ v754)) ^ __ROR4__(v696, 6) ^ v695;
                                            v698 = (__ROL4__(v697, 2) + dwBytes * __ROR4__(v678 + v697, 15)) ^ v696;
                                            v699 = (HIWORD(Src) * __ROR4__(v698 + 1419157410, 14) - __ROL4__(v698, 8)) ^ v697;
                                            v700 = __ROR4__(v699, 10) ^ (v754 * __ROR4__(v699 ^ 0xAB69605E, 12)) ^ v698;
                                            v701 = (v700 >> 10) ^ (WORD1(Src) * (v700 ^ HIWORD(Src))) ^ v699;
                                            v702 = (HIWORD(Src) * (dwBytes + __ROR4__(~v701, 5))) ^ v700;
                                            v703 = v701 ^ (v702 - HIWORD(Src)) ^ 0xAB69605E;
                                            v704 = ((v703 >> 2) + v754 * __ROL4__(HIWORD(Src) ^ v703, 2)) ^ v702;
                                            v705 = (__ROL4__(v704, 7) + WORD1(Src) * __ROR4__(v704 - v678, 6)) ^ v703;
                                            v706 = (dwBytes * (v754 ^ v705) + __ROR4__(v705, 9)) ^ v704;
                                            v707 = (__ROL4__(v706, 7) + HIWORD(Src) * __ROL4__(WORD1(Src) ^ v706, 5)) ^ v705;
                                            v708 = v678 ^ v706 ^ v707 ^ 0xAB69605E;
                                            v709 = (v754 * (__ROR4__(v708, 3) - WORD1(Src))) ^ v707;
                                            v710 = (dwBytes * __ROR4__(v709 - v678, 1) - __ROR4__(v709, 6)) ^ v708;
                                            v711 = (__ROL4__(v710, 14) + HIWORD(Src) * __ROL4__(v710 - 1419157410, 3)) ^ v709;
                                            v712 = (v754 * __ROL4__(v711 - 1419157410, 15) - __ROR4__(v711, 14)) ^ v710;
                                            v713 = (v712 >> 3) ^ (WORD1(Src) * (dwBytes ^ v712)) ^ v711;
                                            v714 = v781 ^ v713;
                                            v781 = v690;
                                            v715 = v682 ^ v712 ^ __ROL4__(v713, 2) ^ (dwBytes * __ROL4__(v678 ^ v713, 4));
                                            v682 = v688;
                                            *(v679 - 4) = v715;
                                            *v679 = v714;
                                            v679 += 8;
                                            v716 = __ROR4__(v715, 8);
                                            *(v679 - 13) = v716;
                                            v717 = __ROR4__(v714, 8);
                                            *(v679 - 9) = v717;
                                            v718 = __ROR4__(v716, 8);
                                            *(v679 - 14) = v718;
                                            v719 = __ROR4__(v717, 8);
                                            *(v679 - 10) = v719;
                                            v720 = __ROR4__(v718, 8);
                                            v721 = __ROR4__(v719, 8);
                                            *(v679 - 15) = v720;
                                            *(v679 - 11) = v721;
                                            v680 = __ROR4__(v721, 8);
                                            v672 = __ROR4__(v720, 8);
                                            --v683;
                                          }
                                          while ( v683 );
                                          v664 = v758;
                                          v4 = v755;
                                          v474 = (const void **)v764;
                                          v475 = v756;
                                          v473 = (unsigned __int8 *)v770;
                                          v616 = v762;
                                          v661 = (DirectUI *)v776;
                                        }
                                        for ( i = 0LL; i < v757; ++i )
                                          v664 ^= *((_BYTE *)v661 + i);
                                        v723 = v616;
                                        v724 = v768;
                                        v776 = (SIZE_T)v616;
                                        v762 = v616;
                                        if ( v664 != *(_QWORD *)((char *)v782 + v757) )
                                        {
                                          DirectUI::HFree(v661, v782);
                                          v725 = (void *)pcchLength;
LABEL_806:
                                          if ( v725 )
                                          {
                                            v751 = GetProcessHeap();
                                            HeapFree(v751, 0, v725);
                                          }
                                          Src = 0LL;
                                          v487 = -805306367;
                                          goto LABEL_616;
                                        }
                                        v764 = v661;
                                        LODWORD(dwBytes) = 0;
                                        if ( (unsigned int)v757 >= 4 )
                                        {
                                          v753 = *(_DWORD *)v661;
                                          v726 = RtlULongLongAdd(v661, 4LL, &v764);
                                          Src = v727;
                                          v728 = v726;
                                          v768 = v729;
                                          v762 = v730;
                                          if ( v726 < 0 )
                                            goto LABEL_804;
                                          v731 = RtlUIntAdd(0LL, 4LL, &dwBytes);
                                          Src = v661;
                                          v728 = v731;
                                          v768 = v724;
                                          v762 = v723;
                                          if ( v731 < 0 )
                                            goto LABEL_804;
                                          if ( (unsigned int)(v757 - dwBytes) >= 4 )
                                          {
                                            v769 = *(_DWORD *)v764;
                                            v732 = RtlULongLongAdd(v764, 4LL, &v764);
                                            Src = v733;
                                            v728 = v732;
                                            v768 = v734;
                                            v762 = v735;
                                            if ( v732 < 0 )
                                              goto LABEL_804;
                                            v736 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes);
                                            Src = v661;
                                            v728 = v736;
                                            v768 = v724;
                                            v762 = v723;
                                            if ( v736 < 0 )
                                              goto LABEL_804;
                                            if ( (int)v757 - (int)dwBytes >= v769 )
                                            {
                                              v737 = RtlUIntAdd((unsigned int)dwBytes, v769, &dwBytes);
                                              Src = v661;
                                              v728 = v737;
                                              v768 = v724;
                                              v762 = v723;
                                              if ( v737 < 0 )
                                                goto LABEL_804;
                                              v770 = v769;
                                              if ( (char *)v661 + (unsigned int)v757 >= (char *)v764 + v769
                                                && (unsigned __int64)(unsigned int)v757
                                                 + (DirectUI *)((char *)v661 - v769)
                                                 - (DirectUI *)v764 < 8 )
                                              {
                                                Src = v661;
                                                v809 = 0LL;
                                                v728 = 0;
                                                v765 = 0;
                                                v768 = v724;
                                                v762 = v723;
                                                if ( !v764 )
                                                  goto LABEL_792;
                                                v773 = (SIZE_T)v764;
                                                v728 = RtlULongLongAdd(v764, v770, &v757);
                                                Src = v740;
                                                v768 = v738;
                                                v762 = v739;
                                                if ( v728 >= 0 )
                                                {
                                                  v741 = v757;
                                                  Src = v740;
                                                  v768 = v738;
                                                  v762 = v739;
                                                  if ( v773 < v757 )
                                                  {
                                                    v742 = (void *)v776;
                                                    Src = v740;
                                                    v743 = v773;
                                                    v762 = (LPVOID)v776;
                                                    v768 = v738;
                                                    while ( 1 )
                                                    {
                                                      v728 = RtlULongLongAdd(v743, 4LL, &Size);
                                                      if ( v728 < 0 )
                                                        break;
                                                      if ( Size > v741 )
                                                        goto LABEL_789;
                                                      v728 = RtlUIntAdd(4LL, *v744, &v760);
                                                      if ( v728 < 0 )
                                                        goto LABEL_804;
                                                      v728 = RtlULongLongAdd(v745, (unsigned int)v760, &pcchLength);
                                                      Src = v747;
                                                      v768 = v746;
                                                      v762 = v742;
                                                      if ( v728 < 0 )
                                                        goto LABEL_804;
                                                      v743 = pcchLength;
                                                      Src = v747;
                                                      v768 = v746;
                                                      v762 = v742;
                                                      if ( pcchLength > v741 )
                                                        goto LABEL_789;
                                                      ++v765;
                                                      if ( pcchLength >= v741 )
                                                      {
                                                        Src = v747;
                                                        v768 = v746;
                                                        v762 = v742;
                                                        goto LABEL_791;
                                                      }
                                                    }
LABEL_799:
                                                    if ( v728 < 0 || v753 == LODWORD(v791[0]) )
                                                      goto LABEL_804;
                                                    goto LABEL_803;
                                                  }
                                                  v743 = v773;
LABEL_791:
                                                  if ( v743 == v741 )
                                                  {
LABEL_792:
                                                    if ( v769 )
                                                    {
                                                      v748 = GetProcessHeap();
                                                      v749 = v770;
                                                      v728 = 0;
                                                      v750 = HeapAlloc(v748, 8u, v770);
                                                      if ( !v750 )
                                                      {
                                                        v728 = -1073741801;
                                                        goto LABEL_804;
                                                      }
                                                    }
                                                    else
                                                    {
                                                      v749 = v770;
                                                      v750 = v809;
                                                    }
                                                    if ( v764 )
                                                      memcpy_0(v750, v764, v749);
                                                    LODWORD(v791[0]) = v765;
                                                    v791[1] = v750;
                                                    goto LABEL_799;
                                                  }
LABEL_789:
                                                  v728 = -1073741811;
                                                }
LABEL_804:
                                                v487 = v728 | 0x10000000;
                                                goto LABEL_616;
                                              }
                                            }
                                          }
                                        }
                                        v762 = v723;
                                        v768 = v724;
                                        Src = v661;
LABEL_803:
                                        v728 = -1073741762;
                                        goto LABEL_804;
                                      }
                                    }
                                    else
                                    {
                                      v672 = 154101157;
                                      LODWORD(v759) = 0;
                                      v781 = 0;
                                      v765 = 0;
                                    }
                                    v672 = v672 >> (8 * (4 - v665)) << (8 * (4 - v665));
                                    v663 = v773;
                                    goto LABEL_760;
                                  }
                                  v672 = 0;
                                  LODWORD(v759) = 0;
                                  v765 = 0;
                                  goto LABEL_760;
                                }
                                goto LABEL_705;
                              }
LABEL_706:
                              v487 = -805306219;
                              goto LABEL_707;
                            }
                          }
                        }
                      }
                    }
                  }
LABEL_705:
                  v487 = -805306306;
LABEL_707:
                  v762 = v616;
                  v474 = v621;
                  v473 = v620;
                  goto LABEL_616;
                }
LABEL_672:
                v487 = -805306345;
                goto LABEL_616;
              }
            }
          }
          v550 = -1073741801;
          Size = v549[1];
          if ( Size )
          {
            v567 = GetProcessHeap();
            HeapFree(v567, 0, (LPVOID)Size);
            v549[1] = 0LL;
          }
          Size = v549[3];
          if ( Size )
          {
            v568 = GetProcessHeap();
            HeapFree(v568, 0, (LPVOID)Size);
            v549[3] = 0LL;
          }
          Size = v549[5];
          if ( Size )
          {
            v569 = GetProcessHeap();
            HeapFree(v569, 0, (LPVOID)Size);
            v549[5] = 0LL;
          }
          v570 = GetProcessHeap();
          HeapFree(v570, 0, v549);
        }
        else
        {
          v550 = -1073741801;
        }
        v551 = (SIZE_T *)v757;
        goto LABEL_575;
      }
LABEL_644:
      v34 = v810;
      v35 = v763;
      goto LABEL_57;
    }
LABEL_55:
    v34 = v41;
    goto LABEL_56;
  }
  v0 = 0;
LABEL_812:
  v752 = (unsigned int)v760;
LABEL_813:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v762);
  if ( v4 < 0 )
  {
    switch ( v4 )
    {
      case -805306316:
        v778 = -1073418222;
        goto LABEL_5;
      case -805306139:
      case -1073425151:
        v778 = -1073418201;
        goto LABEL_5;
      case -805306306:
        v778 = -1073418200;
        goto LABEL_5;
    }
    v778 = v4;
    if ( v4 != -2147024774 )
      goto LABEL_5;
    goto LABEL_8;
  }
  if ( v752 != 4 )
  {
LABEL_8:
    v778 = -1073418210;
    goto LABEL_5;
  }
  v0 = *v793;
LABEL_5:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v793);
  if ( v778 < 0 || !v0 )
    return 0;
  SystemInformation = 0;
  return NtQuerySystemInformation(SystemSecureBootInformation, &SystemInformation, 2u, 0LL) >= 0
      && !(_BYTE)SystemInformation;
}
