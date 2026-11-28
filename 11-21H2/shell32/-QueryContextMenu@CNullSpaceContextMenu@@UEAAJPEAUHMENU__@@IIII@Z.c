/*
 * XREFs of ?QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180494CF0
 * Callers:
 *     <none>
 * Callees:
 *     ShouldNavPaneExpandToCurrentFolder @ 0x1800088A0 (ShouldNavPaneExpandToCurrentFolder.c)
 *     ShouldNavPaneShowAllFolders @ 0x180008900 (ShouldNavPaneShowAllFolders.c)
 *     ShouldNavPaneShowLibraries @ 0x1800089B0 (ShouldNavPaneShowLibraries.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18001FD90 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     Shell_MergeMenus @ 0x18009F320 (Shell_MergeMenus.c)
 *     RtlULongLongAdd @ 0x1800A2534 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800A2558 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800A2578 (StringCchLengthW.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800DEF8C (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800DEFBC (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800DF440 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?NamespaceRestrictionOptionEnabled@@YA_NPEBG@Z @ 0x180117E20 (-NamespaceRestrictionOptionEnabled@@YA_NPEBG@Z.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x1801FF1EC (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     ShouldNavPaneShowNetwork @ 0x18027D1C0 (ShouldNavPaneShowNetwork.c)
 *     ShouldNavPaneShowThisPC @ 0x18027D1F0 (ShouldNavPaneShowThisPC.c)
 */

