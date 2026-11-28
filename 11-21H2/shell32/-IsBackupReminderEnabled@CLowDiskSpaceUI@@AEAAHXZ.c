/*
 * XREFs of ?IsBackupReminderEnabled@CLowDiskSpaceUI@@AEAAHXZ @ 0x1800DB220
 * Callers:
 *     ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z @ 0x1800DAA68 (-_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z.c)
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

__int64 __fastcall CLowDiskSpaceUI::IsBackupReminderEnabled(CLowDiskSpaceUI *this)
{
  int v1; // edi
  unsigned __int8 *v2; // r13
  HLOCAL v3; // rax
  __int64 result; // rax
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
  void *v35; // rsi
  void *v36; // r13
  HANDLE v37; // rax
  _OWORD *v38; // rax
  _OWORD *v39; // r12
  HANDLE v40; // rax
  _QWORD *v41; // rax
  _QWORD *v42; // r13
  unsigned int v43; // r10d
  int v44; // eax
  int v45; // r9d
  unsigned int v46; // r10d
  int v47; // r11d
  int v48; // eax
  int v49; // r9d
  unsigned int v50; // r10d
  int v51; // r11d
  int v52; // eax
  int v53; // r11d
  unsigned int v54; // esi
  HANDLE v55; // rax
  void *v56; // rax
  unsigned int *v57; // r9
  unsigned int v58; // r10d
  unsigned int *v59; // rax
  int v60; // r11d
  unsigned int v61; // r10d
  void *v62; // rbx
  HANDLE v63; // rax
  void *v64; // rbx
  HANDLE v65; // rax
  HANDLE v66; // rax
  HANDLE v67; // rax
  int v68; // eax
  unsigned int v69; // r11d
  int v70; // eax
  unsigned int v71; // r11d
  int v72; // r10d
  int v73; // eax
  int v74; // r10d
  unsigned int v75; // esi
  HANDLE v76; // rax
  void *v77; // rax
  LPVOID v78; // r10
  _DWORD *v79; // r9
  int v80; // r11d
  _DWORD *v81; // rax
  int v82; // r11d
  __int64 v83; // rsi
  int v84; // eax
  int v85; // r11d
  int v86; // eax
  int v87; // r11d
  _OWORD *v88; // rax
  int *v89; // r9
  unsigned __int64 v90; // r9
  int v91; // r10d
  unsigned int v92; // r11d
  int v93; // eax
  _DWORD *v94; // r9
  int *v95; // r9
  unsigned __int64 v96; // r9
  int v97; // r10d
  unsigned int v98; // r11d
  _DWORD *v99; // r9
  _QWORD *v100; // rax
  int v101; // eax
  size_t v102; // rdx
  int v103; // r11d
  unsigned int v104; // r11d
  int v105; // eax
  _QWORD *v106; // rax
  unsigned int *v107; // rcx
  int *v108; // r9
  unsigned __int64 v109; // r9
  int v110; // r10d
  unsigned int v111; // r11d
  _DWORD *v112; // r9
  int *v113; // r9
  int v114; // esi
  __int64 v115; // rcx
  unsigned __int64 v116; // r9
  _DWORD *v117; // r9
  __int64 v118; // r10
  void *v119; // rcx
  int v120; // eax
  int v121; // r11d
  unsigned int v122; // r11d
  unsigned int v123; // ecx
  unsigned int v124; // r9d
  unsigned int v125; // r11d
  unsigned int v126; // r11d
  unsigned int v127; // r11d
  unsigned int v128; // r11d
  _DWORD *v129; // rax
  int *v130; // r9
  unsigned __int64 v131; // r9
  int v132; // r10d
  unsigned int v133; // r11d
  _DWORD *v134; // r9
  _DWORD *v135; // rax
  int *v136; // r9
  unsigned __int64 v137; // r9
  int v138; // r10d
  unsigned int v139; // r11d
  unsigned int *v140; // r9
  int *v141; // r15
  unsigned int *v142; // r12
  unsigned __int64 v143; // rdx
  int v144; // r14d
  unsigned int v145; // ecx
  unsigned int v146; // esi
  HANDLE v147; // rax
  _DWORD *v148; // rsi
  unsigned int v149; // r9d
  size_t v150; // rcx
  HANDLE v151; // rax
  unsigned __int64 v152; // r14
  unsigned __int8 v153; // al
  unsigned __int64 v154; // rcx
  size_t v155; // rcx
  int v156; // esi
  unsigned __int8 *v157; // r8
  unsigned int v158; // r11d
  unsigned int v159; // edx
  unsigned int v160; // ecx
  int v161; // esi
  char v162; // di
  int v163; // r9d
  _BYTE *v164; // r14
  unsigned int v165; // esi
  unsigned int v166; // r9d
  unsigned int v167; // ecx
  unsigned int v168; // ebx
  char v169; // r12
  SIZE_T v170; // r14
  unsigned __int8 *v171; // rdx
  int v172; // r14d
  size_t v173; // rdi
  int v174; // r12d
  unsigned int v175; // r15d
  _BYTE *v176; // rax
  int v177; // r9d
  int v178; // r8d
  int v179; // esi
  int v180; // r11d
  int v181; // edx
  int v182; // r11d
  int v183; // esi
  int v184; // r11d
  int v185; // esi
  unsigned int v186; // r11d
  int v187; // esi
  int v188; // r11d
  int v189; // esi
  int v190; // r11d
  int v191; // esi
  int v192; // r11d
  unsigned int v193; // esi
  unsigned int v194; // r11d
  int v195; // esi
  int v196; // r11d
  int v197; // esi
  int v198; // r11d
  int v199; // esi
  int v200; // r11d
  int v201; // esi
  int v202; // r11d
  unsigned int v203; // esi
  int v204; // r11d
  unsigned int v205; // ecx
  int v206; // r11d
  int v207; // esi
  int v208; // r11d
  int v209; // esi
  int v210; // r11d
  int v211; // esi
  int v212; // r11d
  int v213; // esi
  unsigned int v214; // r14d
  HANDLE v215; // rax
  _QWORD *v216; // rsi
  int v217; // r14d
  HANDLE v218; // rax
  void *v219; // rax
  HANDLE v220; // rax
  _OWORD *v221; // rax
  HANDLE v222; // rax
  _QWORD *v223; // rax
  HANDLE v224; // rax
  HANDLE v225; // rax
  HANDLE v226; // rax
  HANDLE v227; // rax
  HANDLE v228; // rax
  int v229; // edx
  int v230; // r11d
  int v231; // r14d
  int v232; // r11d
  unsigned int v233; // esi
  HANDLE v234; // rax
  _DWORD *v235; // rax
  void *v236; // rsi
  void *v237; // rcx
  void *v238; // rcx
  HANDLE v239; // rax
  int v240; // eax
  int v241; // ecx
  SIZE_T v242; // r9
  int v243; // r11d
  unsigned int v244; // eax
  int v245; // esi
  unsigned int v246; // r11d
  int v247; // r10d
  void *v248; // r9
  HANDLE v249; // rax
  void *v250; // rsi
  HANDLE v251; // rax
  void *v252; // rsi
  HANDLE v253; // rax
  void *v254; // rsi
  HANDLE v255; // rax
  HANDLE v256; // rax
  void *v257; // rsi
  HANDLE v258; // rax
  HANDLE v259; // rax
  _QWORD *v260; // rsi
  void *v261; // r15
  HANDLE v262; // rax
  void *v263; // r15
  HANDLE v264; // rax
  void *v265; // r15
  HANDLE v266; // rax
  HANDLE v267; // rax
  void *v268; // rsi
  HANDLE v269; // rax
  _DWORD *v270; // rsi
  __int64 v271; // r11
  int *v272; // rax
  int v273; // esi
  int *v274; // rcx
  int v275; // r10d
  int v276; // r11d
  unsigned int v277; // r11d
  int v278; // r11d
  int v279; // r11d
  int v280; // r10d
  unsigned int v281; // eax
  int v282; // r14d
  unsigned int v283; // esi
  HANDLE v284; // rax
  unsigned int *v285; // rax
  void *v286; // rsi
  FARPROC ProcAddress; // rax
  int v288; // eax
  unsigned int v289; // r9d
  unsigned __int8 *v290; // rdx
  int *v291; // r8
  signed int LastError; // eax
  SIZE_T v293; // rcx
  unsigned int *v294; // r10
  unsigned int *v295; // r14
  SIZE_T v296; // r15
  unsigned int *v297; // r10
  unsigned int v298; // r14d
  unsigned int v299; // r11d
  SIZE_T v300; // rax
  SIZE_T v301; // r13
  unsigned int v302; // r10d
  HANDLE v303; // rax
  unsigned __int64 v304; // rdx
  _QWORD *v305; // r14
  unsigned int *v306; // rax
  HANDLE v307; // rax
  void *v308; // rax
  HANDLE v309; // rax
  void *v310; // rax
  const void *v311; // r15
  HANDLE v312; // rax
  void *v313; // rax
  unsigned int v314; // r14d
  _QWORD *v315; // rax
  HANDLE v316; // rax
  HANDLE v317; // rax
  HANDLE v318; // rax
  HANDLE v319; // rax
  _QWORD *v320; // rax
  unsigned int *v321; // r9
  void *v322; // r14
  _QWORD *v323; // rsi
  HANDLE v324; // rax
  void *v325; // r14
  HANDLE v326; // rax
  void *v327; // r14
  HANDLE v328; // rax
  HANDLE v329; // rax
  char v330; // r14
  _DWORD *v331; // r10
  unsigned __int8 v332; // dl
  SIZE_T v333; // rax
  SIZE_T v334; // rcx
  int v335; // r8d
  unsigned int v336; // ecx
  unsigned int v337; // r14d
  unsigned int v338; // r11d
  char v339; // di
  unsigned __int8 *v340; // rbx
  int v341; // r9d
  unsigned int v342; // r14d
  unsigned int v343; // r11d
  unsigned int v344; // edx
  unsigned int v345; // ecx
  unsigned int v346; // r9d
  _BYTE *v347; // rax
  char v348; // si
  _BYTE *v349; // r15
  unsigned int v350; // ebx
  unsigned __int8 *v351; // r13
  SIZE_T v352; // rsi
  int v353; // r10d
  unsigned int v354; // r12d
  int v355; // edx
  int v356; // r9d
  int v357; // r8d
  int v358; // eax
  int v359; // r9d
  int v360; // r11d
  int v361; // r8d
  unsigned int v362; // r14d
  int v363; // r11d
  unsigned int v364; // r14d
  int v365; // r11d
  int v366; // r14d
  unsigned int v367; // r11d
  int v368; // r14d
  int v369; // r11d
  int v370; // r14d
  unsigned int v371; // r11d
  int v372; // r14d
  int v373; // r11d
  unsigned int v374; // r14d
  int v375; // r11d
  int v376; // r14d
  int v377; // r11d
  int v378; // r14d
  int v379; // r11d
  int v380; // r14d
  int v381; // r11d
  int v382; // r14d
  unsigned int v383; // r11d
  int v384; // r14d
  int v385; // ecx
  int v386; // eax
  int v387; // r14d
  int v388; // ecx
  int v389; // r11d
  int v390; // r11d
  int v391; // r14d
  int v392; // r11d
  int v393; // r14d
  int v394; // r11d
  int v395; // r14d
  unsigned __int64 v396; // rax
  void *v397; // r9
  void *v398; // rsi
  int v399; // eax
  void *v400; // rsi
  void *v401; // r10
  void *v402; // r9
  int v403; // eax
  int v404; // eax
  void *v405; // r10
  void *v406; // r9
  int v407; // eax
  int v408; // eax
  void *v409; // rcx
  void *v410; // r9
  void *v411; // r10
  void *v412; // r11
  int *v413; // r11
  unsigned __int64 v414; // r11
  int v415; // eax
  void *v416; // r10
  size_t v417; // rax
  HANDLE v418; // rax
  SIZE_T v419; // rsi
  HANDLE v420; // rax
  unsigned int v421; // r9d
  __int64 v422; // r11
  int v423; // r9d
  __int64 v424; // r11
  SIZE_T *v425; // rax
  int *v426; // rcx
  unsigned int v427; // r10d
  int v428; // r9d
  int v429; // r9d
  __int64 v430; // r11
  unsigned int *v431; // rax
  int *v432; // rcx
  unsigned int v433; // r10d
  int v434; // r9d
  int *v435; // rcx
  unsigned int v436; // r12d
  int v437; // r9d
  int v438; // r9d
  int *v439; // rax
  int *v440; // rcx
  unsigned int v441; // r13d
  unsigned int v442; // r12d
  int v443; // r9d
  int v444; // eax
  int v445; // r9d
  size_t v446; // r10
  const void *v447; // r11
  int *v448; // rax
  unsigned int v449; // ecx
  int *v450; // r9
  unsigned __int64 v451; // r9
  int v452; // r10d
  unsigned int v453; // r11d
  _DWORD *v454; // r9
  unsigned int *v455; // rax
  __int64 v456; // rcx
  int v457; // r9d
  unsigned int v458; // r10d
  int *v459; // r10
  unsigned __int64 v460; // r10
  unsigned int v461; // r9d
  int v462; // r11d
  _DWORD *v463; // r10
  unsigned int *v464; // rax
  int v465; // r9d
  unsigned int v466; // r10d
  int *v467; // r10
  unsigned __int64 v468; // r10
  unsigned int v469; // r9d
  int v470; // r11d
  _DWORD *v471; // r10
  SIZE_T *v472; // rax
  SIZE_T v473; // rcx
  unsigned int v474; // ecx
  unsigned int v475; // r9d
  unsigned __int8 *v476; // r13
  unsigned int *v477; // r15
  int *v478; // r12
  unsigned __int64 v479; // rdx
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
  unsigned __int64 v491; // rsi
  unsigned __int8 v492; // al
  unsigned __int64 v493; // rcx
  SIZE_T v494; // rcx
  int v495; // esi
  unsigned __int8 *v496; // r8
  unsigned int v497; // r11d
  int v498; // edx
  unsigned int v499; // ecx
  unsigned int v500; // esi
  char v501; // bl
  int v502; // r9d
  _BYTE *v503; // rdi
  unsigned int v504; // esi
  unsigned int v505; // r9d
  unsigned int v506; // ecx
  char v507; // r15
  _BYTE *v508; // r14
  int v509; // r13d
  unsigned __int8 *v510; // rdx
  SIZE_T v511; // rdi
  unsigned int v512; // r12d
  unsigned int v513; // r15d
  int v514; // r9d
  int v515; // r8d
  int v516; // esi
  int v517; // edx
  int v518; // esi
  int v519; // r11d
  int v520; // esi
  unsigned int v521; // r11d
  int v522; // esi
  int v523; // r11d
  int v524; // esi
  int v525; // r11d
  int v526; // esi
  int v527; // r11d
  unsigned int v528; // esi
  unsigned int v529; // r11d
  int v530; // esi
  int v531; // r11d
  int v532; // esi
  int v533; // r11d
  int v534; // esi
  int v535; // r11d
  int v536; // esi
  int v537; // r11d
  unsigned int v538; // esi
  int v539; // r11d
  unsigned int v540; // esi
  int v541; // r11d
  int v542; // esi
  int v543; // esi
  int v544; // r11d
  int v545; // esi
  int v546; // r11d
  int v547; // esi
  int v548; // r11d
  int v549; // esi
  const void *v550; // rsi
  HANDLE v551; // rax
  _QWORD *v552; // rbx
  int v553; // esi
  SIZE_T *v554; // rbx
  HANDLE v555; // rax
  HANDLE v556; // rax
  HANDLE v557; // rax
  HANDLE v558; // rax
  HANDLE v559; // rax
  int v560; // edx
  int v561; // esi
  int v562; // r11d
  int v563; // r11d
  HANDLE v564; // rax
  void *v565; // rax
  HANDLE v566; // rax
  _OWORD *v567; // rax
  HANDLE v568; // rax
  _QWORD *v569; // rax
  HANDLE v570; // rax
  HANDLE v571; // rax
  HANDLE v572; // rax
  HANDLE v573; // rax
  unsigned int v574; // ebx
  HANDLE v575; // rax
  _DWORD *v576; // rax
  void *v577; // rbx
  LPVOID v578; // rcx
  LPVOID v579; // rcx
  unsigned int v580; // ebx
  HANDLE v581; // rax
  int v582; // eax
  int v583; // ecx
  SIZE_T v584; // r9
  int v585; // r11d
  unsigned int v586; // eax
  HANDLE v587; // rax
  void *v588; // rbx
  HANDLE v589; // rax
  void *v590; // rbx
  HANDLE v591; // rax
  void *v592; // rbx
  HANDLE v593; // rax
  HANDLE v594; // rax
  void *v595; // rbx
  HANDLE v596; // rax
  HANDLE v597; // rax
  _QWORD *v598; // rbx
  void *v599; // rdi
  HANDLE v600; // rax
  void *v601; // rdi
  HANDLE v602; // rax
  void *v603; // rdi
  HANDLE v604; // rax
  HANDLE v605; // rax
  void *v606; // rbx
  HANDLE v607; // rax
  unsigned int v608; // r10d
  void *v609; // r9
  int *v610; // rcx
  unsigned int v611; // ebx
  int v612; // r10d
  int v613; // r11d
  unsigned int v614; // eax
  int v615; // r10d
  unsigned int v616; // ebx
  HANDLE v617; // rax
  int *v618; // rax
  void *v619; // rbx
  FARPROC v620; // rax
  int v621; // eax
  unsigned int v622; // r9d
  unsigned __int8 *v623; // rdx
  unsigned int *v624; // r8
  signed int v625; // eax
  SIZE_T v626; // rcx
  int *v627; // r10
  unsigned int *v628; // rsi
  SIZE_T v629; // r15
  unsigned int *v630; // r10
  unsigned int v631; // esi
  unsigned int v632; // r11d
  SIZE_T v633; // rax
  SIZE_T v634; // r13
  unsigned int v635; // r10d
  HANDLE v636; // rax
  unsigned __int64 v637; // rdx
  SIZE_T v638; // rsi
  int *v639; // rax
  HANDLE v640; // rax
  void *v641; // rax
  HANDLE v642; // rax
  void *v643; // rax
  const void *v644; // r15
  HANDLE v645; // rax
  void *v646; // rax
  int v647; // esi
  size_t v648; // rax
  HANDLE v649; // rax
  HANDLE v650; // rax
  HANDLE v651; // rax
  HANDLE v652; // rax
  SIZE_T v653; // rax
  unsigned int *v654; // r9
  void *v655; // rsi
  _QWORD *v656; // rbx
  HANDLE v657; // rax
  void *v658; // rsi
  HANDLE v659; // rax
  void *v660; // rsi
  HANDLE v661; // rax
  HANDLE v662; // rax
  char v663; // si
  DirectUI *v664; // r11
  unsigned __int8 *v665; // r10
  SIZE_T v666; // rcx
  unsigned __int8 v667; // dl
  int v668; // r9d
  unsigned int v669; // ecx
  int v670; // esi
  char v671; // r14
  int v672; // r11d
  int v673; // r8d
  unsigned int v674; // r8d
  unsigned int v675; // esi
  unsigned int v676; // edx
  unsigned int v677; // ecx
  unsigned int v678; // edi
  _BYTE *v679; // rax
  char v680; // bl
  int v681; // r12d
  _BYTE *v682; // r13
  unsigned int v683; // edx
  unsigned __int8 *v684; // r14
  int v685; // r11d
  SIZE_T v686; // rbx
  unsigned int v687; // r15d
  int v688; // r10d
  int v689; // r9d
  int v690; // eax
  int v691; // r10d
  int v692; // esi
  int v693; // r9d
  int v694; // r8d
  int v695; // esi
  unsigned int v696; // r8d
  int v697; // esi
  int v698; // r8d
  unsigned int v699; // esi
  int v700; // r8d
  int v701; // esi
  int v702; // r8d
  unsigned int v703; // esi
  int v704; // r8d
  int v705; // esi
  unsigned int v706; // edx
  int v707; // esi
  int v708; // edx
  int v709; // esi
  int v710; // edx
  unsigned int v711; // r8d
  int v712; // edx
  int v713; // r8d
  int v714; // edx
  unsigned int v715; // r8d
  int v716; // eax
  int v717; // edx
  int v718; // esi
  int v719; // esi
  int v720; // edx
  int v721; // esi
  int v722; // edx
  int v723; // esi
  int v724; // edx
  size_t i; // rax
  void *v726; // r10
  SIZE_T v727; // r9
  void *v728; // rbx
  int v729; // eax
  void *v730; // r11
  int v731; // esi
  SIZE_T v732; // r9
  void *v733; // r10
  int v734; // eax
  int v735; // eax
  void *v736; // r11
  SIZE_T v737; // r9
  void *v738; // r10
  int v739; // eax
  int v740; // eax
  SIZE_T v741; // r9
  void *v742; // r10
  void *v743; // r11
  SIZE_T v744; // rdi
  void *v745; // rbx
  SIZE_T v746; // r11
  int *v747; // r11
  unsigned __int64 v748; // r11
  SIZE_T v749; // r9
  void *v750; // r10
  HANDLE v751; // rax
  SIZE_T v752; // rbx
  void *v753; // rdi
  HANDLE v754; // rax
  unsigned int v755; // ebx
  unsigned int v756; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v757; // [rsp+3Ch] [rbp-CCh]
  __int64 v758; // [rsp+40h] [rbp-C8h]
  int *v759; // [rsp+48h] [rbp-C0h] BYREF
  size_t v760; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v761; // [rsp+58h] [rbp-B0h]
  SIZE_T v762; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID v763; // [rsp+68h] [rbp-A0h] BYREF
  SIZE_T dwBytes; // [rsp+70h] [rbp-98h] BYREF
  LPVOID v765; // [rsp+78h] [rbp-90h] BYREF
  LPVOID v766; // [rsp+80h] [rbp-88h]
  void *v767; // [rsp+88h] [rbp-80h] BYREF
  unsigned int v768; // [rsp+90h] [rbp-78h]
  SIZE_T Size; // [rsp+98h] [rbp-70h] BYREF
  void *v770; // [rsp+A0h] [rbp-68h] BYREF
  SIZE_T v771; // [rsp+A8h] [rbp-60h]
  unsigned int v772; // [rsp+B0h] [rbp-58h] BYREF
  SIZE_T v773; // [rsp+B8h] [rbp-50h] BYREF
  LPVOID lpMem[2]; // [rsp+C0h] [rbp-48h] BYREF
  size_t pcchLength; // [rsp+D0h] [rbp-38h] BYREF
  SIZE_T v776; // [rsp+D8h] [rbp-30h]
  size_t v777; // [rsp+E0h] [rbp-28h] BYREF
  LPVOID v778; // [rsp+E8h] [rbp-20h]
  SIZE_T v779; // [rsp+F0h] [rbp-18h] BYREF
  unsigned int *v780; // [rsp+F8h] [rbp-10h] BYREF
  int v781; // [rsp+100h] [rbp-8h]
  unsigned int v782; // [rsp+104h] [rbp-4h] BYREF
  int v783; // [rsp+108h] [rbp+0h]
  unsigned int v784; // [rsp+10Ch] [rbp+4h] BYREF
  LPVOID v785; // [rsp+110h] [rbp+8h]
  LPVOID v786[2]; // [rsp+118h] [rbp+10h]
  unsigned int *v787; // [rsp+128h] [rbp+20h]
  unsigned int v788; // [rsp+130h] [rbp+28h] BYREF
  unsigned int v789; // [rsp+134h] [rbp+2Ch] BYREF
  unsigned int v790; // [rsp+138h] [rbp+30h] BYREF
  unsigned int v791; // [rsp+13Ch] [rbp+34h] BYREF
  unsigned int v792; // [rsp+140h] [rbp+38h]
  int v793; // [rsp+144h] [rbp+3Ch]
  LPVOID v794[2]; // [rsp+148h] [rbp+40h]
  int v795; // [rsp+158h] [rbp+50h]
  int *v796; // [rsp+160h] [rbp+58h] BYREF
  void *v797; // [rsp+168h] [rbp+60h]
  unsigned int v798; // [rsp+178h] [rbp+70h]
  HMODULE phModule; // [rsp+188h] [rbp+80h] BYREF
  HMODULE hModule; // [rsp+190h] [rbp+88h] BYREF
  _QWORD v801[2]; // [rsp+1A0h] [rbp+98h] BYREF
  unsigned int v802; // [rsp+1B0h] [rbp+A8h]
  unsigned int v803; // [rsp+1B4h] [rbp+ACh]
  int v804; // [rsp+1B8h] [rbp+B0h]
  _QWORD v805[2]; // [rsp+1C0h] [rbp+B8h] BYREF
  unsigned int v806; // [rsp+1D0h] [rbp+C8h]
  unsigned int v807; // [rsp+1D4h] [rbp+CCh]
  int v808; // [rsp+1D8h] [rbp+D0h]
  __int64 v809; // [rsp+1F8h] [rbp+F0h]
  __int64 v810; // [rsp+210h] [rbp+108h]
  void *Src; // [rsp+220h] [rbp+118h] BYREF
  LPVOID v812; // [rsp+228h] [rbp+120h] BYREF
  void *v813; // [rsp+230h] [rbp+128h]

  v1 = 0;
  v793 = 0;
  v796 = 0LL;
  LODWORD(v2) = 0;
  v781 = 0;
  v792 = 0;
  v765 = 0LL;
  v757 = 0;
  v3 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v765, v3);
  v797 = v765;
  if ( !v765 )
  {
    v5 = -2147024882;
    goto LABEL_813;
  }
  v785 = 0LL;
  v779 = 0LL;
  *(_OWORD *)lpMem = 0LL;
  *(_OWORD *)v786 = 0LL;
  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v783 = -1;
  v8 = v7;
  if ( !v7 )
  {
    v5 = -1073741801;
LABEL_452:
    LODWORD(v758) = v5;
    goto LABEL_30;
  }
  v785 = v7;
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
  if ( v10 )
  {
    *v10 = qword_180755A10;
    v779 = (SIZE_T)v10;
    v787 = (unsigned int *)__rdtsc();
    LODWORD(v762) = 0;
    v12 = RtlUIntAdd(4u, 4, (int *)&v756);
    v13 = 0;
    LODWORD(v758) = v12;
    v5 = v12;
    if ( v12 < 0 )
      goto LABEL_29;
    v14 = RtlUIntAdd(0, v756, (int *)&v762);
    v5 = v14 | 0x10000000;
    LODWORD(v758) = v14 | 0x10000000;
    if ( v14 < 0 )
      goto LABEL_18;
    LODWORD(v758) = RtlUIntAdd(v15, 160, (int *)&v756);
    v5 = v758;
    if ( (int)v758 < 0 )
      goto LABEL_29;
    v16 = RtlUIntAdd(v762, v756, (int *)&v762);
    v5 = v18 | v16;
    LODWORD(v758) = v18 | v16;
    if ( (v18 | v16) < 0 )
      goto LABEL_18;
    LODWORD(v758) = RtlUIntAdd(v17, 8, (int *)&v756);
    v5 = v758;
    if ( (int)v758 < 0 )
      goto LABEL_29;
    v19 = RtlUIntAdd(v762, v756, (int *)&v762);
    v5 = v21 | v19;
    LODWORD(v758) = v21 | v19;
    if ( (v21 | v19) < 0 )
      goto LABEL_18;
    LODWORD(v758) = RtlUIntAdd(v20, 8, (int *)&v756);
    v5 = v758;
    if ( (int)v758 < 0 )
      goto LABEL_29;
    v22 = RtlUIntAdd(v762, v756, (int *)&v762);
    v5 = v24 | v22;
    LODWORD(v758) = v24 | v22;
    if ( (v24 | v22) < 0 )
      goto LABEL_18;
    v25 = StringCchLengthW(L"shell32-license-ShowBackupReminder", v23, &pcchLength);
    v13 = 0;
    if ( v25 < 0 )
    {
      v5 = -1073741762;
      LODWORD(v758) = -1073741762;
      goto LABEL_29;
    }
    LODWORD(v758) = RtlUIntAdd(v26, 2 * ((int)pcchLength + 1), (int *)&v756);
    v5 = v758;
    if ( (int)v758 < 0 )
      goto LABEL_29;
    v68 = RtlUIntAdd(v762, v756, (int *)&v762);
    v5 = v68 | 0x10000000;
    LODWORD(v758) = v68 | 0x10000000;
    if ( v68 < 0 )
      goto LABEL_18;
    LODWORD(v758) = RtlUIntAdd(v69, v69, (int *)&v756);
    v5 = v758;
    if ( (int)v758 < 0 )
      goto LABEL_29;
    v70 = RtlUIntAdd(v762, v756, (int *)&v762);
    v5 = v72 | v70;
    LODWORD(v758) = v72 | v70;
    if ( (v72 | v70) < 0 )
      goto LABEL_18;
    LODWORD(v758) = RtlUIntAdd(v71, v71, (int *)&v756);
    v5 = v758;
    if ( (int)v758 < 0 )
    {
LABEL_29:
      LODWORD(v2) = v13;
      goto LABEL_30;
    }
    v73 = RtlUIntAdd(v762, v756, (int *)&v762);
    v5 = v74 | v73;
    LODWORD(v758) = v74 | v73;
    if ( (v74 | v73) < 0 )
      goto LABEL_18;
    HIDWORD(lpMem[0]) = v762;
    v75 = v762;
    v76 = GetProcessHeap();
    v77 = HeapAlloc(v76, 8u, v75);
    LODWORD(v78) = 0;
    if ( !v77 )
    {
      v5 = -1073741801;
LABEL_75:
      LODWORD(v758) = v5;
LABEL_76:
      LODWORD(v2) = (_DWORD)v78;
      goto LABEL_30;
    }
    lpMem[1] = v77;
    LODWORD(lpMem[0]) = 0;
    LODWORD(v758) = RtlULongLongAdd((unsigned __int64)v77, 4LL, (__int64 *)&v770);
    v5 = v758;
    if ( (int)v758 < 0 )
      goto LABEL_76;
    if ( v79 + 2 <= (_DWORD *)((char *)v79 + HIDWORD(lpMem[0])) )
    {
      v81 = v770;
      *v79 = v80;
      *v81 = (_DWORD)v78;
      v82 = ++LODWORD(lpMem[0]);
      if ( lpMem[1] == v78 )
      {
        v83 = 4LL;
        LODWORD(v758) = RtlUIntAdd(4u, 160, (int *)&v756);
        v5 = v758;
        if ( (int)v758 < 0 )
          goto LABEL_76;
        v84 = RtlUIntAdd(HIDWORD(lpMem[0]), v756, (int *)lpMem + 1);
        v85 = (int)lpMem[0];
        v5 = v84;
        LODWORD(v758) = v84;
        if ( v84 < 0 )
        {
LABEL_82:
          if ( v5 < 0 )
            goto LABEL_18;
          goto LABEL_83;
        }
LABEL_87:
        LODWORD(lpMem[0]) = ++v85;
LABEL_83:
        if ( lpMem[1] == v78 )
        {
          v2 = 0LL;
          LODWORD(v758) = RtlUIntAdd(4u, 8, (int *)&v756);
          v5 = v758;
          if ( (int)v758 < 0 )
            goto LABEL_30;
          v86 = RtlUIntAdd(HIDWORD(lpMem[0]), v756, (int *)lpMem + 1);
          v87 = (int)lpMem[0];
          v5 = v86;
          LODWORD(v758) = v86;
          if ( v86 >= 0 )
          {
            v87 = ++LODWORD(lpMem[0]);
            goto LABEL_107;
          }
          goto LABEL_106;
        }
        v95 = (int *)lpMem[1];
        v760 = (size_t)lpMem[1];
        if ( !v85 )
        {
LABEL_100:
          LODWORD(v758) = RtlULongLongAdd((unsigned __int64)v95, 4LL, (__int64 *)&v770);
          v5 = v758;
          if ( (int)v758 >= 0 )
          {
            if ( v99 + 3 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
              goto LABEL_104;
            v100 = v770;
            *v99 = 8;
            *v100 = *v11;
            v87 = ++LODWORD(lpMem[0]);
            v2 = 0LL;
LABEL_107:
            if ( !lpMem[1] )
            {
              LODWORD(v758) = RtlUIntAdd(4u, 8, (int *)&v756);
              v5 = v758;
              if ( (int)v758 < 0 )
                goto LABEL_18;
              v101 = RtlUIntAdd(HIDWORD(lpMem[0]), v756, (int *)lpMem + 1);
              v103 = (int)lpMem[0];
              v5 = v101;
              LODWORD(v758) = v101;
              if ( v101 < 0 )
                goto LABEL_110;
LABEL_118:
              LODWORD(lpMem[0]) = v103 + 1;
              goto LABEL_111;
            }
            v108 = (int *)lpMem[1];
            v760 = (size_t)lpMem[1];
            if ( v87 )
            {
              do
              {
                LODWORD(v758) = RtlUIntAdd(4u, *v108, (int *)&v756);
                v5 = v758;
                if ( (int)v758 < 0 )
                  goto LABEL_18;
                LODWORD(v758) = RtlULongLongAdd(v109, v756, (__int64 *)&v760);
                v5 = v758;
                if ( (int)v758 < 0 )
                  goto LABEL_18;
                v108 = (int *)v760;
              }
              while ( v110 + 1 < v111 );
            }
            LODWORD(v758) = RtlULongLongAdd((unsigned __int64)v108, 4LL, (__int64 *)&v770);
            v5 = v758;
            if ( (int)v758 < 0 )
            {
LABEL_110:
              if ( v5 < 0 )
                goto LABEL_18;
LABEL_111:
              if ( StringCchLengthW(L"shell32-license-ShowBackupReminder", v102, &v760) < 0 )
              {
                v5 = -1073741762;
                goto LABEL_16;
              }
              LODWORD(v758) = RtlULongLongAdd(v760, 1LL, (__int64 *)&v760);
              v5 = v758;
              if ( (int)v758 >= 0 )
              {
                if ( 2 * (_DWORD)v760 )
                {
                  if ( lpMem[1] )
                  {
                    v113 = (int *)lpMem[1];
                    v114 = 0;
                    v760 = (size_t)lpMem[1];
                    if ( v104 )
                    {
                      while ( 1 )
                      {
                        LODWORD(v758) = RtlUIntAdd(4u, *v113, (int *)&v756);
                        v5 = v758;
                        if ( (int)v758 < 0 )
                        {
                          v83 = v115;
                          goto LABEL_137;
                        }
                        LODWORD(v758) = RtlULongLongAdd(v116, v756, (__int64 *)&v760);
                        v5 = v758;
                        if ( (int)v758 < 0 )
                          break;
                        v113 = (int *)v760;
                        if ( ++v114 >= v104 )
                          goto LABEL_130;
                      }
                      v83 = 4LL;
                    }
                    else
                    {
LABEL_130:
                      v83 = 4LL;
                      LODWORD(v758) = RtlULongLongAdd((unsigned __int64)v113, 4LL, (__int64 *)&v770);
                      v5 = v758;
                      if ( (int)v758 >= 0 )
                      {
                        if ( (char *)v117 + v118 + 4 <= (char *)lpMem[1] + HIDWORD(lpMem[0]) )
                        {
                          v119 = v770;
                          *v117 = v118;
                          memcpy_0(v119, L"shell32-license-ShowBackupReminder", (unsigned int)v118);
                          v104 = ++LODWORD(lpMem[0]);
                        }
                        else
                        {
                          v5 = -1073741789;
                          LODWORD(v758) = -1073741789;
                        }
                      }
                    }
                  }
                  else
                  {
                    LODWORD(v758) = RtlUIntAdd(4u, 2 * (int)v760, (int *)&v756);
                    v5 = v758;
                    if ( (int)v758 >= 0 )
                    {
                      v105 = RtlUIntAdd(HIDWORD(lpMem[0]), v756, (int *)lpMem + 1);
                      v104 = (unsigned int)lpMem[0];
                      v5 = v105;
                      LODWORD(v758) = v105;
                      if ( v105 >= 0 )
                      {
                        v104 = LODWORD(lpMem[0]) + 1;
                        LODWORD(v758) = 0;
                        ++LODWORD(lpMem[0]);
                        v5 = 0;
                      }
                    }
                  }
                }
                else
                {
                  v5 = -1073741811;
                  LODWORD(v758) = -1073741811;
                }
              }
LABEL_137:
              if ( v5 < 0 )
                goto LABEL_18;
              if ( lpMem[1] )
              {
                v130 = (int *)lpMem[1];
                v760 = (size_t)lpMem[1];
                if ( v104 )
                {
                  do
                  {
                    LODWORD(v758) = RtlUIntAdd(v83, *v130, (int *)&v756);
                    v5 = v758;
                    if ( (int)v758 < 0 )
                      goto LABEL_18;
                    LODWORD(v758) = RtlULongLongAdd(v131, v756, (__int64 *)&v760);
                    v5 = v758;
                    if ( (int)v758 < 0 )
                      goto LABEL_18;
                    v130 = (int *)v760;
                  }
                  while ( v132 + 1 < v133 );
                }
                LODWORD(v758) = RtlULongLongAdd((unsigned __int64)v130, v83, (__int64 *)&v770);
                v5 = v758;
                if ( (int)v758 < 0 )
                {
LABEL_141:
                  if ( v5 < 0 )
                    goto LABEL_18;
                  goto LABEL_142;
                }
                if ( v134 + 2 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
                  goto LABEL_17;
                v129 = v770;
                *v134 = v83;
                *v129 = 0;
                v121 = (int)lpMem[0];
              }
              else
              {
                LODWORD(v758) = RtlUIntAdd(v83, v83, (int *)&v756);
                v5 = v758;
                if ( (int)v758 < 0 )
                  goto LABEL_18;
                v120 = RtlUIntAdd(HIDWORD(lpMem[0]), v756, (int *)lpMem + 1);
                v121 = (int)lpMem[0];
                v5 = v120;
                LODWORD(v758) = v120;
                if ( v120 < 0 )
                  goto LABEL_141;
              }
              LODWORD(lpMem[0]) = ++v121;
LABEL_142:
              if ( !lpMem[1] )
              {
                LODWORD(v758) = RtlUIntAdd(4u, 4, (int *)&v756);
                v5 = v758;
                if ( (int)v758 < 0 )
                  goto LABEL_18;
                LODWORD(v758) = RtlUIntAdd(HIDWORD(lpMem[0]), v756, (int *)lpMem + 1);
                v5 = v758;
                if ( (int)v758 < 0 )
                  goto LABEL_145;
LABEL_167:
                ++LODWORD(lpMem[0]);
LABEL_146:
                LODWORD(v758) = RtlUIntAdd(v122, v122, (int *)&v756);
                v5 = v758;
                if ( (int)v758 < 0 )
                  goto LABEL_18;
                LODWORD(v762) = v756;
                LODWORD(v758) = RtlUIntAdd(v123, 8, (int *)&v756);
                v5 = v758;
                if ( (int)v758 < 0 )
                  goto LABEL_18;
                LODWORD(v758) = RtlUIntAdd(v124, v756, (int *)&v762);
                v5 = v758;
                if ( (int)v758 < 0 )
                  goto LABEL_175;
                LODWORD(v758) = RtlUIntAdd(v125, v125, (int *)&v756);
                v5 = v758;
                if ( (int)v758 < 0 )
                  goto LABEL_18;
                LODWORD(v758) = RtlUIntAdd(v762, v756, (int *)&v762);
                v5 = v758;
                if ( (int)v758 < 0 )
                  goto LABEL_175;
                LODWORD(v758) = RtlUIntAdd(v126, v126, (int *)&v756);
                v5 = v758;
                if ( (int)v758 < 0 )
                  goto LABEL_18;
                LODWORD(v758) = RtlUIntAdd(v762, v756, (int *)&v762);
                v5 = v758;
                if ( (int)v758 < 0 )
                  goto LABEL_175;
                LODWORD(v758) = RtlUIntAdd(v127, v127, (int *)&v756);
                v5 = v758;
                if ( (int)v758 < 0 )
                  goto LABEL_18;
                LODWORD(v758) = RtlUIntAdd(v762, v756, (int *)&v762);
                v5 = v758;
                if ( (int)v758 < 0 )
                  goto LABEL_175;
                LODWORD(v758) = RtlUIntAdd(v128, v128, (int *)&v756);
                v5 = v758;
                if ( (int)v758 < 0 )
                  goto LABEL_18;
                LODWORD(v758) = RtlUIntAdd(v762, v756, (int *)&v762);
                v5 = v758;
                if ( (int)v758 < 0 )
                {
LABEL_175:
                  if ( v5 < 0 )
                    goto LABEL_18;
                  LODWORD(dwBytes) = v795;
                }
                else
                {
                  LODWORD(dwBytes) = v762;
                }
                v771 = 0LL;
                LODWORD(v762) = 0;
                v141 = 0LL;
                v759 = 0LL;
                v763 = 0LL;
                v142 = 0LL;
                v768 = 0;
                v766 = 0LL;
                v812 = 0LL;
                pcchLength = __rdtsc();
                v782 = 8;
                v144 = RtlUIntAdd(8u, SHIDWORD(lpMem[0]), (int *)&v782);
                if ( v144 >= 0 )
                {
                  v145 = (v782 + 7) & 0xFFFFFFF8;
                  if ( v145 < v782 )
                  {
                    v5 = -805306219;
                    LODWORD(v758) = -805306219;
                    goto LABEL_29;
                  }
                  v782 = (v782 + 7) & 0xFFFFFFF8;
                  v146 = v145;
                  v147 = GetProcessHeap();
                  v148 = HeapAlloc(v147, 8u, v146);
                  if ( !v148 )
                  {
                    v5 = -805306345;
                    goto LABEL_498;
                  }
                  v760 = (size_t)v148;
                  *v148 = lpMem[0];
                  v144 = RtlULongLongAdd((unsigned __int64)v148, 4LL, (__int64 *)&v760);
                  if ( v144 < 0
                    || (v150 = v760,
                        *(_DWORD *)v760 = HIDWORD(lpMem[0]),
                        v144 = RtlULongLongAdd(v150, v149, (__int64 *)&v760),
                        v144 < 0) )
                  {
                    v151 = GetProcessHeap();
                    HeapFree(v151, 0, v148);
                    v13 = 0;
                  }
                  else
                  {
                    *(_QWORD *)((char *)v148 + v782 - 8) = pcchLength;
                    memcpy_0((void *)v760, lpMem[1], HIDWORD(lpMem[0]));
                    v13 = v782;
                    v2 = (unsigned __int8 *)v148;
                    LODWORD(v762) = v782;
                    v771 = (SIZE_T)v148;
                  }
                }
                v5 = v144 | 0x10000000;
                LODWORD(v758) = v5;
                if ( v5 < 0 )
                  goto LABEL_254;
                if ( !v2 )
                {
                  v5 = -805306355;
LABEL_498:
                  LODWORD(v758) = v5;
LABEL_500:
                  LODWORD(v2) = 0;
                  goto LABEL_30;
                }
                v152 = v13;
                v776 = v13;
                if ( !v13 || (Size = v13 + 8LL, (Src = DirectUI::HAlloc((DirectUI *)Size, v143)) == 0LL) )
                {
                  v5 = -805306367;
                  LODWORD(v758) = -805306367;
LABEL_255:
                  v249 = GetProcessHeap();
                  HeapFree(v249, 0, v2);
LABEL_256:
                  LODWORD(v2) = 0;
                  if ( v141 )
                  {
                    v250 = (void *)*((_QWORD *)v141 + 1);
                    if ( v250 )
                    {
                      v251 = GetProcessHeap();
                      HeapFree(v251, 0, v250);
                      *((_QWORD *)v141 + 1) = 0LL;
                    }
                    v252 = (void *)*((_QWORD *)v141 + 3);
                    if ( v252 )
                    {
                      v253 = GetProcessHeap();
                      HeapFree(v253, 0, v252);
                      *((_QWORD *)v141 + 3) = 0LL;
                    }
                    v254 = (void *)*((_QWORD *)v141 + 5);
                    if ( v254 )
                    {
                      v255 = GetProcessHeap();
                      HeapFree(v255, 0, v254);
                      *((_QWORD *)v141 + 5) = 0LL;
                    }
                    v256 = GetProcessHeap();
                    HeapFree(v256, 0, v141);
                  }
                  v257 = v763;
                  if ( v763 )
                  {
                    v258 = GetProcessHeap();
                    HeapFree(v258, 0, v257);
                  }
                  if ( v142 )
                  {
                    v259 = GetProcessHeap();
                    HeapFree(v259, 0, v142);
                  }
                  v260 = v766;
                  if ( v766 )
                  {
                    v261 = (void *)*((_QWORD *)v766 + 1);
                    if ( v261 )
                    {
                      v262 = GetProcessHeap();
                      HeapFree(v262, 0, v261);
                      v260[1] = 0LL;
                    }
                    v263 = (void *)v260[3];
                    if ( v263 )
                    {
                      v264 = GetProcessHeap();
                      HeapFree(v264, 0, v263);
                      v260[3] = 0LL;
                    }
                    v265 = (void *)v260[5];
                    if ( v265 )
                    {
                      v266 = GetProcessHeap();
                      HeapFree(v266, 0, v265);
                      v260[5] = 0LL;
                    }
                    v267 = GetProcessHeap();
                    HeapFree(v267, 0, v260);
                  }
                  v268 = v812;
                  if ( v812 )
                  {
                    v269 = GetProcessHeap();
                    HeapFree(v269, 0, v268);
                  }
                  if ( v5 < 0 )
                    goto LABEL_30;
                  if ( LODWORD(v786[0]) )
                  {
                    if ( !v786[1] )
                      goto LABEL_451;
                    v270 = v786[1];
                    pcchLength = (size_t)v786[1];
                    LODWORD(v758) = RtlULongLongAdd((unsigned __int64)v786[1], 4LL, (__int64 *)&pcchLength);
                    v5 = v758;
                    if ( (int)v758 < 0 )
                      goto LABEL_30;
                    v272 = (int *)pcchLength;
                    if ( !*v270 )
                      v272 = 0LL;
                    if ( *v270 != (_DWORD)v271 )
                      goto LABEL_453;
                    v5 = *v272;
                    LODWORD(v758) = v5;
                    if ( v5 == -805306333 )
                    {
                      v273 = -2147024774;
                    }
                    else
                    {
                      v273 = v5;
                      if ( v5 != -2147024774 && v5 < 0 )
                        goto LABEL_30;
                    }
                    if ( LODWORD(v786[0]) == 6 )
                    {
                      if ( v786[1] )
                      {
                        v759 = (int *)v786[1];
                        LODWORD(v758) = RtlULongLongAdd((unsigned __int64)v786[1], v271, (__int64 *)&v759);
                        v5 = v758;
                        if ( (int)v758 < 0 )
                          goto LABEL_30;
                        LODWORD(v758) = RtlULongLongAdd((unsigned __int64)v759, v421, (__int64 *)&v759);
                        v5 = v758;
                        if ( (int)v758 < 0 )
                          goto LABEL_30;
                        LODWORD(v758) = RtlULongLongAdd((unsigned __int64)v759, v422, (__int64 *)&v759);
                        v5 = v758;
                        if ( (int)v758 < 0 )
                          goto LABEL_30;
                        v425 = (SIZE_T *)v759;
                        if ( !v423 )
                          v425 = 0LL;
                        if ( v423 == 8 )
                        {
                          Size = *v425;
                          if ( v786[1] )
                          {
                            v426 = (int *)v786[1];
                            v759 = (int *)v786[1];
                            while ( 1 )
                            {
                              LODWORD(v758) = RtlULongLongAdd((unsigned __int64)v426, v424, (__int64 *)&v759);
                              v5 = v758;
                              if ( (int)v758 < 0 )
                                goto LABEL_30;
                              LODWORD(v758) = RtlULongLongAdd((unsigned __int64)v759, v427, (__int64 *)&v759);
                              v5 = v758;
                              if ( (int)v758 < 0 )
                                goto LABEL_30;
                              v426 = v759;
                              if ( (unsigned int)(v428 + 1) >= 2 )
                              {
                                LODWORD(v758) = RtlULongLongAdd((unsigned __int64)v759, v424, (__int64 *)&v759);
                                v5 = v758;
                                if ( (int)v758 < 0 )
                                  goto LABEL_30;
                                v431 = (unsigned int *)v759;
                                if ( !v429 )
                                  v431 = 0LL;
                                if ( v429 != (_DWORD)v430 )
                                  goto LABEL_453;
                                v756 = *v431;
                                if ( !v786[1] )
                                  goto LABEL_451;
                                v432 = (int *)v786[1];
                                v759 = (int *)v786[1];
                                while ( 1 )
                                {
                                  LODWORD(v758) = RtlULongLongAdd((unsigned __int64)v432, v430, (__int64 *)&v759);
                                  v5 = v758;
                                  if ( (int)v758 < 0 )
                                    goto LABEL_30;
                                  LODWORD(v758) = RtlULongLongAdd((unsigned __int64)v759, v433, (__int64 *)&v759);
                                  v5 = v758;
                                  if ( (int)v758 < 0 )
                                    goto LABEL_30;
                                  v432 = v759;
                                  if ( (unsigned int)(v434 + 1) >= 3 )
                                  {
                                    LODWORD(v758) = RtlULongLongAdd((unsigned __int64)v759, v430, (__int64 *)&v759);
                                    v5 = v758;
                                    if ( (int)v758 >= 0 )
                                    {
                                      v435 = (int *)v786[1];
                                      v759 = (int *)v786[1];
                                      while ( 1 )
                                      {
                                        v436 = *v435;
                                        LODWORD(v758) = RtlULongLongAdd((unsigned __int64)v435, 4LL, (__int64 *)&v759);
                                        v5 = v758;
                                        if ( (int)v758 < 0 )
                                          break;
                                        LODWORD(v758) = RtlULongLongAdd((unsigned __int64)v759, v436, (__int64 *)&v759);
                                        v5 = v758;
                                        if ( (int)v758 < 0 )
                                          break;
                                        v435 = v759;
                                        if ( (unsigned int)(v437 + 1) >= 4 )
                                        {
                                          LODWORD(v758) = RtlULongLongAdd((unsigned __int64)v759, 4LL, (__int64 *)&v759);
                                          v5 = v758;
                                          if ( (int)v758 < 0 )
                                            goto LABEL_30;
                                          v439 = v759;
                                          if ( !v438 )
                                            v439 = 0LL;
                                          if ( v438 == 4 )
                                          {
                                            v440 = (int *)v786[1];
                                            v441 = *v439;
                                            v759 = (int *)v786[1];
                                            do
                                            {
                                              v442 = *v440;
                                              v5 = RtlULongLongAdd((unsigned __int64)v440, 4LL, (__int64 *)&v759);
                                              LODWORD(v758) = v5;
                                              if ( v5 < 0 )
                                              {
                                                LODWORD(v2) = 0;
                                                goto LABEL_30;
                                              }
                                              LODWORD(v758) = RtlULongLongAdd(
                                                                (unsigned __int64)v759,
                                                                v442,
                                                                (__int64 *)&v759);
                                              v5 = v758;
                                              if ( (int)v758 < 0 )
                                                goto LABEL_500;
                                              v440 = v759;
                                            }
                                            while ( (unsigned int)(v443 + 1) < 5 );
                                            v444 = RtlULongLongAdd((unsigned __int64)v759, 4LL, (__int64 *)&v759);
                                            LODWORD(v758) = v444;
                                            v5 = v444;
                                            if ( v444 < 0 )
                                            {
                                              LODWORD(v758) = v444;
                                              goto LABEL_500;
                                            }
                                            v448 = v759;
                                            if ( !v445 )
                                              v448 = 0LL;
                                            if ( v445 != 4 )
                                            {
                                              v5 = -1073741789;
                                              goto LABEL_498;
                                            }
                                            if ( v787 != (unsigned int *)Size )
                                            {
                                              v5 = -1073425151;
                                              goto LABEL_498;
                                            }
                                            v449 = *v448;
                                            v792 = v756;
                                            v757 = v449;
                                            if ( v441 > 4 || (unsigned int)v446 > 4 )
                                            {
                                              v5 = -2147024774;
                                              LODWORD(v2) = v449;
                                              LODWORD(v758) = -2147024774;
                                            }
                                            else
                                            {
                                              memcpy_0(v797, v447, v446);
                                              LODWORD(v2) = v757;
                                              if ( v273 )
                                              {
                                                v5 = v273;
                                                LODWORD(v758) = v273;
                                              }
                                            }
                                            goto LABEL_30;
                                          }
                                          goto LABEL_453;
                                        }
                                      }
                                    }
                                    goto LABEL_30;
                                  }
                                }
                              }
                            }
                          }
                          goto LABEL_451;
                        }
LABEL_453:
                        v5 = -1073741789;
                        goto LABEL_452;
                      }
LABEL_451:
                      v5 = -1073741811;
                      goto LABEL_452;
                    }
                  }
                  v5 = -1073425151;
                  goto LABEL_452;
                }
                v153 = 0;
                LOBYTE(v761) = 0;
                v154 = 0LL;
                if ( v152 )
                {
                  do
                    v153 ^= v2[v154++];
                  while ( v154 < v152 );
                  LOBYTE(v761) = v153;
                }
                v155 = (size_t)Src;
                v760 = (size_t)Src;
                v813 = (void *)0xC81ECB17B1B54A58LL;
                v156 = -1;
                LODWORD(v758) = 0;
                v772 = 0;
                v157 = v2;
                v158 = 0;
                v159 = v152 & 7;
                if ( (v152 & 7) != 0 )
                {
                  v160 = 0;
                  v161 = 0;
                  v756 = 0;
                  v162 = 56;
                  do
                  {
                    v163 = *v157++;
                    if ( v160 >= 4 )
                      v161 |= v163 << v162;
                    else
                      v158 |= v163 << (v162 - 32);
                    v162 -= 8;
                    v160 = v756 + 1;
                    LODWORD(v758) = v161;
                    v772 = v158;
                    v756 = v160;
                  }
                  while ( (int)v160 < (int)v159 );
                  v158 ^= 0xB17A307A;
                  v164 = (_BYTE *)v760;
                  v165 = v161 ^ 0x42F6B18D;
                  v166 = v165;
                  v771 = (SIZE_T)v2;
                  v167 = v158;
                  v168 = 0;
                  do
                  {
                    pcchLength = (size_t)(v164 + 1);
                    if ( v168 >= 4 )
                    {
                      v166 = __ROL4__(v166, 8);
                      v169 = v166;
                    }
                    else
                    {
                      v167 = __ROL4__(v167, 8);
                      v169 = v167;
                    }
                    *v164 = v169;
                    ++v168;
                    v164 = (_BYTE *)pcchLength;
                  }
                  while ( (int)v168 < (int)v159 );
                  v155 = pcchLength;
                  v760 = pcchLength;
                  v142 = 0LL;
                  if ( v159 <= 4 )
                  {
                    v156 = 0;
                    if ( v159 < 4 )
                    {
                      v158 = v158 >> (8 * (4 - v159)) << (8 * (4 - v159));
                      v155 = v760;
                    }
                  }
                  else
                  {
                    v156 = v165 >> (8 * (8 - v159)) << (8 * (8 - v159));
                    v155 = pcchLength;
                  }
                }
                v170 = (unsigned int)v762;
                pcchLength = (unsigned __int64)(unsigned int)v762 >> 3;
                if ( pcchLength )
                {
                  v171 = v157 + 2;
                  v172 = WORD2(v813);
                  v173 = pcchLength;
                  v174 = v758;
                  v175 = v772;
                  v756 = WORD1(v813);
                  v176 = (_BYTE *)(v155 + 7);
                  do
                  {
                    v177 = v171[1] | ((*v171 | ((*(v171 - 1) | (*(v171 - 2) << 8)) << 8)) << 8);
                    v178 = v171[5] | ((v171[4] | ((v171[3] | (v171[2] << 8)) << 8)) << 8);
                    pcchLength = (size_t)(v171 + 8);
                    v179 = v178 ^ v156;
                    v180 = v158 ^ v177 ^ (v179 - 19032);
                    v181 = __ROR4__(v180, 15);
                    v182 = HIDWORD(v813) ^ v180;
                    v183 = (__ROR4__(v182, 7) + WORD1(v813) * v181) ^ v179;
                    v184 = (v172 * __ROR4__(v183 - 1313519016, 9) - __ROR4__(v183, 10)) ^ v182;
                    v185 = (__ROL4__(v184, 5) + HIWORD(v813) * __ROL4__(v184 ^ v172, 4)) ^ v183;
                    v186 = (HIDWORD(v813) - (v185 ^ 0xB1B54A58)) ^ v184;
                    v187 = (WORD1(v813) * (v186 - 19032) - (v186 >> 6)) ^ v185;
                    v188 = (19032 * (v172 ^ __ROR4__(v187, 15))) ^ v186;
                    v189 = (v172 * (HIWORD(v813) + __ROR4__(~v188, 3))) ^ v187;
                    v190 = (v189 - 19032 - HIDWORD(v813)) ^ v188;
                    v191 = (v756 * (v190 ^ HIWORD(v813))) ^ __ROR4__(v190, 10) ^ v189;
                    v192 = __ROR4__(v191, 3) ^ (v172 * __ROL4__(v191 ^ 0x4A58, 6)) ^ v190;
                    v193 = (19032 * (__ROR4__(v192, 15) - HIWORD(v813))) ^ v191;
                    v194 = (v193 >> 15) ^ (19032 * __ROL4__(v193 - v172, 3)) ^ (v193 >> 1) ^ (19032
                                                                                            * (v193 ^ HIWORD(v813))) ^ v192;
                    v195 = (WORD1(v813) * (v194 - v172) - (v194 >> 13)) ^ v193;
                    v196 = __ROR4__(v195, 11) ^ (v172 * __ROR4__(-1313519016 - v195, 9)) ^ v194;
                    v197 = (v196 + 1313519016 - HIWORD(v813)) ^ v195;
                    v198 = (19032 * (v197 ^ WORD1(v813)) - __ROR4__(v197, 7)) ^ v196;
                    v199 = (WORD1(v813) * __ROL4__(v198 ^ HIWORD(v813), 4) - __ROR4__(v198, 16)) ^ v197;
                    v200 = (__ROR4__(v199, 4) + v172 * __ROR4__(-1313519016 - v199, 10)) ^ v198;
                    v201 = __ROR4__(v200, 9) ^ (HIWORD(v813) * __ROR4__(v200 + 1313519016, 4)) ^ v199;
                    v202 = (19032 * __ROL4__(HIDWORD(v813) ^ v201, 8) - __ROL4__(v201, 2)) ^ v200;
                    v203 = (WORD1(v813) * __ROR4__(HIDWORD(v813) - v202, 11) - __ROR4__(v202, 12)) ^ v201;
                    v204 = (v203 >> 8) ^ (v172 * (v203 ^ WORD1(v813))) ^ v202;
                    v171 = (unsigned __int8 *)pcchLength;
                    v205 = v204 ^ 0xB1B54A58;
                    v206 = v175 ^ v204;
                    *(v176 - 4) = v206;
                    v175 = v177;
                    v207 = v174 ^ HIDWORD(v813) ^ v205 ^ v203;
                    v208 = __ROR4__(v206, 8);
                    *v176 = v207;
                    v174 = v178;
                    *(v176 - 5) = v208;
                    v176 += 8;
                    v209 = __ROR4__(v207, 8);
                    *(v176 - 9) = v209;
                    v210 = __ROR4__(v208, 8);
                    *(v176 - 14) = v210;
                    v211 = __ROR4__(v209, 8);
                    *(v176 - 10) = v211;
                    v212 = __ROR4__(v210, 8);
                    v213 = __ROR4__(v211, 8);
                    *(v176 - 15) = v212;
                    *(v176 - 11) = v213;
                    v156 = __ROR4__(v213, 8);
                    v158 = __ROR4__(v212, 8);
                    --v173;
                  }
                  while ( v173 );
                  v141 = v759;
                  v153 = v761;
                  v142 = (unsigned int *)v759;
                  v2 = (unsigned __int8 *)v771;
                  v170 = v776;
                }
                *(_QWORD *)((char *)Src + v170) = v153;
                v214 = Size;
                v809 = 160LL;
                v215 = GetProcessHeap();
                v216 = HeapAlloc(v215, 8u, 0x30uLL);
                if ( v216 )
                {
                  *(_DWORD *)v216 = v214;
                  v218 = GetProcessHeap();
                  v219 = HeapAlloc(v218, 8u, v214);
                  if ( !v219 )
                    goto LABEL_219;
                  v216[1] = v219;
                  memcpy_0(v219, Src, v214);
                  *((_DWORD *)v216 + 4) = 160;
                  v220 = GetProcessHeap();
                  v221 = HeapAlloc(v220, 8u, 0xA0uLL);
                  v217 = 0;
                  if ( !v221 )
                    goto LABEL_219;
                  v216[3] = v221;
                  *v221 = xmmword_180755A20[0];
                  v221[1] = xmmword_180755A20[1];
                  v221[2] = xmmword_180755A20[2];
                  v221[3] = xmmword_180755A20[3];
                  v221[4] = xmmword_180755A20[4];
                  v221[5] = xmmword_180755A20[5];
                  v221[6] = xmmword_180755A20[6];
                  v221[7] = xmmword_180755A20[7];
                  v221[8] = xmmword_180755A20[8];
                  v221[9] = xmmword_180755A20[9];
                  *((_DWORD *)v216 + 8) = 8;
                  v222 = GetProcessHeap();
                  v223 = HeapAlloc(v222, 8u, 8uLL);
                  if ( v223 )
                  {
                    v216[5] = v223;
                    *v223 = qword_180755A18;
                    v141 = (int *)v216;
                  }
                  else
                  {
LABEL_219:
                    v217 = -1073741801;
                    Size = v216[1];
                    if ( Size )
                    {
                      v224 = GetProcessHeap();
                      HeapFree(v224, 0, (LPVOID)Size);
                      v216[1] = 0LL;
                    }
                    Size = v216[3];
                    if ( Size )
                    {
                      v225 = GetProcessHeap();
                      HeapFree(v225, 0, (LPVOID)Size);
                      v216[3] = 0LL;
                    }
                    Size = v216[5];
                    if ( Size )
                    {
                      v226 = GetProcessHeap();
                      HeapFree(v226, 0, (LPVOID)Size);
                      v216[5] = 0LL;
                    }
                    v227 = GetProcessHeap();
                    HeapFree(v227, 0, v216);
                  }
                }
                else
                {
                  v217 = -1073741801;
                }
                v228 = GetProcessHeap();
                HeapFree(v228, 0, Src);
                v5 = v217 | 0x10000000;
                LODWORD(v758) = v5;
                if ( v5 < 0 )
                  goto LABEL_254;
                v229 = *v141;
                LODWORD(v762) = 4;
                v231 = RtlUIntAdd(4u, v229, (int *)&v762);
                if ( v231 >= 0 )
                {
                  v231 = RtlUIntAdd(v762, v230, (int *)&v762);
                  if ( v231 >= 0 )
                  {
                    v231 = RtlUIntAdd(v762, v141[4], (int *)&v762);
                    if ( v231 >= 0 )
                    {
                      v231 = RtlUIntAdd(v762, v232, (int *)&v762);
                      if ( v231 >= 0 )
                      {
                        v231 = RtlUIntAdd(v762, v141[8], (int *)&v762);
                        if ( v231 >= 0 )
                        {
                          v756 = v762;
                          v233 = v762;
                          v234 = GetProcessHeap();
                          v235 = HeapAlloc(v234, 8u, v233);
                          v236 = v235;
                          if ( !v235 )
                            goto LABEL_312;
                          Src = v235;
                          *v235 = *v141;
                          v231 = RtlULongLongAdd((unsigned __int64)v235, 4LL, (__int64 *)&Src);
                          if ( v231 < 0 )
                            goto LABEL_241;
                          memcpy_0(Src, *((const void **)v141 + 1), (unsigned int)*v141);
                          v231 = RtlULongLongAdd((unsigned __int64)Src, (unsigned int)*v141, (__int64 *)&Src);
                          if ( v231 < 0 )
                            goto LABEL_241;
                          v237 = Src;
                          *(_DWORD *)Src = v141[4];
                          v231 = RtlULongLongAdd((unsigned __int64)v237, 4LL, (__int64 *)&Src);
                          if ( v231 < 0
                            || (memcpy_0(Src, *((const void **)v141 + 3), (unsigned int)v141[4]),
                                v231 = RtlULongLongAdd((unsigned __int64)Src, (unsigned int)v141[4], (__int64 *)&Src),
                                v231 < 0)
                            || (v238 = Src,
                                *(_DWORD *)Src = v141[8],
                                v231 = RtlULongLongAdd((unsigned __int64)v238, 4LL, (__int64 *)&Src),
                                v231 < 0)
                            || (memcpy_0(Src, *((const void **)v141 + 5), (unsigned int)v141[8]),
                                v231 = RtlULongLongAdd((unsigned __int64)Src, (unsigned int)v141[8], (__int64 *)&Src),
                                v231 < 0) )
                          {
LABEL_241:
                            v239 = GetProcessHeap();
                            HeapFree(v239, 0, v236);
                          }
                          else
                          {
                            v768 = v756;
                            v763 = v236;
                          }
                        }
                      }
                    }
                  }
                }
                v5 = v231 | 0x10000000;
                LODWORD(v758) = v5;
                if ( v5 < 0 )
                  goto LABEL_254;
                v788 = 8;
                v240 = RtlUIntAdd(8u, dwBytes, (int *)&v788);
                v5 = v243 | v240;
                LODWORD(v758) = v243 | v240;
                if ( (v243 | v240) >= 0 )
                {
                  v244 = (v788 + 7) & 0xFFFFFFF8;
                  if ( v244 < v788 )
                  {
                    v5 = -1073741675;
LABEL_307:
                    LODWORD(v758) = v5;
                    goto LABEL_254;
                  }
                  v790 = (v788 + 7) & 0xFFFFFFF8;
                  LODWORD(v758) = RtlUIntAdd(v244, v241, (int *)&v790);
                  v5 = v758;
                  if ( (int)v758 < 0 )
                    goto LABEL_254;
                  v245 = v790;
                  if ( !lpMem[1] || LODWORD(lpMem[0]) <= 1 )
                  {
                    v5 = -1073741811;
                    goto LABEL_307;
                  }
                  v759 = (int *)lpMem[1];
                  LODWORD(v758) = RtlULongLongAdd((unsigned __int64)lpMem[1], 4LL, (__int64 *)&v759);
                  v5 = v758;
                  if ( (int)v758 >= 0 )
                  {
                    LODWORD(v758) = RtlULongLongAdd((unsigned __int64)v759, v246, (__int64 *)&v759);
                    v5 = v758;
                    if ( (int)v758 >= 0 )
                    {
                      v772 = *v759;
                      v5 = RtlULongLongAdd((unsigned __int64)v759, (unsigned int)(v247 + 3), (__int64 *)&v759);
                      LODWORD(v758) = v5;
                      if ( v5 >= 0 )
                      {
                        if ( LODWORD(lpMem[0]) > 2 )
                        {
                          v274 = (int *)lpMem[1];
                          v759 = (int *)lpMem[1];
                          v763 = v248;
                          while ( 1 )
                          {
                            v756 = *v274;
                            LODWORD(v758) = RtlULongLongAdd((unsigned __int64)v274, 4LL, (__int64 *)&v759);
                            v5 = v758;
                            if ( (int)v758 < 0 )
                              break;
                            LODWORD(v758) = RtlULongLongAdd((unsigned __int64)v759, v756, (__int64 *)&v759);
                            v5 = v758;
                            if ( (int)v758 < 0 )
                              break;
                            v274 = v759;
                            if ( (unsigned int)(v275 + v276) >= 2 )
                            {
                              LODWORD(v758) = RtlULongLongAdd((unsigned __int64)v759, 4LL, (__int64 *)&v759);
                              v5 = v758;
                              if ( (int)v758 < 0 )
                                break;
                              LODWORD(v762) = v277;
                              LODWORD(v758) = RtlUIntAdd(v277, v245, (int *)&v762);
                              v5 = v758;
                              if ( (int)v758 < 0 )
                                goto LABEL_299;
                              LODWORD(v758) = RtlUIntAdd(v762, v278, (int *)&v762);
                              v5 = v758;
                              if ( (int)v758 < 0
                                || (LODWORD(v758) = RtlUIntAdd(v762, v772, (int *)&v762), v5 = v758, (int)v758 < 0)
                                || (LODWORD(v758) = RtlUIntAdd(v762, v279, (int *)&v762), v5 = v758, (int)v758 < 0)
                                || (LODWORD(v758) = RtlUIntAdd(v762, v280, (int *)&v762), v5 = v758, (int)v758 < 0) )
                              {
LABEL_299:
                                if ( v5 < 0 )
                                  goto LABEL_308;
                                v281 = v798;
                              }
                              else
                              {
                                v281 = v762;
                              }
                              LODWORD(dwBytes) = v281;
                              if ( v281 > 0x400000 )
                              {
                                v5 = -2147418113;
                                goto LABEL_307;
                              }
                              goto LABEL_309;
                            }
                          }
                        }
                        else
                        {
                          v5 = -1073741811;
                          LODWORD(v758) = -1073741811;
                        }
                      }
                    }
                  }
LABEL_254:
                  if ( !v2 )
                    goto LABEL_256;
                  goto LABEL_255;
                }
LABEL_308:
                v281 = 0;
                LODWORD(dwBytes) = 0;
                if ( v5 < 0 )
                  goto LABEL_254;
LABEL_309:
                v767 = v2;
                v759 = v141;
                Size = v242;
                v283 = v281;
                v284 = GetProcessHeap();
                v285 = (unsigned int *)HeapAlloc(v284, 8u, v283);
                if ( v285 )
                {
                  v142 = v285;
                  v286 = (void *)Size;
                  if ( !Size )
                  {
                    v5 = -2147024809;
                    v763 = 0LL;
LABEL_324:
                    v141 = v759;
                    LODWORD(v758) = v5;
                    goto LABEL_254;
                  }
                  v806 = v768;
                  v807 = dwBytes;
                  v805[0] = Size;
                  v805[1] = v285;
                  v808 = 0;
                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                    && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                  {
                    v288 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v805);
                    v289 = dwBytes;
                    v5 = v288 | 0x10000000;
                    LODWORD(v758) = v288 | 0x10000000;
                    if ( v288 >= 0 )
                    {
                      v289 = v807;
                      v290 = v2;
                      v291 = v759;
                      goto LABEL_326;
                    }
                  }
                  else
                  {
                    LastError = GetLastError();
                    v5 = LastError;
                    if ( LastError > 0 )
                      v5 = (unsigned __int16)LastError | 0x80070000;
                    v289 = dwBytes;
                    if ( v5 >= 0 )
                      v5 = -2147467259;
                    LODWORD(v758) = v5;
                  }
                  v763 = v286;
                  if ( v5 == -805306333 )
                  {
                    v5 = -2147024774;
                    goto LABEL_324;
                  }
                  v291 = v759;
                  v290 = v2;
                  v141 = v759;
                  if ( v5 < 0 )
                    goto LABEL_254;
LABEL_326:
                  if ( v289 >= 4 )
                  {
                    v293 = *v142;
                    v294 = v142 + 1;
                    v756 = *v142;
                    if ( v142 + 1 < v142 )
                      goto LABEL_347;
                    if ( v289 - 4 >= (unsigned int)v293 )
                    {
                      v295 = (unsigned int *)((char *)v294 + v293);
                      v776 = v293;
                      v760 = (size_t)v294 + v293;
                      if ( (unsigned int *)((char *)v294 + v293) < v294 || (unsigned int)v293 >= 0xFFFFFFFC )
                        goto LABEL_347;
                      if ( v289 - ((_DWORD)v293 + 4) >= 4 )
                      {
                        v296 = *v295;
                        v297 = v295 + 1;
                        if ( v295 + 1 < v295 )
                          goto LABEL_347;
                        v298 = v293 + 8;
                        if ( (int)v293 + 8 < (unsigned int)(v293 + 4) )
                          goto LABEL_347;
                        if ( v289 - v298 >= (unsigned int)v296 )
                        {
                          Size = (SIZE_T)v297 + v296;
                          if ( (unsigned int *)((char *)v297 + v296) < v297 )
                            goto LABEL_347;
                          v299 = v296 + v298;
                          if ( (unsigned int)v296 + v298 < v298 )
                            goto LABEL_347;
                          if ( v289 - v299 >= 4 )
                          {
                            v300 = Size;
                            v301 = *(unsigned int *)((char *)v297 + v296);
                            Size += 4LL;
                            if ( Size < v300 )
                              goto LABEL_347;
                            v302 = v299 + 4;
                            if ( v299 + 4 < v299 )
                              goto LABEL_347;
                            if ( v289 - v302 >= (unsigned int)v301 )
                            {
                              if ( v302 + (unsigned int)v301 >= v302 )
                              {
                                if ( v289 == v302 + (_DWORD)v301 && (unsigned int)(v296 + v301 + v293) + 12LL == v289 )
                                {
                                  v303 = GetProcessHeap();
                                  Src = HeapAlloc(v303, 8u, 0x30uLL);
                                  v305 = Src;
                                  if ( !Src )
                                  {
                                    v141 = v759;
                                    v5 = -805306345;
                                    v2 = (unsigned __int8 *)v767;
                                    LODWORD(v758) = -805306345;
                                    v763 = v286;
                                    goto LABEL_254;
                                  }
                                  v306 = v142 + 1;
                                  if ( v142 == (unsigned int *)-4LL )
                                  {
                                    *(_DWORD *)Src = (_DWORD)v306;
                                    v305[1] = v306;
                                  }
                                  else
                                  {
                                    *(_DWORD *)Src = v756;
                                    v307 = GetProcessHeap();
                                    v308 = HeapAlloc(v307, 8u, v776);
                                    if ( !v308 )
                                      goto LABEL_360;
                                    v305[1] = v308;
                                    memcpy_0(v308, v142 + 1, v776);
                                  }
                                  if ( v760 == -4LL )
                                  {
                                    *((_DWORD *)v305 + 4) = 0;
                                    v305[3] = 0LL;
                                  }
                                  else
                                  {
                                    *((_DWORD *)v305 + 4) = v296;
                                    v309 = GetProcessHeap();
                                    v310 = HeapAlloc(v309, 8u, v296);
                                    if ( !v310 )
                                      goto LABEL_360;
                                    v305[3] = v310;
                                    memcpy_0(v310, (const void *)(v760 + 4), v296);
                                  }
                                  v311 = (const void *)Size;
                                  if ( !Size )
                                  {
                                    *((_DWORD *)v305 + 8) = 0;
                                    v305[5] = 0LL;
                                    goto LABEL_375;
                                  }
                                  *((_DWORD *)v305 + 8) = v301;
                                  v312 = GetProcessHeap();
                                  v313 = HeapAlloc(v312, 8u, v301);
                                  if ( v313 )
                                  {
                                    v305[5] = v313;
                                    memcpy_0(v313, v311, v301);
LABEL_375:
                                    v141 = v759;
                                    v2 = (unsigned __int8 *)v767;
                                    v766 = v305;
                                    v314 = 0;
                                    v771 = (SIZE_T)v767;
                                    v773 = (SIZE_T)v142;
                                    v763 = v286;
                                    v321 = (unsigned int *)v766;
                                    goto LABEL_376;
                                  }
LABEL_360:
                                  v141 = v759;
                                  v314 = -1073741801;
                                  v2 = (unsigned __int8 *)v767;
                                  v771 = (SIZE_T)v767;
                                  v773 = (SIZE_T)v142;
                                  v763 = v286;
                                  v315 = Src;
                                  v766 = 0LL;
                                  Size = *((_QWORD *)Src + 1);
                                  if ( Size )
                                  {
                                    v316 = GetProcessHeap();
                                    HeapFree(v316, 0, (LPVOID)Size);
                                    v315 = Src;
                                    *((_QWORD *)Src + 1) = 0LL;
                                  }
                                  Size = v315[3];
                                  if ( Size )
                                  {
                                    v317 = GetProcessHeap();
                                    HeapFree(v317, 0, (LPVOID)Size);
                                    v315 = Src;
                                    *((_QWORD *)Src + 3) = 0LL;
                                  }
                                  Size = v315[5];
                                  if ( Size )
                                  {
                                    v318 = GetProcessHeap();
                                    HeapFree(v318, 0, (LPVOID)Size);
                                    *((_QWORD *)Src + 5) = 0LL;
                                  }
                                  v319 = GetProcessHeap();
                                  HeapFree(v319, 0, Src);
                                  v320 = v766;
                                  v304 = (unsigned __int64)v141;
                                  v760 = (size_t)v141;
                                  v776 = (SIZE_T)v286;
                                  v321 = 0LL;
                                  v756 = -1073741801;
                                  v766 = 0LL;
                                  v773 = (SIZE_T)v142;
                                  v763 = v286;
                                  v759 = v141;
                                  v771 = (SIZE_T)v2;
                                  if ( v320 )
                                  {
                                    v322 = (void *)v320[1];
                                    v323 = v320;
                                    if ( v322 )
                                    {
                                      v324 = GetProcessHeap();
                                      HeapFree(v324, 0, v322);
                                      v323[1] = 0LL;
                                    }
                                    v325 = (void *)v323[3];
                                    if ( v325 )
                                    {
                                      v326 = GetProcessHeap();
                                      HeapFree(v326, 0, v325);
                                      v323[3] = 0LL;
                                    }
                                    v327 = (void *)v323[5];
                                    if ( v327 )
                                    {
                                      v328 = GetProcessHeap();
                                      HeapFree(v328, 0, v327);
                                      v323[5] = 0LL;
                                    }
                                    v329 = GetProcessHeap();
                                    HeapFree(v329, 0, v323);
                                    v286 = (void *)v776;
                                    v321 = 0LL;
                                    v314 = v756;
                                    v766 = 0LL;
                                    v141 = (int *)v760;
                                    v759 = (int *)v760;
                                    v773 = (SIZE_T)v142;
                                    v763 = (LPVOID)v776;
                                    v771 = (SIZE_T)v2;
                                  }
LABEL_376:
                                  v5 = v314 | 0x10000000;
                                  LODWORD(v758) = v5;
                                  if ( v5 < 0 )
                                    goto LABEL_254;
                                  pcchLength = 0LL;
                                  if ( !v321 || (v776 = *((_QWORD *)v321 + 1)) == 0 || !*v321 )
                                  {
                                    v5 = -805306355;
                                    goto LABEL_307;
                                  }
                                  v813 = (void *)(*v321 - 8LL);
                                  v330 = (char)v813;
                                  v331 = DirectUI::HAlloc((DirectUI *)v813, v304);
                                  v812 = v331;
                                  if ( !v331 )
                                  {
                                    v398 = 0LL;
                                    goto LABEL_446;
                                  }
                                  v332 = 0;
                                  LOBYTE(v761) = 0;
                                  v333 = v776;
                                  v767 = (void *)v776;
                                  v334 = (SIZE_T)v331;
                                  Src = (void *)0x7F1137FAB69605ELL;
                                  v760 = (size_t)v331;
                                  v335 = v330 & 7;
                                  if ( (v330 & 7) != 0 )
                                  {
                                    v336 = 0;
                                    v756 = 0;
                                    v337 = 0;
                                    v338 = 0;
                                    if ( v335 )
                                    {
                                      v339 = 56;
                                      v340 = (unsigned __int8 *)v767;
                                      do
                                      {
                                        v341 = *v340++;
                                        if ( v336 >= 4 )
                                          v337 |= v341 << v339;
                                        else
                                          v338 |= v341 << (v339 - 32);
                                        v339 -= 8;
                                        v336 = v756 + 1;
                                        v756 = v336;
                                      }
                                      while ( (int)v336 < v335 );
                                      LODWORD(v758) = v337;
                                      v342 = v337 ^ 0x699A899C;
                                      v768 = v338;
                                      v343 = v338 ^ 0x92F65A5;
                                      v767 = v340;
                                      v344 = 0;
                                      v773 = (SIZE_T)v142;
                                      v345 = v343;
                                      v763 = v286;
                                      v346 = v342;
                                      v759 = v141;
                                      v771 = (SIZE_T)v2;
                                      v347 = v331;
                                      do
                                      {
                                        Size = (SIZE_T)(v347 + 1);
                                        if ( v344 >= 4 )
                                        {
                                          v346 = __ROL4__(v346, 8);
                                          v348 = v346;
                                        }
                                        else
                                        {
                                          v345 = __ROL4__(v345, 8);
                                          v348 = v345;
                                        }
                                        *v347 = v348;
                                        ++v344;
                                        v347 = (_BYTE *)Size;
                                      }
                                      while ( (int)v344 < v335 );
                                      v332 = v761;
                                      v334 = Size;
                                      v286 = v763;
                                      v760 = Size;
                                      if ( (unsigned int)v335 > 4 )
                                      {
                                        v337 = v342 >> (8 * (8 - v335)) << (8 * (8 - v335));
                                        v334 = Size;
LABEL_396:
                                        v333 = (SIZE_T)v767;
                                        goto LABEL_397;
                                      }
                                      v337 = 0;
                                      if ( (unsigned int)v335 >= 4 )
                                        goto LABEL_396;
                                      v333 = (SIZE_T)v767;
                                    }
                                    else
                                    {
                                      v343 = 154101157;
                                      v768 = 0;
                                      LODWORD(v758) = 0;
                                    }
                                    v343 = v343 >> (8 * (4 - v335)) << (8 * (4 - v335));
                                    v334 = v760;
                                  }
                                  else
                                  {
                                    v768 = 0;
                                    LODWORD(v758) = -1;
                                    v337 = 0;
                                    v343 = 0;
                                  }
LABEL_397:
                                  Size = (unsigned __int64)v813 >> 3;
                                  if ( (unsigned __int64)v813 >> 3 )
                                  {
                                    v349 = (_BYTE *)(v334 + 7);
                                    v350 = v768;
                                    v351 = (unsigned __int8 *)(v333 + 2);
                                    v352 = Size;
                                    v353 = HIDWORD(Src);
                                    v756 = HIDWORD(Src) ^ 0xAB69605E;
                                    v354 = HIDWORD(Src) ^ 0xAB69605E;
                                    LODWORD(dwBytes) = WORD2(Src);
                                    LODWORD(v762) = 24670;
                                    v355 = v758;
                                    v772 = WORD1(Src);
                                    do
                                    {
                                      v356 = *(v351 - 1) | (*(v351 - 2) << 8);
                                      v357 = v351[2] << 8;
                                      v358 = *v351;
                                      v351 += 8;
                                      v359 = *(v351 - 7) | ((v358 | (v356 << 8)) << 8);
                                      v360 = v359 ^ v343;
                                      v361 = *(v351 - 3) | ((*(v351 - 4) | ((*(v351 - 5) | v357) << 8)) << 8);
                                      v362 = v360 ^ v353 ^ 0xAB69605E ^ v361 ^ v337;
                                      v363 = (__ROL4__(v362, 10) + dwBytes * __ROL4__(v362 + 1419157410, 5)) ^ v360;
                                      v364 = (WORD1(Src) * __ROR4__(v353 + v363, 9) - __ROL4__(v363, 2)) ^ v362;
                                      v365 = (v762 * (v364 - dwBytes) - (v364 >> 13)) ^ v363;
                                      v366 = (HIWORD(Src) * __ROL4__(WORD1(Src) ^ v365, 6) - __ROL4__(v365, 2)) ^ v364;
                                      v367 = (v353 - (v366 ^ 0xAB69605E)) ^ v365;
                                      v368 = (v772 * (dwBytes ^ v367)) ^ __ROR4__(v367, 6) ^ v366;
                                      v369 = (__ROL4__(v368, 2) + v762 * __ROR4__(v353 + v368, 15)) ^ v367;
                                      v370 = (HIWORD(Src) * __ROR4__(v369 + 1419157410, 14) - __ROL4__(v369, 8)) ^ v368;
                                      v371 = __ROR4__(v370, 10) ^ (dwBytes * __ROR4__(v370 ^ 0xAB69605E, 12)) ^ v369;
                                      v372 = (v371 >> 10) ^ (WORD1(Src) * (HIWORD(Src) ^ v371)) ^ v370;
                                      v373 = (HIWORD(Src) * (v762 + __ROR4__(~v372, 5))) ^ v371;
                                      v374 = (v373 - HIWORD(Src)) ^ 0xAB69605E ^ v372;
                                      v375 = ((v374 >> 2) + dwBytes * __ROL4__(HIWORD(Src) ^ v374, 2)) ^ v373;
                                      v376 = (__ROL4__(v375, 7) + WORD1(Src) * __ROR4__(v375 - v353, 6)) ^ v374;
                                      v377 = (v762 * (dwBytes ^ v376) + __ROR4__(v376, 9)) ^ v375;
                                      v378 = (__ROL4__(v377, 7) + HIWORD(Src) * __ROL4__(WORD1(Src) ^ v377, 5)) ^ v376;
                                      v379 = v378 ^ v354 ^ v377;
                                      v380 = (dwBytes * (__ROR4__(v379, 3) - WORD1(Src))) ^ v378;
                                      v381 = (v762 * __ROR4__(v380 - v353, 1) - __ROR4__(v380, 6)) ^ v379;
                                      v382 = (__ROL4__(v381, 14) + HIWORD(Src) * __ROL4__(v381 - 1419157410, 3)) ^ v380;
                                      v383 = (dwBytes * __ROL4__(v382 - 1419157410, 15) - __ROR4__(v382, 14)) ^ v381;
                                      v384 = (v383 >> 3) ^ (WORD1(Src) * (v762 ^ v383)) ^ v382;
                                      v385 = v384 ^ v353;
                                      v386 = v384;
                                      v387 = v355 ^ v384;
                                      v355 = v361;
                                      v388 = v350 ^ __ROL4__(v386, 2) ^ (v762 * __ROL4__(v385, 4));
                                      v350 = v359;
                                      v389 = v388 ^ v383;
                                      *(v349 - 4) = v389;
                                      *v349 = v387;
                                      v349 += 8;
                                      v390 = __ROR4__(v389, 8);
                                      *(v349 - 13) = v390;
                                      v391 = __ROR4__(v387, 8);
                                      *(v349 - 9) = v391;
                                      v392 = __ROR4__(v390, 8);
                                      *(v349 - 14) = v392;
                                      v393 = __ROR4__(v391, 8);
                                      *(v349 - 10) = v393;
                                      v394 = __ROR4__(v392, 8);
                                      v395 = __ROR4__(v393, 8);
                                      *(v349 - 15) = v394;
                                      *(v349 - 11) = v395;
                                      v337 = __ROR4__(v395, 8);
                                      v343 = __ROR4__(v394, 8);
                                      --v352;
                                    }
                                    while ( v352 );
                                    v332 = v761;
                                    v141 = v759;
                                    v142 = (unsigned int *)v773;
                                    v2 = (unsigned __int8 *)v771;
                                    v286 = v763;
                                    v331 = v812;
                                  }
                                  v396 = 0LL;
                                  if ( v813 )
                                  {
                                    do
                                      v332 ^= *((_BYTE *)v331 + v396++);
                                    while ( v396 < (unsigned __int64)v813 );
                                  }
                                  v397 = v766;
                                  Size = (SIZE_T)v286;
                                  v763 = v286;
                                  if ( v332 != *(_QWORD *)((char *)v813 + v776) )
                                  {
                                    DirectUI::HFree((DirectUI *)v331, (void *)v776);
                                    v398 = (void *)pcchLength;
LABEL_446:
                                    if ( v398 )
                                    {
                                      v420 = GetProcessHeap();
                                      HeapFree(v420, 0, v398);
                                    }
                                    v5 = -805306367;
                                    LODWORD(v758) = -805306367;
                                    v812 = 0LL;
                                    goto LABEL_254;
                                  }
                                  v773 = (SIZE_T)v331;
                                  LODWORD(dwBytes) = 0;
                                  if ( (unsigned int)v813 >= 4 )
                                  {
                                    LODWORD(v762) = *v331;
                                    v399 = RtlULongLongAdd((unsigned __int64)v331, 4LL, (__int64 *)&v773);
                                    v400 = (void *)Size;
                                    v812 = v401;
                                    v282 = v399;
                                    v766 = v402;
                                    v763 = (LPVOID)Size;
                                    if ( v399 < 0 )
                                      goto LABEL_306;
                                    v403 = RtlUIntAdd(0, 4, (int *)&dwBytes);
                                    v812 = v331;
                                    v282 = v403;
                                    v766 = v397;
                                    v763 = v400;
                                    if ( v403 < 0 )
                                      goto LABEL_306;
                                    if ( (unsigned int)((_DWORD)v813 - dwBytes) >= 4 )
                                    {
                                      v772 = *(_DWORD *)v773;
                                      v404 = RtlULongLongAdd(v773, 4LL, (__int64 *)&v773);
                                      v812 = v405;
                                      v282 = v404;
                                      v766 = v406;
                                      v763 = v400;
                                      if ( v404 < 0 )
                                        goto LABEL_306;
                                      v407 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                                      v812 = v331;
                                      v282 = v407;
                                      v766 = v397;
                                      v763 = v400;
                                      if ( v407 < 0 )
                                        goto LABEL_306;
                                      if ( (int)v813 - (int)dwBytes >= v772 )
                                      {
                                        v408 = RtlUIntAdd(dwBytes, v772, (int *)&dwBytes);
                                        v812 = v331;
                                        v282 = v408;
                                        v766 = v397;
                                        v763 = v400;
                                        if ( v408 < 0 )
                                          goto LABEL_306;
                                        v771 = v772;
                                        if ( (unsigned __int64)v331 + (unsigned int)v813 >= v772 + v773
                                          && (unsigned __int64)v331 + (unsigned int)v813 - v773 - v772 < 8 )
                                        {
                                          v812 = v331;
                                          v768 = 0;
                                          v409 = 0LL;
                                          v813 = 0LL;
                                          v282 = 0;
                                          v766 = v397;
                                          v763 = v400;
                                          if ( v773 )
                                          {
                                            Src = (void *)v773;
                                            v282 = RtlULongLongAdd(v773, v771, (__int64 *)&v760);
                                            v812 = v411;
                                            v766 = v410;
                                            v763 = v400;
                                            if ( v282 < 0 )
                                              goto LABEL_306;
                                            v412 = Src;
                                            v812 = v411;
                                            v766 = v410;
                                            v763 = v400;
                                            if ( (unsigned __int64)Src < v760 )
                                            {
                                              v812 = v411;
                                              v766 = v410;
                                              v763 = v400;
                                              while ( 1 )
                                              {
                                                dwBytes = (SIZE_T)v410;
                                                v282 = RtlULongLongAdd((unsigned __int64)v412, 4LL, (__int64 *)&Size);
                                                if ( v282 < 0 )
                                                  goto LABEL_306;
                                                if ( Size > v760 )
                                                  goto LABEL_432;
                                                v282 = RtlUIntAdd(4u, *v413, (int *)&v756);
                                                if ( v282 < 0 )
                                                  goto LABEL_306;
                                                v415 = RtlULongLongAdd(v414, v756, (__int64 *)&v767);
                                                v812 = v416;
                                                v282 = v415;
                                                v766 = v410;
                                                v763 = v400;
                                                if ( v415 < 0 )
                                                  goto LABEL_306;
                                                v412 = v767;
                                                v417 = v760;
                                                v812 = v416;
                                                v766 = v410;
                                                v763 = v400;
                                                if ( (unsigned __int64)v767 > v760 )
                                                  goto LABEL_432;
                                                ++v768;
                                                if ( (unsigned __int64)v767 >= v760 )
                                                {
                                                  v812 = v416;
                                                  v766 = v410;
                                                  v763 = v400;
                                                  goto LABEL_434;
                                                }
                                              }
                                            }
                                            v417 = v760;
LABEL_434:
                                            if ( v412 != (void *)v417 )
                                            {
LABEL_432:
                                              v282 = -1073741811;
                                              goto LABEL_306;
                                            }
                                            v409 = v813;
                                          }
                                          if ( v772 )
                                          {
                                            v418 = GetProcessHeap();
                                            v419 = v771;
                                            v282 = 0;
                                            v813 = HeapAlloc(v418, 8u, v771);
                                            v409 = v813;
                                            if ( !v813 )
                                            {
                                              v282 = -1073741801;
                                              goto LABEL_306;
                                            }
                                          }
                                          else
                                          {
                                            v419 = v771;
                                          }
                                          if ( v773 )
                                          {
                                            memcpy_0(v409, (const void *)v773, v419);
                                            v409 = v813;
                                          }
                                          LODWORD(v786[0]) = v768;
                                          v786[1] = v409;
                                          if ( v282 < 0 || (_DWORD)v762 == LODWORD(v786[0]) )
                                            goto LABEL_306;
                                          goto LABEL_305;
                                        }
                                      }
                                    }
                                    v763 = v400;
                                  }
                                  else
                                  {
                                    v763 = v286;
                                  }
                                  v812 = v331;
                                  v766 = v397;
LABEL_305:
                                  v282 = -1073741762;
LABEL_306:
                                  v5 = v282 | 0x10000000;
                                  goto LABEL_307;
                                }
                                goto LABEL_346;
                              }
LABEL_347:
                              v5 = -805306219;
                              goto LABEL_348;
                            }
                          }
                        }
                      }
                    }
                  }
LABEL_346:
                  v5 = -805306306;
LABEL_348:
                  LODWORD(v758) = v5;
                  v141 = v291;
                  v763 = v286;
                  v2 = v290;
                  goto LABEL_254;
                }
LABEL_312:
                v5 = -805306345;
                goto LABEL_307;
              }
              v136 = (int *)lpMem[1];
              v760 = (size_t)lpMem[1];
              if ( v121 )
              {
                do
                {
                  LODWORD(v758) = RtlUIntAdd(v83, *v136, (int *)&v756);
                  v5 = v758;
                  if ( (int)v758 < 0 )
                    goto LABEL_18;
                  LODWORD(v758) = RtlULongLongAdd(v137, v756, (__int64 *)&v760);
                  v5 = v758;
                  if ( (int)v758 < 0 )
                    goto LABEL_18;
                  v136 = (int *)v760;
                }
                while ( v138 + 1 < v139 );
              }
              LODWORD(v758) = RtlULongLongAdd((unsigned __int64)v136, 4LL, (__int64 *)&v770);
              v5 = v758;
              if ( (int)v758 < 0 )
              {
LABEL_145:
                if ( v5 < 0 )
                  goto LABEL_18;
                goto LABEL_146;
              }
              if ( v140 + 2 <= (unsigned int *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
              {
                v135 = v770;
                *v140 = v122;
                *v135 = v122;
                goto LABEL_167;
              }
LABEL_17:
              v5 = -1073741789;
              LODWORD(v758) = -1073741789;
              goto LABEL_18;
            }
            if ( v112 + 3 <= (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
            {
              v106 = v770;
              v107 = v787;
              *v112 = 8;
              *v106 = v107;
              v103 = (int)lpMem[0];
              goto LABEL_118;
            }
LABEL_104:
            v5 = -1073741789;
            goto LABEL_16;
          }
          v2 = 0LL;
LABEL_106:
          if ( v5 < 0 )
            goto LABEL_18;
          goto LABEL_107;
        }
        while ( 1 )
        {
          LODWORD(v758) = RtlUIntAdd(4u, *v95, (int *)&v756);
          v5 = v758;
          if ( (int)v758 < 0 )
            break;
          LODWORD(v758) = RtlULongLongAdd(v96, v756, (__int64 *)&v760);
          v5 = v758;
          if ( (int)v758 < 0 )
            break;
          v95 = (int *)v760;
          if ( v97 + 1 >= v98 )
          {
            v83 = 4LL;
            goto LABEL_100;
          }
        }
LABEL_103:
        LODWORD(v2) = 0;
        goto LABEL_30;
      }
      v89 = (int *)lpMem[1];
      v760 = (size_t)lpMem[1];
      if ( v82 )
      {
        do
        {
          LODWORD(v758) = RtlUIntAdd(4u, *v89, (int *)&v756);
          v5 = v758;
          if ( (int)v758 < 0 )
            goto LABEL_103;
          LODWORD(v758) = RtlULongLongAdd(v90, v756, (__int64 *)&v760);
          v5 = v758;
          if ( (int)v758 < 0 )
            goto LABEL_103;
          v89 = (int *)v760;
        }
        while ( v91 + 1 < v92 );
      }
      v83 = 4LL;
      v93 = RtlULongLongAdd((unsigned __int64)v89, 4LL, (__int64 *)&v770);
      v78 = 0LL;
      LODWORD(v758) = v93;
      v5 = v93;
      if ( v93 < 0 )
        goto LABEL_82;
      if ( v94 + 41 <= (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
      {
        v88 = v770;
        *v94 = 160;
        *v88 = *v8;
        v88[1] = v8[1];
        v88[2] = v8[2];
        v88[3] = v8[3];
        v88[4] = v8[4];
        v88[5] = v8[5];
        v88[6] = v8[6];
        v88[7] = v8[7];
        v88[8] = v8[8];
        v88[9] = v8[9];
        v85 = (int)lpMem[0];
        goto LABEL_87;
      }
    }
    v5 = -1073741789;
    goto LABEL_75;
  }
  v5 = -1073741801;
LABEL_16:
  LODWORD(v758) = v5;
LABEL_18:
  LODWORD(v2) = v757;
LABEL_30:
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
  v31 = v785;
  if ( v785 )
  {
    v32 = GetProcessHeap();
    HeapFree(v32, 0, v31);
  }
  v33 = (void *)v779;
  if ( v779 )
  {
    v34 = GetProcessHeap();
    HeapFree(v34, 0, v33);
  }
  v35 = 0LL;
  if ( v5 >= 0 )
  {
    if ( !(_DWORD)v2 )
    {
LABEL_811:
      v755 = v792;
      v1 = v793;
      v796 = (int *)v797;
      v765 = 0LL;
      goto LABEL_814;
    }
    v778 = 0LL;
    v36 = 0LL;
    *(_OWORD *)v794 = 0LL;
    v37 = GetProcessHeap();
    v38 = HeapAlloc(v37, 8u, 0xA0uLL);
    v39 = v38;
    if ( !v38 )
    {
LABEL_58:
      v62 = v778;
      v777 = 0LL;
      if ( v778 )
      {
        v63 = GetProcessHeap();
        HeapFree(v63, 0, v62);
        v778 = 0LL;
      }
      v64 = v794[1];
      v794[0] = 0LL;
      if ( v794[1] )
      {
        v65 = GetProcessHeap();
        HeapFree(v65, 0, v64);
        v794[1] = 0LL;
      }
      if ( v36 )
      {
        v66 = GetProcessHeap();
        HeapFree(v66, 0, v36);
      }
      if ( v35 )
      {
        v67 = GetProcessHeap();
        HeapFree(v67, 0, v35);
      }
      goto LABEL_811;
    }
    v766 = v38;
    *v38 = xmmword_180755AC0[0];
    v38[1] = xmmword_180755AC0[1];
    v38[2] = xmmword_180755AC0[2];
    v38[3] = xmmword_180755AC0[3];
    v38[4] = xmmword_180755AC0[4];
    v38[5] = xmmword_180755AC0[5];
    v38[6] = xmmword_180755AC0[6];
    v38[7] = xmmword_180755AC0[7];
    v38[8] = xmmword_180755AC0[8];
    v38[9] = xmmword_180755AC0[9];
    v40 = GetProcessHeap();
    v41 = HeapAlloc(v40, 8u, 8uLL);
    v42 = v41;
    if ( !v41 )
      goto LABEL_57;
    v35 = v41;
    *v41 = qword_180755A10;
    v813 = v41;
    Size = __rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4u, 4, (int *)&v756) < 0
      || (int)RtlUIntAdd(0, v756, (int *)&dwBytes) < 0
      || (int)RtlUIntAdd(v43, 160, (int *)&v756) < 0
      || (v44 = RtlUIntAdd(dwBytes, v756, (int *)&dwBytes), (v47 | v44) < 0)
      || (int)RtlUIntAdd(v46, v45 + 8, (int *)&v756) < 0
      || (v48 = RtlUIntAdd(dwBytes, v756, (int *)&dwBytes), (v51 | v48) < 0)
      || (int)RtlUIntAdd(v50, v49 + 8, (int *)&v756) < 0
      || (v52 = RtlUIntAdd(dwBytes, v756, (int *)&dwBytes), (v53 | v52) < 0) )
    {
LABEL_57:
      v36 = v39;
      goto LABEL_58;
    }
    HIDWORD(v777) = dwBytes;
    v54 = dwBytes;
    v55 = GetProcessHeap();
    v56 = HeapAlloc(v55, 8u, v54);
    if ( !v56 )
      goto LABEL_56;
    v778 = v56;
    LODWORD(v777) = 0;
    if ( (int)RtlULongLongAdd((unsigned __int64)v56, 4LL, (__int64 *)&v780) < 0
      || v57 + 2 > (unsigned int *)((char *)v57 + HIDWORD(v777)) )
    {
      goto LABEL_56;
    }
    v59 = v780;
    *v57 = v58;
    *v59 = v58;
    v60 = v777 + 1;
    LODWORD(v777) = v777 + 1;
    if ( v778 )
    {
      v450 = (int *)v778;
      v760 = (size_t)v778;
      if ( v60 )
      {
        while ( (int)RtlUIntAdd(4u, *v450, (int *)&v756) >= 0 && (int)RtlULongLongAdd(v451, v756, (__int64 *)&v760) >= 0 )
        {
          v450 = (int *)v760;
          if ( v452 + 1 >= v453 )
            goto LABEL_511;
        }
        goto LABEL_56;
      }
LABEL_511:
      if ( (int)RtlULongLongAdd((unsigned __int64)v450, 4LL, (__int64 *)&v780) < 0
        || v454 + 41 > (_DWORD *)((char *)v778 + HIDWORD(v777)) )
      {
        goto LABEL_56;
      }
      v455 = v780;
      v456 = v61 + 124;
      *v454 = 160;
      *(_OWORD *)v455 = *v39;
      *((_OWORD *)v455 + 1) = v39[1];
      *((_OWORD *)v455 + 2) = v39[2];
      *((_OWORD *)v455 + 3) = v39[3];
      *((_OWORD *)v455 + 4) = v39[4];
      *((_OWORD *)v455 + 5) = v39[5];
      *((_OWORD *)v455 + 6) = v39[6];
      *(_OWORD *)((char *)v455 + v456 - 16) = v39[7];
      *(_OWORD *)((char *)v455 + v456) = *(_OWORD *)((char *)v39 + v456);
      *(_OWORD *)((char *)v455 + v456 + 16) = *(_OWORD *)((char *)v39 + v456 + 16);
    }
    else if ( (int)RtlUIntAdd(v58, 160, (int *)&v756) < 0 || (int)RtlUIntAdd(HIDWORD(v777), v756, (int *)&v777 + 1) < 0 )
    {
      goto LABEL_56;
    }
    v457 = v777 + 1;
    LODWORD(v777) = v777 + 1;
    if ( v778 )
    {
      v459 = (int *)v778;
      v760 = (size_t)v778;
      if ( v457 )
      {
        while ( (int)RtlUIntAdd(4u, *v459, (int *)&v756) >= 0 && (int)RtlULongLongAdd(v460, v756, (__int64 *)&v760) >= 0 )
        {
          v459 = (int *)v760;
          if ( v462 + 1 >= v461 )
            goto LABEL_522;
        }
        goto LABEL_56;
      }
LABEL_522:
      if ( (int)RtlULongLongAdd((unsigned __int64)v459, 4LL, (__int64 *)&v780) < 0
        || v463 + 3 > (_DWORD *)((char *)v778 + HIDWORD(v777)) )
      {
        goto LABEL_56;
      }
      v464 = v780;
      *v463 = 8;
      v458 = 4;
      *(_QWORD *)v464 = *v42;
    }
    else if ( (int)RtlUIntAdd(v61, 8, (int *)&v756) < 0 || (int)RtlUIntAdd(HIDWORD(v777), v756, (int *)&v777 + 1) < 0 )
    {
      goto LABEL_56;
    }
    v465 = v777 + 1;
    LODWORD(v777) = v777 + 1;
    if ( v778 )
    {
      v467 = (int *)v778;
      v760 = (size_t)v778;
      if ( v465 )
      {
        while ( (int)RtlUIntAdd(4u, *v467, (int *)&v756) >= 0 && (int)RtlULongLongAdd(v468, v756, (__int64 *)&v760) >= 0 )
        {
          v467 = (int *)v760;
          if ( v470 + 1 >= v469 )
            goto LABEL_533;
        }
        goto LABEL_56;
      }
LABEL_533:
      if ( (int)RtlULongLongAdd((unsigned __int64)v467, 4LL, (__int64 *)&v780) < 0
        || v471 + 3 > (_DWORD *)((char *)v778 + HIDWORD(v777)) )
      {
        goto LABEL_56;
      }
      v472 = (SIZE_T *)v780;
      v473 = Size;
      *v471 = 8;
      v466 = 4;
      *v472 = v473;
    }
    else if ( (int)RtlUIntAdd(v458, 8, (int *)&v756) < 0 || (int)RtlUIntAdd(HIDWORD(v777), v756, (int *)&v777 + 1) < 0 )
    {
      goto LABEL_56;
    }
    LODWORD(v777) = v777 + 1;
    if ( (int)RtlUIntAdd(v466, v466, (int *)&v756) >= 0
      && (int)RtlUIntAdd(v474, 8, (int *)&v772) >= 0
      && (int)RtlUIntAdd(v475, v772, (int *)&v756) >= 0 )
    {
      v476 = 0LL;
      LODWORD(v763) = v756;
      v773 = 0LL;
      v477 = 0LL;
      LODWORD(dwBytes) = 0;
      v478 = 0LL;
      v767 = 0LL;
      v765 = 0LL;
      v757 = 0;
      v771 = 0LL;
      Src = 0LL;
      Size = __rdtsc();
      v784 = 8;
      v480 = RtlUIntAdd(8u, SHIDWORD(v777), (int *)&v784);
      if ( v480 >= 0 )
      {
        v482 = (v784 + 7) & 0xFFFFFFF8;
        if ( v482 < v784 )
          goto LABEL_645;
        v784 = (v784 + 7) & 0xFFFFFFF8;
        v483 = v482;
        v484 = GetProcessHeap();
        v485 = HeapAlloc(v484, 8u, v483);
        v779 = (SIZE_T)v485;
        if ( !v485 )
          goto LABEL_645;
        v760 = (size_t)v485;
        *v485 = v777;
        v480 = RtlULongLongAdd((unsigned __int64)v485, 4LL, (__int64 *)&v760);
        if ( v480 < 0
          || (v487 = v760,
              *(_DWORD *)v760 = HIDWORD(v777),
              v480 = RtlULongLongAdd(v487, v486, (__int64 *)&v760),
              v480 < 0) )
        {
          v489 = GetProcessHeap();
          HeapFree(v489, 0, (LPVOID)v779);
          v481 = 0;
        }
        else
        {
          *(_QWORD *)(v784 + v488 - 8) = Size;
          memcpy_0((void *)v760, v778, HIDWORD(v777));
          v476 = (unsigned __int8 *)v779;
          v481 = v784;
          v773 = v779;
          LODWORD(dwBytes) = v784;
        }
      }
      v490 = v480 | 0x10000000;
      if ( v490 < 0 )
        goto LABEL_617;
      v760 = 0LL;
      if ( v476 )
      {
        v491 = v481;
        if ( !v481 || (v776 = v481 + 8LL, (v779 = (SIZE_T)DirectUI::HAlloc((DirectUI *)v776, v479)) == 0) )
        {
          v490 = -805306367;
          goto LABEL_618;
        }
        v492 = 0;
        LOBYTE(v761) = 0;
        v493 = 0LL;
        if ( v491 )
        {
          do
            v492 ^= v476[v493++];
          while ( v493 < v491 );
          LOBYTE(v761) = v492;
        }
        v494 = v779;
        v762 = v779;
        v812 = (LPVOID)0xC81ECB17B1B54A58LL;
        v768 = 0;
        v495 = -1;
        v496 = v476;
        v772 = 0;
        v497 = 0;
        v498 = dwBytes & 7;
        if ( (dwBytes & 7) != 0 )
        {
          v499 = 0;
          v500 = 0;
          v756 = 0;
          v501 = 56;
          do
          {
            v502 = *v496++;
            if ( v499 >= 4 )
              v500 |= v502 << v501;
            else
              v497 |= v502 << (v501 - 32);
            v501 -= 8;
            v499 = v756 + 1;
            v772 = v500;
            v768 = v497;
            v756 = v499;
          }
          while ( (int)v499 < v498 );
          v503 = (_BYTE *)v762;
          v497 ^= 0xB17A307A;
          v504 = v500 ^ 0x42F6B18D;
          v773 = (SIZE_T)v476;
          v505 = v504;
          v506 = v497;
          do
          {
            Size = (SIZE_T)(v503 + 1);
            if ( (unsigned int)v478 >= 4 )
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
            LODWORD(v478) = (_DWORD)v478 + 1;
            v503 = (_BYTE *)Size;
          }
          while ( (int)v478 < v498 );
          v494 = Size;
          v477 = (unsigned int *)v767;
          v762 = Size;
          v478 = (int *)v767;
          if ( (unsigned int)v498 <= 4 )
          {
            v495 = 0;
            if ( (unsigned int)v498 >= 4 )
              goto LABEL_569;
            v497 = v497 >> (8 * (4 - v498)) << (8 * (4 - v498));
          }
          else
          {
            v495 = v504 >> (8 * (8 - v498)) << (8 * (8 - v498));
          }
          v494 = v762;
        }
LABEL_569:
        Size = (unsigned __int64)(unsigned int)dwBytes >> 3;
        if ( Size )
        {
          v508 = (_BYTE *)(v494 + 7);
          v509 = WORD2(v812);
          v510 = v496 + 2;
          v511 = Size;
          v512 = v772;
          v513 = v768;
          v756 = WORD1(v812);
          LODWORD(v762) = HIWORD(v812);
          do
          {
            v514 = v510[1] | ((*v510 | ((*(v510 - 1) | (*(v510 - 2) << 8)) << 8)) << 8);
            v515 = v510[5] | ((v510[4] | ((v510[3] | (v510[2] << 8)) << 8)) << 8);
            Size = (SIZE_T)(v510 + 8);
            v516 = v515 ^ v495;
            v517 = v497 ^ v514 ^ (v516 - 19032);
            v518 = (__ROR4__(v517 ^ HIDWORD(v812), 7) + WORD1(v812) * __ROR4__(v517, 15)) ^ v516;
            v519 = (v509 * __ROR4__(v518 - 1313519016, 9) - __ROR4__(v518, 10)) ^ v517 ^ HIDWORD(v812);
            v520 = (__ROL4__(v519, 5) + HIWORD(v812) * __ROL4__(v509 ^ v519, 4)) ^ v518;
            v521 = (HIDWORD(v812) - (v520 ^ 0xB1B54A58)) ^ v519;
            v522 = (WORD1(v812) * (v521 - 19032) - (v521 >> 6)) ^ v520;
            v523 = (19032 * (v509 ^ __ROR4__(v522, 15))) ^ v521;
            v524 = (v509 * (HIWORD(v812) + __ROR4__(~v523, 3))) ^ v522;
            v525 = (v524 - 19032 - HIDWORD(v812)) ^ v523;
            v526 = (v756 * (v762 ^ v525)) ^ __ROR4__(v525, 10) ^ v524;
            v527 = __ROR4__(v526, 3) ^ (v509 * __ROL4__(v526 ^ 0x4A58, 6)) ^ v525;
            v528 = (19032 * (__ROR4__(v527, 15) - HIWORD(v812))) ^ v526;
            v529 = (v528 >> 15) ^ (19032 * __ROL4__(v528 - v509, 3)) ^ (v528 >> 1) ^ (19032 * (HIWORD(v812) ^ v528)) ^ v527;
            v530 = (WORD1(v812) * (v529 - v509) - (v529 >> 13)) ^ v528;
            v531 = __ROR4__(v530, 11) ^ (v509 * __ROR4__(-1313519016 - v530, 9)) ^ v529;
            v532 = (v531 + 1313519016 - HIWORD(v812)) ^ v530;
            v533 = (19032 * (v756 ^ v532) - __ROR4__(v532, 7)) ^ v531;
            v534 = (WORD1(v812) * __ROL4__(HIWORD(v812) ^ v533, 4) - __ROR4__(v533, 16)) ^ v532;
            v535 = (__ROR4__(v534, 4) + v509 * __ROR4__(-1313519016 - v534, 10)) ^ v533;
            v536 = __ROR4__(v535, 9) ^ (HIWORD(v812) * __ROR4__(v535 + 1313519016, 4)) ^ v534;
            v537 = (19032 * __ROL4__(v536 ^ HIDWORD(v812), 8) - __ROL4__(v536, 2)) ^ v535;
            v538 = (WORD1(v812) * __ROR4__(HIDWORD(v812) - v537, 11) - __ROR4__(v537, 12)) ^ v536;
            v539 = (v538 >> 8) ^ (v509 * (WORD1(v812) ^ v538)) ^ v537;
            v510 = (unsigned __int8 *)Size;
            v540 = v539 ^ v538 ^ 0xB1B54A58;
            v541 = v513 ^ v539;
            v542 = HIDWORD(v812) ^ v540;
            v513 = v514;
            *(v508 - 4) = v541;
            v543 = v512 ^ v542;
            *v508 = v543;
            v512 = v515;
            v544 = __ROR4__(v541, 8);
            *(v508 - 5) = v544;
            v508 += 8;
            v545 = __ROR4__(v543, 8);
            *(v508 - 9) = v545;
            v546 = __ROR4__(v544, 8);
            *(v508 - 14) = v546;
            v547 = __ROR4__(v545, 8);
            *(v508 - 10) = v547;
            v548 = __ROR4__(v546, 8);
            v549 = __ROR4__(v547, 8);
            *(v508 - 15) = v548;
            *(v508 - 11) = v549;
            v495 = __ROR4__(v549, 8);
            v497 = __ROR4__(v548, 8);
            --v511;
          }
          while ( v511 );
          v477 = (unsigned int *)v767;
          v492 = v761;
          v478 = (int *)v767;
          v5 = v758;
          v476 = (unsigned __int8 *)v773;
        }
        v550 = (const void *)v779;
        *(_QWORD *)(v779 + (unsigned int)dwBytes) = v492;
        v810 = 160LL;
        v551 = GetProcessHeap();
        v552 = HeapAlloc(v551, 8u, 0x30uLL);
        if ( v552 )
        {
          *(_DWORD *)v552 = v776;
          v564 = GetProcessHeap();
          v565 = HeapAlloc(v564, 8u, (unsigned int)v776);
          if ( v565 )
          {
            v552[1] = v565;
            memcpy_0(v565, v550, (unsigned int)v776);
            *((_DWORD *)v552 + 4) = 160;
            v566 = GetProcessHeap();
            v567 = HeapAlloc(v566, 8u, 0xA0uLL);
            v553 = 0;
            if ( v567 )
            {
              v552[3] = v567;
              *v567 = xmmword_180755A20[0];
              v567[1] = xmmword_180755A20[1];
              v567[2] = xmmword_180755A20[2];
              v567[3] = xmmword_180755A20[3];
              v567[4] = xmmword_180755A20[4];
              v567[5] = xmmword_180755A20[5];
              v567[6] = xmmword_180755A20[6];
              v567[7] = xmmword_180755A20[7];
              v567[8] = xmmword_180755A20[8];
              v567[9] = xmmword_180755A20[9];
              *((_DWORD *)v552 + 8) = 8;
              v568 = GetProcessHeap();
              v569 = HeapAlloc(v568, 8u, 8uLL);
              if ( v569 )
              {
                v552[5] = v569;
                *v569 = qword_180755A18;
                v477 = (unsigned int *)v552;
                v554 = 0LL;
LABEL_576:
                v555 = GetProcessHeap();
                HeapFree(v555, 0, (LPVOID)v779);
                if ( v554 )
                {
                  Size = v554[1];
                  if ( Size )
                  {
                    v556 = GetProcessHeap();
                    HeapFree(v556, 0, (LPVOID)Size);
                    v554[1] = 0LL;
                  }
                  Size = v554[3];
                  if ( Size )
                  {
                    v557 = GetProcessHeap();
                    HeapFree(v557, 0, (LPVOID)Size);
                    v554[3] = 0LL;
                  }
                  Size = v554[5];
                  if ( Size )
                  {
                    v558 = GetProcessHeap();
                    HeapFree(v558, 0, (LPVOID)Size);
                    v554[5] = 0LL;
                  }
                  v559 = GetProcessHeap();
                  HeapFree(v559, 0, v554);
                }
                v490 = v553 | 0x10000000;
                if ( v490 < 0 )
                  goto LABEL_617;
                v560 = *v477;
                LODWORD(v762) = 4;
                v561 = RtlUIntAdd(4u, v560, (int *)&v762);
                if ( v561 >= 0 )
                {
                  v561 = RtlUIntAdd(v762, v562, (int *)&v762);
                  if ( v561 >= 0 )
                  {
                    v561 = RtlUIntAdd(v762, v477[4], (int *)&v762);
                    if ( v561 >= 0 )
                    {
                      v561 = RtlUIntAdd(v762, v563, (int *)&v762);
                      if ( v561 >= 0 )
                      {
                        v561 = RtlUIntAdd(v762, v477[8], (int *)&v762);
                        if ( v561 >= 0 )
                        {
                          v756 = v762;
                          v574 = v762;
                          v575 = GetProcessHeap();
                          v576 = HeapAlloc(v575, 8u, v574);
                          v577 = v576;
                          if ( !v576 )
                            goto LABEL_673;
                          v812 = v576;
                          *v576 = *v477;
                          v561 = RtlULongLongAdd((unsigned __int64)v576, 4LL, (__int64 *)&v812);
                          if ( v561 >= 0 )
                          {
                            memcpy_0(v812, *((const void **)v477 + 1), *v477);
                            v561 = RtlULongLongAdd((unsigned __int64)v812, *v477, (__int64 *)&v812);
                            if ( v561 >= 0 )
                            {
                              v578 = v812;
                              *(_DWORD *)v812 = v477[4];
                              v561 = RtlULongLongAdd((unsigned __int64)v578, 4LL, (__int64 *)&v812);
                              if ( v561 >= 0 )
                              {
                                memcpy_0(v812, *((const void **)v477 + 3), v477[4]);
                                v561 = RtlULongLongAdd((unsigned __int64)v812, v477[4], (__int64 *)&v812);
                                if ( v561 >= 0 )
                                {
                                  v579 = v812;
                                  *(_DWORD *)v812 = v477[8];
                                  v561 = RtlULongLongAdd((unsigned __int64)v579, 4LL, (__int64 *)&v812);
                                  if ( v561 >= 0 )
                                  {
                                    memcpy_0(v812, *((const void **)v477 + 5), v477[8]);
                                    v561 = RtlULongLongAdd((unsigned __int64)v812, v477[8], (__int64 *)&v812);
                                    if ( v561 >= 0 )
                                    {
                                      v765 = v577;
                                      v580 = v756;
                                      v757 = v756;
                                      goto LABEL_613;
                                    }
                                  }
                                }
                              }
                            }
                          }
                          v581 = GetProcessHeap();
                          HeapFree(v581, 0, v577);
                        }
                      }
                    }
                  }
                }
                v580 = (unsigned int)v765;
LABEL_613:
                v490 = v561 | 0x10000000;
                if ( v490 < 0 )
                  goto LABEL_617;
                v789 = 8;
                v582 = RtlUIntAdd(8u, (int)v763, (int *)&v789);
                v490 = v585 | v582;
                if ( (v585 | v582) >= 0 )
                {
                  v586 = (v789 + 7) & 0xFFFFFFF8;
                  if ( v586 >= v789 )
                  {
                    v791 = (v789 + 7) & 0xFFFFFFF8;
                    v490 = RtlUIntAdd(v586, v583, (int *)&v791);
                    if ( v490 >= 0 )
                    {
                      if ( v778 && (unsigned int)v777 > 1 )
                      {
                        v760 = (size_t)v778;
                        v490 = RtlULongLongAdd((unsigned __int64)v778, 4LL, (__int64 *)&v760);
                        if ( v490 >= 0 )
                        {
                          v490 = RtlULongLongAdd(v760, v608, (__int64 *)&v760);
                          if ( v490 >= 0 )
                          {
                            LODWORD(v763) = *(_DWORD *)v760;
                            v490 = RtlULongLongAdd(v760, 4LL, (__int64 *)&v760);
                            if ( v490 >= 0 )
                            {
                              if ( (unsigned int)v777 > 2 )
                              {
                                v610 = (int *)v778;
                                v759 = (int *)v778;
                                v765 = v609;
                                v757 = v580;
                                while ( 1 )
                                {
                                  v611 = *v610;
                                  v490 = RtlULongLongAdd((unsigned __int64)v610, 4LL, (__int64 *)&v759);
                                  if ( v490 < 0 )
                                    break;
                                  v490 = RtlULongLongAdd((unsigned __int64)v759, v611, (__int64 *)&v759);
                                  if ( v490 < 0 )
                                    break;
                                  v610 = v759;
                                  if ( (unsigned int)(v612 + 1) >= 2 )
                                  {
                                    v490 = RtlULongLongAdd((unsigned __int64)v759, 4LL, (__int64 *)&v759);
                                    if ( v490 < 0 )
                                      break;
                                    LODWORD(v762) = 4;
                                    v490 = RtlUIntAdd(4u, v613, (int *)&v762);
                                    v614 = 0;
                                    if ( v490 < 0 )
                                      goto LABEL_669;
                                    v490 = RtlUIntAdd(v762, 4, (int *)&v762);
                                    v614 = 0;
                                    if ( v490 < 0 )
                                      goto LABEL_669;
                                    v490 = RtlUIntAdd(v762, (int)v763, (int *)&v762);
                                    v614 = 0;
                                    if ( v490 < 0 )
                                      goto LABEL_669;
                                    v490 = RtlUIntAdd(v762, 4, (int *)&v762);
                                    v614 = 0;
                                    if ( v490 < 0 )
                                      goto LABEL_669;
                                    v490 = RtlUIntAdd(v762, v615, (int *)&v762);
                                    v614 = 0;
                                    if ( v490 < 0 )
                                      goto LABEL_669;
                                    v614 = v762;
                                    LODWORD(dwBytes) = v762;
                                    if ( (unsigned int)v762 <= 0x400000 )
                                      goto LABEL_670;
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
LABEL_617:
                  if ( !v476 )
                  {
LABEL_619:
                    if ( v477 )
                    {
                      v588 = (void *)*((_QWORD *)v477 + 1);
                      if ( v588 )
                      {
                        v589 = GetProcessHeap();
                        HeapFree(v589, 0, v588);
                        *((_QWORD *)v477 + 1) = 0LL;
                      }
                      v590 = (void *)*((_QWORD *)v477 + 3);
                      if ( v590 )
                      {
                        v591 = GetProcessHeap();
                        HeapFree(v591, 0, v590);
                        *((_QWORD *)v477 + 3) = 0LL;
                      }
                      v592 = (void *)*((_QWORD *)v477 + 5);
                      if ( v592 )
                      {
                        v593 = GetProcessHeap();
                        HeapFree(v593, 0, v592);
                        *((_QWORD *)v477 + 5) = 0LL;
                      }
                      v594 = GetProcessHeap();
                      HeapFree(v594, 0, v477);
                    }
                    v595 = v765;
                    if ( v765 )
                    {
                      v596 = GetProcessHeap();
                      HeapFree(v596, 0, v595);
                    }
                    if ( v478 )
                    {
                      v597 = GetProcessHeap();
                      HeapFree(v597, 0, v478);
                    }
                    v598 = (_QWORD *)v771;
                    if ( v771 )
                    {
                      v599 = *(void **)(v771 + 8);
                      if ( v599 )
                      {
                        v600 = GetProcessHeap();
                        HeapFree(v600, 0, v599);
                        v598[1] = 0LL;
                      }
                      v601 = (void *)v598[3];
                      if ( v601 )
                      {
                        v602 = GetProcessHeap();
                        HeapFree(v602, 0, v601);
                        v598[3] = 0LL;
                      }
                      v603 = (void *)v598[5];
                      if ( v603 )
                      {
                        v604 = GetProcessHeap();
                        HeapFree(v604, 0, v603);
                        v598[5] = 0LL;
                      }
                      v605 = GetProcessHeap();
                      HeapFree(v605, 0, v598);
                    }
                    v606 = Src;
                    if ( Src )
                    {
                      v607 = GetProcessHeap();
                      HeapFree(v607, 0, v606);
                    }
                    if ( v490 >= 0 && LODWORD(v794[0]) && v794[1] )
                      RtlULongLongAdd((unsigned __int64)v794[1], 4LL, (__int64 *)&v779);
                    goto LABEL_645;
                  }
LABEL_618:
                  v587 = GetProcessHeap();
                  HeapFree(v587, 0, v476);
                  goto LABEL_619;
                }
                v614 = 0;
LABEL_669:
                LODWORD(dwBytes) = 0;
                if ( v490 < 0 )
                  goto LABEL_617;
LABEL_670:
                v773 = (SIZE_T)v476;
                v767 = v477;
                Size = v584;
                v616 = v614;
                v617 = GetProcessHeap();
                v618 = (int *)HeapAlloc(v617, 8u, v616);
                if ( v618 )
                {
                  v478 = v618;
                  v619 = (void *)Size;
                  if ( !Size )
                  {
                    v490 = -2147024809;
                    v765 = 0LL;
LABEL_684:
                    v477 = (unsigned int *)v767;
                    goto LABEL_617;
                  }
                  v802 = v757;
                  v803 = dwBytes;
                  v801[0] = Size;
                  v801[1] = v618;
                  v804 = 0;
                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                    && (v620 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                  {
                    v621 = ((__int64 (__fastcall *)(__int64, _QWORD *))v620)(134LL, v801);
                    v622 = dwBytes;
                    v490 = v621 | 0x10000000;
                    if ( v621 >= 0 )
                    {
                      v622 = v803;
                      v623 = v476;
                      v624 = (unsigned int *)v767;
                      goto LABEL_686;
                    }
                  }
                  else
                  {
                    v625 = GetLastError();
                    v490 = v625;
                    if ( v625 > 0 )
                      v490 = (unsigned __int16)v625 | 0x80070000;
                    v622 = dwBytes;
                    if ( v490 >= 0 )
                      v490 = -2147467259;
                  }
                  v765 = v619;
                  if ( v490 == -805306333 )
                  {
                    v490 = -2147024774;
                    goto LABEL_684;
                  }
                  v624 = (unsigned int *)v767;
                  v623 = v476;
                  v477 = (unsigned int *)v767;
                  if ( v490 < 0 )
                    goto LABEL_617;
LABEL_686:
                  if ( v622 >= 4 )
                  {
                    v626 = (unsigned int)*v478;
                    v627 = v478 + 1;
                    LODWORD(v763) = *v478;
                    if ( v478 + 1 < v478 )
                      goto LABEL_707;
                    if ( v622 - 4 >= (unsigned int)v626 )
                    {
                      v628 = (unsigned int *)((char *)v627 + v626);
                      v779 = v626;
                      v785 = (char *)v627 + v626;
                      if ( (int *)((char *)v627 + v626) < v627 || (unsigned int)v626 >= 0xFFFFFFFC )
                        goto LABEL_707;
                      if ( v622 - ((_DWORD)v626 + 4) >= 4 )
                      {
                        v629 = *v628;
                        v630 = v628 + 1;
                        if ( v628 + 1 < v628 )
                          goto LABEL_707;
                        v631 = v626 + 8;
                        if ( (int)v626 + 8 < (unsigned int)(v626 + 4) )
                          goto LABEL_707;
                        if ( v622 - v631 >= (unsigned int)v629 )
                        {
                          Size = (SIZE_T)v630 + v629;
                          if ( (unsigned int *)((char *)v630 + v629) < v630 )
                            goto LABEL_707;
                          v632 = v631 + v629;
                          if ( v631 + (unsigned int)v629 < v631 )
                            goto LABEL_707;
                          if ( v622 - v632 >= 4 )
                          {
                            v633 = Size;
                            v634 = *(unsigned int *)((char *)v630 + v629);
                            Size += 4LL;
                            if ( Size < v633 )
                              goto LABEL_707;
                            v635 = v632 + 4;
                            if ( v632 + 4 < v632 )
                              goto LABEL_707;
                            if ( v622 - v635 >= (unsigned int)v634 )
                            {
                              if ( v635 + (unsigned int)v634 >= v635 )
                              {
                                if ( v622 == v635 + (_DWORD)v634 && (unsigned int)(v634 + v629 + v626) + 12LL == v622 )
                                {
                                  v636 = GetProcessHeap();
                                  v760 = (size_t)HeapAlloc(v636, 8u, 0x30uLL);
                                  v638 = v760;
                                  if ( !v760 )
                                  {
                                    v477 = (unsigned int *)v767;
                                    v490 = -805306345;
                                    v476 = (unsigned __int8 *)v773;
                                    v765 = v619;
                                    goto LABEL_617;
                                  }
                                  v639 = v478 + 1;
                                  if ( v478 == (int *)-4LL )
                                  {
                                    *(_DWORD *)v760 = (_DWORD)v639;
                                    *(_QWORD *)(v638 + 8) = v639;
                                  }
                                  else
                                  {
                                    *(_DWORD *)v760 = (_DWORD)v763;
                                    v640 = GetProcessHeap();
                                    v641 = HeapAlloc(v640, 8u, v779);
                                    if ( !v641 )
                                      goto LABEL_720;
                                    *(_QWORD *)(v638 + 8) = v641;
                                    memcpy_0(v641, v478 + 1, v779);
                                  }
                                  if ( v785 == (LPVOID)-4LL )
                                  {
                                    *(_DWORD *)(v638 + 16) = 0;
                                    *(_QWORD *)(v638 + 24) = 0LL;
                                  }
                                  else
                                  {
                                    *(_DWORD *)(v638 + 16) = v629;
                                    v642 = GetProcessHeap();
                                    v643 = HeapAlloc(v642, 8u, v629);
                                    if ( !v643 )
                                      goto LABEL_720;
                                    *(_QWORD *)(v638 + 24) = v643;
                                    memcpy_0(v643, (char *)v785 + 4, v629);
                                  }
                                  v644 = (const void *)Size;
                                  if ( !Size )
                                  {
                                    *(_DWORD *)(v638 + 32) = 0;
                                    *(_QWORD *)(v638 + 40) = 0LL;
                                    goto LABEL_735;
                                  }
                                  *(_DWORD *)(v638 + 32) = v634;
                                  v645 = GetProcessHeap();
                                  v646 = HeapAlloc(v645, 8u, v634);
                                  if ( v646 )
                                  {
                                    *(_QWORD *)(v638 + 40) = v646;
                                    memcpy_0(v646, v644, v634);
LABEL_735:
                                    v477 = (unsigned int *)v767;
                                    v476 = (unsigned __int8 *)v773;
                                    v771 = v638;
                                    v647 = 0;
                                    v759 = v478;
                                    v765 = v619;
                                    v654 = (unsigned int *)v771;
                                    goto LABEL_736;
                                  }
LABEL_720:
                                  v477 = (unsigned int *)v767;
                                  v647 = -1073741801;
                                  v476 = (unsigned __int8 *)v773;
                                  v759 = v478;
                                  v765 = v619;
                                  v648 = v760;
                                  v771 = 0LL;
                                  Size = *(_QWORD *)(v760 + 8);
                                  if ( Size )
                                  {
                                    v649 = GetProcessHeap();
                                    HeapFree(v649, 0, (LPVOID)Size);
                                    v648 = v760;
                                    *(_QWORD *)(v760 + 8) = 0LL;
                                  }
                                  Size = *(_QWORD *)(v648 + 24);
                                  if ( Size )
                                  {
                                    v650 = GetProcessHeap();
                                    HeapFree(v650, 0, (LPVOID)Size);
                                    v648 = v760;
                                    *(_QWORD *)(v760 + 24) = 0LL;
                                  }
                                  Size = *(_QWORD *)(v648 + 40);
                                  if ( Size )
                                  {
                                    v651 = GetProcessHeap();
                                    HeapFree(v651, 0, (LPVOID)Size);
                                    *(_QWORD *)(v760 + 40) = 0LL;
                                  }
                                  v652 = GetProcessHeap();
                                  HeapFree(v652, 0, (LPVOID)v760);
                                  v653 = v771;
                                  v637 = (unsigned __int64)v477;
                                  v787 = v477;
                                  v785 = v619;
                                  v654 = 0LL;
                                  LODWORD(v763) = -1073741801;
                                  v771 = 0LL;
                                  v759 = v478;
                                  v765 = v619;
                                  v767 = v477;
                                  v773 = (SIZE_T)v476;
                                  if ( v653 )
                                  {
                                    v655 = *(void **)(v653 + 8);
                                    v656 = (_QWORD *)v653;
                                    if ( v655 )
                                    {
                                      v657 = GetProcessHeap();
                                      HeapFree(v657, 0, v655);
                                      v656[1] = 0LL;
                                    }
                                    v658 = (void *)v656[3];
                                    if ( v658 )
                                    {
                                      v659 = GetProcessHeap();
                                      HeapFree(v659, 0, v658);
                                      v656[3] = 0LL;
                                    }
                                    v660 = (void *)v656[5];
                                    if ( v660 )
                                    {
                                      v661 = GetProcessHeap();
                                      HeapFree(v661, 0, v660);
                                      v656[5] = 0LL;
                                    }
                                    v662 = GetProcessHeap();
                                    HeapFree(v662, 0, v656);
                                    v619 = v785;
                                    v654 = 0LL;
                                    v647 = (int)v763;
                                    v771 = 0LL;
                                    v477 = v787;
                                    v767 = v787;
                                    v759 = v478;
                                    v765 = v785;
                                    v773 = (SIZE_T)v476;
                                  }
LABEL_736:
                                  v490 = v647 | 0x10000000;
                                  if ( v490 < 0 )
                                    goto LABEL_617;
                                  pcchLength = 0LL;
                                  if ( !v654 || (v785 = (LPVOID)*((_QWORD *)v654 + 1)) == 0LL || !*v654 )
                                  {
                                    v490 = -805306355;
                                    goto LABEL_617;
                                  }
                                  v760 = *v654 - 8LL;
                                  v663 = v760;
                                  v664 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v760, v637);
                                  v779 = (SIZE_T)v664;
                                  if ( !v664 )
                                  {
                                    v728 = 0LL;
                                    goto LABEL_807;
                                  }
                                  v665 = (unsigned __int8 *)v785;
                                  LOBYTE(v761) = 0;
                                  v666 = (SIZE_T)v664;
                                  Src = (void *)0x7F1137FAB69605ELL;
                                  v667 = 0;
                                  v776 = (SIZE_T)v664;
                                  v668 = v663 & 7;
                                  if ( (v663 & 7) != 0 )
                                  {
                                    v669 = 0;
                                    v756 = 0;
                                    v670 = 0;
                                    if ( v668 )
                                    {
                                      v671 = 56;
                                      v672 = 0;
                                      do
                                      {
                                        v673 = *v665++;
                                        if ( v669 >= 4 )
                                          v672 |= v673 << v671;
                                        else
                                          v670 |= v673 << (v671 - 32);
                                        v671 -= 8;
                                        v669 = v756 + 1;
                                        v756 = v669;
                                      }
                                      while ( (int)v669 < v668 );
                                      v5 = v758;
                                      v674 = v672 ^ 0x699A899C;
                                      LODWORD(v762) = v670;
                                      v675 = v670 ^ 0x92F65A5;
                                      v783 = v672;
                                      v664 = (DirectUI *)v779;
                                      v676 = 0;
                                      v677 = v675;
                                      v759 = v478;
                                      v678 = v674;
                                      v765 = v619;
                                      v767 = v477;
                                      v679 = (_BYTE *)v779;
                                      v773 = (SIZE_T)v476;
                                      do
                                      {
                                        Size = (SIZE_T)(v679 + 1);
                                        if ( v676 >= 4 )
                                        {
                                          v678 = __ROL4__(v678, 8);
                                          v680 = v678;
                                        }
                                        else
                                        {
                                          v677 = __ROL4__(v677, 8);
                                          v680 = v677;
                                        }
                                        *v679 = v680;
                                        ++v676;
                                        v679 = (_BYTE *)Size;
                                      }
                                      while ( (int)v676 < v668 );
                                      v667 = v761;
                                      v666 = Size;
                                      v776 = Size;
                                      v619 = v765;
                                      if ( (unsigned int)v668 > 4 )
                                      {
                                        v666 = Size;
                                        v768 = v674 >> (8 * (8 - v668)) << (8 * (8 - v668));
                                        goto LABEL_761;
                                      }
                                      v768 = 0;
                                      if ( (unsigned int)v668 >= 4 )
                                      {
LABEL_761:
                                        Size = v760 >> 3;
                                        if ( v760 >> 3 )
                                        {
                                          v681 = HIDWORD(Src);
                                          v682 = (_BYTE *)(v666 + 7);
                                          v683 = v768;
                                          v684 = v665 + 2;
                                          v685 = v762;
                                          v686 = Size;
                                          v687 = HIDWORD(Src) ^ 0xAB69605E;
                                          v757 = WORD2(Src);
                                          LODWORD(v763) = WORD1(Src);
                                          LODWORD(dwBytes) = 24670;
                                          do
                                          {
                                            v688 = *(v684 - 1) | (*(v684 - 2) << 8);
                                            v689 = v684[2] << 8;
                                            v690 = *v684;
                                            v684 += 8;
                                            v691 = *(v684 - 7) | ((v690 | (v688 << 8)) << 8);
                                            v692 = v691 ^ v675;
                                            v693 = *(v684 - 3) | ((*(v684 - 4) | ((*(v684 - 5) | v689) << 8)) << 8);
                                            v694 = v687 ^ v692 ^ v693 ^ v683;
                                            v695 = (__ROL4__(v694, 10) + v757 * __ROL4__(v694 + 1419157410, 5)) ^ v692;
                                            v696 = (WORD1(Src) * __ROR4__(v681 + v695, 9) - __ROL4__(v695, 2)) ^ v694;
                                            v697 = (dwBytes * (v696 - v757) - (v696 >> 13)) ^ v695;
                                            v698 = (HIWORD(Src) * __ROL4__(v697 ^ WORD1(Src), 6) - __ROL4__(v697, 2)) ^ v696;
                                            v699 = (v681 - (v698 ^ 0xAB69605E)) ^ v697;
                                            v700 = ((_DWORD)v763 * (v699 ^ v757)) ^ __ROR4__(v699, 6) ^ v698;
                                            v701 = (__ROL4__(v700, 2) + dwBytes * __ROR4__(v681 + v700, 15)) ^ v699;
                                            v702 = (HIWORD(Src) * __ROR4__(v701 + 1419157410, 14) - __ROL4__(v701, 8)) ^ v700;
                                            v703 = __ROR4__(v702, 10) ^ (v757 * __ROR4__(v702 ^ 0xAB69605E, 12)) ^ v701;
                                            v704 = (v703 >> 10) ^ (WORD1(Src) * (v703 ^ HIWORD(Src))) ^ v702;
                                            v705 = (HIWORD(Src) * (dwBytes + __ROR4__(~v704, 5))) ^ v703;
                                            v706 = v704 ^ (v705 - HIWORD(Src)) ^ 0xAB69605E;
                                            v707 = ((v706 >> 2) + v757 * __ROL4__(HIWORD(Src) ^ v706, 2)) ^ v705;
                                            v708 = (__ROL4__(v707, 7) + WORD1(Src) * __ROR4__(v707 - v681, 6)) ^ v706;
                                            v709 = (dwBytes * (v757 ^ v708) + __ROR4__(v708, 9)) ^ v707;
                                            v710 = (__ROL4__(v709, 7) + HIWORD(Src) * __ROL4__(WORD1(Src) ^ v709, 5)) ^ v708;
                                            v711 = v681 ^ v709 ^ v710 ^ 0xAB69605E;
                                            v712 = (v757 * (__ROR4__(v711, 3) - WORD1(Src))) ^ v710;
                                            v713 = (dwBytes * __ROR4__(v712 - v681, 1) - __ROR4__(v712, 6)) ^ v711;
                                            v714 = (__ROL4__(v713, 14) + HIWORD(Src) * __ROL4__(v713 - 1419157410, 3)) ^ v712;
                                            v715 = (v757 * __ROL4__(v714 - 1419157410, 15) - __ROR4__(v714, 14)) ^ v713;
                                            v716 = (v715 >> 3) ^ (WORD1(Src) * (dwBytes ^ v715)) ^ v714;
                                            v717 = v783 ^ v716;
                                            v783 = v693;
                                            v718 = v685 ^ v715 ^ __ROL4__(v716, 2) ^ (dwBytes * __ROL4__(v681 ^ v716, 4));
                                            v685 = v691;
                                            *(v682 - 4) = v718;
                                            *v682 = v717;
                                            v682 += 8;
                                            v719 = __ROR4__(v718, 8);
                                            *(v682 - 13) = v719;
                                            v720 = __ROR4__(v717, 8);
                                            *(v682 - 9) = v720;
                                            v721 = __ROR4__(v719, 8);
                                            *(v682 - 14) = v721;
                                            v722 = __ROR4__(v720, 8);
                                            *(v682 - 10) = v722;
                                            v723 = __ROR4__(v721, 8);
                                            v724 = __ROR4__(v722, 8);
                                            *(v682 - 15) = v723;
                                            *(v682 - 11) = v724;
                                            v683 = __ROR4__(v724, 8);
                                            v675 = __ROR4__(v723, 8);
                                            --v686;
                                          }
                                          while ( v686 );
                                          v667 = v761;
                                          v5 = v758;
                                          v477 = (unsigned int *)v767;
                                          v478 = v759;
                                          v476 = (unsigned __int8 *)v773;
                                          v619 = v765;
                                          v664 = (DirectUI *)v779;
                                        }
                                        for ( i = 0LL; i < v760; ++i )
                                          v667 ^= *((_BYTE *)v664 + i);
                                        v726 = v619;
                                        v727 = v771;
                                        v779 = (SIZE_T)v619;
                                        v765 = v619;
                                        if ( v667 != *(_QWORD *)((char *)v785 + v760) )
                                        {
                                          DirectUI::HFree(v664, v785);
                                          v728 = (void *)pcchLength;
LABEL_807:
                                          if ( v728 )
                                          {
                                            v754 = GetProcessHeap();
                                            HeapFree(v754, 0, v728);
                                          }
                                          Src = 0LL;
                                          v490 = -805306367;
                                          goto LABEL_617;
                                        }
                                        v767 = v664;
                                        LODWORD(dwBytes) = 0;
                                        if ( (unsigned int)v760 >= 4 )
                                        {
                                          v756 = *(_DWORD *)v664;
                                          v729 = RtlULongLongAdd((unsigned __int64)v664, 4LL, (__int64 *)&v767);
                                          Src = v730;
                                          v731 = v729;
                                          v771 = v732;
                                          v765 = v733;
                                          if ( v729 < 0 )
                                            goto LABEL_805;
                                          v734 = RtlUIntAdd(0, 4, (int *)&dwBytes);
                                          Src = v664;
                                          v731 = v734;
                                          v771 = v727;
                                          v765 = v726;
                                          if ( v734 < 0 )
                                            goto LABEL_805;
                                          if ( (unsigned int)(v760 - dwBytes) >= 4 )
                                          {
                                            v772 = *(_DWORD *)v767;
                                            v735 = RtlULongLongAdd((unsigned __int64)v767, 4LL, (__int64 *)&v767);
                                            Src = v736;
                                            v731 = v735;
                                            v771 = v737;
                                            v765 = v738;
                                            if ( v735 < 0 )
                                              goto LABEL_805;
                                            v739 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                                            Src = v664;
                                            v731 = v739;
                                            v771 = v727;
                                            v765 = v726;
                                            if ( v739 < 0 )
                                              goto LABEL_805;
                                            if ( (int)v760 - (int)dwBytes >= v772 )
                                            {
                                              v740 = RtlUIntAdd(dwBytes, v772, (int *)&dwBytes);
                                              Src = v664;
                                              v731 = v740;
                                              v771 = v727;
                                              v765 = v726;
                                              if ( v740 < 0 )
                                                goto LABEL_805;
                                              v773 = v772;
                                              if ( (char *)v664 + (unsigned int)v760 >= (char *)v767 + v772
                                                && (unsigned __int64)(unsigned int)v760
                                                 + (DirectUI *)((char *)v664 - v772)
                                                 - (DirectUI *)v767 < 8 )
                                              {
                                                Src = v664;
                                                v812 = 0LL;
                                                v731 = 0;
                                                v768 = 0;
                                                v771 = v727;
                                                v765 = v726;
                                                if ( !v767 )
                                                  goto LABEL_793;
                                                v776 = (SIZE_T)v767;
                                                v731 = RtlULongLongAdd((unsigned __int64)v767, v773, (__int64 *)&v760);
                                                Src = v743;
                                                v771 = v741;
                                                v765 = v742;
                                                if ( v731 >= 0 )
                                                {
                                                  v744 = v760;
                                                  Src = v743;
                                                  v771 = v741;
                                                  v765 = v742;
                                                  if ( v776 < v760 )
                                                  {
                                                    v745 = (void *)v779;
                                                    Src = v743;
                                                    v746 = v776;
                                                    v765 = (LPVOID)v779;
                                                    v771 = v741;
                                                    while ( 1 )
                                                    {
                                                      v731 = RtlULongLongAdd(v746, 4LL, (__int64 *)&Size);
                                                      if ( v731 < 0 )
                                                        break;
                                                      if ( Size > v744 )
                                                        goto LABEL_790;
                                                      v731 = RtlUIntAdd(4u, *v747, (int *)&v763);
                                                      if ( v731 < 0 )
                                                        goto LABEL_805;
                                                      v731 = RtlULongLongAdd(
                                                               v748,
                                                               (unsigned int)v763,
                                                               (__int64 *)&pcchLength);
                                                      Src = v750;
                                                      v771 = v749;
                                                      v765 = v745;
                                                      if ( v731 < 0 )
                                                        goto LABEL_805;
                                                      v746 = pcchLength;
                                                      Src = v750;
                                                      v771 = v749;
                                                      v765 = v745;
                                                      if ( pcchLength > v744 )
                                                        goto LABEL_790;
                                                      ++v768;
                                                      if ( pcchLength >= v744 )
                                                      {
                                                        Src = v750;
                                                        v771 = v749;
                                                        v765 = v745;
                                                        goto LABEL_792;
                                                      }
                                                    }
LABEL_800:
                                                    if ( v731 < 0 || v756 == LODWORD(v794[0]) )
                                                      goto LABEL_805;
                                                    goto LABEL_804;
                                                  }
                                                  v746 = v776;
LABEL_792:
                                                  if ( v746 == v744 )
                                                  {
LABEL_793:
                                                    if ( v772 )
                                                    {
                                                      v751 = GetProcessHeap();
                                                      v752 = v773;
                                                      v731 = 0;
                                                      v753 = HeapAlloc(v751, 8u, v773);
                                                      if ( !v753 )
                                                      {
                                                        v731 = -1073741801;
                                                        goto LABEL_805;
                                                      }
                                                    }
                                                    else
                                                    {
                                                      v752 = v773;
                                                      v753 = v812;
                                                    }
                                                    if ( v767 )
                                                      memcpy_0(v753, v767, v752);
                                                    LODWORD(v794[0]) = v768;
                                                    v794[1] = v753;
                                                    goto LABEL_800;
                                                  }
LABEL_790:
                                                  v731 = -1073741811;
                                                }
LABEL_805:
                                                v490 = v731 | 0x10000000;
                                                goto LABEL_617;
                                              }
                                            }
                                          }
                                        }
                                        v765 = v726;
                                        v771 = v727;
                                        Src = v664;
LABEL_804:
                                        v731 = -1073741762;
                                        goto LABEL_805;
                                      }
                                    }
                                    else
                                    {
                                      v675 = 154101157;
                                      LODWORD(v762) = 0;
                                      v783 = 0;
                                      v768 = 0;
                                    }
                                    v675 = v675 >> (8 * (4 - v668)) << (8 * (4 - v668));
                                    v666 = v776;
                                    goto LABEL_761;
                                  }
                                  v675 = 0;
                                  LODWORD(v762) = 0;
                                  v768 = 0;
                                  goto LABEL_761;
                                }
                                goto LABEL_706;
                              }
LABEL_707:
                              v490 = -805306219;
                              goto LABEL_708;
                            }
                          }
                        }
                      }
                    }
                  }
LABEL_706:
                  v490 = -805306306;
LABEL_708:
                  v765 = v619;
                  v477 = v624;
                  v476 = v623;
                  goto LABEL_617;
                }
LABEL_673:
                v490 = -805306345;
                goto LABEL_617;
              }
            }
          }
          v553 = -1073741801;
          Size = v552[1];
          if ( Size )
          {
            v570 = GetProcessHeap();
            HeapFree(v570, 0, (LPVOID)Size);
            v552[1] = 0LL;
          }
          Size = v552[3];
          if ( Size )
          {
            v571 = GetProcessHeap();
            HeapFree(v571, 0, (LPVOID)Size);
            v552[3] = 0LL;
          }
          Size = v552[5];
          if ( Size )
          {
            v572 = GetProcessHeap();
            HeapFree(v572, 0, (LPVOID)Size);
            v552[5] = 0LL;
          }
          v573 = GetProcessHeap();
          HeapFree(v573, 0, v552);
        }
        else
        {
          v553 = -1073741801;
        }
        v554 = (SIZE_T *)v760;
        goto LABEL_576;
      }
LABEL_645:
      v35 = v813;
      v36 = v766;
      goto LABEL_58;
    }
LABEL_56:
    v35 = v42;
    goto LABEL_57;
  }
  v1 = 0;
LABEL_813:
  v755 = (unsigned int)v763;
LABEL_814:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v765);
  if ( v5 < 0 )
  {
    switch ( v5 )
    {
      case -805306316:
        v781 = -1073418222;
        goto LABEL_5;
      case -805306139:
      case -1073425151:
        v781 = -1073418201;
        goto LABEL_5;
      case -805306306:
        v781 = -1073418200;
        goto LABEL_5;
    }
    v781 = v5;
    if ( v5 != -2147024774 )
      goto LABEL_5;
    goto LABEL_9;
  }
  if ( v755 != 4 )
  {
LABEL_9:
    v781 = -1073418210;
    goto LABEL_5;
  }
  v1 = *v796;
LABEL_5:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v796);
  if ( v781 < 0 )
    return 0LL;
  result = 1LL;
  if ( v1 != 1 )
    return 0LL;
  return result;
}
