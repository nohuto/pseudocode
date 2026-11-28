/*
 * XREFs of ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ @ 0x1803DA77C
 * Callers:
 *     ?_Encrypt@CEncryptionContextMenu@@AEAAKXZ @ 0x1803AF25C (-_Encrypt@CEncryptionContextMenu@@AEAAKXZ.c)
 *     ?InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1803E64E4 (-InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     FileSystem_AddPages @ 0x1803F7000 (FileSystem_AddPages.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18001FD90 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     RtlULongLongAdd @ 0x1800A2534 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800A2558 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800A2578 (StringCchLengthW.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800BA820 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     SHRestricted @ 0x1800C5270 (SHRestricted.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800DEF8C (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800DEFBC (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800DF440 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     PathIsShortcut @ 0x180261ED0 (PathIsShortcut.c)
 *     HIDA_ILClone @ 0x1802CD508 (HIDA_ILClone.c)
 *     GetVolumeFlags @ 0x1802D074C (GetVolumeFlags.c)
 *     ?_GetVolumeNameForVolumeMountPoint@@YAJPEBGPEAGK@Z @ 0x1803E8454 (-_GetVolumeNameForVolumeMountPoint@@YAJPEBGPEAGK@Z.c)
 *     HIDA_FillFindData @ 0x1803F7200 (HIDA_FillFindData.c)
 *     HIDA_GetCount @ 0x180594BB4 (HIDA_GetCount.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFilePropSheetPage::InitCommonPrsht(WCHAR *this)
{
  int Count; // eax
  __int64 v3; // r10
  __int64 v4; // r14
  const unsigned __int16 **v5; // rdi
  void *v6; // rsi
  DWORD LastError; // ebx
  __int64 v8; // rcx
  _OWORD *v9; // rax
  _OWORD *v10; // rdx
  __int64 v11; // r8
  struct _ITEMIDLIST_ABSOLUTE *v12; // rax
  unsigned int v13; // r8d
  char *v14; // rbx
  const unsigned __int16 *v15; // rcx
  const WCHAR *v16; // rcx
  int v17; // r12d
  HLOCAL v18; // rax
  int v19; // r14d
  int v20; // r15d
  void *v21; // r13
  HANDLE ProcessHeap; // rax
  _OWORD *v23; // r12
  int v24; // r12d
  HANDLE v25; // rax
  _QWORD *v26; // r13
  int v27; // eax
  unsigned int v28; // r11d
  int v29; // eax
  unsigned int v30; // r11d
  int v31; // r9d
  int v32; // eax
  unsigned int v33; // r11d
  int v34; // r9d
  int v35; // eax
  size_t v36; // rdx
  int v37; // r9d
  unsigned int v38; // r11d
  int v39; // eax
  unsigned int v40; // r11d
  int v41; // eax
  unsigned int v42; // r11d
  int v43; // r9d
  int v44; // eax
  int v45; // r9d
  unsigned int v46; // esi
  HANDLE v47; // rax
  void *v48; // r9
  _DWORD *v49; // r9
  int v50; // r11d
  int v51; // r11d
  __int64 v52; // rsi
  int v53; // r11d
  int *v54; // r9
  unsigned __int64 v55; // r9
  int v56; // r10d
  unsigned int v57; // r11d
  _DWORD *v58; // r9
  _OWORD *v59; // rax
  int v60; // r11d
  int *v61; // r9
  unsigned __int64 v62; // r9
  int v63; // r10d
  unsigned int v64; // r11d
  _DWORD *v65; // r9
  size_t v66; // rdx
  int v67; // r11d
  unsigned int v68; // r11d
  int *v69; // r9
  unsigned __int64 v70; // r9
  int v71; // r10d
  unsigned int v72; // r11d
  _DWORD *v73; // r9
  int *v74; // r9
  unsigned int v75; // esi
  __int64 v76; // rcx
  unsigned __int64 v77; // r9
  _DWORD *v78; // r9
  __int64 v79; // r10
  int v80; // r11d
  int *v81; // r9
  unsigned __int64 v82; // r9
  int v83; // r10d
  unsigned int v84; // r11d
  _DWORD *v85; // r9
  unsigned int v86; // r11d
  unsigned int v87; // ecx
  unsigned int v88; // r9d
  unsigned int v89; // r11d
  unsigned int v90; // r11d
  unsigned int v91; // r11d
  unsigned int v92; // r11d
  _DWORD *v93; // rsi
  _DWORD *v94; // r12
  _DWORD *v95; // r13
  unsigned int v96; // r9d
  int v97; // r14d
  unsigned int v98; // ecx
  int *v99; // r9
  unsigned __int64 v100; // r9
  int v101; // r10d
  unsigned int v102; // r11d
  unsigned int *v103; // r9
  unsigned int v104; // esi
  HANDLE v105; // rax
  unsigned int v106; // r9d
  SIZE_T v107; // rcx
  HANDLE v108; // rax
  void *v109; // rsi
  HANDLE v110; // rax
  void *v111; // rsi
  HANDLE v112; // rax
  HANDLE v113; // rax
  void *v114; // rsi
  HANDLE v115; // rax
  void *v116; // r13
  HANDLE v117; // rax
  _OWORD *v118; // rax
  _OWORD *v119; // r12
  HANDLE v120; // rax
  _QWORD *v121; // rax
  _QWORD *v122; // r13
  unsigned int v123; // r10d
  int v124; // eax
  unsigned int v125; // r10d
  int v126; // r9d
  int v127; // eax
  unsigned int v128; // r10d
  int v129; // r9d
  int v130; // eax
  int v131; // r9d
  unsigned int v132; // esi
  HANDLE v133; // rax
  LPVOID v134; // rax
  unsigned int *v135; // r9
  unsigned int v136; // r10d
  unsigned int v137; // r11d
  unsigned int *v138; // r12
  unsigned int v139; // r10d
  unsigned int v140; // r9d
  size_t v141; // r14
  _BYTE *v142; // rdx
  unsigned __int8 v143; // al
  size_t v144; // rcx
  unsigned __int8 *v145; // r8
  _BYTE *v146; // rcx
  unsigned int v147; // r10d
  int v148; // r11d
  unsigned int v149; // edx
  int v150; // r11d
  unsigned int v151; // ecx
  char v152; // r15
  int v153; // r9d
  unsigned int v154; // r11d
  unsigned int v155; // r13d
  unsigned int v156; // r9d
  unsigned int v157; // ebx
  char v158; // r12
  int v159; // r14d
  _BYTE *v160; // rax
  unsigned __int8 *v161; // rdx
  char *v162; // rdi
  unsigned int v163; // r13d
  int v164; // r12d
  int v165; // r15d
  int v166; // r9d
  int v167; // r8d
  int v168; // r11d
  int v169; // edx
  int v170; // r11d
  int v171; // r10d
  int v172; // r11d
  unsigned int v173; // r10d
  int v174; // r11d
  int v175; // r10d
  int v176; // r11d
  int v177; // r10d
  int v178; // r11d
  int v179; // r10d
  unsigned int v180; // r11d
  unsigned int v181; // r10d
  int v182; // r11d
  int v183; // r10d
  int v184; // r11d
  int v185; // r10d
  int v186; // r11d
  int v187; // r10d
  int v188; // r11d
  int v189; // r10d
  unsigned int v190; // r11d
  int v191; // r10d
  int v192; // r11d
  int v193; // r10d
  int v194; // r11d
  int v195; // r10d
  int v196; // r11d
  int v197; // r10d
  int v198; // r11d
  int v199; // r10d
  int v200; // r11d
  HANDLE v201; // rax
  _DWORD *v202; // r14
  int v203; // r14d
  HANDLE v204; // rax
  void *v205; // rax
  HANDLE v206; // rax
  _OWORD *v207; // rax
  HANDLE v208; // rax
  _QWORD *v209; // rax
  _QWORD *v210; // rax
  HANDLE v211; // rax
  HANDLE v212; // rax
  HANDLE v213; // rax
  HANDLE v214; // rax
  _DWORD *v215; // rax
  HANDLE v216; // rax
  LPVOID v217; // rax
  HANDLE v218; // rax
  HANDLE v219; // rax
  HANDLE v220; // rax
  HANDLE v221; // rax
  int v222; // r9d
  int v223; // r14d
  int v224; // r9d
  unsigned int v225; // esi
  HANDLE v226; // rax
  _DWORD *v227; // rsi
  LPVOID v228; // rcx
  LPVOID v229; // rcx
  HANDLE v230; // rax
  int v231; // eax
  int v232; // ecx
  SIZE_T v233; // r9
  unsigned int v234; // r11d
  unsigned int v235; // eax
  HANDLE v236; // rax
  void *v237; // rsi
  HANDLE v238; // rax
  void *v239; // rsi
  HANDLE v240; // rax
  void *v241; // rsi
  HANDLE v242; // rax
  HANDLE v243; // rax
  void *v244; // rsi
  HANDLE v245; // rax
  HANDLE v246; // rax
  _QWORD *v247; // rsi
  void *v248; // r12
  HANDLE v249; // rax
  void *v250; // r12
  HANDLE v251; // rax
  void *v252; // r12
  HANDLE v253; // rax
  HANDLE v254; // rax
  void *v255; // rsi
  HANDLE v256; // rax
  unsigned int v257; // r10d
  SIZE_T v258; // r9
  _DWORD *v259; // rcx
  int v260; // r10d
  int v261; // r11d
  int v262; // ecx
  int v263; // r10d
  unsigned int v264; // eax
  unsigned int v265; // esi
  HANDLE v266; // rax
  _DWORD *v267; // rax
  SIZE_T v268; // rsi
  signed int v269; // eax
  unsigned int v270; // r9d
  FARPROC v271; // rax
  int v272; // eax
  _DWORD *v273; // rdx
  SIZE_T v274; // r8
  SIZE_T v275; // r10
  _DWORD *v276; // rcx
  unsigned int *v277; // r14
  SIZE_T v278; // r12
  unsigned int *v279; // rcx
  unsigned int v280; // r14d
  int v281; // r11d
  size_t v282; // rax
  unsigned int v283; // ecx
  unsigned int v284; // r11d
  HANDLE v285; // rax
  _DWORD *v286; // r14
  HANDLE v287; // rax
  void *v288; // rax
  HANDLE v289; // rax
  void *v290; // rax
  const void *v291; // r12
  SIZE_T v292; // rax
  HANDLE v293; // rax
  void *v294; // rax
  int v295; // r14d
  LPVOID v296; // rax
  HANDLE v297; // rax
  HANDLE v298; // rax
  HANDLE v299; // rax
  HANDLE v300; // rax
  SIZE_T v301; // rax
  unsigned int *v302; // r10
  _QWORD *v303; // rsi
  void *v304; // r14
  HANDLE v305; // rax
  void *v306; // r14
  HANDLE v307; // rax
  void *v308; // r14
  HANDLE v309; // rax
  HANDLE v310; // rax
  SIZE_T v311; // r14
  unsigned __int64 v312; // rdx
  DirectUI *v313; // r10
  unsigned int v314; // r11d
  SIZE_T v315; // rax
  SIZE_T v316; // rcx
  int v317; // r9d
  char v318; // r14
  unsigned __int8 *v319; // rdi
  int v320; // r15d
  int v321; // r11d
  int v322; // ecx
  unsigned int v323; // r14d
  int v324; // ecx
  int v325; // ebx
  _BYTE *v326; // rax
  unsigned int v327; // r8d
  char v328; // r11
  unsigned int v329; // r14d
  int v330; // r10d
  _BYTE *v331; // rsi
  unsigned __int8 *v332; // r13
  int v333; // ebx
  int v334; // r15d
  SIZE_T v335; // rdx
  int v336; // r12d
  int v337; // r9d
  int v338; // r8d
  int v339; // r11d
  unsigned int v340; // r14d
  int v341; // r11d
  unsigned int v342; // r14d
  int v343; // r11d
  int v344; // r14d
  unsigned int v345; // r11d
  int v346; // r14d
  int v347; // r11d
  int v348; // r14d
  unsigned int v349; // r11d
  int v350; // r14d
  int v351; // r11d
  unsigned int v352; // r14d
  int v353; // r11d
  int v354; // r14d
  int v355; // r11d
  int v356; // r14d
  unsigned int v357; // r11d
  int v358; // r14d
  int v359; // r11d
  int v360; // r14d
  unsigned int v361; // r11d
  int v362; // r14d
  int v363; // r11d
  int v364; // r14d
  int v365; // r11d
  int v366; // r14d
  int v367; // r11d
  int v368; // r14d
  int v369; // r11d
  int v370; // r14d
  SIZE_T n; // rax
  void *v372; // r14
  HANDLE v373; // rax
  int v374; // r14d
  SIZE_T v375; // r10
  SIZE_T v376; // r9
  SIZE_T v377; // r9
  SIZE_T v378; // r10
  SIZE_T v379; // r10
  SIZE_T v380; // r9
  SIZE_T v381; // r9
  SIZE_T v382; // r10
  SIZE_T v383; // r9
  SIZE_T v384; // r10
  SIZE_T v385; // r9
  SIZE_T v386; // r10
  unsigned __int64 v387; // r11
  LPVOID v388; // r9
  int *v389; // r11
  unsigned __int64 v390; // r11
  SIZE_T v391; // r10
  LPVOID v392; // rax
  unsigned int v393; // edx
  HANDLE v394; // rax
  void *v395; // rcx
  _DWORD *v396; // rsi
  __int64 v397; // r11
  int *v398; // rax
  int v399; // esi
  unsigned int v400; // r9d
  __int64 v401; // r11
  int v402; // r9d
  __int64 v403; // r11
  LPVOID *v404; // rax
  LPVOID v405; // rcx
  unsigned int v406; // r10d
  int v407; // r9d
  int v408; // r9d
  __int64 v409; // r11
  _DWORD *v410; // rax
  LPVOID v411; // rcx
  unsigned int v412; // r10d
  int v413; // r9d
  unsigned int *v414; // rcx
  unsigned int v415; // r12d
  int v416; // r9d
  int v417; // r9d
  unsigned int *v418; // rax
  unsigned int *v419; // rcx
  unsigned int v420; // r13d
  unsigned int v421; // r12d
  int v422; // r9d
  int v423; // eax
  int v424; // r9d
  size_t v425; // r10
  const void *v426; // r11
  int *v427; // rax
  int *v428; // r9
  unsigned __int64 v429; // r9
  int v430; // r10d
  unsigned int v431; // r11d
  _DWORD *v432; // r9
  unsigned int *v433; // rax
  __int64 v434; // rcx
  unsigned int v435; // r10d
  void *v436; // rsi
  HANDLE v437; // rax
  void *v438; // rsi
  HANDLE v439; // rax
  HANDLE v440; // rax
  void *v441; // rsi
  HANDLE v442; // rax
  int v443; // esi
  int *v444; // r10
  unsigned __int64 v445; // r10
  unsigned int v446; // r9d
  int v447; // r11d
  _DWORD *v448; // r10
  unsigned int v449; // r9d
  unsigned int v450; // r10d
  int *v451; // r10
  unsigned __int64 v452; // r10
  unsigned int v453; // r9d
  int v454; // r11d
  _DWORD *v455; // r10
  unsigned int v456; // ecx
  unsigned int v457; // r9d
  _DWORD *v458; // r13
  int v459; // esi
  unsigned int v460; // r9d
  unsigned int v461; // ecx
  unsigned int v462; // esi
  HANDLE v463; // rax
  _DWORD *v464; // rax
  unsigned int v465; // r11d
  SIZE_T v466; // rcx
  __int64 v467; // r9
  HANDLE v468; // rax
  int v469; // esi
  SIZE_T v470; // rsi
  LPVOID v471; // r9
  unsigned int v472; // r10d
  unsigned __int8 v473; // al
  unsigned __int64 v474; // rcx
  unsigned __int8 *v475; // r8
  SIZE_T v476; // rcx
  int v477; // r11d
  unsigned int v478; // edx
  unsigned int v479; // r11d
  unsigned int v480; // ecx
  char v481; // di
  int v482; // r9d
  unsigned int v483; // r11d
  unsigned int v484; // ecx
  unsigned int v485; // r9d
  _BYTE *v486; // rsi
  unsigned int v487; // ebx
  char v488; // r15
  unsigned __int64 v489; // rsi
  unsigned __int64 v490; // rdx
  int v491; // r12d
  _BYTE *v492; // rax
  unsigned __int8 *v493; // r14
  unsigned __int64 v494; // rdi
  unsigned int v495; // r15d
  int v496; // r13d
  int v497; // r9d
  int v498; // r8d
  int v499; // r11d
  int v500; // r10d
  int v501; // r11d
  int v502; // r10d
  int v503; // r11d
  unsigned int v504; // r10d
  int v505; // r11d
  int v506; // r10d
  int v507; // r11d
  int v508; // r10d
  int v509; // r11d
  int v510; // r10d
  unsigned int v511; // r11d
  unsigned int v512; // r10d
  int v513; // r11d
  int v514; // r10d
  int v515; // r11d
  int v516; // r10d
  int v517; // r11d
  int v518; // r10d
  int v519; // r11d
  int v520; // r10d
  unsigned int v521; // r11d
  int v522; // r10d
  unsigned int v523; // ecx
  int v524; // r10d
  int v525; // r11d
  int v526; // r10d
  int v527; // r11d
  int v528; // r10d
  int v529; // r11d
  int v530; // r10d
  int v531; // r11d
  HANDLE v532; // rax
  _QWORD *v533; // rsi
  int v534; // esi
  HANDLE v535; // rax
  void *v536; // rax
  HANDLE v537; // rax
  _OWORD *v538; // rax
  HANDLE v539; // rax
  _QWORD *v540; // rax
  SIZE_T v541; // rax
  HANDLE v542; // rax
  HANDLE v543; // rax
  HANDLE v544; // rax
  HANDLE v545; // rax
  unsigned int *v546; // rax
  HANDLE v547; // rax
  SIZE_T v548; // rax
  HANDLE v549; // rax
  HANDLE v550; // rax
  HANDLE v551; // rax
  HANDLE v552; // rax
  int v553; // ecx
  int v554; // esi
  unsigned int v555; // esi
  HANDLE v556; // rax
  _DWORD *v557; // rax
  SIZE_T v558; // r9
  HANDLE v559; // rax
  HANDLE v560; // rax
  HANDLE v561; // rax
  HANDLE v562; // rax
  HANDLE v563; // rax
  void *v564; // r12
  HANDLE v565; // rax
  HANDLE v566; // rax
  _QWORD *v567; // r12
  void *v568; // r13
  HANDLE v569; // rax
  void *v570; // r13
  HANDLE v571; // rax
  void *v572; // r13
  HANDLE v573; // rax
  HANDLE v574; // rax
  void *v575; // r12
  HANDLE v576; // rax
  size_t v577; // rcx
  size_t v578; // rcx
  HANDLE v579; // rax
  int v580; // eax
  int v581; // ecx
  size_t v582; // r10
  unsigned int v583; // eax
  __int64 v584; // r9
  unsigned int v585; // r9d
  SIZE_T v586; // r10
  _DWORD *v587; // rcx
  int v588; // r11d
  int v589; // r11d
  unsigned int v590; // eax
  unsigned int v591; // esi
  HANDLE v592; // rax
  _DWORD *v593; // rax
  SIZE_T v594; // r12
  signed int v595; // eax
  unsigned int v596; // r10d
  FARPROC v597; // rax
  int v598; // eax
  SIZE_T v599; // rdx
  SIZE_T v600; // r8
  SIZE_T v601; // r11
  _DWORD *v602; // rcx
  _DWORD *v603; // r9
  __int64 v604; // rcx
  SIZE_T v605; // r9
  unsigned int v606; // esi
  int v607; // r9d
  size_t v608; // rax
  unsigned int v609; // r9d
  unsigned int v610; // esi
  HANDLE v611; // rax
  _DWORD *v612; // rsi
  HANDLE v613; // rax
  void *v614; // rax
  SIZE_T v615; // rax
  HANDLE v616; // rax
  void *v617; // rax
  SIZE_T v618; // rax
  HANDLE v619; // rax
  void *v620; // rax
  int v621; // esi
  _QWORD *v622; // rax
  HANDLE v623; // rax
  HANDLE v624; // rax
  HANDLE v625; // rax
  HANDLE v626; // rax
  unsigned int *v627; // r11
  SIZE_T v628; // rsi
  DirectUI *v629; // rax
  unsigned __int64 v630; // rdx
  DirectUI *v631; // r10
  char *v632; // r8
  SIZE_T v633; // rcx
  char v634; // r15
  unsigned __int8 *v635; // rdi
  int v636; // r10d
  int v637; // esi
  int v638; // ecx
  unsigned int v639; // esi
  int v640; // ecx
  unsigned int v641; // ebx
  unsigned int v642; // eax
  _BYTE *v643; // r8
  unsigned int v644; // r9d
  char v645; // r11
  unsigned int v646; // r11d
  unsigned int v647; // esi
  int v648; // r10d
  _BYTE *v649; // r14
  unsigned __int8 *v650; // r13
  int v651; // ebx
  int v652; // r15d
  char *v653; // rdx
  int v654; // r12d
  int v655; // r9d
  int v656; // r8d
  int v657; // r11d
  unsigned int v658; // esi
  int v659; // r11d
  unsigned int v660; // esi
  int v661; // r11d
  int v662; // esi
  unsigned int v663; // r11d
  int v664; // esi
  int v665; // r11d
  int v666; // esi
  unsigned int v667; // r11d
  int v668; // esi
  int v669; // r11d
  unsigned int v670; // esi
  int v671; // r11d
  int v672; // esi
  int v673; // r11d
  int v674; // esi
  unsigned int v675; // r11d
  int v676; // esi
  int v677; // r11d
  int v678; // esi
  unsigned int v679; // r11d
  int v680; // esi
  int v681; // r11d
  int v682; // esi
  int v683; // r11d
  int v684; // esi
  int v685; // r11d
  int v686; // esi
  int v687; // r11d
  int v688; // esi
  SIZE_T m; // rax
  void *v690; // r11
  void *v691; // rsi
  int v692; // esi
  SIZE_T v693; // r10
  void *v694; // r11
  SIZE_T v695; // r10
  void *v696; // r11
  void *v697; // rcx
  SIZE_T v698; // r10
  void *v699; // r11
  SIZE_T v700; // rcx
  int *v701; // rcx
  SIZE_T v702; // r10
  void *v703; // r11
  SIZE_T v704; // rax
  size_t v705; // r8
  HANDLE v706; // rax
  HANDLE v707; // rax
  HLOCAL v708; // rax
  void *v709; // r13
  _QWORD *v710; // r12
  HANDLE v711; // rax
  unsigned int *v712; // r14
  HANDLE v713; // rax
  _QWORD *v714; // rax
  SIZE_T v715; // r13
  int v716; // r9d
  int v717; // eax
  unsigned int v718; // r11d
  int v719; // eax
  unsigned int v720; // r11d
  int v721; // r10d
  int v722; // eax
  unsigned int v723; // r11d
  int v724; // r10d
  int v725; // eax
  size_t v726; // rdx
  int v727; // r10d
  HRESULT v728; // eax
  unsigned int v729; // r11d
  int v730; // eax
  unsigned int v731; // r11d
  int v732; // eax
  unsigned int v733; // r11d
  int v734; // r10d
  int v735; // eax
  int v736; // r10d
  unsigned int v737; // esi
  HANDLE v738; // rax
  LPVOID v739; // rax
  _DWORD *v740; // r9
  int v741; // r11d
  int v742; // r11d
  __int64 v743; // rsi
  int v744; // r11d
  int *v745; // r9
  unsigned __int64 v746; // r9
  int v747; // r10d
  unsigned int v748; // r11d
  _DWORD *v749; // r9
  _OWORD *v750; // rax
  int v751; // r11d
  int v752; // r11d
  int *v753; // r9
  unsigned __int64 v754; // r9
  int v755; // r10d
  unsigned int v756; // r11d
  _DWORD *v757; // r9
  size_t v758; // rdx
  int v759; // r11d
  int *v760; // r9
  unsigned __int64 v761; // r9
  int v762; // r10d
  unsigned int v763; // r11d
  _DWORD *v764; // r9
  unsigned int v765; // r11d
  int *v766; // r9
  unsigned int v767; // esi
  __int64 v768; // rcx
  unsigned __int64 v769; // r9
  _DWORD *v770; // r9
  __int64 v771; // r10
  int v772; // r11d
  int v773; // r11d
  int *v774; // r9
  unsigned __int64 v775; // r9
  int v776; // r10d
  unsigned int v777; // r11d
  _DWORD *v778; // r9
  unsigned int v779; // r11d
  int *v780; // r9
  unsigned __int64 v781; // r9
  int v782; // r10d
  unsigned int v783; // r11d
  unsigned int *v784; // r9
  unsigned int v785; // ecx
  unsigned int v786; // r9d
  unsigned int v787; // r11d
  unsigned int v788; // r11d
  unsigned int v789; // r11d
  unsigned int v790; // r11d
  unsigned __int8 *v791; // r13
  _DWORD *v792; // r12
  unsigned int v793; // r9d
  int v794; // r15d
  unsigned int v795; // ecx
  void *v796; // rsi
  HANDLE v797; // rax
  void *v798; // rsi
  HANDLE v799; // rax
  HANDLE v800; // rax
  HANDLE v801; // rax
  void *v802; // r13
  HANDLE v803; // rax
  _OWORD *v804; // rax
  _OWORD *v805; // r14
  HANDLE v806; // rax
  _QWORD *v807; // rax
  _QWORD *v808; // r12
  unsigned __int64 v809; // r13
  unsigned int v810; // r10d
  int v811; // eax
  int v812; // r9d
  unsigned int v813; // r10d
  int v814; // r11d
  int v815; // eax
  int v816; // r9d
  unsigned int v817; // r10d
  int v818; // r11d
  int v819; // eax
  int v820; // r11d
  unsigned int v821; // esi
  HANDLE v822; // rax
  LPVOID v823; // rax
  unsigned int *v824; // r9
  unsigned int v825; // r10d
  unsigned int v826; // r11d
  unsigned int v827; // r10d
  void *v828; // rbx
  HANDLE v829; // rax
  void *v830; // rbx
  HANDLE v831; // rax
  HANDLE v832; // rax
  HANDLE v833; // rax
  unsigned int v834; // esi
  HANDLE v835; // rax
  char *v836; // rax
  char *v837; // rsi
  unsigned int v838; // r9d
  LPVOID v839; // rcx
  HANDLE v840; // rax
  unsigned __int64 v841; // rsi
  char *v842; // rdx
  unsigned __int8 v843; // al
  unsigned __int64 v844; // rcx
  unsigned __int8 *v845; // r8
  char *v846; // rcx
  unsigned int v847; // r10d
  int v848; // r11d
  unsigned int v849; // edx
  int v850; // r11d
  unsigned int v851; // ecx
  char v852; // di
  int v853; // r9d
  unsigned int v854; // r11d
  unsigned int v855; // ecx
  unsigned int v856; // r9d
  _BYTE *v857; // r15
  unsigned int v858; // ebx
  char v859; // r12
  unsigned __int64 v860; // r15
  int v861; // r14d
  _BYTE *v862; // r13
  unsigned __int8 *v863; // rax
  int v864; // edi
  int v865; // r12d
  int v866; // r9d
  int v867; // r8d
  int v868; // r11d
  int v869; // r10d
  int v870; // r11d
  int v871; // r10d
  int v872; // r11d
  unsigned int v873; // r10d
  int v874; // r11d
  int v875; // r10d
  int v876; // r11d
  int v877; // r10d
  int v878; // r11d
  int v879; // r10d
  unsigned int v880; // r11d
  unsigned int v881; // r10d
  int v882; // r11d
  int v883; // r10d
  int v884; // r11d
  int v885; // r10d
  int v886; // r11d
  int v887; // r10d
  int v888; // r11d
  int v889; // r10d
  unsigned int v890; // r11d
  int v891; // r10d
  unsigned int v892; // ecx
  int v893; // r10d
  int v894; // r11d
  int v895; // r10d
  int v896; // r11d
  int v897; // r10d
  int v898; // r11d
  int v899; // r10d
  int v900; // r11d
  void *v901; // r15
  HANDLE v902; // rax
  _QWORD *v903; // rsi
  int v904; // r15d
  HANDLE v905; // rax
  void *v906; // rax
  HANDLE v907; // rax
  _OWORD *v908; // rax
  HANDLE v909; // rax
  _QWORD *v910; // rax
  HANDLE v911; // rax
  HANDLE v912; // rax
  HANDLE v913; // rax
  HANDLE v914; // rax
  HANDLE v915; // rax
  int v916; // r11d
  int v917; // r15d
  int v918; // r11d
  unsigned int v919; // esi
  HANDLE v920; // rax
  _DWORD *v921; // rax
  void *v922; // rsi
  size_t v923; // rcx
  size_t v924; // rcx
  int v925; // esi
  HANDLE v926; // rax
  int v927; // eax
  int v928; // ecx
  SIZE_T v929; // r9
  int v930; // r11d
  unsigned int v931; // eax
  unsigned int v932; // r10d
  SIZE_T v933; // r9
  HANDLE v934; // rax
  void *v935; // rsi
  HANDLE v936; // rax
  void *v937; // rsi
  HANDLE v938; // rax
  void *v939; // rsi
  HANDLE v940; // rax
  HANDLE v941; // rax
  void *v942; // rsi
  HANDLE v943; // rax
  HANDLE v944; // rax
  _QWORD *v945; // rsi
  void *v946; // r14
  HANDLE v947; // rax
  void *v948; // r14
  HANDLE v949; // rax
  void *v950; // r14
  HANDLE v951; // rax
  HANDLE v952; // rax
  void *v953; // rsi
  HANDLE v954; // rax
  unsigned int *v955; // rcx
  unsigned int v956; // esi
  int v957; // r10d
  int v958; // r11d
  int v959; // r11d
  unsigned int v960; // eax
  int v961; // r11d
  int v962; // r10d
  unsigned int v963; // esi
  HANDLE v964; // rax
  _DWORD *v965; // rax
  SIZE_T v966; // rsi
  signed int v967; // eax
  unsigned int v968; // r9d
  FARPROC v969; // rax
  int v970; // eax
  unsigned __int8 *v971; // rdx
  unsigned int *v972; // r8
  SIZE_T v973; // rcx
  _DWORD *v974; // r10
  unsigned int *v975; // r14
  SIZE_T v976; // r15
  unsigned int *v977; // r10
  unsigned int v978; // r14d
  unsigned int v979; // r11d
  SIZE_T v980; // r13
  SIZE_T v981; // rax
  unsigned int v982; // r10d
  HANDLE v983; // rax
  _DWORD *v984; // r14
  _DWORD *v985; // rax
  HANDLE v986; // rax
  void *v987; // rax
  HANDLE v988; // rax
  void *v989; // rax
  const void *v990; // r15
  HANDLE v991; // rax
  void *v992; // rax
  int v993; // r15d
  _QWORD *v994; // rax
  HANDLE v995; // rax
  HANDLE v996; // rax
  HANDLE v997; // rax
  HANDLE v998; // rax
  _QWORD *v999; // rax
  unsigned int *v1000; // r9
  _QWORD *v1001; // rsi
  void *v1002; // r14
  HANDLE v1003; // rax
  void *v1004; // r14
  HANDLE v1005; // rax
  void *v1006; // r14
  HANDLE v1007; // rax
  HANDLE v1008; // rax
  SIZE_T v1009; // r15
  unsigned int *v1010; // r10
  unsigned __int8 v1011; // dl
  char *v1012; // rax
  char *v1013; // rcx
  unsigned int v1014; // r8d
  unsigned int v1015; // r15d
  char v1016; // r11
  unsigned __int8 *v1017; // rbx
  unsigned int j; // edx
  int v1019; // r9d
  int v1020; // ecx
  unsigned int v1021; // r11d
  unsigned int v1022; // r15d
  unsigned int v1023; // edi
  unsigned int v1024; // ecx
  unsigned int v1025; // r9d
  _BYTE *v1026; // rax
  char v1027; // si
  _BYTE *v1028; // r14
  unsigned __int8 *v1029; // r13
  unsigned int v1030; // ebx
  int v1031; // edx
  char *v1032; // rsi
  int v1033; // r10d
  unsigned int v1034; // r12d
  int v1035; // r9d
  int v1036; // r8d
  int v1037; // r11d
  unsigned int v1038; // r15d
  int v1039; // r11d
  unsigned int v1040; // r15d
  int v1041; // r11d
  int v1042; // r15d
  unsigned int v1043; // r11d
  int v1044; // r15d
  int v1045; // r11d
  int v1046; // r15d
  unsigned int v1047; // r11d
  int v1048; // r15d
  int v1049; // r11d
  unsigned int v1050; // r15d
  int v1051; // r11d
  int v1052; // r15d
  int v1053; // r11d
  int v1054; // r15d
  int v1055; // r11d
  int v1056; // r15d
  int v1057; // r11d
  int v1058; // r15d
  unsigned int v1059; // r11d
  int v1060; // r15d
  int v1061; // r11d
  int v1062; // r15d
  int v1063; // r11d
  int v1064; // r15d
  int v1065; // r11d
  int v1066; // r15d
  int v1067; // r11d
  int v1068; // r15d
  SIZE_T k; // rax
  void *v1070; // r9
  void *v1071; // rsi
  int v1072; // r15d
  SIZE_T v1073; // r10
  void *v1074; // r9
  SIZE_T v1075; // r10
  void *v1076; // r9
  void *v1077; // rcx
  void *v1078; // r9
  SIZE_T v1079; // r10
  SIZE_T v1080; // r11
  int *v1081; // r11
  unsigned __int64 v1082; // r11
  SIZE_T v1083; // r10
  void *v1084; // rax
  HANDLE v1085; // rax
  SIZE_T v1086; // rsi
  HANDLE v1087; // rax
  _DWORD *v1088; // rsi
  __int64 v1089; // r11
  int *v1090; // rax
  int v1091; // esi
  unsigned int v1092; // r9d
  __int64 v1093; // r11
  int v1094; // r9d
  __int64 v1095; // r11
  size_t *v1096; // rax
  LPVOID v1097; // rcx
  unsigned int v1098; // r10d
  int v1099; // r9d
  int v1100; // r9d
  __int64 v1101; // r11
  int *v1102; // rax
  int v1103; // r13d
  LPVOID v1104; // rcx
  unsigned int v1105; // r10d
  int v1106; // r9d
  unsigned int *v1107; // rcx
  unsigned int v1108; // r14d
  int v1109; // r9d
  int v1110; // r9d
  unsigned int *v1111; // rax
  unsigned int *v1112; // rcx
  unsigned int v1113; // r12d
  unsigned int v1114; // r14d
  int v1115; // r9d
  int v1116; // eax
  int v1117; // r9d
  size_t v1118; // r10
  const void *v1119; // r11
  _DWORD *v1120; // rax
  int *v1121; // r9
  unsigned __int64 v1122; // r9
  int v1123; // r10d
  unsigned int v1124; // r11d
  _DWORD *v1125; // r9
  unsigned int *v1126; // rax
  __int64 v1127; // rcx
  unsigned int v1128; // r9d
  unsigned int v1129; // r10d
  int *v1130; // r10
  unsigned __int64 v1131; // r10
  unsigned int v1132; // r9d
  int v1133; // r11d
  _DWORD *v1134; // r10
  unsigned int v1135; // r9d
  unsigned int v1136; // r10d
  int *v1137; // r10
  unsigned __int64 v1138; // r10
  unsigned int v1139; // r9d
  int v1140; // r11d
  _DWORD *v1141; // r10
  unsigned int v1142; // ecx
  unsigned int v1143; // r9d
  unsigned __int8 *v1144; // r13
  unsigned int *v1145; // r14
  _DWORD *v1146; // r12
  int v1147; // esi
  unsigned int v1148; // r9d
  unsigned int v1149; // ecx
  unsigned int v1150; // esi
  HANDLE v1151; // rax
  _DWORD *v1152; // rax
  unsigned int v1153; // r11d
  SIZE_T v1154; // rcx
  __int64 v1155; // r9
  HANDLE v1156; // rax
  int v1157; // esi
  SIZE_T v1158; // rsi
  char *v1159; // rdx
  unsigned __int8 v1160; // al
  SIZE_T v1161; // rcx
  unsigned __int8 *v1162; // r8
  char *v1163; // rcx
  unsigned int v1164; // r10d
  int v1165; // r11d
  int v1166; // edx
  unsigned int v1167; // r11d
  unsigned int v1168; // ecx
  char v1169; // bl
  int v1170; // r9d
  unsigned int v1171; // r11d
  unsigned int v1172; // ecx
  unsigned int v1173; // r9d
  _BYTE *v1174; // rdi
  char v1175; // r14
  SIZE_T v1176; // rdx
  int v1177; // esi
  _BYTE *v1178; // rax
  unsigned __int8 *v1179; // r15
  SIZE_T v1180; // rdi
  unsigned int v1181; // r12d
  int v1182; // r14d
  int v1183; // r9d
  int v1184; // r8d
  int v1185; // r11d
  int v1186; // r10d
  int v1187; // r11d
  int v1188; // r10d
  int v1189; // r11d
  unsigned int v1190; // r10d
  int v1191; // r11d
  int v1192; // r10d
  int v1193; // r11d
  int v1194; // r10d
  int v1195; // r11d
  int v1196; // r10d
  unsigned int v1197; // r11d
  unsigned int v1198; // r10d
  int v1199; // r11d
  int v1200; // r10d
  int v1201; // r11d
  int v1202; // r10d
  int v1203; // r11d
  int v1204; // r10d
  int v1205; // r11d
  int v1206; // r10d
  unsigned int v1207; // r11d
  int v1208; // r10d
  unsigned int v1209; // r11d
  int v1210; // r10d
  int v1211; // r11d
  int v1212; // r10d
  int v1213; // r11d
  int v1214; // r10d
  int v1215; // r11d
  int v1216; // r10d
  int v1217; // r11d
  unsigned int v1218; // esi
  HANDLE v1219; // rax
  unsigned int *v1220; // rax
  unsigned int *v1221; // rbx
  int v1222; // esi
  SIZE_T *v1223; // rbx
  HANDLE v1224; // rax
  HANDLE v1225; // rax
  HANDLE v1226; // rax
  HANDLE v1227; // rax
  HANDLE v1228; // rax
  int v1229; // esi
  int v1230; // r11d
  int v1231; // r11d
  HANDLE v1232; // rax
  void *v1233; // rax
  HANDLE v1234; // rax
  _OWORD *v1235; // rax
  HANDLE v1236; // rax
  _QWORD *v1237; // rax
  HANDLE v1238; // rax
  HANDLE v1239; // rax
  HANDLE v1240; // rax
  HANDLE v1241; // rax
  unsigned int v1242; // ebx
  HANDLE v1243; // rax
  _DWORD *v1244; // rax
  void *v1245; // rbx
  SIZE_T v1246; // rcx
  SIZE_T v1247; // rcx
  unsigned int v1248; // ebx
  HANDLE v1249; // rax
  int v1250; // eax
  int v1251; // ecx
  void *v1252; // r9
  int v1253; // r11d
  unsigned int v1254; // eax
  HANDLE v1255; // rax
  void *v1256; // rbx
  HANDLE v1257; // rax
  void *v1258; // rbx
  HANDLE v1259; // rax
  void *v1260; // rbx
  HANDLE v1261; // rax
  HANDLE v1262; // rax
  void *v1263; // rbx
  HANDLE v1264; // rax
  HANDLE v1265; // rax
  _QWORD *v1266; // rbx
  void *v1267; // rdi
  HANDLE v1268; // rax
  void *v1269; // rdi
  HANDLE v1270; // rax
  void *v1271; // rdi
  HANDLE v1272; // rax
  HANDLE v1273; // rax
  void *v1274; // rbx
  HANDLE v1275; // rax
  unsigned int v1276; // r10d
  size_t v1277; // r9
  unsigned int *v1278; // rcx
  unsigned int v1279; // ebx
  int v1280; // r10d
  int v1281; // r11d
  int v1282; // r11d
  unsigned int v1283; // eax
  int v1284; // r11d
  int v1285; // r10d
  unsigned int v1286; // ebx
  HANDLE v1287; // rax
  _DWORD *v1288; // rax
  void *v1289; // rbx
  signed int v1290; // eax
  unsigned int v1291; // r9d
  FARPROC ProcAddress; // rax
  int v1293; // eax
  unsigned __int8 *v1294; // rdx
  SIZE_T v1295; // r8
  size_t v1296; // rcx
  _DWORD *v1297; // r10
  unsigned int *v1298; // rsi
  SIZE_T v1299; // r14
  unsigned int *v1300; // r10
  unsigned int v1301; // esi
  unsigned int v1302; // r11d
  SIZE_T v1303; // r13
  LPVOID v1304; // rax
  unsigned int v1305; // r10d
  HANDLE v1306; // rax
  _QWORD *v1307; // rsi
  _DWORD *v1308; // rax
  HANDLE v1309; // rax
  void *v1310; // rax
  HANDLE v1311; // rax
  void *v1312; // rax
  const void *v1313; // r14
  HANDLE v1314; // rax
  void *v1315; // rax
  int v1316; // esi
  SIZE_T v1317; // rax
  HANDLE v1318; // rax
  HANDLE v1319; // rax
  HANDLE v1320; // rax
  HANDLE v1321; // rax
  SIZE_T v1322; // rax
  unsigned int *v1323; // r9
  _QWORD *v1324; // rbx
  void *v1325; // rsi
  HANDLE v1326; // rax
  void *v1327; // rsi
  HANDLE v1328; // rax
  void *v1329; // rsi
  HANDLE v1330; // rax
  HANDLE v1331; // rax
  unsigned __int64 v1332; // rsi
  _DWORD *v1333; // r9
  unsigned __int8 v1334; // dl
  SIZE_T v1335; // rax
  unsigned int v1336; // r8d
  unsigned int v1337; // r11d
  unsigned __int8 *v1338; // rdi
  int v1339; // r15d
  int v1340; // r10d
  int v1341; // ecx
  unsigned int v1342; // r10d
  unsigned int v1343; // r11d
  unsigned int v1344; // esi
  int v1345; // ecx
  int v1346; // r9d
  _BYTE *v1347; // rax
  char v1348; // dl
  char *v1349; // rcx
  unsigned int v1350; // r11d
  unsigned __int64 v1351; // r8
  int v1352; // ebx
  _BYTE *v1353; // r12
  unsigned __int8 *v1354; // r14
  int v1355; // esi
  unsigned __int64 v1356; // rdx
  int v1357; // r13d
  int v1358; // r15d
  int v1359; // r9d
  int v1360; // r8d
  int v1361; // r10d
  unsigned int v1362; // r11d
  int v1363; // r10d
  unsigned int v1364; // r11d
  int v1365; // r10d
  int v1366; // r11d
  unsigned int v1367; // r10d
  int v1368; // r11d
  int v1369; // r10d
  int v1370; // r11d
  unsigned int v1371; // r10d
  int v1372; // r11d
  int v1373; // r10d
  unsigned int v1374; // r11d
  int v1375; // r10d
  int v1376; // r11d
  int v1377; // r10d
  int v1378; // r11d
  unsigned int v1379; // r10d
  int v1380; // r11d
  int v1381; // r10d
  int v1382; // r11d
  unsigned int v1383; // r10d
  int v1384; // r11d
  int v1385; // r10d
  int v1386; // r11d
  int v1387; // r10d
  int v1388; // r11d
  int v1389; // r10d
  int v1390; // r11d
  int v1391; // r10d
  int v1392; // r11d
  unsigned __int64 i; // rax
  SIZE_T v1394; // r11
  void *v1395; // rbx
  int v1396; // esi
  SIZE_T v1397; // r9
  SIZE_T v1398; // r11
  size_t v1399; // r10
  size_t v1400; // r10
  SIZE_T v1401; // r9
  SIZE_T v1402; // r11
  size_t v1403; // r10
  void *v1404; // rcx
  SIZE_T v1405; // r9
  size_t v1406; // r10
  SIZE_T v1407; // r11
  SIZE_T v1408; // rdi
  LPVOID v1409; // rbx
  LPVOID v1410; // r11
  int *v1411; // r11
  unsigned __int64 v1412; // r11
  SIZE_T v1413; // r9
  SIZE_T v1414; // r10
  HANDLE v1415; // rax
  SIZE_T v1416; // rbx
  HANDLE v1417; // rax
  int v1418; // ebx
  int v1419; // edi
  char v1420; // bl
  DWORD v1421; // eax
  CFilePropSheetPage *v1422; // rcx
  unsigned int v1424; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int8 v1425; // [rsp+3Ch] [rbp-CCh]
  SIZE_T v1426; // [rsp+40h] [rbp-C8h] BYREF
  SIZE_T v1427; // [rsp+48h] [rbp-C0h] BYREF
  size_t pcchLength; // [rsp+50h] [rbp-B8h] BYREF
  SIZE_T dwBytes; // [rsp+58h] [rbp-B0h] BYREF
  SIZE_T v1430; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int *v1431; // [rsp+68h] [rbp-A0h] BYREF
  LPVOID v1432; // [rsp+70h] [rbp-98h] BYREF
  LPVOID v1433; // [rsp+78h] [rbp-90h] BYREF
  LPVOID v1434; // [rsp+80h] [rbp-88h] BYREF
  SIZE_T v1435; // [rsp+88h] [rbp-80h] BYREF
  SIZE_T v1436; // [rsp+90h] [rbp-78h] BYREF
  SIZE_T Size; // [rsp+98h] [rbp-70h]
  unsigned __int64 v1438; // [rsp+A0h] [rbp-68h] BYREF
  SIZE_T v1439; // [rsp+A8h] [rbp-60h]
  SIZE_T v1440; // [rsp+B0h] [rbp-58h] BYREF
  void *v1441; // [rsp+B8h] [rbp-50h] BYREF
  LPVOID v1442; // [rsp+C0h] [rbp-48h] BYREF
  void *v1443; // [rsp+C8h] [rbp-40h] BYREF
  int v1444; // [rsp+D0h] [rbp-38h]
  unsigned int VolumeFlags; // [rsp+D4h] [rbp-34h] BYREF
  int v1446; // [rsp+D8h] [rbp-30h]
  unsigned __int64 v1447; // [rsp+E0h] [rbp-28h] BYREF
  void *v1448; // [rsp+E8h] [rbp-20h] BYREF
  int v1449; // [rsp+F0h] [rbp-18h]
  int v1450; // [rsp+F8h] [rbp-10h]
  int v1451; // [rsp+108h] [rbp+0h]
  unsigned int v1452; // [rsp+10Ch] [rbp+4h] BYREF
  unsigned int v1453; // [rsp+114h] [rbp+Ch] BYREF
  unsigned int v1454; // [rsp+118h] [rbp+10h] BYREF
  unsigned int v1455; // [rsp+124h] [rbp+1Ch] BYREF
  unsigned int v1456; // [rsp+13Ch] [rbp+34h] BYREF
  unsigned int v1457; // [rsp+140h] [rbp+38h] BYREF
  unsigned int v1458; // [rsp+148h] [rbp+40h] BYREF
  unsigned int v1459; // [rsp+14Ch] [rbp+44h] BYREF
  unsigned int v1460; // [rsp+154h] [rbp+4Ch] BYREF
  unsigned int v1461; // [rsp+15Ch] [rbp+54h] BYREF
  unsigned int v1462[5]; // [rsp+160h] [rbp+58h] BYREF
  unsigned int v1463; // [rsp+174h] [rbp+6Ch] BYREF
  HMODULE v1464; // [rsp+178h] [rbp+70h] BYREF
  int *v1465; // [rsp+180h] [rbp+78h] BYREF
  CFilePropSheetPage *v1466; // [rsp+188h] [rbp+80h]
  size_t v1467; // [rsp+198h] [rbp+90h]
  __int64 v1468; // [rsp+1A0h] [rbp+98h]
  __int64 v1469; // [rsp+1A8h] [rbp+A0h]
  HMODULE phModule[5]; // [rsp+1B0h] [rbp+A8h] BYREF
  HMODULE hModule; // [rsp+1D8h] [rbp+D0h] BYREF
  void *v1472[5]; // [rsp+1E0h] [rbp+D8h] BYREF
  HMODULE v1473[5]; // [rsp+208h] [rbp+100h] BYREF
  void *Src[2]; // [rsp+230h] [rbp+128h] BYREF
  LPVOID lpMem[2]; // [rsp+240h] [rbp+138h]
  unsigned int v1476; // [rsp+250h] [rbp+148h]
  int v1477[3]; // [rsp+254h] [rbp+14Ch] BYREF
  LPVOID v1478[2]; // [rsp+260h] [rbp+158h]
  size_t v1479[2]; // [rsp+270h] [rbp+168h] BYREF
  LPVOID v1480[2]; // [rsp+280h] [rbp+178h]
  unsigned int v1481; // [rsp+290h] [rbp+188h]
  int v1482[3]; // [rsp+294h] [rbp+18Ch] BYREF
  LPVOID v1483[2]; // [rsp+2A0h] [rbp+198h]
  _QWORD v1484[2]; // [rsp+2B0h] [rbp+1A8h] BYREF
  int v1485; // [rsp+2C0h] [rbp+1B8h]
  unsigned int v1486; // [rsp+2C4h] [rbp+1BCh]
  int v1487; // [rsp+2C8h] [rbp+1C0h]
  _QWORD v1488[2]; // [rsp+2D0h] [rbp+1C8h] BYREF
  int v1489; // [rsp+2E0h] [rbp+1D8h]
  unsigned int v1490; // [rsp+2E4h] [rbp+1DCh]
  int v1491; // [rsp+2E8h] [rbp+1E0h]
  _QWORD v1492[2]; // [rsp+2F0h] [rbp+1E8h] BYREF
  int v1493; // [rsp+300h] [rbp+1F8h]
  unsigned int v1494; // [rsp+304h] [rbp+1FCh]
  int v1495; // [rsp+308h] [rbp+200h]
  _QWORD v1496[2]; // [rsp+310h] [rbp+208h] BYREF
  int v1497; // [rsp+320h] [rbp+218h]
  unsigned int v1498; // [rsp+324h] [rbp+21Ch]
  int v1499; // [rsp+328h] [rbp+220h]
  size_t v1500; // [rsp+338h] [rbp+230h] BYREF
  void *v1501; // [rsp+340h] [rbp+238h] BYREF
  SIZE_T v1502; // [rsp+348h] [rbp+240h] BYREF
  SIZE_T v1503; // [rsp+350h] [rbp+248h] BYREF
  LPVOID v1504; // [rsp+358h] [rbp+250h] BYREF
  SIZE_T v1505; // [rsp+360h] [rbp+258h] BYREF
  void *v1506; // [rsp+368h] [rbp+260h] BYREF
  LPVOID v1507; // [rsp+370h] [rbp+268h] BYREF
  WCHAR szVolumeName[264]; // [rsp+378h] [rbp+270h] BYREF

  v1466 = (CFilePropSheetPage *)this;
  *(_DWORD *)(*((_QWORD *)this + 161) + 8LL) = 1;
  Count = HIDA_GetCount(*(HGLOBAL *)(*((_QWORD *)this + 161) + 640LL));
  v3 = *((_QWORD *)this + 161);
  if ( Count != 1 )
  {
    *(_DWORD *)(v3 + 656) = 1;
    return 0LL;
  }
  v4 = v3 + 48;
  v5 = (const unsigned __int16 **)(this + 12);
  v6 = (void *)*((_QWORD *)this + 3);
  if ( v6 )
  {
    LastError = GetLastError();
    CoTaskMemFree(v6);
    SetLastError(LastError);
    v3 = *((_QWORD *)this + 161);
  }
  *v5 = 0LL;
  if ( (unsigned int)HIDA_FillFindData(*(_QWORD *)(v3 + 640), 0LL, v5, v4, 0) )
  {
    v8 = *((_QWORD *)this + 161);
    v9 = this + 32;
    v10 = (_OWORD *)(v8 + 48);
    v11 = 4LL;
    do
    {
      *v9 = *v10;
      v9[1] = v10[1];
      v9[2] = v10[2];
      v9[3] = v10[3];
      v9[4] = v10[4];
      v9[5] = v10[5];
      v9[6] = v10[6];
      v9 += 8;
      *(v9 - 1) = v10[7];
      v10 += 8;
      --v11;
    }
    while ( v11 );
    *v9 = *v10;
    v9[1] = v10[1];
    v9[2] = v10[2];
    v9[3] = v10[3];
    v9[4] = v10[4];
    v12 = HIDA_ILClone(*(HGLOBAL *)(v8 + 640), 0);
    *((_QWORD *)this + 4) = v12;
    if ( v12 )
    {
      VolumeFlags = 16;
      if ( (int)SHGetNameAndFlagsW((LPCITEMIDLIST)v12, 0, 0LL, 0, &VolumeFlags) >= 0 && (VolumeFlags & 0x10) == 0 )
        *((_DWORD *)this + 353) = 1;
    }
    v14 = (char *)&pszStart;
    if ( (*(_BYTE *)(*((_QWORD *)this + 161) + 48LL) & 0x10) != 0 )
    {
      *((_DWORD *)this + 325) = 1;
      v15 = &pszStart;
      if ( *v5 )
        v15 = *v5;
      if ( (int)_GetVolumeNameForVolumeMountPoint(v15, szVolumeName, v13) < 0 )
      {
        if ( !*((_DWORD *)this + 2) )
        {
          v16 = &pszStart;
          if ( *v5 )
            v16 = *v5;
          if ( (unsigned int)PathIsShortcut(v16, *(_DWORD *)(*((_QWORD *)this + 161) + 48LL)) )
            *((_DWORD *)this + 296) = 1;
        }
      }
      else
      {
        *((_DWORD *)this + 2) = 1;
      }
    }
    if ( *v5 )
      v14 = (char *)*v5;
    VolumeFlags = GetVolumeFlags(v14, this + 594, 0x30u);
    if ( (VolumeFlags & 0x10) != 0 )
      *(_DWORD *)(*((_QWORD *)this + 161) + 660LL) = 1;
    v17 = 0;
    v1449 = 0;
    v1450 = 0;
    v1465 = 0LL;
    LODWORD(v1447) = 0;
    v1448 = 0LL;
    LODWORD(v1438) = 0;
    v18 = LocalAlloc(0x40u, 4uLL);
    SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v1448, v18);
    v19 = -1073741801;
    v1451 = -1;
    v1446 = 56;
    v20 = -2147024882;
    v1441 = v1448;
    if ( !v1448 )
    {
      v19 = -2147024882;
LABEL_822:
      v443 = v1446;
      goto LABEL_823;
    }
    v21 = 0LL;
    v1507 = 0LL;
    *(_OWORD *)Src = 0LL;
    *(_OWORD *)lpMem = 0LL;
    ProcessHeap = GetProcessHeap();
    v23 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    if ( !v23 )
      goto LABEL_28;
    *v23 = xmmword_180755AC0[0];
    v23[1] = xmmword_180755AC0[1];
    v23[2] = xmmword_180755AC0[2];
    v23[3] = xmmword_180755AC0[3];
    v23[4] = xmmword_180755AC0[4];
    v23[5] = xmmword_180755AC0[5];
    v23[6] = xmmword_180755AC0[6];
    v23[7] = xmmword_180755AC0[7];
    v23[8] = xmmword_180755AC0[8];
    v23[9] = xmmword_180755AC0[9];
    v1506 = v23;
    v25 = GetProcessHeap();
    v26 = HeapAlloc(v25, 8u, 8uLL);
    if ( !v26 )
      goto LABEL_31;
    *v26 = qword_180755A10;
    v1507 = v26;
    v1505 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v19 = RtlUIntAdd(4u, 4, (int *)&v1424);
    LODWORD(v1440) = v19;
    if ( v19 < 0 )
      goto LABEL_32;
    v27 = RtlUIntAdd(0, v1424, (int *)&dwBytes);
    v19 = v27 | 0x10000000;
    LODWORD(v1440) = v27 | 0x10000000;
    if ( v27 < 0 )
      goto LABEL_54;
    v19 = RtlUIntAdd(v28, 160, (int *)&v1424);
    LODWORD(v1440) = v19;
    if ( v19 < 0 )
      goto LABEL_32;
    v29 = RtlUIntAdd(dwBytes, v1424, (int *)&dwBytes);
    v19 = v31 | v29;
    LODWORD(v1440) = v31 | v29;
    if ( (v31 | v29) < 0 )
      goto LABEL_54;
    v19 = RtlUIntAdd(v30, 8, (int *)&v1424);
    LODWORD(v1440) = v19;
    if ( v19 < 0 )
      goto LABEL_32;
    v32 = RtlUIntAdd(dwBytes, v1424, (int *)&dwBytes);
    v19 = v34 | v32;
    LODWORD(v1440) = v34 | v32;
    if ( (v34 | v32) < 0 )
      goto LABEL_54;
    v19 = RtlUIntAdd(v33, 8, (int *)&v1424);
    LODWORD(v1440) = v19;
    if ( v19 < 0 )
      goto LABEL_32;
    v35 = RtlUIntAdd(dwBytes, v1424, (int *)&dwBytes);
    v19 = v37 | v35;
    LODWORD(v1440) = v37 | v35;
    if ( (v37 | v35) < 0 )
      goto LABEL_54;
    if ( StringCchLengthW(L"feclient-EfsEnabled", v36, &pcchLength) < 0 )
    {
LABEL_42:
      v19 = -1073741762;
      LODWORD(v1440) = -1073741762;
      v21 = v23;
      v24 = 0;
      goto LABEL_155;
    }
    v19 = RtlUIntAdd(v38, 2 * ((int)pcchLength + 1), (int *)&v1424);
    LODWORD(v1440) = v19;
    if ( v19 < 0 )
      goto LABEL_32;
    v39 = RtlUIntAdd(dwBytes, v1424, (int *)&dwBytes);
    v19 = v39 | 0x10000000;
    LODWORD(v1440) = v39 | 0x10000000;
    if ( v39 < 0 )
      goto LABEL_54;
    v19 = RtlUIntAdd(v40, v40, (int *)&v1424);
    LODWORD(v1440) = v19;
    if ( v19 < 0 )
      goto LABEL_32;
    v41 = RtlUIntAdd(dwBytes, v1424, (int *)&dwBytes);
    v19 = v43 | v41;
    LODWORD(v1440) = v43 | v41;
    if ( (v43 | v41) < 0 )
      goto LABEL_54;
    v19 = RtlUIntAdd(v42, v42, (int *)&v1424);
    LODWORD(v1440) = v19;
    if ( v19 < 0 )
      goto LABEL_32;
    v44 = RtlUIntAdd(dwBytes, v1424, (int *)&dwBytes);
    v19 = v45 | v44;
    LODWORD(v1440) = v45 | v44;
    if ( (v45 | v44) < 0 )
      goto LABEL_54;
    HIDWORD(Src[0]) = dwBytes;
    v46 = dwBytes;
    v47 = GetProcessHeap();
    v48 = HeapAlloc(v47, 8u, v46);
    if ( !v48 )
    {
      v19 = -1073741801;
LABEL_31:
      LODWORD(v1440) = -1073741801;
LABEL_32:
      v21 = v23;
      goto LABEL_29;
    }
    Src[1] = v48;
    LODWORD(Src[0]) = 0;
    v19 = RtlULongLongAdd((unsigned __int64)v48, 4LL, (__int64 *)&v1443);
    LODWORD(v1440) = v19;
    if ( v19 < 0 )
      goto LABEL_32;
    if ( v49 + 2 > (_DWORD *)((char *)v49 + HIDWORD(Src[0])) )
    {
LABEL_53:
      v19 = -1073741789;
      LODWORD(v1440) = -1073741789;
LABEL_54:
      v21 = v23;
LABEL_154:
      v24 = v1438;
      goto LABEL_155;
    }
    *v49 = v50;
    *(_DWORD *)v1443 = 0;
    v51 = ++LODWORD(Src[0]);
    v52 = 4LL;
    if ( Src[1] )
    {
      v54 = (int *)Src[1];
      pcchLength = (size_t)Src[1];
      if ( v51 )
      {
        do
        {
          v19 = RtlUIntAdd(4u, *v54, (int *)&v1424);
          LODWORD(v1440) = v19;
          if ( v19 < 0 )
            goto LABEL_32;
          v19 = RtlULongLongAdd(v55, v1424, (__int64 *)&pcchLength);
          LODWORD(v1440) = v19;
          if ( v19 < 0 )
            goto LABEL_32;
          v54 = (int *)pcchLength;
        }
        while ( v56 + 1 < v57 );
      }
      v19 = RtlULongLongAdd((unsigned __int64)v54, 4LL, (__int64 *)&v1443);
      LODWORD(v1440) = v19;
      if ( v19 < 0 )
        goto LABEL_54;
      if ( v58 + 41 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
        goto LABEL_53;
      *v58 = 160;
      v59 = v1443;
      *(_OWORD *)v1443 = *v23;
      v59[1] = v23[1];
      v59[2] = v23[2];
      v59[3] = v23[3];
      v59[4] = v23[4];
      v59[5] = v23[5];
      v59[6] = v23[6];
      v59[7] = v23[7];
      v59[8] = v23[8];
      v59[9] = v23[9];
      v53 = LODWORD(Src[0]) + 1;
    }
    else
    {
      v19 = RtlUIntAdd(4u, 160, (int *)&v1424);
      LODWORD(v1440) = v19;
      if ( v19 < 0 )
        goto LABEL_32;
      v19 = RtlUIntAdd(HIDWORD(Src[0]), v1424, (int *)Src + 1);
      LODWORD(v1440) = v19;
      if ( v19 < 0 )
        goto LABEL_54;
      v53 = LODWORD(Src[0]) + 1;
    }
    LODWORD(Src[0]) = v53;
    if ( Src[1] )
    {
      v61 = (int *)Src[1];
      pcchLength = (size_t)Src[1];
      if ( v53 )
      {
        do
        {
          v19 = RtlUIntAdd(4u, *v61, (int *)&v1424);
          LODWORD(v1440) = v19;
          if ( v19 < 0 )
            goto LABEL_32;
          v19 = RtlULongLongAdd(v62, v1424, (__int64 *)&pcchLength);
          LODWORD(v1440) = v19;
          if ( v19 < 0 )
            goto LABEL_32;
          v61 = (int *)pcchLength;
        }
        while ( v63 + 1 < v64 );
      }
      v19 = RtlULongLongAdd((unsigned __int64)v61, 4LL, (__int64 *)&v1443);
      LODWORD(v1440) = v19;
      if ( v19 < 0 )
        goto LABEL_54;
      if ( v65 + 3 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
        goto LABEL_53;
      *v65 = 8;
      *(_QWORD *)v1443 = *v26;
      v60 = LODWORD(Src[0]) + 1;
    }
    else
    {
      v19 = RtlUIntAdd(4u, 8, (int *)&v1424);
      LODWORD(v1440) = v19;
      if ( v19 < 0 )
        goto LABEL_32;
      v19 = RtlUIntAdd(HIDWORD(Src[0]), v1424, (int *)Src + 1);
      LODWORD(v1440) = v19;
      if ( v19 < 0 )
        goto LABEL_54;
      v60 = LODWORD(Src[0]) + 1;
    }
    LODWORD(Src[0]) = v60;
    if ( Src[1] )
    {
      v69 = (int *)Src[1];
      pcchLength = (size_t)Src[1];
      if ( v60 )
      {
        do
        {
          v19 = RtlUIntAdd(4u, *v69, (int *)&v1424);
          LODWORD(v1440) = v19;
          if ( v19 < 0 )
            goto LABEL_32;
          v19 = RtlULongLongAdd(v70, v1424, (__int64 *)&pcchLength);
          LODWORD(v1440) = v19;
          if ( v19 < 0 )
            goto LABEL_32;
          v69 = (int *)pcchLength;
        }
        while ( v71 + 1 < v72 );
      }
      v19 = RtlULongLongAdd((unsigned __int64)v69, 4LL, (__int64 *)&v1443);
      LODWORD(v1440) = v19;
      if ( v19 < 0 )
        goto LABEL_54;
      if ( v73 + 3 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
        goto LABEL_53;
      *v73 = 8;
      *(_QWORD *)v1443 = v1505;
      v67 = (int)Src[0];
    }
    else
    {
      v19 = RtlUIntAdd(4u, 8, (int *)&v1424);
      LODWORD(v1440) = v19;
      if ( v19 < 0 )
        goto LABEL_32;
      v19 = RtlUIntAdd(HIDWORD(Src[0]), v1424, (int *)Src + 1);
      LODWORD(v1440) = v19;
      v67 = (int)Src[0];
      if ( v19 < 0 )
        goto LABEL_54;
    }
    LODWORD(Src[0]) = v67 + 1;
    if ( StringCchLengthW(L"feclient-EfsEnabled", v66, &pcchLength) < 0 )
      goto LABEL_42;
    v19 = RtlULongLongAdd(pcchLength, 1LL, (__int64 *)&pcchLength);
    LODWORD(v1440) = v19;
    if ( v19 < 0 )
      goto LABEL_54;
    if ( 2 * (_DWORD)pcchLength )
    {
      if ( !Src[1] )
      {
        v19 = RtlUIntAdd(4u, 2 * (int)pcchLength, (int *)&v1424);
        LODWORD(v1440) = v19;
        if ( v19 >= 0 )
        {
          v19 = RtlUIntAdd(HIDWORD(Src[0]), v1424, (int *)Src + 1);
          LODWORD(v1440) = v19;
          v68 = (unsigned int)Src[0];
          if ( v19 >= 0 )
          {
            v68 = ++LODWORD(Src[0]);
            v19 = 0;
            LODWORD(v1440) = 0;
          }
        }
        goto LABEL_106;
      }
      v74 = (int *)Src[1];
      pcchLength = (size_t)Src[1];
      v75 = 0;
      if ( v68 )
      {
        while ( 1 )
        {
          v19 = RtlUIntAdd(4u, *v74, (int *)&v1424);
          LODWORD(v1440) = v19;
          if ( v19 < 0 )
          {
            v52 = v76;
            goto LABEL_106;
          }
          v19 = RtlULongLongAdd(v77, v1424, (__int64 *)&pcchLength);
          LODWORD(v1440) = v19;
          if ( v19 < 0 )
            break;
          ++v75;
          v74 = (int *)pcchLength;
          if ( v75 >= v68 )
            goto LABEL_98;
        }
        v52 = 4LL;
LABEL_106:
        if ( v19 < 0 )
          goto LABEL_54;
        if ( Src[1] )
        {
          v81 = (int *)Src[1];
          pcchLength = (size_t)Src[1];
          if ( v68 )
          {
            do
            {
              v19 = RtlUIntAdd(v52, *v81, (int *)&v1424);
              LODWORD(v1440) = v19;
              if ( v19 < 0 )
                goto LABEL_32;
              v19 = RtlULongLongAdd(v82, v1424, (__int64 *)&pcchLength);
              LODWORD(v1440) = v19;
              if ( v19 < 0 )
                goto LABEL_32;
              v81 = (int *)pcchLength;
            }
            while ( v83 + 1 < v84 );
          }
          v19 = RtlULongLongAdd((unsigned __int64)v81, v52, (__int64 *)&v1443);
          LODWORD(v1440) = v19;
          if ( v19 < 0 )
            goto LABEL_54;
          if ( v85 + 2 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
            goto LABEL_53;
          *v85 = v52;
          *(_DWORD *)v1443 = 0;
          v80 = LODWORD(Src[0]) + 1;
        }
        else
        {
          v19 = RtlUIntAdd(v52, v52, (int *)&v1424);
          LODWORD(v1440) = v19;
          if ( v19 < 0 )
            goto LABEL_32;
          v19 = RtlUIntAdd(HIDWORD(Src[0]), v1424, (int *)Src + 1);
          LODWORD(v1440) = v19;
          if ( v19 < 0 )
            goto LABEL_54;
          v80 = LODWORD(Src[0]) + 1;
        }
        LODWORD(Src[0]) = v80;
        if ( Src[1] )
        {
          v99 = (int *)Src[1];
          pcchLength = (size_t)Src[1];
          if ( v80 )
          {
            do
            {
              v19 = RtlUIntAdd(v52, *v99, (int *)&v1424);
              LODWORD(v1440) = v19;
              if ( v19 < 0 )
                goto LABEL_32;
              v19 = RtlULongLongAdd(v100, v1424, (__int64 *)&pcchLength);
              LODWORD(v1440) = v19;
              if ( v19 < 0 )
                goto LABEL_32;
              v99 = (int *)pcchLength;
            }
            while ( v101 + 1 < v102 );
          }
          v19 = RtlULongLongAdd((unsigned __int64)v99, 4LL, (__int64 *)&v1443);
          LODWORD(v1440) = v19;
          if ( v19 < 0 )
            goto LABEL_54;
          if ( v103 + 2 > (unsigned int *)((char *)Src[1] + HIDWORD(Src[0])) )
            goto LABEL_53;
          *v103 = v86;
          *(_DWORD *)v1443 = v86;
        }
        else
        {
          v19 = RtlUIntAdd(4u, 4, (int *)&v1424);
          LODWORD(v1440) = v19;
          if ( v19 < 0 )
            goto LABEL_32;
          v19 = RtlUIntAdd(HIDWORD(Src[0]), v1424, (int *)Src + 1);
          LODWORD(v1440) = v19;
          if ( v19 < 0 )
            goto LABEL_54;
        }
        ++LODWORD(Src[0]);
        v19 = RtlUIntAdd(v86, v86, (int *)&v1424);
        LODWORD(v1440) = v19;
        if ( v19 < 0 )
          goto LABEL_32;
        v19 = RtlUIntAdd(v87, 8, (int *)&dwBytes);
        LODWORD(v1440) = v19;
        if ( v19 < 0 )
          goto LABEL_32;
        v19 = RtlUIntAdd(v88, dwBytes, (int *)&v1424);
        LODWORD(v1440) = v19;
        if ( v19 < 0 )
          goto LABEL_54;
        v19 = RtlUIntAdd(v89, v89, (int *)&dwBytes);
        LODWORD(v1440) = v19;
        if ( v19 < 0 )
          goto LABEL_32;
        v19 = RtlUIntAdd(v1424, dwBytes, (int *)&v1424);
        LODWORD(v1440) = v19;
        if ( v19 < 0 )
          goto LABEL_54;
        v19 = RtlUIntAdd(v90, v90, (int *)&dwBytes);
        LODWORD(v1440) = v19;
        if ( v19 < 0 )
          goto LABEL_32;
        v19 = RtlUIntAdd(v1424, dwBytes, (int *)&v1424);
        LODWORD(v1440) = v19;
        if ( v19 < 0 )
          goto LABEL_54;
        v19 = RtlUIntAdd(v91, v91, (int *)&dwBytes);
        LODWORD(v1440) = v19;
        if ( v19 < 0 )
          goto LABEL_32;
        v19 = RtlUIntAdd(v1424, dwBytes, (int *)&v1424);
        LODWORD(v1440) = v19;
        if ( v19 < 0 )
          goto LABEL_54;
        v19 = RtlUIntAdd(v92, v92, (int *)&dwBytes);
        LODWORD(v1440) = v19;
        if ( v19 < 0 )
          goto LABEL_32;
        v19 = RtlUIntAdd(v1424, dwBytes, (int *)&v1424);
        LODWORD(v1440) = v19;
        if ( v19 < 0 )
          goto LABEL_54;
        v93 = 0LL;
        v1504 = 0LL;
        v94 = 0LL;
        v1502 = 0LL;
        v1436 = 0LL;
        LODWORD(v1426) = 0;
        v95 = 0LL;
        v1435 = 0LL;
        v1439 = 0LL;
        pcchLength = __rdtsc();
        v1452 = 8;
        v97 = RtlUIntAdd(8u, SHIDWORD(Src[0]), (int *)&v1452);
        if ( v97 >= 0 )
        {
          v98 = (v1452 + 7) & 0xFFFFFFF8;
          if ( v98 < v1452 )
          {
            v19 = -805306219;
LABEL_144:
            v21 = v1506;
LABEL_28:
            LODWORD(v1440) = v19;
LABEL_29:
            v24 = 0;
            goto LABEL_155;
          }
          v1452 = (v1452 + 7) & 0xFFFFFFF8;
          v104 = v98;
          v105 = GetProcessHeap();
          v93 = HeapAlloc(v105, 8u, v104);
          if ( !v93 )
          {
            v19 = -805306345;
            goto LABEL_144;
          }
          v1427 = (SIZE_T)v93;
          *v93 = Src[0];
          v97 = RtlULongLongAdd((unsigned __int64)v93, 4LL, (__int64 *)&v1427);
          if ( v97 < 0
            || (v107 = v1427,
                *(_DWORD *)v1427 = HIDWORD(Src[0]),
                v97 = RtlULongLongAdd(v107, v106, (__int64 *)&v1427),
                v97 < 0) )
          {
            v108 = GetProcessHeap();
            HeapFree(v108, 0, v93);
            v93 = 0LL;
            v96 = 0;
          }
          else
          {
            *(_QWORD *)((char *)v93 + v1452 - 8) = pcchLength;
            memcpy_0((void *)v1427, Src[1], HIDWORD(Src[0]));
            v1504 = v93;
            v96 = v1452;
          }
        }
        v19 = v97 | 0x10000000;
        LODWORD(v1440) = v19;
        if ( v19 < 0 )
          goto LABEL_249;
        v1433 = 0LL;
        if ( !v93 )
        {
          v19 = -805306355;
LABEL_152:
          LODWORD(v1440) = v19;
LABEL_153:
          v21 = v1506;
          goto LABEL_154;
        }
        v141 = v96;
        v1500 = v96;
        if ( !v96
          || (Size = v96 + 8LL, v142 = DirectUI::HAlloc((DirectUI *)Size), v1430 = (SIZE_T)v142, v143 = 0, !v142) )
        {
          v19 = -805306367;
          LODWORD(v1440) = -805306367;
LABEL_250:
          v236 = GetProcessHeap();
          HeapFree(v236, 0, v93);
LABEL_251:
          if ( v94 )
          {
            v237 = (void *)*((_QWORD *)v94 + 1);
            if ( v237 )
            {
              v238 = GetProcessHeap();
              HeapFree(v238, 0, v237);
              *((_QWORD *)v94 + 1) = 0LL;
            }
            v239 = (void *)*((_QWORD *)v94 + 3);
            if ( v239 )
            {
              v240 = GetProcessHeap();
              HeapFree(v240, 0, v239);
              *((_QWORD *)v94 + 3) = 0LL;
            }
            v241 = (void *)*((_QWORD *)v94 + 5);
            if ( v241 )
            {
              v242 = GetProcessHeap();
              HeapFree(v242, 0, v241);
              *((_QWORD *)v94 + 5) = 0LL;
            }
            v243 = GetProcessHeap();
            HeapFree(v243, 0, v94);
          }
          v244 = (void *)v1436;
          if ( v1436 )
          {
            v245 = GetProcessHeap();
            HeapFree(v245, 0, v244);
          }
          if ( v95 )
          {
            v246 = GetProcessHeap();
            HeapFree(v246, 0, v95);
          }
          v247 = (_QWORD *)v1435;
          if ( v1435 )
          {
            v248 = *(void **)(v1435 + 8);
            if ( v248 )
            {
              v249 = GetProcessHeap();
              HeapFree(v249, 0, v248);
              v247[1] = 0LL;
            }
            v250 = (void *)v247[3];
            if ( v250 )
            {
              v251 = GetProcessHeap();
              HeapFree(v251, 0, v250);
              v247[3] = 0LL;
            }
            v252 = (void *)v247[5];
            if ( v252 )
            {
              v253 = GetProcessHeap();
              HeapFree(v253, 0, v252);
              v247[5] = 0LL;
            }
            v254 = GetProcessHeap();
            HeapFree(v254, 0, v247);
          }
          v255 = (void *)v1439;
          if ( v1439 )
          {
            v256 = GetProcessHeap();
            HeapFree(v256, 0, v255);
          }
          if ( v19 < 0 )
          {
            v24 = v1438;
LABEL_509:
            v21 = v1506;
LABEL_155:
            Src[0] = 0LL;
            v109 = Src[1];
            if ( Src[1] )
            {
              v110 = GetProcessHeap();
              HeapFree(v110, 0, v109);
              Src[1] = 0LL;
            }
            lpMem[0] = 0LL;
            v111 = lpMem[1];
            if ( lpMem[1] )
            {
              v112 = GetProcessHeap();
              HeapFree(v112, 0, v111);
              lpMem[1] = 0LL;
            }
            if ( v21 )
            {
              v113 = GetProcessHeap();
              HeapFree(v113, 0, v21);
            }
            v114 = v1507;
            if ( v1507 )
            {
              v115 = GetProcessHeap();
              HeapFree(v115, 0, v114);
            }
            if ( v19 < 0 )
            {
              v17 = v1449;
              goto LABEL_822;
            }
            if ( !v24 )
            {
LABEL_529:
              v1448 = 0LL;
              v1465 = (int *)v1441;
              v443 = v1447;
              v17 = v1449;
LABEL_823:
              SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1448);
              if ( v19 >= 0 && v443 == 4 )
              {
                v17 = *v1465;
                v1449 = *v1465;
              }
              SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1465);
              v1472[0] = 0LL;
              LODWORD(pcchLength) = 0;
              v1442 = 0LL;
              LODWORD(v1427) = 0;
              v708 = LocalAlloc(0x40u, 4uLL);
              SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v1442, v708);
              v1432 = v1442;
              if ( !v1442 )
                goto LABEL_1630;
              v709 = 0LL;
              v710 = 0LL;
              v1503 = 0LL;
              *(_OWORD *)v1479 = 0LL;
              *(_OWORD *)v1480 = 0LL;
              v711 = GetProcessHeap();
              v712 = (unsigned int *)HeapAlloc(v711, 8u, 0xA0uLL);
              if ( !v712 )
                goto LABEL_828;
              *(_OWORD *)v712 = xmmword_180755AC0[0];
              *((_OWORD *)v712 + 1) = xmmword_180755AC0[1];
              *((_OWORD *)v712 + 2) = xmmword_180755AC0[2];
              *((_OWORD *)v712 + 3) = xmmword_180755AC0[3];
              *((_OWORD *)v712 + 4) = xmmword_180755AC0[4];
              *((_OWORD *)v712 + 5) = xmmword_180755AC0[5];
              *((_OWORD *)v712 + 6) = xmmword_180755AC0[6];
              *((_OWORD *)v712 + 7) = xmmword_180755AC0[7];
              *((_OWORD *)v712 + 8) = xmmword_180755AC0[8];
              *((_OWORD *)v712 + 9) = xmmword_180755AC0[9];
              v709 = v712;
              v1430 = (SIZE_T)v712;
              v713 = GetProcessHeap();
              v714 = HeapAlloc(v713, 8u, 8uLL);
              v710 = v714;
              if ( !v714 )
              {
                v710 = (_QWORD *)v1503;
LABEL_828:
                v20 = -1073741801;
                LODWORD(v1426) = -1073741801;
                LODWORD(v712) = (_DWORD)v710;
LABEL_960:
                v1479[0] = 0LL;
                v796 = (void *)v1479[1];
                if ( v1479[1] )
                {
                  v797 = GetProcessHeap();
                  HeapFree(v797, 0, v796);
                  LODWORD(v796) = 0;
                  v1479[1] = 0LL;
                }
                HIDWORD(v1480[0]) = (_DWORD)v796;
                LODWORD(v1480[0]) = (_DWORD)v796;
                v798 = v1480[1];
                if ( v1480[1] )
                {
                  v799 = GetProcessHeap();
                  HeapFree(v799, 0, v798);
                  v798 = 0LL;
                  v1480[1] = 0LL;
                }
                if ( v709 )
                {
                  v800 = GetProcessHeap();
                  HeapFree(v800, 0, v709);
                }
                if ( v710 )
                {
                  v801 = GetProcessHeap();
                  HeapFree(v801, 0, v710);
                }
                if ( v20 >= 0 )
                {
                  if ( !(_DWORD)v712 )
                  {
LABEL_1628:
                    v1442 = 0LL;
                    v1472[0] = v1432;
                    v1418 = pcchLength;
                    v17 = v1449;
                    goto LABEL_1631;
                  }
                  v802 = v798;
                  *(_QWORD *)&v1482[1] = 0LL;
                  *(_OWORD *)v1483 = 0LL;
                  v803 = GetProcessHeap();
                  v804 = HeapAlloc(v803, 8u, 0xA0uLL);
                  v805 = v804;
                  if ( !v804 )
                    goto LABEL_988;
                  *v804 = xmmword_180755AC0[0];
                  v804[1] = xmmword_180755AC0[1];
                  v804[2] = xmmword_180755AC0[2];
                  v804[3] = xmmword_180755AC0[3];
                  v804[4] = xmmword_180755AC0[4];
                  v804[5] = xmmword_180755AC0[5];
                  v804[6] = xmmword_180755AC0[6];
                  v804[7] = xmmword_180755AC0[7];
                  v804[8] = xmmword_180755AC0[8];
                  v804[9] = xmmword_180755AC0[9];
                  v802 = v804;
                  v1442 = v804;
                  v806 = GetProcessHeap();
                  v807 = HeapAlloc(v806, 8u, 8uLL);
                  v808 = v807;
                  if ( !v807 )
                  {
LABEL_988:
                    v1482[0] = 0;
                    v1481 = 0;
                    v828 = *(void **)&v1482[1];
                    if ( *(_QWORD *)&v1482[1] )
                    {
                      v829 = GetProcessHeap();
                      HeapFree(v829, 0, v828);
                      *(_QWORD *)&v1482[1] = 0LL;
                    }
                    v1483[0] = 0LL;
                    v830 = v1483[1];
                    if ( v1483[1] )
                    {
                      v831 = GetProcessHeap();
                      HeapFree(v831, 0, v830);
                      v1483[1] = 0LL;
                    }
                    if ( v802 )
                    {
                      v832 = GetProcessHeap();
                      HeapFree(v832, 0, v802);
                    }
                    if ( v798 )
                    {
                      v833 = GetProcessHeap();
                      HeapFree(v833, 0, v798);
                    }
                    goto LABEL_1628;
                  }
                  *v807 = qword_180755A10;
                  v798 = v807;
                  v1503 = (SIZE_T)v807;
                  v809 = __rdtsc();
                  LODWORD(v1427) = 0;
                  if ( (int)RtlUIntAdd(4u, 4, (int *)&v1424) < 0
                    || (int)RtlUIntAdd(0, v1424, (int *)&v1427) < 0
                    || (int)RtlUIntAdd(v810, 160, (int *)&v1424) < 0
                    || (v811 = RtlUIntAdd(v1427, v1424, (int *)&v1427), (v814 | v811) < 0)
                    || (int)RtlUIntAdd(v813, v812 + 8, (int *)&v1424) < 0
                    || (v815 = RtlUIntAdd(v1427, v1424, (int *)&v1427), (v818 | v815) < 0)
                    || (int)RtlUIntAdd(v817, v816 + 8, (int *)&v1424) < 0
                    || (v819 = RtlUIntAdd(v1427, v1424, (int *)&v1427), (v820 | v819) < 0) )
                  {
LABEL_987:
                    v802 = v805;
                    goto LABEL_988;
                  }
                  v1482[0] = v1427;
                  v821 = v1427;
                  v822 = GetProcessHeap();
                  v823 = HeapAlloc(v822, 8u, v821);
                  if ( !v823 )
                    goto LABEL_986;
                  *(_QWORD *)&v1482[1] = v823;
                  v1481 = 0;
                  if ( (int)RtlULongLongAdd((unsigned __int64)v823, 4LL, (__int64 *)&v1431) < 0
                    || v824 + 2 > (unsigned int *)((char *)v824 + (unsigned int)v1482[0]) )
                  {
                    goto LABEL_986;
                  }
                  *v824 = v825;
                  *v1431 = v825;
                  v826 = ++v1481;
                  if ( *(_QWORD *)&v1482[1] )
                  {
                    v1121 = *(int **)&v1482[1];
                    v1430 = *(_QWORD *)&v1482[1];
                    if ( v826 )
                    {
                      while ( (int)RtlUIntAdd(4u, *v1121, (int *)&v1427) >= 0
                           && (int)RtlULongLongAdd(v1122, (unsigned int)v1427, (__int64 *)&v1430) >= 0 )
                      {
                        v1121 = (int *)v1430;
                        if ( v1123 + 1 >= v1124 )
                          goto LABEL_1327;
                      }
                      goto LABEL_986;
                    }
LABEL_1327:
                    if ( (int)RtlULongLongAdd((unsigned __int64)v1121, 4LL, (__int64 *)&v1431) < 0
                      || (unsigned __int64)(v1125 + 41) > *(_QWORD *)&v1482[1]
                                                        + (unsigned __int64)(unsigned int)v1482[0] )
                    {
                      goto LABEL_986;
                    }
                    *v1125 = 160;
                    v1126 = v1431;
                    *(_OWORD *)v1431 = *v805;
                    *((_OWORD *)v1126 + 1) = v805[1];
                    *((_OWORD *)v1126 + 2) = v805[2];
                    *((_OWORD *)v1126 + 3) = v805[3];
                    *((_OWORD *)v1126 + 4) = v805[4];
                    *((_OWORD *)v1126 + 5) = v805[5];
                    *((_OWORD *)v1126 + 6) = v805[6];
                    v1127 = v827 + 124;
                    *(_OWORD *)((char *)v1126 + v1127 - 16) = v805[7];
                    *(_OWORD *)((char *)v1126 + v1127) = *(_OWORD *)((char *)v805 + v1127);
                    *(_OWORD *)((char *)v1126 + v1127 + 16) = *(_OWORD *)((char *)v805 + v1127 + 16);
                  }
                  else if ( (int)RtlUIntAdd(v825, 160, (int *)&v1427) < 0 || (int)RtlUIntAdd(v1482[0], v1427, v1482) < 0 )
                  {
                    goto LABEL_986;
                  }
                  v1128 = ++v1481;
                  if ( *(_QWORD *)&v1482[1] )
                  {
                    v1130 = *(int **)&v1482[1];
                    v1430 = *(_QWORD *)&v1482[1];
                    if ( v1128 )
                    {
                      while ( (int)RtlUIntAdd(4u, *v1130, (int *)&v1427) >= 0
                           && (int)RtlULongLongAdd(v1131, (unsigned int)v1427, (__int64 *)&v1430) >= 0 )
                      {
                        v1130 = (int *)v1430;
                        if ( v1133 + 1 >= v1132 )
                          goto LABEL_1338;
                      }
                      goto LABEL_986;
                    }
LABEL_1338:
                    if ( (int)RtlULongLongAdd((unsigned __int64)v1130, 4LL, (__int64 *)&v1431) < 0
                      || (unsigned __int64)(v1134 + 3) > *(_QWORD *)&v1482[1] + (unsigned __int64)(unsigned int)v1482[0] )
                    {
                      goto LABEL_986;
                    }
                    *v1134 = 8;
                    *(_QWORD *)v1431 = *v808;
                    v1129 = 4;
                  }
                  else if ( (int)RtlUIntAdd(v827, 8, (int *)&v1427) < 0 || (int)RtlUIntAdd(v1482[0], v1427, v1482) < 0 )
                  {
                    goto LABEL_986;
                  }
                  v1135 = ++v1481;
                  if ( *(_QWORD *)&v1482[1] )
                  {
                    v1137 = *(int **)&v1482[1];
                    v1430 = *(_QWORD *)&v1482[1];
                    if ( v1135 )
                    {
                      while ( (int)RtlUIntAdd(4u, *v1137, (int *)&v1427) >= 0
                           && (int)RtlULongLongAdd(v1138, (unsigned int)v1427, (__int64 *)&v1430) >= 0 )
                      {
                        v1137 = (int *)v1430;
                        if ( v1140 + 1 >= v1139 )
                          goto LABEL_1349;
                      }
                      goto LABEL_986;
                    }
LABEL_1349:
                    if ( (int)RtlULongLongAdd((unsigned __int64)v1137, 4LL, (__int64 *)&v1431) < 0
                      || (unsigned __int64)(v1141 + 3) > *(_QWORD *)&v1482[1] + (unsigned __int64)(unsigned int)v1482[0] )
                    {
                      goto LABEL_986;
                    }
                    *v1141 = 8;
                    *(_QWORD *)v1431 = v809;
                    v1136 = 4;
                  }
                  else if ( (int)RtlUIntAdd(v1129, 8, (int *)&v1427) < 0 || (int)RtlUIntAdd(v1482[0], v1427, v1482) < 0 )
                  {
                    goto LABEL_986;
                  }
                  ++v1481;
                  if ( (int)RtlUIntAdd(v1136, v1136, (int *)&v1427) >= 0
                    && (int)RtlUIntAdd(v1142, 8, (int *)&v1424) >= 0
                    && (int)RtlUIntAdd(v1143, v1424, (int *)&v1427) >= 0 )
                  {
                    v1144 = 0LL;
                    v1430 = 0LL;
                    v1145 = 0LL;
                    Size = 0LL;
                    v1500 = 0LL;
                    LODWORD(dwBytes) = 0;
                    v1146 = 0LL;
                    v1433 = 0LL;
                    v1439 = 0LL;
                    v1435 = 0LL;
                    v1434 = (LPVOID)__rdtsc();
                    v1460 = 8;
                    v1147 = RtlUIntAdd(8u, v1482[0], (int *)&v1460);
                    if ( v1147 >= 0 )
                    {
                      v1149 = (v1460 + 7) & 0xFFFFFFF8;
                      if ( v1149 < v1460 )
                        goto LABEL_1461;
                      v1460 = (v1460 + 7) & 0xFFFFFFF8;
                      v1150 = v1149;
                      v1151 = GetProcessHeap();
                      v1152 = HeapAlloc(v1151, 8u, v1150);
                      v1436 = (SIZE_T)v1152;
                      if ( !v1152 )
                        goto LABEL_1461;
                      v1502 = (SIZE_T)v1152;
                      *v1152 = v1481;
                      v1147 = RtlULongLongAdd((unsigned __int64)v1152, 4LL, (__int64 *)&v1502);
                      if ( v1147 < 0
                        || (v1154 = v1502,
                            *(_DWORD *)v1502 = v1482[0],
                            v1147 = RtlULongLongAdd(v1154, v1153, (__int64 *)&v1502),
                            v1147 < 0) )
                      {
                        v1156 = GetProcessHeap();
                        HeapFree(v1156, 0, (LPVOID)v1436);
                        v1148 = 0;
                      }
                      else
                      {
                        *(_QWORD *)(v1460 + v1155 - 8) = v1434;
                        memcpy_0((void *)v1502, *(const void **)&v1482[1], (unsigned int)v1482[0]);
                        v1144 = (unsigned __int8 *)v1436;
                        v1430 = v1436;
                        v1148 = v1460;
                      }
                    }
                    v1157 = v1147 | 0x10000000;
                    if ( v1157 < 0 )
                      goto LABEL_1433;
                    v1434 = 0LL;
                    if ( v1144 )
                    {
                      v1158 = v1148;
                      v1436 = v1148;
                      if ( !v1148
                        || (v1502 = v1148 + 8LL,
                            v1159 = (char *)DirectUI::HAlloc((DirectUI *)v1502),
                            (v1504 = v1159) == 0LL) )
                      {
                        v1157 = -805306367;
                        goto LABEL_1434;
                      }
                      v1160 = 0;
                      v1425 = 0;
                      v1161 = 0LL;
                      if ( v1158 )
                      {
                        do
                          v1160 ^= v1144[v1161++];
                        while ( v1161 < v1158 );
                        v1425 = v1160;
                      }
                      v1505 = 0xC81ECB17B1B54A58uLL;
                      v1162 = v1144;
                      v1163 = v1159;
                      v1506 = v1159;
                      v1164 = 0;
                      v1165 = -1;
                      v1424 = 0;
                      LODWORD(v1440) = 0;
                      v1166 = v1158 & 7;
                      if ( (v1158 & 7) != 0 )
                      {
                        v1167 = 0;
                        v1168 = 0;
                        LODWORD(v1438) = 0;
                        v1169 = 56;
                        do
                        {
                          v1170 = *v1162++;
                          if ( v1168 >= 4 )
                            v1167 |= v1170 << v1169;
                          else
                            v1164 |= v1170 << (v1169 - 32);
                          v1424 = v1167;
                          LODWORD(v1440) = v1164;
                          v1168 = v1438 + 1;
                          LODWORD(v1438) = v1168;
                          v1169 -= 8;
                        }
                        while ( (int)v1168 < v1166 );
                        v1164 ^= 0xB17A307A;
                        v1171 = v1167 ^ 0x42F6B18D;
                        v1172 = v1164;
                        v1173 = v1171;
                        v1430 = (SIZE_T)v1144;
                        v1174 = v1506;
                        do
                        {
                          v1506 = v1174 + 1;
                          if ( (unsigned int)v1146 >= 4 )
                          {
                            v1173 = __ROL4__(v1173, 8);
                            v1175 = v1173;
                          }
                          else
                          {
                            v1172 = __ROL4__(v1172, 8);
                            v1175 = v1172;
                          }
                          *v1174 = v1175;
                          LODWORD(v1146) = (_DWORD)v1146 + 1;
                          v1174 = v1506;
                        }
                        while ( (int)v1146 < v1166 );
                        v1163 = (char *)v1506;
                        v1145 = (unsigned int *)Size;
                        v1146 = (_DWORD *)Size;
                        if ( (unsigned int)v1166 <= 4 )
                        {
                          v1165 = 0;
                          if ( (unsigned int)v1166 >= 4 )
                            goto LABEL_1385;
                          v1164 = v1164 >> (8 * (4 - v1166)) << (8 * (4 - v1166));
                        }
                        else
                        {
                          v1165 = v1171 >> (8 * (8 - v1166)) << (8 * (8 - v1166));
                        }
                        v1163 = (char *)v1506;
                      }
LABEL_1385:
                      v1176 = v1158 >> 3;
                      if ( v1158 >> 3 )
                      {
                        LODWORD(v1438) = WORD1(v1505);
                        v1177 = WORD2(v1505);
                        v1178 = v1163 + 7;
                        v1179 = v1162 + 2;
                        v1180 = v1176;
                        v1181 = v1424;
                        v1182 = v1440;
                        do
                        {
                          v1183 = v1179[1] | ((*v1179 | ((*(v1179 - 1) | (*(v1179 - 2) << 8)) << 8)) << 8);
                          v1184 = v1179[5] | ((v1179[4] | ((v1179[3] | (v1179[2] << 8)) << 8)) << 8);
                          v1185 = v1184 ^ v1165;
                          v1179 += 8;
                          v1186 = v1183 ^ HIDWORD(v1505) ^ (v1185 - 19032) ^ v1164;
                          v1187 = (__ROR4__(v1186, 7) + WORD1(v1505) * __ROR4__(v1186 ^ HIDWORD(v1505), 15)) ^ v1185;
                          v1188 = (v1177 * __ROR4__(v1187 - 1313519016, 9) - __ROR4__(v1187, 10)) ^ v1186;
                          v1189 = (__ROL4__(v1188, 5) + HIWORD(v1505) * __ROL4__(v1188 ^ v1177, 4)) ^ v1187;
                          v1190 = (HIDWORD(v1505) - (v1189 ^ 0xB1B54A58)) ^ v1188;
                          v1191 = (WORD1(v1505) * (v1190 - 19032) - (v1190 >> 6)) ^ v1189;
                          v1192 = (19032 * (v1177 ^ __ROR4__(v1191, 15))) ^ v1190;
                          v1193 = (v1177 * (HIWORD(v1505) + __ROR4__(~v1192, 3))) ^ v1191;
                          v1194 = (v1193 - HIDWORD(v1505) - 19032) ^ v1192;
                          v1195 = (v1438 * (v1194 ^ HIWORD(v1505))) ^ __ROR4__(v1194, 10) ^ v1193;
                          v1196 = __ROR4__(v1195, 3) ^ (v1177 * __ROL4__(v1195 ^ 0x4A58, 6)) ^ v1194;
                          v1197 = (19032 * (__ROR4__(v1196, 15) - HIWORD(v1505))) ^ v1195;
                          v1198 = (v1197 >> 15) ^ (19032 * __ROL4__(v1197 - v1177, 3)) ^ (v1197 >> 1) ^ (19032 * (v1197 ^ HIWORD(v1505))) ^ v1196;
                          v1199 = (WORD1(v1505) * (v1198 - v1177) - (v1198 >> 13)) ^ v1197;
                          v1200 = __ROR4__(v1199, 11) ^ (v1177 * __ROR4__(-1313519016 - v1199, 9)) ^ v1198;
                          v1201 = (v1200 + 1313519016 - HIWORD(v1505)) ^ v1199;
                          v1202 = (19032 * (v1201 ^ WORD1(v1505)) - __ROR4__(v1201, 7)) ^ v1200;
                          v1203 = (WORD1(v1505) * __ROL4__(v1202 ^ HIWORD(v1505), 4) - __ROR4__(v1202, 16)) ^ v1201;
                          v1204 = (__ROR4__(v1203, 4) + v1177 * __ROR4__(-1313519016 - v1203, 10)) ^ v1202;
                          v1205 = __ROR4__(v1204, 9) ^ (HIWORD(v1505) * __ROR4__(v1204 + 1313519016, 4)) ^ v1203;
                          v1206 = (19032 * __ROL4__(v1205 ^ HIDWORD(v1505), 8) - __ROL4__(v1205, 2)) ^ v1204;
                          v1207 = (WORD1(v1505) * __ROR4__(HIDWORD(v1505) - v1206, 11) - __ROR4__(v1206, 12)) ^ v1205;
                          v1208 = (v1207 >> 8) ^ (v1177 * (v1207 ^ WORD1(v1505))) ^ v1206;
                          v1209 = HIDWORD(v1505) ^ v1208 ^ v1207 ^ 0xB1B54A58;
                          v1210 = v1182 ^ v1208;
                          v1211 = v1181 ^ v1209;
                          *(v1178 - 4) = v1210;
                          v1212 = __ROR4__(v1210, 8);
                          *v1178 = v1211;
                          v1213 = __ROR4__(v1211, 8);
                          *(v1178 - 5) = v1212;
                          v1214 = __ROR4__(v1212, 8);
                          *(v1178 - 1) = v1213;
                          v1215 = __ROR4__(v1213, 8);
                          *(v1178 - 6) = v1214;
                          v1216 = __ROR4__(v1214, 8);
                          *(v1178 - 2) = v1215;
                          v1217 = __ROR4__(v1215, 8);
                          *(v1178 - 7) = v1216;
                          *(v1178 - 3) = v1217;
                          v1164 = __ROR4__(v1216, 8);
                          v1165 = __ROR4__(v1217, 8);
                          v1182 = v1183;
                          v1181 = v1184;
                          v1178 += 8;
                          --v1180;
                        }
                        while ( v1180 );
                        v1160 = v1425;
                        v20 = v1426;
                        v1145 = (unsigned int *)Size;
                        v1146 = (_DWORD *)Size;
                        v1144 = (unsigned __int8 *)v1430;
                        v1158 = v1436;
                      }
                      *(_QWORD *)((char *)v1504 + v1158) = v1160;
                      v1218 = v1502;
                      v1473[2] = (HMODULE)v1502;
                      v1473[3] = (HMODULE)8;
                      v1473[4] = (HMODULE)160;
                      v1219 = GetProcessHeap();
                      v1220 = (unsigned int *)HeapAlloc(v1219, 8u, 0x30uLL);
                      v1221 = v1220;
                      if ( v1220 )
                      {
                        *v1220 = v1218;
                        v1232 = GetProcessHeap();
                        v1233 = HeapAlloc(v1232, 8u, v1218);
                        if ( v1233 )
                        {
                          *((_QWORD *)v1221 + 1) = v1233;
                          memcpy_0(v1233, v1504, v1218);
                          v1221[4] = 160;
                          v1234 = GetProcessHeap();
                          v1235 = HeapAlloc(v1234, 8u, 0xA0uLL);
                          v1222 = 0;
                          if ( v1235 )
                          {
                            *((_QWORD *)v1221 + 3) = v1235;
                            *v1235 = xmmword_180755A20[0];
                            v1235[1] = xmmword_180755A20[1];
                            v1235[2] = xmmword_180755A20[2];
                            v1235[3] = xmmword_180755A20[3];
                            v1235[4] = xmmword_180755A20[4];
                            v1235[5] = xmmword_180755A20[5];
                            v1235[6] = xmmword_180755A20[6];
                            v1235[7] = xmmword_180755A20[7];
                            v1235[8] = xmmword_180755A20[8];
                            v1235[9] = xmmword_180755A20[9];
                            v1221[8] = 8;
                            v1236 = GetProcessHeap();
                            v1237 = HeapAlloc(v1236, 8u, 8uLL);
                            if ( v1237 )
                            {
                              *((_QWORD *)v1221 + 5) = v1237;
                              *v1237 = qword_180755A18;
                              v1145 = v1221;
                              v1223 = 0LL;
LABEL_1392:
                              v1224 = GetProcessHeap();
                              HeapFree(v1224, 0, v1504);
                              if ( v1223 )
                              {
                                v1430 = v1223[1];
                                if ( v1430 )
                                {
                                  v1225 = GetProcessHeap();
                                  HeapFree(v1225, 0, (LPVOID)v1430);
                                  v1223[1] = 0LL;
                                }
                                v1430 = v1223[3];
                                if ( v1430 )
                                {
                                  v1226 = GetProcessHeap();
                                  HeapFree(v1226, 0, (LPVOID)v1430);
                                  v1223[3] = 0LL;
                                }
                                v1430 = v1223[5];
                                if ( v1430 )
                                {
                                  v1227 = GetProcessHeap();
                                  HeapFree(v1227, 0, (LPVOID)v1430);
                                  v1223[5] = 0LL;
                                }
                                v1228 = GetProcessHeap();
                                HeapFree(v1228, 0, v1223);
                              }
                              v1157 = v1222 | 0x10000000;
                              if ( v1157 < 0 )
                                goto LABEL_1433;
                              v1424 = 4;
                              v1229 = RtlUIntAdd(4u, *v1145, (int *)&v1424);
                              if ( v1229 >= 0 )
                              {
                                v1229 = RtlUIntAdd(v1424, v1230, (int *)&v1424);
                                if ( v1229 >= 0 )
                                {
                                  v1229 = RtlUIntAdd(v1424, v1145[4], (int *)&v1424);
                                  if ( v1229 >= 0 )
                                  {
                                    v1229 = RtlUIntAdd(v1424, v1231, (int *)&v1424);
                                    if ( v1229 >= 0 )
                                    {
                                      v1229 = RtlUIntAdd(v1424, v1145[8], (int *)&v1424);
                                      if ( v1229 >= 0 )
                                      {
                                        v1242 = v1424;
                                        v1243 = GetProcessHeap();
                                        v1244 = HeapAlloc(v1243, 8u, v1242);
                                        v1245 = v1244;
                                        if ( !v1244 )
                                          goto LABEL_1487;
                                        v1430 = (SIZE_T)v1244;
                                        *v1244 = *v1145;
                                        v1229 = RtlULongLongAdd((unsigned __int64)v1244, 4LL, (__int64 *)&v1430);
                                        if ( v1229 >= 0 )
                                        {
                                          memcpy_0((void *)v1430, *((const void **)v1145 + 1), *v1145);
                                          v1229 = RtlULongLongAdd(v1430, *v1145, (__int64 *)&v1430);
                                          if ( v1229 >= 0 )
                                          {
                                            v1246 = v1430;
                                            *(_DWORD *)v1430 = v1145[4];
                                            v1229 = RtlULongLongAdd(v1246, 4LL, (__int64 *)&v1430);
                                            if ( v1229 >= 0 )
                                            {
                                              memcpy_0((void *)v1430, *((const void **)v1145 + 3), v1145[4]);
                                              v1229 = RtlULongLongAdd(v1430, v1145[4], (__int64 *)&v1430);
                                              if ( v1229 >= 0 )
                                              {
                                                v1247 = v1430;
                                                *(_DWORD *)v1430 = v1145[8];
                                                v1229 = RtlULongLongAdd(v1247, 4LL, (__int64 *)&v1430);
                                                if ( v1229 >= 0 )
                                                {
                                                  memcpy_0((void *)v1430, *((const void **)v1145 + 5), v1145[8]);
                                                  v1229 = RtlULongLongAdd(v1430, v1145[8], (__int64 *)&v1430);
                                                  if ( v1229 >= 0 )
                                                  {
                                                    v1500 = (size_t)v1245;
                                                    v1248 = v1424;
                                                    LODWORD(dwBytes) = v1424;
                                                    goto LABEL_1429;
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                        v1249 = GetProcessHeap();
                                        HeapFree(v1249, 0, v1245);
                                      }
                                    }
                                  }
                                }
                              }
                              v1248 = v1500;
LABEL_1429:
                              v1157 = v1229 | 0x10000000;
                              if ( v1157 < 0 )
                                goto LABEL_1433;
                              v1461 = 8;
                              v1250 = RtlUIntAdd(8u, v1427, (int *)&v1461);
                              v1157 = v1253 | v1250;
                              if ( (v1253 | v1250) >= 0 )
                              {
                                v1254 = (v1461 + 7) & 0xFFFFFFF8;
                                if ( v1254 >= v1461 )
                                {
                                  v1462[0] = (v1461 + 7) & 0xFFFFFFF8;
                                  v1157 = RtlUIntAdd(v1254, v1251, (int *)v1462);
                                  if ( v1157 >= 0 )
                                  {
                                    if ( *(_QWORD *)&v1482[1] && v1481 > 1 )
                                    {
                                      v1430 = *(_QWORD *)&v1482[1];
                                      v1157 = RtlULongLongAdd(*(unsigned __int64 *)&v1482[1], 4LL, (__int64 *)&v1430);
                                      if ( v1157 >= 0 )
                                      {
                                        v1157 = RtlULongLongAdd(v1430, v1276, (__int64 *)&v1430);
                                        if ( v1157 >= 0 )
                                        {
                                          LODWORD(v1427) = *(_DWORD *)v1430;
                                          v1157 = RtlULongLongAdd(v1430, 4LL, (__int64 *)&v1430);
                                          if ( v1157 >= 0 )
                                          {
                                            if ( v1481 > 2 )
                                            {
                                              v1278 = *(unsigned int **)&v1482[1];
                                              v1430 = *(_QWORD *)&v1482[1];
                                              v1500 = v1277;
                                              LODWORD(dwBytes) = v1248;
                                              while ( 1 )
                                              {
                                                v1279 = *v1278;
                                                v1157 = RtlULongLongAdd((unsigned __int64)v1278, 4LL, (__int64 *)&v1430);
                                                if ( v1157 < 0 )
                                                  break;
                                                v1157 = RtlULongLongAdd(v1430, v1279, (__int64 *)&v1430);
                                                if ( v1157 < 0 )
                                                  break;
                                                v1278 = (unsigned int *)v1430;
                                                if ( (unsigned int)(v1280 + 1) >= 2 )
                                                {
                                                  v1157 = RtlULongLongAdd(v1430, 4LL, (__int64 *)&v1430);
                                                  if ( v1157 < 0 )
                                                    break;
                                                  v1424 = 4;
                                                  v1157 = RtlUIntAdd(4u, v1281, (int *)&v1424);
                                                  v1283 = 0;
                                                  if ( v1157 < 0 )
                                                    goto LABEL_1485;
                                                  v1157 = RtlUIntAdd(v1424, v1282, (int *)&v1424);
                                                  v1283 = 0;
                                                  if ( v1157 < 0 )
                                                    goto LABEL_1485;
                                                  v1157 = RtlUIntAdd(v1424, v1427, (int *)&v1424);
                                                  v1283 = 0;
                                                  if ( v1157 < 0 )
                                                    goto LABEL_1485;
                                                  v1157 = RtlUIntAdd(v1424, v1284, (int *)&v1424);
                                                  v1283 = 0;
                                                  if ( v1157 < 0 )
                                                    goto LABEL_1485;
                                                  v1157 = RtlUIntAdd(v1424, v1285, (int *)&v1424);
                                                  v1283 = 0;
                                                  if ( v1157 < 0 )
                                                    goto LABEL_1485;
                                                  v1283 = v1424;
                                                  LODWORD(v1427) = v1424;
                                                  if ( v1424 <= 0x400000 )
                                                    goto LABEL_1486;
                                                  v1157 = -2147418113;
                                                  break;
                                                }
                                              }
                                            }
                                            else
                                            {
                                              v1157 = -1073741811;
                                            }
                                          }
                                        }
                                      }
                                    }
                                    else
                                    {
                                      v1157 = -1073741811;
                                    }
                                  }
                                }
                                else
                                {
                                  v1157 = -1073741675;
                                }
LABEL_1433:
                                if ( !v1144 )
                                {
LABEL_1435:
                                  if ( v1145 )
                                  {
                                    v1256 = (void *)*((_QWORD *)v1145 + 1);
                                    if ( v1256 )
                                    {
                                      v1257 = GetProcessHeap();
                                      HeapFree(v1257, 0, v1256);
                                      *((_QWORD *)v1145 + 1) = 0LL;
                                    }
                                    v1258 = (void *)*((_QWORD *)v1145 + 3);
                                    if ( v1258 )
                                    {
                                      v1259 = GetProcessHeap();
                                      HeapFree(v1259, 0, v1258);
                                      *((_QWORD *)v1145 + 3) = 0LL;
                                    }
                                    v1260 = (void *)*((_QWORD *)v1145 + 5);
                                    if ( v1260 )
                                    {
                                      v1261 = GetProcessHeap();
                                      HeapFree(v1261, 0, v1260);
                                      *((_QWORD *)v1145 + 5) = 0LL;
                                    }
                                    v1262 = GetProcessHeap();
                                    HeapFree(v1262, 0, v1145);
                                  }
                                  v1263 = (void *)v1500;
                                  if ( v1500 )
                                  {
                                    v1264 = GetProcessHeap();
                                    HeapFree(v1264, 0, v1263);
                                  }
                                  if ( v1146 )
                                  {
                                    v1265 = GetProcessHeap();
                                    HeapFree(v1265, 0, v1146);
                                  }
                                  v1266 = (_QWORD *)v1439;
                                  if ( v1439 )
                                  {
                                    v1267 = *(void **)(v1439 + 8);
                                    if ( v1267 )
                                    {
                                      v1268 = GetProcessHeap();
                                      HeapFree(v1268, 0, v1267);
                                      v1266[1] = 0LL;
                                    }
                                    v1269 = (void *)v1266[3];
                                    if ( v1269 )
                                    {
                                      v1270 = GetProcessHeap();
                                      HeapFree(v1270, 0, v1269);
                                      v1266[3] = 0LL;
                                    }
                                    v1271 = (void *)v1266[5];
                                    if ( v1271 )
                                    {
                                      v1272 = GetProcessHeap();
                                      HeapFree(v1272, 0, v1271);
                                      v1266[5] = 0LL;
                                    }
                                    v1273 = GetProcessHeap();
                                    HeapFree(v1273, 0, v1266);
                                  }
                                  v1274 = (void *)v1435;
                                  if ( v1435 )
                                  {
                                    v1275 = GetProcessHeap();
                                    HeapFree(v1275, 0, v1274);
                                  }
                                  if ( v1157 >= 0 && LODWORD(v1483[0]) && v1483[1] )
                                  {
                                    v1430 = (SIZE_T)v1483[1];
                                    RtlULongLongAdd((unsigned __int64)v1483[1], 4LL, (__int64 *)&v1430);
                                  }
                                  goto LABEL_1461;
                                }
LABEL_1434:
                                v1255 = GetProcessHeap();
                                HeapFree(v1255, 0, v1144);
                                goto LABEL_1435;
                              }
                              v1283 = 0;
LABEL_1485:
                              LODWORD(v1427) = 0;
                              if ( v1157 < 0 )
                                goto LABEL_1433;
LABEL_1486:
                              v1430 = (SIZE_T)v1144;
                              Size = (SIZE_T)v1145;
                              v1433 = v1252;
                              v1286 = v1283;
                              v1287 = GetProcessHeap();
                              v1288 = HeapAlloc(v1287, 8u, v1286);
                              if ( !v1288 )
                              {
LABEL_1487:
                                v1157 = -805306345;
                                goto LABEL_1433;
                              }
                              v1146 = v1288;
                              v1289 = v1433;
                              if ( !v1433 )
                              {
                                v1157 = -2147024809;
                                v1500 = 0LL;
LABEL_1498:
                                v1145 = (unsigned int *)Size;
                                goto LABEL_1433;
                              }
                              v1496[0] = v1433;
                              v1497 = dwBytes;
                              v1496[1] = v1288;
                              v1498 = v1427;
                              v1499 = 0;
                              if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1464)
                                && (ProcAddress = GetProcAddress(v1464, "NtQuerySystemInformation")) != 0LL )
                              {
                                v1293 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v1496);
                                v1157 = v1293 | 0x10000000;
                                v1291 = v1427;
                                if ( v1293 >= 0 )
                                {
                                  v1291 = v1498;
                                  v1294 = v1144;
                                  v1295 = Size;
                                  goto LABEL_1503;
                                }
                              }
                              else
                              {
                                v1290 = GetLastError();
                                v1157 = v1290;
                                if ( v1290 > 0 )
                                  v1157 = (unsigned __int16)v1290 | 0x80070000;
                                if ( v1157 >= 0 )
                                  v1157 = -2147467259;
                                v1291 = v1427;
                              }
                              v1500 = (size_t)v1289;
                              if ( v1157 == -805306333 )
                              {
                                v1157 = -2147024774;
                                goto LABEL_1498;
                              }
                              v1295 = Size;
                              v1145 = (unsigned int *)Size;
                              v1294 = v1144;
                              if ( v1157 < 0 )
                                goto LABEL_1433;
LABEL_1503:
                              if ( v1291 < 4 )
                              {
LABEL_1504:
                                v1157 = -805306306;
LABEL_1505:
                                v1500 = (size_t)v1289;
                                v1145 = (unsigned int *)v1295;
                                v1144 = v1294;
                                goto LABEL_1433;
                              }
                              v1296 = (unsigned int)*v1146;
                              LODWORD(v1427) = *v1146;
                              v1297 = v1146 + 1;
                              if ( v1146 + 1 < v1146 )
                                goto LABEL_1626;
                              if ( v1291 - 4 < (unsigned int)v1296 )
                                goto LABEL_1504;
                              v1500 = v1296;
                              v1298 = (_DWORD *)((char *)v1297 + v1296);
                              v1433 = (char *)v1297 + v1296;
                              if ( (_DWORD *)((char *)v1297 + v1296) < v1297 || (unsigned int)v1296 >= 0xFFFFFFFC )
                                goto LABEL_1626;
                              if ( v1291 - ((_DWORD)v1296 + 4) < 4 )
                                goto LABEL_1504;
                              v1299 = *v1298;
                              v1300 = v1298 + 1;
                              if ( v1298 + 1 < v1298 )
                                goto LABEL_1626;
                              v1301 = v1296 + 8;
                              if ( (int)v1296 + 8 < (unsigned int)(v1296 + 4) )
                                goto LABEL_1626;
                              if ( v1291 - v1301 < (unsigned int)v1299 )
                                goto LABEL_1504;
                              v1434 = (char *)v1300 + v1299;
                              if ( (unsigned int *)((char *)v1300 + v1299) < v1300 )
                                goto LABEL_1626;
                              v1302 = v1299 + v1301;
                              if ( (unsigned int)v1299 + v1301 < v1301 )
                                goto LABEL_1626;
                              if ( v1291 - v1302 < 4 )
                                goto LABEL_1504;
                              v1303 = *(unsigned int *)((char *)v1300 + v1299);
                              v1304 = v1434;
                              v1434 = (char *)v1434 + 4;
                              if ( v1434 < v1304 )
                                goto LABEL_1626;
                              v1305 = v1302 + 4;
                              if ( v1302 + 4 < v1302 )
                                goto LABEL_1626;
                              if ( v1291 - v1305 < (unsigned int)v1303 )
                                goto LABEL_1504;
                              if ( v1305 + (unsigned int)v1303 < v1305 )
                              {
LABEL_1626:
                                v1157 = -805306219;
                                goto LABEL_1505;
                              }
                              if ( v1291 != v1305 + (_DWORD)v1303
                                || (unsigned int)(v1299 + v1303 + v1296) + 12LL != v1291 )
                              {
                                goto LABEL_1504;
                              }
                              v1306 = GetProcessHeap();
                              v1307 = HeapAlloc(v1306, 8u, 0x30uLL);
                              v1436 = (SIZE_T)v1307;
                              if ( !v1307 )
                              {
                                v1157 = -805306345;
                                v1500 = (size_t)v1289;
                                v1145 = (unsigned int *)Size;
                                v1144 = (unsigned __int8 *)v1430;
                                goto LABEL_1433;
                              }
                              v1308 = v1146 + 1;
                              if ( v1146 == (_DWORD *)-4LL )
                              {
                                *(_DWORD *)v1307 = (_DWORD)v1308;
                                v1307[1] = v1308;
                              }
                              else
                              {
                                *(_DWORD *)v1307 = v1427;
                                v1309 = GetProcessHeap();
                                v1310 = HeapAlloc(v1309, 8u, v1500);
                                if ( !v1310 )
                                  goto LABEL_1535;
                                v1307[1] = v1310;
                                memcpy_0(v1310, v1146 + 1, v1500);
                              }
                              if ( v1433 == (LPVOID)-4LL )
                              {
                                *((_DWORD *)v1307 + 4) = 0;
                                v1307[3] = 0LL;
LABEL_1533:
                                v1313 = v1434;
                                if ( v1434 )
                                {
                                  *((_DWORD *)v1307 + 8) = v1303;
                                  v1314 = GetProcessHeap();
                                  v1315 = HeapAlloc(v1314, 8u, v1303);
                                  if ( !v1315 )
                                    goto LABEL_1535;
                                  v1307[5] = v1315;
                                  memcpy_0(v1315, v1313, v1303);
                                }
                                else
                                {
                                  *((_DWORD *)v1307 + 8) = 0;
                                  v1307[5] = 0LL;
                                }
                                v1439 = (SIZE_T)v1307;
                                v1316 = 0;
                                v1433 = v1146;
                                v1500 = (size_t)v1289;
                                v1145 = (unsigned int *)Size;
                                v1144 = (unsigned __int8 *)v1430;
                                v1323 = (unsigned int *)v1439;
                                goto LABEL_1552;
                              }
                              *((_DWORD *)v1307 + 4) = v1299;
                              v1311 = GetProcessHeap();
                              v1312 = HeapAlloc(v1311, 8u, v1299);
                              if ( v1312 )
                              {
                                v1307[3] = v1312;
                                memcpy_0(v1312, (char *)v1433 + 4, v1299);
                                goto LABEL_1533;
                              }
LABEL_1535:
                              v1145 = (unsigned int *)Size;
                              v1144 = (unsigned __int8 *)v1430;
                              v1316 = -1073741801;
                              v1433 = v1146;
                              v1500 = (size_t)v1289;
                              v1439 = 0LL;
                              v1317 = v1436;
                              v1434 = *(LPVOID *)(v1436 + 8);
                              if ( v1434 )
                              {
                                v1318 = GetProcessHeap();
                                HeapFree(v1318, 0, v1434);
                                v1317 = v1436;
                                *(_QWORD *)(v1436 + 8) = 0LL;
                              }
                              v1434 = *(LPVOID *)(v1317 + 24);
                              if ( v1434 )
                              {
                                v1319 = GetProcessHeap();
                                HeapFree(v1319, 0, v1434);
                                v1317 = v1436;
                                *(_QWORD *)(v1436 + 24) = 0LL;
                              }
                              v1434 = *(LPVOID *)(v1317 + 40);
                              if ( v1434 )
                              {
                                v1320 = GetProcessHeap();
                                HeapFree(v1320, 0, v1434);
                                *(_QWORD *)(v1436 + 40) = 0LL;
                              }
                              v1321 = GetProcessHeap();
                              HeapFree(v1321, 0, (LPVOID)v1436);
                              v1436 = (SIZE_T)v1145;
                              v1502 = (SIZE_T)v1289;
                              v1322 = v1439;
                              LODWORD(v1427) = -1073741801;
                              v1323 = 0LL;
                              v1439 = 0LL;
                              v1433 = v1146;
                              v1500 = (size_t)v1289;
                              Size = (SIZE_T)v1145;
                              v1430 = (SIZE_T)v1144;
                              if ( v1322 )
                              {
                                v1324 = (_QWORD *)v1322;
                                v1325 = *(void **)(v1322 + 8);
                                if ( v1325 )
                                {
                                  v1326 = GetProcessHeap();
                                  HeapFree(v1326, 0, v1325);
                                  v1324[1] = 0LL;
                                }
                                v1327 = (void *)v1324[3];
                                if ( v1327 )
                                {
                                  v1328 = GetProcessHeap();
                                  HeapFree(v1328, 0, v1327);
                                  v1324[3] = 0LL;
                                }
                                v1329 = (void *)v1324[5];
                                if ( v1329 )
                                {
                                  v1330 = GetProcessHeap();
                                  HeapFree(v1330, 0, v1329);
                                  v1324[5] = 0LL;
                                }
                                v1331 = GetProcessHeap();
                                HeapFree(v1331, 0, v1324);
                                v1323 = 0LL;
                                v1439 = 0LL;
                                v1316 = v1427;
                                v1433 = v1146;
                                v1289 = (void *)v1502;
                                v1500 = v1502;
                                v1145 = (unsigned int *)v1436;
                                Size = v1436;
                                v1430 = (SIZE_T)v1144;
                              }
LABEL_1552:
                              v1157 = v1316 | 0x10000000;
                              if ( v1157 < 0 )
                                goto LABEL_1433;
                              v1434 = 0LL;
                              if ( !v1323 || (v1436 = *((_QWORD *)v1323 + 1)) == 0 || !*v1323 )
                              {
                                v1157 = -805306355;
                                goto LABEL_1433;
                              }
                              v1332 = *v1323 - 8LL;
                              v1502 = v1332;
                              v1333 = DirectUI::HAlloc((DirectUI *)v1332);
                              v1435 = (SIZE_T)v1333;
                              if ( !v1333 )
                              {
                                v1395 = 0LL;
                                goto LABEL_1623;
                              }
                              v1334 = 0;
                              v1425 = 0;
                              v1504 = (LPVOID)0x7F1137FAB69605ELL;
                              v1335 = v1436;
                              v1505 = v1436;
                              v1506 = v1333;
                              v1336 = v1332 & 7;
                              if ( (v1332 & 7) != 0 )
                              {
                                LODWORD(v1427) = 0;
                                v1337 = 0;
                                v1338 = (unsigned __int8 *)v1505;
                                v1339 = 0;
                                do
                                {
                                  v1340 = *v1338++;
                                  if ( v1337 >= 4 )
                                  {
                                    v1339 |= v1340 << v1446;
                                    v1341 = v1427;
                                  }
                                  else
                                  {
                                    v1341 = (v1340 << (v1446 - 32)) | v1427;
                                    LODWORD(v1427) = v1341;
                                  }
                                  ++v1337;
                                  v1446 -= 8;
                                }
                                while ( (int)v1337 < (int)v1336 );
                                v1451 = v1339;
                                v1342 = v1341 ^ 0x92F65A5;
                                v1343 = v1339 ^ 0x699A899C;
                                v1344 = 0;
                                v1505 = (SIZE_T)v1338;
                                v1345 = v1341 ^ 0x92F65A5;
                                v1346 = v1339 ^ 0x699A899C;
                                v1433 = v1146;
                                v1500 = (size_t)v1289;
                                Size = (SIZE_T)v1145;
                                v1430 = (SIZE_T)v1144;
                                v20 = v1426;
                                v1347 = v1506;
                                do
                                {
                                  v1506 = v1347 + 1;
                                  if ( v1344 >= 4 )
                                  {
                                    v1346 = __ROL4__(v1346, 8);
                                    v1348 = v1346;
                                  }
                                  else
                                  {
                                    v1345 = __ROL4__(v1345, 8);
                                    v1348 = v1345;
                                  }
                                  *v1347 = v1348;
                                  ++v1344;
                                  v1347 = v1506;
                                }
                                while ( (int)v1344 < (int)v1336 );
                                v1349 = (char *)v1506;
                                v1334 = v1425;
                                v1333 = (_DWORD *)v1435;
                                v1332 = v1502;
                                if ( v1336 > 4 )
                                {
                                  v1350 = v1343 >> (8 * (8 - v1336)) << (8 * (8 - v1336));
                                  v1349 = (char *)v1506;
LABEL_1571:
                                  v1335 = v1505;
                                  goto LABEL_1572;
                                }
                                v1350 = 0;
                                if ( v1336 >= 4 )
                                  goto LABEL_1571;
                                v1335 = v1505;
                                v1342 = v1342 >> (8 * (4 - v1336)) << (8 * (4 - v1336));
                                v1349 = (char *)v1506;
                              }
                              else
                              {
                                LODWORD(v1427) = 0;
                                v1350 = 0;
                                v1342 = 0;
                                v1349 = (char *)v1333;
                              }
LABEL_1572:
                              v1351 = v1332 >> 3;
                              if ( v1332 >> 3 )
                              {
                                v1352 = HIDWORD(v1504);
                                v1424 = WORD2(v1504);
                                LODWORD(dwBytes) = 24670;
                                v1353 = v1349 + 7;
                                v1354 = (unsigned __int8 *)(v1335 + 2);
                                v1355 = v1427;
                                v1356 = v1351;
                                v1357 = WORD2(v1504);
                                v1358 = WORD1(v1504);
                                do
                                {
                                  v1359 = v1354[1] | ((*v1354 | ((*(v1354 - 1) | (*(v1354 - 2) << 8)) << 8)) << 8);
                                  v1360 = v1354[5] | ((v1354[4] | ((v1354[3] | (v1354[2] << 8)) << 8)) << 8);
                                  v1361 = v1359 ^ v1342;
                                  v1354 += 8;
                                  v1362 = v1352 ^ v1361 ^ v1360 ^ v1350 ^ 0xAB69605E;
                                  v1363 = (__ROL4__(v1362, 10) + v1357 * __ROL4__(v1362 + 1419157410, 5)) ^ v1361;
                                  v1364 = (v1358 * __ROR4__(v1363 + v1352, 9) - __ROL4__(v1363, 2)) ^ v1362;
                                  v1365 = (dwBytes * (v1364 - v1357) - (v1364 >> 13)) ^ v1363;
                                  v1366 = (HIWORD(v1504) * __ROL4__(v1358 ^ v1365, 6) - __ROL4__(v1365, 2)) ^ v1364;
                                  v1367 = (v1352 - (v1366 ^ 0xAB69605E)) ^ v1365;
                                  v1368 = (v1358 * (v1357 ^ v1367)) ^ __ROR4__(v1367, 6) ^ v1366;
                                  v1369 = (__ROL4__(v1368, 2) + dwBytes * __ROR4__(v1368 + v1352, 15)) ^ v1367;
                                  v1370 = (HIWORD(v1504) * __ROR4__(v1369 + 1419157410, 14) - __ROL4__(v1369, 8)) ^ v1368;
                                  v1371 = __ROR4__(v1370, 10) ^ (v1357 * __ROR4__(v1370 ^ 0xAB69605E, 12)) ^ v1369;
                                  v1372 = (v1371 >> 10) ^ (v1358 * (HIWORD(v1504) ^ v1371)) ^ v1370;
                                  v1373 = (HIWORD(v1504) * (dwBytes + __ROR4__(~v1372, 5))) ^ v1371;
                                  v1374 = (v1373 - HIWORD(v1504)) ^ 0xAB69605E ^ v1372;
                                  v1375 = ((v1374 >> 2) + v1357 * __ROL4__(HIWORD(v1504) ^ v1374, 2)) ^ v1373;
                                  v1376 = (__ROL4__(v1375, 7) + v1358 * __ROR4__(v1375 - v1352, 6)) ^ v1374;
                                  v1377 = (dwBytes * (v1357 ^ v1376) + __ROR4__(v1376, 9)) ^ v1375;
                                  v1378 = (__ROL4__(v1377, 7) + HIWORD(v1504) * __ROL4__(v1358 ^ v1377, 5)) ^ v1376;
                                  v1379 = v1352 ^ v1378 ^ 0xAB69605E ^ v1377;
                                  v1380 = (v1357 * (__ROR4__(v1379, 3) - v1358)) ^ v1378;
                                  v1381 = (dwBytes * __ROR4__(v1380 - v1352, 1) - __ROR4__(v1380, 6)) ^ v1379;
                                  v1382 = (__ROL4__(v1381, 14) + HIWORD(v1504) * __ROL4__(v1381 - 1419157410, 3)) ^ v1380;
                                  v1383 = (v1357 * __ROL4__(v1382 - 1419157410, 15) - __ROR4__(v1382, 14)) ^ v1381;
                                  v1384 = (v1383 >> 3) ^ (v1358 * (dwBytes ^ v1383)) ^ v1382;
                                  v1385 = v1355 ^ __ROL4__(v1384, 2) ^ (dwBytes * __ROL4__(v1352 ^ v1384, 4)) ^ v1383;
                                  v1386 = v1451 ^ v1384;
                                  *(v1353 - 4) = v1385;
                                  v1387 = __ROR4__(v1385, 8);
                                  *v1353 = v1386;
                                  v1388 = __ROR4__(v1386, 8);
                                  *(v1353 - 5) = v1387;
                                  v1389 = __ROR4__(v1387, 8);
                                  *(v1353 - 1) = v1388;
                                  v1390 = __ROR4__(v1388, 8);
                                  *(v1353 - 6) = v1389;
                                  v1391 = __ROR4__(v1389, 8);
                                  *(v1353 - 2) = v1390;
                                  v1392 = __ROR4__(v1390, 8);
                                  *(v1353 - 7) = v1391;
                                  *(v1353 - 3) = v1392;
                                  v1342 = __ROR4__(v1391, 8);
                                  v1350 = __ROR4__(v1392, 8);
                                  v1355 = v1359;
                                  v1451 = v1360;
                                  v1353 += 8;
                                  --v1356;
                                }
                                while ( v1356 );
                                v1334 = v1425;
                                v20 = v1426;
                                v1145 = (unsigned int *)Size;
                                v1146 = v1433;
                                v1144 = (unsigned __int8 *)v1430;
                                v1289 = (void *)v1500;
                                v1333 = (_DWORD *)v1435;
                                v1332 = v1502;
                              }
                              for ( i = 0LL; i < v1332; ++i )
                                v1334 ^= *((_BYTE *)v1333 + i);
                              v1433 = v1289;
                              v1394 = v1439;
                              v1500 = (size_t)v1289;
                              if ( v1334 != *(_QWORD *)(v1332 + v1436) )
                              {
                                DirectUI::HFree((DirectUI *)v1333, (void *)v1436);
                                v1395 = v1434;
LABEL_1623:
                                if ( v1395 )
                                {
                                  v1417 = GetProcessHeap();
                                  HeapFree(v1417, 0, v1395);
                                }
                                v1157 = -805306367;
                                v1435 = 0LL;
                                goto LABEL_1433;
                              }
                              LODWORD(v1427) = 0;
                              v1434 = v1333;
                              if ( (unsigned int)v1332 < 4 )
                              {
                                v1500 = (size_t)v1289;
LABEL_1619:
                                v1439 = v1394;
                                v1435 = (SIZE_T)v1333;
LABEL_1620:
                                v1396 = -1073741762;
                                goto LABEL_1621;
                              }
                              LODWORD(v1426) = *v1333;
                              v1396 = RtlULongLongAdd((unsigned __int64)v1333, 4LL, (__int64 *)&v1434);
                              v1435 = v1397;
                              v1439 = v1398;
                              v1500 = v1399;
                              if ( v1396 < 0 )
                                goto LABEL_1621;
                              v1396 = RtlUIntAdd(0, 4, (int *)&v1427);
                              v1435 = (SIZE_T)v1333;
                              v1439 = v1394;
                              v1500 = v1400;
                              if ( v1396 < 0 )
                                goto LABEL_1621;
                              if ( (unsigned int)(v1502 - v1427) >= 4 )
                              {
                                v1424 = *(_DWORD *)v1434;
                                v1396 = RtlULongLongAdd((unsigned __int64)v1434, 4LL, (__int64 *)&v1434);
                                v1435 = v1401;
                                v1439 = v1402;
                                v1500 = v1403;
                                if ( v1396 < 0 )
                                  goto LABEL_1621;
                                v1396 = RtlUIntAdd(v1427, 4, (int *)&v1427);
                                v1435 = (SIZE_T)v1333;
                                v1439 = v1394;
                                v1500 = v1400;
                                if ( v1396 < 0 )
                                  goto LABEL_1621;
                                if ( (int)v1502 - (int)v1427 >= v1424 )
                                {
                                  v1396 = RtlUIntAdd(v1427, v1424, (int *)&v1427);
                                  v1435 = (SIZE_T)v1333;
                                  v1439 = v1394;
                                  v1500 = v1400;
                                  if ( v1396 < 0 )
                                    goto LABEL_1621;
                                  v1436 = v1424;
                                  if ( (char *)v1333 + (unsigned int)v1502 >= (char *)v1434 + v1424
                                    && (unsigned __int64)v1333 + (unsigned int)v1502 - (_QWORD)v1434 - v1424 < 8 )
                                  {
                                    v1404 = 0LL;
                                    v1502 = 0LL;
                                    v1396 = 0;
                                    LODWORD(v1427) = 0;
                                    v1435 = (SIZE_T)v1333;
                                    v1439 = v1394;
                                    v1500 = v1400;
                                    if ( !v1434 )
                                      goto LABEL_1609;
                                    v1504 = v1434;
                                    v1396 = RtlULongLongAdd((unsigned __int64)v1434, v1436, (__int64 *)&v1505);
                                    v1435 = v1405;
                                    v1439 = v1407;
                                    v1500 = v1406;
                                    if ( v1396 >= 0 )
                                    {
                                      v1435 = v1405;
                                      v1439 = v1407;
                                      v1500 = v1406;
                                      v1408 = v1505;
                                      if ( (unsigned __int64)v1504 < v1505 )
                                      {
                                        v1435 = v1405;
                                        v1439 = v1407;
                                        v1409 = v1433;
                                        v1500 = (size_t)v1433;
                                        v1410 = v1504;
                                        while ( 1 )
                                        {
                                          v1396 = RtlULongLongAdd((unsigned __int64)v1410, 4LL, (__int64 *)&v1507);
                                          if ( v1396 < 0 )
                                            goto LABEL_1621;
                                          if ( (unsigned __int64)v1507 > v1408 )
                                            goto LABEL_1605;
                                          v1396 = RtlUIntAdd(4u, *v1411, (int *)&dwBytes);
                                          if ( v1396 < 0 )
                                            goto LABEL_1621;
                                          v1396 = RtlULongLongAdd(v1412, (unsigned int)dwBytes, (__int64 *)&v1441);
                                          v1435 = v1414;
                                          v1439 = v1413;
                                          v1500 = (size_t)v1409;
                                          if ( v1396 < 0 )
                                            goto LABEL_1621;
                                          v1410 = v1441;
                                          v1435 = v1414;
                                          v1439 = v1413;
                                          v1500 = (size_t)v1409;
                                          if ( (unsigned __int64)v1441 > v1408 )
                                            goto LABEL_1605;
                                          LODWORD(v1427) = v1427 + 1;
                                          if ( (unsigned __int64)v1441 >= v1408 )
                                          {
                                            v1435 = v1414;
                                            v1439 = v1413;
                                            v1500 = (size_t)v1409;
                                            goto LABEL_1607;
                                          }
                                        }
                                      }
                                      v1410 = v1504;
LABEL_1607:
                                      if ( v1410 == (LPVOID)v1408 )
                                      {
                                        v1404 = (void *)v1502;
LABEL_1609:
                                        if ( v1424 )
                                        {
                                          v1415 = GetProcessHeap();
                                          v1416 = v1436;
                                          v1404 = HeapAlloc(v1415, 8u, v1436);
                                          v1502 = (SIZE_T)v1404;
                                          if ( !v1404 )
                                          {
                                            v1396 = -1073741801;
                                            goto LABEL_1621;
                                          }
                                          v1396 = 0;
                                        }
                                        else
                                        {
                                          v1416 = v1436;
                                        }
                                        if ( v1434 )
                                        {
                                          memcpy_0(v1404, v1434, v1416);
                                          v1404 = (void *)v1502;
                                        }
                                        v1483[1] = v1404;
                                        LODWORD(v1483[0]) = v1427;
                                        if ( (_DWORD)v1426 == (_DWORD)v1427 )
                                          goto LABEL_1621;
                                        goto LABEL_1620;
                                      }
LABEL_1605:
                                      v1396 = -1073741811;
                                    }
LABEL_1621:
                                    v1157 = v1396 | 0x10000000;
                                    goto LABEL_1433;
                                  }
                                }
                              }
                              v1500 = v1400;
                              goto LABEL_1619;
                            }
                          }
                        }
                        v1222 = -1073741801;
                        v1430 = *((_QWORD *)v1221 + 1);
                        if ( v1430 )
                        {
                          v1238 = GetProcessHeap();
                          HeapFree(v1238, 0, (LPVOID)v1430);
                          *((_QWORD *)v1221 + 1) = 0LL;
                        }
                        v1430 = *((_QWORD *)v1221 + 3);
                        if ( v1430 )
                        {
                          v1239 = GetProcessHeap();
                          HeapFree(v1239, 0, (LPVOID)v1430);
                          *((_QWORD *)v1221 + 3) = 0LL;
                        }
                        v1430 = *((_QWORD *)v1221 + 5);
                        if ( v1430 )
                        {
                          v1240 = GetProcessHeap();
                          HeapFree(v1240, 0, (LPVOID)v1430);
                          *((_QWORD *)v1221 + 5) = 0LL;
                        }
                        v1241 = GetProcessHeap();
                        HeapFree(v1241, 0, v1221);
                      }
                      else
                      {
                        v1222 = -1073741801;
                      }
                      v1223 = (SIZE_T *)v1434;
                      goto LABEL_1392;
                    }
LABEL_1461:
                    v798 = (void *)v1503;
                    v802 = v1442;
                    goto LABEL_988;
                  }
LABEL_986:
                  v798 = v808;
                  goto LABEL_987;
                }
                v17 = v1449;
LABEL_1630:
                v1418 = v1444;
LABEL_1631:
                SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1442);
                if ( v20 >= 0 && v1418 == 4 )
                  v1419 = *(_DWORD *)v1472[0];
                else
                  v1419 = v1450;
                SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(v1472);
                v1420 = VolumeFlags;
                if ( (VolumeFlags & 0x20000) != 0 )
                {
                  v1421 = SHRestricted(REST_NOENCRYPTION);
                  v1422 = v1466;
                  if ( !v1421 )
                  {
                    if ( v17 )
                      *((_BYTE *)v1466 + 40) = 1;
                    if ( v1419 )
                      *((_BYTE *)v1422 + 41) = 1;
                  }
                }
                else
                {
                  v1422 = v1466;
                }
                *((_BYTE *)v1422 + 42) = 0;
                if ( *((_BYTE *)v1422 + 40) || *((_BYTE *)v1422 + 41) || *(_DWORD *)(*((_QWORD *)v1422 + 161) + 660LL) )
                  *((_BYTE *)v1422 + 42) = 1;
                if ( (v1420 & 0x40) != 0 )
                  *((_DWORD *)v1422 + 11) = 1;
                return 0LL;
              }
              *v714 = qword_180755A10;
              v1503 = (SIZE_T)v714;
              v715 = __rdtsc();
              Size = v715;
              v1424 = 0;
              v20 = RtlUIntAdd(4u, 4, (int *)&dwBytes);
              LODWORD(v1426) = v20;
              v716 = 0;
              if ( v20 >= 0 )
              {
                v717 = RtlUIntAdd(0, dwBytes, (int *)&v1424);
                v20 = v717 | 0x10000000;
                LODWORD(v1426) = v717 | 0x10000000;
                if ( v717 < 0 )
                  goto LABEL_851;
                v20 = RtlUIntAdd(v718, 160, (int *)&dwBytes);
                LODWORD(v1426) = v20;
                if ( v20 < 0 )
                  goto LABEL_841;
                v719 = RtlUIntAdd(v1424, dwBytes, (int *)&v1424);
                v20 = v721 | v719;
                LODWORD(v1426) = v721 | v719;
                if ( (v721 | v719) < 0 )
                  goto LABEL_851;
                v20 = RtlUIntAdd(v720, 8, (int *)&dwBytes);
                LODWORD(v1426) = v20;
                if ( v20 < 0 )
                  goto LABEL_841;
                v722 = RtlUIntAdd(v1424, dwBytes, (int *)&v1424);
                v20 = v724 | v722;
                LODWORD(v1426) = v724 | v722;
                if ( (v724 | v722) < 0 )
                {
LABEL_851:
                  v709 = v712;
LABEL_959:
                  LODWORD(v712) = v1427;
                  goto LABEL_960;
                }
                v20 = RtlUIntAdd(v723, 8, (int *)&dwBytes);
                LODWORD(v1426) = v20;
                if ( v20 >= 0 )
                {
                  v725 = RtlUIntAdd(v1424, dwBytes, (int *)&v1424);
                  v20 = v727 | v725;
                  LODWORD(v1426) = v727 | v725;
                  if ( (v727 | v725) < 0 )
                    goto LABEL_851;
                  v728 = StringCchLengthW(L"feclient-EfsEnabledBasic", v726, &v1500);
                  v716 = 0;
                  if ( v728 < 0 )
                  {
                    v20 = -1073741762;
                    LODWORD(v1426) = -1073741762;
                    goto LABEL_841;
                  }
                  v20 = RtlUIntAdd(v729, 2 * ((int)v1500 + 1), (int *)&dwBytes);
                  LODWORD(v1426) = v20;
                  if ( v20 < 0 )
                    goto LABEL_841;
                  v730 = RtlUIntAdd(v1424, dwBytes, (int *)&v1424);
                  v20 = v730 | 0x10000000;
                  LODWORD(v1426) = v730 | 0x10000000;
                  if ( v730 < 0 )
                    goto LABEL_851;
                  v20 = RtlUIntAdd(v731, v731, (int *)&dwBytes);
                  LODWORD(v1426) = v20;
                  if ( v20 < 0 )
                    goto LABEL_841;
                  v732 = RtlUIntAdd(v1424, dwBytes, (int *)&v1424);
                  v20 = v734 | v732;
                  LODWORD(v1426) = v734 | v732;
                  if ( (v734 | v732) < 0 )
                    goto LABEL_851;
                  v20 = RtlUIntAdd(v733, v733, (int *)&dwBytes);
                  LODWORD(v1426) = v20;
                  if ( v20 < 0 )
                    goto LABEL_841;
                  v735 = RtlUIntAdd(v1424, dwBytes, (int *)&v1424);
                  v20 = v736 | v735;
                  LODWORD(v1426) = v736 | v735;
                  if ( (v736 | v735) < 0 )
                    goto LABEL_851;
                  HIDWORD(v1479[0]) = v1424;
                  v737 = v1424;
                  v738 = GetProcessHeap();
                  v739 = HeapAlloc(v738, 8u, v737);
                  if ( !v739 )
                  {
                    v20 = -1073741801;
LABEL_850:
                    LODWORD(v1426) = v20;
                    goto LABEL_851;
                  }
                  v1479[1] = (size_t)v739;
                  LODWORD(v1479[0]) = 0;
                  v20 = RtlULongLongAdd((unsigned __int64)v739, 4LL, (__int64 *)&v1501);
                  LODWORD(v1426) = v20;
                  if ( v20 < 0 )
                  {
LABEL_855:
                    v709 = v712;
                    LODWORD(v712) = 0;
                    goto LABEL_960;
                  }
                  if ( v740 + 2 > (_DWORD *)((char *)v740 + HIDWORD(v1479[0])) )
                  {
                    v20 = -1073741789;
                    LODWORD(v1426) = -1073741789;
                    goto LABEL_855;
                  }
                  *v740 = v741;
                  *(_DWORD *)v1501 = 0;
                  v742 = ++LODWORD(v1479[0]);
                  v743 = 4LL;
                  if ( v1479[1] )
                  {
                    v745 = (int *)v1479[1];
                    v1500 = v1479[1];
                    if ( v742 )
                    {
                      do
                      {
                        v20 = RtlUIntAdd(4u, *v745, (int *)&v1424);
                        LODWORD(v1426) = v20;
                        if ( v20 < 0 )
                          goto LABEL_855;
                        v20 = RtlULongLongAdd(v746, v1424, (__int64 *)&v1500);
                        LODWORD(v1426) = v20;
                        if ( v20 < 0 )
                          goto LABEL_855;
                        v745 = (int *)v1500;
                      }
                      while ( v747 + 1 < v748 );
                    }
                    v20 = RtlULongLongAdd((unsigned __int64)v745, 4LL, (__int64 *)&v1501);
                    LODWORD(v1426) = v20;
                    if ( v20 < 0 )
                      goto LABEL_958;
                    if ( (unsigned __int64)(v749 + 41) > v1479[1] + HIDWORD(v1479[0]) )
                    {
                      v20 = -1073741789;
                      goto LABEL_850;
                    }
                    *v749 = 160;
                    v750 = v1501;
                    *(_OWORD *)v1501 = *(_OWORD *)v712;
                    v750[1] = *((_OWORD *)v712 + 1);
                    v750[2] = *((_OWORD *)v712 + 2);
                    v750[3] = *((_OWORD *)v712 + 3);
                    v750[4] = *((_OWORD *)v712 + 4);
                    v750[5] = *((_OWORD *)v712 + 5);
                    v750[6] = *((_OWORD *)v712 + 6);
                    v750[7] = *((_OWORD *)v712 + 7);
                    v750[8] = *((_OWORD *)v712 + 8);
                    v750[9] = *((_OWORD *)v712 + 9);
                    v744 = ++LODWORD(v1479[0]);
                    v712 = 0LL;
                  }
                  else
                  {
                    v20 = RtlUIntAdd(4u, 160, (int *)&v1424);
                    LODWORD(v1426) = v20;
                    v712 = 0LL;
                    if ( v20 < 0 )
                    {
LABEL_860:
                      v709 = (void *)v1430;
                      goto LABEL_960;
                    }
                    v20 = RtlUIntAdd(HIDWORD(v1479[0]), v1424, (int *)v1479 + 1);
                    LODWORD(v1426) = v20;
                    if ( v20 < 0 )
                      goto LABEL_958;
                    v744 = ++LODWORD(v1479[0]);
                  }
                  if ( v1479[1] )
                  {
                    v753 = (int *)v1479[1];
                    v1500 = v1479[1];
                    if ( v744 )
                    {
                      do
                      {
                        v20 = RtlUIntAdd(4u, *v753, (int *)&v1424);
                        LODWORD(v1426) = v20;
                        if ( v20 < 0 )
                          goto LABEL_958;
                        v20 = RtlULongLongAdd(v754, v1424, (__int64 *)&v1500);
                        LODWORD(v1426) = v20;
                        if ( v20 < 0 )
                          goto LABEL_958;
                        v753 = (int *)v1500;
                      }
                      while ( v755 + 1 < v756 );
                    }
                    v20 = RtlULongLongAdd((unsigned __int64)v753, 4LL, (__int64 *)&v1501);
                    LODWORD(v1426) = v20;
                    if ( v20 < 0 )
                      goto LABEL_958;
                    if ( (unsigned __int64)(v757 + 3) > v1479[1] + HIDWORD(v1479[0]) )
                      goto LABEL_880;
                    *v757 = 8;
                    *(_QWORD *)v1501 = *v710;
                    v751 = v1479[0];
                  }
                  else
                  {
                    v20 = RtlUIntAdd(4u, 8, (int *)&v1424);
                    LODWORD(v1426) = v20;
                    if ( v20 < 0 )
                      goto LABEL_958;
                    v20 = RtlUIntAdd(HIDWORD(v1479[0]), v1424, (int *)v1479 + 1);
                    LODWORD(v1426) = v20;
                    v751 = v1479[0];
                    if ( v20 < 0 )
                      goto LABEL_958;
                  }
                  v752 = v751 + 1;
                  LODWORD(v1479[0]) = v752;
                  if ( v1479[1] )
                  {
                    v760 = (int *)v1479[1];
                    v1500 = v1479[1];
                    if ( v752 )
                    {
                      do
                      {
                        v20 = RtlUIntAdd(4u, *v760, (int *)&v1424);
                        LODWORD(v1426) = v20;
                        if ( v20 < 0 )
                          goto LABEL_958;
                        v20 = RtlULongLongAdd(v761, v1424, (__int64 *)&v1500);
                        LODWORD(v1426) = v20;
                        if ( v20 < 0 )
                          goto LABEL_958;
                        v760 = (int *)v1500;
                      }
                      while ( v762 + 1 < v763 );
                    }
                    v20 = RtlULongLongAdd((unsigned __int64)v760, 4LL, (__int64 *)&v1501);
                    LODWORD(v1426) = v20;
                    if ( v20 < 0 )
                      goto LABEL_958;
                    if ( (unsigned __int64)(v764 + 3) > v1479[1] + HIDWORD(v1479[0]) )
                      goto LABEL_880;
                    *v764 = 8;
                    *(_QWORD *)v1501 = v715;
                    v759 = v1479[0];
                  }
                  else
                  {
                    v20 = RtlUIntAdd(4u, 8, (int *)&v1424);
                    LODWORD(v1426) = v20;
                    if ( v20 < 0 )
                      goto LABEL_958;
                    v20 = RtlUIntAdd(HIDWORD(v1479[0]), v1424, (int *)v1479 + 1);
                    LODWORD(v1426) = v20;
                    v759 = v1479[0];
                    if ( v20 < 0 )
                      goto LABEL_958;
                  }
                  LODWORD(v1479[0]) = v759 + 1;
                  if ( StringCchLengthW(L"feclient-EfsEnabledBasic", v758, &v1500) < 0 )
                  {
                    v20 = -1073741762;
                    goto LABEL_881;
                  }
                  v20 = RtlULongLongAdd(v1500, 1LL, (__int64 *)&v1500);
                  LODWORD(v1426) = v20;
                  if ( v20 >= 0 )
                  {
                    if ( 2 * (_DWORD)v1500 )
                    {
                      if ( !v1479[1] )
                      {
                        v20 = RtlUIntAdd(4u, 2 * (int)v1500, (int *)&v1424);
                        LODWORD(v1426) = v20;
                        if ( v20 >= 0 )
                        {
                          v20 = RtlUIntAdd(HIDWORD(v1479[0]), v1424, (int *)v1479 + 1);
                          LODWORD(v1426) = v20;
                          v765 = v1479[0];
                          if ( v20 >= 0 )
                          {
                            v765 = ++LODWORD(v1479[0]);
                            v20 = 0;
                            LODWORD(v1426) = 0;
                          }
                        }
                        goto LABEL_916;
                      }
                      v766 = (int *)v1479[1];
                      v1500 = v1479[1];
                      v767 = 0;
                      if ( v765 )
                      {
                        while ( 1 )
                        {
                          v20 = RtlUIntAdd(4u, *v766, (int *)&v1424);
                          LODWORD(v1426) = v20;
                          if ( v20 < 0 )
                          {
                            v743 = v768;
                            goto LABEL_916;
                          }
                          v20 = RtlULongLongAdd(v769, v1424, (__int64 *)&v1500);
                          LODWORD(v1426) = v20;
                          if ( v20 < 0 )
                            break;
                          ++v767;
                          v766 = (int *)v1500;
                          if ( v767 >= v765 )
                            goto LABEL_908;
                        }
                        v743 = 4LL;
                        goto LABEL_916;
                      }
LABEL_908:
                      v743 = 4LL;
                      v20 = RtlULongLongAdd((unsigned __int64)v766, 4LL, (__int64 *)&v1501);
                      LODWORD(v1426) = v20;
                      if ( v20 < 0 )
                        goto LABEL_916;
                      if ( (unsigned __int64)v770 + v771 + 4 <= v1479[1] + HIDWORD(v1479[0]) )
                      {
                        *v770 = v771;
                        memcpy_0(v1501, L"feclient-EfsEnabledBasic", (unsigned int)v771);
                        v765 = ++LODWORD(v1479[0]);
                        goto LABEL_916;
                      }
                      v20 = -1073741789;
                    }
                    else
                    {
                      v20 = -1073741811;
                    }
                    LODWORD(v1426) = v20;
                  }
LABEL_916:
                  if ( v20 < 0 )
                    goto LABEL_958;
                  if ( v1479[1] )
                  {
                    v774 = (int *)v1479[1];
                    v1500 = v1479[1];
                    if ( v765 )
                    {
                      do
                      {
                        v20 = RtlUIntAdd(v743, *v774, (int *)&v1424);
                        LODWORD(v1426) = v20;
                        if ( v20 < 0 )
                          goto LABEL_958;
                        v20 = RtlULongLongAdd(v775, v1424, (__int64 *)&v1500);
                        LODWORD(v1426) = v20;
                        if ( v20 < 0 )
                          goto LABEL_958;
                        v774 = (int *)v1500;
                      }
                      while ( v776 + 1 < v777 );
                    }
                    v20 = RtlULongLongAdd((unsigned __int64)v774, v743, (__int64 *)&v1501);
                    LODWORD(v1426) = v20;
                    if ( v20 < 0 )
                      goto LABEL_958;
                    if ( (unsigned __int64)(v778 + 2) > v1479[1] + HIDWORD(v1479[0]) )
                      goto LABEL_880;
                    *v778 = v743;
                    *(_DWORD *)v1501 = 0;
                    v772 = v1479[0];
                  }
                  else
                  {
                    v20 = RtlUIntAdd(v743, v743, (int *)&v1424);
                    LODWORD(v1426) = v20;
                    if ( v20 < 0 )
                      goto LABEL_958;
                    v20 = RtlUIntAdd(HIDWORD(v1479[0]), v1424, (int *)v1479 + 1);
                    LODWORD(v1426) = v20;
                    v772 = v1479[0];
                    if ( v20 < 0 )
                      goto LABEL_958;
                  }
                  v773 = v772 + 1;
                  LODWORD(v1479[0]) = v773;
                  if ( !v1479[1] )
                  {
                    v20 = RtlUIntAdd(4u, 4, (int *)&v1424);
                    LODWORD(v1426) = v20;
                    if ( v20 < 0 )
                      goto LABEL_958;
                    v20 = RtlUIntAdd(HIDWORD(v1479[0]), v1424, (int *)v1479 + 1);
                    LODWORD(v1426) = v20;
                    if ( v20 < 0 )
                      goto LABEL_958;
                    goto LABEL_932;
                  }
                  v780 = (int *)v1479[1];
                  v1500 = v1479[1];
                  if ( v773 )
                  {
                    do
                    {
                      v20 = RtlUIntAdd(v743, *v780, (int *)&v1424);
                      LODWORD(v1426) = v20;
                      if ( v20 < 0 )
                        goto LABEL_958;
                      v20 = RtlULongLongAdd(v781, v1424, (__int64 *)&v1500);
                      LODWORD(v1426) = v20;
                      if ( v20 < 0 )
                        goto LABEL_958;
                      v780 = (int *)v1500;
                    }
                    while ( v782 + 1 < v783 );
                  }
                  v20 = RtlULongLongAdd((unsigned __int64)v780, 4LL, (__int64 *)&v1501);
                  LODWORD(v1426) = v20;
                  if ( v20 >= 0 )
                  {
                    if ( (unsigned __int64)(v784 + 2) <= v1479[1] + HIDWORD(v1479[0]) )
                    {
                      *v784 = v779;
                      *(_DWORD *)v1501 = v779;
LABEL_932:
                      ++LODWORD(v1479[0]);
                      v20 = RtlUIntAdd(v779, v779, (int *)&v1424);
                      LODWORD(v1426) = v20;
                      if ( v20 < 0 )
                        goto LABEL_958;
                      v20 = RtlUIntAdd(v785, 8, (int *)&dwBytes);
                      LODWORD(v1426) = v20;
                      if ( v20 < 0 )
                        goto LABEL_958;
                      v20 = RtlUIntAdd(v786, dwBytes, (int *)&v1424);
                      LODWORD(v1426) = v20;
                      if ( v20 < 0 )
                        goto LABEL_958;
                      v20 = RtlUIntAdd(v787, v787, (int *)&dwBytes);
                      LODWORD(v1426) = v20;
                      if ( v20 < 0 )
                        goto LABEL_958;
                      v20 = RtlUIntAdd(v1424, dwBytes, (int *)&v1424);
                      LODWORD(v1426) = v20;
                      if ( v20 < 0 )
                        goto LABEL_958;
                      v20 = RtlUIntAdd(v788, v788, (int *)&dwBytes);
                      LODWORD(v1426) = v20;
                      if ( v20 < 0 )
                        goto LABEL_958;
                      v20 = RtlUIntAdd(v1424, dwBytes, (int *)&v1424);
                      LODWORD(v1426) = v20;
                      if ( v20 < 0 )
                        goto LABEL_958;
                      v20 = RtlUIntAdd(v789, v789, (int *)&dwBytes);
                      LODWORD(v1426) = v20;
                      if ( v20 < 0 )
                        goto LABEL_958;
                      v20 = RtlUIntAdd(v1424, dwBytes, (int *)&v1424);
                      LODWORD(v1426) = v20;
                      if ( v20 < 0 )
                        goto LABEL_958;
                      v20 = RtlUIntAdd(v790, v790, (int *)&dwBytes);
                      LODWORD(v1426) = v20;
                      if ( v20 < 0 )
                        goto LABEL_958;
                      v20 = RtlUIntAdd(v1424, dwBytes, (int *)&v1424);
                      LODWORD(v1426) = v20;
                      if ( v20 < 0 )
                        goto LABEL_958;
                      v791 = 0LL;
                      v1500 = 0LL;
                      v1433 = 0LL;
                      v1439 = 0LL;
                      LODWORD(dwBytes) = 0;
                      v792 = 0LL;
                      v1435 = 0LL;
                      v1434 = 0LL;
                      v1436 = 0LL;
                      v1502 = __rdtsc();
                      v1457 = 8;
                      v794 = RtlUIntAdd(8u, SHIDWORD(v1479[0]), (int *)&v1457);
                      if ( v794 >= 0 )
                      {
                        v795 = (v1457 + 7) & 0xFFFFFFF8;
                        if ( v795 < v1457 )
                        {
                          v20 = -805306219;
LABEL_956:
                          LODWORD(v1426) = v20;
LABEL_957:
                          v710 = (_QWORD *)v1503;
                          goto LABEL_958;
                        }
                        v1457 = (v1457 + 7) & 0xFFFFFFF8;
                        v834 = v795;
                        v835 = GetProcessHeap();
                        v836 = (char *)HeapAlloc(v835, 8u, v834);
                        v837 = v836;
                        if ( !v836 )
                        {
                          v20 = -805306345;
                          goto LABEL_956;
                        }
                        v1504 = v836;
                        *(_DWORD *)v836 = v1479[0];
                        v794 = RtlULongLongAdd((unsigned __int64)v836, 4LL, (__int64 *)&v1504);
                        if ( v794 < 0
                          || (v839 = v1504,
                              *(_DWORD *)v1504 = HIDWORD(v1479[0]),
                              v794 = RtlULongLongAdd((unsigned __int64)v839, v838, (__int64 *)&v1504),
                              v794 < 0) )
                        {
                          v840 = GetProcessHeap();
                          HeapFree(v840, 0, v837);
                          v793 = 0;
                        }
                        else
                        {
                          *(_QWORD *)&v837[v1457 - 8] = v1502;
                          memcpy_0(v1504, (const void *)v1479[1], HIDWORD(v1479[0]));
                          v791 = (unsigned __int8 *)v837;
                          v1500 = (size_t)v837;
                          v793 = v1457;
                        }
                      }
                      v20 = v794 | 0x10000000;
                      LODWORD(v1426) = v20;
                      if ( v20 < 0 )
                        goto LABEL_1072;
                      if ( !v791 )
                      {
                        v20 = -805306355;
                        goto LABEL_956;
                      }
                      v841 = v793;
                      v1504 = (LPVOID)v793;
                      if ( !v793
                        || (v1505 = v793 + 8LL, v842 = (char *)DirectUI::HAlloc((DirectUI *)v1505),
                                                (v1506 = v842) == 0LL) )
                      {
                        v20 = -805306367;
                        LODWORD(v1426) = -805306367;
LABEL_1073:
                        v934 = GetProcessHeap();
                        HeapFree(v934, 0, v791);
LABEL_1074:
                        if ( v712 )
                        {
                          v935 = (void *)*((_QWORD *)v712 + 1);
                          if ( v935 )
                          {
                            v936 = GetProcessHeap();
                            HeapFree(v936, 0, v935);
                            *((_QWORD *)v712 + 1) = 0LL;
                          }
                          v937 = (void *)*((_QWORD *)v712 + 3);
                          if ( v937 )
                          {
                            v938 = GetProcessHeap();
                            HeapFree(v938, 0, v937);
                            *((_QWORD *)v712 + 3) = 0LL;
                          }
                          v939 = (void *)*((_QWORD *)v712 + 5);
                          if ( v939 )
                          {
                            v940 = GetProcessHeap();
                            HeapFree(v940, 0, v939);
                            *((_QWORD *)v712 + 5) = 0LL;
                          }
                          v941 = GetProcessHeap();
                          HeapFree(v941, 0, v712);
                        }
                        v942 = (void *)v1439;
                        if ( v1439 )
                        {
                          v943 = GetProcessHeap();
                          HeapFree(v943, 0, v942);
                        }
                        if ( v792 )
                        {
                          v944 = GetProcessHeap();
                          HeapFree(v944, 0, v792);
                        }
                        v945 = v1434;
                        if ( v1434 )
                        {
                          v946 = (void *)*((_QWORD *)v1434 + 1);
                          if ( v946 )
                          {
                            v947 = GetProcessHeap();
                            HeapFree(v947, 0, v946);
                            v945[1] = 0LL;
                          }
                          v948 = (void *)v945[3];
                          if ( v948 )
                          {
                            v949 = GetProcessHeap();
                            HeapFree(v949, 0, v948);
                            v945[3] = 0LL;
                          }
                          v950 = (void *)v945[5];
                          if ( v950 )
                          {
                            v951 = GetProcessHeap();
                            HeapFree(v951, 0, v950);
                            v945[5] = 0LL;
                          }
                          v952 = GetProcessHeap();
                          HeapFree(v952, 0, v945);
                        }
                        v953 = (void *)v1436;
                        if ( v1436 )
                        {
                          v954 = GetProcessHeap();
                          HeapFree(v954, 0, v953);
                        }
                        if ( v20 < 0 )
                        {
                          LODWORD(v712) = v1427;
LABEL_1322:
                          v710 = (_QWORD *)v1503;
                          v709 = (void *)v1430;
                          goto LABEL_960;
                        }
                        if ( !LODWORD(v1480[0]) )
                        {
LABEL_1098:
                          v20 = -1073425151;
                          goto LABEL_956;
                        }
                        if ( !v1480[1] )
                        {
LABEL_1260:
                          v20 = -1073741811;
                          goto LABEL_956;
                        }
                        v1088 = v1480[1];
                        v1500 = (size_t)v1480[1];
                        v20 = RtlULongLongAdd((unsigned __int64)v1480[1], 4LL, (__int64 *)&v1500);
                        LODWORD(v1426) = v20;
                        if ( v20 < 0 )
                          goto LABEL_957;
                        v1090 = (int *)v1500;
                        if ( !*v1088 )
                          v1090 = 0LL;
                        if ( *v1088 == (_DWORD)v1089 )
                        {
                          v20 = *v1090;
                          LODWORD(v1426) = v20;
                          if ( v20 == -805306333 )
                          {
                            v1091 = -2147024774;
                          }
                          else
                          {
                            v1091 = v20;
                            if ( v20 != -2147024774 && v20 < 0 )
                              goto LABEL_957;
                          }
                          if ( LODWORD(v1480[0]) != 6 )
                            goto LABEL_1098;
                          if ( !v1480[1] )
                            goto LABEL_1260;
                          v1500 = (size_t)v1480[1];
                          v20 = RtlULongLongAdd((unsigned __int64)v1480[1], v1089, (__int64 *)&v1500);
                          LODWORD(v1426) = v20;
                          if ( v20 < 0 )
                            goto LABEL_957;
                          v20 = RtlULongLongAdd(v1500, v1092, (__int64 *)&v1500);
                          LODWORD(v1426) = v20;
                          if ( v20 < 0 )
                            goto LABEL_957;
                          v20 = RtlULongLongAdd(v1500, v1093, (__int64 *)&v1500);
                          LODWORD(v1426) = v20;
                          if ( v20 < 0 )
                            goto LABEL_957;
                          v1096 = (size_t *)v1500;
                          if ( !v1094 )
                            v1096 = 0LL;
                          if ( v1094 == 8 )
                          {
                            v1500 = *v1096;
                            if ( v1480[1] )
                            {
                              v1097 = v1480[1];
                              v1433 = v1480[1];
                              while ( 1 )
                              {
                                v20 = RtlULongLongAdd((unsigned __int64)v1097, v1095, (__int64 *)&v1433);
                                LODWORD(v1426) = v20;
                                if ( v20 < 0 )
                                  goto LABEL_957;
                                v20 = RtlULongLongAdd((unsigned __int64)v1433, v1098, (__int64 *)&v1433);
                                LODWORD(v1426) = v20;
                                if ( v20 < 0 )
                                  goto LABEL_957;
                                v1097 = v1433;
                                if ( (unsigned int)(v1099 + 1) >= 2 )
                                {
                                  v20 = RtlULongLongAdd((unsigned __int64)v1433, v1095, (__int64 *)&v1433);
                                  LODWORD(v1426) = v20;
                                  if ( v20 < 0 )
                                    goto LABEL_957;
                                  v1102 = (int *)v1433;
                                  if ( !v1100 )
                                    v1102 = 0LL;
                                  if ( v1100 != (_DWORD)v1101 )
                                    goto LABEL_1265;
                                  v1103 = *v1102;
                                  if ( !v1480[1] )
                                    goto LABEL_1260;
                                  v1104 = v1480[1];
                                  v1433 = v1480[1];
                                  while ( 1 )
                                  {
                                    v20 = RtlULongLongAdd((unsigned __int64)v1104, v1101, (__int64 *)&v1433);
                                    LODWORD(v1426) = v20;
                                    if ( v20 < 0 )
                                      goto LABEL_957;
                                    v20 = RtlULongLongAdd((unsigned __int64)v1433, v1105, (__int64 *)&v1433);
                                    LODWORD(v1426) = v20;
                                    if ( v20 < 0 )
                                      goto LABEL_957;
                                    v1104 = v1433;
                                    if ( (unsigned int)(v1106 + 1) >= 3 )
                                    {
                                      v20 = RtlULongLongAdd((unsigned __int64)v1433, v1101, (__int64 *)&v1433);
                                      LODWORD(v1426) = v20;
                                      if ( v20 >= 0 )
                                      {
                                        v1107 = (unsigned int *)v1480[1];
                                        v1433 = v1480[1];
                                        while ( 1 )
                                        {
                                          v1108 = *v1107;
                                          v20 = RtlULongLongAdd((unsigned __int64)v1107, 4LL, (__int64 *)&v1433);
                                          LODWORD(v1426) = v20;
                                          if ( v20 < 0 )
                                            break;
                                          v20 = RtlULongLongAdd((unsigned __int64)v1433, v1108, (__int64 *)&v1433);
                                          LODWORD(v1426) = v20;
                                          if ( v20 < 0 )
                                            break;
                                          v1107 = (unsigned int *)v1433;
                                          if ( (unsigned int)(v1109 + 1) >= 4 )
                                          {
                                            v20 = RtlULongLongAdd((unsigned __int64)v1433, 4LL, (__int64 *)&v1433);
                                            LODWORD(v1426) = v20;
                                            if ( v20 < 0 )
                                              goto LABEL_957;
                                            v1111 = (unsigned int *)v1433;
                                            if ( !v1110 )
                                              v1111 = 0LL;
                                            if ( v1110 == 4 )
                                            {
                                              v1112 = (unsigned int *)v1480[1];
                                              v1433 = v1480[1];
                                              v1113 = *v1111;
                                              do
                                              {
                                                v1114 = *v1112;
                                                v20 = RtlULongLongAdd((unsigned __int64)v1112, 4LL, (__int64 *)&v1433);
                                                LODWORD(v1426) = v20;
                                                if ( v20 < 0 )
                                                {
                                                  LODWORD(v712) = 0;
                                                  goto LABEL_1322;
                                                }
                                                v20 = RtlULongLongAdd((unsigned __int64)v1433, v1114, (__int64 *)&v1433);
                                                LODWORD(v1426) = v20;
                                                LODWORD(v712) = 0;
                                                if ( v20 < 0 )
                                                  goto LABEL_1311;
                                                v1112 = (unsigned int *)v1433;
                                              }
                                              while ( (unsigned int)(v1115 + 1) < 5 );
                                              v1116 = RtlULongLongAdd((unsigned __int64)v1433, 4LL, (__int64 *)&v1433);
                                              v20 = v1116;
                                              LODWORD(v1426) = v1116;
                                              if ( v1116 < 0 )
                                              {
                                                LODWORD(v1426) = v1116;
                                                goto LABEL_1311;
                                              }
                                              v1120 = v1433;
                                              if ( !v1117 )
                                                v1120 = 0LL;
                                              if ( v1117 != 4 )
                                              {
                                                v20 = -1073741789;
                                                goto LABEL_1310;
                                              }
                                              if ( Size != v1500 )
                                              {
                                                v20 = -1073425151;
LABEL_1310:
                                                LODWORD(v1426) = v20;
LABEL_1311:
                                                v710 = (_QWORD *)v1503;
                                                goto LABEL_860;
                                              }
                                              LODWORD(v712) = *v1120;
                                              LODWORD(pcchLength) = v1103;
                                              if ( v1113 > 4 || (unsigned int)v1118 > 4 )
                                              {
                                                v20 = -2147024774;
                                                LODWORD(v1426) = -2147024774;
                                                v709 = (void *)v1430;
                                                v710 = (_QWORD *)v1503;
                                              }
                                              else
                                              {
                                                memcpy_0(v1432, v1119, v1118);
                                                v709 = (void *)v1430;
                                                v710 = (_QWORD *)v1503;
                                                if ( v1091 )
                                                {
                                                  v20 = v1091;
                                                  LODWORD(v1426) = v1091;
                                                }
                                              }
                                              goto LABEL_960;
                                            }
                                            goto LABEL_1265;
                                          }
                                        }
                                      }
                                      goto LABEL_957;
                                    }
                                  }
                                }
                              }
                            }
                            goto LABEL_1260;
                          }
                        }
LABEL_1265:
                        v20 = -1073741789;
                        goto LABEL_956;
                      }
                      v843 = 0;
                      v1425 = 0;
                      v844 = 0LL;
                      if ( v841 )
                      {
                        do
                          v843 ^= v791[v844++];
                        while ( v844 < v841 );
                        v1425 = v843;
                      }
                      v1507 = (LPVOID)0xC81ECB17B1B54A58LL;
                      v845 = v791;
                      v846 = v842;
                      v1441 = v842;
                      v847 = 0;
                      v848 = -1;
                      LODWORD(v1426) = 0;
                      LODWORD(v1440) = 0;
                      v849 = v841 & 7;
                      if ( (v841 & 7) != 0 )
                      {
                        v850 = 0;
                        v851 = 0;
                        LODWORD(v1438) = 0;
                        v852 = 56;
                        do
                        {
                          v853 = *v845++;
                          if ( v851 >= 4 )
                            v850 |= v853 << v852;
                          else
                            v847 |= v853 << (v852 - 32);
                          LODWORD(v1426) = v850;
                          LODWORD(v1440) = v847;
                          v851 = v1438 + 1;
                          LODWORD(v1438) = v851;
                          v852 -= 8;
                        }
                        while ( (int)v851 < (int)v849 );
                        v847 ^= 0xB17A307A;
                        v854 = v850 ^ 0x42F6B18D;
                        v855 = v847;
                        v856 = v854;
                        v1500 = (size_t)v791;
                        v857 = v1441;
                        v858 = 0;
                        do
                        {
                          v1441 = v857 + 1;
                          if ( v858 >= 4 )
                          {
                            v856 = __ROL4__(v856, 8);
                            v859 = v856;
                          }
                          else
                          {
                            v855 = __ROL4__(v855, 8);
                            v859 = v855;
                          }
                          *v857 = v859;
                          ++v858;
                          v857 = v1441;
                        }
                        while ( (int)v858 < (int)v849 );
                        v846 = (char *)v1441;
                        v792 = (_DWORD *)v1435;
                        if ( v849 <= 4 )
                        {
                          v848 = 0;
                          if ( v849 < 4 )
                          {
                            v847 = v847 >> (8 * (4 - v849)) << (8 * (4 - v849));
                            v846 = (char *)v1441;
                          }
                        }
                        else
                        {
                          v848 = v854 >> (8 * (8 - v849)) << (8 * (8 - v849));
                          v846 = (char *)v1441;
                        }
                      }
                      v860 = v841 >> 3;
                      if ( v841 >> 3 )
                      {
                        LODWORD(v1438) = WORD1(v1507);
                        v861 = WORD2(v1507);
                        v862 = v846 + 7;
                        v863 = v845 + 2;
                        v864 = v1426;
                        v865 = v1440;
                        do
                        {
                          v866 = v863[1] | ((*v863 | ((*(v863 - 1) | (*(v863 - 2) << 8)) << 8)) << 8);
                          v867 = v863[5] | ((v863[4] | ((v863[3] | (v863[2] << 8)) << 8)) << 8);
                          v868 = v867 ^ v848;
                          v863 += 8;
                          v869 = v866 ^ HIDWORD(v1507) ^ (v868 - 19032) ^ v847;
                          v870 = (__ROR4__(v869, 7) + WORD1(v1507) * __ROR4__(v869 ^ HIDWORD(v1507), 15)) ^ v868;
                          v871 = (v861 * __ROR4__(v870 - 1313519016, 9) - __ROR4__(v870, 10)) ^ v869;
                          v872 = (__ROL4__(v871, 5) + HIWORD(v1507) * __ROL4__(v871 ^ v861, 4)) ^ v870;
                          v873 = (HIDWORD(v1507) - (v872 ^ 0xB1B54A58)) ^ v871;
                          v874 = (WORD1(v1507) * (v873 - 19032) - (v873 >> 6)) ^ v872;
                          v875 = (19032 * (v861 ^ __ROR4__(v874, 15))) ^ v873;
                          v876 = (v861 * (HIWORD(v1507) + __ROR4__(~v875, 3))) ^ v874;
                          v877 = (v876 - HIDWORD(v1507) - 19032) ^ v875;
                          v878 = (v1438 * (v877 ^ HIWORD(v1507))) ^ __ROR4__(v877, 10) ^ v876;
                          v879 = __ROR4__(v878, 3) ^ (v861 * __ROL4__(v878 ^ 0x4A58, 6)) ^ v877;
                          v880 = (19032 * (__ROR4__(v879, 15) - HIWORD(v1507))) ^ v878;
                          v881 = (v880 >> 15) ^ (19032 * __ROL4__(v880 - v861, 3)) ^ (v880 >> 1) ^ (19032
                                                                                                  * (v880 ^ HIWORD(v1507))) ^ v879;
                          v882 = (WORD1(v1507) * (v881 - v861) - (v881 >> 13)) ^ v880;
                          v883 = __ROR4__(v882, 11) ^ (v861 * __ROR4__(-1313519016 - v882, 9)) ^ v881;
                          v884 = (v883 + 1313519016 - HIWORD(v1507)) ^ v882;
                          v885 = (19032 * (v884 ^ WORD1(v1507)) - __ROR4__(v884, 7)) ^ v883;
                          v886 = (WORD1(v1507) * __ROL4__(v885 ^ HIWORD(v1507), 4) - __ROR4__(v885, 16)) ^ v884;
                          v887 = (__ROR4__(v886, 4) + v861 * __ROR4__(-1313519016 - v886, 10)) ^ v885;
                          v888 = __ROR4__(v887, 9) ^ (HIWORD(v1507) * __ROR4__(v887 + 1313519016, 4)) ^ v886;
                          v889 = (19032 * __ROL4__(HIDWORD(v1507) ^ v888, 8) - __ROL4__(v888, 2)) ^ v887;
                          v890 = (WORD1(v1507) * __ROR4__(HIDWORD(v1507) - v889, 11) - __ROR4__(v889, 12)) ^ v888;
                          v891 = (v890 >> 8) ^ (v861 * (WORD1(v1507) ^ v890)) ^ v889;
                          v892 = v891 ^ 0xB1B54A58;
                          v893 = v865 ^ v891;
                          v894 = v864 ^ HIDWORD(v1507) ^ v892 ^ v890;
                          *(v862 - 4) = v893;
                          v895 = __ROR4__(v893, 8);
                          *v862 = v894;
                          v896 = __ROR4__(v894, 8);
                          *(v862 - 5) = v895;
                          v897 = __ROR4__(v895, 8);
                          *(v862 - 1) = v896;
                          v898 = __ROR4__(v896, 8);
                          *(v862 - 6) = v897;
                          v899 = __ROR4__(v897, 8);
                          *(v862 - 2) = v898;
                          v900 = __ROR4__(v898, 8);
                          *(v862 - 7) = v899;
                          *(v862 - 3) = v900;
                          v847 = __ROR4__(v899, 8);
                          v848 = __ROR4__(v900, 8);
                          v865 = v866;
                          v864 = v867;
                          v862 += 8;
                          --v860;
                        }
                        while ( v860 );
                        v843 = v1425;
                        v712 = (unsigned int *)v1433;
                        v792 = (_DWORD *)v1435;
                        v791 = (unsigned __int8 *)v1500;
                        v841 = (unsigned __int64)v1504;
                      }
                      v901 = v1506;
                      *(_QWORD *)((char *)v1506 + v841) = v843;
                      v1472[2] = (void *)(v841 + 8);
                      v1472[3] = (void *)8;
                      v1472[4] = (void *)160;
                      v902 = GetProcessHeap();
                      v903 = HeapAlloc(v902, 8u, 0x30uLL);
                      if ( v903 )
                      {
                        *(_DWORD *)v903 = v1505;
                        v905 = GetProcessHeap();
                        v906 = HeapAlloc(v905, 8u, (unsigned int)v1505);
                        if ( !v906 )
                          goto LABEL_1034;
                        v903[1] = v906;
                        memcpy_0(v906, v901, (unsigned int)v1505);
                        *((_DWORD *)v903 + 4) = 160;
                        v907 = GetProcessHeap();
                        v908 = HeapAlloc(v907, 8u, 0xA0uLL);
                        v904 = 0;
                        if ( !v908 )
                          goto LABEL_1034;
                        v903[3] = v908;
                        *v908 = xmmword_180755A20[0];
                        v908[1] = xmmword_180755A20[1];
                        v908[2] = xmmword_180755A20[2];
                        v908[3] = xmmword_180755A20[3];
                        v908[4] = xmmword_180755A20[4];
                        v908[5] = xmmword_180755A20[5];
                        v908[6] = xmmword_180755A20[6];
                        v908[7] = xmmword_180755A20[7];
                        v908[8] = xmmword_180755A20[8];
                        v908[9] = xmmword_180755A20[9];
                        *((_DWORD *)v903 + 8) = 8;
                        v909 = GetProcessHeap();
                        v910 = HeapAlloc(v909, 8u, 8uLL);
                        if ( v910 )
                        {
                          v903[5] = v910;
                          *v910 = qword_180755A18;
                          v712 = (unsigned int *)v903;
                        }
                        else
                        {
LABEL_1034:
                          v904 = -1073741801;
                          v1500 = v903[1];
                          if ( v1500 )
                          {
                            v911 = GetProcessHeap();
                            HeapFree(v911, 0, (LPVOID)v1500);
                            v903[1] = 0LL;
                          }
                          v1500 = v903[3];
                          if ( v1500 )
                          {
                            v912 = GetProcessHeap();
                            HeapFree(v912, 0, (LPVOID)v1500);
                            v903[3] = 0LL;
                          }
                          v1500 = v903[5];
                          if ( v1500 )
                          {
                            v913 = GetProcessHeap();
                            HeapFree(v913, 0, (LPVOID)v1500);
                            v903[5] = 0LL;
                          }
                          v914 = GetProcessHeap();
                          HeapFree(v914, 0, v903);
                        }
                      }
                      else
                      {
                        v904 = -1073741801;
                      }
                      v915 = GetProcessHeap();
                      HeapFree(v915, 0, v1506);
                      v20 = v904 | 0x10000000;
                      LODWORD(v1426) = v20;
                      if ( v20 < 0 )
                        goto LABEL_1072;
                      LODWORD(v1426) = 4;
                      v917 = RtlUIntAdd(4u, *v712, (int *)&v1426);
                      if ( v917 >= 0 )
                      {
                        v917 = RtlUIntAdd(v1426, v916, (int *)&v1426);
                        if ( v917 >= 0 )
                        {
                          v917 = RtlUIntAdd(v1426, v712[4], (int *)&v1426);
                          if ( v917 >= 0 )
                          {
                            v917 = RtlUIntAdd(v1426, v918, (int *)&v1426);
                            if ( v917 >= 0 )
                            {
                              v917 = RtlUIntAdd(v1426, v712[8], (int *)&v1426);
                              if ( v917 >= 0 )
                              {
                                v919 = v1426;
                                v920 = GetProcessHeap();
                                v921 = HeapAlloc(v920, 8u, v919);
                                v922 = v921;
                                if ( !v921 )
                                  goto LABEL_1115;
                                v1500 = (size_t)v921;
                                *v921 = *v712;
                                v917 = RtlULongLongAdd((unsigned __int64)v921, 4LL, (__int64 *)&v1500);
                                if ( v917 >= 0 )
                                {
                                  memcpy_0((void *)v1500, *((const void **)v712 + 1), *v712);
                                  v917 = RtlULongLongAdd(v1500, *v712, (__int64 *)&v1500);
                                  if ( v917 >= 0 )
                                  {
                                    v923 = v1500;
                                    *(_DWORD *)v1500 = v712[4];
                                    v917 = RtlULongLongAdd(v923, 4LL, (__int64 *)&v1500);
                                    if ( v917 >= 0 )
                                    {
                                      memcpy_0((void *)v1500, *((const void **)v712 + 3), v712[4]);
                                      v917 = RtlULongLongAdd(v1500, v712[4], (__int64 *)&v1500);
                                      if ( v917 >= 0 )
                                      {
                                        v924 = v1500;
                                        *(_DWORD *)v1500 = v712[8];
                                        v917 = RtlULongLongAdd(v924, 4LL, (__int64 *)&v1500);
                                        if ( v917 >= 0 )
                                        {
                                          memcpy_0((void *)v1500, *((const void **)v712 + 5), v712[8]);
                                          v917 = RtlULongLongAdd(v1500, v712[8], (__int64 *)&v1500);
                                          if ( v917 >= 0 )
                                          {
                                            v1439 = (SIZE_T)v922;
                                            v925 = v1426;
                                            LODWORD(dwBytes) = v1426;
                                            goto LABEL_1059;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                                v926 = GetProcessHeap();
                                HeapFree(v926, 0, v922);
                              }
                            }
                          }
                        }
                      }
                      v925 = v1439;
LABEL_1059:
                      v20 = v917 | 0x10000000;
                      LODWORD(v1426) = v20;
                      if ( v20 < 0 )
                        goto LABEL_1072;
                      v1458 = 8;
                      v927 = RtlUIntAdd(8u, v1424, (int *)&v1458);
                      v20 = v930 | v927;
                      LODWORD(v1426) = v930 | v927;
                      if ( (v930 | v927) >= 0 )
                      {
                        v931 = (v1458 + 7) & 0xFFFFFFF8;
                        if ( v931 < v1458 )
                        {
                          v20 = -1073741675;
LABEL_1111:
                          LODWORD(v1426) = v20;
                          goto LABEL_1072;
                        }
                        v1459 = (v1458 + 7) & 0xFFFFFFF8;
                        v20 = RtlUIntAdd(v931, v928, (int *)&v1459);
                        LODWORD(v1426) = v20;
                        if ( v20 < 0 )
                          goto LABEL_1072;
                        if ( !v1479[1] || LODWORD(v1479[0]) <= 1 )
                        {
                          v20 = -1073741811;
                          goto LABEL_1111;
                        }
                        v1500 = v1479[1];
                        v20 = RtlULongLongAdd(v1479[1], 4LL, (__int64 *)&v1500);
                        LODWORD(v1426) = v20;
                        if ( v20 >= 0 )
                        {
                          v20 = RtlULongLongAdd(v1500, v932, (__int64 *)&v1500);
                          LODWORD(v1426) = v20;
                          if ( v20 >= 0 )
                          {
                            v1424 = *(_DWORD *)v1500;
                            v20 = RtlULongLongAdd(v1500, 4LL, (__int64 *)&v1500);
                            LODWORD(v1426) = v20;
                            if ( v20 >= 0 )
                            {
                              if ( LODWORD(v1479[0]) > 2 )
                              {
                                v955 = (unsigned int *)v1479[1];
                                v1500 = v1479[1];
                                v1439 = v933;
                                LODWORD(dwBytes) = v925;
                                while ( 1 )
                                {
                                  v956 = *v955;
                                  v20 = RtlULongLongAdd((unsigned __int64)v955, 4LL, (__int64 *)&v1500);
                                  LODWORD(v1426) = v20;
                                  if ( v20 < 0 )
                                    break;
                                  v20 = RtlULongLongAdd(v1500, v956, (__int64 *)&v1500);
                                  LODWORD(v1426) = v20;
                                  if ( v20 < 0 )
                                    break;
                                  v955 = (unsigned int *)v1500;
                                  if ( (unsigned int)(v957 + 1) >= 2 )
                                  {
                                    v20 = RtlULongLongAdd(v1500, 4LL, (__int64 *)&v1500);
                                    LODWORD(v1426) = v20;
                                    if ( v20 < 0 )
                                      break;
                                    LODWORD(v1440) = 4;
                                    v20 = RtlUIntAdd(4u, v958, (int *)&v1440);
                                    LODWORD(v1426) = v20;
                                    v960 = 0;
                                    if ( v20 < 0 )
                                      goto LABEL_1113;
                                    v20 = RtlUIntAdd(v1440, v959, (int *)&v1440);
                                    LODWORD(v1426) = v20;
                                    v960 = 0;
                                    if ( v20 < 0 )
                                      goto LABEL_1113;
                                    v20 = RtlUIntAdd(v1440, v1424, (int *)&v1440);
                                    LODWORD(v1426) = v20;
                                    v960 = 0;
                                    if ( v20 < 0 )
                                      goto LABEL_1113;
                                    v20 = RtlUIntAdd(v1440, v961, (int *)&v1440);
                                    LODWORD(v1426) = v20;
                                    v960 = 0;
                                    if ( v20 < 0 )
                                      goto LABEL_1113;
                                    v20 = RtlUIntAdd(v1440, v962, (int *)&v1440);
                                    LODWORD(v1426) = v20;
                                    v960 = 0;
                                    if ( v20 < 0 )
                                      goto LABEL_1113;
                                    v960 = v1440;
                                    v1424 = v1440;
                                    if ( (unsigned int)v1440 <= 0x400000 )
                                      goto LABEL_1114;
                                    v20 = -2147418113;
                                    goto LABEL_1111;
                                  }
                                }
                              }
                              else
                              {
                                v20 = -1073741811;
                                LODWORD(v1426) = -1073741811;
                              }
                            }
                          }
                        }
LABEL_1072:
                        if ( !v791 )
                          goto LABEL_1074;
                        goto LABEL_1073;
                      }
                      v960 = 0;
LABEL_1113:
                      v1424 = 0;
                      if ( v20 < 0 )
                        goto LABEL_1072;
LABEL_1114:
                      v1500 = (size_t)v791;
                      v1433 = v712;
                      v1435 = v929;
                      v963 = v960;
                      v964 = GetProcessHeap();
                      v965 = HeapAlloc(v964, 8u, v963);
                      if ( !v965 )
                      {
LABEL_1115:
                        v20 = -805306345;
                        goto LABEL_1111;
                      }
                      v792 = v965;
                      v966 = v1435;
                      if ( !v1435 )
                      {
                        v20 = -2147024809;
                        v1439 = 0LL;
LABEL_1126:
                        LODWORD(v1426) = v20;
                        v712 = (unsigned int *)v1433;
                        goto LABEL_1072;
                      }
                      v1492[0] = v1435;
                      v1493 = dwBytes;
                      v1492[1] = v965;
                      v1494 = v1424;
                      v1495 = 0;
                      if ( GetModuleHandleExW(1u, L"ntdll.dll", v1473)
                        && (v969 = GetProcAddress(v1473[0], "NtQuerySystemInformation")) != 0LL )
                      {
                        v970 = ((__int64 (__fastcall *)(__int64, _QWORD *))v969)(134LL, v1492);
                        v20 = v970 | 0x10000000;
                        LODWORD(v1426) = v970 | 0x10000000;
                        v968 = v1424;
                        if ( v970 >= 0 )
                        {
                          v968 = v1494;
                          v971 = v791;
                          v972 = (unsigned int *)v1433;
                          goto LABEL_1131;
                        }
                      }
                      else
                      {
                        v967 = GetLastError();
                        v20 = v967;
                        if ( v967 > 0 )
                          v20 = (unsigned __int16)v967 | 0x80070000;
                        if ( v20 >= 0 )
                          v20 = -2147467259;
                        LODWORD(v1426) = v20;
                        v968 = v1424;
                      }
                      v1439 = v966;
                      if ( v20 == -805306333 )
                      {
                        v20 = -2147024774;
                        goto LABEL_1126;
                      }
                      v972 = (unsigned int *)v1433;
                      v712 = (unsigned int *)v1433;
                      v971 = v791;
                      if ( v20 < 0 )
                        goto LABEL_1072;
LABEL_1131:
                      if ( v968 < 4 )
                      {
LABEL_1132:
                        v20 = -805306306;
LABEL_1133:
                        LODWORD(v1426) = v20;
                        v1439 = v966;
                        v712 = v972;
                        v791 = v971;
                        goto LABEL_1072;
                      }
                      v973 = (unsigned int)*v792;
                      LODWORD(v1426) = *v792;
                      v974 = v792 + 1;
                      if ( v792 + 1 < v792 )
                        goto LABEL_1257;
                      if ( v968 - 4 < (unsigned int)v973 )
                        goto LABEL_1132;
                      v1439 = v973;
                      v975 = (_DWORD *)((char *)v974 + v973);
                      v1435 = (SIZE_T)v974 + v973;
                      if ( (_DWORD *)((char *)v974 + v973) < v974 || (unsigned int)v973 >= 0xFFFFFFFC )
                        goto LABEL_1257;
                      if ( v968 - ((_DWORD)v973 + 4) < 4 )
                        goto LABEL_1132;
                      v976 = *v975;
                      v977 = v975 + 1;
                      if ( v975 + 1 < v975 )
                        goto LABEL_1257;
                      v978 = v973 + 8;
                      if ( (int)v973 + 8 < (unsigned int)(v973 + 4) )
                        goto LABEL_1257;
                      if ( v968 - v978 < (unsigned int)v976 )
                        goto LABEL_1132;
                      v1502 = (SIZE_T)v977 + v976;
                      if ( (unsigned int *)((char *)v977 + v976) < v977 )
                        goto LABEL_1257;
                      v979 = v978 + v976;
                      if ( v978 + (unsigned int)v976 < v978 )
                        goto LABEL_1257;
                      if ( v968 - v979 < 4 )
                        goto LABEL_1132;
                      v980 = *(unsigned int *)((char *)v977 + v976);
                      v981 = v1502;
                      v1502 += 4LL;
                      if ( v1502 < v981 )
                        goto LABEL_1257;
                      v982 = v979 + 4;
                      if ( v979 + 4 < v979 )
                        goto LABEL_1257;
                      if ( v968 - v982 < (unsigned int)v980 )
                        goto LABEL_1132;
                      if ( v982 + (unsigned int)v980 < v982 )
                      {
LABEL_1257:
                        v20 = -805306219;
                        goto LABEL_1133;
                      }
                      if ( v968 != v982 + (_DWORD)v980 || (unsigned int)(v980 + v976 + v973) + 12LL != v968 )
                        goto LABEL_1132;
                      v983 = GetProcessHeap();
                      v984 = HeapAlloc(v983, 8u, 0x30uLL);
                      v1504 = v984;
                      if ( !v984 )
                      {
                        v20 = -805306345;
                        LODWORD(v1426) = -805306345;
                        v1439 = v966;
                        v712 = (unsigned int *)v1433;
                        v791 = (unsigned __int8 *)v1500;
                        goto LABEL_1072;
                      }
                      v985 = v792 + 1;
                      if ( v792 == (_DWORD *)-4LL )
                      {
                        *v984 = (_DWORD)v985;
                        *((_QWORD *)v984 + 1) = v985;
                      }
                      else
                      {
                        *v984 = v1426;
                        v986 = GetProcessHeap();
                        v987 = HeapAlloc(v986, 8u, v1439);
                        if ( !v987 )
                          goto LABEL_1163;
                        *((_QWORD *)v984 + 1) = v987;
                        memcpy_0(v987, v792 + 1, v1439);
                      }
                      if ( v1435 == -4LL )
                      {
                        v984[4] = 0;
                        *((_QWORD *)v984 + 3) = 0LL;
LABEL_1161:
                        v990 = (const void *)v1502;
                        if ( v1502 )
                        {
                          v984[8] = v980;
                          v991 = GetProcessHeap();
                          v992 = HeapAlloc(v991, 8u, v980);
                          if ( !v992 )
                            goto LABEL_1163;
                          *((_QWORD *)v984 + 5) = v992;
                          memcpy_0(v992, v990, v980);
                        }
                        else
                        {
                          v984[8] = 0;
                          *((_QWORD *)v984 + 5) = 0LL;
                        }
                        v1434 = v984;
                        v993 = 0;
                        v1435 = (SIZE_T)v792;
                        v1439 = v966;
                        v712 = (unsigned int *)v1433;
                        v791 = (unsigned __int8 *)v1500;
                        v1000 = (unsigned int *)v1434;
                        goto LABEL_1180;
                      }
                      v984[4] = v976;
                      v988 = GetProcessHeap();
                      v989 = HeapAlloc(v988, 8u, v976);
                      if ( v989 )
                      {
                        *((_QWORD *)v984 + 3) = v989;
                        memcpy_0(v989, (const void *)(v1435 + 4), v976);
                        goto LABEL_1161;
                      }
LABEL_1163:
                      v712 = (unsigned int *)v1433;
                      v791 = (unsigned __int8 *)v1500;
                      v993 = -1073741801;
                      v1435 = (SIZE_T)v792;
                      v1439 = v966;
                      v1434 = 0LL;
                      v994 = v1504;
                      v1502 = *((_QWORD *)v1504 + 1);
                      if ( v1502 )
                      {
                        v995 = GetProcessHeap();
                        HeapFree(v995, 0, (LPVOID)v1502);
                        v994 = v1504;
                        *((_QWORD *)v1504 + 1) = 0LL;
                      }
                      v1502 = v994[3];
                      if ( v1502 )
                      {
                        v996 = GetProcessHeap();
                        HeapFree(v996, 0, (LPVOID)v1502);
                        v994 = v1504;
                        *((_QWORD *)v1504 + 3) = 0LL;
                      }
                      v1502 = v994[5];
                      if ( v1502 )
                      {
                        v997 = GetProcessHeap();
                        HeapFree(v997, 0, (LPVOID)v1502);
                        *((_QWORD *)v1504 + 5) = 0LL;
                      }
                      v998 = GetProcessHeap();
                      HeapFree(v998, 0, v1504);
                      v1504 = v712;
                      v1505 = v966;
                      v999 = v1434;
                      LODWORD(v1426) = -1073741801;
                      v1000 = 0LL;
                      v1434 = 0LL;
                      v1435 = (SIZE_T)v792;
                      v1439 = v966;
                      v1433 = v712;
                      v1500 = (size_t)v791;
                      if ( v999 )
                      {
                        v1001 = v999;
                        v1002 = (void *)v999[1];
                        if ( v1002 )
                        {
                          v1003 = GetProcessHeap();
                          HeapFree(v1003, 0, v1002);
                          v1001[1] = 0LL;
                        }
                        v1004 = (void *)v1001[3];
                        if ( v1004 )
                        {
                          v1005 = GetProcessHeap();
                          HeapFree(v1005, 0, v1004);
                          v1001[3] = 0LL;
                        }
                        v1006 = (void *)v1001[5];
                        if ( v1006 )
                        {
                          v1007 = GetProcessHeap();
                          HeapFree(v1007, 0, v1006);
                          v1001[5] = 0LL;
                        }
                        v1008 = GetProcessHeap();
                        HeapFree(v1008, 0, v1001);
                        v1000 = 0LL;
                        v1434 = 0LL;
                        v993 = v1426;
                        v1435 = (SIZE_T)v792;
                        v966 = v1505;
                        v1439 = v1505;
                        v712 = (unsigned int *)v1504;
                        v1433 = v1504;
                        v1500 = (size_t)v791;
                      }
LABEL_1180:
                      v20 = v993 | 0x10000000;
                      LODWORD(v1426) = v20;
                      if ( v20 < 0 )
                        goto LABEL_1072;
                      v1502 = 0LL;
                      if ( !v1000 || (v1504 = (LPVOID)*((_QWORD *)v1000 + 1)) == 0LL || !*v1000 )
                      {
                        v20 = -805306355;
                        goto LABEL_1111;
                      }
                      v1009 = *v1000 - 8LL;
                      v1505 = v1009;
                      v1010 = (unsigned int *)DirectUI::HAlloc((DirectUI *)v1009);
                      v1436 = (SIZE_T)v1010;
                      if ( !v1010 )
                      {
                        v1071 = 0LL;
                        goto LABEL_1254;
                      }
                      v1011 = 0;
                      v1425 = 0;
                      v1506 = (void *)0x7F1137FAB69605ELL;
                      v1012 = (char *)v1504;
                      v1507 = v1504;
                      v1013 = (char *)v1010;
                      v1441 = v1010;
                      v1014 = v1009 & 7;
                      if ( (v1009 & 7) != 0 )
                      {
                        LODWORD(v1426) = 0;
                        v1015 = 0;
                        if ( v1014 )
                        {
                          v1016 = 56;
                          v1017 = (unsigned __int8 *)v1507;
                          for ( j = 0; (int)j < (int)v1014; ++j )
                          {
                            v1019 = *v1017++;
                            if ( j >= 4 )
                            {
                              v1020 = (v1019 << v1016) | v1426;
                              LODWORD(v1426) = v1020;
                            }
                            else
                            {
                              v1015 |= v1019 << (v1016 - 32);
                              v1020 = v1426;
                            }
                            v1016 -= 8;
                          }
                          v1424 = v1015;
                          v1021 = v1015 ^ 0x92F65A5;
                          v1022 = v1020 ^ 0x699A899C;
                          v1023 = 0;
                          v1507 = v1017;
                          v1024 = v1021;
                          v1025 = v1022;
                          v1435 = (SIZE_T)v792;
                          v1439 = v966;
                          v1433 = v712;
                          v1500 = (size_t)v791;
                          v1011 = 0;
                          v1026 = v1010;
                          do
                          {
                            v1441 = v1026 + 1;
                            if ( v1023 >= 4 )
                            {
                              v1025 = __ROL4__(v1025, 8);
                              v1027 = v1025;
                            }
                            else
                            {
                              v1024 = __ROL4__(v1024, 8);
                              v1027 = v1024;
                            }
                            *v1026 = v1027;
                            ++v1023;
                            v1026 = v1441;
                          }
                          while ( (int)v1023 < (int)v1014 );
                          v1013 = (char *)v1441;
                          v966 = v1439;
                          if ( v1014 > 4 )
                          {
                            v1015 = v1022 >> (8 * (8 - v1014)) << (8 * (8 - v1014));
                            v1013 = (char *)v1441;
LABEL_1200:
                            v1012 = (char *)v1507;
                            goto LABEL_1201;
                          }
                          v1015 = 0;
                          if ( v1014 >= 4 )
                            goto LABEL_1200;
                          v1012 = (char *)v1507;
                        }
                        else
                        {
                          v1021 = 154101157;
                          v1424 = 0;
                          LODWORD(v1426) = 0;
                        }
                        v1021 = v1021 >> (8 * (4 - v1014)) << (8 * (4 - v1014));
                        v1013 = (char *)v1441;
                      }
                      else
                      {
                        v1424 = 0;
                        LODWORD(v1426) = -1;
                        v1015 = 0;
                        v1021 = 0;
                      }
LABEL_1201:
                      v1507 = (LPVOID)(v1505 >> 3);
                      if ( v1505 >> 3 )
                      {
                        LODWORD(dwBytes) = WORD2(v1506);
                        LODWORD(v1440) = WORD1(v1506);
                        LODWORD(v1447) = 24670;
                        v1028 = v1013 + 7;
                        v1029 = (unsigned __int8 *)(v1012 + 2);
                        v1030 = v1424;
                        v1031 = v1426;
                        v1032 = (char *)v1507;
                        v1033 = HIDWORD(v1506);
                        v1034 = HIDWORD(v1506) ^ 0xAB69605E;
                        do
                        {
                          v1035 = v1029[1] | ((*v1029 | ((*(v1029 - 1) | (*(v1029 - 2) << 8)) << 8)) << 8);
                          v1036 = v1029[5] | ((v1029[4] | ((v1029[3] | (v1029[2] << 8)) << 8)) << 8);
                          v1037 = v1035 ^ v1021;
                          v1029 += 8;
                          v1038 = v1033 ^ v1037 ^ v1036 ^ v1015 ^ 0xAB69605E;
                          v1039 = (__ROL4__(v1038, 10) + dwBytes * __ROL4__(v1038 + 1419157410, 5)) ^ v1037;
                          v1040 = (WORD1(v1506) * __ROR4__(v1033 + v1039, 9) - __ROL4__(v1039, 2)) ^ v1038;
                          v1041 = (v1447 * (v1040 - dwBytes) - (v1040 >> 13)) ^ v1039;
                          v1042 = (HIWORD(v1506) * __ROL4__(WORD1(v1506) ^ v1041, 6) - __ROL4__(v1041, 2)) ^ v1040;
                          v1043 = (v1033 - (v1042 ^ 0xAB69605E)) ^ v1041;
                          v1044 = (v1440 * (dwBytes ^ v1043)) ^ __ROR4__(v1043, 6) ^ v1042;
                          v1045 = (__ROL4__(v1044, 2) + v1447 * __ROR4__(v1044 + v1033, 15)) ^ v1043;
                          v1046 = (HIWORD(v1506) * __ROR4__(v1045 + 1419157410, 14) - __ROL4__(v1045, 8)) ^ v1044;
                          v1047 = __ROR4__(v1046, 10) ^ (dwBytes * __ROR4__(v1046 ^ 0xAB69605E, 12)) ^ v1045;
                          v1048 = (v1047 >> 10) ^ (WORD1(v1506) * (HIWORD(v1506) ^ v1047)) ^ v1046;
                          v1049 = (HIWORD(v1506) * (v1447 + __ROR4__(~v1048, 5))) ^ v1047;
                          v1050 = (v1049 - HIWORD(v1506)) ^ 0xAB69605E ^ v1048;
                          v1051 = ((v1050 >> 2) + dwBytes * __ROL4__(HIWORD(v1506) ^ v1050, 2)) ^ v1049;
                          v1052 = (__ROL4__(v1051, 7) + WORD1(v1506) * __ROR4__(v1051 - v1033, 6)) ^ v1050;
                          v1053 = (v1447 * (dwBytes ^ v1052) + __ROR4__(v1052, 9)) ^ v1051;
                          v1054 = (__ROL4__(v1053, 7) + HIWORD(v1506) * __ROL4__(WORD1(v1506) ^ v1053, 5)) ^ v1052;
                          v1055 = v1054 ^ v1034 ^ v1053;
                          v1056 = (dwBytes * (__ROR4__(v1055, 3) - WORD1(v1506))) ^ v1054;
                          v1057 = (v1447 * __ROR4__(v1056 - v1033, 1) - __ROR4__(v1056, 6)) ^ v1055;
                          v1058 = (__ROL4__(v1057, 14) + HIWORD(v1506) * __ROL4__(v1057 - 1419157410, 3)) ^ v1056;
                          v1059 = (dwBytes * __ROL4__(v1058 - 1419157410, 15) - __ROR4__(v1058, 14)) ^ v1057;
                          v1060 = (v1059 >> 3) ^ (WORD1(v1506) * (v1447 ^ v1059)) ^ v1058;
                          v1061 = v1030 ^ __ROL4__(v1060, 2) ^ (v1447 * __ROL4__(v1060 ^ v1033, 4)) ^ v1059;
                          v1062 = v1031 ^ v1060;
                          *(v1028 - 4) = v1061;
                          v1063 = __ROR4__(v1061, 8);
                          *v1028 = v1062;
                          v1064 = __ROR4__(v1062, 8);
                          *(v1028 - 5) = v1063;
                          v1065 = __ROR4__(v1063, 8);
                          *(v1028 - 1) = v1064;
                          v1066 = __ROR4__(v1064, 8);
                          *(v1028 - 6) = v1065;
                          v1067 = __ROR4__(v1065, 8);
                          *(v1028 - 2) = v1066;
                          v1068 = __ROR4__(v1066, 8);
                          *(v1028 - 7) = v1067;
                          *(v1028 - 3) = v1068;
                          v1021 = __ROR4__(v1067, 8);
                          v1015 = __ROR4__(v1068, 8);
                          v1030 = v1035;
                          v1031 = v1036;
                          v1028 += 8;
                          --v1032;
                        }
                        while ( v1032 );
                        v1011 = v1425;
                        v712 = (unsigned int *)v1433;
                        v792 = (_DWORD *)v1435;
                        v791 = (unsigned __int8 *)v1500;
                        v966 = v1439;
                        v1010 = (unsigned int *)v1436;
                      }
                      for ( k = 0LL; k < v1505; ++k )
                        v1011 ^= *((_BYTE *)v1010 + k);
                      v1433 = v712;
                      v1070 = v1434;
                      v1439 = v966;
                      if ( v1011 != *(_QWORD *)((char *)v1504 + v1505) )
                      {
                        DirectUI::HFree((DirectUI *)v1010, v1504);
                        v1071 = (void *)v1502;
LABEL_1254:
                        if ( v1071 )
                        {
                          v1087 = GetProcessHeap();
                          HeapFree(v1087, 0, v1071);
                        }
                        v20 = -805306367;
                        LODWORD(v1426) = -805306367;
                        v1436 = 0LL;
                        goto LABEL_1072;
                      }
                      LODWORD(v1426) = 0;
                      v1502 = (SIZE_T)v1010;
                      if ( (unsigned int)v1505 < 4 )
                      {
                        v1439 = v966;
LABEL_1250:
                        v1434 = v1070;
                        v1436 = (SIZE_T)v1010;
LABEL_1251:
                        v1072 = -1073741762;
                        goto LABEL_1252;
                      }
                      v1424 = *v1010;
                      v1072 = RtlULongLongAdd((unsigned __int64)v1010, 4LL, (__int64 *)&v1502);
                      v1436 = v1073;
                      v1434 = v1074;
                      v1439 = v966;
                      v712 = (unsigned int *)v1433;
                      if ( v1072 < 0 )
                        goto LABEL_1252;
                      v1072 = RtlUIntAdd(0, 4, (int *)&v1426);
                      v1436 = (SIZE_T)v1010;
                      v1434 = v1070;
                      v1439 = v966;
                      if ( v1072 < 0 )
                        goto LABEL_1252;
                      if ( (unsigned int)(v1505 - v1426) >= 4 )
                      {
                        LODWORD(dwBytes) = *(_DWORD *)v1502;
                        v1072 = RtlULongLongAdd(v1502, 4LL, (__int64 *)&v1502);
                        v1436 = v1075;
                        v1434 = v1076;
                        v1439 = v966;
                        if ( v1072 < 0 )
                          goto LABEL_1252;
                        v1072 = RtlUIntAdd(v1426, 4, (int *)&v1426);
                        v1436 = (SIZE_T)v1010;
                        v1434 = v1070;
                        v1439 = v966;
                        if ( v1072 < 0 )
                          goto LABEL_1252;
                        if ( (int)v1505 - (int)v1426 >= (unsigned int)dwBytes )
                        {
                          v1072 = RtlUIntAdd(v1426, dwBytes, (int *)&v1426);
                          v1436 = (SIZE_T)v1010;
                          v1434 = v1070;
                          v1439 = v966;
                          v712 = (unsigned int *)v1433;
                          if ( v1072 < 0 )
                            goto LABEL_1252;
                          v1435 = (unsigned int)dwBytes;
                          if ( (unsigned __int64)v1010 + (unsigned int)v1505 >= (unsigned int)dwBytes + v1502
                            && (unsigned __int64)v1010 + (unsigned int)v1505 - v1502 - (unsigned int)dwBytes < 8 )
                          {
                            v1077 = 0LL;
                            v1504 = 0LL;
                            v1072 = 0;
                            LODWORD(v1426) = 0;
                            v1436 = (SIZE_T)v1010;
                            v1434 = v1070;
                            v1439 = v966;
                            v712 = (unsigned int *)v1433;
                            if ( !v1502 )
                              goto LABEL_1240;
                            v1505 = v1502;
                            v1072 = RtlULongLongAdd(v1502, v1435, (__int64 *)&v1506);
                            v1436 = v1079;
                            v1434 = v1078;
                            v1439 = v966;
                            if ( v1072 >= 0 )
                            {
                              v1436 = v1079;
                              v1434 = v1078;
                              v1439 = v966;
                              v1080 = v1505;
                              if ( v1505 < (unsigned __int64)v1506 )
                              {
                                v1436 = v1079;
                                v1434 = v1078;
                                v1439 = v966;
                                while ( 1 )
                                {
                                  v1441 = v1078;
                                  v1072 = RtlULongLongAdd(v1080, 4LL, (__int64 *)&v1438);
                                  if ( v1072 < 0 )
                                    goto LABEL_1252;
                                  if ( v1438 > (unsigned __int64)v1506 )
                                    goto LABEL_1236;
                                  v1072 = RtlUIntAdd(4u, *v1081, (int *)&v1440);
                                  if ( v1072 < 0 )
                                    goto LABEL_1252;
                                  v1072 = RtlULongLongAdd(v1082, (unsigned int)v1440, (__int64 *)&v1447);
                                  v1436 = v1083;
                                  v1434 = v1078;
                                  v1439 = v966;
                                  if ( v1072 < 0 )
                                    goto LABEL_1252;
                                  v1080 = v1447;
                                  v1084 = v1506;
                                  v1436 = v1083;
                                  v1434 = v1078;
                                  v1439 = v966;
                                  if ( v1447 > (unsigned __int64)v1506 )
                                    goto LABEL_1236;
                                  LODWORD(v1426) = v1426 + 1;
                                  if ( v1447 >= (unsigned __int64)v1506 )
                                  {
                                    v1436 = v1083;
                                    v1434 = v1441;
                                    v1439 = v966;
                                    goto LABEL_1238;
                                  }
                                }
                              }
                              v1084 = v1506;
LABEL_1238:
                              if ( (void *)v1080 == v1084 )
                              {
                                v1077 = v1504;
LABEL_1240:
                                if ( (_DWORD)dwBytes )
                                {
                                  v1085 = GetProcessHeap();
                                  v1086 = v1435;
                                  v1077 = HeapAlloc(v1085, 8u, v1435);
                                  v1504 = v1077;
                                  v1072 = 0;
                                  if ( !v1077 )
                                  {
                                    v1072 = -1073741801;
                                    goto LABEL_1252;
                                  }
                                }
                                else
                                {
                                  v1086 = v1435;
                                }
                                if ( v1502 )
                                {
                                  memcpy_0(v1077, (const void *)v1502, v1086);
                                  v1077 = v1504;
                                }
                                v1480[1] = v1077;
                                LODWORD(v1480[0]) = v1426;
                                if ( v1424 == (_DWORD)v1426 )
                                  goto LABEL_1252;
                                goto LABEL_1251;
                              }
LABEL_1236:
                              v1072 = -1073741811;
                            }
LABEL_1252:
                            v20 = v1072 | 0x10000000;
                            goto LABEL_1111;
                          }
                          v712 = (unsigned int *)v1433;
                        }
                      }
                      v1439 = v966;
                      goto LABEL_1250;
                    }
LABEL_880:
                    v20 = -1073741789;
LABEL_881:
                    LODWORD(v1426) = v20;
                  }
LABEL_958:
                  v709 = (void *)v1430;
                  goto LABEL_959;
                }
              }
LABEL_841:
              v709 = v712;
              LODWORD(v712) = v716;
              goto LABEL_960;
            }
            v116 = 0LL;
            v1442 = 0LL;
            *(_QWORD *)&v1477[1] = 0LL;
            *(_OWORD *)v1478 = 0LL;
            v117 = GetProcessHeap();
            v118 = HeapAlloc(v117, 8u, 0xA0uLL);
            v119 = v118;
            if ( !v118 )
            {
LABEL_521:
              v1477[0] = 0;
              v1476 = 0;
              v436 = *(void **)&v1477[1];
              if ( *(_QWORD *)&v1477[1] )
              {
                v437 = GetProcessHeap();
                HeapFree(v437, 0, v436);
                *(_QWORD *)&v1477[1] = 0LL;
              }
              v1478[0] = 0LL;
              v438 = v1478[1];
              if ( v1478[1] )
              {
                v439 = GetProcessHeap();
                HeapFree(v439, 0, v438);
                v1478[1] = 0LL;
              }
              if ( v116 )
              {
                v440 = GetProcessHeap();
                HeapFree(v440, 0, v116);
              }
              v441 = v1442;
              if ( v1442 )
              {
                v442 = GetProcessHeap();
                HeapFree(v442, 0, v441);
              }
              goto LABEL_529;
            }
            *v118 = xmmword_180755AC0[0];
            v118[1] = xmmword_180755AC0[1];
            v118[2] = xmmword_180755AC0[2];
            v118[3] = xmmword_180755AC0[3];
            v118[4] = xmmword_180755AC0[4];
            v118[5] = xmmword_180755AC0[5];
            v118[6] = xmmword_180755AC0[6];
            v118[7] = xmmword_180755AC0[7];
            v118[8] = xmmword_180755AC0[8];
            v118[9] = xmmword_180755AC0[9];
            v1432 = v118;
            v120 = GetProcessHeap();
            v121 = HeapAlloc(v120, 8u, 8uLL);
            v122 = v121;
            if ( v121 )
            {
              *v121 = qword_180755A10;
              v1442 = v121;
              v1503 = __rdtsc();
              LODWORD(pcchLength) = 0;
              if ( (int)RtlUIntAdd(4u, 4, (int *)&v1427) >= 0
                && (int)RtlUIntAdd(0, v1427, (int *)&pcchLength) >= 0
                && (int)RtlUIntAdd(v123, 160, (int *)&v1427) >= 0 )
              {
                v124 = RtlUIntAdd(pcchLength, v1427, (int *)&pcchLength);
                if ( (v126 | v124) >= 0 && (int)RtlUIntAdd(v125, 8, (int *)&v1427) >= 0 )
                {
                  v127 = RtlUIntAdd(pcchLength, v1427, (int *)&pcchLength);
                  if ( (v129 | v127) >= 0 && (int)RtlUIntAdd(v128, 8, (int *)&v1427) >= 0 )
                  {
                    v130 = RtlUIntAdd(pcchLength, v1427, (int *)&pcchLength);
                    if ( (v131 | v130) >= 0 )
                    {
                      v1477[0] = pcchLength;
                      v132 = pcchLength;
                      v133 = GetProcessHeap();
                      v134 = HeapAlloc(v133, 8u, v132);
                      if ( v134 )
                      {
                        *(_QWORD *)&v1477[1] = v134;
                        v1476 = 0;
                        if ( (int)RtlULongLongAdd((unsigned __int64)v134, 4LL, (__int64 *)&v1431) >= 0
                          && v135 + 2 <= (unsigned int *)((char *)v135 + (unsigned int)v1477[0]) )
                        {
                          *v135 = v136;
                          *v1431 = v136;
                          v137 = ++v1476;
                          if ( !*(_QWORD *)&v1477[1] )
                          {
                            v138 = 0LL;
                            if ( (int)RtlUIntAdd(v136, 160, (int *)&pcchLength) < 0
                              || (int)RtlUIntAdd(v1477[0], pcchLength, v1477) < 0 )
                            {
                              goto LABEL_520;
                            }
                            v140 = v1476 + 1;
LABEL_517:
                            v1476 = v140;
                            if ( *(_QWORD *)&v1477[1] )
                            {
                              v444 = *(int **)&v1477[1];
                              v1430 = *(_QWORD *)&v1477[1];
                              if ( v140 )
                              {
                                while ( (int)RtlUIntAdd(4u, *v444, (int *)&pcchLength) >= 0
                                     && (int)RtlULongLongAdd(v445, (unsigned int)pcchLength, (__int64 *)&v1430) >= 0 )
                                {
                                  v444 = (int *)v1430;
                                  if ( v447 + 1 >= v446 )
                                    goto LABEL_534;
                                }
                                goto LABEL_520;
                              }
LABEL_534:
                              if ( (int)RtlULongLongAdd((unsigned __int64)v444, 4LL, (__int64 *)&v1431) < 0
                                || (unsigned __int64)(v448 + 3) > *(_QWORD *)&v1477[1]
                                                                + (unsigned __int64)(unsigned int)v1477[0] )
                              {
                                goto LABEL_520;
                              }
                              *v448 = 8;
                              *(_QWORD *)v1431 = *v122;
                              v435 = 4;
                            }
                            else if ( (int)RtlUIntAdd(v139, 8, (int *)&pcchLength) < 0
                                   || (int)RtlUIntAdd(v1477[0], pcchLength, v1477) < 0 )
                            {
                              goto LABEL_520;
                            }
                            v449 = ++v1476;
                            if ( *(_QWORD *)&v1477[1] )
                            {
                              v451 = *(int **)&v1477[1];
                              v1430 = *(_QWORD *)&v1477[1];
                              if ( v449 )
                              {
                                while ( (int)RtlUIntAdd(4u, *v451, (int *)&pcchLength) >= 0
                                     && (int)RtlULongLongAdd(v452, (unsigned int)pcchLength, (__int64 *)&v1430) >= 0 )
                                {
                                  v451 = (int *)v1430;
                                  if ( v454 + 1 >= v453 )
                                    goto LABEL_545;
                                }
                                goto LABEL_520;
                              }
LABEL_545:
                              if ( (int)RtlULongLongAdd((unsigned __int64)v451, 4LL, (__int64 *)&v1431) < 0
                                || (unsigned __int64)(v455 + 3) > *(_QWORD *)&v1477[1]
                                                                + (unsigned __int64)(unsigned int)v1477[0] )
                              {
                                goto LABEL_520;
                              }
                              *v455 = 8;
                              *(_QWORD *)v1431 = v1503;
                              v450 = 4;
                            }
                            else if ( (int)RtlUIntAdd(v435, 8, (int *)&pcchLength) < 0
                                   || (int)RtlUIntAdd(v1477[0], pcchLength, v1477) < 0 )
                            {
                              goto LABEL_520;
                            }
                            ++v1476;
                            if ( (int)RtlUIntAdd(v450, v450, (int *)&pcchLength) < 0
                              || (int)RtlUIntAdd(v456, 8, (int *)&v1427) < 0
                              || (int)RtlUIntAdd(v457, v1427, (int *)&pcchLength) < 0 )
                            {
                              goto LABEL_520;
                            }
                            v1503 = 0LL;
                            LODWORD(v1427) = 0;
                            v1430 = 0LL;
                            Size = 0LL;
                            LODWORD(v1426) = 0;
                            v458 = 0LL;
                            v1500 = 0LL;
                            v1433 = 0LL;
                            v1439 = 0LL;
                            v1435 = __rdtsc();
                            v1455 = 8;
                            v459 = RtlUIntAdd(8u, v1477[0], (int *)&v1455);
                            if ( v459 >= 0 )
                            {
                              v461 = (v1455 + 7) & 0xFFFFFFF8;
                              if ( v461 < v1455 )
                                goto LABEL_520;
                              v1455 = (v1455 + 7) & 0xFFFFFFF8;
                              v462 = v461;
                              v463 = GetProcessHeap();
                              v464 = HeapAlloc(v463, 8u, v462);
                              v1434 = v464;
                              if ( !v464 )
                                goto LABEL_520;
                              v1436 = (SIZE_T)v464;
                              *v464 = v1476;
                              v459 = RtlULongLongAdd((unsigned __int64)v464, 4LL, (__int64 *)&v1436);
                              if ( v459 < 0
                                || (v466 = v1436,
                                    *(_DWORD *)v1436 = v1477[0],
                                    v459 = RtlULongLongAdd(v466, v465, (__int64 *)&v1436),
                                    v459 < 0) )
                              {
                                v468 = GetProcessHeap();
                                HeapFree(v468, 0, v1434);
                                v460 = 0;
                              }
                              else
                              {
                                *(_QWORD *)(v1455 + v467 - 8) = v1435;
                                memcpy_0((void *)v1436, *(const void **)&v1477[1], (unsigned int)v1477[0]);
                                v1503 = (SIZE_T)v1434;
                                v460 = v1455;
                                LODWORD(v1427) = v1455;
                              }
                            }
                            v469 = v459 | 0x10000000;
                            if ( v469 < 0 )
                            {
LABEL_614:
                              v558 = v1503;
                              goto LABEL_615;
                            }
                            v1435 = 0LL;
                            v470 = v1503;
                            if ( v1503 )
                            {
                              v1434 = (LPVOID)v460;
                              if ( !v460
                                || (v1436 = v460 + 8LL,
                                    v471 = DirectUI::HAlloc((DirectUI *)v1436),
                                    v1502 = (SIZE_T)v471,
                                    v472 = 0,
                                    !v471) )
                              {
                                v469 = -805306367;
                                goto LABEL_616;
                              }
                              v473 = 0;
                              v1425 = 0;
                              v474 = 0LL;
                              if ( (_DWORD)v1427 )
                              {
                                do
                                  v473 ^= *(_BYTE *)(v470 + v474++);
                                while ( v474 < (unsigned int)v1427 );
                                v1425 = v473;
                              }
                              v1504 = (LPVOID)0xC81ECB17B1B54A58LL;
                              v475 = (unsigned __int8 *)v470;
                              v476 = (SIZE_T)v471;
                              v1505 = (SIZE_T)v471;
                              v477 = -1;
                              v1424 = 0;
                              LODWORD(dwBytes) = 0;
                              v478 = v1427 & 7;
                              if ( (v1427 & 7) != 0 )
                              {
                                v479 = 0;
                                v480 = 0;
                                LODWORD(v1438) = 0;
                                v481 = 56;
                                do
                                {
                                  v482 = *v475++;
                                  if ( v480 >= 4 )
                                    v479 |= v482 << v481;
                                  else
                                    v472 |= v482 << (v481 - 32);
                                  v1424 = v479;
                                  LODWORD(dwBytes) = v472;
                                  v480 = v1438 + 1;
                                  LODWORD(v1438) = v480;
                                  v481 -= 8;
                                }
                                while ( (int)v480 < (int)v478 );
                                v472 ^= 0xB17A307A;
                                v483 = v479 ^ 0x42F6B18D;
                                v484 = v472;
                                v485 = v483;
                                v1503 = v470;
                                v486 = (_BYTE *)v1505;
                                v487 = 0;
                                do
                                {
                                  v1505 = (SIZE_T)(v486 + 1);
                                  if ( v487 >= 4 )
                                  {
                                    v485 = __ROL4__(v485, 8);
                                    v488 = v485;
                                  }
                                  else
                                  {
                                    v484 = __ROL4__(v484, 8);
                                    v488 = v484;
                                  }
                                  *v486 = v488;
                                  ++v487;
                                  v486 = (_BYTE *)v1505;
                                }
                                while ( (int)v487 < (int)v478 );
                                v476 = v1505;
                                v20 = -2147024882;
                                if ( v478 <= 4 )
                                {
                                  v477 = 0;
                                  if ( v478 < 4 )
                                  {
                                    v472 = v472 >> (8 * (4 - v478)) << (8 * (4 - v478));
                                    v476 = v1505;
                                  }
                                }
                                else
                                {
                                  v477 = v483 >> (8 * (8 - v478)) << (8 * (8 - v478));
                                  v476 = v1505;
                                }
                              }
                              v489 = (unsigned int)v1427;
                              v490 = (unsigned __int64)(unsigned int)v1427 >> 3;
                              if ( v490 )
                              {
                                LODWORD(v1427) = WORD1(v1504);
                                v491 = WORD2(v1504);
                                v492 = (_BYTE *)(v476 + 7);
                                v493 = v475 + 2;
                                v494 = v490;
                                v495 = v1424;
                                v496 = dwBytes;
                                do
                                {
                                  v497 = v493[1] | ((*v493 | ((*(v493 - 1) | (*(v493 - 2) << 8)) << 8)) << 8);
                                  v498 = v493[5] | ((v493[4] | ((v493[3] | (v493[2] << 8)) << 8)) << 8);
                                  v499 = v498 ^ v477;
                                  v493 += 8;
                                  v500 = v497 ^ HIDWORD(v1504) ^ (v499 - 19032) ^ v472;
                                  v501 = (__ROR4__(v500, 7) + WORD1(v1504) * __ROR4__(v500 ^ HIDWORD(v1504), 15)) ^ v499;
                                  v502 = (v491 * __ROR4__(v501 - 1313519016, 9) - __ROR4__(v501, 10)) ^ v500;
                                  v503 = (__ROL4__(v502, 5) + HIWORD(v1504) * __ROL4__(v502 ^ v491, 4)) ^ v501;
                                  v504 = (HIDWORD(v1504) - (v503 ^ 0xB1B54A58)) ^ v502;
                                  v505 = (WORD1(v1504) * (v504 - 19032) - (v504 >> 6)) ^ v503;
                                  v506 = (19032 * (v491 ^ __ROR4__(v505, 15))) ^ v504;
                                  v507 = (v491 * (HIWORD(v1504) + __ROR4__(~v506, 3))) ^ v505;
                                  v508 = (v507 - 19032 - HIDWORD(v1504)) ^ v506;
                                  v509 = (v1427 * (v508 ^ HIWORD(v1504))) ^ __ROR4__(v508, 10) ^ v507;
                                  v510 = __ROR4__(v509, 3) ^ (v491 * __ROL4__(v509 ^ 0x4A58, 6)) ^ v508;
                                  v511 = (19032 * (__ROR4__(v510, 15) - HIWORD(v1504))) ^ v509;
                                  v512 = (v511 >> 15) ^ (19032 * __ROL4__(v511 - v491, 3)) ^ (v511 >> 1) ^ (19032 * (v511 ^ HIWORD(v1504))) ^ v510;
                                  v513 = (WORD1(v1504) * (v512 - v491) - (v512 >> 13)) ^ v511;
                                  v514 = __ROR4__(v513, 11) ^ (v491 * __ROR4__(-1313519016 - v513, 9)) ^ v512;
                                  v515 = (v514 + 1313519016 - HIWORD(v1504)) ^ v513;
                                  v516 = (19032 * (v1427 ^ v515) - __ROR4__(v515, 7)) ^ v514;
                                  v517 = (WORD1(v1504) * __ROL4__(HIWORD(v1504) ^ v516, 4) - __ROR4__(v516, 16)) ^ v515;
                                  v518 = (__ROR4__(v517, 4) + v491 * __ROR4__(-1313519016 - v517, 10)) ^ v516;
                                  v519 = __ROR4__(v518, 9) ^ (HIWORD(v1504) * __ROR4__(v518 + 1313519016, 4)) ^ v517;
                                  v520 = (19032 * __ROL4__(v519 ^ HIDWORD(v1504), 8) - __ROL4__(v519, 2)) ^ v518;
                                  v521 = (WORD1(v1504) * __ROR4__(HIDWORD(v1504) - v520, 11) - __ROR4__(v520, 12)) ^ v519;
                                  v522 = (v521 >> 8) ^ (v491 * (WORD1(v1504) ^ v521)) ^ v520;
                                  v523 = v522 ^ HIDWORD(v1504) ^ 0xB1B54A58;
                                  v524 = v496 ^ v522;
                                  v525 = v495 ^ v523 ^ v521;
                                  *(v492 - 4) = v524;
                                  v526 = __ROR4__(v524, 8);
                                  *v492 = v525;
                                  v527 = __ROR4__(v525, 8);
                                  *(v492 - 5) = v526;
                                  v528 = __ROR4__(v526, 8);
                                  *(v492 - 1) = v527;
                                  v529 = __ROR4__(v527, 8);
                                  *(v492 - 6) = v528;
                                  v530 = __ROR4__(v528, 8);
                                  *(v492 - 2) = v529;
                                  v531 = __ROR4__(v529, 8);
                                  *(v492 - 7) = v530;
                                  *(v492 - 3) = v531;
                                  v472 = __ROR4__(v530, 8);
                                  v477 = __ROR4__(v531, 8);
                                  v496 = v497;
                                  v495 = v498;
                                  v492 += 8;
                                  --v494;
                                }
                                while ( v494 );
                                v473 = v1425;
                                v19 = v1440;
                                v20 = -2147024882;
                                v138 = (unsigned int *)v1430;
                                v458 = (_DWORD *)v1500;
                                v489 = (unsigned __int64)v1434;
                              }
                              *(_QWORD *)(v1502 + v489) = v473;
                              phModule[2] = (HMODULE)(v489 + 8);
                              phModule[3] = (HMODULE)8;
                              phModule[4] = (HMODULE)160;
                              v532 = GetProcessHeap();
                              v533 = HeapAlloc(v532, 8u, 0x30uLL);
                              v1430 = (SIZE_T)v533;
                              if ( v533 )
                              {
                                *(_DWORD *)v533 = v1436;
                                v535 = GetProcessHeap();
                                v536 = HeapAlloc(v535, 8u, (unsigned int)v1436);
                                if ( !v536 )
                                  goto LABEL_589;
                                v533[1] = v536;
                                memcpy_0(v536, (const void *)v1502, (unsigned int)v1436);
                                *((_DWORD *)v533 + 4) = 160;
                                v537 = GetProcessHeap();
                                v538 = HeapAlloc(v537, 8u, 0xA0uLL);
                                if ( !v538 )
                                  goto LABEL_589;
                                v533[3] = v538;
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
                                *((_DWORD *)v533 + 8) = 8;
                                v539 = GetProcessHeap();
                                v540 = HeapAlloc(v539, 8u, 8uLL);
                                if ( v540 )
                                {
                                  v533[5] = v540;
                                  *v540 = qword_180755A18;
                                  v546 = (unsigned int *)v533;
                                  v534 = 0;
                                  v138 = v546;
                                  v1435 = 0LL;
                                }
                                else
                                {
LABEL_589:
                                  v534 = -1073741801;
                                  v541 = v1430;
                                  v1500 = *(_QWORD *)(v1430 + 8);
                                  if ( v1500 )
                                  {
                                    v542 = GetProcessHeap();
                                    HeapFree(v542, 0, (LPVOID)v1500);
                                    v541 = v1430;
                                    *(_QWORD *)(v1430 + 8) = 0LL;
                                  }
                                  v1500 = *(_QWORD *)(v541 + 24);
                                  if ( v1500 )
                                  {
                                    v543 = GetProcessHeap();
                                    HeapFree(v543, 0, (LPVOID)v1500);
                                    v541 = v1430;
                                    *(_QWORD *)(v1430 + 24) = 0LL;
                                  }
                                  v1500 = *(_QWORD *)(v541 + 40);
                                  if ( v1500 )
                                  {
                                    v544 = GetProcessHeap();
                                    HeapFree(v544, 0, (LPVOID)v1500);
                                    *(_QWORD *)(v1430 + 40) = 0LL;
                                  }
                                  v545 = GetProcessHeap();
                                  HeapFree(v545, 0, (LPVOID)v1430);
                                }
                              }
                              else
                              {
                                v534 = -1073741801;
                              }
                              v547 = GetProcessHeap();
                              HeapFree(v547, 0, (LPVOID)v1502);
                              v548 = v1435;
                              if ( v1435 )
                              {
                                v1430 = *(_QWORD *)(v1435 + 8);
                                if ( v1430 )
                                {
                                  v549 = GetProcessHeap();
                                  HeapFree(v549, 0, (LPVOID)v1430);
                                  v548 = v1435;
                                  *(_QWORD *)(v1435 + 8) = 0LL;
                                }
                                v1430 = *(_QWORD *)(v548 + 24);
                                if ( v1430 )
                                {
                                  v550 = GetProcessHeap();
                                  HeapFree(v550, 0, (LPVOID)v1430);
                                  v548 = v1435;
                                  *(_QWORD *)(v1435 + 24) = 0LL;
                                }
                                v1430 = *(_QWORD *)(v548 + 40);
                                if ( v1430 )
                                {
                                  v551 = GetProcessHeap();
                                  HeapFree(v551, 0, (LPVOID)v1430);
                                  *(_QWORD *)(v1435 + 40) = 0LL;
                                }
                                v552 = GetProcessHeap();
                                HeapFree(v552, 0, (LPVOID)v1435);
                              }
                              v469 = v534 | 0x10000000;
                              if ( v469 < 0 )
                                goto LABEL_614;
                              LODWORD(v1427) = 4;
                              v554 = RtlUIntAdd(4u, *v138, (int *)&v1427);
                              if ( v554 >= 0 )
                              {
                                v554 = RtlUIntAdd(v1427, v553, (int *)&v1427);
                                if ( v554 >= 0 )
                                {
                                  v554 = RtlUIntAdd(v1427, v138[4], (int *)&v1427);
                                  if ( v554 >= 0 )
                                  {
                                    v554 = RtlUIntAdd(v1427, 4, (int *)&v1427);
                                    if ( v554 >= 0 )
                                    {
                                      v554 = RtlUIntAdd(v1427, v138[8], (int *)&v1427);
                                      if ( v554 >= 0 )
                                      {
                                        v555 = v1427;
                                        v556 = GetProcessHeap();
                                        v557 = HeapAlloc(v556, 8u, v555);
                                        v1430 = (SIZE_T)v557;
                                        if ( !v557 )
                                        {
LABEL_613:
                                          v469 = -805306345;
                                          goto LABEL_614;
                                        }
                                        v1500 = (size_t)v557;
                                        *v557 = *v138;
                                        v554 = RtlULongLongAdd((unsigned __int64)v557, 4LL, (__int64 *)&v1500);
                                        if ( v554 < 0 )
                                          goto LABEL_650;
                                        memcpy_0((void *)v1500, *((const void **)v138 + 1), *v138);
                                        v554 = RtlULongLongAdd(v1500, *v138, (__int64 *)&v1500);
                                        if ( v554 < 0 )
                                          goto LABEL_650;
                                        v577 = v1500;
                                        *(_DWORD *)v1500 = v138[4];
                                        v554 = RtlULongLongAdd(v577, 4LL, (__int64 *)&v1500);
                                        if ( v554 < 0
                                          || (memcpy_0((void *)v1500, *((const void **)v138 + 3), v138[4]),
                                              v554 = RtlULongLongAdd(v1500, v138[4], (__int64 *)&v1500),
                                              v554 < 0)
                                          || (v578 = v1500,
                                              *(_DWORD *)v1500 = v138[8],
                                              v554 = RtlULongLongAdd(v578, 4LL, (__int64 *)&v1500),
                                              v554 < 0)
                                          || (memcpy_0((void *)v1500, *((const void **)v138 + 5), v138[8]),
                                              v554 = RtlULongLongAdd(v1500, v138[8], (__int64 *)&v1500),
                                              v554 < 0) )
                                        {
LABEL_650:
                                          v579 = GetProcessHeap();
                                          HeapFree(v579, 0, (LPVOID)v1430);
                                        }
                                        else
                                        {
                                          Size = v1430;
                                          LODWORD(v1426) = v1427;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                              v469 = v554 | 0x10000000;
                              if ( v469 < 0 )
                                goto LABEL_614;
                              v1456 = 8;
                              v580 = RtlUIntAdd(8u, pcchLength, (int *)&v1456);
                              v469 = v580 | 0x10000000;
                              if ( v580 >= 0 )
                              {
                                v583 = (v1456 + 7) & 0xFFFFFFF8;
                                if ( v583 < v1456 )
                                {
                                  v469 = -1073741675;
                                  goto LABEL_614;
                                }
                                v1463 = (v1456 + 7) & 0xFFFFFFF8;
                                v469 = RtlUIntAdd(v583, v581, (int *)&v1463);
                                if ( v469 < 0 )
                                  goto LABEL_614;
                                if ( *(_QWORD *)&v1477[1] == v584 || v1476 <= 1 )
                                {
                                  v469 = -1073741811;
                                  goto LABEL_614;
                                }
                                v1430 = *(_QWORD *)&v1477[1];
                                v469 = RtlULongLongAdd(*(unsigned __int64 *)&v1477[1], 4LL, (__int64 *)&v1430);
                                if ( v469 < 0 )
                                  goto LABEL_664;
                                v469 = RtlULongLongAdd(v1430, v585, (__int64 *)&v1430);
                                if ( v469 < 0 )
                                  goto LABEL_664;
                                LODWORD(pcchLength) = *(_DWORD *)v1430;
                                v469 = RtlULongLongAdd(v1430, 4LL, (__int64 *)&v1430);
                                if ( v469 < 0 )
                                  goto LABEL_664;
                                if ( v1476 <= 2 )
                                {
                                  v469 = -1073741811;
LABEL_664:
                                  v558 = v1503;
                                  goto LABEL_615;
                                }
                                v587 = *(_DWORD **)&v1477[1];
                                v1430 = *(_QWORD *)&v1477[1];
                                Size = v586;
                                while ( 1 )
                                {
                                  LODWORD(v1427) = *v587;
                                  v469 = RtlULongLongAdd((unsigned __int64)v587, 4LL, (__int64 *)&v1430);
                                  if ( v469 < 0 )
                                    break;
                                  v469 = RtlULongLongAdd(v1430, (unsigned int)v1427, (__int64 *)&v1430);
                                  if ( v469 < 0 )
                                    break;
                                  v587 = (_DWORD *)v1430;
                                  if ( (unsigned int)(v588 + 1) >= 2 )
                                  {
                                    v469 = RtlULongLongAdd(v1430, 4LL, (__int64 *)&v1430);
                                    if ( v469 < 0 )
                                      break;
                                    LODWORD(v1427) = 4;
                                    v469 = RtlUIntAdd(4u, v1463, (int *)&v1427);
                                    if ( v469 < 0 )
                                      goto LABEL_680;
                                    v469 = RtlUIntAdd(v1427, 4, (int *)&v1427);
                                    if ( v469 < 0 )
                                      goto LABEL_680;
                                    v469 = RtlUIntAdd(v1427, pcchLength, (int *)&v1427);
                                    if ( v469 < 0 )
                                      goto LABEL_680;
                                    v469 = RtlUIntAdd(v1427, 4, (int *)&v1427);
                                    if ( v469 < 0 )
                                      goto LABEL_680;
                                    v469 = RtlUIntAdd(v1427, v589, (int *)&v1427);
                                    if ( v469 < 0 )
                                      goto LABEL_680;
                                    v590 = v1427;
                                    LODWORD(pcchLength) = v1427;
                                    if ( (unsigned int)v1427 > 0x400000 )
                                    {
                                      v469 = -2147418113;
                                      break;
                                    }
                                    goto LABEL_681;
                                  }
                                }
LABEL_615:
                                if ( !v558 )
                                {
LABEL_617:
                                  if ( v138 )
                                  {
                                    v1503 = *((_QWORD *)v138 + 1);
                                    if ( v1503 )
                                    {
                                      v560 = GetProcessHeap();
                                      HeapFree(v560, 0, (LPVOID)v1503);
                                      *((_QWORD *)v138 + 1) = 0LL;
                                    }
                                    v1503 = *((_QWORD *)v138 + 3);
                                    if ( v1503 )
                                    {
                                      v561 = GetProcessHeap();
                                      HeapFree(v561, 0, (LPVOID)v1503);
                                      *((_QWORD *)v138 + 3) = 0LL;
                                    }
                                    v1503 = *((_QWORD *)v138 + 5);
                                    if ( v1503 )
                                    {
                                      v562 = GetProcessHeap();
                                      HeapFree(v562, 0, (LPVOID)v1503);
                                      *((_QWORD *)v138 + 5) = 0LL;
                                    }
                                    v563 = GetProcessHeap();
                                    HeapFree(v563, 0, v138);
                                  }
                                  v564 = (void *)Size;
                                  if ( Size )
                                  {
                                    v565 = GetProcessHeap();
                                    HeapFree(v565, 0, v564);
                                  }
                                  if ( v458 )
                                  {
                                    v566 = GetProcessHeap();
                                    HeapFree(v566, 0, v458);
                                  }
                                  v567 = v1433;
                                  if ( v1433 )
                                  {
                                    v568 = (void *)*((_QWORD *)v1433 + 1);
                                    if ( v568 )
                                    {
                                      v569 = GetProcessHeap();
                                      HeapFree(v569, 0, v568);
                                      v567[1] = 0LL;
                                    }
                                    v570 = (void *)v567[3];
                                    if ( v570 )
                                    {
                                      v571 = GetProcessHeap();
                                      HeapFree(v571, 0, v570);
                                      v567[3] = 0LL;
                                    }
                                    v572 = (void *)v567[5];
                                    if ( v572 )
                                    {
                                      v573 = GetProcessHeap();
                                      HeapFree(v573, 0, v572);
                                      v567[5] = 0LL;
                                    }
                                    v574 = GetProcessHeap();
                                    HeapFree(v574, 0, v567);
                                  }
                                  v575 = (void *)v1439;
                                  if ( v1439 )
                                  {
                                    v576 = GetProcessHeap();
                                    HeapFree(v576, 0, v575);
                                  }
                                  if ( v469 >= 0 && LODWORD(v1478[0]) && v1478[1] )
                                  {
                                    v1503 = (SIZE_T)v1478[1];
                                    RtlULongLongAdd((unsigned __int64)v1478[1], 4LL, (__int64 *)&v1503);
                                  }
                                  goto LABEL_520;
                                }
LABEL_616:
                                v559 = GetProcessHeap();
                                HeapFree(v559, 0, (LPVOID)v1503);
                                goto LABEL_617;
                              }
                              v558 = v1503;
LABEL_680:
                              v590 = 0;
                              LODWORD(pcchLength) = 0;
                              if ( v469 < 0 )
                                goto LABEL_615;
LABEL_681:
                              v1435 = v558;
                              v1430 = (SIZE_T)v138;
                              v1500 = v582;
                              v591 = v590;
                              v592 = GetProcessHeap();
                              v593 = HeapAlloc(v592, 8u, v591);
                              if ( v593 )
                              {
                                v458 = v593;
                                v594 = v1500;
                                if ( !v1500 )
                                {
                                  v469 = -2147024809;
LABEL_684:
                                  Size = v594;
LABEL_693:
                                  v138 = (unsigned int *)v1430;
                                  v558 = v1435;
                                  v1503 = v1435;
                                  goto LABEL_615;
                                }
                                v1488[0] = v1500;
                                v1489 = v1426;
                                v1488[1] = v593;
                                v1490 = pcchLength;
                                v1491 = 0;
                                if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                  && (v597 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                {
                                  v598 = ((__int64 (__fastcall *)(__int64, _QWORD *))v597)(134LL, v1488);
                                  v469 = v598 | 0x10000000;
                                  v596 = pcchLength;
                                  if ( v598 >= 0 )
                                  {
                                    v596 = v1490;
                                    v599 = v1435;
                                    v600 = v1430;
                                    goto LABEL_699;
                                  }
                                }
                                else
                                {
                                  v595 = GetLastError();
                                  v469 = v595;
                                  if ( v595 > 0 )
                                    v469 = (unsigned __int16)v595 | 0x80070000;
                                  if ( v469 >= 0 )
                                    v469 = -2147467259;
                                  v596 = pcchLength;
                                }
                                Size = v594;
                                if ( v469 == -805306333 )
                                {
                                  v469 = -2147024774;
                                  goto LABEL_693;
                                }
                                v600 = v1430;
                                v138 = (unsigned int *)v1430;
                                v599 = v1435;
                                v558 = v1435;
                                v1503 = v1435;
                                if ( v469 < 0 )
                                  goto LABEL_615;
                                v594 = v1500;
LABEL_699:
                                if ( v596 < 4 )
                                {
LABEL_700:
                                  v469 = -805306306;
LABEL_701:
                                  Size = v594;
                                  v138 = (unsigned int *)v600;
                                  v558 = v599;
                                  v1503 = v599;
                                  goto LABEL_615;
                                }
                                v601 = (unsigned int)*v458;
                                LODWORD(pcchLength) = *v458;
                                v602 = v458 + 1;
                                if ( v458 + 1 < v458 )
                                  goto LABEL_818;
                                if ( v596 - 4 < (unsigned int)v601 )
                                  goto LABEL_700;
                                v1503 = v601;
                                v603 = (_DWORD *)((char *)v602 + v601);
                                Size = (SIZE_T)v602 + v601;
                                if ( (_DWORD *)((char *)v602 + v601) < v602 || (unsigned int)v601 >= 0xFFFFFFFC )
                                  goto LABEL_818;
                                if ( v596 - ((_DWORD)v601 + 4) < 4 )
                                  goto LABEL_700;
                                v604 = (unsigned int)*v603;
                                LODWORD(v1427) = *v603;
                                v605 = (SIZE_T)(v603 + 1);
                                if ( v605 < Size )
                                  goto LABEL_818;
                                LODWORD(v1426) = v601 + 8;
                                if ( (int)v601 + 8 < (unsigned int)(v601 + 4) )
                                  goto LABEL_818;
                                v606 = v1426;
                                if ( v596 - (unsigned int)v1426 < (unsigned int)v604 )
                                  goto LABEL_700;
                                v1500 = v605 + v604;
                                if ( v605 + v604 < v605 )
                                  goto LABEL_818;
                                v607 = v1426 + v604;
                                LODWORD(v1426) = v1426 + v604;
                                if ( v606 + (unsigned int)v604 < v606 )
                                  goto LABEL_818;
                                if ( v596 - v607 < 4 )
                                  goto LABEL_700;
                                v608 = v1500;
                                v609 = *(_DWORD *)v1500;
                                v1424 = *(_DWORD *)v1500;
                                v1500 += 4LL;
                                if ( v1500 < v608 )
                                  goto LABEL_818;
                                v610 = v1426 + 4;
                                if ( (int)v1426 + 4 < (unsigned int)v1426 )
                                  goto LABEL_818;
                                if ( v596 - v610 < v609 )
                                  goto LABEL_700;
                                if ( v610 + v609 < v610 )
                                {
LABEL_818:
                                  v469 = -805306219;
                                  goto LABEL_701;
                                }
                                if ( v596 != v610 + v609 || v609 + (_DWORD)v601 + (_DWORD)v604 + 12LL != v596 )
                                  goto LABEL_700;
                                v611 = GetProcessHeap();
                                v612 = HeapAlloc(v611, 8u, 0x30uLL);
                                v1434 = v612;
                                if ( !v612 )
                                {
                                  v469 = -805306345;
                                  goto LABEL_684;
                                }
                                if ( v458 == (_DWORD *)-4LL )
                                {
                                  *v612 = 0;
                                  *((_QWORD *)v612 + 1) = 0LL;
                                }
                                else
                                {
                                  *v612 = pcchLength;
                                  v613 = GetProcessHeap();
                                  v614 = HeapAlloc(v613, 8u, v1503);
                                  if ( !v614 )
                                    goto LABEL_731;
                                  *((_QWORD *)v612 + 1) = v614;
                                  memcpy_0(v614, v458 + 1, v1503);
                                }
                                if ( Size == -4LL )
                                {
                                  v612[4] = 0;
                                  *((_QWORD *)v612 + 3) = 0LL;
LABEL_729:
                                  if ( v1500 )
                                  {
                                    v618 = v1424;
                                    v612[8] = v1424;
                                    v1503 = v618;
                                    v619 = GetProcessHeap();
                                    v620 = HeapAlloc(v619, 8u, v1503);
                                    if ( !v620 )
                                      goto LABEL_731;
                                    *((_QWORD *)v612 + 5) = v620;
                                    memcpy_0(v620, (const void *)v1500, v1503);
                                  }
                                  else
                                  {
                                    v612[8] = 0;
                                    *((_QWORD *)v612 + 5) = 0LL;
                                  }
                                  v1433 = v612;
                                  v621 = 0;
                                  v1500 = (size_t)v458;
                                  Size = v594;
                                  v138 = (unsigned int *)v1430;
                                  v1503 = v1435;
                                  v558 = v1435;
                                  v627 = (unsigned int *)v1433;
                                  goto LABEL_741;
                                }
                                v615 = (unsigned int)v1427;
                                v612[4] = v1427;
                                v1503 = v615;
                                v616 = GetProcessHeap();
                                v617 = HeapAlloc(v616, 8u, v1503);
                                if ( v617 )
                                {
                                  *((_QWORD *)v612 + 3) = v617;
                                  memcpy_0(v617, (const void *)(Size + 4), v1503);
                                  goto LABEL_729;
                                }
LABEL_731:
                                Size = v594;
                                v138 = (unsigned int *)v1430;
                                v621 = -1073741801;
                                v1500 = (size_t)v458;
                                v1503 = v1435;
                                v1433 = 0LL;
                                v622 = v1434;
                                v1435 = *((_QWORD *)v1434 + 1);
                                if ( v1435 )
                                {
                                  v623 = GetProcessHeap();
                                  HeapFree(v623, 0, (LPVOID)v1435);
                                  v622 = v1434;
                                  *((_QWORD *)v1434 + 1) = 0LL;
                                }
                                v1435 = v622[3];
                                if ( v1435 )
                                {
                                  v624 = GetProcessHeap();
                                  HeapFree(v624, 0, (LPVOID)v1435);
                                  v622 = v1434;
                                  *((_QWORD *)v1434 + 3) = 0LL;
                                }
                                v1435 = v622[5];
                                if ( v1435 )
                                {
                                  v625 = GetProcessHeap();
                                  HeapFree(v625, 0, (LPVOID)v1435);
                                  *((_QWORD *)v1434 + 5) = 0LL;
                                }
                                v626 = GetProcessHeap();
                                HeapFree(v626, 0, v1434);
                                v627 = 0LL;
                                v1433 = 0LL;
                                v1500 = (size_t)v458;
                                v1430 = (SIZE_T)v138;
                                v558 = v1503;
LABEL_741:
                                v469 = v621 | 0x10000000;
                                if ( v469 < 0 )
                                  goto LABEL_615;
                                v1435 = 0LL;
                                if ( !v627 || (v1434 = (LPVOID)*((_QWORD *)v627 + 1)) == 0LL || !*v627 )
                                {
                                  v469 = -805306355;
                                  goto LABEL_615;
                                }
                                v628 = *v627 - 8LL;
                                v1436 = v628;
                                v629 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v628);
                                v631 = v629;
                                v1439 = (SIZE_T)v629;
                                if ( !v629 )
                                {
                                  v691 = 0LL;
                                  goto LABEL_815;
                                }
                                LOBYTE(v630) = 0;
                                v1425 = 0;
                                v1502 = 0x7F1137FAB69605ELL;
                                v632 = (char *)v1434;
                                v1504 = v1434;
                                v633 = (SIZE_T)v629;
                                v1505 = (SIZE_T)v629;
                                v1506 = (void *)(v628 & 7);
                                if ( (v628 & 7) != 0 )
                                {
                                  LODWORD(v1427) = 0;
                                  v634 = 56;
                                  v635 = (unsigned __int8 *)v1504;
                                  v630 = 0LL;
                                  v636 = 0;
                                  do
                                  {
                                    v637 = *v635++;
                                    if ( (unsigned int)v636 >= 4 )
                                    {
                                      v630 = (v637 << v634) | (unsigned int)v630;
                                      v638 = v1427;
                                    }
                                    else
                                    {
                                      v638 = (v637 << (v634 - 32)) | v1427;
                                      LODWORD(v1427) = v638;
                                    }
                                    ++v636;
                                    v634 -= 8;
                                  }
                                  while ( v636 < (int)v1506 );
                                  LODWORD(pcchLength) = v630;
                                  LODWORD(v1426) = v638 ^ 0x92F65A5;
                                  v639 = v630 ^ 0x699A899C;
                                  v1424 = 0;
                                  v1504 = v635;
                                  v640 = v638 ^ 0x92F65A5;
                                  v641 = v630 ^ 0x699A899C;
                                  v1500 = (size_t)v458;
                                  v1430 = (SIZE_T)v138;
                                  v631 = (DirectUI *)v1439;
                                  LOBYTE(v630) = v1425;
                                  v20 = -2147024882;
                                  v642 = (unsigned int)v1506;
                                  v643 = (_BYTE *)v1439;
                                  v644 = 0;
                                  do
                                  {
                                    v1505 = (SIZE_T)(v643 + 1);
                                    if ( v644 >= 4 )
                                    {
                                      v641 = __ROL4__(v641, 8);
                                      v645 = v641;
                                    }
                                    else
                                    {
                                      v640 = __ROL4__(v640, 8);
                                      v645 = v640;
                                    }
                                    *v643 = v645;
                                    ++v644;
                                    v643 = (_BYTE *)v1505;
                                  }
                                  while ( (int)v644 < (int)v642 );
                                  v633 = v1505;
                                  v646 = v1426;
                                  if ( v642 > 4 )
                                  {
                                    v647 = v639 >> (8 * (8 - v642)) << (8 * (8 - v642));
                                    v633 = v1505;
LABEL_760:
                                    v632 = (char *)v1504;
                                    goto LABEL_761;
                                  }
                                  v647 = 0;
                                  if ( v642 >= 4 )
                                    goto LABEL_760;
                                  v632 = (char *)v1504;
                                  v646 = (unsigned int)v1426 >> (8 * (4 - v642)) << (8 * (4 - v642));
                                  v633 = v1505;
                                }
                                else
                                {
                                  LODWORD(v1427) = 0;
                                  LODWORD(pcchLength) = -1;
                                  v647 = 0;
                                  v646 = 0;
                                }
LABEL_761:
                                v1504 = (LPVOID)(v1436 >> 3);
                                if ( v1436 >> 3 )
                                {
                                  v648 = HIDWORD(v1502);
                                  LODWORD(v1426) = WORD2(v1502);
                                  v1424 = WORD1(v1502);
                                  LODWORD(dwBytes) = 24670;
                                  v649 = (_BYTE *)(v633 + 7);
                                  v650 = (unsigned __int8 *)(v632 + 2);
                                  v651 = v1427;
                                  v652 = pcchLength;
                                  v653 = (char *)v1504;
                                  v654 = WORD2(v1502);
                                  do
                                  {
                                    v655 = v650[1] | ((*v650 | ((*(v650 - 1) | (*(v650 - 2) << 8)) << 8)) << 8);
                                    v656 = v650[5] | ((v650[4] | ((v650[3] | (v650[2] << 8)) << 8)) << 8);
                                    v657 = v655 ^ v646;
                                    v650 += 8;
                                    v658 = v657 ^ v648 ^ 0xAB69605E ^ v656 ^ v647;
                                    v659 = (__ROL4__(v658, 10) + v654 * __ROL4__(v658 + 1419157410, 5)) ^ v657;
                                    v660 = (WORD1(v1502) * __ROR4__(v659 + v648, 9) - __ROL4__(v659, 2)) ^ v658;
                                    v661 = (dwBytes * (v660 - v654) - (v660 >> 13)) ^ v659;
                                    v662 = (HIWORD(v1502) * __ROL4__(v661 ^ WORD1(v1502), 6) - __ROL4__(v661, 2)) ^ v660;
                                    v663 = (v648 - (v662 ^ 0xAB69605E)) ^ v661;
                                    v664 = (v1424 * (v663 ^ v654)) ^ __ROR4__(v663, 6) ^ v662;
                                    v665 = (__ROL4__(v664, 2) + dwBytes * __ROR4__(v664 + v648, 15)) ^ v663;
                                    v666 = (HIWORD(v1502) * __ROR4__(v665 + 1419157410, 14) - __ROL4__(v665, 8)) ^ v664;
                                    v667 = __ROR4__(v666, 10) ^ (v654 * __ROR4__(v666 ^ 0xAB69605E, 12)) ^ v665;
                                    v668 = (v667 >> 10) ^ (WORD1(v1502) * (v667 ^ HIWORD(v1502))) ^ v666;
                                    v669 = (HIWORD(v1502) * (dwBytes + __ROR4__(~v668, 5))) ^ v667;
                                    v670 = (v669 - HIWORD(v1502)) ^ 0xAB69605E ^ v668;
                                    v671 = ((v670 >> 2) + v654 * __ROL4__(v670 ^ HIWORD(v1502), 2)) ^ v669;
                                    v672 = (__ROL4__(v671, 7) + WORD1(v1502) * __ROR4__(v671 - v648, 6)) ^ v670;
                                    v673 = (dwBytes * (v672 ^ v654) + __ROR4__(v672, 9)) ^ v671;
                                    v674 = (__ROL4__(v673, 7) + HIWORD(v1502) * __ROL4__(v673 ^ WORD1(v1502), 5)) ^ v672;
                                    v675 = v648 ^ v674 ^ 0xAB69605E ^ v673;
                                    v676 = (v654 * (__ROR4__(v675, 3) - WORD1(v1502))) ^ v674;
                                    v677 = (dwBytes * __ROR4__(v676 - v648, 1) - __ROR4__(v676, 6)) ^ v675;
                                    v678 = (__ROL4__(v677, 14) + HIWORD(v1502) * __ROL4__(v677 - 1419157410, 3)) ^ v676;
                                    v679 = (v654 * __ROL4__(v678 - 1419157410, 15) - __ROR4__(v678, 14)) ^ v677;
                                    v680 = (v679 >> 3) ^ (WORD1(v1502) * (v679 ^ dwBytes)) ^ v678;
                                    v681 = v651 ^ __ROL4__(v680, 2) ^ (dwBytes * __ROL4__(v648 ^ v680, 4)) ^ v679;
                                    v682 = v652 ^ v680;
                                    *(v649 - 4) = v681;
                                    v683 = __ROR4__(v681, 8);
                                    *v649 = v682;
                                    v684 = __ROR4__(v682, 8);
                                    *(v649 - 5) = v683;
                                    v685 = __ROR4__(v683, 8);
                                    *(v649 - 1) = v684;
                                    v686 = __ROR4__(v684, 8);
                                    *(v649 - 6) = v685;
                                    v687 = __ROR4__(v685, 8);
                                    *(v649 - 2) = v686;
                                    v688 = __ROR4__(v686, 8);
                                    *(v649 - 7) = v687;
                                    *(v649 - 3) = v688;
                                    v646 = __ROR4__(v687, 8);
                                    v647 = __ROR4__(v688, 8);
                                    v651 = v655;
                                    v652 = v656;
                                    v649 += 8;
                                    --v653;
                                  }
                                  while ( v653 );
                                  v630 = v1425;
                                  v19 = v1440;
                                  v20 = -2147024882;
                                  v138 = (unsigned int *)v1430;
                                  v458 = (_DWORD *)v1500;
                                  v631 = (DirectUI *)v1439;
                                }
                                for ( m = 0LL; m < v1436; ++m )
                                  LOBYTE(v630) = *((_BYTE *)v631 + m) ^ v630;
                                v1430 = v1503;
                                v1500 = (size_t)v138;
                                v1502 = Size;
                                v690 = v1433;
                                if ( (unsigned __int8)v630 != *(_QWORD *)((char *)v1434 + v1436) )
                                {
                                  DirectUI::HFree(v631, (void *)v630);
                                  v691 = (void *)v1435;
LABEL_815:
                                  if ( v691 )
                                  {
                                    v707 = GetProcessHeap();
                                    HeapFree(v707, 0, v691);
                                  }
                                  v469 = -805306367;
                                  v1439 = 0LL;
                                  goto LABEL_614;
                                }
                                LODWORD(pcchLength) = 0;
                                v1435 = (SIZE_T)v631;
                                if ( (unsigned int)v1436 < 4 )
                                {
                                  Size = v1502;
LABEL_774:
                                  v558 = v1430;
LABEL_775:
                                  v1433 = v690;
                                  v1439 = (SIZE_T)v631;
                                  v692 = -1073741762;
                                  v1503 = v558;
LABEL_807:
                                  v469 = v692 | 0x10000000;
                                  goto LABEL_615;
                                }
                                LODWORD(v1427) = *(_DWORD *)v631;
                                v692 = RtlULongLongAdd((unsigned __int64)v631, 4LL, (__int64 *)&v1435);
                                v1439 = v693;
                                v1433 = v694;
                                Size = v1502;
                                v558 = v1430;
                                v1503 = v1430;
                                if ( v692 < 0 )
                                  goto LABEL_807;
                                v692 = RtlUIntAdd(0, 4, (int *)&pcchLength);
                                v1439 = (SIZE_T)v631;
                                v1433 = v690;
                                Size = v1502;
                                v1503 = v558;
                                if ( v692 < 0 )
                                  goto LABEL_807;
                                if ( (unsigned int)(v1436 - pcchLength) < 4 )
                                {
                                  Size = v1502;
                                  goto LABEL_775;
                                }
                                LODWORD(v1426) = *(_DWORD *)v1435;
                                v692 = RtlULongLongAdd(v1435, 4LL, (__int64 *)&v1435);
                                v1439 = v695;
                                v1433 = v696;
                                Size = v1502;
                                v1503 = v558;
                                if ( v692 < 0 )
                                  goto LABEL_807;
                                v692 = RtlUIntAdd(pcchLength, 4, (int *)&pcchLength);
                                v1439 = (SIZE_T)v631;
                                v1433 = v690;
                                Size = v1502;
                                v1503 = v558;
                                if ( v692 < 0 )
                                  goto LABEL_807;
                                if ( (int)v1436 - (int)pcchLength < (unsigned int)v1426 )
                                {
                                  Size = v1502;
                                  goto LABEL_774;
                                }
                                v692 = RtlUIntAdd(pcchLength, v1426, (int *)&pcchLength);
                                v1439 = (SIZE_T)v631;
                                v1433 = v690;
                                Size = v1502;
                                v558 = v1430;
                                v1503 = v1430;
                                if ( v692 < 0 )
                                  goto LABEL_807;
                                if ( (unsigned __int64)v631 + (unsigned int)v1436 < (unsigned int)v1426 + v1435
                                  || (unsigned __int64)v631 + (unsigned int)v1436 - v1435 - (unsigned int)v1426 >= 8 )
                                {
                                  Size = v1502;
                                  v138 = (unsigned int *)v1500;
                                  goto LABEL_774;
                                }
                                v697 = 0LL;
                                v1434 = 0LL;
                                v692 = 0;
                                LODWORD(pcchLength) = 0;
                                v1439 = (SIZE_T)v631;
                                v1433 = v690;
                                Size = v1502;
                                v138 = (unsigned int *)v1500;
                                v1503 = v1430;
                                if ( v1435 )
                                {
                                  v1436 = v1435;
                                  v692 = RtlULongLongAdd(v1435, (unsigned int)v1426, (__int64 *)&v1505);
                                  v1439 = v698;
                                  v1433 = v699;
                                  Size = v1502;
                                  v1503 = v1430;
                                  if ( v692 < 0 )
                                  {
LABEL_806:
                                    v558 = v1503;
                                    goto LABEL_807;
                                  }
                                  v1439 = v698;
                                  v1433 = v699;
                                  Size = v1502;
                                  v558 = v1430;
                                  v1503 = v1430;
                                  if ( v1436 < v1505 )
                                  {
                                    v1439 = v698;
                                    v1433 = v699;
                                    Size = v1502;
                                    v1503 = v1430;
                                    v700 = v1436;
                                    while ( 1 )
                                    {
                                      v1430 = v558;
                                      v1507 = (LPVOID)v1439;
                                      v692 = RtlULongLongAdd(v700, 4LL, (__int64 *)&v1448);
                                      if ( v692 < 0 )
                                        goto LABEL_806;
                                      if ( (unsigned __int64)v1448 > v1505 )
                                        goto LABEL_799;
                                      v692 = RtlUIntAdd(4u, *v701, (int *)&v1424);
                                      if ( v692 < 0 )
                                        goto LABEL_807;
                                      v692 = RtlULongLongAdd(v1436, v1424, (__int64 *)&dwBytes);
                                      v1439 = (SIZE_T)v1507;
                                      v1433 = v703;
                                      Size = v702;
                                      v1503 = v1430;
                                      if ( v692 < 0 )
                                        goto LABEL_806;
                                      v700 = dwBytes;
                                      v1436 = dwBytes;
                                      v704 = v1505;
                                      v1433 = v703;
                                      Size = v702;
                                      v558 = v1430;
                                      v1503 = v1430;
                                      if ( dwBytes > v1505 )
                                      {
                                        v692 = -1073741811;
                                        v1439 = (SIZE_T)v1507;
                                        goto LABEL_807;
                                      }
                                      LODWORD(pcchLength) = pcchLength + 1;
                                      v1439 = (SIZE_T)v1507;
                                      if ( dwBytes >= v1505 )
                                      {
                                        v1439 = (SIZE_T)v1507;
                                        v1433 = v703;
                                        Size = v702;
                                        v558 = v1430;
                                        v1503 = v1430;
                                        goto LABEL_801;
                                      }
                                    }
                                  }
                                  v700 = v1436;
                                  v704 = v1505;
LABEL_801:
                                  if ( v700 != v704 )
                                  {
LABEL_799:
                                    v692 = -1073741811;
                                    goto LABEL_807;
                                  }
                                  v697 = v1434;
                                }
                                v705 = (unsigned int)v1426;
                                if ( (_DWORD)v1426 )
                                {
                                  v706 = GetProcessHeap();
                                  v697 = HeapAlloc(v706, 8u, (unsigned int)v1426);
                                  v1434 = v697;
                                  if ( !v697 )
                                  {
                                    v692 = -1073741801;
                                    goto LABEL_806;
                                  }
                                  v692 = 0;
                                  v705 = (unsigned int)v1426;
                                }
                                if ( v1435 )
                                {
                                  memcpy_0(v697, (const void *)v1435, v705);
                                  v697 = v1434;
                                }
                                v1478[1] = v697;
                                LODWORD(v1478[0]) = pcchLength;
                                if ( (_DWORD)v1427 != (_DWORD)pcchLength )
                                  v692 = -1073741762;
                                goto LABEL_806;
                              }
                              goto LABEL_613;
                            }
LABEL_520:
                            v116 = v1432;
                            goto LABEL_521;
                          }
                          v428 = *(int **)&v1477[1];
                          v1430 = *(_QWORD *)&v1477[1];
                          if ( v137 )
                          {
                            while ( (int)RtlUIntAdd(4u, *v428, (int *)&pcchLength) >= 0 )
                            {
                              if ( (int)RtlULongLongAdd(v429, (unsigned int)pcchLength, (__int64 *)&v1430) < 0 )
                                goto LABEL_820;
                              v428 = (int *)v1430;
                              if ( v430 + 1 >= v431 )
                                goto LABEL_514;
                            }
                            goto LABEL_520;
                          }
LABEL_514:
                          if ( (int)RtlULongLongAdd((unsigned __int64)v428, 4LL, (__int64 *)&v1431) >= 0
                            && (unsigned __int64)(v432 + 41) <= *(_QWORD *)&v1477[1]
                                                              + (unsigned __int64)(unsigned int)v1477[0] )
                          {
                            *v432 = 160;
                            v433 = v1431;
                            *(_OWORD *)v1431 = *v119;
                            *((_OWORD *)v433 + 1) = v119[1];
                            *((_OWORD *)v433 + 2) = v119[2];
                            *((_OWORD *)v433 + 3) = v119[3];
                            *((_OWORD *)v433 + 4) = v119[4];
                            *((_OWORD *)v433 + 5) = v119[5];
                            *((_OWORD *)v433 + 6) = v119[6];
                            v434 = v139 + 124;
                            *(_OWORD *)((char *)v433 + v434 - 16) = v119[7];
                            *(_OWORD *)((char *)v433 + v434) = *(_OWORD *)((char *)v119 + v434);
                            *(_OWORD *)((char *)v433 + v434 + 16) = *(_OWORD *)((char *)v119 + v434 + 16);
                            v140 = v1476 + 1;
                            v138 = 0LL;
                            goto LABEL_517;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
LABEL_820:
            v116 = v119;
            goto LABEL_521;
          }
          if ( !LODWORD(lpMem[0]) )
          {
LABEL_275:
            v19 = -1073425151;
            goto LABEL_152;
          }
          if ( !lpMem[1] )
          {
LABEL_447:
            v19 = -1073741811;
            goto LABEL_152;
          }
          v396 = lpMem[1];
          v1442 = lpMem[1];
          v19 = RtlULongLongAdd((unsigned __int64)lpMem[1], 4LL, (__int64 *)&v1442);
          LODWORD(v1440) = v19;
          if ( v19 < 0 )
            goto LABEL_153;
          v398 = (int *)v1442;
          if ( !*v396 )
            v398 = 0LL;
          if ( *v396 == (_DWORD)v397 )
          {
            v19 = *v398;
            LODWORD(v1440) = v19;
            if ( v19 == -805306333 )
            {
              v399 = -2147024774;
            }
            else
            {
              v399 = v19;
              if ( v19 != -2147024774 && v19 < 0 )
                goto LABEL_153;
            }
            if ( LODWORD(lpMem[0]) != 6 )
              goto LABEL_275;
            if ( !lpMem[1] )
              goto LABEL_447;
            v1442 = lpMem[1];
            v19 = RtlULongLongAdd((unsigned __int64)lpMem[1], v397, (__int64 *)&v1442);
            LODWORD(v1440) = v19;
            if ( v19 < 0 )
              goto LABEL_153;
            v19 = RtlULongLongAdd((unsigned __int64)v1442, v400, (__int64 *)&v1442);
            LODWORD(v1440) = v19;
            if ( v19 < 0 )
              goto LABEL_153;
            v19 = RtlULongLongAdd((unsigned __int64)v1442, v401, (__int64 *)&v1442);
            LODWORD(v1440) = v19;
            if ( v19 < 0 )
              goto LABEL_153;
            v404 = (LPVOID *)v1442;
            if ( !v402 )
              v404 = 0LL;
            if ( v402 == 8 )
            {
              v1442 = *v404;
              if ( lpMem[1] )
              {
                v405 = lpMem[1];
                v1432 = lpMem[1];
                while ( 1 )
                {
                  v19 = RtlULongLongAdd((unsigned __int64)v405, v403, (__int64 *)&v1432);
                  LODWORD(v1440) = v19;
                  if ( v19 < 0 )
                    goto LABEL_153;
                  v19 = RtlULongLongAdd((unsigned __int64)v1432, v406, (__int64 *)&v1432);
                  LODWORD(v1440) = v19;
                  if ( v19 < 0 )
                    goto LABEL_153;
                  v405 = v1432;
                  if ( (unsigned int)(v407 + 1) >= 2 )
                  {
                    v19 = RtlULongLongAdd((unsigned __int64)v1432, v403, (__int64 *)&v1432);
                    LODWORD(v1440) = v19;
                    if ( v19 < 0 )
                      goto LABEL_153;
                    v410 = v1432;
                    if ( !v408 )
                      v410 = 0LL;
                    if ( v408 != (_DWORD)v409 )
                      goto LABEL_452;
                    LODWORD(pcchLength) = *v410;
                    if ( !lpMem[1] )
                      goto LABEL_447;
                    v411 = lpMem[1];
                    v1432 = lpMem[1];
                    while ( 1 )
                    {
                      v19 = RtlULongLongAdd((unsigned __int64)v411, v409, (__int64 *)&v1432);
                      LODWORD(v1440) = v19;
                      if ( v19 < 0 )
                        goto LABEL_153;
                      v19 = RtlULongLongAdd((unsigned __int64)v1432, v412, (__int64 *)&v1432);
                      LODWORD(v1440) = v19;
                      if ( v19 < 0 )
                        goto LABEL_153;
                      v411 = v1432;
                      if ( (unsigned int)(v413 + 1) >= 3 )
                      {
                        v19 = RtlULongLongAdd((unsigned __int64)v1432, v409, (__int64 *)&v1432);
                        LODWORD(v1440) = v19;
                        if ( v19 >= 0 )
                        {
                          v414 = (unsigned int *)lpMem[1];
                          v1432 = lpMem[1];
                          while ( 1 )
                          {
                            v415 = *v414;
                            v19 = RtlULongLongAdd((unsigned __int64)v414, 4LL, (__int64 *)&v1432);
                            LODWORD(v1440) = v19;
                            if ( v19 < 0 )
                              break;
                            v19 = RtlULongLongAdd((unsigned __int64)v1432, v415, (__int64 *)&v1432);
                            LODWORD(v1440) = v19;
                            if ( v19 < 0 )
                              break;
                            v414 = (unsigned int *)v1432;
                            if ( (unsigned int)(v416 + 1) >= 4 )
                            {
                              v19 = RtlULongLongAdd((unsigned __int64)v1432, 4LL, (__int64 *)&v1432);
                              LODWORD(v1440) = v19;
                              if ( v19 < 0 )
                                goto LABEL_153;
                              v418 = (unsigned int *)v1432;
                              if ( !v417 )
                                v418 = 0LL;
                              if ( v417 == 4 )
                              {
                                v419 = (unsigned int *)lpMem[1];
                                v1432 = lpMem[1];
                                v420 = *v418;
                                do
                                {
                                  v421 = *v419;
                                  v19 = RtlULongLongAdd((unsigned __int64)v419, 4LL, (__int64 *)&v1432);
                                  LODWORD(v1440) = v19;
                                  if ( v19 < 0 )
                                  {
                                    v24 = 0;
                                    goto LABEL_509;
                                  }
                                  v19 = RtlULongLongAdd((unsigned __int64)v1432, v421, (__int64 *)&v1432);
                                  LODWORD(v1440) = v19;
                                  v24 = 0;
                                  if ( v19 < 0 )
                                    goto LABEL_498;
                                  v419 = (unsigned int *)v1432;
                                }
                                while ( (unsigned int)(v422 + 1) < 5 );
                                v423 = RtlULongLongAdd((unsigned __int64)v1432, 4LL, (__int64 *)&v1432);
                                v19 = v423;
                                LODWORD(v1440) = v423;
                                if ( v423 < 0 )
                                {
                                  LODWORD(v1440) = v423;
                                  goto LABEL_498;
                                }
                                v427 = (int *)v1432;
                                if ( !v424 )
                                  v427 = 0LL;
                                if ( v424 != 4 )
                                {
                                  v19 = -1073741789;
                                  goto LABEL_497;
                                }
                                if ( (LPVOID)v1505 != v1442 )
                                {
                                  v19 = -1073425151;
LABEL_497:
                                  LODWORD(v1440) = v19;
LABEL_498:
                                  v21 = v1506;
                                  goto LABEL_155;
                                }
                                v24 = *v427;
                                LODWORD(v1447) = pcchLength;
                                if ( v420 > 4 || (unsigned int)v425 > 4 )
                                {
                                  v19 = -2147024774;
                                  LODWORD(v1440) = -2147024774;
                                  v21 = v1506;
                                }
                                else
                                {
                                  memcpy_0(v1441, v426, v425);
                                  v21 = v1506;
                                  if ( v399 )
                                  {
                                    v19 = v399;
                                    LODWORD(v1440) = v399;
                                  }
                                }
                                goto LABEL_155;
                              }
                              goto LABEL_452;
                            }
                          }
                        }
                        goto LABEL_153;
                      }
                    }
                  }
                }
              }
              goto LABEL_447;
            }
          }
LABEL_452:
          v19 = -1073741789;
          goto LABEL_152;
        }
        v1425 = 0;
        v144 = 0LL;
        if ( v141 )
        {
          do
            v143 ^= *((_BYTE *)v93 + v144++);
          while ( v144 < v141 );
          v1425 = v143;
        }
        v1503 = 0xC81ECB17B1B54A58uLL;
        v145 = (unsigned __int8 *)v93;
        v146 = v142;
        pcchLength = (size_t)v142;
        v147 = 0;
        v148 = -1;
        LODWORD(dwBytes) = 0;
        LODWORD(v1440) = 0;
        v149 = v141 & 7;
        if ( (v141 & 7) != 0 )
        {
          v150 = 0;
          v151 = 0;
          LODWORD(v1427) = 0;
          v152 = 56;
          do
          {
            v153 = *v145++;
            if ( v151 >= 4 )
              v150 |= v153 << v152;
            else
              v147 |= v153 << (v152 - 32);
            LODWORD(dwBytes) = v150;
            LODWORD(v1440) = v147;
            v151 = v1427 + 1;
            LODWORD(v1427) = v151;
            v152 -= 8;
          }
          while ( (int)v151 < (int)v149 );
          v147 ^= 0xB17A307A;
          v154 = v150 ^ 0x42F6B18D;
          v155 = 0;
          v156 = v147;
          v157 = v154;
          v1504 = v93;
          v20 = -2147024882;
          v146 = (_BYTE *)pcchLength;
          do
          {
            pcchLength = (size_t)(v146 + 1);
            if ( v155 >= 4 )
            {
              v157 = __ROL4__(v157, 8);
              v158 = v157;
            }
            else
            {
              v156 = __ROL4__(v156, 8);
              v158 = v156;
            }
            *v146 = v158;
            ++v155;
            v146 = (_BYTE *)pcchLength;
          }
          while ( (int)v155 < (int)v149 );
          v94 = (_DWORD *)v1502;
          v95 = (_DWORD *)v1502;
          if ( v149 > 4 )
          {
            v148 = v154 >> (8 * (8 - v149)) << (8 * (8 - v149));
LABEL_202:
            v146 = (_BYTE *)pcchLength;
            goto LABEL_203;
          }
          v148 = 0;
          if ( v149 < 4 )
          {
            v147 = v147 >> (8 * (4 - v149)) << (8 * (4 - v149));
            goto LABEL_202;
          }
        }
LABEL_203:
        v1432 = (LPVOID)(v141 >> 3);
        if ( v141 >> 3 )
        {
          LODWORD(v1427) = WORD1(v1503);
          v159 = WORD2(v1503);
          LODWORD(pcchLength) = HIDWORD(v1503) ^ 0xB1B54A58;
          v160 = v146 + 7;
          v161 = v145 + 2;
          v162 = (char *)v1432;
          v163 = HIDWORD(v1503) ^ 0xB1B54A58;
          v164 = dwBytes;
          v165 = v1440;
          do
          {
            v166 = v161[1] | ((*v161 | ((*(v161 - 1) | (*(v161 - 2) << 8)) << 8)) << 8);
            v167 = v161[5] | ((v161[4] | ((v161[3] | (v161[2] << 8)) << 8)) << 8);
            v168 = v167 ^ v148;
            v1432 = v161 + 8;
            v169 = v147 ^ v166 ^ (v168 - 19032);
            v170 = (__ROR4__(HIDWORD(v1503) ^ v169, 7) + WORD1(v1503) * __ROR4__(v169, 15)) ^ v168;
            v171 = (v159 * __ROR4__(v170 - 1313519016, 9) - __ROR4__(v170, 10)) ^ HIDWORD(v1503) ^ v169;
            v172 = (__ROL4__(v171, 5) + HIWORD(v1503) * __ROL4__(v171 ^ v159, 4)) ^ v170;
            v173 = (HIDWORD(v1503) - (v172 ^ 0xB1B54A58)) ^ v171;
            v174 = (WORD1(v1503) * (v173 - 19032) - (v173 >> 6)) ^ v172;
            v175 = (19032 * (v159 ^ __ROR4__(v174, 15))) ^ v173;
            v176 = (v159 * (HIWORD(v1503) + __ROR4__(~v175, 3))) ^ v174;
            v177 = (v176 - 19032 - HIDWORD(v1503)) ^ v175;
            v178 = (v1427 * (v177 ^ HIWORD(v1503))) ^ __ROR4__(v177, 10) ^ v176;
            v179 = __ROR4__(v178, 3) ^ (v159 * __ROL4__(v178 ^ 0x4A58, 6)) ^ v177;
            v180 = (19032 * (__ROR4__(v179, 15) - HIWORD(v1503))) ^ v178;
            v181 = (v180 >> 15) ^ (19032 * __ROL4__(v180 - v159, 3)) ^ (v180 >> 1) ^ (19032 * (v180 ^ HIWORD(v1503))) ^ v179;
            v182 = (WORD1(v1503) * (v181 - v159) - (v181 >> 13)) ^ v180;
            v183 = __ROR4__(v182, 11) ^ (v159 * __ROR4__(-1313519016 - v182, 9)) ^ v181;
            v184 = (v183 - HIWORD(v1503) + 1313519016) ^ v182;
            v185 = (19032 * (v184 ^ WORD1(v1503)) - __ROR4__(v184, 7)) ^ v183;
            v186 = (WORD1(v1503) * __ROL4__(v185 ^ HIWORD(v1503), 4) - __ROR4__(v185, 16)) ^ v184;
            v187 = (__ROR4__(v186, 4) + v159 * __ROR4__(-1313519016 - v186, 10)) ^ v185;
            v188 = __ROR4__(v187, 9) ^ (HIWORD(v1503) * __ROR4__(v187 + 1313519016, 4)) ^ v186;
            v189 = (19032 * __ROL4__(v188 ^ HIDWORD(v1503), 8) - __ROL4__(v188, 2)) ^ v187;
            v190 = (WORD1(v1503) * __ROR4__(HIDWORD(v1503) - v189, 11) - __ROR4__(v189, 12)) ^ v188;
            v191 = (v190 >> 8) ^ (v159 * (v190 ^ WORD1(v1503))) ^ v189;
            v192 = v191 ^ v163 ^ v190;
            v193 = v165 ^ v191;
            v194 = v164 ^ v192;
            *(v160 - 4) = v193;
            v195 = __ROR4__(v193, 8);
            *v160 = v194;
            v196 = __ROR4__(v194, 8);
            *(v160 - 5) = v195;
            v197 = __ROR4__(v195, 8);
            *(v160 - 1) = v196;
            v198 = __ROR4__(v196, 8);
            *(v160 - 6) = v197;
            v199 = __ROR4__(v197, 8);
            *(v160 - 2) = v198;
            v200 = __ROR4__(v198, 8);
            *(v160 - 7) = v199;
            *(v160 - 3) = v200;
            v147 = __ROR4__(v199, 8);
            v148 = __ROR4__(v200, 8);
            v165 = v166;
            v164 = v167;
            v160 += 8;
            --v162;
            v161 = (unsigned __int8 *)v1432;
          }
          while ( v162 );
          v143 = v1425;
          v20 = -2147024882;
          v94 = (_DWORD *)v1502;
          v95 = (_DWORD *)v1502;
          v93 = v1504;
          v141 = v1500;
        }
        *(_QWORD *)(v1430 + v141) = v143;
        v1467 = v141 + 8;
        v1468 = 8LL;
        v1469 = 160LL;
        v201 = GetProcessHeap();
        v202 = HeapAlloc(v201, 8u, 0x30uLL);
        v1432 = v202;
        if ( v202 )
        {
          *v202 = Size;
          v204 = GetProcessHeap();
          v205 = HeapAlloc(v204, 8u, (unsigned int)Size);
          if ( !v205 )
            goto LABEL_212;
          *((_QWORD *)v202 + 1) = v205;
          memcpy_0(v205, (const void *)v1430, (unsigned int)Size);
          v202[4] = 160;
          v206 = GetProcessHeap();
          v207 = HeapAlloc(v206, 8u, 0xA0uLL);
          if ( !v207 )
            goto LABEL_212;
          *((_QWORD *)v202 + 3) = v207;
          *v207 = xmmword_180755A20[0];
          v207[1] = xmmword_180755A20[1];
          v207[2] = xmmword_180755A20[2];
          v207[3] = xmmword_180755A20[3];
          v207[4] = xmmword_180755A20[4];
          v207[5] = xmmword_180755A20[5];
          v207[6] = xmmword_180755A20[6];
          v207[7] = xmmword_180755A20[7];
          v207[8] = xmmword_180755A20[8];
          v207[9] = xmmword_180755A20[9];
          v202[8] = 8;
          v208 = GetProcessHeap();
          v209 = HeapAlloc(v208, 8u, 8uLL);
          if ( v209 )
          {
            *((_QWORD *)v202 + 5) = v209;
            *v209 = qword_180755A18;
            v215 = v202;
            v203 = 0;
            v94 = v215;
            v1433 = 0LL;
          }
          else
          {
LABEL_212:
            v203 = -1073741801;
            v210 = v1432;
            v1503 = *((_QWORD *)v1432 + 1);
            if ( v1503 )
            {
              v211 = GetProcessHeap();
              HeapFree(v211, 0, (LPVOID)v1503);
              v210 = v1432;
              *((_QWORD *)v1432 + 1) = 0LL;
            }
            v1503 = v210[3];
            if ( v1503 )
            {
              v212 = GetProcessHeap();
              HeapFree(v212, 0, (LPVOID)v1503);
              v210 = v1432;
              *((_QWORD *)v1432 + 3) = 0LL;
            }
            v1503 = v210[5];
            if ( v1503 )
            {
              v213 = GetProcessHeap();
              HeapFree(v213, 0, (LPVOID)v1503);
              *((_QWORD *)v1432 + 5) = 0LL;
            }
            v214 = GetProcessHeap();
            HeapFree(v214, 0, v1432);
          }
        }
        else
        {
          v203 = -1073741801;
        }
        v1504 = v93;
        v216 = GetProcessHeap();
        HeapFree(v216, 0, (LPVOID)v1430);
        v217 = v1433;
        if ( v1433 )
        {
          v1432 = (LPVOID)*((_QWORD *)v1433 + 1);
          if ( v1432 )
          {
            v218 = GetProcessHeap();
            HeapFree(v218, 0, v1432);
            v217 = v1433;
            *((_QWORD *)v1433 + 1) = 0LL;
          }
          v1432 = (LPVOID)*((_QWORD *)v217 + 3);
          if ( v1432 )
          {
            v219 = GetProcessHeap();
            HeapFree(v219, 0, v1432);
            v217 = v1433;
            *((_QWORD *)v1433 + 3) = 0LL;
          }
          v1432 = (LPVOID)*((_QWORD *)v217 + 5);
          if ( v1432 )
          {
            v220 = GetProcessHeap();
            HeapFree(v220, 0, v1432);
            *((_QWORD *)v1433 + 5) = 0LL;
          }
          v221 = GetProcessHeap();
          HeapFree(v221, 0, v1433);
          v1504 = v93;
        }
        v19 = v203 | 0x10000000;
        LODWORD(v1440) = v19;
        if ( v19 < 0 )
          goto LABEL_249;
        LODWORD(pcchLength) = 4;
        v223 = RtlUIntAdd(4u, *v94, (int *)&pcchLength);
        if ( v223 >= 0 )
        {
          v223 = RtlUIntAdd(pcchLength, v222, (int *)&pcchLength);
          if ( v223 >= 0 )
          {
            v223 = RtlUIntAdd(pcchLength, v94[4], (int *)&pcchLength);
            if ( v223 >= 0 )
            {
              v223 = RtlUIntAdd(pcchLength, v224, (int *)&pcchLength);
              if ( v223 >= 0 )
              {
                v223 = RtlUIntAdd(pcchLength, v94[8], (int *)&pcchLength);
                if ( v223 >= 0 )
                {
                  v225 = pcchLength;
                  v226 = GetProcessHeap();
                  v227 = HeapAlloc(v226, 8u, v225);
                  if ( !v227 )
                  {
                    v19 = -805306345;
                    LODWORD(v1440) = -805306345;
                    v93 = v1504;
                    goto LABEL_249;
                  }
                  v1432 = v227;
                  *v227 = *v94;
                  v223 = RtlULongLongAdd((unsigned __int64)v227, 4LL, (__int64 *)&v1432);
                  if ( v223 < 0 )
                    goto LABEL_243;
                  memcpy_0(v1432, *((const void **)v94 + 1), (unsigned int)*v94);
                  v223 = RtlULongLongAdd((unsigned __int64)v1432, (unsigned int)*v94, (__int64 *)&v1432);
                  if ( v223 < 0 )
                    goto LABEL_243;
                  v228 = v1432;
                  *(_DWORD *)v1432 = v94[4];
                  v223 = RtlULongLongAdd((unsigned __int64)v228, 4LL, (__int64 *)&v1432);
                  if ( v223 < 0
                    || (memcpy_0(v1432, *((const void **)v94 + 3), (unsigned int)v94[4]),
                        v223 = RtlULongLongAdd((unsigned __int64)v1432, (unsigned int)v94[4], (__int64 *)&v1432),
                        v223 < 0)
                    || (v229 = v1432,
                        *(_DWORD *)v1432 = v94[8],
                        v223 = RtlULongLongAdd((unsigned __int64)v229, 4LL, (__int64 *)&v1432),
                        v223 < 0)
                    || (memcpy_0(v1432, *((const void **)v94 + 5), (unsigned int)v94[8]),
                        v223 = RtlULongLongAdd((unsigned __int64)v1432, (unsigned int)v94[8], (__int64 *)&v1432),
                        v223 < 0) )
                  {
LABEL_243:
                    v230 = GetProcessHeap();
                    HeapFree(v230, 0, v227);
                    v93 = v1504;
                  }
                  else
                  {
                    v1436 = (SIZE_T)v227;
                    LODWORD(v1426) = pcchLength;
                    v93 = v1504;
                  }
                }
              }
            }
          }
        }
        v19 = v223 | 0x10000000;
        LODWORD(v1440) = v19;
        if ( v19 < 0 )
          goto LABEL_249;
        v1453 = 8;
        v231 = RtlUIntAdd(8u, v1424, (int *)&v1453);
        v19 = v231 | 0x10000000;
        LODWORD(v1440) = v231 | 0x10000000;
        if ( v231 >= 0 )
        {
          v235 = (v1453 + 7) & 0xFFFFFFF8;
          if ( v235 < v1453 )
          {
            v19 = -1073741675;
LABEL_248:
            LODWORD(v1440) = v19;
            goto LABEL_249;
          }
          v1454 = (v1453 + 7) & 0xFFFFFFF8;
          v19 = RtlUIntAdd(v235, v232, (int *)&v1454);
          LODWORD(v1440) = v19;
          if ( v19 >= 0 )
          {
            if ( Src[1] && LODWORD(Src[0]) > 1 )
            {
              v1432 = Src[1];
              v19 = RtlULongLongAdd((unsigned __int64)Src[1], 4LL, (__int64 *)&v1432);
              LODWORD(v1440) = v19;
              if ( v19 >= 0 )
              {
                v19 = RtlULongLongAdd((unsigned __int64)v1432, v257, (__int64 *)&v1432);
                LODWORD(v1440) = v19;
                if ( v19 >= 0 )
                {
                  LODWORD(pcchLength) = *(_DWORD *)v1432;
                  v19 = RtlULongLongAdd((unsigned __int64)v1432, 4LL, (__int64 *)&v1432);
                  LODWORD(v1440) = v19;
                  if ( v19 >= 0 )
                  {
                    if ( LODWORD(Src[0]) > 2 )
                    {
                      v259 = Src[1];
                      v1432 = Src[1];
                      v1436 = v258;
                      v1504 = v93;
                      while ( 1 )
                      {
                        LODWORD(v1427) = *v259;
                        v19 = RtlULongLongAdd((unsigned __int64)v259, 4LL, (__int64 *)&v1432);
                        LODWORD(v1440) = v19;
                        if ( v19 < 0 )
                          break;
                        v19 = RtlULongLongAdd((unsigned __int64)v1432, (unsigned int)v1427, (__int64 *)&v1432);
                        LODWORD(v1440) = v19;
                        if ( v19 < 0 )
                          break;
                        v259 = v1432;
                        if ( (unsigned int)(v260 + 1) >= 2 )
                        {
                          v19 = RtlULongLongAdd((unsigned __int64)v1432, 4LL, (__int64 *)&v1432);
                          LODWORD(v1440) = v19;
                          if ( v19 < 0 )
                            break;
                          LODWORD(v1427) = 4;
                          v19 = RtlUIntAdd(4u, v261, (int *)&v1427);
                          LODWORD(v1440) = v19;
                          v234 = 0;
                          if ( v19 < 0 )
                            goto LABEL_300;
                          v19 = RtlUIntAdd(v1427, v262, (int *)&v1427);
                          LODWORD(v1440) = v19;
                          if ( v19 < 0 )
                            goto LABEL_300;
                          v19 = RtlUIntAdd(v1427, pcchLength, (int *)&v1427);
                          LODWORD(v1440) = v19;
                          if ( v19 < 0 )
                            goto LABEL_300;
                          v19 = RtlUIntAdd(v1427, v234 + 4, (int *)&v1427);
                          LODWORD(v1440) = v19;
                          if ( v19 < 0 )
                            goto LABEL_300;
                          v19 = RtlUIntAdd(v1427, v263, (int *)&v1427);
                          LODWORD(v1440) = v19;
                          if ( v19 < 0 )
                            goto LABEL_300;
                          v264 = v1427;
                          LODWORD(pcchLength) = v1427;
                          if ( (unsigned int)v1427 > 0x400000 )
                          {
                            v19 = -2147418113;
                            goto LABEL_248;
                          }
                          goto LABEL_301;
                        }
                      }
                    }
                    else
                    {
                      v19 = -1073741811;
                      LODWORD(v1440) = -1073741811;
                    }
                  }
                }
              }
            }
            else
            {
              v19 = -1073741811;
              LODWORD(v1440) = -1073741811;
            }
          }
LABEL_249:
          if ( !v93 )
            goto LABEL_251;
          goto LABEL_250;
        }
LABEL_300:
        v264 = v234;
        LODWORD(pcchLength) = v234;
        if ( v19 < 0 )
          goto LABEL_249;
LABEL_301:
        v1432 = v93;
        v1503 = (SIZE_T)v94;
        v1430 = v233;
        v265 = v264;
        v266 = GetProcessHeap();
        v267 = HeapAlloc(v266, 8u, v265);
        if ( !v267 )
        {
          v19 = -805306345;
          LODWORD(v1440) = -805306345;
          v93 = v1504;
          goto LABEL_249;
        }
        v95 = v267;
        v268 = v1430;
        if ( !v1430 )
        {
          v19 = -2147024809;
LABEL_305:
          v1436 = v268;
LABEL_306:
          LODWORD(v1440) = v19;
          v94 = (_DWORD *)v1503;
          v93 = v1432;
          goto LABEL_249;
        }
        v1484[0] = v1430;
        v1485 = v1426;
        v1484[1] = v267;
        v1486 = pcchLength;
        v1487 = 0;
        if ( GetModuleHandleExW(1u, L"ntdll.dll", phModule)
          && (v271 = GetProcAddress(phModule[0], "NtQuerySystemInformation")) != 0LL )
        {
          v272 = ((__int64 (__fastcall *)(__int64, _QWORD *))v271)(134LL, v1484);
          v19 = v272 | 0x10000000;
          LODWORD(v1440) = v272 | 0x10000000;
          v270 = pcchLength;
          if ( v272 >= 0 )
          {
            v270 = v1486;
            v273 = v1432;
            v274 = v1503;
            goto LABEL_320;
          }
        }
        else
        {
          v269 = GetLastError();
          v19 = v269;
          if ( v269 > 0 )
            v19 = (unsigned __int16)v269 | 0x80070000;
          if ( v19 >= 0 )
            v19 = -2147467259;
          LODWORD(v1440) = v19;
          v270 = pcchLength;
        }
        v1436 = v268;
        if ( v19 == -805306333 )
        {
          v19 = -2147024774;
          goto LABEL_306;
        }
        v274 = v1503;
        v94 = (_DWORD *)v1503;
        v273 = v1432;
        v93 = v1432;
        if ( v19 < 0 )
          goto LABEL_249;
        v268 = v1430;
LABEL_320:
        if ( v270 < 4 )
        {
LABEL_321:
          v19 = -805306306;
LABEL_322:
          LODWORD(v1440) = v19;
          v1436 = v268;
          v94 = (_DWORD *)v274;
          v93 = v273;
          goto LABEL_249;
        }
        v275 = (unsigned int)*v95;
        LODWORD(pcchLength) = *v95;
        v276 = v95 + 1;
        if ( v95 + 1 < v95 )
          goto LABEL_444;
        if ( v270 - 4 < (unsigned int)v275 )
          goto LABEL_321;
        v1430 = v275;
        v277 = (_DWORD *)((char *)v276 + v275);
        Size = (SIZE_T)v276 + v275;
        if ( (_DWORD *)((char *)v276 + v275) < v276 || (unsigned int)v275 >= 0xFFFFFFFC )
          goto LABEL_444;
        if ( v270 - ((_DWORD)v275 + 4) < 4 )
          goto LABEL_321;
        v278 = *v277;
        v279 = v277 + 1;
        if ( v277 + 1 < v277 )
          goto LABEL_444;
        v280 = v275 + 8;
        if ( (int)v275 + 8 < (unsigned int)(v275 + 4) )
          goto LABEL_444;
        if ( v270 - v280 < (unsigned int)v278 )
          goto LABEL_321;
        v1500 = (size_t)v279 + v278;
        if ( (unsigned int *)((char *)v279 + v278) < v279 )
          goto LABEL_444;
        v281 = v280 + v278;
        LODWORD(v1427) = v280 + v278;
        if ( v280 + (unsigned int)v278 < v280 )
          goto LABEL_444;
        if ( v270 - v281 < 4 )
          goto LABEL_321;
        v282 = v1500;
        v283 = *(_DWORD *)v1500;
        LODWORD(v1426) = *(_DWORD *)v1500;
        v1500 += 4LL;
        if ( v1500 < v282 )
          goto LABEL_444;
        v284 = v281 + 4;
        if ( v284 < (unsigned int)v1427 )
          goto LABEL_444;
        if ( v270 - v284 < v283 )
          goto LABEL_321;
        if ( v284 + v283 < v284 )
        {
LABEL_444:
          v19 = -805306219;
          goto LABEL_322;
        }
        if ( v270 != v284 + v283 || (_DWORD)v278 + (_DWORD)v275 + v283 + 12LL != v270 )
          goto LABEL_321;
        v285 = GetProcessHeap();
        v286 = HeapAlloc(v285, 8u, 0x30uLL);
        v1433 = v286;
        if ( !v286 )
        {
          v19 = -805306345;
          goto LABEL_305;
        }
        if ( v95 == (_DWORD *)-4LL )
        {
          *v286 = 0;
          *((_QWORD *)v286 + 1) = 0LL;
        }
        else
        {
          *v286 = pcchLength;
          v287 = GetProcessHeap();
          v288 = HeapAlloc(v287, 8u, v1430);
          if ( !v288 )
            goto LABEL_352;
          *((_QWORD *)v286 + 1) = v288;
          memcpy_0(v288, v95 + 1, v1430);
        }
        if ( Size == -4LL )
        {
          v286[4] = 0;
          *((_QWORD *)v286 + 3) = 0LL;
LABEL_350:
          v291 = (const void *)v1500;
          if ( v1500 )
          {
            v292 = (unsigned int)v1426;
            v286[8] = v1426;
            v1430 = v292;
            v293 = GetProcessHeap();
            v294 = HeapAlloc(v293, 8u, v1430);
            if ( !v294 )
              goto LABEL_352;
            *((_QWORD *)v286 + 5) = v294;
            memcpy_0(v294, v291, v1430);
          }
          else
          {
            v286[8] = 0;
            *((_QWORD *)v286 + 5) = 0LL;
          }
          v1435 = (SIZE_T)v286;
          v295 = 0;
          v1434 = v95;
          v1436 = v268;
          v94 = (_DWORD *)v1503;
          v1502 = v1503;
          v1504 = v1432;
          v93 = v1432;
          v302 = (unsigned int *)v1435;
          goto LABEL_369;
        }
        v286[4] = v278;
        v289 = GetProcessHeap();
        v290 = HeapAlloc(v289, 8u, v278);
        if ( v290 )
        {
          *((_QWORD *)v286 + 3) = v290;
          memcpy_0(v290, (const void *)(Size + 4), v278);
          goto LABEL_350;
        }
LABEL_352:
        v1436 = v268;
        v94 = (_DWORD *)v1503;
        v93 = v1432;
        v295 = -1073741801;
        v1434 = v95;
        v1502 = v1503;
        v1504 = v1432;
        v1435 = 0LL;
        v296 = v1433;
        v1432 = (LPVOID)*((_QWORD *)v1433 + 1);
        if ( v1432 )
        {
          v297 = GetProcessHeap();
          HeapFree(v297, 0, v1432);
          v296 = v1433;
          *((_QWORD *)v1433 + 1) = 0LL;
        }
        v1432 = (LPVOID)*((_QWORD *)v296 + 3);
        if ( v1432 )
        {
          v298 = GetProcessHeap();
          HeapFree(v298, 0, v1432);
          v296 = v1433;
          *((_QWORD *)v1433 + 3) = 0LL;
        }
        v1432 = (LPVOID)*((_QWORD *)v296 + 5);
        if ( v1432 )
        {
          v299 = GetProcessHeap();
          HeapFree(v299, 0, v1432);
          *((_QWORD *)v1433 + 5) = 0LL;
        }
        v300 = GetProcessHeap();
        HeapFree(v300, 0, v1433);
        v1432 = v93;
        v1503 = (SIZE_T)v94;
        v1430 = v1436;
        v301 = v1435;
        LODWORD(pcchLength) = -1073741801;
        v302 = 0LL;
        v1435 = 0LL;
        v1434 = v95;
        v1502 = (SIZE_T)v94;
        v1504 = v93;
        if ( v301 )
        {
          v303 = (_QWORD *)v301;
          v304 = *(void **)(v301 + 8);
          if ( v304 )
          {
            v305 = GetProcessHeap();
            HeapFree(v305, 0, v304);
            v303[1] = 0LL;
          }
          v306 = (void *)v303[3];
          if ( v306 )
          {
            v307 = GetProcessHeap();
            HeapFree(v307, 0, v306);
            v303[3] = 0LL;
          }
          v308 = (void *)v303[5];
          if ( v308 )
          {
            v309 = GetProcessHeap();
            HeapFree(v309, 0, v308);
            v303[5] = 0LL;
          }
          v310 = GetProcessHeap();
          HeapFree(v310, 0, v303);
          v302 = 0LL;
          v1435 = 0LL;
          v295 = pcchLength;
          v1434 = v95;
          v1436 = v1430;
          v94 = (_DWORD *)v1503;
          v1502 = v1503;
          v93 = v1432;
          v1504 = v1432;
        }
LABEL_369:
        v19 = v295 | 0x10000000;
        LODWORD(v1440) = v19;
        if ( v19 < 0 )
          goto LABEL_249;
        v1432 = 0LL;
        if ( !v302 || (v1503 = *((_QWORD *)v302 + 1)) == 0 || !*v302 )
        {
          v19 = -805306355;
          goto LABEL_248;
        }
        v311 = *v302 - 8LL;
        v1430 = v311;
        v313 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v311);
        Size = (SIZE_T)v313;
        v314 = 0;
        if ( !v313 )
          goto LABEL_397;
        LOBYTE(v312) = 0;
        v1425 = 0;
        v1500 = 0x7F1137FAB69605ELL;
        v315 = v1503;
        v1433 = (LPVOID)v1503;
        v316 = (SIZE_T)v313;
        v1439 = (SIZE_T)v313;
        v317 = v311 & 7;
        LODWORD(v1427) = 0;
        if ( (v311 & 7) != 0 )
        {
          v318 = 56;
          v319 = (unsigned __int8 *)v1433;
          v320 = 0;
          LODWORD(v312) = 0;
          do
          {
            v321 = *v319++;
            if ( (unsigned int)v312 >= 4 )
            {
              v320 |= v321 << v318;
              v322 = v1427;
            }
            else
            {
              v322 = (v321 << (v318 - 32)) | v1427;
              LODWORD(v1427) = v322;
            }
            v312 = (unsigned int)(v312 + 1);
            v318 -= 8;
          }
          while ( (int)v312 < v317 );
          LODWORD(pcchLength) = v320;
          LODWORD(v1426) = v322 ^ 0x92F65A5;
          v323 = v320 ^ 0x699A899C;
          v1424 = 0;
          v1433 = v319;
          v324 = v322 ^ 0x92F65A5;
          v325 = v320 ^ 0x699A899C;
          v1434 = v95;
          v1502 = (SIZE_T)v94;
          v1504 = v93;
          LOBYTE(v312) = v1425;
          v20 = -2147024882;
          v326 = v313;
          v327 = 0;
          do
          {
            v1439 = (SIZE_T)(v326 + 1);
            if ( v327 >= 4 )
            {
              v325 = __ROL4__(v325, 8);
              v328 = v325;
            }
            else
            {
              v324 = __ROL4__(v324, 8);
              v328 = v324;
            }
            *v326 = v328;
            ++v327;
            v326 = (_BYTE *)v1439;
          }
          while ( (int)v327 < v317 );
          v316 = v1439;
          v314 = v1426;
          if ( (unsigned int)v317 > 4 )
          {
            v329 = v323 >> (8 * (8 - v317)) << (8 * (8 - v317));
            v316 = v1439;
LABEL_388:
            v315 = (SIZE_T)v1433;
            goto LABEL_389;
          }
          v329 = 0;
          if ( (unsigned int)v317 >= 4 )
            goto LABEL_388;
          v315 = (SIZE_T)v1433;
          v314 = (unsigned int)v1426 >> (8 * (4 - v317)) << (8 * (4 - v317));
          v316 = v1439;
        }
        else
        {
          LODWORD(pcchLength) = -1;
          v329 = 0;
        }
LABEL_389:
        if ( v1430 >> 3 )
        {
          v330 = HIDWORD(v1500);
          LODWORD(v1426) = WORD2(v1500);
          v1424 = WORD1(v1500);
          LODWORD(dwBytes) = 24670;
          v331 = (_BYTE *)(v316 + 7);
          v332 = (unsigned __int8 *)(v315 + 2);
          v333 = v1427;
          v334 = pcchLength;
          v335 = v1430 >> 3;
          v336 = WORD2(v1500);
          do
          {
            v337 = v332[1] | ((*v332 | ((*(v332 - 1) | (*(v332 - 2) << 8)) << 8)) << 8);
            v338 = v332[5] | ((v332[4] | ((v332[3] | (v332[2] << 8)) << 8)) << 8);
            v339 = v337 ^ v314;
            v332 += 8;
            v340 = v330 ^ v339 ^ v338 ^ v329 ^ 0xAB69605E;
            v341 = (__ROL4__(v340, 10) + v336 * __ROL4__(v340 + 1419157410, 5)) ^ v339;
            v342 = (WORD1(v1500) * __ROR4__(v341 + v330, 9) - __ROL4__(v341, 2)) ^ v340;
            v343 = (dwBytes * (v342 - v336) - (v342 >> 13)) ^ v341;
            v344 = (HIWORD(v1500) * __ROL4__(WORD1(v1500) ^ v343, 6) - __ROL4__(v343, 2)) ^ v342;
            v345 = (v330 - (v344 ^ 0xAB69605E)) ^ v343;
            v346 = (v1424 * (v336 ^ v345)) ^ __ROR4__(v345, 6) ^ v344;
            v347 = (__ROL4__(v346, 2) + dwBytes * __ROR4__(v346 + v330, 15)) ^ v345;
            v348 = (HIWORD(v1500) * __ROR4__(v347 + 1419157410, 14) - __ROL4__(v347, 8)) ^ v346;
            v349 = __ROR4__(v348, 10) ^ (v336 * __ROR4__(v348 ^ 0xAB69605E, 12)) ^ v347;
            v350 = (v349 >> 10) ^ (WORD1(v1500) * (HIWORD(v1500) ^ v349)) ^ v348;
            v351 = (HIWORD(v1500) * (dwBytes + __ROR4__(~v350, 5))) ^ v349;
            v352 = (v351 - HIWORD(v1500)) ^ 0xAB69605E ^ v350;
            v353 = ((v352 >> 2) + v336 * __ROL4__(HIWORD(v1500) ^ v352, 2)) ^ v351;
            v354 = (__ROL4__(v353, 7) + WORD1(v1500) * __ROR4__(v353 - v330, 6)) ^ v352;
            v355 = (dwBytes * (v336 ^ v354) + __ROR4__(v354, 9)) ^ v353;
            v356 = (__ROL4__(v355, 7) + HIWORD(v1500) * __ROL4__(WORD1(v1500) ^ v355, 5)) ^ v354;
            v357 = v330 ^ v356 ^ 0xAB69605E ^ v355;
            v358 = (v336 * (__ROR4__(v357, 3) - WORD1(v1500))) ^ v356;
            v359 = (dwBytes * __ROR4__(v358 - v330, 1) - __ROR4__(v358, 6)) ^ v357;
            v360 = (__ROL4__(v359, 14) + HIWORD(v1500) * __ROL4__(v359 - 1419157410, 3)) ^ v358;
            v361 = (v336 * __ROL4__(v360 - 1419157410, 15) - __ROR4__(v360, 14)) ^ v359;
            v362 = (v361 >> 3) ^ (WORD1(v1500) * (dwBytes ^ v361)) ^ v360;
            v363 = v333 ^ __ROL4__(v362, 2) ^ (dwBytes * __ROL4__(v330 ^ v362, 4)) ^ v361;
            v364 = v334 ^ v362;
            *(v331 - 4) = v363;
            v365 = __ROR4__(v363, 8);
            *v331 = v364;
            v366 = __ROR4__(v364, 8);
            *(v331 - 5) = v365;
            v367 = __ROR4__(v365, 8);
            *(v331 - 1) = v366;
            v368 = __ROR4__(v366, 8);
            *(v331 - 6) = v367;
            v369 = __ROR4__(v367, 8);
            *(v331 - 2) = v368;
            v370 = __ROR4__(v368, 8);
            *(v331 - 7) = v369;
            *(v331 - 3) = v370;
            v314 = __ROR4__(v369, 8);
            v329 = __ROR4__(v370, 8);
            v333 = v337;
            v334 = v338;
            v331 += 8;
            --v335;
          }
          while ( v335 );
          v312 = v1425;
          v20 = -2147024882;
          v94 = (_DWORD *)v1502;
          v95 = v1434;
          v93 = v1504;
          v313 = (DirectUI *)Size;
        }
        for ( n = 0LL; n < v1430; ++n )
          LOBYTE(v312) = *((_BYTE *)v313 + n) ^ v312;
        Size = (SIZE_T)v93;
        v1433 = (LPVOID)v1436;
        if ( (unsigned __int8)v312 != *(_QWORD *)(v1430 + v1503) )
        {
          DirectUI::HFree(v313, (void *)v312);
LABEL_397:
          v372 = v1432;
          if ( v1432 )
          {
            v373 = GetProcessHeap();
            HeapFree(v373, 0, v372);
          }
          v19 = -805306367;
          LODWORD(v1440) = -805306367;
          v1439 = 0LL;
          goto LABEL_249;
        }
        LODWORD(pcchLength) = 0;
        v1432 = v313;
        if ( (unsigned int)v1430 < 4 )
        {
          v374 = -1073741762;
          v1439 = (SIZE_T)v313;
LABEL_442:
          v19 = v374 | 0x10000000;
          goto LABEL_248;
        }
        LODWORD(v1427) = *(_DWORD *)v313;
        v374 = RtlULongLongAdd((unsigned __int64)v313, 4LL, (__int64 *)&v1432);
        v1439 = v375;
        v1435 = v376;
        v1436 = (SIZE_T)v1433;
        if ( v374 < 0 )
          goto LABEL_442;
        v374 = RtlUIntAdd(0, 4, (int *)&pcchLength);
        v1439 = v378;
        v1435 = v377;
        v1436 = (SIZE_T)v1433;
        if ( v374 < 0 )
          goto LABEL_442;
        if ( (unsigned int)(v1430 - pcchLength) < 4 )
        {
          v374 = -1073741762;
          v1439 = v378;
          v1435 = v377;
          v1436 = (SIZE_T)v1433;
          goto LABEL_442;
        }
        LODWORD(v1426) = *(_DWORD *)v1432;
        v374 = RtlULongLongAdd((unsigned __int64)v1432, 4LL, (__int64 *)&v1432);
        v1439 = v379;
        v1435 = v380;
        v1436 = (SIZE_T)v1433;
        if ( v374 < 0 )
          goto LABEL_442;
        v374 = RtlUIntAdd(pcchLength, 4, (int *)&pcchLength);
        v1439 = v382;
        v1435 = v381;
        v1436 = (SIZE_T)v1433;
        if ( v374 < 0 )
          goto LABEL_442;
        if ( (int)v1430 - (int)pcchLength < (unsigned int)v1426 )
        {
          v374 = -1073741762;
          v1439 = v382;
          v1435 = v381;
          v1436 = (SIZE_T)v1433;
          goto LABEL_442;
        }
        v374 = RtlUIntAdd(pcchLength, v1426, (int *)&pcchLength);
        v1439 = v384;
        v1435 = v383;
        v1436 = (SIZE_T)v1433;
        v93 = (_DWORD *)Size;
        if ( v374 < 0 )
          goto LABEL_442;
        if ( v384 + (unsigned int)v1430 < (unsigned __int64)v1432 + (unsigned int)v1426
          || (unsigned int)v1430 + v384 - (unsigned int)v1426 - (unsigned __int64)v1432 >= 8 )
        {
          v374 = -1073741762;
          v1439 = v384;
          v1435 = v383;
          v1436 = (SIZE_T)v1433;
          v93 = (_DWORD *)Size;
          goto LABEL_442;
        }
        v1503 = 0LL;
        v374 = 0;
        LODWORD(pcchLength) = 0;
        v1439 = v384;
        v1435 = v383;
        v1436 = (SIZE_T)v1433;
        v93 = (_DWORD *)Size;
        v1504 = (LPVOID)Size;
        if ( v1432 )
        {
          v1430 = (SIZE_T)v1432;
          v374 = RtlULongLongAdd((unsigned __int64)v1432, (unsigned int)v1426, (__int64 *)&v1434);
          v1439 = v386;
          v1435 = v385;
          v1436 = (SIZE_T)v1433;
          v1504 = v93;
          if ( v374 < 0 )
          {
LABEL_441:
            v93 = v1504;
            goto LABEL_442;
          }
          v1439 = v386;
          v1435 = v385;
          v1436 = (SIZE_T)v1433;
          v1504 = v93;
          v387 = v1430;
          if ( v1430 < (unsigned __int64)v1434 )
          {
            v1439 = v386;
            v1435 = v385;
            v388 = v1433;
            v1436 = (SIZE_T)v1433;
            v1504 = v93;
            while ( 1 )
            {
              v1500 = (size_t)v388;
              dwBytes = v1439;
              v374 = RtlULongLongAdd(v387, 4LL, (__int64 *)&v1440);
              if ( v374 < 0 )
                goto LABEL_441;
              if ( v1440 > (unsigned __int64)v1434 )
                goto LABEL_428;
              v374 = RtlUIntAdd(4u, *v389, (int *)&v1424);
              if ( v374 < 0 )
                goto LABEL_442;
              v374 = RtlULongLongAdd(v390, v1424, (__int64 *)&v1442);
              v1439 = dwBytes;
              v1435 = v391;
              v1436 = (SIZE_T)v388;
              v1504 = v93;
              if ( v374 < 0 )
                goto LABEL_441;
              v387 = (unsigned __int64)v1442;
              v392 = v1434;
              v1435 = v391;
              v1436 = (SIZE_T)v388;
              if ( v1442 > v1434 )
              {
                v374 = -1073741811;
                v1439 = dwBytes;
                goto LABEL_442;
              }
              LODWORD(pcchLength) = pcchLength + 1;
              v1439 = dwBytes;
              v1504 = v93;
              if ( v1442 >= v1434 )
              {
                v1439 = dwBytes;
                v1435 = v391;
                v1436 = v1500;
                v1504 = v93;
                goto LABEL_430;
              }
            }
          }
          v392 = v1434;
LABEL_430:
          if ( (LPVOID)v387 != v392 )
          {
LABEL_428:
            v374 = -1073741811;
            goto LABEL_442;
          }
        }
        v393 = v1426;
        if ( (_DWORD)v1426 )
        {
          v394 = GetProcessHeap();
          v395 = HeapAlloc(v394, 8u, (unsigned int)v1426);
          v1503 = (SIZE_T)v395;
          if ( !v395 )
          {
            v374 = -1073741801;
            goto LABEL_442;
          }
          v374 = 0;
          v393 = v1426;
        }
        else
        {
          v395 = (void *)v1503;
        }
        if ( v1432 )
          memcpy_0(v395, v1432, v393);
        lpMem[1] = (LPVOID)v1503;
        LODWORD(lpMem[0]) = pcchLength;
        v93 = v1504;
        if ( (_DWORD)v1427 != (_DWORD)pcchLength )
          v374 = -1073741762;
        goto LABEL_442;
      }
LABEL_98:
      v52 = 4LL;
      v19 = RtlULongLongAdd((unsigned __int64)v74, 4LL, (__int64 *)&v1443);
      LODWORD(v1440) = v19;
      if ( v19 < 0 )
        goto LABEL_106;
      if ( (char *)v78 + v79 + 4 <= (char *)Src[1] + HIDWORD(Src[0]) )
      {
        *v78 = v79;
        memcpy_0(v1443, L"feclient-EfsEnabled", (unsigned int)v79);
        v68 = ++LODWORD(Src[0]);
        goto LABEL_106;
      }
      v19 = -1073741789;
    }
    else
    {
      v19 = -1073741811;
    }
    LODWORD(v1440) = v19;
    goto LABEL_106;
  }
  return 0LL;
}
