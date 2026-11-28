/*
 * XREFs of ShouldNavPaneShowLibraries @ 0x18001F8C0
 * Callers:
 *     ?_EnsureLibraries@CProperTreeHost@@AEAAJXZ @ 0x18001FA80 (-_EnsureLibraries@CProperTreeHost@@AEAAJXZ.c)
 *     ?InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180525BA0 (-InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180526D10 (-QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z @ 0x18052E1D0 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z.c)
 * Callees:
 *     ?GetShouldNavPaneShowLibrariesFromRegistry@@YAHXZ @ 0x18001F9A4 (-GetShouldNavPaneShowLibrariesFromRegistry@@YAHXZ.c)
 *     ?_ValidateNavPaneSettings@@YAXXZ @ 0x180023658 (-_ValidateNavPaneSettings@@YAXXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180041DE0 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800C4BC8 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     RtlULongLongAdd @ 0x1800C4C00 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800C4C20 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800C4C40 (StringCchLengthW.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800D1FDC (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180168BC8 (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 ShouldNavPaneShowLibraries()
{
  int v0; // ebx
  unsigned int v1; // esi
  void *v3; // r15
  unsigned int v4; // r13d
  void *v5; // rdi
  int v6; // r14d
  void *v7; // r12
  HANDLE ProcessHeap; // rax
  _OWORD *v9; // rax
  HANDLE v10; // rax
  _QWORD *v11; // rax
  void *v12; // r13
  int v13; // eax
  unsigned int v14; // r9d
  int v15; // eax
  unsigned int v16; // r11d
  int v17; // eax
  unsigned int v18; // r11d
  int v19; // eax
  unsigned int v20; // r11d
  int v21; // eax
  size_t v22; // rdx
  HRESULT v23; // eax
  int v24; // eax
  int v25; // eax
  unsigned int v26; // r11d
  int v27; // eax
  unsigned int v28; // esi
  HANDLE v29; // rax
  void *v30; // rax
  void *v31; // r13
  unsigned int v32; // r10d
  unsigned int v33; // r11d
  _DWORD *v34; // rax
  int v35; // r10d
  void *v36; // rsi
  HANDLE v37; // rax
  void *v38; // rsi
  HANDLE v39; // rax
  HANDLE v40; // rax
  HANDLE v41; // rax
  void *v42; // r15
  void *v43; // r12
  HANDLE v44; // rax
  _OWORD *v45; // rax
  HANDLE v46; // rax
  _QWORD *v47; // rax
  void *v48; // r13
  unsigned int v49; // r11d
  unsigned int v50; // r11d
  unsigned int v51; // r11d
  unsigned int v52; // esi
  HANDLE v53; // rax
  void *v54; // rax
  unsigned int v55; // r10d
  _DWORD *v56; // r11
  _DWORD *v57; // rax
  int v58; // r11d
  LPVOID v59; // r11
  void *v60; // rsi
  HANDLE v61; // rax
  void *v62; // rbx
  HANDLE v63; // rax
  HANDLE v64; // rax
  HANDLE v65; // rax
  int v66; // eax
  unsigned int v67; // r11d
  int v68; // r10d
  unsigned int *v69; // rax
  __int64 v70; // rdx
  int v71; // r9d
  unsigned int v72; // r10d
  unsigned int v73; // r11d
  int v74; // eax
  int v75; // eax
  LPVOID v76; // r11
  int v77; // r10d
  unsigned int *v78; // r11
  __int64 v79; // r11
  int v80; // eax
  unsigned int v81; // r10d
  unsigned int v82; // ecx
  unsigned int v83; // r9d
  unsigned int *v84; // r11
  int v85; // eax
  size_t v86; // rdx
  int v87; // r10d
  _QWORD *v88; // rax
  size_t v89; // rcx
  unsigned int *v90; // r9
  __int64 v91; // r9
  unsigned int v92; // r10d
  _DWORD *v93; // r9
  unsigned int v94; // r10d
  LPVOID v95; // r11
  int v96; // eax
  int v97; // eax
  unsigned int *v98; // r9
  __int64 v99; // r9
  _DWORD *v100; // r9
  __int64 v101; // r11
  void *v102; // rcx
  int v103; // eax
  LPVOID v104; // r11
  int v105; // r10d
  DirectUI *v106; // rsi
  _DWORD *v107; // rax
  unsigned int *v108; // r9
  __int64 v109; // r9
  unsigned int v110; // r10d
  _DWORD *v111; // r9
  unsigned int *v112; // r9
  __int64 v113; // r9
  unsigned int v114; // r10d
  _DWORD *v115; // r9
  _DWORD *v116; // rax
  __int64 v117; // rcx
  unsigned int v118; // r9d
  unsigned int v119; // r11d
  unsigned int v120; // r11d
  unsigned int v121; // r11d
  unsigned int v122; // r11d
  int v123; // r9d
  unsigned __int64 v124; // rdx
  int v125; // r9d
  int v126; // r14d
  unsigned int v127; // ecx
  unsigned int v128; // esi
  HANDLE v129; // rax
  void *v130; // rcx
  int v131; // eax
  int v132; // r11d
  HANDLE v133; // rax
  unsigned __int64 v134; // r14
  void *v135; // rax
  unsigned int v136; // r11d
  size_t v137; // rdx
  unsigned __int8 v138; // al
  unsigned __int64 v139; // rcx
  size_t v140; // rcx
  int v141; // r14d
  DirectUI *v142; // r9
  unsigned int v143; // r8d
  int v144; // r14d
  char v145; // bl
  unsigned int v146; // eax
  int v147; // edx
  int v148; // ecx
  _BYTE *v149; // rdx
  unsigned int v150; // r14d
  unsigned int v151; // ecx
  unsigned int v152; // edi
  int v153; // esi
  char v154; // r9
  unsigned int v155; // r8d
  size_t v156; // rdi
  _BYTE *v157; // r15
  int v158; // esi
  unsigned __int8 *v159; // rdx
  int v160; // r12d
  int v161; // eax
  int v162; // r9d
  int v163; // r8d
  int v164; // r14d
  int v165; // r11d
  int v166; // edx
  int v167; // r11d
  int v168; // r14d
  int v169; // r11d
  int v170; // r14d
  unsigned int v171; // r11d
  int v172; // r14d
  int v173; // r11d
  int v174; // r14d
  int v175; // r11d
  int v176; // r14d
  int v177; // r11d
  unsigned int v178; // r14d
  unsigned int v179; // r11d
  int v180; // r14d
  int v181; // r11d
  int v182; // r14d
  int v183; // r11d
  int v184; // r14d
  int v185; // r11d
  int v186; // r14d
  int v187; // r11d
  unsigned int v188; // r14d
  int v189; // r11d
  unsigned int v190; // ecx
  int v191; // r11d
  int v192; // r14d
  int v193; // r11d
  int v194; // r14d
  int v195; // r11d
  int v196; // r14d
  int v197; // r11d
  int v198; // r14d
  HANDLE v199; // rax
  _DWORD *v200; // rax
  int v201; // r14d
  void *v202; // rax
  int v203; // r14d
  HANDLE v204; // rax
  LPVOID v205; // rdx
  int v206; // eax
  _QWORD *v207; // rax
  void *v208; // rcx
  _QWORD *v209; // r14
  HANDLE v210; // rax
  LPVOID v211; // rax
  _OWORD *v212; // rcx
  HANDLE v213; // rax
  LPVOID v214; // rax
  _QWORD *v215; // rax
  HANDLE v216; // rax
  HANDLE v217; // rax
  HANDLE v218; // rax
  HANDLE v219; // rax
  LPVOID v220; // rdx
  HANDLE v221; // rax
  _QWORD *v222; // rax
  HANDLE v223; // rax
  HANDLE v224; // rax
  HANDLE v225; // rax
  HANDLE v226; // rax
  unsigned int *v227; // r9
  __int64 v228; // rdx
  unsigned int v229; // ecx
  unsigned int v230; // r11d
  int v231; // r14d
  __int64 v232; // r9
  __int64 v233; // r9
  unsigned int v234; // esi
  HANDLE v235; // rax
  _DWORD *v236; // rax
  int v237; // eax
  const void **v238; // r9
  size_t v239; // rcx
  _DWORD *v240; // r9
  LPVOID v241; // rcx
  __int64 v242; // r9
  size_t v243; // r10
  _DWORD *v244; // r9
  LPVOID v245; // rcx
  __int64 v246; // r9
  size_t v247; // r10
  HANDLE v248; // rax
  int v249; // eax
  unsigned int v250; // ecx
  void *v251; // r9
  void *v252; // r10
  unsigned int v253; // eax
  void *v254; // r9
  void *v255; // r10
  _DWORD *v256; // rcx
  unsigned int v257; // r11d
  _DWORD *v258; // rcx
  int v259; // r11d
  unsigned int v260; // ecx
  void *v261; // r9
  void *v262; // r10
  unsigned int v263; // r11d
  unsigned int v264; // r14d
  HANDLE v265; // rax
  void *v266; // rax
  void *v267; // r11
  void *v268; // rax
  HANDLE v269; // rax
  _QWORD *v270; // rsi
  HANDLE v271; // rax
  HANDLE v272; // rax
  HANDLE v273; // rax
  HANDLE v274; // rax
  void *v275; // rsi
  HANDLE v276; // rax
  void *v277; // rsi
  HANDLE v278; // rax
  _QWORD *v279; // rsi
  HANDLE v280; // rax
  HANDLE v281; // rax
  HANDLE v282; // rax
  HANDLE v283; // rax
  void *v284; // rsi
  HANDLE v285; // rax
  int v286; // r9d
  __int64 v287; // r11
  int *v288; // rax
  FARPROC v289; // rax
  int v290; // eax
  unsigned int v291; // edx
  void *v292; // r9
  void *v293; // rcx
  void *v294; // rax
  size_t v295; // r8
  void *v296; // r10
  void *v297; // r11
  signed int v298; // eax
  void *v299; // r10
  size_t v300; // r14
  void *v301; // r9
  SIZE_T v302; // rcx
  char *v303; // r8
  unsigned int v304; // ecx
  unsigned __int64 v305; // rax
  unsigned int v306; // r8d
  HANDLE v307; // rax
  _DWORD *v308; // r8
  int v309; // r14d
  HANDLE v310; // rax
  void *v311; // rcx
  void *v312; // r9
  HANDLE v313; // rax
  void *v314; // rcx
  void *v315; // rdx
  void *v316; // rax
  void *v317; // rcx
  size_t v318; // rax
  unsigned int v319; // r14d
  HANDLE v320; // rax
  void *v321; // rcx
  _QWORD *v322; // rax
  HANDLE v323; // rax
  HANDLE v324; // rax
  HANDLE v325; // rax
  HANDLE v326; // rax
  unsigned int *v327; // r9
  _QWORD *v328; // rsi
  void *v329; // r14
  HANDLE v330; // rax
  void *v331; // r14
  HANDLE v332; // rax
  void *v333; // r14
  HANDLE v334; // rax
  HANDLE v335; // rax
  char v336; // r14
  DirectUI *v337; // r11
  int v338; // eax
  SIZE_T v339; // r9
  void *v340; // r10
  size_t v341; // rcx
  int v342; // r11d
  unsigned __int8 *v343; // rdi
  int v344; // ecx
  int v345; // ecx
  int v346; // ecx
  unsigned int v347; // r14d
  int v348; // ecx
  int v349; // r9d
  unsigned int v350; // ebx
  unsigned int v351; // r8d
  _BYTE *v352; // rdx
  char v353; // r10
  _BYTE *v354; // r12
  int v355; // ebx
  unsigned __int8 *v356; // r15
  int v357; // r11d
  int v358; // esi
  unsigned int v359; // r13d
  unsigned __int64 v360; // r10
  int v361; // eax
  int v362; // r9d
  int v363; // r8d
  int v364; // ecx
  int v365; // r9d
  int v366; // r14d
  int v367; // r8d
  int v368; // ebx
  int v369; // r14d
  unsigned int v370; // ebx
  int v371; // r14d
  int v372; // ebx
  unsigned int v373; // r14d
  int v374; // ebx
  int v375; // r14d
  int v376; // ebx
  unsigned int v377; // r14d
  int v378; // ebx
  int v379; // r14d
  unsigned int v380; // ebx
  int v381; // r14d
  int v382; // ebx
  int v383; // r14d
  int v384; // ebx
  int v385; // r14d
  int v386; // ebx
  int v387; // r14d
  int v388; // ebx
  unsigned int v389; // r14d
  int v390; // ebx
  int v391; // edx
  int v392; // ecx
  int v393; // ebx
  int v394; // edx
  int v395; // r14d
  int v396; // r14d
  int v397; // ebx
  int v398; // r14d
  int v399; // ebx
  int v400; // r14d
  int v401; // ebx
  unsigned __int64 j; // rcx
  int v403; // r14d
  void *v404; // r11
  void *v405; // r9
  void *v406; // r9
  void *v407; // r10
  char *v408; // r11
  void *v409; // r11
  void *v410; // r9
  void *v411; // r10
  void *v412; // r10
  void *v413; // r10
  void *v414; // r9
  void *v415; // r11
  void *v416; // rax
  void *v417; // r9
  void *v418; // r11
  SIZE_T v419; // r10
  SIZE_T v420; // rcx
  unsigned int *v421; // rcx
  void *v422; // r10
  void *v423; // r11
  void *v424; // r9
  SIZE_T v425; // rdx
  unsigned int v426; // edx
  HANDLE v427; // rax
  void *v428; // rcx
  LPVOID v429; // rcx
  unsigned int v430; // r10d
  int v431; // r9d
  int v432; // r9d
  __int64 v433; // r11
  size_t *v434; // rax
  LPVOID v435; // rcx
  unsigned int v436; // r10d
  int v437; // r9d
  int v438; // r9d
  __int64 v439; // r11
  _DWORD *v440; // rax
  LPVOID v441; // rcx
  unsigned int v442; // r10d
  int v443; // r9d
  int v444; // r9d
  __int64 v445; // r11
  DirectUI *v446; // rax
  LPVOID v447; // rcx
  unsigned int v448; // r10d
  int v449; // r9d
  int v450; // r9d
  int v451; // r11d
  _DWORD *v452; // rax
  _DWORD *v453; // rcx
  int v454; // r11d
  int v455; // eax
  int v456; // r11d
  int *v457; // rax
  unsigned int *v458; // r9
  __int64 v459; // r9
  unsigned int v460; // r11d
  unsigned int *v461; // r9
  unsigned int v462; // r10d
  int v463; // r9d
  unsigned __int8 *v464; // r13
  __int64 v465; // r11
  unsigned int *v466; // r10
  __int64 v467; // r10
  unsigned int v468; // r9d
  _DWORD *v469; // r10
  int v470; // r9d
  unsigned int v471; // r11d
  unsigned int *v472; // r10
  __int64 v473; // r10
  unsigned int v474; // r9d
  _DWORD *v475; // r10
  _QWORD *v476; // rax
  DirectUI *v477; // rcx
  __int64 v478; // rcx
  unsigned int v479; // r9d
  unsigned __int64 v480; // rdx
  int v481; // esi
  unsigned int v482; // r9d
  unsigned int v483; // ecx
  unsigned int v484; // esi
  HANDLE v485; // rax
  _DWORD *v486; // rax
  int v487; // eax
  DirectUI *v488; // r9
  size_t v489; // rcx
  int v490; // eax
  DirectUI *v491; // r9
  HANDLE v492; // rax
  int v493; // esi
  unsigned __int64 v494; // rsi
  unsigned __int8 v495; // al
  unsigned __int64 v496; // rcx
  SIZE_T v497; // rcx
  int v498; // esi
  unsigned __int8 *v499; // r8
  unsigned int v500; // r11d
  int v501; // edx
  unsigned int v502; // ecx
  int v503; // esi
  char v504; // bl
  int v505; // r9d
  _BYTE *v506; // rdi
  unsigned int v507; // esi
  int v508; // r8d
  unsigned int v509; // ecx
  unsigned int v510; // r9d
  char v511; // al
  size_t v512; // rdi
  _BYTE *v513; // r15
  int v514; // r13d
  unsigned __int8 *v515; // rdx
  int v516; // r12d
  int v517; // eax
  int v518; // r9d
  int v519; // r8d
  int v520; // esi
  int v521; // edx
  int v522; // esi
  int v523; // r11d
  int v524; // esi
  unsigned int v525; // r11d
  int v526; // esi
  int v527; // r11d
  int v528; // esi
  int v529; // r11d
  int v530; // esi
  int v531; // r11d
  unsigned int v532; // esi
  unsigned int v533; // r11d
  int v534; // esi
  int v535; // r11d
  int v536; // esi
  int v537; // r11d
  int v538; // esi
  int v539; // r11d
  int v540; // esi
  int v541; // r11d
  unsigned int v542; // esi
  int v543; // r11d
  unsigned int v544; // esi
  int v545; // r11d
  int v546; // esi
  int v547; // r11d
  int v548; // esi
  int v549; // r11d
  int v550; // esi
  int v551; // r11d
  int v552; // esi
  const void *v553; // rsi
  HANDLE v554; // rax
  unsigned int *v555; // rbx
  int v556; // esi
  HANDLE v557; // rax
  void *v558; // rax
  HANDLE v559; // rax
  _OWORD *v560; // rax
  HANDLE v561; // rax
  _QWORD *v562; // rax
  HANDLE v563; // rax
  _QWORD *v564; // rax
  HANDLE v565; // rax
  HANDLE v566; // rax
  HANDLE v567; // rax
  HANDLE v568; // rax
  __int64 v569; // rdx
  int v570; // esi
  unsigned int v571; // r10d
  unsigned int v572; // r10d
  HANDLE v573; // rax
  HANDLE v574; // rax
  HANDLE v575; // rax
  HANDLE v576; // rax
  unsigned int v577; // ebx
  HANDLE v578; // rax
  _DWORD *v579; // rax
  int v580; // eax
  const void **v581; // r9
  void *v582; // rcx
  LPVOID v583; // rcx
  int v584; // eax
  void *v585; // r10
  LPVOID v586; // rcx
  int v587; // eax
  void *v588; // r10
  HANDLE v589; // rax
  int v590; // eax
  unsigned int v591; // ecx
  void *v592; // r10
  unsigned int v593; // eax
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
  void *v605; // rbx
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
  _DWORD *v617; // rbx
  void *v618; // rcx
  unsigned int v619; // r9d
  int *v620; // rax
  __int64 v621; // r11
  unsigned int v622; // ebx
  unsigned int v623; // r10d
  unsigned int v624; // r9d
  void *v625; // r10
  _DWORD *v626; // rcx
  unsigned int v627; // r10d
  int v628; // r11d
  _DWORD *v629; // rcx
  int v630; // r10d
  int v631; // r11d
  unsigned int v632; // ecx
  unsigned int v633; // r10d
  void *v634; // r9
  unsigned int v635; // esi
  HANDLE v636; // rax
  void *v637; // rax
  void *v638; // rbx
  FARPROC ProcAddress; // rax
  int v640; // eax
  unsigned int v641; // edx
  unsigned __int8 *v642; // r8
  size_t v643; // r11
  void *v644; // rcx
  void *v645; // r9
  signed int LastError; // eax
  SIZE_T v647; // rsi
  void *v648; // r9
  void *v649; // rbx
  _DWORD *v650; // rdi
  SIZE_T v651; // r11
  _DWORD *v652; // rcx
  unsigned int v653; // eax
  unsigned int v654; // r8d
  unsigned int v655; // ecx
  HANDLE v656; // rax
  _DWORD *v657; // rdx
  int v658; // esi
  HANDLE v659; // rax
  void *v660; // rcx
  void *v661; // r8
  HANDLE v662; // rax
  void *v663; // rcx
  void *v664; // rcx
  void *v665; // rax
  size_t v666; // rax
  unsigned int v667; // esi
  HANDLE v668; // rax
  void *v669; // rcx
  _QWORD *v670; // rax
  HANDLE v671; // rax
  HANDLE v672; // rax
  HANDLE v673; // rax
  HANDLE v674; // rax
  unsigned int *v675; // r11
  _QWORD *v676; // rbx
  void *v677; // rsi
  HANDLE v678; // rax
  void *v679; // rsi
  HANDLE v680; // rax
  void *v681; // rsi
  HANDLE v682; // rax
  HANDLE v683; // rax
  char v684; // si
  DirectUI *v685; // r9
  size_t v686; // rdx
  unsigned __int8 v687; // al
  void *v688; // r11
  size_t v689; // r8
  int v690; // r9d
  unsigned int v691; // r14d
  unsigned __int8 *v692; // rsi
  int v693; // r10d
  int v694; // ecx
  unsigned int v695; // ecx
  unsigned int v696; // r10d
  int v697; // eax
  unsigned int v698; // esi
  int v699; // edi
  int v700; // r8d
  _BYTE *v701; // rdx
  char v702; // bl
  int v703; // r14d
  _BYTE *v704; // r12
  int v705; // ebx
  unsigned __int8 *v706; // r15
  unsigned __int64 v707; // r11
  unsigned int v708; // r13d
  int v709; // eax
  int v710; // r10d
  int v711; // r9d
  int v712; // ecx
  int v713; // r10d
  int v714; // esi
  int v715; // r9d
  int v716; // r8d
  int v717; // esi
  unsigned int v718; // r8d
  int v719; // esi
  int v720; // r8d
  unsigned int v721; // esi
  int v722; // r8d
  int v723; // esi
  int v724; // r8d
  unsigned int v725; // esi
  int v726; // r8d
  int v727; // esi
  unsigned int v728; // eax
  int v729; // esi
  int v730; // eax
  unsigned int v731; // esi
  int v732; // eax
  unsigned int v733; // esi
  int v734; // eax
  int v735; // esi
  int v736; // eax
  unsigned int v737; // esi
  int v738; // ecx
  int v739; // eax
  int v740; // edx
  int v741; // esi
  int v742; // esi
  int v743; // eax
  int v744; // esi
  int v745; // eax
  int v746; // esi
  int v747; // eax
  unsigned __int64 i; // rcx
  void *v749; // r10
  void *v750; // rdi
  int v751; // esi
  void *v752; // r9
  void *v753; // r10
  int v754; // eax
  void *v755; // r8
  void *v756; // r9
  void *v757; // r10
  int v758; // eax
  void *v759; // r9
  void *v760; // r10
  SIZE_T v761; // rcx
  void *v762; // r10
  void *v763; // rdi
  unsigned int *v764; // rcx
  int v765; // eax
  void *v766; // r9
  void *v767; // r11
  void *v768; // r10
  HANDLE v769; // rax
  LPVOID v770; // rbx
  DirectUI *v771; // rdi
  int v772; // edi
  __int64 v773; // [rsp+38h] [rbp-D0h] BYREF
  SIZE_T v774; // [rsp+40h] [rbp-C8h]
  void *v775; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v776; // [rsp+50h] [rbp-B8h]
  SIZE_T dwBytes; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID v778; // [rsp+60h] [rbp-A8h]
  LPVOID v779; // [rsp+68h] [rbp-A0h]
  LPVOID v780; // [rsp+70h] [rbp-98h]
  size_t v781; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int8 v782; // [rsp+80h] [rbp-88h]
  _DWORD v783[3]; // [rsp+84h] [rbp-84h] BYREF
  void *v784; // [rsp+90h] [rbp-78h] BYREF
  size_t v785; // [rsp+98h] [rbp-70h] BYREF
  LPVOID v786; // [rsp+A0h] [rbp-68h]
  unsigned __int64 v787; // [rsp+A8h] [rbp-60h]
  LPVOID v788; // [rsp+B0h] [rbp-58h]
  DirectUI *v789; // [rsp+B8h] [rbp-50h] BYREF
  size_t pcchLength; // [rsp+C0h] [rbp-48h] BYREF
  void *v791; // [rsp+C8h] [rbp-40h] BYREF
  LPVOID v792; // [rsp+D0h] [rbp-38h]
  unsigned __int64 v793; // [rsp+D8h] [rbp-30h]
  size_t Size; // [rsp+E0h] [rbp-28h] BYREF
  LPVOID lpMem; // [rsp+E8h] [rbp-20h]
  LPVOID v796; // [rsp+F0h] [rbp-18h]
  size_t v797; // [rsp+F8h] [rbp-10h] BYREF
  void *v798; // [rsp+100h] [rbp-8h] BYREF
  LPVOID Src; // [rsp+108h] [rbp+0h]
  void *v800; // [rsp+110h] [rbp+8h] BYREF
  SIZE_T v801; // [rsp+118h] [rbp+10h]
  SIZE_T v802; // [rsp+120h] [rbp+18h] BYREF
  unsigned int v803; // [rsp+128h] [rbp+20h] BYREF
  size_t v804; // [rsp+130h] [rbp+28h] BYREF
  LPVOID v805; // [rsp+138h] [rbp+30h]
  SIZE_T v806; // [rsp+140h] [rbp+38h] BYREF
  size_t v807; // [rsp+148h] [rbp+40h] BYREF
  LPVOID v808; // [rsp+150h] [rbp+48h]
  int v809; // [rsp+158h] [rbp+50h]
  unsigned int v810; // [rsp+15Ch] [rbp+54h]
  int v811; // [rsp+160h] [rbp+58h]
  unsigned int v812; // [rsp+164h] [rbp+5Ch] BYREF
  unsigned int v813; // [rsp+168h] [rbp+60h] BYREF
  LPVOID v814[2]; // [rsp+170h] [rbp+68h]
  unsigned int v815; // [rsp+180h] [rbp+78h] BYREF
  unsigned int v816; // [rsp+184h] [rbp+7Ch] BYREF
  LPVOID v817[2]; // [rsp+188h] [rbp+80h]
  unsigned int v818; // [rsp+198h] [rbp+90h] BYREF
  int v819; // [rsp+19Ch] [rbp+94h]
  int v820; // [rsp+1A0h] [rbp+98h]
  unsigned int v821; // [rsp+1A4h] [rbp+9Ch] BYREF
  void *v822; // [rsp+1A8h] [rbp+A0h]
  _DWORD *v823; // [rsp+1B0h] [rbp+A8h] BYREF
  unsigned int v824; // [rsp+1C4h] [rbp+BCh]
  HMODULE phModule; // [rsp+1C8h] [rbp+C0h] BYREF
  HMODULE hModule; // [rsp+1D0h] [rbp+C8h] BYREF
  _QWORD v827[2]; // [rsp+1E0h] [rbp+D8h] BYREF
  int v828; // [rsp+1F0h] [rbp+E8h]
  unsigned int v829; // [rsp+1F4h] [rbp+ECh]
  int v830; // [rsp+1F8h] [rbp+F0h]
  _QWORD v831[2]; // [rsp+200h] [rbp+F8h] BYREF
  int v832; // [rsp+210h] [rbp+108h]
  unsigned int v833; // [rsp+214h] [rbp+10Ch]
  int v834; // [rsp+218h] [rbp+110h]
  __int64 v835; // [rsp+230h] [rbp+128h]
  __int64 v836; // [rsp+248h] [rbp+140h]
  __int64 v837; // [rsp+250h] [rbp+148h]
  LPVOID v838; // [rsp+260h] [rbp+158h] BYREF
  LPVOID v839[2]; // [rsp+268h] [rbp+160h] BYREF

  _ValidateNavPaneSettings();
  v0 = g_tbNavPaneShowLibraries;
  v1 = 1;
  if ( g_tbNavPaneShowLibraries )
    goto LABEL_9;
  v3 = 0LL;
  v820 = 0;
  v823 = 0LL;
  v4 = 0;
  v811 = 0;
  v819 = 0;
  v804 = 0LL;
  LODWORD(v776) = 0;
  v822 = LocalAlloc(0x40u, 4uLL);
  v5 = v822;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v804);
  v0 = 2;
  v810 = 2;
  if ( v5 )
  {
    v804 = (size_t)v5;
    *(_OWORD *)v814 = 0LL;
    v7 = 0LL;
    lpMem = 0LL;
    ProcessHeap = GetProcessHeap();
    v9 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v803 = -1;
    v809 = 56;
    if ( !v9 )
    {
      v6 = -1073741801;
      LODWORD(v774) = -1073741801;
      goto LABEL_47;
    }
    v3 = v9;
    *v9 = xmmword_180824B30[0];
    v9[1] = *((_OWORD *)&_ImageBase + 533684);
    v9[2] = *((_OWORD *)&_ImageBase + 533685);
    v9[3] = *((_OWORD *)&_ImageBase + 533686);
    v9[4] = *((_OWORD *)&_ImageBase + 533687);
    v9[5] = *((_OWORD *)&_ImageBase + 533688);
    v9[6] = *((_OWORD *)&_ImageBase + 533689);
    v9[7] = *((_OWORD *)&_ImageBase + 533690);
    v9[8] = *((_OWORD *)&_ImageBase + 533691);
    v9[9] = *((_OWORD *)&_ImageBase + 533692);
    v10 = GetProcessHeap();
    v11 = HeapAlloc(v10, 8u, 8uLL);
    v12 = v11;
    if ( !v11 )
    {
      v6 = -1073741801;
      v4 = 0;
      LODWORD(v774) = -1073741801;
      goto LABEL_47;
    }
    *v11 = qword_180824B20;
    v797 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v13 = RtlUIntAdd(4LL, 4LL, &v773);
    v14 = 0;
    LODWORD(v774) = v13;
    v6 = v13;
    if ( v13 < 0 )
    {
      v7 = v12;
      goto LABEL_31;
    }
    v15 = RtlUIntAdd(0LL, (unsigned int)v773, &dwBytes);
    v7 = v12;
    v6 = v15 | 0x10000000;
    LODWORD(v774) = v15 | 0x10000000;
    if ( v15 < 0 )
      goto LABEL_46;
    LODWORD(v774) = RtlUIntAdd(v16, 160LL, &v773);
    v6 = v774;
    if ( (v774 & 0x80000000) != 0LL )
      goto LABEL_31;
    v17 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v773, &dwBytes);
    v6 = v17 | 0x10000000;
    LODWORD(v774) = v17 | 0x10000000;
    if ( v17 < 0 )
      goto LABEL_46;
    LODWORD(v774) = RtlUIntAdd(v18, v18 + 4, &v773);
    v6 = v774;
    if ( (v774 & 0x80000000) != 0LL )
      goto LABEL_31;
    v19 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v773, &dwBytes);
    v6 = v19 | 0x10000000;
    LODWORD(v774) = v19 | 0x10000000;
    if ( v19 < 0 )
      goto LABEL_46;
    LODWORD(v774) = RtlUIntAdd(v20, v20 + 4, &v773);
    v6 = v774;
    if ( (v774 & 0x80000000) != 0LL )
      goto LABEL_31;
    v21 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v773, &dwBytes);
    v6 = v21 | 0x10000000;
    LODWORD(v774) = v21 | 0x10000000;
    if ( v21 < 0 )
      goto LABEL_46;
    v23 = StringCchLengthW(L"FileExplorer-DisableLibraries", v22, &pcchLength);
    v14 = 0;
    if ( v23 < 0 )
    {
      v6 = -1073741762;
      LODWORD(v774) = -1073741762;
      goto LABEL_31;
    }
    LODWORD(v774) = RtlUIntAdd(4LL, (unsigned int)(2 * (pcchLength + 1)), &v773);
    v6 = v774;
    if ( (v774 & 0x80000000) != 0LL )
      goto LABEL_46;
    v24 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v773, &dwBytes);
    v6 = v24 | 0x10000000;
    LODWORD(v774) = v24 | 0x10000000;
    if ( v24 < 0 )
      goto LABEL_46;
    LODWORD(v774) = RtlUIntAdd(4LL, 4LL, &v773);
    v6 = v774;
    if ( (v774 & 0x80000000) != 0LL )
    {
LABEL_31:
      v4 = v14;
      goto LABEL_47;
    }
    v25 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v773, &dwBytes);
    v6 = v25 | 0x10000000;
    LODWORD(v774) = v25 | 0x10000000;
    if ( v25 < 0 )
      goto LABEL_46;
    LODWORD(v774) = RtlUIntAdd(v26, v26, &v773);
    v6 = v774;
    if ( (v774 & 0x80000000) != 0LL )
      goto LABEL_31;
    v27 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v773, &dwBytes);
    v6 = v27 | 0x10000000;
    LODWORD(v774) = v27 | 0x10000000;
    if ( v27 < 0 )
      goto LABEL_46;
    HIDWORD(Size) = dwBytes;
    v28 = dwBytes;
    v29 = GetProcessHeap();
    v30 = HeapAlloc(v29, 8u, v28);
    if ( !v30 )
    {
      v6 = -1073741801;
      goto LABEL_45;
    }
    lpMem = v30;
    LODWORD(Size) = 0;
    v788 = v12;
    v839[0] = v30;
    v31 = v822;
    v781 = (size_t)v30;
    LODWORD(dwBytes) = 8;
    v786 = v3;
    v784 = v822;
    LODWORD(v774) = RtlULongLongAdd(v30, 4LL, &v791);
    v6 = v774;
    if ( (v774 & 0x80000000) != 0LL )
      goto LABEL_46;
    if ( (char *)v839[0] + 8 > (char *)lpMem + HIDWORD(Size) )
    {
      v6 = -1073741789;
      v4 = v32;
      LODWORD(v774) = -1073741789;
      goto LABEL_47;
    }
    v34 = v791;
    *(_DWORD *)v839[0] = 4;
    *v34 = 0;
    v35 = Size + 1;
    LODWORD(Size) = Size + 1;
    if ( !v33 )
      goto LABEL_44;
    if ( !lpMem )
    {
      v66 = RtlUIntAdd(4LL, v33, &v773);
      v67 = 0;
      LODWORD(v774) = v66;
      v6 = v66;
      if ( v66 < 0 )
        goto LABEL_195;
      v6 = RtlUIntAdd(HIDWORD(Size), (unsigned int)v773, (char *)&Size + 4);
      LODWORD(v774) = v6;
      if ( v6 >= 0 )
      {
        v68 = Size + 1;
        LODWORD(Size) = Size + 1;
        goto LABEL_98;
      }
      goto LABEL_46;
    }
    v69 = (unsigned int *)lpMem;
    v775 = lpMem;
    v781 = (size_t)lpMem;
    LODWORD(v787) = 0;
    if ( !v35 )
      goto LABEL_92;
    while ( 1 )
    {
      v70 = *v69;
      v796 = v3;
      LODWORD(v774) = RtlUIntAdd(4LL, v70, &v773);
      v6 = v774;
      if ( (v774 & 0x80000000) != 0LL )
        goto LABEL_46;
      LODWORD(v774) = RtlULongLongAdd(v775, (unsigned int)v773, &v781);
      v6 = v774;
      if ( (v774 & 0x80000000) != 0LL )
      {
        v3 = v796;
        goto LABEL_46;
      }
      LODWORD(v787) = v787 + 1;
      if ( (unsigned int)v787 >= v72 )
        break;
      v69 = (unsigned int *)v781;
      v775 = (void *)v781;
    }
    v786 = v3;
    v69 = (unsigned int *)v781;
    v775 = (void *)v781;
    v788 = v7;
    LODWORD(dwBytes) = v71;
    v784 = v31;
LABEL_92:
    LODWORD(v774) = RtlULongLongAdd(v69, 4LL, &v791);
    v6 = v774;
    if ( (v774 & 0x80000000) != 0LL )
    {
LABEL_46:
      v4 = v776;
      goto LABEL_47;
    }
    if ( (char *)v775 + v73 + 4 > (char *)lpMem + HIDWORD(Size) )
      goto LABEL_96;
    *(_DWORD *)v775 = v73;
    memcpy_0(v791, v3, v73);
    v68 = Size + 1;
    LODWORD(Size) = Size + 1;
LABEL_98:
    if ( v7 )
    {
      if ( (_DWORD)dwBytes )
        goto LABEL_102;
      goto LABEL_44;
    }
    if ( (_DWORD)dwBytes )
      goto LABEL_44;
LABEL_102:
    if ( !lpMem )
    {
      v74 = RtlUIntAdd(4LL, (unsigned int)dwBytes, &v773);
      v67 = 0;
      LODWORD(v774) = v74;
      v6 = v74;
      if ( v74 < 0 )
        goto LABEL_195;
      v75 = RtlUIntAdd(HIDWORD(Size), (unsigned int)v773, (char *)&Size + 4);
      v77 = Size;
      v6 = v75;
      LODWORD(v774) = v75;
      if ( v75 >= 0 )
        goto LABEL_107;
LABEL_118:
      if ( v6 >= 0 )
        goto LABEL_119;
      goto LABEL_46;
    }
    v78 = (unsigned int *)lpMem;
    v781 = (size_t)lpMem;
    LODWORD(v787) = 0;
    if ( !v68 )
      goto LABEL_113;
    do
    {
      LODWORD(v774) = RtlUIntAdd(4LL, *v78, &v773);
      v6 = v774;
      if ( (v774 & 0x80000000) != 0LL )
        goto LABEL_46;
      v80 = RtlULongLongAdd(v79, (unsigned int)v773, &v781);
      v82 = 0;
      LODWORD(v774) = v80;
      v6 = v80;
      if ( v80 < 0 )
      {
LABEL_548:
        v4 = v82;
        goto LABEL_47;
      }
      v78 = (unsigned int *)v781;
      LODWORD(v787) = v787 + 1;
    }
    while ( (unsigned int)v787 < v81 );
    v788 = v7;
    v786 = v3;
    v784 = v31;
LABEL_113:
    LODWORD(v774) = RtlULongLongAdd(v78, 4LL, &v791);
    v6 = v774;
    if ( (v774 & 0x80000000) != 0LL )
    {
      v76 = 0LL;
      goto LABEL_118;
    }
    if ( (char *)v84 + v83 + 4 > (char *)lpMem + HIDWORD(Size) )
      goto LABEL_96;
    *v84 = v83;
    v76 = 0LL;
    if ( v7 )
    {
      memcpy_0(v791, v7, v83);
      v76 = 0LL;
    }
    v77 = Size;
LABEL_107:
    LODWORD(Size) = ++v77;
LABEL_119:
    if ( lpMem != v76 )
    {
      v90 = (unsigned int *)lpMem;
      v781 = (size_t)lpMem;
      LODWORD(v787) = (_DWORD)v76;
      if ( v77 )
      {
        do
        {
          LODWORD(v774) = RtlUIntAdd(4LL, *v90, &v773);
          v6 = v774;
          if ( (v774 & 0x80000000) != 0LL )
            goto LABEL_46;
          LODWORD(v774) = RtlULongLongAdd(v91, (unsigned int)v773, &v781);
          v6 = v774;
          if ( (v774 & 0x80000000) != 0LL )
            goto LABEL_46;
          v90 = (unsigned int *)v781;
          LODWORD(v787) = v787 + 1;
        }
        while ( (unsigned int)v787 < v92 );
        v788 = v7;
        v786 = v3;
        v784 = v31;
      }
      LODWORD(v774) = RtlULongLongAdd(v90, 4LL, &v791);
      v6 = v774;
      if ( (v774 & 0x80000000) != 0LL )
      {
LABEL_122:
        if ( v6 >= 0 )
          goto LABEL_123;
        goto LABEL_46;
      }
      if ( v93 + 3 <= (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
      {
        v88 = v791;
        v89 = v797;
        *v93 = 8;
        *v88 = v89;
        v87 = Size;
        goto LABEL_125;
      }
      goto LABEL_96;
    }
    LODWORD(v774) = RtlUIntAdd(4LL, 8LL, &v773);
    v6 = v774;
    if ( (v774 & 0x80000000) != 0LL )
      goto LABEL_46;
    v85 = RtlUIntAdd(HIDWORD(Size), (unsigned int)v773, (char *)&Size + 4);
    v87 = Size;
    v6 = v85;
    LODWORD(v774) = v85;
    if ( v85 < 0 )
      goto LABEL_122;
LABEL_125:
    LODWORD(Size) = v87 + 1;
LABEL_123:
    if ( StringCchLengthW(L"FileExplorer-DisableLibraries", v86, &v781) < 0 )
    {
      v6 = -1073741762;
      goto LABEL_45;
    }
    LODWORD(v774) = RtlULongLongAdd(v781, 1LL, &v781);
    v6 = v774;
    if ( (v774 & 0x80000000) == 0LL )
    {
      if ( 2 * (_DWORD)v781 )
      {
        if ( !lpMem )
        {
          v96 = RtlUIntAdd(4LL, (unsigned int)(2 * v781), &v773);
          v95 = 0LL;
          LODWORD(v774) = v96;
          v6 = v96;
          if ( v96 >= 0 )
          {
            v97 = RtlUIntAdd(HIDWORD(Size), (unsigned int)v773, (char *)&Size + 4);
            v94 = Size;
            v6 = v97;
            LODWORD(v774) = v97;
            if ( v97 >= 0 )
            {
              v94 = Size + 1;
              LODWORD(v774) = (_DWORD)v95;
              LODWORD(Size) = Size + 1;
              v6 = (int)v95;
            }
          }
          goto LABEL_151;
        }
        v98 = (unsigned int *)lpMem;
        v781 = (size_t)lpMem;
        LODWORD(v787) = 0;
        if ( v94 )
        {
          do
          {
            LODWORD(v774) = RtlUIntAdd(4LL, *v98, &v773);
            v6 = v774;
            if ( (v774 & 0x80000000) != 0LL )
              goto LABEL_150;
            LODWORD(v774) = RtlULongLongAdd(v99, (unsigned int)v773, &v781);
            v6 = v774;
            if ( (v774 & 0x80000000) != 0LL )
              goto LABEL_150;
            v98 = (unsigned int *)v781;
            LODWORD(v787) = v787 + 1;
          }
          while ( (unsigned int)v787 < v94 );
        }
        LODWORD(v774) = RtlULongLongAdd(v98, 4LL, &v791);
        v6 = v774;
        if ( (v774 & 0x80000000) == 0LL )
        {
          if ( (char *)v100 + v101 + 4 > (char *)lpMem + HIDWORD(Size) )
          {
            v6 = -1073741789;
            goto LABEL_149;
          }
          v102 = v791;
          *v100 = v101;
          memcpy_0(v102, L"FileExplorer-DisableLibraries", (unsigned int)v101);
          v94 = Size + 1;
          LODWORD(Size) = Size + 1;
        }
      }
      else
      {
        v6 = -1073741811;
LABEL_149:
        LODWORD(v774) = v6;
      }
LABEL_150:
      v95 = 0LL;
    }
LABEL_151:
    if ( v6 < 0 )
      goto LABEL_46;
    if ( lpMem != v95 )
    {
      v108 = (unsigned int *)lpMem;
      v781 = (size_t)lpMem;
      LODWORD(v787) = (_DWORD)v95;
      if ( v94 )
      {
        do
        {
          LODWORD(v774) = RtlUIntAdd(4LL, *v108, &v773);
          v6 = v774;
          if ( (v774 & 0x80000000) != 0LL )
            goto LABEL_46;
          LODWORD(v774) = RtlULongLongAdd(v109, (unsigned int)v773, &v781);
          v6 = v774;
          if ( (v774 & 0x80000000) != 0LL )
            goto LABEL_46;
          v108 = (unsigned int *)v781;
          LODWORD(v787) = v787 + 1;
        }
        while ( (unsigned int)v787 < v110 );
        v788 = v7;
        v786 = v3;
        v784 = v31;
      }
      LODWORD(v774) = RtlULongLongAdd(v108, 4LL, &v791);
      v6 = v774;
      if ( (v774 & 0x80000000) != 0LL )
      {
LABEL_155:
        if ( v6 >= 0 )
          goto LABEL_156;
        goto LABEL_46;
      }
      if ( v111 + 2 <= (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
      {
        v107 = v791;
        *v111 = 4;
        *v107 = (_DWORD)v104;
        v105 = Size;
        goto LABEL_160;
      }
      goto LABEL_96;
    }
    LODWORD(v774) = RtlUIntAdd(4LL, 4LL, &v773);
    v6 = v774;
    if ( (v774 & 0x80000000) != 0LL )
      goto LABEL_46;
    v103 = RtlUIntAdd(HIDWORD(Size), (unsigned int)v773, (char *)&Size + 4);
    v105 = Size;
    v6 = v103;
    LODWORD(v774) = v103;
    if ( v103 < 0 )
      goto LABEL_155;
LABEL_160:
    LODWORD(Size) = ++v105;
LABEL_156:
    if ( lpMem == v104 )
    {
      LODWORD(v774) = RtlUIntAdd(4LL, 4LL, &v773);
      v6 = v774;
      if ( (v774 & 0x80000000) != 0LL )
        goto LABEL_46;
      LODWORD(v774) = RtlUIntAdd(HIDWORD(Size), (unsigned int)v773, (char *)&Size + 4);
      v6 = v774;
      if ( (v774 & 0x80000000) == 0LL )
      {
        LODWORD(Size) = Size + 1;
        v106 = 0LL;
LABEL_178:
        LODWORD(v774) = RtlUIntAdd(4LL, 4LL, &v773);
        v6 = v774;
        if ( (v774 & 0x80000000) != 0LL )
          goto LABEL_46;
        LODWORD(dwBytes) = v773;
        LODWORD(v774) = RtlUIntAdd(v117, 8LL, &v773);
        v6 = v774;
        if ( (v774 & 0x80000000) != 0LL )
          goto LABEL_46;
        LODWORD(v774) = RtlUIntAdd(v118, (unsigned int)v773, &dwBytes);
        v6 = v774;
        if ( (v774 & 0x80000000) != 0LL )
          goto LABEL_190;
        LODWORD(v774) = RtlUIntAdd(v119, v119, &v773);
        v6 = v774;
        if ( (v774 & 0x80000000) != 0LL )
          goto LABEL_46;
        LODWORD(v774) = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v773, &dwBytes);
        v6 = v774;
        if ( (v774 & 0x80000000) != 0LL )
          goto LABEL_190;
        LODWORD(v774) = RtlUIntAdd(v120, v120, &v773);
        v6 = v774;
        if ( (v774 & 0x80000000) != 0LL )
          goto LABEL_46;
        LODWORD(v774) = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v773, &dwBytes);
        v6 = v774;
        if ( (v774 & 0x80000000) != 0LL )
          goto LABEL_190;
        LODWORD(v774) = RtlUIntAdd(v121, v121, &v773);
        v6 = v774;
        if ( (v774 & 0x80000000) != 0LL )
          goto LABEL_46;
        LODWORD(v774) = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v773, &dwBytes);
        v6 = v774;
        if ( (v774 & 0x80000000) != 0LL )
          goto LABEL_190;
        LODWORD(v774) = RtlUIntAdd(v122, v122, &v773);
        v6 = v774;
        if ( (v774 & 0x80000000) != 0LL )
          goto LABEL_46;
        LODWORD(v774) = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v773, &dwBytes);
        v6 = v774;
        if ( (v774 & 0x80000000) == 0LL )
        {
          v123 = dwBytes;
          goto LABEL_192;
        }
LABEL_190:
        if ( v6 < 0 )
          goto LABEL_46;
        v123 = v785;
LABEL_192:
        LODWORD(dwBytes) = v123;
        LODWORD(v801) = 0;
        v778 = 0LL;
        v779 = 0LL;
        LODWORD(v800) = 0;
        v780 = 0LL;
        v783[0] = 0;
        v792 = 0LL;
        v839[0] = 0LL;
        v793 = 0LL;
        pcchLength = __rdtsc();
        v812 = 8;
        v126 = RtlUIntAdd(8LL, HIDWORD(Size), &v812);
        if ( v126 >= 0 )
        {
          v127 = (v812 + 7) & 0xFFFFFFF8;
          if ( v127 < v812 )
          {
            v6 = -805306219;
            LODWORD(v774) = -805306219;
LABEL_195:
            v4 = v67;
LABEL_47:
            Size = 0LL;
            v36 = lpMem;
            if ( lpMem )
            {
              v37 = GetProcessHeap();
              HeapFree(v37, 0, v36);
              lpMem = 0LL;
            }
            v814[0] = 0LL;
            v38 = v814[1];
            if ( v814[1] )
            {
              v39 = GetProcessHeap();
              HeapFree(v39, 0, v38);
              v814[1] = 0LL;
            }
            if ( v3 )
            {
              v40 = GetProcessHeap();
              HeapFree(v40, 0, v3);
            }
            if ( v7 )
            {
              v41 = GetProcessHeap();
              HeapFree(v41, 0, v7);
            }
            if ( v6 < 0 )
            {
              v0 = v810;
              LODWORD(v3) = v820;
              goto LABEL_878;
            }
            if ( !v4 )
            {
LABEL_876:
              v0 = v810;
              v772 = v819;
              LODWORD(v3) = v820;
              v823 = v822;
              v804 = 0LL;
              goto LABEL_879;
            }
            v42 = 0LL;
            v808 = 0LL;
            v43 = 0LL;
            *(_OWORD *)v817 = 0LL;
            v44 = GetProcessHeap();
            v45 = HeapAlloc(v44, 8u, 0xA0uLL);
            if ( !v45 )
              goto LABEL_73;
            v42 = v45;
            *v45 = xmmword_180824B30[0];
            v45[1] = xmmword_180824B30[1];
            v45[2] = xmmword_180824B30[2];
            v45[3] = xmmword_180824B30[3];
            v45[4] = xmmword_180824B30[4];
            v45[5] = xmmword_180824B30[5];
            v45[6] = xmmword_180824B30[6];
            v45[7] = xmmword_180824B30[7];
            v45[8] = xmmword_180824B30[8];
            v45[9] = xmmword_180824B30[9];
            v46 = GetProcessHeap();
            v47 = HeapAlloc(v46, 8u, 8uLL);
            v48 = v47;
            if ( !v47 )
              goto LABEL_73;
            *v47 = qword_180824B20;
            v789 = (DirectUI *)__rdtsc();
            LODWORD(dwBytes) = 0;
            v43 = v48;
            if ( (int)RtlUIntAdd(4LL, 4LL, &v785) < 0 )
              goto LABEL_73;
            if ( (int)RtlUIntAdd(0LL, (unsigned int)v785, &dwBytes) < 0 )
              goto LABEL_73;
            if ( (int)RtlUIntAdd(v49, 160LL, &v785) < 0 )
              goto LABEL_73;
            if ( (int)RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v785, &dwBytes) < 0 )
              goto LABEL_73;
            if ( (int)RtlUIntAdd(v50, 8LL, &v785) < 0 )
              goto LABEL_73;
            if ( (int)RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v785, &dwBytes) < 0 )
              goto LABEL_73;
            if ( (int)RtlUIntAdd(v51, 8LL, &v785) < 0 )
              goto LABEL_73;
            if ( (int)RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v785, &dwBytes) < 0 )
              goto LABEL_73;
            HIDWORD(v807) = dwBytes;
            v52 = dwBytes;
            v53 = GetProcessHeap();
            v54 = HeapAlloc(v53, 8u, v52);
            if ( !v54 )
              goto LABEL_73;
            v808 = v54;
            LODWORD(v807) = 0;
            v784 = v48;
            LODWORD(v785) = 8;
            v796 = v54;
            v839[0] = v42;
            if ( (int)RtlULongLongAdd(v54, 4LL, &v798) < 0 || v56 + 2 > (_DWORD *)((char *)v56 + HIDWORD(v807)) )
              goto LABEL_73;
            v57 = v798;
            *v56 = 4;
            *v57 = 4;
            v58 = v807 + 1;
            LODWORD(v807) = v807 + 1;
            if ( v808 )
            {
              v458 = (unsigned int *)v808;
              *(_QWORD *)&v783[1] = v808;
              LODWORD(v773) = 0;
              if ( v58 )
              {
                while ( (int)RtlUIntAdd(4LL, *v458, &v785) >= 0
                     && (int)RtlULongLongAdd(v459, (unsigned int)v785, &v783[1]) >= 0 )
                {
                  v458 = *(unsigned int **)&v783[1];
                  LODWORD(v773) = v773 + 1;
                  v784 = v48;
                  v839[0] = v42;
                  if ( (unsigned int)v773 >= v460 )
                    goto LABEL_554;
                }
                goto LABEL_73;
              }
LABEL_554:
              if ( (int)RtlULongLongAdd(v458, 4LL, &v798) < 0 || (char *)v461 + v462 + 4 > (char *)v808 + HIDWORD(v807) )
                goto LABEL_73;
              *v461 = v462;
              memcpy_0(v798, v42, v462);
              v59 = 0LL;
            }
            else if ( (int)RtlUIntAdd(4LL, v55, &v785) < 0
                   || (int)RtlUIntAdd(HIDWORD(v807), (unsigned int)v785, (char *)&v807 + 4) < 0 )
            {
              goto LABEL_73;
            }
            v463 = v807 + 1;
            LODWORD(v807) = v807 + 1;
            if ( !v48 )
              goto LABEL_73;
            if ( v808 == v59 )
            {
              v464 = 0LL;
              if ( (int)RtlUIntAdd(4LL, 8LL, &v785) < 0
                || (int)RtlUIntAdd(HIDWORD(v807), (unsigned int)v785, (char *)&v807 + 4) < 0 )
              {
                goto LABEL_73;
              }
            }
            else
            {
              v466 = (unsigned int *)v808;
              *(_QWORD *)&v783[1] = v808;
              LODWORD(v773) = (_DWORD)v59;
              if ( v463 )
              {
                while ( (int)RtlUIntAdd(4LL, *v466, &v785) >= 0
                     && (int)RtlULongLongAdd(v467, (unsigned int)v785, &v783[1]) >= 0 )
                {
                  v466 = *(unsigned int **)&v783[1];
                  LODWORD(v773) = v773 + 1;
                  v784 = v48;
                  v839[0] = v42;
                  if ( (unsigned int)v773 >= v468 )
                    goto LABEL_566;
                }
                goto LABEL_73;
              }
LABEL_566:
              if ( (int)RtlULongLongAdd(v466, 4LL, &v798) < 0 || v469 + 3 > (_DWORD *)((char *)v808 + HIDWORD(v807)) )
                goto LABEL_73;
              *v469 = 8;
              v464 = 0LL;
              memcpy_0(v798, v43, 8uLL);
              v465 = 4LL;
            }
            v470 = v807 + 1;
            LODWORD(v807) = v807 + 1;
            if ( v808 )
            {
              v472 = (unsigned int *)v808;
              *(_QWORD *)&v783[1] = v808;
              LODWORD(v773) = 0;
              if ( v470 )
              {
                do
                {
                  if ( (int)RtlUIntAdd(4LL, *v472, &v785) < 0
                    || (int)RtlULongLongAdd(v473, (unsigned int)v785, &v783[1]) < 0 )
                  {
                    goto LABEL_73;
                  }
                  v472 = *(unsigned int **)&v783[1];
                  LODWORD(v773) = v773 + 1;
                  v784 = v43;
                  v839[0] = v42;
                }
                while ( (unsigned int)v773 < v474 );
                v464 = 0LL;
                v465 = 4LL;
              }
              if ( (int)RtlULongLongAdd(v472, v465, &v798) < 0 || v475 + 3 > (_DWORD *)((char *)v808 + HIDWORD(v807)) )
                goto LABEL_73;
              v476 = v798;
              v477 = v789;
              *v475 = 8;
              *v476 = v477;
            }
            else if ( (int)RtlUIntAdd((unsigned int)v465, 8LL, &v785) < 0
                   || (int)RtlUIntAdd(HIDWORD(v807), (unsigned int)v785, (char *)&v807 + 4) < 0 )
            {
              goto LABEL_73;
            }
            LODWORD(v807) = v807 + 1;
            if ( (int)RtlUIntAdd(v471, v471, &v785) >= 0 )
            {
              LODWORD(v773) = v785;
              if ( (int)RtlUIntAdd(v478, 8LL, &v785) >= 0 && (int)RtlUIntAdd(v479, (unsigned int)v785, &v773) >= 0 )
              {
                LODWORD(v776) = v773;
                LODWORD(v800) = 0;
                v778 = 0LL;
                v779 = 0LL;
                LODWORD(v801) = 0;
                v780 = 0LL;
                v783[0] = 0;
                v792 = 0LL;
                v788 = 0LL;
                v786 = 0LL;
                v802 = __rdtsc();
                v813 = 8;
                v481 = RtlUIntAdd(8LL, HIDWORD(v807), &v813);
                if ( v481 >= 0 )
                {
                  v483 = (v813 + 7) & 0xFFFFFFF8;
                  if ( v483 < v813 )
                    goto LABEL_73;
                  v813 = (v813 + 7) & 0xFFFFFFF8;
                  v484 = v483;
                  v485 = GetProcessHeap();
                  v486 = HeapAlloc(v485, 8u, v484);
                  v806 = (SIZE_T)v486;
                  if ( !v486 )
                    goto LABEL_73;
                  v781 = (size_t)v486;
                  *v486 = v807;
                  v487 = RtlULongLongAdd(v486, 4LL, &v781);
                  v789 = v488;
                  v481 = v487;
                  v784 = v43;
                  v839[0] = v42;
                  if ( v487 < 0
                    || (v489 = v781,
                        *(_DWORD *)v781 = HIDWORD(v807),
                        v490 = RtlULongLongAdd(v489, 4LL, &v781),
                        v789 = v491,
                        v481 = v490,
                        v784 = v43,
                        v839[0] = v42,
                        v490 < 0) )
                  {
                    v492 = GetProcessHeap();
                    HeapFree(v492, 0, v789);
                    v482 = (unsigned int)v800;
                  }
                  else
                  {
                    *(_QWORD *)((char *)v491 + v813 - 8) = v802;
                    memcpy_0((void *)v781, v808, HIDWORD(v807));
                    v464 = (unsigned __int8 *)v806;
                    v482 = v813;
                    v786 = (LPVOID)v806;
                    LODWORD(v800) = v813;
                    v784 = v43;
                    v839[0] = v42;
                  }
                }
                v493 = v481 | 0x10000000;
                if ( v493 < 0 )
                  goto LABEL_660;
                v775 = 0LL;
                if ( v464 )
                {
                  v494 = v482;
                  if ( !v482
                    || (*(_QWORD *)&v783[1] = v482 + 8LL,
                        (v802 = (SIZE_T)DirectUI::HAlloc(*(DirectUI **)&v783[1], v480)) == 0) )
                  {
                    v493 = -805306367;
LABEL_661:
                    v594 = GetProcessHeap();
                    HeapFree(v594, 0, v464);
LABEL_662:
                    v595 = v778;
                    if ( v778 )
                    {
                      v596 = (void *)*((_QWORD *)v778 + 1);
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
                    v603 = v779;
                    if ( v779 )
                    {
                      v604 = GetProcessHeap();
                      HeapFree(v604, 0, v603);
                    }
                    v605 = v780;
                    if ( v780 )
                    {
                      v606 = GetProcessHeap();
                      HeapFree(v606, 0, v605);
                    }
                    v607 = v792;
                    if ( v792 )
                    {
                      v608 = (void *)*((_QWORD *)v792 + 1);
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
                    v615 = v788;
                    if ( v788 )
                    {
                      v616 = GetProcessHeap();
                      HeapFree(v616, 0, v615);
                    }
                    if ( v493 >= 0 )
                    {
                      if ( LODWORD(v817[0]) )
                      {
                        v617 = v817[1];
                        if ( v817[1] )
                        {
                          v797 = (size_t)v817[1];
                          if ( (int)RtlULongLongAdd(v817[1], 4LL, &v797) >= 0 )
                          {
                            v620 = (int *)v797;
                            if ( !*v617 )
                              v620 = 0LL;
                            if ( *v617 == 4 && *v620 >= 0 && v617 && LODWORD(v817[0]) > v619 )
                            {
                              v775 = v617;
                              v621 = v619 + 3;
                              v622 = 0;
                              while ( (int)RtlULongLongAdd(v618, v621, &v775) >= 0
                                   && (int)RtlULongLongAdd(v775, v623, &v775) >= 0 )
                              {
                                v618 = v775;
                                v622 += v624;
                                if ( v622 >= v624 )
                                {
                                  RtlULongLongAdd(v775, v621, &v775);
                                  goto LABEL_73;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    goto LABEL_73;
                  }
                  v495 = 0;
                  v782 = 0;
                  v496 = 0LL;
                  if ( v494 )
                  {
                    do
                      v495 ^= v464[v496++];
                    while ( v496 < v494 );
                    v782 = v495;
                  }
                  v497 = v802;
                  v781 = v802;
                  v838 = (LPVOID)0xC81ECB17B1B54A58LL;
                  LODWORD(dwBytes) = 0;
                  v498 = -1;
                  v499 = v464;
                  LODWORD(v787) = 0;
                  v500 = 0;
                  v501 = (unsigned __int8)v800 & 7;
                  if ( ((unsigned __int8)v800 & 7) != 0 )
                  {
                    v502 = 0;
                    v503 = 0;
                    LODWORD(v773) = 0;
                    v504 = 56;
                    do
                    {
                      v505 = *v499++;
                      if ( v502 >= 4 )
                        v503 |= v505 << v504;
                      else
                        v500 |= v505 << (v504 - 32);
                      v504 -= 8;
                      v502 = v773 + 1;
                      LODWORD(v787) = v503;
                      LODWORD(dwBytes) = v500;
                      LODWORD(v773) = v502;
                    }
                    while ( (int)v502 < v501 );
                    v506 = (_BYTE *)v781;
                    v500 ^= 0xB17A307A;
                    v507 = v503 ^ 0x42F6B18D;
                    pcchLength = (size_t)v499;
                    v784 = v43;
                    v508 = 0;
                    v839[0] = v42;
                    v509 = v500;
                    v786 = v464;
                    v510 = v507;
                    do
                    {
                      v797 = (size_t)(v506 + 1);
                      if ( v508 >= 4 )
                      {
                        v510 = __ROL4__(v510, 8);
                        v511 = v510;
                      }
                      else
                      {
                        v509 = __ROL4__(v509, 8);
                        v511 = v509;
                      }
                      *v506 = v511;
                      ++v508;
                      v506 = (_BYTE *)v797;
                    }
                    while ( v508 < v501 );
                    v499 = (unsigned __int8 *)pcchLength;
                    v497 = v797;
                    v781 = v797;
                    v495 = v782;
                    if ( (unsigned int)v501 <= 4 )
                    {
                      v498 = 0;
                      if ( (unsigned int)v501 >= 4 )
                        goto LABEL_614;
                      v500 = v500 >> (8 * (4 - v501)) << (8 * (4 - v501));
                    }
                    else
                    {
                      v498 = v507 >> (8 * (8 - v501)) << (8 * (8 - v501));
                    }
                    v497 = v781;
                  }
LABEL_614:
                  v797 = (unsigned __int64)(unsigned int)v800 >> 3;
                  if ( v797 )
                  {
                    v512 = v797;
                    v513 = (_BYTE *)(v497 + 7);
                    v514 = dwBytes;
                    v515 = v499 + 2;
                    v516 = WORD2(v838);
                    LODWORD(v785) = 19032;
                    LODWORD(v773) = WORD1(v838);
                    v517 = v787;
                    do
                    {
                      v518 = v515[1] | ((*v515 | ((*(v515 - 1) | (*(v515 - 2) << 8)) << 8)) << 8);
                      v519 = v515[5] | ((v515[4] | ((v515[3] | (v515[2] << 8)) << 8)) << 8);
                      v797 = (size_t)(v515 + 8);
                      v520 = v519 ^ v498;
                      v521 = v500 ^ v518 ^ (v520 - 19032);
                      v522 = (__ROR4__(v521 ^ HIDWORD(v838), 7) + WORD1(v838) * __ROR4__(v521, 15)) ^ v520;
                      v523 = (v516 * __ROR4__(v522 - 1313519016, 9) - __ROR4__(v522, 10)) ^ v521 ^ HIDWORD(v838);
                      v524 = (__ROL4__(v523, 5) + HIWORD(v838) * __ROL4__(v523 ^ v516, 4)) ^ v522;
                      v525 = (HIDWORD(v838) - (v524 ^ 0xB1B54A58)) ^ v523;
                      v526 = (WORD1(v838) * (v525 - 19032) - (v525 >> 6)) ^ v524;
                      v527 = (19032 * (v516 ^ __ROR4__(v526, 15))) ^ v525;
                      v528 = (v516 * (HIWORD(v838) + __ROR4__(~v527, 3))) ^ v526;
                      v529 = (v528 - 19032 - HIDWORD(v838)) ^ v527;
                      v530 = (v773 * (v529 ^ HIWORD(v838))) ^ __ROR4__(v529, 10) ^ v528;
                      v531 = __ROR4__(v530, 3) ^ (v516 * __ROL4__(v530 ^ 0x4A58, 6)) ^ v529;
                      v532 = (19032 * (__ROR4__(v531, 15) - HIWORD(v838))) ^ v530;
                      v533 = (v532 >> 15) ^ (19032 * __ROL4__(v532 - v516, 3)) ^ (v532 >> 1) ^ (19032
                                                                                              * (v532 ^ HIWORD(v838))) ^ v531;
                      v534 = (WORD1(v838) * (v533 - v516) - (v533 >> 13)) ^ v532;
                      v535 = __ROR4__(v534, 11) ^ (v516 * __ROR4__(-1313519016 - v534, 9)) ^ v533;
                      v536 = (v535 - HIWORD(v838) + 1313519016) ^ v534;
                      v537 = (19032 * (v773 ^ v536) - __ROR4__(v536, 7)) ^ v535;
                      v538 = (WORD1(v838) * __ROL4__(v537 ^ HIWORD(v838), 4) - __ROR4__(v537, 16)) ^ v536;
                      v539 = (__ROR4__(v538, 4) + v516 * __ROR4__(-1313519016 - v538, 10)) ^ v537;
                      v540 = __ROR4__(v539, 9) ^ (HIWORD(v838) * __ROR4__(v539 + 1313519016, 4)) ^ v538;
                      v541 = (19032 * __ROL4__(v540 ^ HIDWORD(v838), 8) - __ROL4__(v540, 2)) ^ v539;
                      v542 = (WORD1(v838) * __ROR4__(HIDWORD(v838) - v541, 11) - __ROR4__(v541, 12)) ^ v540;
                      v543 = (v542 >> 8) ^ (v516 * (v542 ^ WORD1(v838))) ^ v541;
                      v515 = (unsigned __int8 *)v797;
                      v544 = v543 ^ HIDWORD(v838) ^ v542 ^ 0xB1B54A58;
                      v545 = v514 ^ v543;
                      *(v513 - 4) = v545;
                      v546 = v517 ^ v544;
                      *v513 = v546;
                      v514 = v518;
                      v547 = __ROR4__(v545, 8);
                      v517 = v519;
                      *(v513 - 5) = v547;
                      v513 += 8;
                      v548 = __ROR4__(v546, 8);
                      *(v513 - 9) = v548;
                      v549 = __ROR4__(v547, 8);
                      *(v513 - 14) = v549;
                      v550 = __ROR4__(v548, 8);
                      *(v513 - 10) = v550;
                      v551 = __ROR4__(v549, 8);
                      v552 = __ROR4__(v550, 8);
                      *(v513 - 15) = v551;
                      *(v513 - 11) = v552;
                      v498 = __ROR4__(v552, 8);
                      v500 = __ROR4__(v551, 8);
                      --v512;
                    }
                    while ( v512 );
                    v495 = v782;
                    v6 = v774;
                    v42 = v839[0];
                    v43 = v784;
                    v464 = (unsigned __int8 *)v786;
                  }
                  v553 = (const void *)v802;
                  *(_QWORD *)(v802 + (unsigned int)v800) = v495;
                  v836 = 160LL;
                  v554 = GetProcessHeap();
                  v555 = (unsigned int *)HeapAlloc(v554, 8u, 0x30uLL);
                  if ( v555 )
                  {
                    *v555 = v783[1];
                    v557 = GetProcessHeap();
                    v558 = HeapAlloc(v557, 8u, v783[1]);
                    if ( !v558 )
                      goto LABEL_639;
                    *((_QWORD *)v555 + 1) = v558;
                    memcpy_0(v558, v553, v783[1]);
                    v555[4] = 160;
                    v559 = GetProcessHeap();
                    v560 = HeapAlloc(v559, 8u, 0xA0uLL);
                    if ( !v560 )
                      goto LABEL_639;
                    *((_QWORD *)v555 + 3) = v560;
                    *v560 = xmmword_180824A80[0];
                    v560[1] = xmmword_180824A80[1];
                    v560[2] = xmmword_180824A80[2];
                    v560[3] = xmmword_180824A80[3];
                    v560[4] = xmmword_180824A80[4];
                    v560[5] = xmmword_180824A80[5];
                    v560[6] = xmmword_180824A80[6];
                    v560[7] = xmmword_180824A80[7];
                    v560[8] = xmmword_180824A80[8];
                    v560[9] = xmmword_180824A80[9];
                    v555[8] = 8;
                    v561 = GetProcessHeap();
                    v562 = HeapAlloc(v561, 8u, 8uLL);
                    v556 = 0;
                    if ( v562 )
                    {
                      *((_QWORD *)v555 + 5) = v562;
                      *v562 = qword_180824A78;
                      v775 = 0LL;
                    }
                    else
                    {
LABEL_639:
                      v556 = -1073741801;
                      v797 = *((_QWORD *)v555 + 1);
                      if ( v797 )
                      {
                        v573 = GetProcessHeap();
                        HeapFree(v573, 0, (LPVOID)v797);
                        *((_QWORD *)v555 + 1) = 0LL;
                      }
                      v797 = *((_QWORD *)v555 + 3);
                      if ( v797 )
                      {
                        v574 = GetProcessHeap();
                        HeapFree(v574, 0, (LPVOID)v797);
                        *((_QWORD *)v555 + 3) = 0LL;
                      }
                      v797 = *((_QWORD *)v555 + 5);
                      if ( v797 )
                      {
                        v575 = GetProcessHeap();
                        HeapFree(v575, 0, (LPVOID)v797);
                        *((_QWORD *)v555 + 5) = 0LL;
                      }
                      v576 = GetProcessHeap();
                      HeapFree(v576, 0, v555);
                      v555 = 0LL;
                    }
                  }
                  else
                  {
                    v556 = -1073741801;
                    v555 = 0LL;
                  }
                  v778 = v555;
                  v563 = GetProcessHeap();
                  HeapFree(v563, 0, (LPVOID)v802);
                  v564 = v775;
                  if ( v775 )
                  {
                    v797 = *((_QWORD *)v775 + 1);
                    if ( v797 )
                    {
                      v565 = GetProcessHeap();
                      HeapFree(v565, 0, (LPVOID)v797);
                      v564 = v775;
                      *((_QWORD *)v775 + 1) = 0LL;
                    }
                    v797 = v564[3];
                    if ( v797 )
                    {
                      v566 = GetProcessHeap();
                      HeapFree(v566, 0, (LPVOID)v797);
                      v564 = v775;
                      *((_QWORD *)v775 + 3) = 0LL;
                    }
                    v797 = v564[5];
                    if ( v797 )
                    {
                      v567 = GetProcessHeap();
                      HeapFree(v567, 0, (LPVOID)v797);
                      *((_QWORD *)v775 + 5) = 0LL;
                    }
                    v568 = GetProcessHeap();
                    HeapFree(v568, 0, v775);
                    v778 = v555;
                  }
                  v493 = v556 | 0x10000000;
                  if ( v493 < 0 )
                    goto LABEL_660;
                  v569 = *v555;
                  v781 = (size_t)v555;
                  LODWORD(dwBytes) = 4;
                  v570 = RtlUIntAdd(4LL, v569, &dwBytes);
                  if ( v570 >= 0 )
                  {
                    v570 = RtlUIntAdd((unsigned int)dwBytes, v571, &dwBytes);
                    if ( v570 >= 0 )
                    {
                      v570 = RtlUIntAdd((unsigned int)dwBytes, v555[4], &dwBytes);
                      if ( v570 >= 0 )
                      {
                        v570 = RtlUIntAdd((unsigned int)dwBytes, v572, &dwBytes);
                        if ( v570 >= 0 )
                        {
                          v570 = RtlUIntAdd((unsigned int)dwBytes, v555[8], &dwBytes);
                          if ( v570 >= 0 )
                          {
                            LODWORD(v773) = dwBytes;
                            v577 = dwBytes;
                            v578 = GetProcessHeap();
                            v579 = HeapAlloc(v578, 8u, v577);
                            *(_QWORD *)&v783[1] = v579;
                            if ( !v579 )
                              goto LABEL_728;
                            v839[0] = v579;
                            *v579 = *(_DWORD *)v781;
                            v580 = RtlULongLongAdd(v579, 4LL, v839);
                            v786 = v582;
                            v555 = (unsigned int *)v581;
                            v778 = v581;
                            v570 = v580;
                            if ( v580 < 0 )
                              goto LABEL_655;
                            memcpy_0(v839[0], v581[1], *(unsigned int *)v581);
                            v570 = RtlULongLongAdd(v839[0], *v555, v839);
                            v786 = *(LPVOID *)&v783[1];
                            v778 = v555;
                            if ( v570 < 0 )
                              goto LABEL_655;
                            v583 = v839[0];
                            *(_DWORD *)v839[0] = v555[4];
                            v584 = RtlULongLongAdd(v583, 4LL, v839);
                            v786 = v585;
                            v570 = v584;
                            v778 = v555;
                            if ( v584 < 0 )
                              goto LABEL_655;
                            memcpy_0(v839[0], *((const void **)v555 + 3), v555[4]);
                            v570 = RtlULongLongAdd(v839[0], v555[4], v839);
                            v786 = *(LPVOID *)&v783[1];
                            v778 = v555;
                            if ( v570 < 0 )
                              goto LABEL_655;
                            v586 = v839[0];
                            *(_DWORD *)v839[0] = v555[8];
                            v587 = RtlULongLongAdd(v586, 4LL, v839);
                            v786 = v588;
                            v570 = v587;
                            v778 = v555;
                            if ( v587 < 0
                              || (memcpy_0(v839[0], *((const void **)v555 + 5), v555[8]),
                                  v570 = RtlULongLongAdd(v839[0], v555[8], v839),
                                  v778 = v555,
                                  v786 = *(LPVOID *)&v783[1],
                                  v570 < 0) )
                            {
LABEL_655:
                              v589 = GetProcessHeap();
                              HeapFree(v589, 0, v786);
                            }
                            else
                            {
                              v779 = *(LPVOID *)&v783[1];
                              LODWORD(v801) = v773;
                              v778 = v555;
                            }
                          }
                        }
                      }
                    }
                  }
                  v493 = v570 | 0x10000000;
                  if ( v493 < 0 )
                    goto LABEL_660;
                  v816 = 8;
                  v590 = RtlUIntAdd(8LL, (unsigned int)v776, &v816);
                  v493 = v590 | 0x10000000;
                  if ( v590 < 0 )
                    goto LABEL_660;
                  v593 = (v816 + 7) & 0xFFFFFFF8;
                  if ( v593 < v816 )
                  {
                    v493 = -1073741675;
                    goto LABEL_660;
                  }
                  v821 = (v816 + 7) & 0xFFFFFFF8;
                  v779 = v592;
                  v778 = v555;
                  v493 = RtlUIntAdd(v593, v591, &v821);
                  if ( v493 < 0 )
                    goto LABEL_660;
                  v778 = v555;
                  v779 = v625;
                  if ( !v808 )
                    goto LABEL_720;
                  v778 = v555;
                  v779 = v625;
                  if ( (unsigned int)v807 <= 1 )
                    goto LABEL_720;
                  v626 = v808;
                  v775 = v808;
                  do
                  {
                    LODWORD(v785) = *v626;
                    v493 = RtlULongLongAdd(v626, 4LL, &v775);
                    if ( v493 < 0 )
                      goto LABEL_660;
                    v493 = RtlULongLongAdd(v775, (unsigned int)v785, &v775);
                    if ( v493 < 0 )
                      goto LABEL_660;
                    v626 = v775;
                  }
                  while ( v627 + v628 < v627 );
                  LODWORD(v773) = *(_DWORD *)v775;
                  v493 = RtlULongLongAdd(v775, 4LL, &v775);
                  if ( v493 < 0 )
                    goto LABEL_660;
                  if ( !v808 || (unsigned int)v807 <= v810 )
                  {
LABEL_720:
                    v493 = -1073741811;
                    goto LABEL_660;
                  }
                  v629 = v808;
                  v775 = v808;
                  do
                  {
                    LODWORD(v785) = *v629;
                    v493 = RtlULongLongAdd(v629, 4LL, &v775);
                    if ( v493 < 0 )
                      goto LABEL_660;
                    v493 = RtlULongLongAdd(v775, (unsigned int)v785, &v775);
                    if ( v493 < 0 )
                      goto LABEL_660;
                    v629 = v775;
                  }
                  while ( v630 + v631 < v810 );
                  v493 = RtlULongLongAdd(v775, 4LL, &v775);
                  if ( v493 < 0 )
                    goto LABEL_660;
                  LODWORD(dwBytes) = 4;
                  v493 = RtlUIntAdd(4LL, v821, &dwBytes);
                  if ( v493 < 0 )
                    goto LABEL_660;
                  v493 = RtlUIntAdd((unsigned int)dwBytes, v632, &dwBytes);
                  if ( v493 < 0 )
                    goto LABEL_660;
                  v493 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v773, &dwBytes);
                  if ( v493 < 0 )
                    goto LABEL_660;
                  v493 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes);
                  if ( v493 < 0 )
                    goto LABEL_660;
                  v493 = RtlUIntAdd((unsigned int)dwBytes, v633, &dwBytes);
                  if ( v493 < 0 )
                    goto LABEL_660;
                  v635 = dwBytes;
                  v783[0] = dwBytes;
                  if ( (unsigned int)dwBytes > 0x400000 )
                  {
                    v493 = -2147418113;
                    goto LABEL_660;
                  }
                  v838 = v634;
                  v781 = (size_t)v42;
                  v839[0] = v43;
                  v775 = v555;
                  v636 = GetProcessHeap();
                  v637 = HeapAlloc(v636, 8u, v635);
                  if ( v637 )
                  {
                    v780 = v637;
                    v638 = v838;
                    if ( !v838 )
                    {
                      v42 = (void *)v781;
                      v493 = -2147024809;
                      v780 = v637;
                      v778 = v775;
LABEL_744:
                      v779 = v638;
                      goto LABEL_660;
                    }
                    v828 = v801;
                    v827[0] = v838;
                    v827[1] = v637;
                    v829 = v635;
                    v830 = 0;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                      && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                    {
                      v640 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v827);
                      v641 = v783[0];
                      v493 = v640 | 0x10000000;
                      if ( v640 >= 0 )
                      {
                        v641 = v829;
                        v642 = v464;
                        v643 = v781;
                        v644 = v43;
                        v645 = v775;
                        goto LABEL_740;
                      }
                    }
                    else
                    {
                      LastError = GetLastError();
                      v493 = LastError;
                      if ( LastError > 0 )
                        v493 = (unsigned __int16)LastError | 0x80070000;
                      v641 = v783[0];
                      if ( v493 >= 0 )
                        v493 = -2147467259;
                    }
                    v779 = v638;
                    if ( v493 == -805306333 )
                    {
                      v493 = -2147024774;
                      v42 = (void *)v781;
                      v778 = v775;
                      goto LABEL_660;
                    }
                    v645 = v775;
                    v644 = v43;
                    v643 = v781;
                    v642 = v464;
                    v778 = v775;
                    v42 = (void *)v781;
                    if ( v493 < 0 )
                      goto LABEL_660;
LABEL_740:
                    v805 = 0LL;
                    v42 = (void *)v643;
                    v464 = v642;
                    if ( v641 < 4 )
                    {
                      v493 = -805306306;
                      v43 = v839[0];
LABEL_743:
                      v778 = v645;
                      goto LABEL_744;
                    }
                    v43 = v644;
                    v647 = *(unsigned int *)v780;
                    LODWORD(v787) = *(_DWORD *)v780;
                    *(_QWORD *)&v783[1] = (char *)v780 + 4;
                    if ( (char *)v780 + 4 < v780 )
                    {
                      v493 = -805306219;
                      goto LABEL_743;
                    }
                    v648 = v638;
                    v779 = v638;
                    v649 = v775;
                    v778 = v775;
                    if ( v641 - 4 < (unsigned int)v647 )
                    {
                      v493 = -805306306;
LABEL_749:
                      v778 = v649;
LABEL_751:
                      v779 = v648;
                      goto LABEL_660;
                    }
                    v802 = v647;
                    v650 = (_DWORD *)(*(_QWORD *)&v783[1] + v647);
                    v796 = (LPVOID)(*(_QWORD *)&v783[1] + v647);
                    if ( *(_QWORD *)&v783[1] + v647 >= *(_QWORD *)&v783[1] && (unsigned int)v647 < 0xFFFFFFFC )
                    {
                      if ( v641 - ((_DWORD)v647 + 4) < 4 )
                        goto LABEL_767;
                      v779 = v648;
                      v778 = v775;
                      v651 = (unsigned int)*v650;
                      v652 = v650 + 1;
                      LODWORD(v800) = *v650;
                      if ( v650 + 1 < v650 )
                        goto LABEL_874;
                      LODWORD(v773) = v647 + 8;
                      if ( (int)v647 + 8 < (unsigned int)(v647 + 4) )
                        goto LABEL_748;
                      if ( v641 - (unsigned int)v773 < (unsigned int)v651 )
                        goto LABEL_767;
                      v806 = v651;
                      v779 = v648;
                      v778 = v775;
                      if ( (_DWORD *)((char *)v652 + v651) < v652 )
                        goto LABEL_874;
                      v653 = v773;
                      LODWORD(v773) = v773 + v651;
                      if ( (unsigned int)v773 < v653 )
                        goto LABEL_748;
                      if ( v641 - (unsigned int)v773 < 4 )
                        goto LABEL_767;
                      v654 = *(_DWORD *)((char *)v652 + v651);
                      v783[0] = v654;
                      v775 = (char *)v652 + v651 + 4;
                      v779 = v648;
                      v778 = v649;
                      if ( v775 < (char *)v652 + v651 )
                      {
LABEL_874:
                        v493 = -805306219;
                        goto LABEL_660;
                      }
                      v655 = v773;
                      LODWORD(v773) = v773 + 4;
                      if ( (unsigned int)v773 >= v655 )
                      {
                        v781 = (size_t)v780;
                        v789 = (DirectUI *)v648;
                        if ( v641 - (unsigned int)v773 >= v654 )
                        {
                          v778 = v649;
                          LODWORD(v785) = v773 + v654;
                          if ( (unsigned int)v773 + v654 < (unsigned int)v773 )
                          {
                            v493 = -805306219;
                            goto LABEL_751;
                          }
                          v780 = (LPVOID)v781;
                          v779 = v648;
                          v786 = v464;
                          v839[0] = v42;
                          v784 = v43;
                          if ( v641 != (_DWORD)v785 )
                          {
                            v493 = -805306306;
                            v780 = (LPVOID)v781;
                            v778 = v649;
                            v779 = v648;
                            goto LABEL_660;
                          }
                          if ( v654 + (_DWORD)v651 + (_DWORD)v647 + 12LL != v641 )
                          {
                            v493 = -805306306;
LABEL_771:
                            v780 = (LPVOID)v781;
                            v779 = v789;
                            v778 = v649;
                            goto LABEL_660;
                          }
                          v656 = GetProcessHeap();
                          v657 = HeapAlloc(v656, 8u, 0x30uLL);
                          v838 = v657;
                          if ( !v657 )
                          {
                            v493 = -805306345;
                            goto LABEL_771;
                          }
                          v658 = 0;
                          if ( *(_QWORD *)&v783[1] )
                          {
                            *v657 = v787;
                            v659 = GetProcessHeap();
                            v660 = HeapAlloc(v659, 8u, v802);
                            if ( !v660 )
                              goto LABEL_784;
                            *((_QWORD *)v838 + 1) = v660;
                            memcpy_0(v660, *(const void **)&v783[1], v802);
                            v657 = v838;
                            v661 = v775;
                          }
                          else
                          {
                            v661 = v775;
                            *v657 = 0;
                            v775 = v661;
                            *((_QWORD *)v657 + 1) = 0LL;
                          }
                          v786 = v464;
                          v839[0] = v42;
                          v784 = v43;
                          v778 = v649;
                          v838 = v657;
                          if ( v796 == (LPVOID)-4LL )
                          {
                            v665 = v779;
                            v664 = v780;
                            v657[4] = 0;
                            *((_QWORD *)v657 + 3) = 0LL;
                          }
                          else
                          {
                            v657[4] = (_DWORD)v800;
                            v662 = GetProcessHeap();
                            v663 = HeapAlloc(v662, 8u, v806);
                            if ( !v663 )
                              goto LABEL_784;
                            *((_QWORD *)v838 + 3) = v663;
                            v658 = 0;
                            memcpy_0(v663, (char *)v796 + 4, v806);
                            v657 = v838;
                            v661 = v775;
                            v664 = v780;
                            v665 = v779;
                            v778 = v649;
                            v784 = v43;
                            v839[0] = v42;
                            v786 = v464;
                          }
                          if ( !v661 )
                          {
                            v657[8] = 0;
                            *((_QWORD *)v657 + 5) = 0LL;
                            goto LABEL_792;
                          }
                          v666 = v783[0];
                          v657[8] = v783[0];
                          v667 = v666;
                          v797 = v666;
                          v668 = GetProcessHeap();
                          v669 = HeapAlloc(v668, 8u, v667);
                          if ( v669 )
                          {
                            *((_QWORD *)v838 + 5) = v669;
                            v658 = 0;
                            memcpy_0(v669, v775, v797);
                            v664 = v780;
                            v665 = v779;
                            v657 = v838;
                            v778 = v649;
                            v784 = v43;
                            v839[0] = v42;
                            v786 = v464;
LABEL_792:
                            v805 = v657;
                            goto LABEL_793;
                          }
LABEL_784:
                          v658 = -1073741801;
                          v670 = v838;
                          v797 = *((_QWORD *)v838 + 1);
                          if ( v797 )
                          {
                            v671 = GetProcessHeap();
                            HeapFree(v671, 0, (LPVOID)v797);
                            v670 = v838;
                            *((_QWORD *)v838 + 1) = 0LL;
                          }
                          v797 = v670[3];
                          if ( v797 )
                          {
                            v672 = GetProcessHeap();
                            HeapFree(v672, 0, (LPVOID)v797);
                            v670 = v838;
                            *((_QWORD *)v838 + 3) = 0LL;
                          }
                          v797 = v670[5];
                          if ( v797 )
                          {
                            v673 = GetProcessHeap();
                            HeapFree(v673, 0, (LPVOID)v797);
                            *((_QWORD *)v838 + 5) = 0LL;
                          }
                          v674 = GetProcessHeap();
                          HeapFree(v674, 0, v838);
                          v665 = v779;
                          v664 = v780;
                          v657 = v805;
LABEL_793:
                          *(_QWORD *)&v783[1] = v665;
                          v802 = (SIZE_T)v42;
                          v797 = (size_t)v649;
                          pcchLength = (size_t)v664;
                          v675 = 0LL;
                          LODWORD(v773) = v658;
                          if ( v658 < 0 )
                          {
                            v792 = 0LL;
                            v780 = v664;
                            v778 = v649;
                            v784 = v43;
                            v839[0] = v42;
                            v786 = v464;
                            v779 = v665;
                            if ( v657 )
                            {
                              v676 = v805;
                              v677 = (void *)*((_QWORD *)v805 + 1);
                              if ( v677 )
                              {
                                v678 = GetProcessHeap();
                                HeapFree(v678, 0, v677);
                                v676[1] = 0LL;
                              }
                              v679 = (void *)v676[3];
                              if ( v679 )
                              {
                                v680 = GetProcessHeap();
                                HeapFree(v680, 0, v679);
                                v676[3] = 0LL;
                              }
                              v681 = (void *)v676[5];
                              if ( v681 )
                              {
                                v682 = GetProcessHeap();
                                HeapFree(v682, 0, v681);
                                v676[5] = 0LL;
                              }
                              v683 = GetProcessHeap();
                              HeapFree(v683, 0, v676);
                              v675 = 0LL;
                              v649 = (void *)v797;
                              v658 = v773;
                              v780 = (LPVOID)pcchLength;
                              v792 = 0LL;
                              v42 = (void *)v802;
                              v779 = *(LPVOID *)&v783[1];
                              v778 = (LPVOID)v797;
                              v784 = v43;
                              v839[0] = (LPVOID)v802;
                              v786 = v464;
                            }
                          }
                          else
                          {
                            v675 = v657;
                            v792 = v657;
                          }
                          v493 = v658 | 0x10000000;
                          if ( v493 >= 0 )
                          {
                            if ( !v675 || (pcchLength = *((_QWORD *)v675 + 1)) == 0 || !*v675 )
                            {
                              v493 = -805306355;
                              goto LABEL_660;
                            }
                            v793 = *v675 - 8LL;
                            v684 = v793;
                            v797 = (size_t)DirectUI::HAlloc((DirectUI *)v793, (unsigned __int64)v657);
                            v685 = (DirectUI *)v797;
                            if ( !v797 )
                              goto LABEL_831;
                            v686 = pcchLength;
                            v687 = 0;
                            v838 = (LPVOID)0x7F1137FAB69605ELL;
                            v688 = v792;
                            *(_QWORD *)&v783[1] = v684 & 7;
                            v689 = v797;
                            v782 = 0;
                            v775 = (void *)pcchLength;
                            if ( (v684 & 7) != 0 )
                            {
                              v803 = 0;
                              LODWORD(v800) = 0;
                              v690 = 0;
                              v691 = 0;
                              v692 = (unsigned __int8 *)v775;
                              do
                              {
                                v693 = *v692++;
                                v694 = v809;
                                if ( v691 >= 4 )
                                {
                                  v803 |= v693 << v809;
                                }
                                else
                                {
                                  v694 = v809;
                                  v690 |= v693 << (v809 - 32);
                                }
                                ++v691;
                                v809 = v694 - 8;
                                v695 = v783[1];
                              }
                              while ( (int)v691 < v783[1] );
                              v6 = v774;
                              v696 = v803 ^ 0x699A899C;
                              v775 = v692;
                              v697 = v803 ^ 0x699A899C;
                              LODWORD(v800) = v690;
                              v698 = v690 ^ 0x92F65A5;
                              LODWORD(v785) = 0;
                              v699 = v690 ^ 0x92F65A5;
                              v685 = (DirectUI *)v797;
                              v700 = 0;
                              v701 = (_BYTE *)v797;
                              v778 = v649;
                              v784 = v43;
                              v839[0] = v42;
                              v786 = v464;
                              do
                              {
                                v789 = (DirectUI *)(v701 + 1);
                                if ( v700 >= 4 )
                                {
                                  v697 = __ROL4__(v697, 8);
                                  v702 = v697;
                                }
                                else
                                {
                                  v699 = __ROL4__(v699, 8);
                                  v702 = v699;
                                }
                                *v701 = v702;
                                ++v700;
                                v701 = v789;
                              }
                              while ( v700 < (int)v695 );
                              v687 = v782;
                              v689 = (size_t)v789;
                              v649 = v778;
                              if ( v695 > 4 )
                              {
                                v809 = v696 >> (8 * (8 - LOBYTE(v783[1]))) << (8 * (8 - LOBYTE(v783[1])));
LABEL_822:
                                v686 = (size_t)v775;
                                goto LABEL_823;
                              }
                              v809 = 0;
                              if ( v695 >= 4 )
                                goto LABEL_822;
                              v686 = (size_t)v775;
                              v698 = v698 >> (8 * (4 - LOBYTE(v783[1]))) << (8 * (4 - LOBYTE(v783[1])));
                            }
                            else
                            {
                              LODWORD(v800) = 0;
                              v698 = 0;
                              v809 = 0;
                            }
LABEL_823:
                            if ( v793 >> 3 )
                            {
                              v703 = HIDWORD(v838);
                              v704 = (_BYTE *)(v689 + 7);
                              v705 = (int)v800;
                              v706 = (unsigned __int8 *)(v686 + 2);
                              v707 = v793 >> 3;
                              LODWORD(v785) = HIDWORD(v838) ^ 0xAB69605E;
                              v708 = HIDWORD(v838) ^ 0xAB69605E;
                              LODWORD(v787) = WORD2(v838);
                              LODWORD(v773) = WORD1(v838);
                              v783[0] = 24670;
                              v709 = v809;
                              do
                              {
                                v710 = *(v706 - 1) | (*(v706 - 2) << 8);
                                v711 = v706[2] << 8;
                                v712 = *v706;
                                v706 += 8;
                                v713 = *(v706 - 7) | ((v712 | (v710 << 8)) << 8);
                                v714 = v713 ^ v698;
                                v715 = *(v706 - 3) | ((*(v706 - 4) | ((*(v706 - 5) | v711) << 8)) << 8);
                                v716 = v708 ^ v714 ^ v715 ^ v709;
                                v717 = (__ROL4__(v716, 10) + v787 * __ROL4__(v716 + 1419157410, 5)) ^ v714;
                                v718 = (WORD1(v838) * __ROR4__(v703 + v717, 9) - __ROL4__(v717, 2)) ^ v716;
                                v719 = (v783[0] * (v718 - v787) - (v718 >> 13)) ^ v717;
                                v720 = (HIWORD(v838) * __ROL4__(v719 ^ WORD1(v838), 6) - __ROL4__(v719, 2)) ^ v718;
                                v721 = (v703 - (v720 ^ 0xAB69605E)) ^ v719;
                                v722 = (v773 * (v721 ^ v787)) ^ __ROR4__(v721, 6) ^ v720;
                                v723 = (__ROL4__(v722, 2) + v783[0] * __ROR4__(v703 + v722, 15)) ^ v721;
                                v724 = (HIWORD(v838) * __ROR4__(v723 + 1419157410, 14) - __ROL4__(v723, 8)) ^ v722;
                                v725 = __ROR4__(v724, 10) ^ (v787 * __ROR4__(v724 ^ 0xAB69605E, 12)) ^ v723;
                                v726 = (v725 >> 10) ^ (WORD1(v838) * (v725 ^ HIWORD(v838))) ^ v724;
                                v727 = (HIWORD(v838) * (v783[0] + __ROR4__(~v726, 5))) ^ v725;
                                v728 = v726 ^ (v727 - HIWORD(v838)) ^ 0xAB69605E;
                                v729 = ((v728 >> 2) + v787 * __ROL4__(HIWORD(v838) ^ v728, 2)) ^ v727;
                                v730 = (__ROL4__(v729, 7) + WORD1(v838) * __ROR4__(v729 - v703, 6)) ^ v728;
                                v731 = (v783[0] * (v787 ^ v730) + __ROR4__(v730, 9)) ^ v729;
                                v732 = (__ROL4__(v731, 7) + HIWORD(v838) * __ROL4__(WORD1(v838) ^ v731, 5)) ^ v730;
                                v733 = v703 ^ v732 ^ v731 ^ 0xAB69605E;
                                v734 = (v787 * (__ROR4__(v733, 3) - WORD1(v838))) ^ v732;
                                v735 = (v783[0] * __ROR4__(v734 - v703, 1) - __ROR4__(v734, 6)) ^ v733;
                                v736 = (__ROL4__(v735, 14) + HIWORD(v838) * __ROL4__(v735 - 1419157410, 3)) ^ v734;
                                v737 = (v787 * __ROL4__(v736 - 1419157410, 15) - __ROR4__(v736, 14)) ^ v735;
                                v738 = (v737 >> 3) ^ (WORD1(v838) * (v783[0] ^ v737)) ^ v736;
                                v739 = v803 ^ v738;
                                v803 = v715;
                                v740 = v705 ^ __ROL4__(v738, 2) ^ (v783[0] * __ROL4__(v703 ^ v738, 4));
                                v705 = v713;
                                v741 = v740 ^ v737;
                                *(v704 - 4) = v741;
                                *v704 = v739;
                                v704 += 8;
                                v742 = __ROR4__(v741, 8);
                                *(v704 - 13) = v742;
                                v743 = __ROR4__(v739, 8);
                                *(v704 - 9) = v743;
                                v744 = __ROR4__(v742, 8);
                                *(v704 - 14) = v744;
                                v745 = __ROR4__(v743, 8);
                                *(v704 - 10) = v745;
                                v746 = __ROR4__(v744, 8);
                                v747 = __ROR4__(v745, 8);
                                *(v704 - 15) = v746;
                                *(v704 - 11) = v747;
                                v709 = __ROR4__(v747, 8);
                                v698 = __ROR4__(v746, 8);
                                --v707;
                              }
                              while ( v707 );
                              v687 = v782;
                              v6 = v774;
                              v42 = v839[0];
                              v43 = v784;
                              v464 = (unsigned __int8 *)v786;
                              v649 = v778;
                              v688 = v792;
                              v685 = (DirectUI *)v797;
                            }
                            for ( i = 0LL; i < v793; ++i )
                              v687 ^= *((_BYTE *)v685 + i);
                            v749 = v688;
                            v839[0] = v779;
                            v750 = v780;
                            v797 = (size_t)v780;
                            v778 = v649;
                            v792 = v688;
                            if ( v687 != *(_QWORD *)(v793 + pcchLength) )
                            {
                              DirectUI::HFree(v685, v780);
LABEL_831:
                              v493 = -805306367;
                              v788 = 0LL;
                              goto LABEL_660;
                            }
                            v784 = v685;
                            v803 = 0;
                            if ( (unsigned int)v793 >= 4 )
                            {
                              LODWORD(v773) = *(_DWORD *)v685;
                              v751 = RtlULongLongAdd(v685, 4LL, &v784);
                              v788 = v752;
                              v779 = v839[0];
                              v792 = v753;
                              v780 = v750;
                              v778 = v649;
                              if ( v751 < 0 )
                                goto LABEL_873;
                              v754 = RtlUIntAdd(0LL, 4LL, &v803);
                              v755 = v839[0];
                              v751 = v754;
                              v779 = v839[0];
                              v788 = v685;
                              v792 = v749;
                              v780 = v750;
                              v778 = v649;
                              if ( v754 < 0 )
                                goto LABEL_873;
                              if ( (unsigned int)v793 - v803 < 4 )
                                goto LABEL_860;
                              LODWORD(v787) = *(_DWORD *)v784;
                              v751 = RtlULongLongAdd(v784, 4LL, &v784);
                              v788 = v756;
                              v779 = v839[0];
                              v792 = v757;
                              v780 = v750;
                              v778 = v649;
                              if ( v751 < 0 )
                                goto LABEL_873;
                              v758 = RtlUIntAdd(v803, 4LL, &v803);
                              v755 = v839[0];
                              v751 = v758;
                              v779 = v839[0];
                              v788 = v685;
                              v792 = v749;
                              v780 = v750;
                              v778 = v649;
                              if ( v758 < 0 )
                                goto LABEL_873;
                              if ( (unsigned int)v793 - v803 < (unsigned int)v787 )
                              {
LABEL_860:
                                v780 = v750;
                                v779 = v755;
LABEL_871:
                                v788 = v685;
                                v792 = v749;
                                v778 = v649;
                                goto LABEL_872;
                              }
                              v751 = RtlUIntAdd(v803, (unsigned int)v787, &v803);
                              v788 = v685;
                              v779 = v839[0];
                              v792 = v749;
                              v780 = v750;
                              v778 = v649;
                              if ( v751 < 0 )
                                goto LABEL_873;
                              Src = (LPVOID)(unsigned int)v787;
                              if ( (char *)v685 + (unsigned int)v793 >= (char *)v784 + (unsigned int)v787
                                && (unsigned __int64)(unsigned int)v793
                                 + (DirectUI *)((char *)v685 - (unsigned int)v787)
                                 - (DirectUI *)v784 < 8 )
                              {
                                v788 = v685;
                                v793 = 0LL;
                                v751 = 0;
                                v809 = 0;
                                v779 = v839[0];
                                v792 = v749;
                                v780 = v750;
                                v778 = v649;
                                if ( !v784 )
                                {
LABEL_857:
                                  if ( (_DWORD)v787 )
                                  {
                                    v769 = GetProcessHeap();
                                    v770 = Src;
                                    v751 = 0;
                                    v771 = (DirectUI *)HeapAlloc(v769, 8u, (SIZE_T)Src);
                                    if ( !v771 )
                                    {
                                      v751 = -1073741801;
                                      goto LABEL_873;
                                    }
                                  }
                                  else
                                  {
                                    v770 = Src;
                                    v771 = (DirectUI *)v793;
                                  }
                                  if ( v784 )
                                    memcpy_0(v771, v784, (size_t)v770);
                                  LODWORD(v817[0]) = v809;
                                  v817[1] = v771;
                                  if ( v751 < 0 || (_DWORD)v773 == LODWORD(v817[0]) )
                                    goto LABEL_873;
LABEL_872:
                                  v751 = -1073741762;
                                  goto LABEL_873;
                                }
                                v786 = v784;
                                v751 = RtlULongLongAdd(v784, (unsigned int)v787, &v804);
                                v788 = v759;
                                v779 = v839[0];
                                v792 = v760;
                                v780 = v750;
                                v778 = v649;
                                if ( v751 >= 0 )
                                {
                                  v761 = (SIZE_T)v786;
                                  v788 = v759;
                                  v792 = v760;
                                  v780 = v750;
                                  v778 = v649;
                                  v779 = v839[0];
                                  if ( (unsigned __int64)v786 < v804 )
                                  {
                                    v792 = v760;
                                    v762 = (void *)v797;
                                    v763 = v759;
                                    v788 = v759;
                                    v780 = (LPVOID)v797;
                                    v778 = v649;
                                    v779 = v839[0];
                                    while ( 1 )
                                    {
                                      v805 = v762;
                                      v751 = RtlULongLongAdd(v761, 4LL, &v797);
                                      if ( v751 < 0 )
                                        goto LABEL_873;
                                      if ( v797 > v804 )
                                        goto LABEL_862;
                                      v751 = RtlUIntAdd(4LL, *v764, &v785);
                                      if ( v751 < 0 )
                                        goto LABEL_873;
                                      v765 = RtlULongLongAdd(v786, (unsigned int)v785, &v802);
                                      v780 = v768;
                                      v751 = v765;
                                      v788 = v763;
                                      v792 = v767;
                                      v778 = v649;
                                      v779 = v766;
                                      if ( v765 < 0 )
                                        goto LABEL_873;
                                      v761 = v802;
                                      v786 = (LPVOID)v802;
                                      v788 = v763;
                                      v792 = v767;
                                      v778 = v649;
                                      v779 = v766;
                                      if ( v802 > v804 )
                                      {
                                        v751 = -1073741811;
                                        v780 = v805;
                                        goto LABEL_873;
                                      }
                                      ++v809;
                                      v762 = v805;
                                      v780 = v805;
                                      if ( v802 >= v804 )
                                      {
                                        v788 = v763;
                                        v792 = v767;
                                        v780 = v805;
                                        v778 = v649;
                                        v779 = v766;
                                        break;
                                      }
                                    }
                                  }
                                  if ( v761 != v804 )
                                  {
LABEL_862:
                                    v751 = -1073741811;
                                    goto LABEL_873;
                                  }
                                  goto LABEL_857;
                                }
LABEL_873:
                                v493 = v751 | 0x10000000;
                                goto LABEL_660;
                              }
                              v780 = v750;
                            }
                            v779 = v839[0];
                            goto LABEL_871;
                          }
LABEL_660:
                          if ( !v464 )
                            goto LABEL_662;
                          goto LABEL_661;
                        }
LABEL_767:
                        v493 = -805306306;
                        goto LABEL_660;
                      }
                    }
LABEL_748:
                    v493 = -805306219;
                    goto LABEL_749;
                  }
LABEL_728:
                  v493 = -805306345;
                  goto LABEL_660;
                }
              }
            }
LABEL_73:
            v807 = 0LL;
            v60 = v808;
            if ( v808 )
            {
              v61 = GetProcessHeap();
              HeapFree(v61, 0, v60);
              v808 = 0LL;
            }
            v817[0] = 0LL;
            v62 = v817[1];
            if ( v817[1] )
            {
              v63 = GetProcessHeap();
              HeapFree(v63, 0, v62);
              v817[1] = 0LL;
            }
            if ( v42 )
            {
              v64 = GetProcessHeap();
              HeapFree(v64, 0, v42);
            }
            if ( v43 )
            {
              v65 = GetProcessHeap();
              HeapFree(v65, 0, v43);
            }
            goto LABEL_876;
          }
          v812 = (v812 + 7) & 0xFFFFFFF8;
          LODWORD(v787) = v125;
          v128 = v127;
          v129 = GetProcessHeap();
          v106 = (DirectUI *)HeapAlloc(v129, 8u, v128);
          if ( !v106 )
          {
            v6 = -805306345;
LABEL_45:
            LODWORD(v774) = v6;
            goto LABEL_46;
          }
          *(_DWORD *)v106 = Size;
          v775 = v106;
          v126 = RtlULongLongAdd(v106, 4LL, &v775);
          Src = v106;
          LODWORD(dwBytes) = v787;
          v788 = v7;
          v786 = v3;
          v784 = v31;
          if ( v126 < 0 )
            goto LABEL_201;
          v130 = v775;
          *(_DWORD *)v775 = HIDWORD(Size);
          v131 = RtlULongLongAdd(v130, 4LL, &v775);
          Src = v106;
          v126 = v131;
          LODWORD(dwBytes) = v132;
          v788 = v7;
          v786 = v3;
          v784 = v31;
          if ( v131 < 0 )
          {
LABEL_201:
            v133 = GetProcessHeap();
            HeapFree(v133, 0, Src);
            v67 = v801;
            v106 = (DirectUI *)v793;
          }
          else
          {
            *(_QWORD *)((char *)v106 + v812 - 8) = pcchLength;
            memcpy_0(v775, lpMem, HIDWORD(Size));
            v67 = v812;
            LODWORD(v801) = v812;
            LODWORD(dwBytes) = v787;
            v793 = (unsigned __int64)v106;
            v788 = v7;
            v786 = v3;
            v784 = v31;
          }
        }
        v6 = v126 | 0x10000000;
        LODWORD(v774) = v6;
        if ( v6 < 0 )
          goto LABEL_305;
        v775 = 0LL;
        if ( !v106 )
        {
          v6 = -805306355;
          goto LABEL_45;
        }
        v134 = v67;
        if ( !v67
          || (v781 = v67 + 8LL,
              v135 = DirectUI::HAlloc((DirectUI *)v781, v124),
              v136 = 0,
              Src = v135,
              (v137 = (size_t)v135) == 0) )
        {
          v6 = -805306367;
          LODWORD(v774) = -805306367;
LABEL_306:
          v269 = GetProcessHeap();
          HeapFree(v269, 0, v106);
LABEL_307:
          v270 = v778;
          if ( v778 )
          {
            pcchLength = *((_QWORD *)v778 + 1);
            if ( pcchLength )
            {
              v271 = GetProcessHeap();
              HeapFree(v271, 0, (LPVOID)pcchLength);
              v270[1] = 0LL;
            }
            pcchLength = v270[3];
            if ( pcchLength )
            {
              v272 = GetProcessHeap();
              HeapFree(v272, 0, (LPVOID)pcchLength);
              v270[3] = 0LL;
            }
            pcchLength = v270[5];
            if ( pcchLength )
            {
              v273 = GetProcessHeap();
              HeapFree(v273, 0, (LPVOID)pcchLength);
              v270[5] = 0LL;
            }
            v274 = GetProcessHeap();
            HeapFree(v274, 0, v270);
          }
          v275 = v779;
          if ( v779 )
          {
            v276 = GetProcessHeap();
            HeapFree(v276, 0, v275);
          }
          v277 = v780;
          if ( v780 )
          {
            v278 = GetProcessHeap();
            HeapFree(v278, 0, v277);
          }
          v279 = v792;
          if ( v792 )
          {
            pcchLength = *((_QWORD *)v792 + 1);
            if ( pcchLength )
            {
              v280 = GetProcessHeap();
              HeapFree(v280, 0, (LPVOID)pcchLength);
              v279[1] = 0LL;
            }
            pcchLength = v279[3];
            if ( pcchLength )
            {
              v281 = GetProcessHeap();
              HeapFree(v281, 0, (LPVOID)pcchLength);
              v279[3] = 0LL;
            }
            pcchLength = v279[5];
            if ( pcchLength )
            {
              v282 = GetProcessHeap();
              HeapFree(v282, 0, (LPVOID)pcchLength);
              v279[5] = 0LL;
            }
            v283 = GetProcessHeap();
            HeapFree(v283, 0, v279);
          }
          v284 = v839[0];
          if ( v839[0] )
          {
            v285 = GetProcessHeap();
            HeapFree(v285, 0, v284);
          }
          if ( v6 < 0 )
            goto LABEL_46;
          if ( !LODWORD(v814[0]) )
            goto LABEL_491;
          if ( !v814[1] )
            goto LABEL_44;
          pcchLength = (size_t)v814[1];
          LODWORD(v774) = RtlULongLongAdd(v814[1], 4LL, &pcchLength);
          v6 = v774;
          if ( (v774 & 0x80000000) != 0LL )
            goto LABEL_46;
          v288 = (int *)pcchLength;
          if ( !v286 )
            v288 = 0LL;
          if ( v286 != (_DWORD)v287 )
            goto LABEL_96;
          v6 = *v288;
          LODWORD(v774) = v6;
          if ( v6 == -805306333 )
          {
            LODWORD(v787) = -2147024774;
          }
          else
          {
            LODWORD(v787) = v6;
            if ( v6 != -2147024774 )
            {
              LODWORD(v787) = v6;
              if ( v6 < 0 )
                goto LABEL_46;
            }
          }
          if ( LODWORD(v814[0]) != 6 )
          {
LABEL_491:
            v6 = -1073425151;
            goto LABEL_45;
          }
          if ( v814[1] )
          {
            v429 = v814[1];
            v775 = v814[1];
            do
            {
              v6 = RtlULongLongAdd(v429, v287, &v775);
              LODWORD(v774) = v6;
              if ( v6 < 0 )
              {
LABEL_549:
                v4 = 0;
                goto LABEL_47;
              }
              LODWORD(v774) = RtlULongLongAdd(v775, v430, &v775);
              v6 = v774;
              if ( (v774 & 0x80000000) != 0LL )
                goto LABEL_46;
              v429 = v775;
            }
            while ( v431 == -1 );
            LODWORD(v774) = RtlULongLongAdd(v775, v287, &v775);
            v6 = v774;
            if ( (v774 & 0x80000000) != 0LL )
              goto LABEL_46;
            v434 = (size_t *)v775;
            if ( !v432 )
              v434 = 0LL;
            if ( v432 != 8 )
              goto LABEL_96;
            pcchLength = *v434;
            if ( !v814[1] )
              goto LABEL_44;
            v435 = v814[1];
            v775 = v814[1];
            do
            {
              v6 = RtlULongLongAdd(v435, v433, &v775);
              LODWORD(v774) = v6;
              if ( v6 < 0 )
                goto LABEL_549;
              LODWORD(v774) = RtlULongLongAdd(v775, v436, &v775);
              v6 = v774;
              if ( (v774 & 0x80000000) != 0LL )
                goto LABEL_46;
              v435 = v775;
            }
            while ( v437 + 1 < v810 );
            LODWORD(v774) = RtlULongLongAdd(v775, v433, &v775);
            v6 = v774;
            if ( (v774 & 0x80000000) != 0LL )
              goto LABEL_46;
            v440 = v775;
            if ( !v438 )
              v440 = 0LL;
            if ( v438 != (_DWORD)v439 )
              goto LABEL_96;
            LODWORD(v773) = *v440;
            if ( !v814[1] )
              goto LABEL_44;
            v441 = v814[1];
            v775 = v814[1];
            do
            {
              v6 = RtlULongLongAdd(v441, v439, &v775);
              LODWORD(v774) = v6;
              if ( v6 < 0 )
                goto LABEL_549;
              LODWORD(v774) = RtlULongLongAdd(v775, v442, &v775);
              v6 = v774;
              if ( (v774 & 0x80000000) != 0LL )
                goto LABEL_46;
              v441 = v775;
            }
            while ( (unsigned int)(v443 + 1) < 3 );
            v783[0] = *(_DWORD *)v775;
            LODWORD(v774) = RtlULongLongAdd(v775, v439, &v775);
            v6 = v774;
            if ( (v774 & 0x80000000) != 0LL )
              goto LABEL_46;
            v446 = (DirectUI *)v775;
            if ( !v444 )
              v446 = 0LL;
            v789 = v446;
            if ( v814[1] )
            {
              v447 = v814[1];
              v775 = v814[1];
              do
              {
                v6 = RtlULongLongAdd(v447, v445, &v775);
                LODWORD(v774) = v6;
                if ( v6 < 0 )
                  goto LABEL_549;
                LODWORD(v774) = RtlULongLongAdd(v775, v448, &v775);
                v6 = v774;
                if ( (v774 & 0x80000000) != 0LL )
                  goto LABEL_46;
                v447 = v775;
              }
              while ( v449 + 1 < (unsigned int)v445 );
              LODWORD(v774) = RtlULongLongAdd(v775, v445, &v775);
              v6 = v774;
              if ( (v774 & 0x80000000) != 0LL )
                goto LABEL_46;
              v452 = v775;
              if ( !v450 )
                v452 = 0LL;
              if ( v450 == v451 )
              {
                LODWORD(v800) = *v452;
                if ( !v814[1] )
                  goto LABEL_44;
                v453 = v814[1];
                v775 = v814[1];
                do
                {
                  LODWORD(v785) = *v453;
                  v6 = RtlULongLongAdd(v453, 4LL, &v775);
                  LODWORD(v774) = v6;
                  if ( v6 < 0 )
                    goto LABEL_549;
                  v6 = RtlULongLongAdd(v775, (unsigned int)v785, &v775);
                  LODWORD(v774) = v6;
                  if ( v6 < 0 )
                    goto LABEL_549;
                  v453 = v775;
                }
                while ( (unsigned int)(v454 + 1) < 5 );
                v455 = RtlULongLongAdd(v775, 4LL, &v775);
                v82 = 0;
                LODWORD(v774) = v455;
                v6 = v455;
                if ( v455 < 0 )
                {
                  LODWORD(v774) = v455;
                  goto LABEL_548;
                }
                v457 = (int *)v775;
                if ( !v456 )
                  v457 = 0LL;
                if ( v456 != 4 )
                {
                  v6 = -1073741789;
LABEL_546:
                  LODWORD(v774) = v6;
                  goto LABEL_548;
                }
                if ( v797 != pcchLength )
                  goto LABEL_491;
                v82 = *v457;
                LODWORD(v776) = *v457;
                v819 = v773;
                if ( (unsigned int)v800 > 4 || v783[0] > 4u )
                {
                  v6 = -2147024774;
                  goto LABEL_546;
                }
                memcpy_0(v31, v789, v783[0]);
                v4 = v776;
                if ( (_DWORD)v787 )
                {
                  v6 = v787;
                  LODWORD(v774) = v787;
                }
                goto LABEL_47;
              }
LABEL_96:
              v6 = -1073741789;
              goto LABEL_45;
            }
          }
LABEL_44:
          v6 = -1073741811;
          goto LABEL_45;
        }
        v138 = 0;
        v782 = 0;
        v139 = 0LL;
        if ( v134 )
        {
          do
            v138 ^= *((_BYTE *)v106 + v139++);
          while ( v139 < v134 );
          v782 = v138;
        }
        v140 = v137;
        v785 = v137;
        v141 = -1;
        v838 = (LPVOID)0xC81ECB17B1B54A58LL;
        LODWORD(v774) = 0;
        v142 = v106;
        LODWORD(v787) = 0;
        v143 = v801 & 7;
        if ( (v801 & 7) != 0 )
        {
          v144 = 0;
          v145 = 56;
          v146 = 0;
          v147 = dwBytes;
          do
          {
            v148 = *(unsigned __int8 *)v142;
            v142 = (DirectUI *)((char *)v142 + 1);
            LODWORD(dwBytes) = v148;
            if ( v146 >= 4 )
            {
              LODWORD(dwBytes) = (_DWORD)dwBytes << v145;
              v144 |= dwBytes;
            }
            else
            {
              LODWORD(dwBytes) = (_DWORD)dwBytes << (v145 - 32);
              v136 |= dwBytes;
            }
            ++v146;
            LODWORD(v774) = v144;
            v145 -= 8;
            LODWORD(v787) = v136;
          }
          while ( (int)v146 < (int)v143 );
          v136 ^= 0xB17A307A;
          LODWORD(dwBytes) = v147;
          v149 = (_BYTE *)v785;
          v150 = v144 ^ 0x42F6B18D;
          v793 = (unsigned __int64)v106;
          LODWORD(v773) = 0;
          v151 = v136;
          v138 = v782;
          v152 = v150;
          v153 = 0;
          v789 = v142;
          v788 = v7;
          v786 = v3;
          v784 = v31;
          do
          {
            pcchLength = (size_t)(v149 + 1);
            if ( v153 >= 4 )
            {
              v152 = __ROL4__(v152, 8);
              v154 = v152;
            }
            else
            {
              v151 = __ROL4__(v151, 8);
              v154 = v151;
            }
            *v149 = v154;
            ++v153;
            v149 = (_BYTE *)pcchLength;
          }
          while ( v153 < (int)v143 );
          v106 = (DirectUI *)v793;
          v140 = pcchLength;
          v142 = v789;
          v785 = pcchLength;
          if ( v143 <= 4 )
          {
            v141 = 0;
            if ( v143 < 4 )
            {
              v136 = v136 >> (8 * (4 - v143)) << (8 * (4 - v143));
              v140 = v785;
            }
          }
          else
          {
            v141 = v150 >> (8 * (8 - v143)) << (8 * (8 - v143));
            v140 = pcchLength;
          }
        }
        v155 = v801;
        pcchLength = (unsigned __int64)(unsigned int)v801 >> 3;
        if ( pcchLength )
        {
          v156 = pcchLength;
          v157 = (_BYTE *)(v140 + 7);
          v158 = v787;
          v159 = (unsigned __int8 *)v142 + 2;
          v160 = WORD2(v838);
          LODWORD(v785) = 19032;
          LODWORD(v773) = WORD1(v838);
          v161 = v774;
          do
          {
            v162 = v159[1] | ((*v159 | ((*(v159 - 1) | (*(v159 - 2) << 8)) << 8)) << 8);
            v163 = v159[5] | ((v159[4] | ((v159[3] | (v159[2] << 8)) << 8)) << 8);
            pcchLength = (size_t)(v159 + 8);
            v164 = v163 ^ v141;
            v165 = v136 ^ v162 ^ (v164 - 19032);
            v166 = __ROR4__(v165, 15);
            v167 = HIDWORD(v838) ^ v165;
            v168 = (__ROR4__(v167, 7) + WORD1(v838) * v166) ^ v164;
            v169 = (v160 * __ROR4__(v168 - 1313519016, 9) - __ROR4__(v168, 10)) ^ v167;
            v170 = (__ROL4__(v169, 5) + HIWORD(v838) * __ROL4__(v169 ^ v160, 4)) ^ v168;
            v171 = (HIDWORD(v838) - (v170 ^ 0xB1B54A58)) ^ v169;
            v172 = (WORD1(v838) * (v171 - 19032) - (v171 >> 6)) ^ v170;
            v173 = (19032 * (v160 ^ __ROR4__(v172, 15))) ^ v171;
            v174 = (v160 * (HIWORD(v838) + __ROR4__(~v173, 3))) ^ v172;
            v175 = (v174 - 19032 - HIDWORD(v838)) ^ v173;
            v176 = (v773 * (v175 ^ HIWORD(v838))) ^ __ROR4__(v175, 10) ^ v174;
            v177 = __ROR4__(v176, 3) ^ (v160 * __ROL4__(v176 ^ 0x4A58, 6)) ^ v175;
            v178 = (19032 * (__ROR4__(v177, 15) - HIWORD(v838))) ^ v176;
            v179 = (v178 >> 15) ^ (19032 * __ROL4__(v178 - v160, 3)) ^ (v178 >> 1) ^ (19032 * (v178 ^ HIWORD(v838))) ^ v177;
            v180 = (WORD1(v838) * (v179 - v160) - (v179 >> 13)) ^ v178;
            v181 = __ROR4__(v180, 11) ^ (v160 * __ROR4__(-1313519016 - v180, 9)) ^ v179;
            v182 = (v181 + 1313519016 - HIWORD(v838)) ^ v180;
            v183 = (19032 * (v773 ^ v182) - __ROR4__(v182, 7)) ^ v181;
            v184 = (WORD1(v838) * __ROL4__(v183 ^ HIWORD(v838), 4) - __ROR4__(v183, 16)) ^ v182;
            v185 = (__ROR4__(v184, 4) + v160 * __ROR4__(-1313519016 - v184, 10)) ^ v183;
            v186 = __ROR4__(v185, 9) ^ (HIWORD(v838) * __ROR4__(v185 + 1313519016, 4)) ^ v184;
            v187 = (19032 * __ROL4__(HIDWORD(v838) ^ v186, 8) - __ROL4__(v186, 2)) ^ v185;
            v188 = (WORD1(v838) * __ROR4__(HIDWORD(v838) - v187, 11) - __ROR4__(v187, 12)) ^ v186;
            v189 = (v188 >> 8) ^ (v160 * (WORD1(v838) ^ v188)) ^ v187;
            v159 = (unsigned __int8 *)pcchLength;
            v190 = v189 ^ HIDWORD(v838) ^ 0xB1B54A58;
            v191 = v158 ^ v189;
            *(v157 - 4) = v191;
            v192 = v161 ^ v190 ^ v188;
            *v157 = v192;
            v158 = v162;
            v193 = __ROR4__(v191, 8);
            v161 = v163;
            *(v157 - 5) = v193;
            v157 += 8;
            v194 = __ROR4__(v192, 8);
            *(v157 - 9) = v194;
            v195 = __ROR4__(v193, 8);
            *(v157 - 14) = v195;
            v196 = __ROR4__(v194, 8);
            *(v157 - 10) = v196;
            v197 = __ROR4__(v195, 8);
            v198 = __ROR4__(v196, 8);
            *(v157 - 15) = v197;
            *(v157 - 11) = v198;
            v141 = __ROR4__(v198, 8);
            v136 = __ROR4__(v197, 8);
            --v156;
          }
          while ( v156 );
          v138 = v782;
          v3 = v786;
          v7 = v788;
          v31 = v784;
          v106 = (DirectUI *)v793;
          v155 = v801;
        }
        LODWORD(v773) = dwBytes;
        *(_QWORD *)((char *)Src + v155) = v138;
        v835 = 8LL;
        v837 = 160LL;
        v199 = GetProcessHeap();
        v200 = HeapAlloc(v199, 8u, 0x30uLL);
        v838 = v200;
        if ( !v200 )
        {
          v201 = -1073741801;
          v202 = 0LL;
          goto LABEL_245;
        }
        v203 = v773;
        *v200 = v781;
        LODWORD(dwBytes) = v203;
        v204 = GetProcessHeap();
        v205 = HeapAlloc(v204, 8u, (unsigned int)v781);
        if ( v205 )
        {
          v207 = v838;
          *((_QWORD *)v838 + 1) = v205;
          v208 = (void *)v207[1];
          v838 = v207;
          memcpy_0(v208, Src, (unsigned int)v781);
          LODWORD(v773) = v203;
          v209 = v838;
          v781 = (size_t)v106;
          *((_DWORD *)v838 + 4) = 160;
          v210 = GetProcessHeap();
          v211 = HeapAlloc(v210, 8u, 0xA0uLL);
          if ( !v211 )
          {
LABEL_237:
            v201 = -1073741801;
            v215 = v838;
            pcchLength = *((_QWORD *)v838 + 1);
            if ( pcchLength )
            {
              v216 = GetProcessHeap();
              HeapFree(v216, 0, (LPVOID)pcchLength);
              v215 = v838;
              *((_QWORD *)v838 + 1) = 0LL;
            }
            pcchLength = v215[3];
            if ( pcchLength )
            {
              v217 = GetProcessHeap();
              HeapFree(v217, 0, (LPVOID)pcchLength);
              v215 = v838;
              *((_QWORD *)v838 + 3) = 0LL;
            }
            pcchLength = v215[5];
            if ( pcchLength )
            {
              v218 = GetProcessHeap();
              HeapFree(v218, 0, (LPVOID)pcchLength);
              *((_QWORD *)v838 + 5) = 0LL;
            }
            v219 = GetProcessHeap();
            HeapFree(v219, 0, v838);
            v202 = v775;
LABEL_245:
            v793 = (unsigned __int64)v106;
            v778 = v202;
            v221 = GetProcessHeap();
            HeapFree(v221, 0, Src);
            v222 = v775;
            if ( v775 )
            {
              pcchLength = *((_QWORD *)v775 + 1);
              if ( pcchLength )
              {
                v223 = GetProcessHeap();
                HeapFree(v223, 0, (LPVOID)pcchLength);
                v222 = v775;
                *((_QWORD *)v775 + 1) = 0LL;
              }
              pcchLength = v222[3];
              if ( pcchLength )
              {
                v224 = GetProcessHeap();
                HeapFree(v224, 0, (LPVOID)pcchLength);
                v222 = v775;
                *((_QWORD *)v775 + 3) = 0LL;
              }
              pcchLength = v222[5];
              if ( pcchLength )
              {
                v225 = GetProcessHeap();
                HeapFree(v225, 0, (LPVOID)pcchLength);
                *((_QWORD *)v775 + 5) = 0LL;
              }
              v226 = GetProcessHeap();
              HeapFree(v226, 0, v775);
              v227 = (unsigned int *)v778;
              v793 = (unsigned __int64)v106;
            }
            else
            {
              v227 = (unsigned int *)v778;
            }
            v6 = v201 | 0x10000000;
            v787 = (unsigned __int64)v106;
            LODWORD(v774) = v6;
            LODWORD(v801) = dwBytes;
            v784 = v227;
            if ( v6 < 0 )
              goto LABEL_305;
            v228 = *v227;
            v781 = (size_t)v227;
            LODWORD(dwBytes) = 4;
            v231 = RtlUIntAdd(4LL, v228, &dwBytes);
            if ( v231 >= 0 )
            {
              v231 = RtlUIntAdd((unsigned int)dwBytes, v229, &dwBytes);
              if ( v231 >= 0 )
              {
                v231 = RtlUIntAdd((unsigned int)dwBytes, *(unsigned int *)(v232 + 16), &dwBytes);
                if ( v231 >= 0 )
                {
                  v231 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes);
                  if ( v231 >= 0 )
                  {
                    v231 = RtlUIntAdd((unsigned int)dwBytes, *(unsigned int *)(v233 + 32), &dwBytes);
                    if ( v231 >= 0 )
                    {
                      LODWORD(v773) = dwBytes;
                      v234 = dwBytes;
                      v235 = GetProcessHeap();
                      v236 = HeapAlloc(v235, 8u, v234);
                      Src = v236;
                      if ( !v236 )
                        goto LABEL_304;
                      v838 = v236;
                      *v236 = *(_DWORD *)v781;
                      v237 = RtlULongLongAdd(v236, 4LL, &v838);
                      v106 = (DirectUI *)v787;
                      v231 = v237;
                      v785 = v239;
                      v778 = v238;
                      LODWORD(dwBytes) = v801;
                      v793 = v787;
                      if ( v237 < 0 )
                        goto LABEL_269;
                      memcpy_0(v838, v238[1], *(unsigned int *)v238);
                      v231 = RtlULongLongAdd(v838, *(unsigned int *)v781, &v838);
                      v785 = (size_t)Src;
                      v778 = v240;
                      LODWORD(dwBytes) = v801;
                      v793 = (unsigned __int64)v106;
                      if ( v231 < 0 )
                        goto LABEL_269;
                      v241 = v838;
                      *(_DWORD *)v838 = v240[4];
                      v231 = RtlULongLongAdd(v241, 4LL, &v838);
                      v785 = v243;
                      v778 = (LPVOID)v242;
                      LODWORD(dwBytes) = v801;
                      v793 = (unsigned __int64)v106;
                      if ( v231 < 0 )
                        goto LABEL_269;
                      memcpy_0(v838, *(const void **)(v242 + 24), *(unsigned int *)(v242 + 16));
                      v231 = RtlULongLongAdd(v838, *(unsigned int *)(v781 + 16), &v838);
                      v785 = (size_t)Src;
                      v778 = v244;
                      LODWORD(dwBytes) = v801;
                      v793 = (unsigned __int64)v106;
                      if ( v231 < 0 )
                        goto LABEL_269;
                      v245 = v838;
                      *(_DWORD *)v838 = v244[8];
                      v231 = RtlULongLongAdd(v245, 4LL, &v838);
                      v785 = v247;
                      v778 = (LPVOID)v246;
                      LODWORD(dwBytes) = v801;
                      v793 = (unsigned __int64)v106;
                      if ( v231 < 0
                        || (memcpy_0(v838, *(const void **)(v246 + 40), *(unsigned int *)(v246 + 32)),
                            v231 = RtlULongLongAdd(v838, *(unsigned int *)(v781 + 32), &v838),
                            v230 = v801,
                            v785 = (size_t)Src,
                            v778 = v784,
                            LODWORD(dwBytes) = v801,
                            v793 = (unsigned __int64)v106,
                            v231 < 0) )
                      {
LABEL_269:
                        v248 = GetProcessHeap();
                        HeapFree(v248, 0, (LPVOID)v785);
                        v230 = dwBytes;
                      }
                      else
                      {
                        v779 = Src;
                        LODWORD(v800) = v773;
                        v778 = v784;
                        v793 = (unsigned __int64)v106;
                      }
                    }
                  }
                }
              }
            }
            v6 = v231 | 0x10000000;
            LODWORD(v774) = v6;
            if ( v6 < 0 )
              goto LABEL_305;
            v815 = 8;
            v249 = RtlUIntAdd(8LL, v230, &v815);
            v6 = v249 | 0x10000000;
            LODWORD(v774) = v249 | 0x10000000;
            if ( v249 < 0 )
              goto LABEL_305;
            v253 = (v815 + 7) & 0xFFFFFFF8;
            if ( v253 < v815 )
            {
              v6 = -1073741675;
LABEL_425:
              LODWORD(v774) = v6;
              goto LABEL_305;
            }
            v818 = (v815 + 7) & 0xFFFFFFF8;
            v779 = v252;
            v778 = v251;
            LODWORD(v774) = RtlUIntAdd(v253, v250, &v818);
            v6 = v774;
            if ( (v774 & 0x80000000) != 0LL )
              goto LABEL_305;
            v778 = v254;
            v779 = v255;
            if ( !lpMem )
              goto LABEL_295;
            v778 = v254;
            v779 = v255;
            if ( (unsigned int)Size <= 1 )
              goto LABEL_295;
            v256 = lpMem;
            v775 = lpMem;
            LODWORD(v773) = 0;
            v793 = (unsigned __int64)v106;
            do
            {
              LODWORD(v785) = *v256;
              LODWORD(v774) = RtlULongLongAdd(v256, 4LL, &v775);
              v6 = v774;
              if ( (v774 & 0x80000000) != 0LL )
                goto LABEL_305;
              LODWORD(v774) = RtlULongLongAdd(v775, (unsigned int)v785, &v775);
              v6 = v774;
              if ( (v774 & 0x80000000) != 0LL )
                goto LABEL_305;
              v256 = v775;
              LODWORD(v773) = v257 + v773;
            }
            while ( (unsigned int)v773 < v257 );
            LODWORD(v787) = *(_DWORD *)v775;
            LODWORD(v774) = RtlULongLongAdd(v775, 4LL, &v775);
            v6 = v774;
            if ( (v774 & 0x80000000) != 0LL )
              goto LABEL_305;
            if ( !lpMem || (unsigned int)Size <= v810 )
            {
LABEL_295:
              v6 = -1073741811;
              goto LABEL_425;
            }
            v258 = lpMem;
            v775 = lpMem;
            LODWORD(v773) = 0;
            do
            {
              LODWORD(v785) = *v258;
              LODWORD(v774) = RtlULongLongAdd(v258, 4LL, &v775);
              v6 = v774;
              if ( (v774 & 0x80000000) != 0LL )
                goto LABEL_305;
              LODWORD(v774) = RtlULongLongAdd(v775, (unsigned int)v785, &v775);
              v6 = v774;
              if ( (v774 & 0x80000000) != 0LL )
                goto LABEL_305;
              v258 = v775;
              LODWORD(v773) = v259 + v773;
            }
            while ( (unsigned int)v773 < v810 );
            LODWORD(v774) = RtlULongLongAdd(v775, 4LL, &v775);
            v6 = v774;
            if ( (v774 & 0x80000000) != 0LL )
              goto LABEL_305;
            LODWORD(dwBytes) = 4;
            LODWORD(v774) = RtlUIntAdd(4LL, v818, &dwBytes);
            v6 = v774;
            if ( (v774 & 0x80000000) != 0LL )
              goto LABEL_296;
            LODWORD(v774) = RtlUIntAdd((unsigned int)dwBytes, v260, &dwBytes);
            v6 = v774;
            if ( (v774 & 0x80000000) != 0LL
              || (LODWORD(v774) = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v787, &dwBytes),
                  v6 = v774,
                  (v774 & 0x80000000) != 0LL)
              || (LODWORD(v774) = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v6 = v774,
                                                                                    (v774 & 0x80000000) != 0LL)
              || (LODWORD(v774) = RtlUIntAdd((unsigned int)dwBytes, v263, &dwBytes),
                  v6 = v774,
                  (v774 & 0x80000000) != 0LL) )
            {
LABEL_296:
              if ( v6 < 0 )
                goto LABEL_305;
              v264 = v824;
            }
            else
            {
              v264 = dwBytes;
            }
            v783[0] = v264;
            if ( v264 > 0x400000 )
            {
              v6 = -2147418113;
              goto LABEL_425;
            }
            v786 = v262;
            v781 = (size_t)v106;
            v788 = v31;
            v784 = v3;
            v838 = v7;
            v775 = v261;
            v265 = GetProcessHeap();
            v266 = HeapAlloc(v265, 8u, v264);
            if ( v266 )
            {
              v267 = v266;
              v780 = v266;
              v268 = v786;
              if ( !v786 )
              {
                v106 = (DirectUI *)v781;
                v6 = -2147024809;
                v780 = v267;
                v778 = v775;
LABEL_381:
                LODWORD(v774) = v6;
                v779 = v268;
                goto LABEL_305;
              }
              v831[0] = v786;
              v832 = (int)v800;
              v831[1] = v267;
              v833 = v264;
              v834 = 0;
              if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                && (v289 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
              {
                v290 = ((__int64 (__fastcall *)(__int64, _QWORD *))v289)(134LL, v831);
                v291 = v783[0];
                v6 = v290 | 0x10000000;
                LODWORD(v774) = v290 | 0x10000000;
                if ( v290 >= 0 )
                {
                  v291 = v833;
                  v292 = v31;
                  v293 = v786;
                  v294 = v3;
                  v295 = v781;
                  v296 = v7;
                  v297 = v775;
                  goto LABEL_352;
                }
              }
              else
              {
                v298 = GetLastError();
                v6 = v298;
                if ( v298 > 0 )
                  v6 = (unsigned __int16)v298 | 0x80070000;
                v291 = v783[0];
                if ( v6 >= 0 )
                  v6 = -2147467259;
                LODWORD(v774) = v6;
              }
              v297 = v775;
              v778 = v775;
              if ( v6 == -805306333 )
              {
                v6 = -2147024774;
                v106 = (DirectUI *)v781;
                v299 = v786;
LABEL_350:
                LODWORD(v774) = v6;
                v779 = v299;
                goto LABEL_305;
              }
              v295 = v781;
              v296 = v7;
              v293 = v786;
              v106 = (DirectUI *)v781;
              v779 = v786;
              v294 = v3;
              v292 = v31;
              if ( v6 < 0 )
                goto LABEL_305;
LABEL_352:
              v796 = 0LL;
              v31 = v292;
              if ( v291 < 4 )
              {
                v6 = -805306306;
                v7 = v296;
                v778 = v297;
                v106 = (DirectUI *)v295;
LABEL_356:
                v3 = v784;
LABEL_358:
                LODWORD(v774) = v6;
                v779 = v293;
                goto LABEL_305;
              }
              v3 = v294;
              v300 = *(unsigned int *)v780;
              Src = (char *)v780 + 4;
              v106 = (DirectUI *)v295;
              LODWORD(v800) = v300;
              if ( (char *)v780 + 4 < v780 )
              {
                v6 = -805306219;
                v778 = v775;
                v7 = v296;
                goto LABEL_358;
              }
              v301 = v775;
              v7 = v838;
              v299 = v293;
              v779 = v293;
              v778 = v775;
              if ( v291 - 4 < (unsigned int)v300 )
              {
                v6 = -805306306;
              }
              else
              {
                pcchLength = v300;
                v805 = (char *)Src + (unsigned int)v300;
                if ( v805 >= Src )
                {
                  if ( (unsigned int)v300 < 0xFFFFFFFC )
                  {
                    if ( v291 - ((_DWORD)v300 + 4) < 4 )
                      goto LABEL_376;
                    v779 = v293;
                    v778 = v775;
                    v302 = *(unsigned int *)v805;
                    v303 = (char *)v805 + 4;
                    LODWORD(v787) = *(_DWORD *)v805;
                    if ( (char *)v805 + 4 < v805 )
                      goto LABEL_488;
                    LODWORD(v773) = v300 + 8;
                    if ( (int)v300 + 8 < (unsigned int)(v300 + 4) )
                      goto LABEL_349;
                    if ( v291 - (unsigned int)v773 < (unsigned int)v302 )
                      goto LABEL_376;
                    v774 = v302;
                    v779 = v299;
                    v778 = v775;
                    if ( &v303[(unsigned int)v302] < v303 )
                      goto LABEL_488;
                    v304 = v773 + v302;
                    LODWORD(v785) = v304;
                    if ( v304 < (unsigned int)v773 )
                      goto LABEL_349;
                    if ( v291 - v304 < 4 )
                      goto LABEL_376;
                    v305 = (unsigned __int64)&v303[v774];
                    v779 = v299;
                    v778 = v775;
                    v306 = *(_DWORD *)&v303[v774];
                    v783[0] = v306;
                    v775 = (void *)(v305 + 4);
                    if ( v305 + 4 < v305 )
                    {
LABEL_488:
                      v6 = -805306219;
                      goto LABEL_425;
                    }
                    LODWORD(v773) = v785 + 4;
                    if ( (int)v785 + 4 >= (unsigned int)v785 )
                    {
                      v801 = (SIZE_T)v301;
                      v293 = v299;
                      v789 = (DirectUI *)v299;
                      v781 = (size_t)v780;
                      if ( v291 - (unsigned int)v773 >= v306 )
                      {
                        LODWORD(v785) = v773 + v306;
                        if ( (unsigned int)v773 + v306 >= (unsigned int)v773 )
                        {
                          v778 = (LPVOID)v801;
                          v780 = (LPVOID)v781;
                          v779 = v299;
                          v793 = (unsigned __int64)v106;
                          v784 = v31;
                          v786 = v3;
                          v788 = v838;
                          if ( v291 != (_DWORD)v785 )
                          {
                            v780 = (LPVOID)v781;
                            v6 = -805306306;
                            v778 = (LPVOID)v801;
                            goto LABEL_358;
                          }
                          if ( (unsigned int)v300 + v306 + (_DWORD)v787 + 12LL != v291 )
                          {
                            v6 = -805306306;
LABEL_380:
                            v780 = (LPVOID)v781;
                            v778 = (LPVOID)v801;
                            v268 = v789;
                            goto LABEL_381;
                          }
                          v307 = GetProcessHeap();
                          v308 = HeapAlloc(v307, 8u, 0x30uLL);
                          v838 = v308;
                          if ( !v308 )
                          {
                            v6 = -805306345;
                            goto LABEL_380;
                          }
                          v309 = 0;
                          if ( Src )
                          {
                            *v308 = (_DWORD)v800;
                            v310 = GetProcessHeap();
                            v311 = HeapAlloc(v310, 8u, pcchLength);
                            if ( !v311 )
                              goto LABEL_394;
                            *((_QWORD *)v838 + 1) = v311;
                            memcpy_0(v311, Src, pcchLength);
                            v308 = v838;
                            v312 = v775;
                          }
                          else
                          {
                            v312 = v775;
                            *v308 = 0;
                            v775 = v312;
                            *((_QWORD *)v308 + 1) = 0LL;
                          }
                          v793 = (unsigned __int64)v106;
                          v784 = v31;
                          v786 = v3;
                          v788 = v7;
                          v838 = v308;
                          if ( v805 == (LPVOID)-4LL )
                          {
                            v316 = v778;
                            v317 = v779;
                            v315 = v780;
                            v308[4] = 0;
                            *((_QWORD *)v308 + 3) = 0LL;
                          }
                          else
                          {
                            v308[4] = v787;
                            v313 = GetProcessHeap();
                            v314 = HeapAlloc(v313, 8u, v774);
                            if ( !v314 )
                              goto LABEL_394;
                            *((_QWORD *)v838 + 3) = v314;
                            v309 = 0;
                            memcpy_0(v314, (char *)v805 + 4, v774);
                            v308 = v838;
                            v312 = v775;
                            v315 = v780;
                            v316 = v778;
                            v317 = v779;
                            v788 = v7;
                            v786 = v3;
                            v784 = v31;
                            v793 = (unsigned __int64)v106;
                          }
                          if ( !v312 )
                          {
                            v308[8] = 0;
                            *((_QWORD *)v308 + 5) = 0LL;
                            goto LABEL_402;
                          }
                          v318 = v783[0];
                          v308[8] = v783[0];
                          v319 = v318;
                          pcchLength = v318;
                          v320 = GetProcessHeap();
                          v321 = HeapAlloc(v320, 8u, v319);
                          if ( v321 )
                          {
                            *((_QWORD *)v838 + 5) = v321;
                            v309 = 0;
                            memcpy_0(v321, v775, pcchLength);
                            v315 = v780;
                            v316 = v778;
                            v317 = v779;
                            v308 = v838;
                            v788 = v7;
                            v786 = v3;
                            v784 = v31;
                            v793 = (unsigned __int64)v106;
LABEL_402:
                            v796 = v308;
                            goto LABEL_403;
                          }
LABEL_394:
                          v309 = -1073741801;
                          v322 = v838;
                          pcchLength = *((_QWORD *)v838 + 1);
                          if ( pcchLength )
                          {
                            v323 = GetProcessHeap();
                            HeapFree(v323, 0, (LPVOID)pcchLength);
                            v322 = v838;
                            *((_QWORD *)v838 + 1) = 0LL;
                          }
                          pcchLength = v322[3];
                          if ( pcchLength )
                          {
                            v324 = GetProcessHeap();
                            HeapFree(v324, 0, (LPVOID)pcchLength);
                            v322 = v838;
                            *((_QWORD *)v838 + 3) = 0LL;
                          }
                          pcchLength = v322[5];
                          if ( pcchLength )
                          {
                            v325 = GetProcessHeap();
                            HeapFree(v325, 0, (LPVOID)pcchLength);
                            *((_QWORD *)v838 + 5) = 0LL;
                          }
                          v326 = GetProcessHeap();
                          HeapFree(v326, 0, v838);
                          v316 = v778;
                          v317 = v779;
                          v315 = v780;
                          v308 = v796;
LABEL_403:
                          Src = v317;
                          v805 = v106;
                          v789 = (DirectUI *)v3;
                          v806 = (SIZE_T)v316;
                          v802 = (SIZE_T)v315;
                          v327 = 0LL;
                          LODWORD(v773) = v309;
                          if ( v309 < 0 )
                          {
                            v792 = 0LL;
                            v780 = v315;
                            v778 = v316;
                            v788 = v7;
                            v786 = v3;
                            v784 = v31;
                            v793 = (unsigned __int64)v106;
                            v779 = v317;
                            if ( v308 )
                            {
                              v328 = v796;
                              v329 = (void *)*((_QWORD *)v796 + 1);
                              if ( v329 )
                              {
                                v330 = GetProcessHeap();
                                HeapFree(v330, 0, v329);
                                v328[1] = 0LL;
                              }
                              v331 = (void *)v328[3];
                              if ( v331 )
                              {
                                v332 = GetProcessHeap();
                                HeapFree(v332, 0, v331);
                                v328[3] = 0LL;
                              }
                              v333 = (void *)v328[5];
                              if ( v333 )
                              {
                                v334 = GetProcessHeap();
                                HeapFree(v334, 0, v333);
                                v328[5] = 0LL;
                              }
                              v335 = GetProcessHeap();
                              HeapFree(v335, 0, v328);
                              v327 = 0LL;
                              v106 = (DirectUI *)v805;
                              v309 = v773;
                              v780 = (LPVOID)v802;
                              v778 = (LPVOID)v806;
                              v792 = 0LL;
                              v3 = v789;
                              v779 = Src;
                              v788 = v7;
                              v786 = v789;
                              v784 = v31;
                              v793 = (unsigned __int64)v805;
                            }
                          }
                          else
                          {
                            v327 = v308;
                            v792 = v308;
                          }
                          v6 = v309 | 0x10000000;
                          LODWORD(v774) = v6;
                          if ( v6 >= 0 )
                          {
                            if ( !v327 || (v802 = *((_QWORD *)v327 + 1)) == 0 || !*v327 )
                            {
                              v6 = -805306355;
                              goto LABEL_425;
                            }
                            v787 = *v327 - 8LL;
                            v336 = v787;
                            v337 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v787, (unsigned __int64)v315);
                            v789 = v337;
                            v338 = 0;
                            if ( !v337 )
                            {
LABEL_444:
                              v839[0] = 0LL;
                              v6 = -805306367;
                              goto LABEL_425;
                            }
                            v339 = v802;
                            v340 = v792;
                            v341 = (size_t)v337;
                            pcchLength = v336 & 7;
                            v782 = 0;
                            v839[0] = (LPVOID)0x7F1137FAB69605ELL;
                            v775 = (void *)v802;
                            v796 = v337;
                            if ( (v336 & 7) != 0 )
                            {
                              LODWORD(v774) = 0;
                              v342 = 0;
                              v343 = (unsigned __int8 *)v775;
                              LODWORD(dwBytes) = 56;
                              do
                              {
                                v344 = *v343++;
                                v783[0] = v344;
                                v345 = dwBytes;
                                if ( (unsigned int)v774 >= 4 )
                                {
                                  v783[0] <<= dwBytes;
                                  v342 |= v783[0];
                                }
                                else
                                {
                                  v783[0] <<= dwBytes - 32;
                                  v338 |= v783[0];
                                  v345 = dwBytes;
                                }
                                LODWORD(v774) = v774 + 1;
                                LODWORD(dwBytes) = v345 - 8;
                              }
                              while ( (int)v774 < (int)pcchLength );
                              LODWORD(v800) = v342;
                              v346 = v342;
                              LODWORD(v801) = v338;
                              v337 = v789;
                              v347 = v338 ^ 0x92F65A5;
                              v348 = v346 ^ 0x699A899C;
                              v775 = v343;
                              LOBYTE(v338) = 0;
                              v349 = 0;
                              v350 = v347;
                              v351 = pcchLength;
                              LODWORD(v785) = 0;
                              v352 = v789;
                              v783[0] = v348;
                              v788 = v7;
                              v786 = v3;
                              v784 = v31;
                              v793 = (unsigned __int64)v106;
                              do
                              {
                                pcchLength = (size_t)(v352 + 1);
                                if ( v349 >= 4 )
                                {
                                  v348 = __ROL4__(v348, 8);
                                  v353 = v348;
                                }
                                else
                                {
                                  v350 = __ROL4__(v350, 8);
                                  v353 = v350;
                                }
                                *v352 = v353;
                                ++v349;
                                v352 = (_BYTE *)pcchLength;
                              }
                              while ( v349 < (int)v351 );
                              v341 = pcchLength;
                              v340 = v792;
                              v796 = (LPVOID)pcchLength;
                              if ( v351 > 4 )
                              {
                                v341 = (size_t)v796;
                                v783[0] = v783[0] >> (8 * (8 - v351)) << (8 * (8 - v351));
LABEL_435:
                                v339 = (SIZE_T)v775;
                                goto LABEL_436;
                              }
                              v783[0] = 0;
                              if ( v351 >= 4 )
                                goto LABEL_435;
                              v339 = (SIZE_T)v775;
                              v347 = v347 >> (8 * (4 - v351)) << (8 * (4 - v351));
                              v341 = (size_t)v796;
                            }
                            else
                            {
                              v347 = 0;
                              LODWORD(v801) = 0;
                              LODWORD(v800) = -1;
                              v783[0] = 0;
                            }
LABEL_436:
                            if ( v787 >> 3 )
                            {
                              v354 = (_BYTE *)(v341 + 7);
                              v355 = v783[0];
                              v356 = (unsigned __int8 *)(v339 + 2);
                              v357 = (int)v800;
                              v358 = HIDWORD(v839[0]);
                              v359 = HIDWORD(v839[0]) ^ 0xAB69605E;
                              v360 = v787 >> 3;
                              LODWORD(dwBytes) = WORD2(v839[0]);
                              LODWORD(v785) = WORD1(v839[0]);
                              LODWORD(v774) = 24670;
                              v361 = v801;
                              do
                              {
                                v362 = *(v356 - 1) | (*(v356 - 2) << 8);
                                v363 = v356[2] << 8;
                                v364 = *v356;
                                v356 += 8;
                                v365 = *(v356 - 7) | ((v364 | (v362 << 8)) << 8);
                                v366 = v365 ^ v347;
                                v367 = *(v356 - 3) | ((*(v356 - 4) | ((*(v356 - 5) | v363) << 8)) << 8);
                                v368 = v359 ^ v366 ^ v367 ^ v355;
                                v369 = (__ROL4__(v368, 10) + dwBytes * __ROL4__(v368 + 1419157410, 5)) ^ v366;
                                v370 = (WORD1(v839[0]) * __ROR4__(v358 + v369, 9) - __ROL4__(v369, 2)) ^ v368;
                                v371 = (v774 * (v370 - dwBytes) - (v370 >> 13)) ^ v369;
                                v372 = (HIWORD(v839[0]) * __ROL4__(WORD1(v839[0]) ^ v371, 6) - __ROL4__(v371, 2)) ^ v370;
                                v373 = (v358 - (v372 ^ 0xAB69605E)) ^ v371;
                                v374 = (v785 * (dwBytes ^ v373)) ^ __ROR4__(v373, 6) ^ v372;
                                v375 = (__ROL4__(v374, 2) + v774 * __ROR4__(v358 + v374, 15)) ^ v373;
                                v376 = (HIWORD(v839[0]) * __ROR4__(v375 + 1419157410, 14) - __ROL4__(v375, 8)) ^ v374;
                                v377 = __ROR4__(v376, 10) ^ (dwBytes * __ROR4__(v376 ^ 0xAB69605E, 12)) ^ v375;
                                v378 = (v377 >> 10) ^ (WORD1(v839[0]) * (HIWORD(v839[0]) ^ v377)) ^ v376;
                                v379 = (HIWORD(v839[0]) * (v774 + __ROR4__(~v378, 5))) ^ v377;
                                v380 = (v379 - HIWORD(v839[0])) ^ 0xAB69605E ^ v378;
                                v381 = ((v380 >> 2) + dwBytes * __ROL4__(HIWORD(v839[0]) ^ v380, 2)) ^ v379;
                                v382 = (__ROL4__(v381, 7) + WORD1(v839[0]) * __ROR4__(v381 - v358, 6)) ^ v380;
                                v383 = (v774 * (dwBytes ^ v382) + __ROR4__(v382, 9)) ^ v381;
                                v384 = (__ROL4__(v383, 7) + HIWORD(v839[0]) * __ROL4__(WORD1(v839[0]) ^ v383, 5)) ^ v382;
                                v385 = v359 ^ v384 ^ v383;
                                v386 = (dwBytes * (__ROR4__(v385, 3) - WORD1(v839[0]))) ^ v384;
                                v387 = (v774 * __ROR4__(v386 - v358, 1) - __ROR4__(v386, 6)) ^ v385;
                                v388 = (__ROL4__(v387, 14) + HIWORD(v839[0]) * __ROL4__(v387 - 1419157410, 3)) ^ v386;
                                v389 = (dwBytes * __ROL4__(v388 - 1419157410, 15) - __ROR4__(v388, 14)) ^ v387;
                                v390 = (v389 >> 3) ^ (WORD1(v839[0]) * (v774 ^ v389)) ^ v388;
                                v391 = v390 ^ v358;
                                v392 = v390;
                                v393 = v357 ^ v390;
                                v357 = v367;
                                v394 = v361 ^ __ROL4__(v392, 2) ^ (v774 * __ROL4__(v391, 4));
                                v361 = v365;
                                v395 = v394 ^ v389;
                                *(v354 - 4) = v395;
                                *v354 = v393;
                                v354 += 8;
                                v396 = __ROR4__(v395, 8);
                                *(v354 - 13) = v396;
                                v397 = __ROR4__(v393, 8);
                                *(v354 - 9) = v397;
                                v398 = __ROR4__(v396, 8);
                                *(v354 - 14) = v398;
                                v399 = __ROR4__(v397, 8);
                                *(v354 - 10) = v399;
                                v400 = __ROR4__(v398, 8);
                                v401 = __ROR4__(v399, 8);
                                *(v354 - 15) = v400;
                                *(v354 - 11) = v401;
                                v355 = __ROR4__(v401, 8);
                                v347 = __ROR4__(v400, 8);
                                --v360;
                              }
                              while ( v360 );
                              LOBYTE(v338) = v782;
                              v3 = v786;
                              v7 = v788;
                              v31 = v784;
                              v106 = (DirectUI *)v793;
                              v340 = v792;
                              v337 = v789;
                            }
                            for ( j = 0LL; j < v787; ++j )
                              LOBYTE(v338) = *((_BYTE *)v337 + j) ^ v338;
                            v775 = v778;
                            v788 = v779;
                            v838 = v106;
                            v774 = (SIZE_T)v780;
                            v792 = v340;
                            if ( (unsigned __int8)v338 != *(_QWORD *)(v787 + v802) )
                            {
                              DirectUI::HFree(v337, v779);
                              goto LABEL_444;
                            }
                            v800 = v337;
                            LODWORD(dwBytes) = 0;
                            if ( (unsigned int)v787 < 4 )
                            {
                              v403 = -1073741762;
                              v778 = v775;
                              v839[0] = v337;
                              v792 = v340;
                              goto LABEL_424;
                            }
                            LODWORD(v773) = *(_DWORD *)v337;
                            v403 = RtlULongLongAdd(v337, 4LL, &v800);
                            v778 = v775;
                            v839[0] = v404;
                            v792 = v405;
                            v780 = (LPVOID)v774;
                            v779 = v788;
                            if ( v403 < 0 )
                              goto LABEL_424;
                            v403 = RtlUIntAdd(0LL, 4LL, &dwBytes);
                            v779 = v788;
                            v839[0] = v408;
                            v792 = v406;
                            v780 = v407;
                            v778 = v775;
                            if ( v403 < 0 )
                              goto LABEL_424;
                            if ( (unsigned int)(v787 - dwBytes) < 4 )
                            {
                              v780 = v407;
                              v778 = v775;
LABEL_456:
                              v403 = -1073741762;
                              v779 = v788;
                              v792 = v406;
                              v839[0] = v408;
                              goto LABEL_424;
                            }
                            v783[0] = *(_DWORD *)v800;
                            v403 = RtlULongLongAdd(v800, 4LL, &v800);
                            v839[0] = v409;
                            v778 = v775;
                            v779 = v788;
                            v792 = v410;
                            v780 = v411;
                            if ( v403 < 0 )
                              goto LABEL_424;
                            v403 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes);
                            v779 = v788;
                            v839[0] = v408;
                            v792 = v406;
                            v780 = v412;
                            v778 = v775;
                            if ( v403 < 0 )
                              goto LABEL_424;
                            if ( (unsigned int)(v787 - dwBytes) < v783[0] )
                            {
                              v780 = v412;
                              v778 = v775;
                            }
                            else
                            {
                              v403 = RtlUIntAdd((unsigned int)dwBytes, v783[0], &dwBytes);
                              v106 = (DirectUI *)v838;
                              v779 = v788;
                              v839[0] = v408;
                              v792 = v406;
                              v780 = v413;
                              v778 = v775;
                              if ( v403 < 0 )
                                goto LABEL_424;
                              if ( &v408[(unsigned int)v787] >= (char *)v800 + v783[0]
                                && (unsigned __int64)&v408[(unsigned int)v787 - (_QWORD)v800 - v783[0]] < 8 )
                              {
                                v106 = (DirectUI *)v838;
                                v403 = 0;
                                v780 = (LPVOID)v774;
                                v779 = v788;
                                *(_QWORD *)&v783[1] = 0LL;
                                LODWORD(v787) = 0;
                                v839[0] = v408;
                                v792 = v406;
                                v778 = v775;
                                v793 = (unsigned __int64)v838;
                                if ( v800 )
                                {
                                  v801 = (SIZE_T)v800;
                                  v403 = RtlULongLongAdd(v800, v783[0], &dwBytes);
                                  v793 = (unsigned __int64)v838;
                                  v779 = v788;
                                  v839[0] = v415;
                                  v792 = v414;
                                  v780 = (LPVOID)v774;
                                  v778 = v775;
                                  if ( v403 < 0 )
                                  {
LABEL_423:
                                    v106 = (DirectUI *)v793;
LABEL_424:
                                    v6 = v403 | 0x10000000;
                                    goto LABEL_425;
                                  }
                                  v106 = (DirectUI *)v838;
                                  v779 = v788;
                                  v839[0] = v415;
                                  v792 = v414;
                                  v780 = (LPVOID)v774;
                                  v778 = v775;
                                  v793 = (unsigned __int64)v838;
                                  if ( v801 < dwBytes )
                                  {
                                    v780 = (LPVOID)v774;
                                    v416 = v414;
                                    v839[0] = v415;
                                    v417 = v775;
                                    v418 = (void *)v774;
                                    v792 = v416;
                                    v419 = (SIZE_T)v788;
                                    v779 = v788;
                                    v420 = v801;
                                    v778 = v775;
                                    v793 = (unsigned __int64)v838;
                                    while ( 1 )
                                    {
                                      Src = v416;
                                      v802 = v419;
                                      v838 = v417;
                                      v781 = (size_t)v839[0];
                                      v775 = v418;
                                      v403 = RtlULongLongAdd(v420, 4LL, &v789);
                                      if ( v403 < 0 )
                                        goto LABEL_423;
                                      if ( (unsigned __int64)v789 > dwBytes )
                                        goto LABEL_475;
                                      v403 = RtlUIntAdd(4LL, *v421, &v785);
                                      if ( v403 < 0 )
                                        goto LABEL_424;
                                      v403 = RtlULongLongAdd(v801, (unsigned int)v785, &v806);
                                      v792 = v422;
                                      v780 = v423;
                                      v778 = v424;
                                      v839[0] = (LPVOID)v781;
                                      v793 = (unsigned __int64)v106;
                                      v779 = (LPVOID)v802;
                                      if ( v403 < 0 )
                                        goto LABEL_423;
                                      v420 = v806;
                                      v425 = dwBytes;
                                      v801 = v806;
                                      v779 = (LPVOID)v802;
                                      v839[0] = (LPVOID)v781;
                                      if ( v806 > dwBytes )
                                      {
                                        v403 = -1073741811;
                                        v780 = v775;
                                        v778 = v838;
                                        v792 = Src;
                                        goto LABEL_424;
                                      }
                                      LODWORD(v787) = v787 + 1;
                                      v419 = v802;
                                      v416 = Src;
                                      v418 = v775;
                                      v417 = v838;
                                      v792 = Src;
                                      v780 = v775;
                                      v778 = v838;
                                      v793 = (unsigned __int64)v106;
                                      if ( v806 >= dwBytes )
                                      {
                                        v839[0] = (LPVOID)v781;
                                        v792 = Src;
                                        v780 = v775;
                                        v778 = v838;
                                        v793 = (unsigned __int64)v106;
                                        v779 = (LPVOID)v802;
                                        goto LABEL_477;
                                      }
                                    }
                                  }
                                  v420 = v801;
                                  v425 = dwBytes;
LABEL_477:
                                  if ( v420 != v425 )
                                  {
LABEL_475:
                                    v403 = -1073741811;
                                    goto LABEL_424;
                                  }
                                }
                                v426 = v783[0];
                                if ( v783[0] )
                                {
                                  v427 = GetProcessHeap();
                                  v403 = 0;
                                  *(_QWORD *)&v783[1] = HeapAlloc(v427, 8u, v783[0]);
                                  v428 = *(void **)&v783[1];
                                  if ( !*(_QWORD *)&v783[1] )
                                  {
                                    v403 = -1073741801;
                                    goto LABEL_424;
                                  }
                                  v426 = v783[0];
                                }
                                else
                                {
                                  v428 = *(void **)&v783[1];
                                }
                                if ( v800 )
                                  memcpy_0(v428, v800, v426);
                                v814[1] = *(LPVOID *)&v783[1];
                                LODWORD(v814[0]) = v787;
                                v106 = (DirectUI *)v793;
                                if ( (_DWORD)v773 != (_DWORD)v787 )
                                  v403 = -1073741762;
                                goto LABEL_424;
                              }
                              v780 = (LPVOID)v774;
                              v778 = v775;
                            }
                            v106 = (DirectUI *)v838;
                            goto LABEL_456;
                          }
LABEL_305:
                          if ( !v106 )
                            goto LABEL_307;
                          goto LABEL_306;
                        }
                        goto LABEL_349;
                      }
LABEL_376:
                      v6 = -805306306;
                      goto LABEL_425;
                    }
                  }
LABEL_349:
                  v6 = -805306219;
                  v778 = v301;
                  goto LABEL_350;
                }
                v6 = -805306219;
              }
              v31 = v788;
              v778 = v775;
              goto LABEL_356;
            }
LABEL_304:
            v106 = (DirectUI *)v793;
            v6 = -805306345;
            LODWORD(v774) = -805306345;
            goto LABEL_305;
          }
          v209[3] = v211;
          v212 = (_OWORD *)v209[3];
          LODWORD(dwBytes) = v773;
          *v212 = xmmword_180824A80[0];
          v212[1] = xmmword_180824A80[1];
          v212[2] = xmmword_180824A80[2];
          v212[3] = xmmword_180824A80[3];
          v212[4] = xmmword_180824A80[4];
          v212[5] = xmmword_180824A80[5];
          v212[6] = xmmword_180824A80[6];
          v212[7] = xmmword_180824A80[7];
          v212[8] = xmmword_180824A80[8];
          v212[9] = xmmword_180824A80[9];
          *((_DWORD *)v209 + 8) = 8;
          v213 = GetProcessHeap();
          v214 = HeapAlloc(v213, 8u, 8uLL);
          if ( v214 )
          {
            v209[5] = v214;
            v220 = v838;
            v201 = 0;
            **((_QWORD **)v838 + 5) = qword_180824A78;
            v202 = v220;
            v775 = 0LL;
            goto LABEL_245;
          }
          v206 = v773;
          v106 = (DirectUI *)v781;
          v838 = v209;
        }
        else
        {
          v206 = v203;
        }
        LODWORD(dwBytes) = v206;
        goto LABEL_237;
      }
    }
    else
    {
      v112 = (unsigned int *)lpMem;
      v781 = (size_t)lpMem;
      LODWORD(v787) = (_DWORD)v104;
      if ( v105 )
      {
        do
        {
          LODWORD(v774) = RtlUIntAdd(4LL, *v112, &v773);
          v6 = v774;
          if ( (v774 & 0x80000000) != 0LL )
            goto LABEL_46;
          LODWORD(v774) = RtlULongLongAdd(v113, (unsigned int)v773, &v781);
          v6 = v774;
          if ( (v774 & 0x80000000) != 0LL )
            goto LABEL_46;
          v112 = (unsigned int *)v781;
          LODWORD(v787) = v787 + 1;
        }
        while ( (unsigned int)v787 < v114 );
        v788 = v7;
        v786 = v3;
        v784 = v31;
      }
      LODWORD(v774) = RtlULongLongAdd(v112, 4LL, &v791);
      v6 = v774;
      if ( (v774 & 0x80000000) == 0LL )
      {
        if ( v115 + 2 <= (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
        {
          v116 = v791;
          *v115 = 4;
          *v116 = 4;
          LODWORD(Size) = Size + 1;
          v106 = 0LL;
          goto LABEL_178;
        }
        goto LABEL_96;
      }
    }
    v106 = 0LL;
    if ( v6 >= 0 )
      goto LABEL_178;
    goto LABEL_46;
  }
  v804 = 0LL;
  v6 = -2147024882;
LABEL_878:
  v772 = v785;
LABEL_879:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v804);
  if ( v6 >= 0 )
  {
    if ( v772 == 4 )
    {
      LODWORD(v3) = *v823;
      goto LABEL_5;
    }
LABEL_887:
    v811 = -1073418210;
    goto LABEL_5;
  }
  switch ( v6 )
  {
    case -805306316:
      v811 = -1073418222;
      break;
    case -805306139:
    case -1073425151:
      v811 = -1073418201;
      break;
    case -805306306:
      v811 = -1073418200;
      break;
    default:
      v811 = v6;
      if ( v6 == -2147024774 )
        goto LABEL_887;
      break;
  }
LABEL_5:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v823);
  if ( v811 >= 0 && (_DWORD)v3 )
  {
    g_tbNavPaneShowLibraries = v0;
    return 0;
  }
  v1 = 1;
  if ( (unsigned int)GetShouldNavPaneShowLibrariesFromRegistry() )
  {
    g_tbNavPaneShowLibraries = 1;
    return v1;
  }
  g_tbNavPaneShowLibraries = v0;
LABEL_9:
  if ( v0 != 1 )
    return 0;
  return v1;
}