__int64 __fastcall CNullSpaceContextMenu::QueryContextMenu(
        CNullSpaceContextMenu *this,
        HMENU a2,
        UINT a3,
        UINT a4,
        UINT uIDAdjustMax)
{
  UINT v5; // r12d
  __int16 v6; // bx
  HMENU v7; // rdi
  BOOL v8; // eax
  BOOL v9; // eax
  void *v10; // rsi
  unsigned int *v11; // r13
  HLOCAL v12; // rax
  int v13; // r14d
  HANDLE ProcessHeap; // rax
  _OWORD *v15; // rax
  _OWORD *v16; // r12
  HANDLE v17; // rax
  _QWORD *v18; // rax
  _QWORD *v19; // r13
  int v20; // eax
  int v21; // r9d
  int v22; // eax
  int v23; // eax
  int v24; // r11d
  int v25; // eax
  int v26; // r11d
  int v27; // eax
  size_t v28; // rdx
  int v29; // r11d
  HRESULT v30; // eax
  void *v31; // rsi
  HANDLE v32; // rax
  void *v33; // rsi
  HANDLE v34; // rax
  void *v35; // rsi
  HANDLE v36; // rax
  void *v37; // rsi
  HANDLE v38; // rax
  void *v39; // r13
  HANDLE v40; // rax
  _OWORD *v41; // rax
  _OWORD *v42; // r12
  HANDLE v43; // rax
  _QWORD *v44; // rax
  _QWORD *v45; // r13
  int v46; // eax
  int v47; // r9d
  int v48; // r10d
  int v49; // eax
  int v50; // r9d
  int v51; // r10d
  int v52; // eax
  int v53; // r10d
  unsigned int v54; // esi
  HANDLE v55; // rax
  void *v56; // rax
  _DWORD *v57; // r9
  _DWORD *v58; // rax
  int v59; // r11d
  void *v60; // rbx
  HANDLE v61; // rax
  void *v62; // rbx
  HANDLE v63; // rax
  HANDLE v64; // rax
  HANDLE v65; // rax
  int v66; // eax
  int v67; // r11d
  int v68; // eax
  int v69; // r11d
  int v70; // eax
  int v71; // r11d
  unsigned int v72; // esi
  HANDLE v73; // rax
  void *v74; // rax
  LPVOID v75; // r10
  _DWORD *v76; // r9
  _DWORD *v77; // rax
  int v78; // r11d
  int v79; // eax
  int v80; // r11d
  int *v81; // r9
  unsigned __int64 v82; // r9
  int v83; // r10d
  unsigned int v84; // r11d
  int v85; // eax
  _DWORD *v86; // r9
  _OWORD *v87; // rax
  int v88; // eax
  int v89; // r11d
  int *v90; // r9
  unsigned __int64 v91; // r9
  int v92; // r10d
  unsigned int v93; // r11d
  _DWORD *v94; // r9
  _QWORD *v95; // rax
  int v96; // eax
  size_t v97; // rdx
  int v98; // r11d
  int *v99; // r9
  unsigned __int64 v100; // r9
  int v101; // r10d
  unsigned int v102; // r11d
  _DWORD *v103; // r9
  _QWORD *v104; // rax
  SIZE_T v105; // rcx
  unsigned int v106; // r11d
  int v107; // eax
  int *v108; // r9
  int v109; // esi
  unsigned __int64 v110; // r9
  _DWORD *v111; // r9
  __int64 v112; // r10
  void *v113; // rcx
  int v114; // eax
  int v115; // r11d
  int *v116; // r9
  unsigned __int64 v117; // r9
  int v118; // r10d
  unsigned int v119; // r11d
  _DWORD *v120; // r9
  _DWORD *v121; // rax
  int *v122; // r9
  unsigned __int64 v123; // r9
  int v124; // r10d
  unsigned int v125; // r11d
  _DWORD *v126; // r9
  _DWORD *v127; // rax
  unsigned int v128; // ecx
  unsigned int v129; // r9d
  _DWORD *v130; // rsi
  unsigned int *v131; // r12
  unsigned int v132; // r9d
  int v133; // r14d
  unsigned int v134; // eax
  unsigned int v135; // esi
  HANDLE v136; // rax
  size_t v137; // rcx
  HANDLE v138; // rax
  SIZE_T v139; // r14
  unsigned __int8 v140; // al
  SIZE_T v141; // rcx
  _BYTE *v142; // rcx
  int v143; // r11d
  unsigned __int8 *v144; // r8
  unsigned int v145; // r10d
  unsigned int v146; // edx
  unsigned int v147; // ecx
  unsigned int v148; // r11d
  char v149; // r13
  int v150; // r9d
  unsigned int v151; // r11d
  unsigned int v152; // r12d
  unsigned int v153; // r9d
  unsigned int v154; // ebx
  char v155; // r14
  SIZE_T v156; // rdx
  _BYTE *v157; // rsi
  int v158; // r14d
  SIZE_T v159; // rdi
  unsigned int v160; // r13d
  int v161; // r12d
  unsigned __int8 *v162; // rax
  int v163; // r9d
  int v164; // r8d
  int v165; // ecx
  int v166; // r9d
  int v167; // r8d
  int v168; // r11d
  int v169; // r10d
  int v170; // edx
  int v171; // r10d
  int v172; // r11d
  int v173; // r10d
  int v174; // r11d
  unsigned int v175; // r10d
  int v176; // r11d
  int v177; // r10d
  int v178; // r11d
  int v179; // r10d
  int v180; // r11d
  int v181; // r10d
  unsigned int v182; // r11d
  unsigned int v183; // r10d
  int v184; // r11d
  int v185; // r10d
  int v186; // r11d
  int v187; // r10d
  int v188; // r11d
  int v189; // r10d
  int v190; // r11d
  int v191; // r10d
  unsigned int v192; // r11d
  int v193; // r10d
  int v194; // r11d
  int v195; // r10d
  int v196; // r11d
  unsigned int v197; // r11d
  int v198; // r10d
  int v199; // r11d
  int v200; // r10d
  int v201; // r11d
  int v202; // r10d
  int v203; // r11d
  HANDLE v204; // rax
  size_t v205; // r14
  int v206; // r14d
  HANDLE v207; // rax
  void *v208; // rax
  HANDLE v209; // rax
  _OWORD *v210; // rax
  HANDLE v211; // rax
  _QWORD *v212; // rax
  size_t v213; // rax
  HANDLE v214; // rax
  HANDLE v215; // rax
  HANDLE v216; // rax
  HANDLE v217; // rax
  unsigned int *v218; // rax
  HANDLE v219; // rax
  _QWORD *v220; // rax
  HANDLE v221; // rax
  HANDLE v222; // rax
  HANDLE v223; // rax
  HANDLE v224; // rax
  int v225; // edx
  int v226; // r11d
  int v227; // r14d
  unsigned int v228; // esi
  HANDLE v229; // rax
  _DWORD *v230; // rax
  void *v231; // rsi
  void *v232; // rcx
  void *v233; // rcx
  HANDLE v234; // rax
  int v235; // eax
  int v236; // ecx
  SIZE_T v237; // r9
  int v238; // r11d
  unsigned int v239; // eax
  unsigned int v240; // r10d
  void *v241; // r9
  HANDLE v242; // rax
  void *v243; // rsi
  HANDLE v244; // rax
  void *v245; // rsi
  HANDLE v246; // rax
  void *v247; // rsi
  HANDLE v248; // rax
  HANDLE v249; // rax
  void *v250; // rsi
  HANDLE v251; // rax
  HANDLE v252; // rax
  _QWORD *v253; // rsi
  void *v254; // r12
  HANDLE v255; // rax
  void *v256; // r12
  HANDLE v257; // rax
  void *v258; // r12
  HANDLE v259; // rax
  HANDLE v260; // rax
  void *v261; // rsi
  HANDLE v262; // rax
  int *v263; // rcx
  int v264; // r10d
  int v265; // r11d
  unsigned int v266; // eax
  int v267; // r10d
  unsigned int v268; // esi
  HANDLE v269; // rax
  unsigned int *v270; // rax
  void *v271; // rsi
  signed int v272; // eax
  unsigned int v273; // r9d
  FARPROC v274; // rax
  int v275; // eax
  _DWORD *v276; // rdx
  unsigned int *v277; // r8
  SIZE_T v278; // r10
  unsigned int *v279; // rcx
  unsigned int *v280; // r14
  SIZE_T v281; // r12
  unsigned int *v282; // rcx
  unsigned int v283; // r14d
  int v284; // r11d
  size_t v285; // rax
  unsigned int v286; // ecx
  unsigned int v287; // r11d
  HANDLE v288; // rax
  size_t v289; // r14
  unsigned int *v290; // rax
  HANDLE v291; // rax
  void *v292; // rax
  HANDLE v293; // rax
  void *v294; // rax
  const void *v295; // r12
  SIZE_T v296; // rax
  HANDLE v297; // rax
  void *v298; // rax
  unsigned int v299; // r14d
  size_t v300; // rax
  HANDLE v301; // rax
  HANDLE v302; // rax
  HANDLE v303; // rax
  HANDLE v304; // rax
  _QWORD *v305; // rax
  unsigned int *v306; // r10
  void *v307; // r14
  _QWORD *v308; // rsi
  HANDLE v309; // rax
  void *v310; // r14
  HANDLE v311; // rax
  void *v312; // r14
  HANDLE v313; // rax
  HANDLE v314; // rax
  char v315; // r14
  DirectUI *v316; // r11
  char *v317; // rdx
  unsigned __int8 v318; // al
  SIZE_T v319; // rcx
  int v320; // r10d
  char v321; // r14
  int v322; // eax
  unsigned __int8 *v323; // rdi
  unsigned int v324; // r11d
  int v325; // r9d
  int v326; // ecx
  unsigned int v327; // r9d
  unsigned int v328; // r8d
  int v329; // ecx
  unsigned int v330; // ebx
  _BYTE *v331; // rdx
  char v332; // r14
  unsigned int v333; // r14d
  int v334; // esi
  _BYTE *v335; // r13
  int v336; // ebx
  unsigned __int8 *v337; // r12
  int v338; // r11d
  unsigned __int64 v339; // r15
  int v340; // eax
  int v341; // r10d
  int v342; // r9d
  int v343; // ecx
  int v344; // r10d
  int v345; // r14d
  int v346; // r9d
  unsigned int v347; // r8d
  int v348; // r14d
  unsigned int v349; // r8d
  int v350; // r14d
  int v351; // r8d
  unsigned int v352; // r14d
  int v353; // r8d
  int v354; // r14d
  int v355; // r8d
  unsigned int v356; // r14d
  int v357; // r8d
  int v358; // r14d
  unsigned int v359; // ebx
  int v360; // r14d
  int v361; // ebx
  int v362; // r14d
  int v363; // ebx
  unsigned int v364; // r14d
  int v365; // ebx
  int v366; // r14d
  int v367; // ebx
  unsigned int v368; // r14d
  int v369; // edx
  int v370; // ebx
  int v371; // edx
  int v372; // r14d
  int v373; // r14d
  int v374; // ebx
  int v375; // r14d
  int v376; // ebx
  int v377; // r14d
  int v378; // ebx
  unsigned __int64 v379; // rcx
  void *v380; // r9
  void *v381; // r14
  int v382; // r14d
  int v383; // eax
  void *v384; // r11
  void *v385; // r9
  void *v386; // r9
  void *v387; // r11
  void *v388; // r11
  void *v389; // r9
  void *v390; // r9
  void *v391; // r11
  void *v392; // rcx
  void *v393; // r9
  void *v394; // r11
  void *v395; // rcx
  SIZE_T v396; // r10
  void *v397; // r9
  int *v398; // rcx
  int v399; // eax
  void *v400; // r11
  void *v401; // r10
  LPVOID v402; // rax
  unsigned int v403; // edx
  HANDLE v404; // rax
  HANDLE v405; // rax
  _DWORD *v406; // rsi
  int *v407; // rax
  int v408; // esi
  unsigned int v409; // r9d
  int v410; // r9d
  size_t *v411; // rax
  LPVOID v412; // rcx
  unsigned int v413; // r10d
  int v414; // r9d
  int v415; // r9d
  unsigned int *v416; // rax
  LPVOID v417; // rcx
  unsigned int v418; // r10d
  int v419; // r9d
  unsigned int *v420; // rcx
  unsigned int v421; // r12d
  int v422; // r9d
  int v423; // r9d
  unsigned int *v424; // rax
  unsigned int *v425; // rcx
  unsigned int v426; // r13d
  unsigned int v427; // r12d
  int v428; // r9d
  int v429; // eax
  int v430; // r9d
  size_t v431; // r10
  const void *v432; // r11
  unsigned int *v433; // rax
  unsigned int v434; // ecx
  int *v435; // r9
  unsigned __int64 v436; // r9
  int v437; // r10d
  unsigned int v438; // r11d
  _DWORD *v439; // r9
  _OWORD *v440; // rax
  int v441; // r9d
  int *v442; // r10
  unsigned __int64 v443; // r10
  unsigned int v444; // r9d
  int v445; // r11d
  _DWORD *v446; // r10
  _QWORD *v447; // rax
  int v448; // r9d
  int *v449; // r10
  unsigned __int64 v450; // r10
  unsigned int v451; // r9d
  int v452; // r11d
  _DWORD *v453; // r10
  SIZE_T *v454; // rax
  SIZE_T v455; // rcx
  unsigned int v456; // ecx
  unsigned int v457; // r9d
  unsigned int *v458; // r12
  unsigned int *v459; // r13
  int v460; // esi
  unsigned int v461; // r9d
  unsigned int v462; // eax
  unsigned int v463; // esi
  HANDLE v464; // rax
  _DWORD *v465; // rax
  SIZE_T v466; // rcx
  __int64 v467; // r9
  HANDLE v468; // rax
  int v469; // esi
  unsigned __int8 *v470; // rsi
  unsigned __int8 *v471; // rax
  unsigned int v472; // r10d
  unsigned __int8 *v473; // r9
  unsigned __int8 v474; // al
  unsigned __int64 v475; // rcx
  char *v476; // rcx
  int v477; // r11d
  unsigned __int8 *v478; // r8
  unsigned int v479; // edx
  unsigned int v480; // ecx
  unsigned int v481; // r11d
  char v482; // di
  int v483; // r9d
  _BYTE *v484; // rsi
  unsigned int v485; // r11d
  unsigned int v486; // r9d
  unsigned int v487; // ecx
  unsigned int v488; // ebx
  char v489; // r13
  unsigned __int64 v490; // rsi
  _BYTE *v491; // r14
  int v492; // r15d
  SIZE_T v493; // rdi
  unsigned int v494; // r12d
  int v495; // esi
  unsigned __int8 *v496; // rdx
  unsigned int v497; // r13d
  int v498; // r9d
  int v499; // r8d
  int v500; // r11d
  int v501; // r10d
  int v502; // r11d
  int v503; // r10d
  int v504; // r11d
  unsigned int v505; // r10d
  int v506; // r11d
  int v507; // r10d
  int v508; // r11d
  int v509; // r10d
  int v510; // r11d
  int v511; // r10d
  unsigned int v512; // r11d
  unsigned int v513; // r10d
  int v514; // r11d
  int v515; // r10d
  int v516; // r11d
  int v517; // r10d
  int v518; // r11d
  int v519; // r10d
  int v520; // r11d
  int v521; // r10d
  unsigned int v522; // r11d
  int v523; // r10d
  int v524; // ecx
  int v525; // r10d
  int v526; // r11d
  int v527; // r10d
  int v528; // r11d
  int v529; // r10d
  int v530; // r11d
  int v531; // r10d
  int v532; // r11d
  unsigned int v533; // esi
  HANDLE v534; // rax
  unsigned int *v535; // rax
  unsigned int *v536; // rbx
  int v537; // esi
  HANDLE v538; // rax
  void *v539; // rax
  HANDLE v540; // rax
  _OWORD *v541; // rax
  HANDLE v542; // rax
  _QWORD *v543; // rax
  HANDLE v544; // rax
  HANDLE v545; // rax
  HANDLE v546; // rax
  HANDLE v547; // rax
  char *v548; // rbx
  HANDLE v549; // rax
  SIZE_T v550; // rax
  HANDLE v551; // rax
  HANDLE v552; // rax
  HANDLE v553; // rax
  HANDLE v554; // rax
  int v555; // edx
  int v556; // esi
  unsigned int v557; // ebx
  HANDLE v558; // rax
  _DWORD *v559; // rbx
  HANDLE v560; // rax
  void *v561; // rbx
  HANDLE v562; // rax
  void *v563; // rbx
  HANDLE v564; // rax
  void *v565; // rbx
  HANDLE v566; // rax
  HANDLE v567; // rax
  void *v568; // rbx
  HANDLE v569; // rax
  HANDLE v570; // rax
  _QWORD *v571; // rbx
  void *v572; // rdi
  HANDLE v573; // rax
  void *v574; // rdi
  HANDLE v575; // rax
  void *v576; // rdi
  HANDLE v577; // rax
  HANDLE v578; // rax
  void *v579; // rbx
  HANDLE v580; // rax
  void *v581; // rcx
  void *v582; // rcx
  HANDLE v583; // rax
  int v584; // eax
  int v585; // ecx
  SIZE_T v586; // r9
  unsigned int v587; // eax
  unsigned int v588; // r10d
  void *v589; // r9
  _DWORD *v590; // rcx
  int v591; // r10d
  int v592; // r11d
  unsigned int v593; // eax
  int v594; // r10d
  unsigned int v595; // ebx
  HANDLE v596; // rax
  unsigned int *v597; // rax
  void *v598; // rbx
  signed int LastError; // eax
  unsigned int v600; // r9d
  FARPROC ProcAddress; // rax
  int v602; // eax
  char *v603; // rdx
  SIZE_T v604; // r8
  SIZE_T v605; // r10
  unsigned int *v606; // rcx
  unsigned int *v607; // rsi
  SIZE_T v608; // r12
  unsigned int *v609; // rcx
  unsigned int v610; // esi
  int v611; // r11d
  SIZE_T v612; // rax
  unsigned int v613; // ecx
  unsigned int v614; // r11d
  HANDLE v615; // rax
  _QWORD *v616; // rsi
  unsigned int *v617; // rax
  HANDLE v618; // rax
  void *v619; // rax
  HANDLE v620; // rax
  void *v621; // rax
  const void *v622; // r12
  SIZE_T v623; // rax
  HANDLE v624; // rax
  void *v625; // rax
  int v626; // esi
  _QWORD *v627; // rax
  HANDLE v628; // rax
  HANDLE v629; // rax
  HANDLE v630; // rax
  HANDLE v631; // rax
  _QWORD *v632; // rax
  unsigned int *v633; // r9
  void *v634; // rsi
  _QWORD *v635; // rbx
  HANDLE v636; // rax
  void *v637; // rsi
  HANDLE v638; // rax
  void *v639; // rsi
  HANDLE v640; // rax
  HANDLE v641; // rax
  unsigned __int64 v642; // rsi
  DirectUI *v643; // r9
  unsigned __int8 *v644; // r11
  unsigned __int8 v645; // al
  _BYTE *v646; // rdx
  unsigned int v647; // eax
  int v648; // r14d
  int v649; // r10d
  int v650; // ecx
  unsigned int v651; // ecx
  unsigned int v652; // r10d
  unsigned __int8 *v653; // rdi
  int v654; // r9d
  unsigned int v655; // r11d
  int v656; // esi
  unsigned int v657; // r8d
  char v658; // bl
  unsigned int v659; // r11d
  _BYTE *v660; // r14
  unsigned int v661; // esi
  int v662; // r15d
  int v663; // r12d
  unsigned __int8 *v664; // r13
  size_t v665; // rax
  unsigned int v666; // ebx
  int v667; // r9d
  int v668; // r8d
  int v669; // ecx
  int v670; // r9d
  int v671; // r10d
  int v672; // r8d
  unsigned int v673; // r11d
  int v674; // r10d
  unsigned int v675; // r11d
  int v676; // r10d
  int v677; // r11d
  unsigned int v678; // r10d
  int v679; // r11d
  int v680; // r10d
  int v681; // r11d
  unsigned int v682; // r10d
  int v683; // r11d
  int v684; // r10d
  unsigned int v685; // r11d
  int v686; // r10d
  int v687; // r11d
  int v688; // r10d
  int v689; // r11d
  int v690; // r10d
  int v691; // r11d
  int v692; // r10d
  int v693; // r11d
  unsigned int v694; // r10d
  int v695; // r11d
  int v696; // edx
  int v697; // ecx
  int v698; // r11d
  int v699; // edx
  int v700; // r10d
  int v701; // r10d
  int v702; // r11d
  int v703; // r10d
  int v704; // r11d
  int v705; // r10d
  int v706; // r11d
  unsigned __int64 i; // rcx
  void *v708; // rdi
  void *v709; // rdi
  int v710; // esi
  int v711; // eax
  void *v712; // r9
  void *v713; // r11
  int v714; // eax
  void *v715; // r9
  void *v716; // r11
  int v717; // eax
  void *v718; // r9
  void *v719; // r11
  int v720; // eax
  void *v721; // r9
  void *v722; // r11
  char *v723; // r9
  void *v724; // r11
  void *v725; // rcx
  int v726; // eax
  void *v727; // r9
  void *v728; // r11
  SIZE_T v729; // rax
  void *v730; // r9
  unsigned __int8 *v731; // r11
  int *v732; // r11
  unsigned __int64 v733; // r11
  int v734; // eax
  void *v735; // r10
  HANDLE v736; // rax
  SIZE_T v737; // rdi
  HANDLE v738; // rax
  unsigned int v739; // ebx
  int v740; // eax
  int v741; // eax
  int v742; // eax
  unsigned int v744; // [rsp+30h] [rbp-D0h] BYREF
  void *v745; // [rsp+38h] [rbp-C8h]
  unsigned int v746; // [rsp+40h] [rbp-C0h]
  size_t v747; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v748; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v749; // [rsp+54h] [rbp-ACh] BYREF
  unsigned __int8 v750; // [rsp+58h] [rbp-A8h]
  SIZE_T dwBytes; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID v752; // [rsp+68h] [rbp-98h] BYREF
  LPVOID v753; // [rsp+70h] [rbp-90h]
  void *v754; // [rsp+78h] [rbp-88h]
  void *v755; // [rsp+80h] [rbp-80h]
  SIZE_T Size; // [rsp+88h] [rbp-78h] BYREF
  SIZE_T v757; // [rsp+90h] [rbp-70h] BYREF
  LPVOID v758; // [rsp+98h] [rbp-68h] BYREF
  LPVOID v759; // [rsp+A0h] [rbp-60h]
  LPVOID v760; // [rsp+A8h] [rbp-58h] BYREF
  LPVOID lpMem[2]; // [rsp+B0h] [rbp-50h] BYREF
  size_t pcchLength; // [rsp+C0h] [rbp-40h] BYREF
  void *v763; // [rsp+C8h] [rbp-38h] BYREF
  unsigned __int8 *v764; // [rsp+D0h] [rbp-30h] BYREF
  SIZE_T v765; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int v766; // [rsp+E0h] [rbp-20h] BYREF
  size_t v767; // [rsp+E8h] [rbp-18h] BYREF
  LPVOID v768; // [rsp+F0h] [rbp-10h]
  SIZE_T v769; // [rsp+F8h] [rbp-8h]
  int v770; // [rsp+100h] [rbp+0h]
  int v771; // [rsp+104h] [rbp+4h]
  SIZE_T v772; // [rsp+108h] [rbp+8h]
  unsigned int v773; // [rsp+110h] [rbp+10h] BYREF
  unsigned int v774; // [rsp+114h] [rbp+14h] BYREF
  LPVOID v775; // [rsp+118h] [rbp+18h]
  _DWORD *v776; // [rsp+120h] [rbp+20h] BYREF
  char *v777; // [rsp+128h] [rbp+28h] BYREF
  LPVOID v778[2]; // [rsp+130h] [rbp+30h]
  unsigned int v779; // [rsp+140h] [rbp+40h] BYREF
  unsigned int v780; // [rsp+144h] [rbp+44h] BYREF
  unsigned int v781; // [rsp+148h] [rbp+48h] BYREF
  unsigned int v782; // [rsp+14Ch] [rbp+4Ch] BYREF
  unsigned int v783; // [rsp+150h] [rbp+50h]
  int v784; // [rsp+154h] [rbp+54h]
  UINT uIDAdjust; // [rsp+158h] [rbp+58h]
  LPVOID v786[2]; // [rsp+160h] [rbp+60h]
  _DWORD *v787; // [rsp+170h] [rbp+70h] BYREF
  int v788; // [rsp+178h] [rbp+78h]
  UINT uInsert; // [rsp+17Ch] [rbp+7Ch]
  HMENU hMenu; // [rsp+180h] [rbp+80h]
  void *v791; // [rsp+188h] [rbp+88h]
  HMODULE phModule; // [rsp+1B0h] [rbp+B0h] BYREF
  HMODULE hModule; // [rsp+1B8h] [rbp+B8h] BYREF
  HMENU hmDst; // [rsp+1C0h] [rbp+C0h]
  _QWORD v795[2]; // [rsp+1C8h] [rbp+C8h] BYREF
  unsigned int v796; // [rsp+1D8h] [rbp+D8h]
  unsigned int v797; // [rsp+1DCh] [rbp+DCh]
  int v798; // [rsp+1E0h] [rbp+E0h]
  _QWORD v799[2]; // [rsp+1E8h] [rbp+E8h] BYREF
  int v800; // [rsp+1F8h] [rbp+F8h]
  unsigned int v801; // [rsp+1FCh] [rbp+FCh]
  int v802; // [rsp+200h] [rbp+100h]
  __int64 v803; // [rsp+218h] [rbp+118h]
  __int64 v804; // [rsp+238h] [rbp+138h]
  void *v805; // [rsp+248h] [rbp+148h] BYREF
  void *Src[2]; // [rsp+250h] [rbp+150h] BYREF

  v5 = a4;
  hmDst = a2;
  v6 = a4;
  uIDAdjust = a4;
  uInsert = a3;
  hMenu = SHLoadPopupMenu(g_hinst, 0x113u);
  v7 = hMenu;
  if ( !hMenu )
    return (unsigned __int16)(v6 - v5);
  if ( NamespaceRestrictionOptionEnabled(L"AllowOptionToShowThisPC") )
  {
    v8 = ShouldNavPaneShowThisPC();
    CheckMenuItem(hMenu, 4u, v8 ? 8 : 0);
  }
  else
  {
    DeleteMenu(hMenu, 4u, 0);
  }
  if ( NamespaceRestrictionOptionEnabled(L"AllowOptionToShowNetwork") )
  {
    v9 = ShouldNavPaneShowNetwork();
    CheckMenuItem(hMenu, 5u, v9 ? 8 : 0);
  }
  else
  {
    DeleteMenu(hMenu, 5u, 0);
  }
  LODWORD(v10) = 0;
  v784 = 0;
  v787 = 0LL;
  LODWORD(v11) = 0;
  v771 = 0;
  v783 = 0;
  v764 = 0LL;
  v746 = 0;
  v12 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach((void **)&v764, v12);
  v791 = v764;
  if ( v764 )
  {
    v775 = 0LL;
    v757 = 0LL;
    *(_OWORD *)lpMem = 0LL;
    *(_OWORD *)v778 = 0LL;
    ProcessHeap = GetProcessHeap();
    v15 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v766 = -1;
    v16 = v15;
    v770 = 56;
    if ( !v15 )
    {
      v13 = -1073741801;
LABEL_286:
      LODWORD(v745) = v13;
      goto LABEL_27;
    }
    v775 = v15;
    *v15 = xmmword_180755AC0[0];
    v15[1] = xmmword_180755AC0[1];
    v15[2] = xmmword_180755AC0[2];
    v15[3] = xmmword_180755AC0[3];
    v15[4] = xmmword_180755AC0[4];
    v15[5] = xmmword_180755AC0[5];
    v15[6] = xmmword_180755AC0[6];
    v15[7] = xmmword_180755AC0[7];
    v15[8] = xmmword_180755AC0[8];
    v15[9] = xmmword_180755AC0[9];
    v17 = GetProcessHeap();
    v18 = HeapAlloc(v17, 8u, 8uLL);
    v19 = v18;
    if ( !v18 )
    {
      v13 = -1073741801;
LABEL_14:
      LODWORD(v745) = v13;
LABEL_15:
      LODWORD(v11) = v746;
      goto LABEL_27;
    }
    *v18 = qword_180755A10;
    v757 = (SIZE_T)v18;
    v772 = __rdtsc();
    v748 = 0;
    v20 = RtlUIntAdd(4u, 4, (int *)&v744);
    v21 = 0;
    LODWORD(v745) = v20;
    v13 = v20;
    if ( v20 < 0 )
      goto LABEL_26;
    v22 = RtlUIntAdd(0, v744, (int *)&v748);
    v13 = v22 | 0x10000000;
    LODWORD(v745) = v22 | 0x10000000;
    if ( v22 < 0 )
      goto LABEL_15;
    LODWORD(v745) = RtlUIntAdd(4u, 160, (int *)&v744);
    v13 = (int)v745;
    if ( (int)v745 < 0 )
      goto LABEL_26;
    v23 = RtlUIntAdd(v748, v744, (int *)&v748);
    v13 = v24 | v23;
    LODWORD(v745) = v24 | v23;
    if ( (v24 | v23) < 0 )
      goto LABEL_15;
    LODWORD(v745) = RtlUIntAdd(4u, 8, (int *)&v744);
    v13 = (int)v745;
    if ( (int)v745 < 0 )
      goto LABEL_26;
    v25 = RtlUIntAdd(v748, v744, (int *)&v748);
    v13 = v26 | v25;
    LODWORD(v745) = v26 | v25;
    if ( (v26 | v25) < 0 )
      goto LABEL_15;
    LODWORD(v745) = RtlUIntAdd(4u, 8, (int *)&v744);
    v13 = (int)v745;
    if ( (int)v745 < 0 )
      goto LABEL_26;
    v27 = RtlUIntAdd(v748, v744, (int *)&v748);
    v13 = v29 | v27;
    LODWORD(v745) = v29 | v27;
    if ( (v29 | v27) < 0 )
      goto LABEL_15;
    v30 = StringCchLengthW(L"FileExplorer-DisableLibraries", v28, &pcchLength);
    v21 = 0;
    if ( v30 < 0 )
    {
      v13 = -1073741762;
      LODWORD(v745) = -1073741762;
      goto LABEL_26;
    }
    LODWORD(v745) = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (int *)&v744);
    v13 = (int)v745;
    if ( (int)v745 < 0 )
      goto LABEL_26;
    v66 = RtlUIntAdd(v748, v744, (int *)&v748);
    v13 = v67 | v66;
    LODWORD(v745) = v67 | v66;
    if ( (v67 | v66) < 0 )
      goto LABEL_15;
    LODWORD(v745) = RtlUIntAdd(4u, 4, (int *)&v744);
    v13 = (int)v745;
    if ( (int)v745 < 0 )
      goto LABEL_26;
    v68 = RtlUIntAdd(v748, v744, (int *)&v748);
    v13 = v69 | v68;
    LODWORD(v745) = v69 | v68;
    if ( (v69 | v68) < 0 )
      goto LABEL_15;
    LODWORD(v745) = RtlUIntAdd(4u, 4, (int *)&v744);
    v13 = (int)v745;
    if ( (int)v745 < 0 )
    {
LABEL_26:
      LODWORD(v11) = v21;
      goto LABEL_27;
    }
    v70 = RtlUIntAdd(v748, v744, (int *)&v748);
    v13 = v71 | v70;
    LODWORD(v745) = v71 | v70;
    if ( (v71 | v70) < 0 )
      goto LABEL_15;
    HIDWORD(lpMem[0]) = v748;
    v72 = v748;
    v73 = GetProcessHeap();
    v74 = HeapAlloc(v73, 8u, v72);
    LODWORD(v75) = 0;
    if ( !v74 )
    {
      v13 = -1073741801;
LABEL_71:
      LODWORD(v745) = v13;
LABEL_72:
      LODWORD(v11) = (_DWORD)v75;
      goto LABEL_27;
    }
    lpMem[1] = v74;
    LODWORD(lpMem[0]) = 0;
    LODWORD(v745) = RtlULongLongAdd((unsigned __int64)v74, 4LL, (__int64 *)&v763);
    v13 = (int)v745;
    if ( (int)v745 < 0 )
      goto LABEL_72;
    if ( v76 + 2 > (_DWORD *)((char *)v76 + HIDWORD(lpMem[0])) )
    {
LABEL_75:
      v13 = -1073741789;
      goto LABEL_71;
    }
    v77 = v763;
    *v76 = 4;
    *v77 = (_DWORD)v75;
    v78 = ++LODWORD(lpMem[0]);
    if ( lpMem[1] == v75 )
    {
      LODWORD(v745) = RtlUIntAdd(4u, 160, (int *)&v744);
      v13 = (int)v745;
      if ( (int)v745 < 0 )
        goto LABEL_72;
      v79 = RtlUIntAdd(HIDWORD(lpMem[0]), v744, (int *)lpMem + 1);
      v80 = (int)lpMem[0];
      v13 = v79;
      LODWORD(v745) = v79;
      if ( v79 >= 0 )
      {
LABEL_79:
        LODWORD(lpMem[0]) = ++v80;
LABEL_88:
        if ( lpMem[1] == v75 )
        {
          v11 = 0LL;
          LODWORD(v745) = RtlUIntAdd(4u, 8, (int *)&v744);
          v13 = (int)v745;
          if ( (int)v745 < 0 )
            goto LABEL_27;
          v88 = RtlUIntAdd(HIDWORD(lpMem[0]), v744, (int *)lpMem + 1);
          v89 = (int)lpMem[0];
          v13 = v88;
          LODWORD(v745) = v88;
          if ( v88 >= 0 )
          {
            v89 = ++LODWORD(lpMem[0]);
            goto LABEL_103;
          }
          goto LABEL_102;
        }
        v90 = (int *)lpMem[1];
        v747 = (size_t)lpMem[1];
        if ( !v80 )
        {
LABEL_96:
          LODWORD(v745) = RtlULongLongAdd((unsigned __int64)v90, 4LL, (__int64 *)&v763);
          v13 = (int)v745;
          if ( (int)v745 >= 0 )
          {
            if ( v94 + 3 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
              goto LABEL_98;
            v95 = v763;
            *v94 = 8;
            *v95 = *v19;
            v89 = ++LODWORD(lpMem[0]);
            v11 = 0LL;
LABEL_103:
            if ( !lpMem[1] )
            {
              LODWORD(v745) = RtlUIntAdd(4u, 8, (int *)&v744);
              v13 = (int)v745;
              if ( (int)v745 < 0 )
                goto LABEL_15;
              v96 = RtlUIntAdd(HIDWORD(lpMem[0]), v744, (int *)lpMem + 1);
              v98 = (int)lpMem[0];
              v13 = v96;
              LODWORD(v745) = v96;
              if ( v96 >= 0 )
                goto LABEL_106;
LABEL_114:
              if ( v13 < 0 )
                goto LABEL_15;
LABEL_115:
              if ( StringCchLengthW(L"FileExplorer-DisableLibraries", v97, &v747) < 0 )
              {
                v13 = -1073741762;
                goto LABEL_14;
              }
              LODWORD(v745) = RtlULongLongAdd(v747, 1LL, (__int64 *)&v747);
              v13 = (int)v745;
              if ( (int)v745 >= 0 )
              {
                if ( 2 * (_DWORD)v747 )
                {
                  if ( lpMem[1] )
                  {
                    v108 = (int *)lpMem[1];
                    v109 = 0;
                    v747 = (size_t)lpMem[1];
                    if ( v106 )
                    {
                      while ( 1 )
                      {
                        LODWORD(v745) = RtlUIntAdd(4u, *v108, (int *)&v744);
                        v13 = (int)v745;
                        if ( (int)v745 < 0 )
                          break;
                        LODWORD(v745) = RtlULongLongAdd(v110, v744, (__int64 *)&v747);
                        v13 = (int)v745;
                        if ( (int)v745 < 0 )
                          break;
                        v108 = (int *)v747;
                        if ( ++v109 >= v106 )
                          goto LABEL_127;
                      }
                    }
                    else
                    {
LABEL_127:
                      LODWORD(v745) = RtlULongLongAdd((unsigned __int64)v108, 4LL, (__int64 *)&v763);
                      v13 = (int)v745;
                      if ( (int)v745 >= 0 )
                      {
                        if ( (char *)v111 + v112 + 4 <= (char *)lpMem[1] + HIDWORD(lpMem[0]) )
                        {
                          v113 = v763;
                          *v111 = v112;
                          memcpy_0(v113, L"FileExplorer-DisableLibraries", (unsigned int)v112);
                          v106 = ++LODWORD(lpMem[0]);
                        }
                        else
                        {
                          v13 = -1073741789;
                          LODWORD(v745) = -1073741789;
                        }
                      }
                    }
                  }
                  else
                  {
                    LODWORD(v745) = RtlUIntAdd(4u, 2 * (int)v747, (int *)&v744);
                    v13 = (int)v745;
                    if ( (int)v745 >= 0 )
                    {
                      v107 = RtlUIntAdd(HIDWORD(lpMem[0]), v744, (int *)lpMem + 1);
                      v106 = (unsigned int)lpMem[0];
                      v13 = v107;
                      LODWORD(v745) = v107;
                      if ( v107 >= 0 )
                      {
                        v106 = LODWORD(lpMem[0]) + 1;
                        LODWORD(v745) = 0;
                        ++LODWORD(lpMem[0]);
                        v13 = 0;
                      }
                    }
                  }
                }
                else
                {
                  v13 = -1073741811;
                  LODWORD(v745) = -1073741811;
                }
              }
              if ( v13 < 0 )
                goto LABEL_15;
              if ( lpMem[1] )
              {
                v116 = (int *)lpMem[1];
                v747 = (size_t)lpMem[1];
                if ( v106 )
                {
                  do
                  {
                    LODWORD(v745) = RtlUIntAdd(4u, *v116, (int *)&v744);
                    v13 = (int)v745;
                    if ( (int)v745 < 0 )
                      goto LABEL_15;
                    LODWORD(v745) = RtlULongLongAdd(v117, v744, (__int64 *)&v747);
                    v13 = (int)v745;
                    if ( (int)v745 < 0 )
                      goto LABEL_15;
                    v116 = (int *)v747;
                  }
                  while ( v118 + 1 < v119 );
                }
                LODWORD(v745) = RtlULongLongAdd((unsigned __int64)v116, 4LL, (__int64 *)&v763);
                v13 = (int)v745;
                if ( (int)v745 >= 0 )
                {
                  if ( v120 + 2 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
                    goto LABEL_143;
                  v121 = v763;
                  *v120 = 4;
                  *v121 = 0;
                  v115 = (int)lpMem[0];
                  goto LABEL_136;
                }
              }
              else
              {
                LODWORD(v745) = RtlUIntAdd(4u, 4, (int *)&v744);
                v13 = (int)v745;
                if ( (int)v745 < 0 )
                  goto LABEL_15;
                v114 = RtlUIntAdd(HIDWORD(lpMem[0]), v744, (int *)lpMem + 1);
                v115 = (int)lpMem[0];
                v13 = v114;
                LODWORD(v745) = v114;
                if ( v114 >= 0 )
                {
LABEL_136:
                  LODWORD(lpMem[0]) = ++v115;
LABEL_146:
                  if ( !lpMem[1] )
                  {
                    LODWORD(v745) = RtlUIntAdd(4u, 4, (int *)&v744);
                    v13 = (int)v745;
                    if ( (int)v745 < 0 )
                      goto LABEL_15;
                    LODWORD(v745) = RtlUIntAdd(HIDWORD(lpMem[0]), v744, (int *)lpMem + 1);
                    v13 = (int)v745;
                    if ( (int)v745 >= 0 )
                      goto LABEL_149;
LABEL_157:
                    if ( v13 < 0 )
                      goto LABEL_15;
LABEL_158:
                    LODWORD(v745) = RtlUIntAdd(4u, 4, (int *)&v744);
                    v13 = (int)v745;
                    if ( (int)v745 < 0 )
                      goto LABEL_15;
                    v748 = v744;
                    LODWORD(v745) = RtlUIntAdd(v128, 8, (int *)&v744);
                    v13 = (int)v745;
                    if ( (int)v745 < 0 )
                      goto LABEL_15;
                    LODWORD(v745) = RtlUIntAdd(v129, v744, (int *)&v748);
                    v13 = (int)v745;
                    if ( (int)v745 < 0 )
                      goto LABEL_170;
                    LODWORD(v745) = RtlUIntAdd(4u, 4, (int *)&v744);
                    v13 = (int)v745;
                    if ( (int)v745 < 0 )
                      goto LABEL_15;
                    LODWORD(v745) = RtlUIntAdd(v748, v744, (int *)&v748);
                    v13 = (int)v745;
                    if ( (int)v745 < 0 )
                      goto LABEL_170;
                    LODWORD(v745) = RtlUIntAdd(4u, 4, (int *)&v744);
                    v13 = (int)v745;
                    if ( (int)v745 < 0 )
                      goto LABEL_15;
                    LODWORD(v745) = RtlUIntAdd(v748, v744, (int *)&v748);
                    v13 = (int)v745;
                    if ( (int)v745 < 0 )
                      goto LABEL_170;
                    LODWORD(v745) = RtlUIntAdd(4u, 4, (int *)&v744);
                    v13 = (int)v745;
                    if ( (int)v745 < 0 )
                      goto LABEL_15;
                    LODWORD(v745) = RtlUIntAdd(v748, v744, (int *)&v748);
                    v13 = (int)v745;
                    if ( (int)v745 < 0 )
                      goto LABEL_170;
                    LODWORD(v745) = RtlUIntAdd(4u, 4, (int *)&v744);
                    v13 = (int)v745;
                    if ( (int)v745 < 0 )
                      goto LABEL_15;
                    LODWORD(v745) = RtlUIntAdd(v748, v744, (int *)&v748);
                    v13 = (int)v745;
                    if ( (int)v745 < 0 )
                    {
LABEL_170:
                      if ( v13 < 0 )
                        goto LABEL_15;
                      LODWORD(dwBytes) = v788;
                    }
                    else
                    {
                      LODWORD(dwBytes) = v748;
                    }
                    v755 = 0LL;
                    v753 = 0LL;
                    v130 = 0LL;
                    v759 = 0LL;
                    v131 = 0LL;
                    v760 = 0LL;
                    v752 = 0LL;
                    LODWORD(v769) = 0;
                    v754 = 0LL;
                    pcchLength = __rdtsc();
                    v773 = 8;
                    v133 = RtlUIntAdd(8u, SHIDWORD(lpMem[0]), (int *)&v773);
                    if ( v133 >= 0 )
                    {
                      v134 = (v773 + 7) & 0xFFFFFFF8;
                      if ( v134 < v773 )
                      {
                        v13 = -805306219;
                        goto LABEL_14;
                      }
                      v773 = (v773 + 7) & 0xFFFFFFF8;
                      v135 = v134;
                      v136 = GetProcessHeap();
                      v130 = HeapAlloc(v136, 8u, v135);
                      if ( !v130 )
                      {
                        v13 = -805306345;
                        goto LABEL_14;
                      }
                      *v130 = lpMem[0];
                      v747 = (size_t)v130;
                      v133 = RtlULongLongAdd((unsigned __int64)v130, 4LL, (__int64 *)&v747);
                      if ( v133 < 0
                        || (v137 = v747,
                            *(_DWORD *)v747 = HIDWORD(lpMem[0]),
                            v133 = RtlULongLongAdd(v137, 4LL, (__int64 *)&v747),
                            v133 < 0) )
                      {
                        v138 = GetProcessHeap();
                        HeapFree(v138, 0, v130);
                        v132 = 0;
                        v130 = 0LL;
                      }
                      else
                      {
                        *(_QWORD *)((char *)v130 + v773 - 8) = pcchLength;
                        memcpy_0((void *)v747, lpMem[1], HIDWORD(lpMem[0]));
                        v132 = v773;
                        v755 = v130;
                      }
                    }
                    v13 = v133 | 0x10000000;
                    LODWORD(v745) = v13;
                    if ( v13 < 0 )
                      goto LABEL_259;
                    v758 = 0LL;
                    if ( !v130 )
                    {
                      v13 = -805306355;
                      goto LABEL_14;
                    }
                    v139 = v132;
                    v765 = v132;
                    if ( !v132 || (Size = v132 + 8LL, (Src[0] = DirectUI::HAlloc((DirectUI *)Size)) == 0LL) )
                    {
                      v13 = -805306367;
                      LODWORD(v745) = -805306367;
LABEL_260:
                      v242 = GetProcessHeap();
                      HeapFree(v242, 0, v130);
LABEL_261:
                      if ( v131 )
                      {
                        v243 = (void *)*((_QWORD *)v131 + 1);
                        if ( v243 )
                        {
                          v244 = GetProcessHeap();
                          HeapFree(v244, 0, v243);
                          *((_QWORD *)v131 + 1) = 0LL;
                        }
                        v245 = (void *)*((_QWORD *)v131 + 3);
                        if ( v245 )
                        {
                          v246 = GetProcessHeap();
                          HeapFree(v246, 0, v245);
                          *((_QWORD *)v131 + 3) = 0LL;
                        }
                        v247 = (void *)*((_QWORD *)v131 + 5);
                        if ( v247 )
                        {
                          v248 = GetProcessHeap();
                          HeapFree(v248, 0, v247);
                          *((_QWORD *)v131 + 5) = 0LL;
                        }
                        v249 = GetProcessHeap();
                        HeapFree(v249, 0, v131);
                      }
                      v250 = v752;
                      if ( v752 )
                      {
                        v251 = GetProcessHeap();
                        HeapFree(v251, 0, v250);
                      }
                      if ( v11 )
                      {
                        v252 = GetProcessHeap();
                        HeapFree(v252, 0, v11);
                      }
                      v253 = v753;
                      LODWORD(v11) = 0;
                      if ( v753 )
                      {
                        v254 = (void *)*((_QWORD *)v753 + 1);
                        if ( v254 )
                        {
                          v255 = GetProcessHeap();
                          HeapFree(v255, 0, v254);
                          v253[1] = 0LL;
                        }
                        v256 = (void *)v253[3];
                        if ( v256 )
                        {
                          v257 = GetProcessHeap();
                          HeapFree(v257, 0, v256);
                          v253[3] = 0LL;
                        }
                        v258 = (void *)v253[5];
                        if ( v258 )
                        {
                          v259 = GetProcessHeap();
                          HeapFree(v259, 0, v258);
                          v253[5] = 0LL;
                        }
                        v260 = GetProcessHeap();
                        HeapFree(v260, 0, v253);
                      }
                      v261 = v759;
                      if ( v759 )
                      {
                        v262 = GetProcessHeap();
                        HeapFree(v262, 0, v261);
                      }
                      if ( v13 >= 0 )
                      {
                        if ( !LODWORD(v778[0]) )
                        {
LABEL_285:
                          v13 = -1073425151;
                          goto LABEL_286;
                        }
                        if ( !v778[1] )
                          goto LABEL_477;
                        v406 = v778[1];
                        pcchLength = (size_t)v778[1];
                        LODWORD(v745) = RtlULongLongAdd((unsigned __int64)v778[1], 4LL, (__int64 *)&pcchLength);
                        v13 = (int)v745;
                        if ( (int)v745 < 0 )
                          goto LABEL_27;
                        v407 = (int *)pcchLength;
                        if ( !*v406 )
                          v407 = 0LL;
                        if ( *v406 != 4 )
                          goto LABEL_454;
                        v13 = *v407;
                        LODWORD(v745) = v13;
                        if ( v13 == -805306333 )
                        {
                          v408 = -2147024774;
                        }
                        else
                        {
                          v408 = v13;
                          if ( v13 != -2147024774 && v13 < 0 )
                            goto LABEL_27;
                        }
                        if ( LODWORD(v778[0]) != 6 )
                          goto LABEL_285;
                        if ( !v778[1] )
                          goto LABEL_477;
                        v747 = (size_t)v778[1];
                        LODWORD(v745) = RtlULongLongAdd((unsigned __int64)v778[1], 4LL, (__int64 *)&v747);
                        v13 = (int)v745;
                        if ( (int)v745 < 0 )
                          goto LABEL_27;
                        LODWORD(v745) = RtlULongLongAdd(v747, v409, (__int64 *)&v747);
                        v13 = (int)v745;
                        if ( (int)v745 < 0 )
                          goto LABEL_27;
                        LODWORD(v745) = RtlULongLongAdd(v747, 4LL, (__int64 *)&v747);
                        v13 = (int)v745;
                        if ( (int)v745 < 0 )
                          goto LABEL_27;
                        v411 = (size_t *)v747;
                        if ( !v410 )
                          v411 = 0LL;
                        if ( v410 != 8 )
                        {
LABEL_454:
                          v13 = -1073741789;
                          goto LABEL_286;
                        }
                        pcchLength = *v411;
                        if ( !v778[1] )
                        {
LABEL_477:
                          v13 = -1073741811;
                          goto LABEL_286;
                        }
                        v412 = v778[1];
                        v747 = (size_t)v778[1];
                        while ( 1 )
                        {
                          LODWORD(v745) = RtlULongLongAdd((unsigned __int64)v412, 4LL, (__int64 *)&v747);
                          v13 = (int)v745;
                          if ( (int)v745 < 0 )
                            break;
                          LODWORD(v745) = RtlULongLongAdd(v747, v413, (__int64 *)&v747);
                          v13 = (int)v745;
                          if ( (int)v745 < 0 )
                            break;
                          v412 = (LPVOID)v747;
                          if ( (unsigned int)(v414 + 1) >= 2 )
                          {
                            LODWORD(v745) = RtlULongLongAdd(v747, 4LL, (__int64 *)&v747);
                            v13 = (int)v745;
                            if ( (int)v745 < 0 )
                              break;
                            v416 = (unsigned int *)v747;
                            if ( !v415 )
                              v416 = 0LL;
                            if ( v415 != 4 )
                              goto LABEL_454;
                            v749 = *v416;
                            if ( !v778[1] )
                              goto LABEL_477;
                            v417 = v778[1];
                            v747 = (size_t)v778[1];
                            while ( 1 )
                            {
                              LODWORD(v745) = RtlULongLongAdd((unsigned __int64)v417, 4LL, (__int64 *)&v747);
                              v13 = (int)v745;
                              if ( (int)v745 < 0 )
                                goto LABEL_27;
                              LODWORD(v745) = RtlULongLongAdd(v747, v418, (__int64 *)&v747);
                              v13 = (int)v745;
                              if ( (int)v745 < 0 )
                                goto LABEL_27;
                              v417 = (LPVOID)v747;
                              if ( (unsigned int)(v419 + 1) >= 3 )
                              {
                                LODWORD(v745) = RtlULongLongAdd(v747, 4LL, (__int64 *)&v747);
                                v13 = (int)v745;
                                if ( (int)v745 >= 0 )
                                {
                                  v420 = (unsigned int *)v778[1];
                                  v747 = (size_t)v778[1];
                                  while ( 1 )
                                  {
                                    v421 = *v420;
                                    LODWORD(v745) = RtlULongLongAdd((unsigned __int64)v420, 4LL, (__int64 *)&v747);
                                    v13 = (int)v745;
                                    if ( (int)v745 < 0 )
                                      break;
                                    LODWORD(v745) = RtlULongLongAdd(v747, v421, (__int64 *)&v747);
                                    v13 = (int)v745;
                                    if ( (int)v745 < 0 )
                                      break;
                                    v420 = (unsigned int *)v747;
                                    if ( (unsigned int)(v422 + 1) >= 4 )
                                    {
                                      LODWORD(v745) = RtlULongLongAdd(v747, 4LL, (__int64 *)&v747);
                                      v13 = (int)v745;
                                      if ( (int)v745 < 0 )
                                        goto LABEL_27;
                                      v424 = (unsigned int *)v747;
                                      if ( !v423 )
                                        v424 = 0LL;
                                      if ( v423 == 4 )
                                      {
                                        v425 = (unsigned int *)v778[1];
                                        v426 = *v424;
                                        v747 = (size_t)v778[1];
                                        do
                                        {
                                          v427 = *v425;
                                          v13 = RtlULongLongAdd((unsigned __int64)v425, 4LL, (__int64 *)&v747);
                                          LODWORD(v745) = v13;
                                          if ( v13 < 0 )
                                          {
                                            LODWORD(v11) = 0;
                                            goto LABEL_27;
                                          }
                                          LODWORD(v745) = RtlULongLongAdd(v747, v427, (__int64 *)&v747);
                                          v13 = (int)v745;
                                          if ( (int)v745 < 0 )
                                            goto LABEL_503;
                                          v425 = (unsigned int *)v747;
                                        }
                                        while ( (unsigned int)(v428 + 1) < 5 );
                                        v429 = RtlULongLongAdd(v747, 4LL, (__int64 *)&v747);
                                        LODWORD(v745) = v429;
                                        v13 = v429;
                                        if ( v429 < 0 )
                                        {
                                          LODWORD(v745) = v429;
                                          goto LABEL_503;
                                        }
                                        v433 = (unsigned int *)v747;
                                        if ( !v430 )
                                          v433 = 0LL;
                                        if ( v430 != 4 )
                                        {
                                          v13 = -1073741789;
                                          goto LABEL_502;
                                        }
                                        if ( v772 != pcchLength )
                                        {
                                          v13 = -1073425151;
LABEL_502:
                                          LODWORD(v745) = v13;
LABEL_503:
                                          LODWORD(v11) = 0;
                                          goto LABEL_27;
                                        }
                                        v434 = *v433;
                                        v783 = v749;
                                        v746 = v434;
                                        if ( v426 > 4 || (unsigned int)v431 > 4 )
                                        {
                                          v13 = -2147024774;
                                          LODWORD(v11) = v434;
                                          LODWORD(v745) = -2147024774;
                                        }
                                        else
                                        {
                                          memcpy_0(v791, v432, v431);
                                          LODWORD(v11) = v746;
                                          if ( v408 )
                                          {
                                            v13 = v408;
                                            LODWORD(v745) = v408;
                                          }
                                        }
                                        goto LABEL_27;
                                      }
                                      goto LABEL_454;
                                    }
                                  }
                                }
                                goto LABEL_27;
                              }
                            }
                          }
                        }
                      }
LABEL_27:
                      v31 = lpMem[1];
                      lpMem[0] = 0LL;
                      if ( lpMem[1] )
                      {
                        v32 = GetProcessHeap();
                        HeapFree(v32, 0, v31);
                        lpMem[1] = 0LL;
                      }
                      v778[0] = 0LL;
                      v33 = v778[1];
                      if ( v778[1] )
                      {
                        v34 = GetProcessHeap();
                        HeapFree(v34, 0, v33);
                        v778[1] = 0LL;
                      }
                      v35 = v775;
                      if ( v775 )
                      {
                        v36 = GetProcessHeap();
                        HeapFree(v36, 0, v35);
                      }
                      v37 = (void *)v757;
                      if ( v757 )
                      {
                        v38 = GetProcessHeap();
                        HeapFree(v38, 0, v37);
                      }
                      v10 = 0LL;
                      if ( v13 < 0 )
                      {
                        v7 = hMenu;
                        v5 = uIDAdjust;
                        goto LABEL_818;
                      }
                      if ( !(_DWORD)v11 )
                      {
LABEL_816:
                        v739 = v783;
                        LODWORD(v10) = v784;
                        v5 = uIDAdjust;
                        v764 = 0LL;
                        v7 = hMenu;
                        v787 = v791;
                        goto LABEL_819;
                      }
                      v768 = 0LL;
                      v39 = 0LL;
                      *(_OWORD *)v786 = 0LL;
                      v40 = GetProcessHeap();
                      v41 = HeapAlloc(v40, 8u, 0xA0uLL);
                      v42 = v41;
                      if ( !v41 )
                      {
LABEL_55:
                        v60 = v768;
                        v767 = 0LL;
                        if ( v768 )
                        {
                          v61 = GetProcessHeap();
                          HeapFree(v61, 0, v60);
                          v768 = 0LL;
                        }
                        v62 = v786[1];
                        v786[0] = 0LL;
                        if ( v786[1] )
                        {
                          v63 = GetProcessHeap();
                          HeapFree(v63, 0, v62);
                          v786[1] = 0LL;
                        }
                        if ( v39 )
                        {
                          v64 = GetProcessHeap();
                          HeapFree(v64, 0, v39);
                        }
                        if ( v10 )
                        {
                          v65 = GetProcessHeap();
                          HeapFree(v65, 0, v10);
                        }
                        goto LABEL_816;
                      }
                      v755 = v41;
                      *v41 = xmmword_180755AC0[0];
                      v41[1] = xmmword_180755AC0[1];
                      v41[2] = xmmword_180755AC0[2];
                      v41[3] = xmmword_180755AC0[3];
                      v41[4] = xmmword_180755AC0[4];
                      v41[5] = xmmword_180755AC0[5];
                      v41[6] = xmmword_180755AC0[6];
                      v41[7] = xmmword_180755AC0[7];
                      v41[8] = xmmword_180755AC0[8];
                      v41[9] = xmmword_180755AC0[9];
                      v43 = GetProcessHeap();
                      v44 = HeapAlloc(v43, 8u, 8uLL);
                      v45 = v44;
                      if ( !v44 )
                        goto LABEL_54;
                      v10 = v44;
                      *v44 = qword_180755A10;
                      v759 = v44;
                      v757 = __rdtsc();
                      LODWORD(dwBytes) = 0;
                      if ( (int)RtlUIntAdd(4u, 4, (int *)&v749) < 0
                        || (int)RtlUIntAdd(0, v749, (int *)&dwBytes) < 0
                        || (int)RtlUIntAdd(4u, 160, (int *)&v749) < 0
                        || (v46 = RtlUIntAdd(dwBytes, v749, (int *)&dwBytes), (v48 | v46) < 0)
                        || (int)RtlUIntAdd(4u, v47 + 8, (int *)&v749) < 0
                        || (v49 = RtlUIntAdd(dwBytes, v749, (int *)&dwBytes), (v51 | v49) < 0)
                        || (int)RtlUIntAdd(4u, v50 + 8, (int *)&v749) < 0
                        || (v52 = RtlUIntAdd(dwBytes, v749, (int *)&dwBytes), (v53 | v52) < 0) )
                      {
LABEL_54:
                        v39 = v42;
                        goto LABEL_55;
                      }
                      HIDWORD(v767) = dwBytes;
                      v54 = dwBytes;
                      v55 = GetProcessHeap();
                      v56 = HeapAlloc(v55, 8u, v54);
                      if ( !v56 )
                        goto LABEL_53;
                      v768 = v56;
                      LODWORD(v767) = 0;
                      if ( (int)RtlULongLongAdd((unsigned __int64)v56, 4LL, (__int64 *)&v776) < 0
                        || v57 + 2 > (_DWORD *)((char *)v57 + HIDWORD(v767)) )
                      {
                        goto LABEL_53;
                      }
                      v58 = v776;
                      *v57 = 4;
                      *v58 = 4;
                      v59 = v767 + 1;
                      LODWORD(v767) = v767 + 1;
                      if ( v768 )
                      {
                        v435 = (int *)v768;
                        v764 = (unsigned __int8 *)v768;
                        if ( v59 )
                        {
                          while ( (int)RtlUIntAdd(4u, *v435, (int *)&v749) >= 0
                               && (int)RtlULongLongAdd(v436, v749, (__int64 *)&v764) >= 0 )
                          {
                            v435 = (int *)v764;
                            if ( v437 + 1 >= v438 )
                              goto LABEL_515;
                          }
                          goto LABEL_53;
                        }
LABEL_515:
                        if ( (int)RtlULongLongAdd((unsigned __int64)v435, 4LL, (__int64 *)&v776) < 0
                          || v439 + 41 > (_DWORD *)((char *)v768 + HIDWORD(v767)) )
                        {
                          goto LABEL_53;
                        }
                        v440 = v776;
                        *v439 = 160;
                        *v440 = *v42;
                        v440[1] = v42[1];
                        v440[2] = v42[2];
                        v440[3] = v42[3];
                        v440[4] = v42[4];
                        v440[5] = v42[5];
                        v440[6] = v42[6];
                        v440[7] = v42[7];
                        v440[8] = v42[8];
                        v440[9] = v42[9];
                      }
                      else if ( (int)RtlUIntAdd(4u, 160, (int *)&v749) < 0
                             || (int)RtlUIntAdd(HIDWORD(v767), v749, (int *)&v767 + 1) < 0 )
                      {
                        goto LABEL_53;
                      }
                      v441 = v767 + 1;
                      LODWORD(v767) = v767 + 1;
                      if ( v768 )
                      {
                        v442 = (int *)v768;
                        v764 = (unsigned __int8 *)v768;
                        if ( v441 )
                        {
                          while ( (int)RtlUIntAdd(4u, *v442, (int *)&v749) >= 0
                               && (int)RtlULongLongAdd(v443, v749, (__int64 *)&v764) >= 0 )
                          {
                            v442 = (int *)v764;
                            if ( v445 + 1 >= v444 )
                              goto LABEL_526;
                          }
                          goto LABEL_53;
                        }
LABEL_526:
                        if ( (int)RtlULongLongAdd((unsigned __int64)v442, 4LL, (__int64 *)&v776) < 0
                          || v446 + 3 > (_DWORD *)((char *)v768 + HIDWORD(v767)) )
                        {
                          goto LABEL_53;
                        }
                        v447 = v776;
                        *v446 = 8;
                        *v447 = *v45;
                      }
                      else if ( (int)RtlUIntAdd(4u, 8, (int *)&v749) < 0
                             || (int)RtlUIntAdd(HIDWORD(v767), v749, (int *)&v767 + 1) < 0 )
                      {
                        goto LABEL_53;
                      }
                      v448 = v767 + 1;
                      LODWORD(v767) = v767 + 1;
                      if ( v768 )
                      {
                        v449 = (int *)v768;
                        v764 = (unsigned __int8 *)v768;
                        if ( v448 )
                        {
                          while ( (int)RtlUIntAdd(4u, *v449, (int *)&v749) >= 0
                               && (int)RtlULongLongAdd(v450, v749, (__int64 *)&v764) >= 0 )
                          {
                            v449 = (int *)v764;
                            if ( v452 + 1 >= v451 )
                              goto LABEL_537;
                          }
                          goto LABEL_53;
                        }
LABEL_537:
                        if ( (int)RtlULongLongAdd((unsigned __int64)v449, 4LL, (__int64 *)&v776) < 0
                          || v453 + 3 > (_DWORD *)((char *)v768 + HIDWORD(v767)) )
                        {
                          goto LABEL_53;
                        }
                        v454 = (SIZE_T *)v776;
                        v455 = v757;
                        *v453 = 8;
                        *v454 = v455;
                      }
                      else if ( (int)RtlUIntAdd(4u, 8, (int *)&v749) < 0
                             || (int)RtlUIntAdd(HIDWORD(v767), v749, (int *)&v767 + 1) < 0 )
                      {
                        goto LABEL_53;
                      }
                      LODWORD(v767) = v767 + 1;
                      if ( (int)RtlUIntAdd(4u, 4, (int *)&v749) >= 0 )
                      {
                        v744 = v749;
                        if ( (int)RtlUIntAdd(v456, 8, (int *)&v749) >= 0
                          && (int)RtlUIntAdd(v457, v749, (int *)&v744) >= 0 )
                        {
                          LODWORD(v752) = v744;
                          v458 = 0LL;
                          v753 = 0LL;
                          v459 = 0LL;
                          LODWORD(v769) = 0;
                          v747 = 0LL;
                          v754 = 0LL;
                          v748 = 0;
                          v760 = 0LL;
                          Src[0] = 0LL;
                          v775 = (LPVOID)__rdtsc();
                          v774 = 8;
                          v460 = RtlUIntAdd(8u, SHIDWORD(v767), (int *)&v774);
                          if ( v460 >= 0 )
                          {
                            v462 = (v774 + 7) & 0xFFFFFFF8;
                            if ( v462 < v774 )
                              goto LABEL_635;
                            v774 = (v774 + 7) & 0xFFFFFFF8;
                            v463 = v462;
                            v464 = GetProcessHeap();
                            v465 = HeapAlloc(v464, 8u, v463);
                            v757 = (SIZE_T)v465;
                            if ( !v465 )
                              goto LABEL_635;
                            Size = (SIZE_T)v465;
                            *v465 = v767;
                            v460 = RtlULongLongAdd((unsigned __int64)v465, 4LL, (__int64 *)&Size);
                            if ( v460 < 0
                              || (v466 = Size,
                                  *(_DWORD *)Size = HIDWORD(v767),
                                  v460 = RtlULongLongAdd(v466, 4LL, (__int64 *)&Size),
                                  v460 < 0) )
                            {
                              v468 = GetProcessHeap();
                              HeapFree(v468, 0, (LPVOID)v757);
                              v461 = 0;
                            }
                            else
                            {
                              *(_QWORD *)(v774 + v467 - 8) = v775;
                              memcpy_0((void *)Size, v768, HIDWORD(v767));
                              v461 = v774;
                              v753 = (LPVOID)v757;
                              LODWORD(v769) = v774;
                            }
                          }
                          v469 = v460 | 0x10000000;
                          if ( v469 < 0 )
                          {
LABEL_606:
                            v548 = (char *)v753;
                            goto LABEL_607;
                          }
                          v470 = (unsigned __int8 *)v753;
                          Size = 0LL;
                          if ( v753 )
                          {
                            v775 = (LPVOID)v461;
                            if ( !v461
                              || (v772 = v461 + 8LL,
                                  v471 = (unsigned __int8 *)DirectUI::HAlloc((DirectUI *)v772),
                                  v472 = 0,
                                  v765 = (SIZE_T)v471,
                                  (v473 = v471) == 0LL) )
                            {
                              v548 = (char *)v753;
                              v469 = -805306367;
                              goto LABEL_608;
                            }
                            v474 = 0;
                            v750 = 0;
                            v475 = 0LL;
                            if ( (_DWORD)v769 )
                            {
                              do
                                v474 ^= v470[v475++];
                              while ( v475 < (unsigned int)v769 );
                              v750 = v474;
                            }
                            v476 = (char *)v473;
                            v805 = (void *)0xC81ECB17B1B54A58LL;
                            v764 = v473;
                            v477 = -1;
                            v744 = 0;
                            LODWORD(dwBytes) = 0;
                            v478 = v470;
                            v479 = v769 & 7;
                            if ( (v769 & 7) != 0 )
                            {
                              v480 = 0;
                              v481 = 0;
                              v746 = 0;
                              v482 = 56;
                              do
                              {
                                v483 = *v478++;
                                if ( v480 >= 4 )
                                  v481 |= v483 << v482;
                                else
                                  v472 |= v483 << (v482 - 32);
                                v482 -= 8;
                                v480 = v746 + 1;
                                v744 = v481;
                                LODWORD(dwBytes) = v472;
                                v746 = v480;
                              }
                              while ( (int)v480 < (int)v479 );
                              v472 ^= 0xB17A307A;
                              v753 = v470;
                              v484 = v764;
                              v485 = v481 ^ 0x42F6B18D;
                              v486 = v485;
                              v487 = v472;
                              v488 = 0;
                              do
                              {
                                v757 = (SIZE_T)(v484 + 1);
                                if ( v488 >= 4 )
                                {
                                  v486 = __ROL4__(v486, 8);
                                  v489 = v486;
                                }
                                else
                                {
                                  v487 = __ROL4__(v487, 8);
                                  v489 = v487;
                                }
                                *v484 = v489;
                                ++v488;
                                v484 = (_BYTE *)v757;
                              }
                              while ( (int)v488 < (int)v479 );
                              v476 = (char *)v757;
                              v764 = (unsigned __int8 *)v757;
                              v459 = 0LL;
                              if ( v479 <= 4 )
                              {
                                v477 = 0;
                                if ( v479 < 4 )
                                {
                                  v472 = v472 >> (8 * (4 - v479)) << (8 * (4 - v479));
                                  v476 = (char *)v764;
                                }
                              }
                              else
                              {
                                v477 = v485 >> (8 * (8 - v479)) << (8 * (8 - v479));
                                v476 = (char *)v757;
                              }
                            }
                            v490 = (unsigned int)v769;
                            v757 = (unsigned __int64)(unsigned int)v769 >> 3;
                            if ( v757 )
                            {
                              v491 = v476 + 7;
                              v492 = WORD2(v805);
                              v493 = v757;
                              v494 = v744;
                              v495 = dwBytes;
                              v749 = HIDWORD(v805) ^ 0xB1B54A58;
                              v496 = v478 + 2;
                              v497 = HIDWORD(v805) ^ 0xB1B54A58;
                              LODWORD(v769) = WORD1(v805);
                              do
                              {
                                v498 = v496[1] | ((*v496 | ((*(v496 - 1) | (*(v496 - 2) << 8)) << 8)) << 8);
                                v499 = v496[5] | ((v496[4] | ((v496[3] | (v496[2] << 8)) << 8)) << 8);
                                v757 = (SIZE_T)(v496 + 8);
                                v500 = v499 ^ v477;
                                v501 = v498 ^ HIDWORD(v805) ^ (v500 - 19032) ^ v472;
                                v502 = (__ROR4__(v501, 7) + WORD1(v805) * __ROR4__(v501 ^ HIDWORD(v805), 15)) ^ v500;
                                v503 = (v492 * __ROR4__(v502 - 1313519016, 9) - __ROR4__(v502, 10)) ^ v501;
                                v504 = (__ROL4__(v503, 5) + HIWORD(v805) * __ROL4__(v503 ^ v492, 4)) ^ v502;
                                v505 = (HIDWORD(v805) - (v504 ^ 0xB1B54A58)) ^ v503;
                                v506 = (WORD1(v805) * (v505 - 19032) - (v505 >> 6)) ^ v504;
                                v507 = (19032 * (v492 ^ __ROR4__(v506, 15))) ^ v505;
                                v508 = (v492 * (HIWORD(v805) + __ROR4__(~v507, 3))) ^ v506;
                                v509 = (v508 - HIDWORD(v805) - 19032) ^ v507;
                                v510 = (v769 * (v509 ^ HIWORD(v805))) ^ __ROR4__(v509, 10) ^ v508;
                                v511 = __ROR4__(v510, 3) ^ (v492 * __ROL4__(v510 ^ 0x4A58, 6)) ^ v509;
                                v512 = (19032 * (__ROR4__(v511, 15) - HIWORD(v805))) ^ v510;
                                v513 = (v512 >> 15) ^ (19032 * __ROL4__(v512 - v492, 3)) ^ (v512 >> 1) ^ (19032 * (v512 ^ HIWORD(v805))) ^ v511;
                                v514 = (WORD1(v805) * (v513 - v492) - (v513 >> 13)) ^ v512;
                                v515 = __ROR4__(v514, 11) ^ (v492 * __ROR4__(-1313519016 - v514, 9)) ^ v513;
                                v516 = (v515 - HIWORD(v805) + 1313519016) ^ v514;
                                v517 = (19032 * (v516 ^ WORD1(v805)) - __ROR4__(v516, 7)) ^ v515;
                                v518 = (WORD1(v805) * __ROL4__(v517 ^ HIWORD(v805), 4) - __ROR4__(v517, 16)) ^ v516;
                                v519 = (__ROR4__(v518, 4) + v492 * __ROR4__(-1313519016 - v518, 10)) ^ v517;
                                v520 = __ROR4__(v519, 9) ^ (HIWORD(v805) * __ROR4__(v519 + 1313519016, 4)) ^ v518;
                                v521 = (19032 * __ROL4__(v520 ^ HIDWORD(v805), 8) - __ROL4__(v520, 2)) ^ v519;
                                v522 = (WORD1(v805) * __ROR4__(HIDWORD(v805) - v521, 11) - __ROR4__(v521, 12)) ^ v520;
                                v523 = (v522 >> 8) ^ (v492 * (v522 ^ WORD1(v805))) ^ v521;
                                v496 += 8;
                                v524 = v523 ^ v497;
                                v525 = v495 ^ v523;
                                *(v491 - 4) = v525;
                                v526 = v494 ^ v524 ^ v522;
                                v527 = __ROR4__(v525, 8);
                                *v491 = v526;
                                v495 = v498;
                                *(v491 - 5) = v527;
                                v491 += 8;
                                v528 = __ROR4__(v526, 8);
                                v494 = v499;
                                *(v491 - 9) = v528;
                                v529 = __ROR4__(v527, 8);
                                *(v491 - 14) = v529;
                                v530 = __ROR4__(v528, 8);
                                *(v491 - 10) = v530;
                                v531 = __ROR4__(v529, 8);
                                v532 = __ROR4__(v530, 8);
                                *(v491 - 15) = v531;
                                *(v491 - 11) = v532;
                                v477 = __ROR4__(v532, 8);
                                v472 = __ROR4__(v531, 8);
                                --v493;
                              }
                              while ( v493 );
                              v458 = (unsigned int *)v747;
                              v474 = v750;
                              v459 = (unsigned int *)v747;
                              v13 = (int)v745;
                              v490 = (unsigned __int64)v775;
                            }
                            *(_QWORD *)(v765 + v490) = v474;
                            v533 = v772;
                            v803 = 160LL;
                            v534 = GetProcessHeap();
                            v535 = (unsigned int *)HeapAlloc(v534, 8u, 0x30uLL);
                            v536 = v535;
                            if ( v535 )
                            {
                              *v535 = v533;
                              v538 = GetProcessHeap();
                              v539 = HeapAlloc(v538, 8u, v533);
                              if ( !v539 )
                                goto LABEL_581;
                              *((_QWORD *)v536 + 1) = v539;
                              memcpy_0(v539, (const void *)v765, v533);
                              v536[4] = 160;
                              v540 = GetProcessHeap();
                              v541 = HeapAlloc(v540, 8u, 0xA0uLL);
                              v537 = 0;
                              if ( !v541 )
                                goto LABEL_581;
                              *((_QWORD *)v536 + 3) = v541;
                              *v541 = xmmword_180755A20[0];
                              v541[1] = xmmword_180755A20[1];
                              v541[2] = xmmword_180755A20[2];
                              v541[3] = xmmword_180755A20[3];
                              v541[4] = xmmword_180755A20[4];
                              v541[5] = xmmword_180755A20[5];
                              v541[6] = xmmword_180755A20[6];
                              v541[7] = xmmword_180755A20[7];
                              v541[8] = xmmword_180755A20[8];
                              v541[9] = xmmword_180755A20[9];
                              v536[8] = 8;
                              v542 = GetProcessHeap();
                              v543 = HeapAlloc(v542, 8u, 8uLL);
                              if ( v543 )
                              {
                                *((_QWORD *)v536 + 5) = v543;
                                *v543 = qword_180755A18;
                                v458 = v536;
                                Size = 0LL;
                              }
                              else
                              {
LABEL_581:
                                v537 = -1073741801;
                                v757 = *((_QWORD *)v536 + 1);
                                if ( v757 )
                                {
                                  v544 = GetProcessHeap();
                                  HeapFree(v544, 0, (LPVOID)v757);
                                  *((_QWORD *)v536 + 1) = 0LL;
                                }
                                v757 = *((_QWORD *)v536 + 3);
                                if ( v757 )
                                {
                                  v545 = GetProcessHeap();
                                  HeapFree(v545, 0, (LPVOID)v757);
                                  *((_QWORD *)v536 + 3) = 0LL;
                                }
                                v757 = *((_QWORD *)v536 + 5);
                                if ( v757 )
                                {
                                  v546 = GetProcessHeap();
                                  HeapFree(v546, 0, (LPVOID)v757);
                                  *((_QWORD *)v536 + 5) = 0LL;
                                }
                                v547 = GetProcessHeap();
                                HeapFree(v547, 0, v536);
                              }
                            }
                            else
                            {
                              v537 = -1073741801;
                            }
                            v548 = (char *)v753;
                            v549 = GetProcessHeap();
                            HeapFree(v549, 0, (LPVOID)v765);
                            v550 = Size;
                            if ( Size )
                            {
                              v757 = *(_QWORD *)(Size + 8);
                              if ( v757 )
                              {
                                v551 = GetProcessHeap();
                                HeapFree(v551, 0, (LPVOID)v757);
                                v550 = Size;
                                *(_QWORD *)(Size + 8) = 0LL;
                              }
                              v757 = *(_QWORD *)(v550 + 24);
                              if ( v757 )
                              {
                                v552 = GetProcessHeap();
                                HeapFree(v552, 0, (LPVOID)v757);
                                v550 = Size;
                                *(_QWORD *)(Size + 24) = 0LL;
                              }
                              v757 = *(_QWORD *)(v550 + 40);
                              if ( v757 )
                              {
                                v553 = GetProcessHeap();
                                HeapFree(v553, 0, (LPVOID)v757);
                                *(_QWORD *)(Size + 40) = 0LL;
                              }
                              v554 = GetProcessHeap();
                              HeapFree(v554, 0, (LPVOID)Size);
                              v753 = v548;
                            }
                            v469 = v537 | 0x10000000;
                            if ( v469 < 0 )
                              goto LABEL_606;
                            v555 = *v458;
                            LODWORD(dwBytes) = 4;
                            v556 = RtlUIntAdd(4u, v555, (int *)&dwBytes);
                            if ( v556 >= 0 )
                            {
                              v556 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                              if ( v556 >= 0 )
                              {
                                v556 = RtlUIntAdd(dwBytes, v458[4], (int *)&dwBytes);
                                if ( v556 >= 0 )
                                {
                                  v556 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                                  if ( v556 >= 0 )
                                  {
                                    v556 = RtlUIntAdd(dwBytes, v458[8], (int *)&dwBytes);
                                    if ( v556 >= 0 )
                                    {
                                      v744 = dwBytes;
                                      v557 = dwBytes;
                                      v558 = GetProcessHeap();
                                      v559 = HeapAlloc(v558, 8u, v557);
                                      if ( !v559 )
                                      {
LABEL_605:
                                        v469 = -805306345;
                                        goto LABEL_606;
                                      }
                                      *v559 = *v458;
                                      v805 = v559;
                                      v556 = RtlULongLongAdd((unsigned __int64)v559, 4LL, (__int64 *)&v805);
                                      if ( v556 < 0 )
                                        goto LABEL_643;
                                      memcpy_0(v805, *((const void **)v458 + 1), *v458);
                                      v556 = RtlULongLongAdd((unsigned __int64)v805, *v458, (__int64 *)&v805);
                                      if ( v556 < 0 )
                                        goto LABEL_643;
                                      v581 = v805;
                                      *(_DWORD *)v805 = v458[4];
                                      v556 = RtlULongLongAdd((unsigned __int64)v581, 4LL, (__int64 *)&v805);
                                      if ( v556 < 0
                                        || (memcpy_0(v805, *((const void **)v458 + 3), v458[4]),
                                            v556 = RtlULongLongAdd((unsigned __int64)v805, v458[4], (__int64 *)&v805),
                                            v556 < 0)
                                        || (v582 = v805,
                                            *(_DWORD *)v805 = v458[8],
                                            v556 = RtlULongLongAdd((unsigned __int64)v582, 4LL, (__int64 *)&v805),
                                            v556 < 0)
                                        || (memcpy_0(v805, *((const void **)v458 + 5), v458[8]),
                                            v556 = RtlULongLongAdd((unsigned __int64)v805, v458[8], (__int64 *)&v805),
                                            v556 < 0) )
                                      {
LABEL_643:
                                        v583 = GetProcessHeap();
                                        HeapFree(v583, 0, v559);
                                        v548 = (char *)v753;
                                      }
                                      else
                                      {
                                        v754 = v559;
                                        v548 = (char *)v753;
                                        v748 = v744;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            v469 = v556 | 0x10000000;
                            if ( v469 < 0 )
                              goto LABEL_606;
                            v780 = 8;
                            v584 = RtlUIntAdd(8u, (int)v752, (int *)&v780);
                            v469 = v584 | 0x10000000;
                            if ( v584 >= 0 )
                            {
                              v587 = (v780 + 7) & 0xFFFFFFF8;
                              if ( v587 < v780 )
                              {
                                v469 = -1073741675;
                                goto LABEL_606;
                              }
                              v782 = (v780 + 7) & 0xFFFFFFF8;
                              v469 = RtlUIntAdd(v587, v585, (int *)&v782);
                              if ( v469 < 0 )
                                goto LABEL_606;
                              if ( !v768 || (unsigned int)v767 <= 1 )
                              {
                                v469 = -1073741811;
                                goto LABEL_606;
                              }
                              v747 = (size_t)v768;
                              v469 = RtlULongLongAdd((unsigned __int64)v768, 4LL, (__int64 *)&v747);
                              if ( v469 >= 0 )
                              {
                                v469 = RtlULongLongAdd(v747, v588, (__int64 *)&v747);
                                if ( v469 >= 0 )
                                {
                                  v749 = *(_DWORD *)v747;
                                  v469 = RtlULongLongAdd(v747, 4LL, (__int64 *)&v747);
                                  if ( v469 >= 0 )
                                  {
                                    if ( (unsigned int)v767 > 2 )
                                    {
                                      v590 = v768;
                                      v747 = (size_t)v768;
                                      v754 = v589;
                                      v753 = v548;
                                      while ( 1 )
                                      {
                                        LODWORD(v752) = *v590;
                                        v469 = RtlULongLongAdd((unsigned __int64)v590, 4LL, (__int64 *)&v747);
                                        if ( v469 < 0 )
                                          break;
                                        v469 = RtlULongLongAdd(v747, (unsigned int)v752, (__int64 *)&v747);
                                        if ( v469 < 0 )
                                          break;
                                        v590 = (_DWORD *)v747;
                                        if ( (unsigned int)(v591 + 1) >= 2 )
                                        {
                                          v469 = RtlULongLongAdd(v747, 4LL, (__int64 *)&v747);
                                          if ( v469 < 0 )
                                            break;
                                          LODWORD(dwBytes) = 4;
                                          v469 = RtlUIntAdd(4u, v592, (int *)&dwBytes);
                                          v593 = 0;
                                          if ( v469 < 0 )
                                            goto LABEL_671;
                                          v469 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                                          v593 = 0;
                                          if ( v469 < 0 )
                                            goto LABEL_671;
                                          v469 = RtlUIntAdd(dwBytes, v749, (int *)&dwBytes);
                                          v593 = 0;
                                          if ( v469 < 0 )
                                            goto LABEL_671;
                                          v469 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                                          v593 = 0;
                                          if ( v469 < 0 )
                                            goto LABEL_671;
                                          v469 = RtlUIntAdd(dwBytes, v594, (int *)&dwBytes);
                                          v593 = 0;
                                          if ( v469 < 0 )
                                            goto LABEL_671;
                                          v593 = dwBytes;
                                          if ( (unsigned int)dwBytes <= 0x400000 )
                                            goto LABEL_672;
                                          v469 = -2147418113;
                                          break;
                                        }
                                      }
                                    }
                                    else
                                    {
                                      v469 = -1073741811;
                                    }
                                  }
                                }
                              }
LABEL_607:
                              if ( !v548 )
                              {
LABEL_609:
                                if ( v458 )
                                {
                                  v561 = (void *)*((_QWORD *)v458 + 1);
                                  if ( v561 )
                                  {
                                    v562 = GetProcessHeap();
                                    HeapFree(v562, 0, v561);
                                    *((_QWORD *)v458 + 1) = 0LL;
                                  }
                                  v563 = (void *)*((_QWORD *)v458 + 3);
                                  if ( v563 )
                                  {
                                    v564 = GetProcessHeap();
                                    HeapFree(v564, 0, v563);
                                    *((_QWORD *)v458 + 3) = 0LL;
                                  }
                                  v565 = (void *)*((_QWORD *)v458 + 5);
                                  if ( v565 )
                                  {
                                    v566 = GetProcessHeap();
                                    HeapFree(v566, 0, v565);
                                    *((_QWORD *)v458 + 5) = 0LL;
                                  }
                                  v567 = GetProcessHeap();
                                  HeapFree(v567, 0, v458);
                                }
                                v568 = v754;
                                if ( v754 )
                                {
                                  v569 = GetProcessHeap();
                                  HeapFree(v569, 0, v568);
                                }
                                if ( v459 )
                                {
                                  v570 = GetProcessHeap();
                                  HeapFree(v570, 0, v459);
                                }
                                v571 = v760;
                                if ( v760 )
                                {
                                  v572 = (void *)*((_QWORD *)v760 + 1);
                                  if ( v572 )
                                  {
                                    v573 = GetProcessHeap();
                                    HeapFree(v573, 0, v572);
                                    v571[1] = 0LL;
                                  }
                                  v574 = (void *)v571[3];
                                  if ( v574 )
                                  {
                                    v575 = GetProcessHeap();
                                    HeapFree(v575, 0, v574);
                                    v571[3] = 0LL;
                                  }
                                  v576 = (void *)v571[5];
                                  if ( v576 )
                                  {
                                    v577 = GetProcessHeap();
                                    HeapFree(v577, 0, v576);
                                    v571[5] = 0LL;
                                  }
                                  v578 = GetProcessHeap();
                                  HeapFree(v578, 0, v571);
                                }
                                v579 = Src[0];
                                if ( Src[0] )
                                {
                                  v580 = GetProcessHeap();
                                  HeapFree(v580, 0, v579);
                                }
                                if ( v469 >= 0 && LODWORD(v786[0]) && v786[1] )
                                  RtlULongLongAdd((unsigned __int64)v786[1], 4LL, (__int64 *)&v757);
                                goto LABEL_635;
                              }
LABEL_608:
                              v560 = GetProcessHeap();
                              HeapFree(v560, 0, v548);
                              goto LABEL_609;
                            }
                            v593 = 0;
LABEL_671:
                            LODWORD(dwBytes) = 0;
                            if ( v469 < 0 )
                              goto LABEL_606;
LABEL_672:
                            v805 = v548;
                            v595 = v593;
                            Size = (SIZE_T)v458;
                            v757 = v586;
                            v596 = GetProcessHeap();
                            v597 = (unsigned int *)HeapAlloc(v596, 8u, v595);
                            if ( v597 )
                            {
                              v459 = v597;
                              v598 = (void *)v757;
                              if ( !v757 )
                              {
                                v469 = -2147024809;
LABEL_675:
                                v754 = v598;
LABEL_683:
                                v458 = (unsigned int *)Size;
                                v548 = (char *)v805;
                                goto LABEL_607;
                              }
                              v796 = v748;
                              v797 = dwBytes;
                              v795[0] = v757;
                              v795[1] = v597;
                              v798 = 0;
                              if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                              {
                                v602 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v795);
                                v600 = dwBytes;
                                v469 = v602 | 0x10000000;
                                if ( v602 >= 0 )
                                {
                                  v600 = v797;
                                  v603 = (char *)v805;
                                  v604 = Size;
                                  goto LABEL_689;
                                }
                              }
                              else
                              {
                                LastError = GetLastError();
                                v469 = LastError;
                                if ( LastError > 0 )
                                  v469 = (unsigned __int16)LastError | 0x80070000;
                                v600 = dwBytes;
                                if ( v469 >= 0 )
                                  v469 = -2147467259;
                              }
                              v754 = v598;
                              if ( v469 == -805306333 )
                              {
                                v469 = -2147024774;
                                goto LABEL_683;
                              }
                              v604 = Size;
                              v603 = (char *)v805;
                              v458 = (unsigned int *)Size;
                              v548 = (char *)v805;
                              if ( v469 < 0 )
                                goto LABEL_607;
                              v598 = (void *)v757;
LABEL_689:
                              if ( v600 < 4 )
                              {
LABEL_690:
                                v469 = -805306306;
LABEL_691:
                                v754 = v598;
                                v458 = (unsigned int *)v604;
                                v548 = v603;
                                goto LABEL_607;
                              }
                              v605 = *v459;
                              v606 = v459 + 1;
                              v749 = *v459;
                              if ( v459 + 1 < v459 )
                                goto LABEL_814;
                              if ( v600 - 4 < (unsigned int)v605 )
                                goto LABEL_690;
                              v607 = (unsigned int *)((char *)v606 + v605);
                              v757 = v605;
                              v775 = (char *)v606 + v605;
                              if ( (unsigned int *)((char *)v606 + v605) < v606 || (unsigned int)(v605 + 4) < 4 )
                                goto LABEL_814;
                              if ( v600 - ((_DWORD)v605 + 4) < 4 )
                                goto LABEL_690;
                              v608 = *v607;
                              v609 = v607 + 1;
                              if ( v607 + 1 < v607 )
                                goto LABEL_814;
                              v610 = v605 + 8;
                              if ( (int)v605 + 8 < (unsigned int)(v605 + 4) )
                                goto LABEL_814;
                              if ( v600 - v610 < (unsigned int)v608 )
                                goto LABEL_690;
                              v772 = (SIZE_T)v609 + v608;
                              if ( (unsigned int *)((char *)v609 + v608) < v609 )
                                goto LABEL_814;
                              v611 = v610 + v608;
                              LODWORD(v752) = v610 + v608;
                              if ( v610 + (unsigned int)v608 < v610 )
                                goto LABEL_814;
                              if ( v600 - v611 < 4 )
                                goto LABEL_690;
                              v612 = v772;
                              v613 = *(_DWORD *)v772;
                              v744 = *(_DWORD *)v772;
                              v772 += 4LL;
                              if ( v772 < v612 )
                                goto LABEL_814;
                              v614 = v611 + 4;
                              if ( v614 < (unsigned int)v752 )
                                goto LABEL_814;
                              if ( v600 - v614 < v613 )
                                goto LABEL_690;
                              if ( v614 + v613 < v614 )
                              {
LABEL_814:
                                v469 = -805306219;
                                goto LABEL_691;
                              }
                              if ( v600 != v614 + v613 || (_DWORD)v608 + (_DWORD)v605 + v613 + 12LL != v600 )
                                goto LABEL_690;
                              v615 = GetProcessHeap();
                              v752 = HeapAlloc(v615, 8u, 0x30uLL);
                              v616 = v752;
                              if ( !v752 )
                              {
                                v469 = -805306345;
                                goto LABEL_675;
                              }
                              v617 = v459 + 1;
                              if ( v459 == (unsigned int *)-4LL )
                              {
                                *(_DWORD *)v752 = (_DWORD)v617;
                                v616[1] = v617;
                              }
                              else
                              {
                                *(_DWORD *)v752 = v749;
                                v618 = GetProcessHeap();
                                v619 = HeapAlloc(v618, 8u, v757);
                                if ( !v619 )
                                  goto LABEL_721;
                                v616[1] = v619;
                                memcpy_0(v619, v459 + 1, v757);
                              }
                              if ( v775 == (LPVOID)-4LL )
                              {
                                *((_DWORD *)v616 + 4) = 0;
                                v616[3] = 0LL;
LABEL_719:
                                v622 = (const void *)v772;
                                if ( v772 )
                                {
                                  v623 = v744;
                                  *((_DWORD *)v616 + 8) = v744;
                                  v757 = v623;
                                  v624 = GetProcessHeap();
                                  v625 = HeapAlloc(v624, 8u, v757);
                                  if ( !v625 )
                                    goto LABEL_721;
                                  v616[5] = v625;
                                  memcpy_0(v625, v622, v757);
                                }
                                else
                                {
                                  *((_DWORD *)v616 + 8) = 0;
                                  v616[5] = 0LL;
                                }
                                v458 = (unsigned int *)Size;
                                v760 = v616;
                                v626 = 0;
                                v753 = v805;
                                v758 = v459;
                                v754 = v598;
                                v747 = Size;
                                v548 = (char *)v805;
                                v633 = (unsigned int *)v760;
                                goto LABEL_738;
                              }
                              *((_DWORD *)v616 + 4) = v608;
                              v620 = GetProcessHeap();
                              v621 = HeapAlloc(v620, 8u, v608);
                              if ( v621 )
                              {
                                v616[3] = v621;
                                memcpy_0(v621, (char *)v775 + 4, v608);
                                goto LABEL_719;
                              }
LABEL_721:
                              v458 = (unsigned int *)Size;
                              v626 = -1073741801;
                              v754 = v598;
                              v548 = (char *)v805;
                              v753 = v805;
                              v758 = v459;
                              v747 = Size;
                              v627 = v752;
                              v760 = 0LL;
                              v757 = *((_QWORD *)v752 + 1);
                              if ( v757 )
                              {
                                v628 = GetProcessHeap();
                                HeapFree(v628, 0, (LPVOID)v757);
                                v627 = v752;
                                *((_QWORD *)v752 + 1) = 0LL;
                              }
                              v757 = v627[3];
                              if ( v757 )
                              {
                                v629 = GetProcessHeap();
                                HeapFree(v629, 0, (LPVOID)v757);
                                v627 = v752;
                                *((_QWORD *)v752 + 3) = 0LL;
                              }
                              v757 = v627[5];
                              if ( v757 )
                              {
                                v630 = GetProcessHeap();
                                HeapFree(v630, 0, (LPVOID)v757);
                                *((_QWORD *)v752 + 5) = 0LL;
                              }
                              v631 = GetProcessHeap();
                              HeapFree(v631, 0, v752);
                              v632 = v760;
                              pcchLength = (size_t)v458;
                              v772 = (SIZE_T)v754;
                              v777 = v548;
                              v633 = 0LL;
                              LODWORD(v752) = -1073741801;
                              v760 = 0LL;
                              v758 = v459;
                              v747 = (size_t)v458;
                              v753 = v548;
                              if ( v632 )
                              {
                                v634 = (void *)v632[1];
                                v635 = v632;
                                if ( v634 )
                                {
                                  v636 = GetProcessHeap();
                                  HeapFree(v636, 0, v634);
                                  v635[1] = 0LL;
                                }
                                v637 = (void *)v635[3];
                                if ( v637 )
                                {
                                  v638 = GetProcessHeap();
                                  HeapFree(v638, 0, v637);
                                  v635[3] = 0LL;
                                }
                                v639 = (void *)v635[5];
                                if ( v639 )
                                {
                                  v640 = GetProcessHeap();
                                  HeapFree(v640, 0, v639);
                                  v635[5] = 0LL;
                                }
                                v641 = GetProcessHeap();
                                HeapFree(v641, 0, v635);
                                v633 = 0LL;
                                v548 = v777;
                                v626 = (int)v752;
                                v760 = 0LL;
                                v458 = (unsigned int *)pcchLength;
                                v747 = pcchLength;
                                v758 = v459;
                                v754 = (void *)v772;
                                v753 = v777;
                              }
LABEL_738:
                              v469 = v626 | 0x10000000;
                              if ( v469 < 0 )
                                goto LABEL_607;
                              v772 = 0LL;
                              if ( !v633 || (v775 = (LPVOID)*((_QWORD *)v633 + 1)) == 0LL || !*v633 )
                              {
                                v469 = -805306355;
                                goto LABEL_607;
                              }
                              v805 = (void *)(*v633 - 8LL);
                              v642 = (unsigned __int64)v805;
                              v757 = (SIZE_T)DirectUI::HAlloc((DirectUI *)v805);
                              v643 = (DirectUI *)v757;
                              if ( !v757 )
                              {
                                v709 = 0LL;
                                goto LABEL_811;
                              }
                              v644 = (unsigned __int8 *)v775;
                              Src[0] = (void *)0x7F1137FAB69605ELL;
                              v645 = 0;
                              v765 = v642 & 7;
                              v646 = (_BYTE *)v757;
                              v750 = 0;
                              v764 = (unsigned __int8 *)v775;
                              pcchLength = v757;
                              if ( (v642 & 7) != 0 )
                              {
                                v766 = 0;
                                v748 = 0;
                                v647 = 0;
                                v648 = 0;
                                do
                                {
                                  v649 = *v644++;
                                  v650 = v770;
                                  if ( (unsigned int)v648 >= 4 )
                                  {
                                    v766 |= v649 << v770;
                                  }
                                  else
                                  {
                                    v650 = v770;
                                    v647 |= v649 << (v770 - 32);
                                  }
                                  ++v648;
                                  v770 = v650 - 8;
                                  v651 = v765;
                                }
                                while ( v648 < (int)v765 );
                                v13 = (int)v745;
                                v652 = v647 ^ 0x92F65A5;
                                v653 = v644;
                                v654 = v647 ^ 0x92F65A5;
                                v655 = v766 ^ 0x699A899C;
                                v748 = v647;
                                v645 = 0;
                                v764 = v653;
                                v656 = v766 ^ 0x699A899C;
                                v657 = 0;
                                v646 = (_BYTE *)pcchLength;
                                LODWORD(v752) = 0;
                                v758 = v459;
                                v747 = (size_t)v458;
                                v753 = v548;
                                do
                                {
                                  pcchLength = (size_t)(v646 + 1);
                                  if ( v657 >= 4 )
                                  {
                                    v656 = __ROL4__(v656, 8);
                                    v658 = v656;
                                  }
                                  else
                                  {
                                    v654 = __ROL4__(v654, 8);
                                    v658 = v654;
                                  }
                                  *v646 = v658;
                                  ++v657;
                                  v646 = (_BYTE *)pcchLength;
                                }
                                while ( (int)v657 < (int)v651 );
                                v548 = (char *)v753;
                                v643 = (DirectUI *)v757;
                                v642 = (unsigned __int64)v805;
                                if ( v651 <= 4 )
                                {
                                  v659 = 0;
                                  if ( v651 < 4 )
                                    v652 = v652 >> (8 * (4 - v765)) << (8 * (4 - v765));
                                }
                                else
                                {
                                  v659 = v655 >> (8 * (8 - v765)) << (8 * (8 - v765));
                                }
                              }
                              else
                              {
                                v748 = 0;
                                v659 = 0;
                                v652 = 0;
                              }
                              pcchLength = v642 >> 3;
                              if ( v642 >> 3 )
                              {
                                v660 = v646 + 7;
                                v661 = v748;
                                v662 = HIDWORD(Src[0]);
                                v749 = WORD2(Src[0]);
                                v663 = WORD2(Src[0]);
                                v744 = WORD1(Src[0]);
                                LODWORD(dwBytes) = 24670;
                                v664 = v764 + 2;
                                v665 = pcchLength;
                                v666 = HIDWORD(Src[0]) ^ 0xAB69605E;
                                do
                                {
                                  v667 = *(v664 - 1) | (*(v664 - 2) << 8);
                                  v668 = v664[2] << 8;
                                  v669 = *v664;
                                  v664 += 8;
                                  v670 = *(v664 - 7) | ((v669 | (v667 << 8)) << 8);
                                  v671 = v670 ^ v652;
                                  v672 = *(v664 - 3) | ((*(v664 - 4) | ((*(v664 - 5) | v668) << 8)) << 8);
                                  v673 = v671 ^ v662 ^ 0xAB69605E ^ v672 ^ v659;
                                  v674 = (__ROL4__(v673, 10) + v663 * __ROL4__(v673 + 1419157410, 5)) ^ v671;
                                  v675 = (WORD1(Src[0]) * __ROR4__(v662 + v674, 9) - __ROL4__(v674, 2)) ^ v673;
                                  v676 = (dwBytes * (v675 - v663) - (v675 >> 13)) ^ v674;
                                  v677 = (HIWORD(Src[0]) * __ROL4__(WORD1(Src[0]) ^ v676, 6) - __ROL4__(v676, 2)) ^ v675;
                                  v678 = (v662 - (v677 ^ 0xAB69605E)) ^ v676;
                                  v679 = (v744 * (v663 ^ v678)) ^ __ROR4__(v678, 6) ^ v677;
                                  v680 = (__ROL4__(v679, 2) + dwBytes * __ROR4__(v662 + v679, 15)) ^ v678;
                                  v681 = (HIWORD(Src[0]) * __ROR4__(v680 + 1419157410, 14) - __ROL4__(v680, 8)) ^ v679;
                                  v682 = __ROR4__(v681, 10) ^ (v663 * __ROR4__(v681 ^ 0xAB69605E, 12)) ^ v680;
                                  v683 = (v682 >> 10) ^ (WORD1(Src[0]) * (HIWORD(Src[0]) ^ v682)) ^ v681;
                                  v684 = (HIWORD(Src[0]) * (dwBytes + __ROR4__(~v683, 5))) ^ v682;
                                  v685 = (v684 - HIWORD(Src[0])) ^ 0xAB69605E ^ v683;
                                  v686 = ((v685 >> 2) + v663 * __ROL4__(HIWORD(Src[0]) ^ v685, 2)) ^ v684;
                                  v687 = (__ROL4__(v686, 7) + WORD1(Src[0]) * __ROR4__(v686 - v662, 6)) ^ v685;
                                  v688 = (dwBytes * (v663 ^ v687) + __ROR4__(v687, 9)) ^ v686;
                                  v689 = (__ROL4__(v688, 7) + HIWORD(Src[0]) * __ROL4__(WORD1(Src[0]) ^ v688, 5)) ^ v687;
                                  v690 = v689 ^ v666 ^ v688;
                                  v691 = (v663 * (__ROR4__(v690, 3) - WORD1(Src[0]))) ^ v689;
                                  v692 = (dwBytes * __ROR4__(v691 - v662, 1) - __ROR4__(v691, 6)) ^ v690;
                                  v693 = (__ROL4__(v692, 14) + HIWORD(Src[0]) * __ROL4__(v692 - 1419157410, 3)) ^ v691;
                                  v694 = (v663 * __ROL4__(v693 - 1419157410, 15) - __ROR4__(v693, 14)) ^ v692;
                                  v695 = (v694 >> 3) ^ (WORD1(Src[0]) * (v694 ^ dwBytes)) ^ v693;
                                  v696 = v695 ^ v662;
                                  v697 = v695;
                                  v698 = v766 ^ v695;
                                  v766 = v672;
                                  v699 = v661 ^ __ROL4__(v697, 2) ^ (dwBytes * __ROL4__(v696, 4));
                                  v661 = v670;
                                  v700 = v699 ^ v694;
                                  *(v660 - 4) = v700;
                                  *v660 = v698;
                                  v660 += 8;
                                  v701 = __ROR4__(v700, 8);
                                  *(v660 - 13) = v701;
                                  v702 = __ROR4__(v698, 8);
                                  *(v660 - 9) = v702;
                                  v703 = __ROR4__(v701, 8);
                                  *(v660 - 14) = v703;
                                  v704 = __ROR4__(v702, 8);
                                  *(v660 - 10) = v704;
                                  v705 = __ROR4__(v703, 8);
                                  v706 = __ROR4__(v704, 8);
                                  *(v660 - 15) = v705;
                                  *(v660 - 11) = v706;
                                  v659 = __ROR4__(v706, 8);
                                  v652 = __ROR4__(v705, 8);
                                  --v665;
                                }
                                while ( v665 );
                                v645 = v750;
                                v13 = (int)v745;
                                v458 = (unsigned int *)v747;
                                v459 = (unsigned int *)v758;
                                v548 = (char *)v753;
                                v643 = (DirectUI *)v757;
                                v642 = (unsigned __int64)v805;
                              }
                              for ( i = 0LL; i < v642; ++i )
                                v645 ^= *((_BYTE *)v643 + i);
                              v708 = v754;
                              v747 = (size_t)v548;
                              if ( v645 != *(_QWORD *)((char *)v775 + v642) )
                              {
                                DirectUI::HFree(v643, v754);
                                v709 = (void *)v772;
LABEL_811:
                                if ( v709 )
                                {
                                  v738 = GetProcessHeap();
                                  HeapFree(v738, 0, v709);
                                }
                                Src[0] = 0LL;
                                v469 = -805306367;
                                goto LABEL_607;
                              }
                              v758 = v643;
                              v766 = 0;
                              if ( (unsigned int)v642 < 4 )
                              {
                                v548 = (char *)v747;
                                v710 = -1073741762;
                                Src[0] = v643;
LABEL_809:
                                v469 = v710 | 0x10000000;
                                goto LABEL_607;
                              }
                              v749 = *(_DWORD *)v643;
                              v711 = RtlULongLongAdd((unsigned __int64)v643, 4LL, (__int64 *)&v758);
                              v548 = (char *)v747;
                              v710 = v711;
                              Src[0] = v712;
                              v760 = v713;
                              v754 = v708;
                              if ( v711 < 0 )
                                goto LABEL_809;
                              v714 = RtlUIntAdd(0, 4, (int *)&v766);
                              Src[0] = v715;
                              v710 = v714;
                              v760 = v716;
                              v754 = v708;
                              if ( v714 < 0 )
                                goto LABEL_809;
                              if ( (unsigned int)v805 - v766 < 4 )
                              {
                                v710 = -1073741762;
                                Src[0] = v715;
                                v760 = v716;
                                v754 = v708;
                                goto LABEL_809;
                              }
                              v744 = *(_DWORD *)v758;
                              v717 = RtlULongLongAdd((unsigned __int64)v758, 4LL, (__int64 *)&v758);
                              Src[0] = v718;
                              v710 = v717;
                              v760 = v719;
                              v754 = v708;
                              if ( v717 < 0 )
                                goto LABEL_809;
                              v720 = RtlUIntAdd(v766, 4, (int *)&v766);
                              Src[0] = v721;
                              v710 = v720;
                              v760 = v722;
                              v754 = v708;
                              if ( v720 < 0 )
                                goto LABEL_809;
                              if ( (unsigned int)v805 - v766 < v744 )
                              {
                                v710 = -1073741762;
                                Src[0] = v721;
                                v760 = v722;
                                v754 = v708;
                                goto LABEL_809;
                              }
                              v710 = RtlUIntAdd(v766, v744, (int *)&v766);
                              Src[0] = v723;
                              v548 = (char *)v747;
                              v760 = v724;
                              v754 = v708;
                              if ( v710 < 0 )
                                goto LABEL_809;
                              v769 = v744;
                              if ( &v723[(unsigned int)v805] < (char *)v758 + v744
                                || (unsigned __int64)&v723[(unsigned int)v805 - (_QWORD)v758 - v744] >= 8 )
                              {
                                v710 = -1073741762;
                                Src[0] = v723;
                                v760 = v724;
                                v548 = (char *)v747;
                                v754 = v708;
                                goto LABEL_809;
                              }
                              Src[0] = v723;
                              v805 = 0LL;
                              v725 = 0LL;
                              v770 = 0;
                              v710 = 0;
                              v760 = v724;
                              v548 = (char *)v747;
                              v753 = (LPVOID)v747;
                              v754 = v708;
                              if ( v758 )
                              {
                                v764 = (unsigned __int8 *)v758;
                                v726 = RtlULongLongAdd((unsigned __int64)v758, v769, (__int64 *)&v765);
                                Src[0] = v727;
                                v710 = v726;
                                v760 = v728;
                                v754 = v708;
                                v753 = v548;
                                if ( v726 < 0 )
                                {
LABEL_804:
                                  if ( v710 >= 0 )
                                  {
                                    v548 = (char *)v753;
                                    if ( v749 != LODWORD(v786[0]) )
                                      v710 = -1073741762;
                                    goto LABEL_809;
                                  }
                                  goto LABEL_808;
                                }
                                v729 = v765;
                                Src[0] = v727;
                                v760 = v728;
                                v754 = v708;
                                v753 = v548;
                                if ( (unsigned __int64)v764 < v765 )
                                {
                                  Src[0] = v727;
                                  v730 = v728;
                                  v760 = v728;
                                  v731 = v764;
                                  v754 = v708;
                                  v753 = v548;
                                  while ( 1 )
                                  {
                                    v747 = (size_t)v730;
                                    v710 = RtlULongLongAdd((unsigned __int64)v731, 4LL, (__int64 *)&v757);
                                    if ( v710 < 0 )
                                      break;
                                    if ( v757 > v765 )
                                      goto LABEL_792;
                                    v710 = RtlUIntAdd(4u, *v732, (int *)&v752);
                                    if ( v710 < 0 )
                                      goto LABEL_809;
                                    v734 = RtlULongLongAdd(v733, (unsigned int)v752, (__int64 *)&v777);
                                    Src[0] = v735;
                                    v710 = v734;
                                    v760 = v730;
                                    v754 = v708;
                                    v753 = v548;
                                    if ( v734 < 0 )
                                      goto LABEL_804;
                                    v731 = (unsigned __int8 *)v777;
                                    v729 = v765;
                                    Src[0] = v735;
                                    v760 = v730;
                                    v754 = v708;
                                    if ( (unsigned __int64)v777 > v765 )
                                      goto LABEL_792;
                                    ++v770;
                                    v753 = v548;
                                    if ( (unsigned __int64)v777 >= v765 )
                                    {
                                      Src[0] = v735;
                                      v760 = v730;
                                      v754 = v708;
                                      v753 = v548;
                                      goto LABEL_794;
                                    }
                                  }
LABEL_808:
                                  v548 = (char *)v753;
                                  goto LABEL_809;
                                }
                                v731 = v764;
LABEL_794:
                                if ( v731 != (unsigned __int8 *)v729 )
                                {
LABEL_792:
                                  v710 = -1073741811;
                                  goto LABEL_809;
                                }
                                v725 = v805;
                              }
                              if ( v744 )
                              {
                                v736 = GetProcessHeap();
                                v737 = v769;
                                v710 = 0;
                                v805 = HeapAlloc(v736, 8u, v769);
                                v725 = v805;
                                if ( !v805 )
                                {
                                  v710 = -1073741801;
                                  goto LABEL_809;
                                }
                              }
                              else
                              {
                                v737 = v769;
                              }
                              if ( v758 )
                              {
                                memcpy_0(v725, v758, v737);
                                v725 = v805;
                              }
                              LODWORD(v786[0]) = v770;
                              v786[1] = v725;
                              goto LABEL_804;
                            }
                            goto LABEL_605;
                          }
LABEL_635:
                          v10 = v759;
                          v39 = v755;
                          goto LABEL_55;
                        }
                      }
LABEL_53:
                      v10 = v45;
                      goto LABEL_54;
                    }
                    v140 = 0;
                    v141 = 0LL;
                    v750 = 0;
                    if ( v139 )
                    {
                      do
                        v140 ^= *((_BYTE *)v130 + v141++);
                      while ( v141 < v139 );
                      v750 = v140;
                    }
                    v142 = Src[0];
                    v747 = (size_t)Src[0];
                    v805 = (void *)0xC81ECB17B1B54A58LL;
                    v143 = -1;
                    v748 = 0;
                    LODWORD(v745) = 0;
                    v144 = (unsigned __int8 *)v130;
                    v145 = 0;
                    v146 = v139 & 7;
                    if ( (v139 & 7) != 0 )
                    {
                      v147 = 0;
                      v148 = 0;
                      v744 = 0;
                      v149 = 56;
                      do
                      {
                        v150 = *v144++;
                        if ( v147 >= 4 )
                          v148 |= v150 << v149;
                        else
                          v145 |= v150 << (v149 - 32);
                        v149 -= 8;
                        v147 = v744 + 1;
                        v748 = v148;
                        LODWORD(v745) = v145;
                        v744 = v147;
                      }
                      while ( (int)v147 < (int)v146 );
                      v11 = (unsigned int *)v754;
                      v145 ^= 0xB17A307A;
                      v151 = v148 ^ 0x42F6B18D;
                      v755 = v130;
                      v152 = 0;
                      v153 = v145;
                      v142 = (_BYTE *)v747;
                      v154 = v151;
                      do
                      {
                        pcchLength = (size_t)(v142 + 1);
                        if ( v152 >= 4 )
                        {
                          v154 = __ROL4__(v154, 8);
                          v155 = v154;
                        }
                        else
                        {
                          v153 = __ROL4__(v153, 8);
                          v155 = v153;
                        }
                        *v142 = v155;
                        ++v152;
                        v142 = (_BYTE *)pcchLength;
                      }
                      while ( (int)v152 < (int)v146 );
                      v139 = v765;
                      v747 = pcchLength;
                      v131 = v11;
                      if ( v146 <= 4 )
                      {
                        v143 = 0;
                        if ( v146 >= 4 )
                          goto LABEL_205;
                        v145 = v145 >> (8 * (4 - v146)) << (8 * (4 - v146));
                      }
                      else
                      {
                        v143 = v151 >> (8 * (8 - v146)) << (8 * (8 - v146));
                      }
                      v142 = (_BYTE *)v747;
                    }
LABEL_205:
                    v156 = v139 >> 3;
                    if ( v139 >> 3 )
                    {
                      v157 = v142 + 7;
                      v158 = WORD2(v805);
                      v159 = v156;
                      v160 = v748;
                      v161 = (int)v745;
                      v744 = WORD1(v805);
                      v749 = HIWORD(v805);
                      v162 = v144 + 2;
                      do
                      {
                        v163 = *(v162 - 1) | (*(v162 - 2) << 8);
                        v164 = v162[2] << 8;
                        v165 = *v162;
                        v162 += 8;
                        v166 = *(v162 - 7) | ((v165 | (v163 << 8)) << 8);
                        v167 = *(v162 - 3) | ((*(v162 - 4) | ((*(v162 - 5) | v164) << 8)) << 8);
                        v168 = v167 ^ v143;
                        v169 = v145 ^ v166 ^ (v168 - 19032);
                        v170 = __ROR4__(v169, 15);
                        v171 = HIDWORD(v805) ^ v169;
                        v172 = (__ROR4__(v171, 7) + WORD1(v805) * v170) ^ v168;
                        v173 = (v158 * __ROR4__(v172 - 1313519016, 9) - __ROR4__(v172, 10)) ^ v171;
                        v174 = (__ROL4__(v173, 5) + HIWORD(v805) * __ROL4__(v158 ^ v173, 4)) ^ v172;
                        v175 = (HIDWORD(v805) - (v174 ^ 0xB1B54A58)) ^ v173;
                        v176 = (WORD1(v805) * (v175 - 19032) - (v175 >> 6)) ^ v174;
                        v177 = (19032 * (v158 ^ __ROR4__(v176, 15))) ^ v175;
                        v178 = (v158 * (HIWORD(v805) + __ROR4__(~v177, 3))) ^ v176;
                        v179 = (v178 - HIDWORD(v805) - 19032) ^ v177;
                        v180 = (v744 * (v749 ^ v179)) ^ __ROR4__(v179, 10) ^ v178;
                        v181 = __ROR4__(v180, 3) ^ (v158 * __ROL4__(v180 ^ 0x4A58, 6)) ^ v179;
                        v182 = (19032 * (__ROR4__(v181, 15) - HIWORD(v805))) ^ v180;
                        v183 = (v182 >> 15) ^ (19032 * __ROL4__(v182 - v158, 3)) ^ (v182 >> 1) ^ (19032
                                                                                                * (HIWORD(v805) ^ v182)) ^ v181;
                        v184 = (WORD1(v805) * (v183 - v158) - (v183 >> 13)) ^ v182;
                        v185 = __ROR4__(v184, 11) ^ (v158 * __ROR4__(-1313519016 - v184, 9)) ^ v183;
                        v186 = (v185 - HIWORD(v805) + 1313519016) ^ v184;
                        v187 = (19032 * (v744 ^ v186) - __ROR4__(v186, 7)) ^ v185;
                        v188 = (WORD1(v805) * __ROL4__(HIWORD(v805) ^ v187, 4) - __ROR4__(v187, 16)) ^ v186;
                        v189 = (__ROR4__(v188, 4) + v158 * __ROR4__(-1313519016 - v188, 10)) ^ v187;
                        v190 = __ROR4__(v189, 9) ^ (HIWORD(v805) * __ROR4__(v189 + 1313519016, 4)) ^ v188;
                        v191 = (19032 * __ROL4__(v190 ^ HIDWORD(v805), 8) - __ROL4__(v190, 2)) ^ v189;
                        v192 = (WORD1(v805) * __ROR4__(HIDWORD(v805) - v191, 11) - __ROR4__(v191, 12)) ^ v190;
                        v193 = (v192 >> 8) ^ (v158 * (v192 ^ WORD1(v805))) ^ v191;
                        v194 = v193 ^ v192;
                        v195 = v161 ^ v193;
                        v196 = HIDWORD(v805) ^ v194;
                        v161 = v166;
                        *(v157 - 4) = v195;
                        v197 = v160 ^ v196 ^ 0xB1B54A58;
                        v198 = __ROR4__(v195, 8);
                        *v157 = v197;
                        v160 = v167;
                        *(v157 - 5) = v198;
                        v157 += 8;
                        v199 = __ROR4__(v197, 8);
                        *(v157 - 9) = v199;
                        v200 = __ROR4__(v198, 8);
                        *(v157 - 14) = v200;
                        v201 = __ROR4__(v199, 8);
                        *(v157 - 10) = v201;
                        v202 = __ROR4__(v200, 8);
                        v203 = __ROR4__(v201, 8);
                        *(v157 - 15) = v202;
                        *(v157 - 11) = v203;
                        v143 = __ROR4__(v203, 8);
                        v145 = __ROR4__(v202, 8);
                        --v159;
                      }
                      while ( v159 );
                      v131 = (unsigned int *)v760;
                      v140 = v750;
                      v11 = (unsigned int *)v760;
                      v130 = v755;
                      v139 = v765;
                    }
                    *(_QWORD *)((char *)Src[0] + v139) = v140;
                    v804 = 160LL;
                    v204 = GetProcessHeap();
                    v747 = (size_t)HeapAlloc(v204, 8u, 0x30uLL);
                    v205 = v747;
                    if ( v747 )
                    {
                      *(_DWORD *)v747 = Size;
                      v207 = GetProcessHeap();
                      v208 = HeapAlloc(v207, 8u, (unsigned int)Size);
                      if ( !v208 )
                        goto LABEL_214;
                      *(_QWORD *)(v205 + 8) = v208;
                      memcpy_0(v208, Src[0], (unsigned int)Size);
                      *(_DWORD *)(v205 + 16) = 160;
                      v209 = GetProcessHeap();
                      v210 = HeapAlloc(v209, 8u, 0xA0uLL);
                      if ( !v210 )
                        goto LABEL_214;
                      *(_QWORD *)(v205 + 24) = v210;
                      *v210 = xmmword_180755A20[0];
                      v210[1] = xmmword_180755A20[1];
                      v210[2] = xmmword_180755A20[2];
                      v210[3] = xmmword_180755A20[3];
                      v210[4] = xmmword_180755A20[4];
                      v210[5] = xmmword_180755A20[5];
                      v210[6] = xmmword_180755A20[6];
                      v210[7] = xmmword_180755A20[7];
                      v210[8] = xmmword_180755A20[8];
                      v210[9] = xmmword_180755A20[9];
                      *(_DWORD *)(v205 + 32) = 8;
                      v211 = GetProcessHeap();
                      v212 = HeapAlloc(v211, 8u, 8uLL);
                      if ( v212 )
                      {
                        *(_QWORD *)(v205 + 40) = v212;
                        *v212 = qword_180755A18;
                        v218 = (unsigned int *)v205;
                        v206 = 0;
                        v131 = v218;
                        v758 = 0LL;
                      }
                      else
                      {
LABEL_214:
                        v206 = -1073741801;
                        v213 = v747;
                        pcchLength = *(_QWORD *)(v747 + 8);
                        if ( pcchLength )
                        {
                          v214 = GetProcessHeap();
                          HeapFree(v214, 0, (LPVOID)pcchLength);
                          v213 = v747;
                          *(_QWORD *)(v747 + 8) = 0LL;
                        }
                        pcchLength = *(_QWORD *)(v213 + 24);
                        if ( pcchLength )
                        {
                          v215 = GetProcessHeap();
                          HeapFree(v215, 0, (LPVOID)pcchLength);
                          v213 = v747;
                          *(_QWORD *)(v747 + 24) = 0LL;
                        }
                        pcchLength = *(_QWORD *)(v213 + 40);
                        if ( pcchLength )
                        {
                          v216 = GetProcessHeap();
                          HeapFree(v216, 0, (LPVOID)pcchLength);
                          *(_QWORD *)(v747 + 40) = 0LL;
                        }
                        v217 = GetProcessHeap();
                        HeapFree(v217, 0, (LPVOID)v747);
                      }
                    }
                    else
                    {
                      v206 = -1073741801;
                    }
                    v755 = v130;
                    v219 = GetProcessHeap();
                    HeapFree(v219, 0, Src[0]);
                    v220 = v758;
                    if ( v758 )
                    {
                      pcchLength = *((_QWORD *)v758 + 1);
                      if ( pcchLength )
                      {
                        v221 = GetProcessHeap();
                        HeapFree(v221, 0, (LPVOID)pcchLength);
                        v220 = v758;
                        *((_QWORD *)v758 + 1) = 0LL;
                      }
                      pcchLength = v220[3];
                      if ( pcchLength )
                      {
                        v222 = GetProcessHeap();
                        HeapFree(v222, 0, (LPVOID)pcchLength);
                        v220 = v758;
                        *((_QWORD *)v758 + 3) = 0LL;
                      }
                      pcchLength = v220[5];
                      if ( pcchLength )
                      {
                        v223 = GetProcessHeap();
                        HeapFree(v223, 0, (LPVOID)pcchLength);
                        *((_QWORD *)v758 + 5) = 0LL;
                      }
                      v224 = GetProcessHeap();
                      HeapFree(v224, 0, v758);
                      v755 = v130;
                    }
                    v13 = v206 | 0x10000000;
                    LODWORD(v745) = v13;
                    if ( v13 < 0 )
                      goto LABEL_259;
                    v225 = *v131;
                    v748 = 4;
                    v227 = RtlUIntAdd(4u, v225, (int *)&v748);
                    if ( v227 >= 0 )
                    {
                      v227 = RtlUIntAdd(v748, 4, (int *)&v748);
                      if ( v227 >= 0 )
                      {
                        v227 = RtlUIntAdd(v748, v131[4], (int *)&v748);
                        if ( v227 >= 0 )
                        {
                          v227 = RtlUIntAdd(v748, 4, (int *)&v748);
                          if ( v227 >= 0 )
                          {
                            v227 = RtlUIntAdd(v748, v131[8], (int *)&v748);
                            if ( v227 >= 0 )
                            {
                              v744 = v748;
                              v228 = v748;
                              v229 = GetProcessHeap();
                              v230 = HeapAlloc(v229, 8u, v228);
                              v231 = v230;
                              if ( !v230 )
                                goto LABEL_303;
                              Src[0] = v230;
                              *v230 = *v131;
                              v227 = RtlULongLongAdd((unsigned __int64)v230, 4LL, (__int64 *)Src);
                              if ( v227 < 0 )
                                goto LABEL_245;
                              memcpy_0(Src[0], *((const void **)v131 + 1), *v131);
                              v227 = RtlULongLongAdd((unsigned __int64)Src[0], *v131, (__int64 *)Src);
                              if ( v227 < 0 )
                                goto LABEL_245;
                              v232 = Src[0];
                              *(_DWORD *)Src[0] = v131[4];
                              v227 = RtlULongLongAdd((unsigned __int64)v232, 4LL, (__int64 *)Src);
                              if ( v227 < 0
                                || (memcpy_0(Src[0], *((const void **)v131 + 3), v131[4]),
                                    v227 = RtlULongLongAdd((unsigned __int64)Src[0], v131[4], (__int64 *)Src),
                                    v227 < 0)
                                || (v233 = Src[0],
                                    *(_DWORD *)Src[0] = v131[8],
                                    v227 = RtlULongLongAdd((unsigned __int64)v233, 4LL, (__int64 *)Src),
                                    v227 < 0)
                                || (memcpy_0(Src[0], *((const void **)v131 + 5), v131[8]),
                                    v227 = RtlULongLongAdd((unsigned __int64)Src[0], v131[8], (__int64 *)Src),
                                    v227 < 0) )
                              {
LABEL_245:
                                v234 = GetProcessHeap();
                                HeapFree(v234, 0, v231);
                                v130 = v755;
                                v226 = 0x10000000;
                              }
                              else
                              {
                                v752 = v231;
                                v226 = 0x10000000;
                                v130 = v755;
                                LODWORD(v769) = v744;
                              }
                            }
                          }
                        }
                      }
                    }
                    v13 = v226 | v227;
                    LODWORD(v745) = v13;
                    if ( v13 < 0 )
                      goto LABEL_259;
                    v779 = 8;
                    v235 = RtlUIntAdd(8u, dwBytes, (int *)&v779);
                    v13 = v238 | v235;
                    LODWORD(v745) = v238 | v235;
                    if ( (v238 | v235) >= 0 )
                    {
                      v239 = (v779 + 7) & 0xFFFFFFF8;
                      if ( v239 < v779 )
                      {
                        v13 = -1073741675;
LABEL_299:
                        LODWORD(v745) = v13;
                        goto LABEL_259;
                      }
                      v781 = (v779 + 7) & 0xFFFFFFF8;
                      LODWORD(v745) = RtlUIntAdd(v239, v236, (int *)&v781);
                      v13 = (int)v745;
                      if ( (int)v745 < 0 )
                        goto LABEL_259;
                      if ( !lpMem[1] || LODWORD(lpMem[0]) <= 1 )
                      {
                        v13 = -1073741811;
                        goto LABEL_299;
                      }
                      v747 = (size_t)lpMem[1];
                      LODWORD(v745) = RtlULongLongAdd((unsigned __int64)lpMem[1], 4LL, (__int64 *)&v747);
                      v13 = (int)v745;
                      if ( (int)v745 >= 0 )
                      {
                        LODWORD(v745) = RtlULongLongAdd(v747, v240, (__int64 *)&v747);
                        v13 = (int)v745;
                        if ( (int)v745 >= 0 )
                        {
                          v744 = *(_DWORD *)v747;
                          v13 = RtlULongLongAdd(v747, 4LL, (__int64 *)&v747);
                          LODWORD(v745) = v13;
                          if ( v13 >= 0 )
                          {
                            if ( LODWORD(lpMem[0]) > 2 )
                            {
                              v263 = (int *)lpMem[1];
                              v747 = (size_t)lpMem[1];
                              v752 = v241;
                              v755 = v130;
                              while ( 1 )
                              {
                                v749 = *v263;
                                LODWORD(v745) = RtlULongLongAdd((unsigned __int64)v263, 4LL, (__int64 *)&v747);
                                v13 = (int)v745;
                                if ( (int)v745 < 0 )
                                  break;
                                LODWORD(v745) = RtlULongLongAdd(v747, v749, (__int64 *)&v747);
                                v13 = (int)v745;
                                if ( (int)v745 < 0 )
                                  break;
                                v263 = (int *)v747;
                                if ( (unsigned int)(v264 + 1) >= 2 )
                                {
                                  LODWORD(v745) = RtlULongLongAdd(v747, 4LL, (__int64 *)&v747);
                                  v13 = (int)v745;
                                  if ( (int)v745 < 0 )
                                    break;
                                  LODWORD(dwBytes) = 4;
                                  v13 = RtlUIntAdd(4u, v265, (int *)&dwBytes);
                                  LODWORD(v745) = v13;
                                  v266 = 0;
                                  if ( v13 < 0 )
                                    goto LABEL_301;
                                  v13 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                                  LODWORD(v745) = v13;
                                  v266 = 0;
                                  if ( v13 < 0 )
                                    goto LABEL_301;
                                  v13 = RtlUIntAdd(dwBytes, v744, (int *)&dwBytes);
                                  LODWORD(v745) = v13;
                                  v266 = 0;
                                  if ( v13 < 0 )
                                    goto LABEL_301;
                                  v13 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                                  LODWORD(v745) = v13;
                                  v266 = 0;
                                  if ( v13 < 0 )
                                    goto LABEL_301;
                                  v13 = RtlUIntAdd(dwBytes, v267, (int *)&dwBytes);
                                  LODWORD(v745) = v13;
                                  v266 = 0;
                                  if ( v13 < 0 )
                                    goto LABEL_301;
                                  v266 = dwBytes;
                                  if ( (unsigned int)dwBytes <= 0x400000 )
                                    goto LABEL_302;
                                  v13 = -2147418113;
                                  goto LABEL_299;
                                }
                              }
                            }
                            else
                            {
                              v13 = -1073741811;
                              LODWORD(v745) = -1073741811;
                            }
                          }
                        }
                      }
LABEL_259:
                      if ( !v130 )
                        goto LABEL_261;
                      goto LABEL_260;
                    }
                    v266 = 0;
LABEL_301:
                    LODWORD(dwBytes) = 0;
                    if ( v13 < 0 )
                      goto LABEL_259;
LABEL_302:
                    Src[0] = v130;
                    v268 = v266;
                    v758 = v131;
                    v765 = v237;
                    v269 = GetProcessHeap();
                    v270 = (unsigned int *)HeapAlloc(v269, 8u, v268);
                    if ( !v270 )
                    {
LABEL_303:
                      v130 = v755;
                      v13 = -805306345;
                      LODWORD(v745) = -805306345;
                      goto LABEL_259;
                    }
                    v11 = v270;
                    v271 = (void *)v765;
                    if ( !v765 )
                    {
                      v13 = -2147024809;
LABEL_306:
                      v752 = v271;
LABEL_315:
                      v131 = (unsigned int *)v758;
                      v130 = Src[0];
                      LODWORD(v745) = v13;
                      goto LABEL_259;
                    }
                    v800 = v769;
                    v801 = dwBytes;
                    v799[0] = v765;
                    v799[1] = v270;
                    v802 = 0;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                      && (v274 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                    {
                      v275 = ((__int64 (__fastcall *)(__int64, _QWORD *))v274)(134LL, v799);
                      v273 = dwBytes;
                      v13 = v275 | 0x10000000;
                      LODWORD(v745) = v275 | 0x10000000;
                      if ( v275 >= 0 )
                      {
                        v273 = v801;
                        v276 = Src[0];
                        v277 = (unsigned int *)v758;
                        goto LABEL_321;
                      }
                    }
                    else
                    {
                      v272 = GetLastError();
                      v13 = v272;
                      if ( v272 > 0 )
                        v13 = (unsigned __int16)v272 | 0x80070000;
                      v273 = dwBytes;
                      if ( v13 >= 0 )
                        v13 = -2147467259;
                      LODWORD(v745) = v13;
                    }
                    v752 = v271;
                    if ( v13 == -805306333 )
                    {
                      v13 = -2147024774;
                      goto LABEL_315;
                    }
                    v277 = (unsigned int *)v758;
                    v276 = Src[0];
                    v131 = (unsigned int *)v758;
                    v130 = Src[0];
                    if ( v13 < 0 )
                      goto LABEL_259;
                    v271 = (void *)v765;
LABEL_321:
                    if ( v273 < 4 )
                    {
LABEL_322:
                      v13 = -805306306;
LABEL_323:
                      v752 = v271;
                      v131 = v277;
                      v130 = v276;
                      LODWORD(v745) = v13;
                      goto LABEL_259;
                    }
                    v278 = *v11;
                    v279 = v11 + 1;
                    v744 = *v11;
                    if ( v11 + 1 < v11 )
                      goto LABEL_447;
                    if ( v273 - 4 < (unsigned int)v278 )
                      goto LABEL_322;
                    v280 = (unsigned int *)((char *)v279 + v278);
                    v765 = v278;
                    Size = (SIZE_T)v279 + v278;
                    if ( (unsigned int *)((char *)v279 + v278) < v279 || (unsigned int)(v278 + 4) < 4 )
                      goto LABEL_447;
                    if ( v273 - ((_DWORD)v278 + 4) < 4 )
                      goto LABEL_322;
                    v281 = *v280;
                    v282 = v280 + 1;
                    if ( v280 + 1 < v280 )
                      goto LABEL_447;
                    v283 = v278 + 8;
                    if ( (int)v278 + 8 < (unsigned int)(v278 + 4) )
                      goto LABEL_447;
                    if ( v273 - v283 < (unsigned int)v281 )
                      goto LABEL_322;
                    pcchLength = (size_t)v282 + v281;
                    if ( (unsigned int *)((char *)v282 + v281) < v282 )
                      goto LABEL_447;
                    v284 = v281 + v283;
                    v749 = v281 + v283;
                    if ( (unsigned int)v281 + v283 < v283 )
                      goto LABEL_447;
                    if ( v273 - v284 < 4 )
                      goto LABEL_322;
                    v285 = pcchLength;
                    v286 = *(_DWORD *)pcchLength;
                    LODWORD(v769) = *(_DWORD *)pcchLength;
                    pcchLength += 4LL;
                    if ( pcchLength < v285 )
                      goto LABEL_447;
                    v287 = v284 + 4;
                    if ( v287 < v749 )
                      goto LABEL_447;
                    if ( v273 - v287 < v286 )
                      goto LABEL_322;
                    if ( v286 + v287 < v287 )
                    {
LABEL_447:
                      v13 = -805306219;
                      goto LABEL_323;
                    }
                    if ( v273 != v286 + v287 || (unsigned int)v278 + (_DWORD)v281 + v286 + 12LL != v273 )
                      goto LABEL_322;
                    v288 = GetProcessHeap();
                    v747 = (size_t)HeapAlloc(v288, 8u, 0x30uLL);
                    v289 = v747;
                    if ( !v747 )
                    {
                      v13 = -805306345;
                      goto LABEL_306;
                    }
                    v290 = v11 + 1;
                    if ( v11 == (unsigned int *)-4LL )
                    {
                      *(_DWORD *)v747 = (_DWORD)v290;
                      *(_QWORD *)(v289 + 8) = v290;
                    }
                    else
                    {
                      *(_DWORD *)v747 = v744;
                      v291 = GetProcessHeap();
                      v292 = HeapAlloc(v291, 8u, v765);
                      if ( !v292 )
                        goto LABEL_353;
                      *(_QWORD *)(v289 + 8) = v292;
                      memcpy_0(v292, v11 + 1, v765);
                    }
                    if ( Size == -4LL )
                    {
                      *(_DWORD *)(v289 + 16) = 0;
                      *(_QWORD *)(v289 + 24) = 0LL;
LABEL_351:
                      v295 = (const void *)pcchLength;
                      if ( pcchLength )
                      {
                        v296 = (unsigned int)v769;
                        *(_DWORD *)(v289 + 32) = v769;
                        v765 = v296;
                        v297 = GetProcessHeap();
                        v298 = HeapAlloc(v297, 8u, v765);
                        if ( !v298 )
                          goto LABEL_353;
                        *(_QWORD *)(v289 + 40) = v298;
                        memcpy_0(v298, v295, v765);
                      }
                      else
                      {
                        *(_DWORD *)(v289 + 32) = 0;
                        *(_QWORD *)(v289 + 40) = 0LL;
                      }
                      v131 = (unsigned int *)v758;
                      v752 = v271;
                      v753 = (LPVOID)v289;
                      v299 = 0;
                      v755 = Src[0];
                      v754 = v11;
                      v760 = v758;
                      v130 = Src[0];
                      v306 = (unsigned int *)v753;
                      goto LABEL_370;
                    }
                    *(_DWORD *)(v289 + 16) = v281;
                    v293 = GetProcessHeap();
                    v294 = HeapAlloc(v293, 8u, v281);
                    if ( v294 )
                    {
                      *(_QWORD *)(v289 + 24) = v294;
                      memcpy_0(v294, (const void *)(Size + 4), v281);
                      goto LABEL_351;
                    }
LABEL_353:
                    v131 = (unsigned int *)v758;
                    v299 = -1073741801;
                    v752 = v271;
                    v130 = Src[0];
                    v755 = Src[0];
                    v754 = v11;
                    v760 = v758;
                    v300 = v747;
                    v753 = 0LL;
                    pcchLength = *(_QWORD *)(v747 + 8);
                    if ( pcchLength )
                    {
                      v301 = GetProcessHeap();
                      HeapFree(v301, 0, (LPVOID)pcchLength);
                      v300 = v747;
                      *(_QWORD *)(v747 + 8) = 0LL;
                    }
                    pcchLength = *(_QWORD *)(v300 + 24);
                    if ( pcchLength )
                    {
                      v302 = GetProcessHeap();
                      HeapFree(v302, 0, (LPVOID)pcchLength);
                      v300 = v747;
                      *(_QWORD *)(v747 + 24) = 0LL;
                    }
                    pcchLength = *(_QWORD *)(v300 + 40);
                    if ( pcchLength )
                    {
                      v303 = GetProcessHeap();
                      HeapFree(v303, 0, (LPVOID)pcchLength);
                      *(_QWORD *)(v747 + 40) = 0LL;
                    }
                    v304 = GetProcessHeap();
                    HeapFree(v304, 0, (LPVOID)v747);
                    v305 = v753;
                    Size = (SIZE_T)v130;
                    v747 = (size_t)v131;
                    v765 = (SIZE_T)v752;
                    v306 = 0LL;
                    v749 = -1073741801;
                    v753 = 0LL;
                    v754 = v11;
                    v760 = v131;
                    v755 = v130;
                    if ( v305 )
                    {
                      v307 = (void *)v305[1];
                      v308 = v305;
                      if ( v307 )
                      {
                        v309 = GetProcessHeap();
                        HeapFree(v309, 0, v307);
                        v308[1] = 0LL;
                      }
                      v310 = (void *)v308[3];
                      if ( v310 )
                      {
                        v311 = GetProcessHeap();
                        HeapFree(v311, 0, v310);
                        v308[3] = 0LL;
                      }
                      v312 = (void *)v308[5];
                      if ( v312 )
                      {
                        v313 = GetProcessHeap();
                        HeapFree(v313, 0, v312);
                        v308[5] = 0LL;
                      }
                      v314 = GetProcessHeap();
                      HeapFree(v314, 0, v308);
                      v306 = 0LL;
                      v130 = (_DWORD *)Size;
                      v299 = v749;
                      v753 = 0LL;
                      v131 = (unsigned int *)v747;
                      v760 = (LPVOID)v747;
                      v754 = v11;
                      v752 = (LPVOID)v765;
                      v755 = (void *)Size;
                    }
LABEL_370:
                    v13 = v299 | 0x10000000;
                    LODWORD(v745) = v13;
                    if ( v13 < 0 )
                      goto LABEL_259;
                    pcchLength = 0LL;
                    if ( !v306 || (v777 = (char *)*((_QWORD *)v306 + 1)) == 0LL || !*v306 )
                    {
                      v13 = -805306355;
                      goto LABEL_299;
                    }
                    v805 = (void *)(*v306 - 8LL);
                    v315 = (char)v805;
                    v765 = (SIZE_T)DirectUI::HAlloc((DirectUI *)v805);
                    v316 = (DirectUI *)v765;
                    if ( !v765 )
                    {
                      v381 = 0LL;
                      goto LABEL_444;
                    }
                    v317 = v777;
                    v318 = 0;
                    v750 = 0;
                    Src[0] = (void *)0x7F1137FAB69605ELL;
                    v319 = v765;
                    Size = v765;
                    v747 = (size_t)v777;
                    v320 = v315 & 7;
                    if ( (v315 & 7) != 0 )
                    {
                      LODWORD(dwBytes) = 0;
                      v321 = 56;
                      v322 = 0;
                      v323 = (unsigned __int8 *)v747;
                      v324 = 0;
                      do
                      {
                        v325 = *v323++;
                        if ( v324 >= 4 )
                        {
                          v326 = dwBytes;
                          v322 |= v325 << v321;
                        }
                        else
                        {
                          v326 = (v325 << (v321 - 32)) | dwBytes;
                          LODWORD(dwBytes) = v326;
                        }
                        ++v324;
                        v321 -= 8;
                      }
                      while ( (int)v324 < v320 );
                      v316 = (DirectUI *)v765;
                      LODWORD(v745) = v322;
                      v747 = (size_t)v323;
                      v327 = v322 ^ 0x699A899C;
                      v318 = 0;
                      v749 = 0;
                      v328 = 0;
                      v744 = v326 ^ 0x92F65A5;
                      v329 = v326 ^ 0x92F65A5;
                      v330 = v327;
                      v754 = v11;
                      v760 = v131;
                      v755 = v130;
                      v331 = (_BYTE *)v765;
                      do
                      {
                        Size = (SIZE_T)(v331 + 1);
                        if ( v328 >= 4 )
                        {
                          v330 = __ROL4__(v330, 8);
                          v332 = v330;
                        }
                        else
                        {
                          v329 = __ROL4__(v329, 8);
                          v332 = v329;
                        }
                        *v331 = v332;
                        ++v328;
                        v331 = (_BYTE *)Size;
                      }
                      while ( (int)v328 < v320 );
                      v319 = Size;
                      v333 = v744;
                      if ( (unsigned int)v320 > 4 )
                      {
                        v319 = Size;
                        LODWORD(v769) = v327 >> (8 * (8 - v320)) << (8 * (8 - v320));
LABEL_389:
                        v317 = (char *)v747;
                        goto LABEL_390;
                      }
                      LODWORD(v769) = 0;
                      if ( (unsigned int)v320 >= 4 )
                        goto LABEL_389;
                      v317 = (char *)v747;
                      v333 = v744 >> (8 * (4 - v320)) << (8 * (4 - v320));
                      v319 = Size;
                    }
                    else
                    {
                      v333 = 0;
                      LODWORD(dwBytes) = 0;
                      LODWORD(v745) = -1;
                      LODWORD(v769) = 0;
                    }
LABEL_390:
                    if ( (unsigned __int64)v805 >> 3 )
                    {
                      v334 = HIDWORD(Src[0]);
                      v335 = (_BYTE *)(v319 + 7);
                      v336 = v769;
                      v337 = (unsigned __int8 *)(v317 + 2);
                      v338 = (int)v745;
                      v339 = (unsigned __int64)v805 >> 3;
                      v744 = WORD2(Src[0]);
                      v749 = WORD1(Src[0]);
                      v748 = 24670;
                      v340 = dwBytes;
                      do
                      {
                        v341 = *(v337 - 1) | (*(v337 - 2) << 8);
                        v342 = v337[2] << 8;
                        v343 = *v337;
                        v337 += 8;
                        v344 = *(v337 - 7) | ((v343 | (v341 << 8)) << 8);
                        v345 = v344 ^ v333;
                        v346 = *(v337 - 3) | ((*(v337 - 4) | ((*(v337 - 5) | v342) << 8)) << 8);
                        v347 = v334 ^ v345 ^ v346 ^ v336 ^ 0xAB69605E;
                        v348 = (__ROL4__(v347, 10) + v744 * __ROL4__(v347 + 1419157410, 5)) ^ v345;
                        v349 = (WORD1(Src[0]) * __ROR4__(v348 + v334, 9) - __ROL4__(v348, 2)) ^ v347;
                        v350 = (v748 * (v349 - v744) - (v349 >> 13)) ^ v348;
                        v351 = (HIWORD(Src[0]) * __ROL4__(v350 ^ WORD1(Src[0]), 6) - __ROL4__(v350, 2)) ^ v349;
                        v352 = (v334 - (v351 ^ 0xAB69605E)) ^ v350;
                        v353 = (v749 * (v352 ^ v744)) ^ __ROR4__(v352, 6) ^ v351;
                        v354 = (__ROL4__(v353, 2) + v748 * __ROR4__(v353 + v334, 15)) ^ v352;
                        v355 = (HIWORD(Src[0]) * __ROR4__(v354 + 1419157410, 14) - __ROL4__(v354, 8)) ^ v353;
                        v356 = __ROR4__(v355, 10) ^ (v744 * __ROR4__(v355 ^ 0xAB69605E, 12)) ^ v354;
                        v357 = (v356 >> 10) ^ (WORD1(Src[0]) * (HIWORD(Src[0]) ^ v356)) ^ v355;
                        v358 = (HIWORD(Src[0]) * (v748 + __ROR4__(~v357, 5))) ^ v356;
                        v359 = v357 ^ (v358 - HIWORD(Src[0])) ^ 0xAB69605E;
                        v360 = ((v359 >> 2) + v744 * __ROL4__(v359 ^ HIWORD(Src[0]), 2)) ^ v358;
                        v361 = (__ROL4__(v360, 7) + WORD1(Src[0]) * __ROR4__(v360 - v334, 6)) ^ v359;
                        v362 = (v748 * (v361 ^ v744) + __ROR4__(v361, 9)) ^ v360;
                        v363 = (__ROL4__(v362, 7) + HIWORD(Src[0]) * __ROL4__(v362 ^ WORD1(Src[0]), 5)) ^ v361;
                        v364 = v334 ^ v363 ^ v362 ^ 0xAB69605E;
                        v365 = (v744 * (__ROR4__(v364, 3) - WORD1(Src[0]))) ^ v363;
                        v366 = (v748 * __ROR4__(v365 - v334, 1) - __ROR4__(v365, 6)) ^ v364;
                        v367 = (__ROL4__(v366, 14) + HIWORD(Src[0]) * __ROL4__(v366 - 1419157410, 3)) ^ v365;
                        v368 = (v744 * __ROL4__(v367 - 1419157410, 15) - __ROR4__(v367, 14)) ^ v366;
                        v369 = (v368 >> 3) ^ (WORD1(Src[0]) * (v748 ^ v368)) ^ v367;
                        v370 = v338 ^ v369;
                        v338 = v346;
                        v371 = v340 ^ __ROL4__(v369, 2) ^ (v748 * __ROL4__(v334 ^ v369, 4));
                        v340 = v344;
                        v372 = v371 ^ v368;
                        *(v335 - 4) = v372;
                        *v335 = v370;
                        v335 += 8;
                        v373 = __ROR4__(v372, 8);
                        *(v335 - 13) = v373;
                        v374 = __ROR4__(v370, 8);
                        *(v335 - 9) = v374;
                        v375 = __ROR4__(v373, 8);
                        *(v335 - 14) = v375;
                        v376 = __ROR4__(v374, 8);
                        *(v335 - 10) = v376;
                        v377 = __ROR4__(v375, 8);
                        v378 = __ROR4__(v376, 8);
                        *(v335 - 15) = v377;
                        *(v335 - 11) = v378;
                        v336 = __ROR4__(v378, 8);
                        v333 = __ROR4__(v377, 8);
                        --v339;
                      }
                      while ( v339 );
                      v318 = v750;
                      v131 = (unsigned int *)v760;
                      v11 = (unsigned int *)v754;
                      v130 = v755;
                      v316 = (DirectUI *)v765;
                    }
                    v379 = 0LL;
                    if ( v805 )
                    {
                      do
                        v318 ^= *((_BYTE *)v316 + v379++);
                      while ( v379 < (unsigned __int64)v805 );
                    }
                    Size = (SIZE_T)v752;
                    v380 = v753;
                    v758 = v130;
                    if ( v318 != *(_QWORD *)&v777[(_QWORD)v805] )
                    {
                      DirectUI::HFree(v316, v753);
                      v381 = (void *)pcchLength;
LABEL_444:
                      if ( v381 )
                      {
                        v405 = GetProcessHeap();
                        HeapFree(v405, 0, v381);
                      }
                      v13 = -805306367;
                      v759 = 0LL;
                      LODWORD(v745) = -805306367;
                      goto LABEL_259;
                    }
                    Src[0] = v316;
                    LODWORD(dwBytes) = 0;
                    if ( (unsigned int)v805 < 4 )
                      goto LABEL_402;
                    LODWORD(v769) = *(_DWORD *)v316;
                    v383 = RtlULongLongAdd((unsigned __int64)v316, 4LL, (__int64 *)Src);
                    v130 = v758;
                    v382 = v383;
                    v752 = (LPVOID)Size;
                    v759 = v384;
                    v753 = v385;
                    if ( v383 < 0 )
                      goto LABEL_442;
                    v382 = RtlUIntAdd(0, 4, (int *)&dwBytes);
                    v752 = (LPVOID)Size;
                    v759 = v387;
                    v753 = v386;
                    if ( v382 < 0 )
                      goto LABEL_442;
                    if ( (unsigned int)((_DWORD)v805 - dwBytes) < 4 )
                    {
                      v382 = -1073741762;
                      v759 = v387;
                      v753 = v386;
                      v752 = (LPVOID)Size;
                      goto LABEL_442;
                    }
                    v748 = *(_DWORD *)Src[0];
                    v382 = RtlULongLongAdd((unsigned __int64)Src[0], 4LL, (__int64 *)Src);
                    v759 = v388;
                    v752 = (LPVOID)Size;
                    v753 = v389;
                    if ( v382 < 0 )
                      goto LABEL_442;
                    v382 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                    v752 = (LPVOID)Size;
                    v759 = v391;
                    v753 = v390;
                    if ( v382 < 0 )
                      goto LABEL_442;
                    if ( (int)v805 - (int)dwBytes < v748 )
                    {
                      v382 = -1073741762;
                      v759 = v391;
                      v753 = v390;
                      v752 = (LPVOID)Size;
                      goto LABEL_442;
                    }
                    v382 = RtlUIntAdd(dwBytes, v748, (int *)&dwBytes);
                    v130 = v758;
                    v752 = (LPVOID)Size;
                    v759 = v316;
                    v753 = v380;
                    if ( v382 < 0 )
                      goto LABEL_442;
                    if ( (char *)v316 + (unsigned int)v805 < (char *)Src[0] + v748
                      || (unsigned __int64)v316 + (unsigned int)v805 - (unsigned __int64)v748 - (unsigned __int64)Src[0] >= 8 )
                    {
                      v752 = (LPVOID)Size;
LABEL_402:
                      v130 = v758;
                      v382 = -1073741762;
                      v753 = v380;
                      v759 = v316;
LABEL_442:
                      v13 = v382 | 0x10000000;
                      goto LABEL_299;
                    }
                    v759 = v316;
                    v744 = 0;
                    v392 = 0LL;
                    v754 = 0LL;
                    v382 = 0;
                    v130 = v758;
                    v755 = v758;
                    v753 = v380;
                    v752 = (LPVOID)Size;
                    if ( Src[0] )
                    {
                      v805 = Src[0];
                      v382 = RtlULongLongAdd((unsigned __int64)Src[0], v748, (__int64 *)&v760);
                      v759 = v394;
                      v752 = (LPVOID)Size;
                      v753 = v393;
                      v755 = v130;
                      if ( v382 < 0 )
                        goto LABEL_441;
                      v395 = v805;
                      v759 = v394;
                      v753 = v393;
                      v752 = (LPVOID)Size;
                      v755 = v130;
                      if ( v805 < v760 )
                      {
                        v396 = (SIZE_T)v393;
                        v753 = v393;
                        v397 = (void *)Size;
                        v759 = v394;
                        v752 = (LPVOID)Size;
                        v755 = v130;
                        while ( 1 )
                        {
                          v745 = v397;
                          Size = v396;
                          v382 = RtlULongLongAdd((unsigned __int64)v395, 4LL, (__int64 *)&pcchLength);
                          if ( v382 < 0 )
                            goto LABEL_441;
                          if ( pcchLength > (unsigned __int64)v760 )
                            goto LABEL_426;
                          v382 = RtlUIntAdd(4u, *v398, (int *)&v749);
                          if ( v382 < 0 )
                            goto LABEL_442;
                          v399 = RtlULongLongAdd((unsigned __int64)v805, v749, (__int64 *)&v758);
                          v753 = v401;
                          v755 = v130;
                          v382 = v399;
                          v759 = v400;
                          v752 = v397;
                          if ( v399 < 0 )
                            goto LABEL_437;
                          v395 = v758;
                          v402 = v760;
                          v805 = v758;
                          v759 = v400;
                          v752 = v397;
                          if ( v758 > v760 )
                          {
                            v382 = -1073741811;
                            v753 = (LPVOID)Size;
                            goto LABEL_442;
                          }
                          ++v744;
                          v396 = Size;
                          v753 = (LPVOID)Size;
                          v755 = v130;
                          if ( v758 >= v760 )
                          {
                            v759 = v400;
                            v753 = (LPVOID)Size;
                            v752 = v397;
                            v755 = v130;
                            goto LABEL_428;
                          }
                        }
                      }
                      v402 = v760;
LABEL_428:
                      if ( v395 != v402 )
                      {
LABEL_426:
                        v382 = -1073741811;
                        goto LABEL_442;
                      }
                      v392 = v754;
                    }
                    v403 = v748;
                    if ( v748 )
                    {
                      v404 = GetProcessHeap();
                      v382 = 0;
                      v754 = HeapAlloc(v404, 8u, v748);
                      v392 = v754;
                      if ( !v754 )
                      {
                        v382 = -1073741801;
                        goto LABEL_442;
                      }
                      v403 = v748;
                    }
                    if ( Src[0] )
                    {
                      memcpy_0(v754, Src[0], v403);
                      v392 = v754;
                    }
                    LODWORD(v778[0]) = v744;
                    v778[1] = v392;
LABEL_437:
                    if ( v382 >= 0 )
                    {
                      v130 = v755;
                      if ( (_DWORD)v769 != LODWORD(v778[0]) )
                        v382 = -1073741762;
                      goto LABEL_442;
                    }
LABEL_441:
                    v130 = v755;
                    goto LABEL_442;
                  }
                  v122 = (int *)lpMem[1];
                  v747 = (size_t)lpMem[1];
                  if ( v115 )
                  {
                    do
                    {
                      LODWORD(v745) = RtlUIntAdd(4u, *v122, (int *)&v744);
                      v13 = (int)v745;
                      if ( (int)v745 < 0 )
                        goto LABEL_15;
                      LODWORD(v745) = RtlULongLongAdd(v123, v744, (__int64 *)&v747);
                      v13 = (int)v745;
                      if ( (int)v745 < 0 )
                        goto LABEL_15;
                      v122 = (int *)v747;
                    }
                    while ( v124 + 1 < v125 );
                  }
                  LODWORD(v745) = RtlULongLongAdd((unsigned __int64)v122, 4LL, (__int64 *)&v763);
                  v13 = (int)v745;
                  if ( (int)v745 < 0 )
                    goto LABEL_157;
                  if ( v126 + 2 <= (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
                  {
                    v127 = v763;
                    *v126 = 4;
                    *v127 = 4;
LABEL_149:
                    ++LODWORD(lpMem[0]);
                    goto LABEL_158;
                  }
LABEL_143:
                  v13 = -1073741789;
                  LODWORD(v745) = -1073741789;
                  goto LABEL_15;
                }
              }
              if ( v13 < 0 )
                goto LABEL_15;
              goto LABEL_146;
            }
            v99 = (int *)lpMem[1];
            v747 = (size_t)lpMem[1];
            if ( v89 )
            {
              do
              {
                LODWORD(v745) = RtlUIntAdd(4u, *v99, (int *)&v744);
                v13 = (int)v745;
                if ( (int)v745 < 0 )
                  goto LABEL_15;
                LODWORD(v745) = RtlULongLongAdd(v100, v744, (__int64 *)&v747);
                v13 = (int)v745;
                if ( (int)v745 < 0 )
                  goto LABEL_15;
                v99 = (int *)v747;
              }
              while ( v101 + 1 < v102 );
            }
            LODWORD(v745) = RtlULongLongAdd((unsigned __int64)v99, 4LL, (__int64 *)&v763);
            v13 = (int)v745;
            if ( (int)v745 < 0 )
              goto LABEL_114;
            if ( v103 + 3 <= (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
            {
              v104 = v763;
              v105 = v772;
              *v103 = 8;
              *v104 = v105;
              v98 = (int)lpMem[0];
LABEL_106:
              LODWORD(lpMem[0]) = v98 + 1;
              goto LABEL_115;
            }
LABEL_98:
            v13 = -1073741789;
            goto LABEL_14;
          }
          v11 = 0LL;
LABEL_102:
          if ( v13 < 0 )
            goto LABEL_15;
          goto LABEL_103;
        }
        while ( 1 )
        {
          LODWORD(v745) = RtlUIntAdd(4u, *v90, (int *)&v744);
          v13 = (int)v745;
          if ( (int)v745 < 0 )
            break;
          LODWORD(v745) = RtlULongLongAdd(v91, v744, (__int64 *)&v747);
          v13 = (int)v745;
          if ( (int)v745 < 0 )
            break;
          v90 = (int *)v747;
          if ( v92 + 1 >= v93 )
            goto LABEL_96;
        }
LABEL_99:
        LODWORD(v11) = 0;
        goto LABEL_27;
      }
    }
    else
    {
      v81 = (int *)lpMem[1];
      v747 = (size_t)lpMem[1];
      if ( v78 )
      {
        do
        {
          LODWORD(v745) = RtlUIntAdd(4u, *v81, (int *)&v744);
          v13 = (int)v745;
          if ( (int)v745 < 0 )
            goto LABEL_99;
          LODWORD(v745) = RtlULongLongAdd(v82, v744, (__int64 *)&v747);
          v13 = (int)v745;
          if ( (int)v745 < 0 )
            goto LABEL_99;
          v81 = (int *)v747;
        }
        while ( v83 + 1 < v84 );
      }
      v85 = RtlULongLongAdd((unsigned __int64)v81, 4LL, (__int64 *)&v763);
      v75 = 0LL;
      LODWORD(v745) = v85;
      v13 = v85;
      if ( v85 >= 0 )
      {
        if ( v86 + 41 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
          goto LABEL_75;
        v87 = v763;
        *v86 = 160;
        *v87 = *v16;
        v87[1] = v16[1];
        v87[2] = v16[2];
        v87[3] = v16[3];
        v87[4] = v16[4];
        v87[5] = v16[5];
        v87[6] = v16[6];
        v87[7] = v16[7];
        v87[8] = v16[8];
        v87[9] = v16[9];
        v80 = (int)lpMem[0];
        goto LABEL_79;
      }
    }
    if ( v13 < 0 )
      goto LABEL_15;
    goto LABEL_88;
  }
  v13 = -2147024882;
LABEL_818:
  v739 = (unsigned int)v752;
LABEL_819:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v764);
  if ( v13 >= 0 )
  {
    if ( v739 != 4 )
    {
LABEL_827:
      v771 = -1073418210;
      goto LABEL_831;
    }
    LODWORD(v10) = *v787;
  }
  else
  {
    switch ( v13 )
    {
      case -805306316:
        v771 = -1073418222;
        break;
      case -805306139:
      case -1073425151:
        v771 = -1073418201;
        break;
      case -805306306:
        v771 = -1073418200;
        break;
      default:
        v771 = v13;
        if ( v13 == -2147024774 )
          goto LABEL_827;
        break;
    }
  }
LABEL_831:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v787);
  if ( v771 >= 0 && (_DWORD)v10 )
  {
    DeleteMenu(v7, 3u, 0);
  }
  else
  {
    v740 = ShouldNavPaneShowLibraries();
    CheckMenuItem(v7, 3u, v740 != 0 ? 8 : 0);
  }
  v741 = ShouldNavPaneShowAllFolders();
  CheckMenuItem(v7, 1u, v741 != 0 ? 8 : 0);
  v742 = ShouldNavPaneExpandToCurrentFolder();
  CheckMenuItem(v7, 2u, v742 != 0 ? 8 : 0);
  v6 = Shell_MergeMenus(hmDst, v7, uInsert, v5, uIDAdjustMax, 6u);
  DestroyMenu(v7);
  return (unsigned __int16)(v6 - v5);
}
