/*
 * XREFs of ?LicenseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180329E50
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
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

INT_PTR __fastcall LicenseDlgProc(HWND a1, int a2, unsigned __int16 a3)
{
  HWND v3; // r12
  int v4; // edx
  size_t v6; // r14
  int v7; // ebx
  HANDLE FileW; // rax
  void *v9; // rsi
  _BYTE *v10; // rax
  _BYTE *v11; // rdi
  HWND DlgItem; // rax
  HWND v13; // rbx
  int v14; // r13d
  HLOCAL v15; // rax
  int v16; // r15d
  HANDLE ProcessHeap; // rax
  _OWORD *v18; // rax
  _OWORD *v19; // r12
  HANDLE v20; // rax
  _QWORD *v21; // rax
  _QWORD *v22; // r13
  int v23; // eax
  unsigned int v24; // r11d
  int v25; // eax
  unsigned int v26; // r11d
  int v27; // r9d
  int v28; // eax
  unsigned int v29; // r11d
  int v30; // r9d
  int v31; // eax
  size_t v32; // rdx
  int v33; // r9d
  unsigned int v34; // r11d
  int v35; // eax
  unsigned int v36; // r11d
  int v37; // eax
  unsigned int v38; // r11d
  int v39; // r9d
  int v40; // eax
  int v41; // r9d
  unsigned int v42; // esi
  HANDLE v43; // rax
  void *v44; // rax
  _DWORD *v45; // r9
  int v46; // r11d
  _DWORD *v47; // rax
  __int64 v48; // rsi
  int v49; // r11d
  int v50; // eax
  int v51; // r11d
  int *v52; // r9
  unsigned __int64 v53; // r9
  int v54; // r10d
  unsigned int v55; // r11d
  _DWORD *v56; // r9
  _OWORD *v57; // rax
  int v58; // eax
  int v59; // r11d
  int *v60; // r9
  unsigned __int64 v61; // r9
  int v62; // r10d
  unsigned int v63; // r11d
  _DWORD *v64; // r9
  _QWORD *v65; // rax
  int v66; // eax
  size_t v67; // rdx
  int v68; // r11d
  int *v69; // r9
  unsigned __int64 v70; // r9
  int v71; // r10d
  unsigned int v72; // r11d
  _DWORD *v73; // r9
  _QWORD *v74; // rax
  void *v75; // rcx
  unsigned int v76; // r11d
  int v77; // eax
  int *v78; // r9
  int v79; // esi
  __int64 v80; // rcx
  unsigned __int64 v81; // r9
  _DWORD *v82; // r9
  __int64 v83; // r10
  void *v84; // rcx
  int v85; // eax
  int v86; // r11d
  int *v87; // r9
  unsigned __int64 v88; // r9
  int v89; // r10d
  unsigned int v90; // r11d
  _DWORD *v91; // r9
  _DWORD *v92; // rax
  unsigned int v93; // r11d
  int *v94; // r9
  unsigned __int64 v95; // r9
  int v96; // r10d
  unsigned int v97; // r11d
  unsigned int *v98; // r9
  _DWORD *v99; // rax
  unsigned int v100; // ecx
  unsigned int v101; // r9d
  unsigned int v102; // r11d
  unsigned int v103; // r11d
  unsigned int v104; // r11d
  unsigned int v105; // r11d
  _DWORD *v106; // rsi
  int *v107; // r12
  _DWORD *v108; // r13
  unsigned int v109; // r9d
  int v110; // r15d
  unsigned int v111; // ecx
  unsigned int v112; // esi
  HANDLE v113; // rax
  unsigned int v114; // r9d
  size_t v115; // rcx
  HANDLE v116; // rax
  unsigned __int64 v117; // r15
  unsigned __int8 v118; // al
  unsigned __int64 v119; // rcx
  SIZE_T v120; // rcx
  int v121; // r11d
  unsigned __int8 *v122; // r8
  unsigned int v123; // r10d
  unsigned int v124; // edx
  int v125; // ecx
  int v126; // r11d
  char v127; // di
  int v128; // r9d
  _BYTE *v129; // r15
  unsigned int v130; // r11d
  unsigned int v131; // r9d
  unsigned int v132; // ecx
  unsigned int v133; // ebx
  char v134; // r13
  unsigned __int64 v135; // r15
  _BYTE *v136; // rsi
  int v137; // r15d
  unsigned __int64 v138; // rdi
  int v139; // r13d
  int v140; // r12d
  unsigned __int8 *v141; // rax
  int v142; // r9d
  int v143; // r8d
  int v144; // ecx
  int v145; // r9d
  int v146; // r8d
  int v147; // r11d
  int v148; // r10d
  int v149; // edx
  int v150; // r10d
  int v151; // r11d
  int v152; // r10d
  int v153; // r11d
  unsigned int v154; // r10d
  int v155; // r11d
  int v156; // r10d
  int v157; // r11d
  int v158; // r10d
  int v159; // r11d
  int v160; // r10d
  unsigned int v161; // r11d
  unsigned int v162; // r10d
  int v163; // r11d
  int v164; // r10d
  int v165; // r11d
  unsigned int v166; // r10d
  int v167; // r11d
  int v168; // r10d
  int v169; // r11d
  int v170; // r10d
  unsigned int v171; // r11d
  int v172; // r10d
  int v173; // r11d
  int v174; // r10d
  unsigned int v175; // r11d
  int v176; // r10d
  int v177; // r11d
  int v178; // r10d
  int v179; // r11d
  int v180; // r10d
  int v181; // r11d
  HANDLE v182; // rax
  _QWORD *v183; // r15
  int v184; // r15d
  HANDLE v185; // rax
  void *v186; // rax
  HANDLE v187; // rax
  _OWORD *v188; // rax
  HANDLE v189; // rax
  _QWORD *v190; // rax
  _QWORD *v191; // rax
  HANDLE v192; // rax
  HANDLE v193; // rax
  HANDLE v194; // rax
  HANDLE v195; // rax
  int *v196; // rax
  HANDLE v197; // rax
  _QWORD *v198; // rax
  HANDLE v199; // rax
  HANDLE v200; // rax
  HANDLE v201; // rax
  HANDLE v202; // rax
  int v203; // edx
  int v204; // r11d
  int v205; // r15d
  int v206; // r11d
  unsigned int v207; // esi
  HANDLE v208; // rax
  _DWORD *v209; // rax
  void *v210; // rsi
  LPVOID v211; // rcx
  LPVOID v212; // rcx
  HANDLE v213; // rax
  int v214; // eax
  int v215; // ecx
  SIZE_T v216; // r9
  int v217; // r11d
  unsigned int v218; // eax
  unsigned int v219; // r10d
  void *v220; // r9
  HANDLE v221; // rax
  void *v222; // rsi
  HANDLE v223; // rax
  void *v224; // rsi
  HANDLE v225; // rax
  void *v226; // rsi
  HANDLE v227; // rax
  HANDLE v228; // rax
  void *v229; // rsi
  HANDLE v230; // rax
  HANDLE v231; // rax
  _QWORD *v232; // rsi
  void *v233; // r12
  HANDLE v234; // rax
  void *v235; // r12
  HANDLE v236; // rax
  void *v237; // r12
  HANDLE v238; // rax
  HANDLE v239; // rax
  DirectUI *v240; // rsi
  HANDLE v241; // rax
  _DWORD *v242; // rcx
  int v243; // r10d
  int v244; // r11d
  int v245; // r11d
  int v246; // r11d
  int v247; // r10d
  unsigned int v248; // eax
  unsigned int v249; // esi
  HANDLE v250; // rax
  _DWORD *v251; // rax
  void *v252; // rsi
  signed int v253; // eax
  unsigned int v254; // r9d
  FARPROC v255; // rax
  int v256; // eax
  int *v257; // r8
  _DWORD *v258; // rdx
  SIZE_T v259; // r10
  _DWORD *v260; // rcx
  unsigned int *v261; // r15
  SIZE_T v262; // r12
  unsigned int *v263; // rcx
  unsigned int v264; // r15d
  int v265; // r11d
  size_t v266; // rax
  unsigned int v267; // ecx
  unsigned int v268; // r11d
  HANDLE v269; // rax
  _QWORD *v270; // r15
  HANDLE v271; // rax
  void *v272; // rax
  HANDLE v273; // rax
  void *v274; // rax
  const void *v275; // r12
  SIZE_T v276; // rax
  HANDLE v277; // rax
  void *v278; // rax
  int v279; // r15d
  _QWORD *v280; // rax
  HANDLE v281; // rax
  HANDLE v282; // rax
  HANDLE v283; // rax
  HANDLE v284; // rax
  unsigned int *v285; // r10
  char v286; // r15
  void *v287; // rdx
  DirectUI *v288; // r11
  size_t v289; // rax
  SIZE_T v290; // rcx
  int v291; // r10d
  char v292; // r15
  unsigned __int8 *v293; // rbx
  unsigned int v294; // r11d
  int v295; // r9d
  int v296; // ecx
  unsigned int v297; // r15d
  unsigned int v298; // r9d
  unsigned int v299; // edi
  int v300; // ecx
  _BYTE *v301; // rax
  unsigned int v302; // r8d
  char v303; // r14
  int v304; // esi
  _BYTE *v305; // r13
  int v306; // ebx
  unsigned __int8 *v307; // r12
  int v308; // r11d
  int v309; // r10d
  int v310; // r9d
  int v311; // eax
  unsigned int v312; // r10d
  int v313; // r15d
  int v314; // r9d
  unsigned int v315; // r8d
  int v316; // r15d
  unsigned int v317; // r8d
  int v318; // r15d
  int v319; // r8d
  unsigned int v320; // r15d
  unsigned int v321; // r8d
  int v322; // r15d
  int v323; // r8d
  unsigned int v324; // r15d
  int v325; // r8d
  int v326; // r15d
  unsigned int v327; // ebx
  int v328; // r15d
  int v329; // ebx
  int v330; // r15d
  int v331; // ebx
  unsigned int v332; // r15d
  int v333; // ebx
  int v334; // r15d
  int v335; // ebx
  unsigned int v336; // r15d
  int v337; // ecx
  int v338; // ebx
  int v339; // ecx
  int v340; // r15d
  int v341; // r15d
  int v342; // ebx
  int v343; // r15d
  int v344; // ebx
  int v345; // r15d
  int v346; // ebx
  size_t j; // rax
  int v348; // r15d
  DirectUI *v349; // r11
  void *v350; // r9
  void *v351; // r9
  DirectUI *v352; // r11
  DirectUI *v353; // r11
  void *v354; // r9
  void *v355; // r9
  DirectUI *v356; // r11
  void *v357; // r9
  DirectUI *v358; // r11
  void *v359; // r9
  DirectUI *v360; // r11
  size_t v361; // rcx
  void *v362; // r10
  void *v363; // r9
  int *v364; // rcx
  int v365; // eax
  DirectUI *v366; // r11
  void *v367; // r10
  SIZE_T v368; // rax
  unsigned int v369; // edx
  HANDLE v370; // rax
  void *v371; // rcx
  _DWORD *v372; // rsi
  __int64 v373; // r11
  int *v374; // rax
  int v375; // esi
  unsigned int v376; // r9d
  __int64 v377; // r11
  int v378; // r9d
  __int64 v379; // r11
  LPVOID *v380; // rax
  LPVOID v381; // rcx
  unsigned int v382; // r10d
  int v383; // r9d
  int v384; // r9d
  __int64 v385; // r11
  _DWORD *v386; // rax
  LPVOID v387; // rcx
  unsigned int v388; // r10d
  int v389; // r9d
  unsigned int *v390; // rcx
  unsigned int v391; // r12d
  int v392; // r9d
  int v393; // r9d
  unsigned int *v394; // rax
  unsigned int *v395; // rcx
  unsigned int v396; // r13d
  unsigned int v397; // r12d
  int v398; // r9d
  int v399; // eax
  int v400; // r9d
  size_t v401; // r10
  const void *v402; // r11
  int *v403; // rax
  int v404; // ecx
  void *v405; // rsi
  HANDLE v406; // rax
  void *v407; // rsi
  HANDLE v408; // rax
  void *v409; // rsi
  HANDLE v410; // rax
  void *v411; // rsi
  HANDLE v412; // rax
  void *v413; // r13
  void *v414; // rsi
  HANDLE v415; // rax
  _OWORD *v416; // rax
  _OWORD *v417; // r12
  HANDLE v418; // rax
  _QWORD *v419; // rax
  _QWORD *v420; // r13
  unsigned int v421; // r9d
  int v422; // eax
  unsigned int v423; // r9d
  int v424; // r10d
  int v425; // eax
  unsigned int v426; // r9d
  int v427; // r10d
  int v428; // eax
  int v429; // r10d
  unsigned int v430; // esi
  HANDLE v431; // rax
  void *v432; // rax
  _DWORD *v433; // r9
  _DWORD *v434; // rax
  int v435; // r11d
  void *v436; // rbx
  HANDLE v437; // rax
  void *v438; // rbx
  HANDLE v439; // rax
  HANDLE v440; // rax
  HANDLE v441; // rax
  int v442; // ebx
  int *v443; // r9
  unsigned __int64 v444; // r9
  int v445; // r10d
  unsigned int v446; // r11d
  _DWORD *v447; // r9
  _OWORD *v448; // rax
  int v449; // r9d
  int *v450; // r10
  unsigned __int64 v451; // r10
  unsigned int v452; // r9d
  int v453; // r11d
  _DWORD *v454; // r10
  _QWORD *v455; // rax
  int v456; // r9d
  int *v457; // r10
  unsigned __int64 v458; // r10
  unsigned int v459; // r9d
  int v460; // r11d
  _DWORD *v461; // r10
  _QWORD *v462; // rax
  LPVOID v463; // rcx
  unsigned int v464; // ecx
  unsigned int v465; // r9d
  unsigned int *v466; // r12
  _DWORD *v467; // r13
  int v468; // esi
  unsigned int v469; // r9d
  unsigned int v470; // ecx
  unsigned int v471; // esi
  HANDLE v472; // rax
  _DWORD *v473; // rax
  unsigned int v474; // r10d
  size_t v475; // rcx
  __int64 v476; // r9
  HANDLE v477; // rax
  int v478; // esi
  unsigned __int8 *v479; // rsi
  unsigned __int8 v480; // al
  unsigned __int64 v481; // rcx
  int v482; // r11d
  SIZE_T v483; // rcx
  unsigned __int8 *v484; // r8
  unsigned int v485; // r10d
  unsigned int v486; // edx
  int v487; // ecx
  int v488; // r11d
  char v489; // di
  int v490; // r9d
  _BYTE *v491; // rsi
  unsigned int v492; // r11d
  unsigned int v493; // r9d
  unsigned int v494; // ecx
  unsigned int v495; // ebx
  char v496; // r13
  __int64 v497; // rsi
  unsigned __int8 *v498; // r15
  int v499; // esi
  unsigned __int64 v500; // rdi
  int v501; // r13d
  int v502; // r12d
  _BYTE *v503; // rax
  int v504; // r9d
  int v505; // r8d
  int v506; // ecx
  int v507; // r9d
  int v508; // r8d
  int v509; // r11d
  int v510; // r10d
  int v511; // r11d
  int v512; // r10d
  int v513; // r11d
  unsigned int v514; // r10d
  int v515; // r11d
  int v516; // r10d
  int v517; // r11d
  int v518; // r10d
  int v519; // r11d
  int v520; // r10d
  unsigned int v521; // r11d
  unsigned int v522; // r10d
  int v523; // r11d
  int v524; // r10d
  int v525; // r11d
  int v526; // r10d
  int v527; // r11d
  int v528; // r10d
  int v529; // r11d
  int v530; // r10d
  unsigned int v531; // r11d
  int v532; // ecx
  int v533; // r10d
  int v534; // ecx
  int v535; // r10d
  unsigned int v536; // r11d
  int v537; // r11d
  int v538; // r10d
  int v539; // r11d
  int v540; // r10d
  int v541; // r11d
  unsigned int v542; // esi
  HANDLE v543; // rax
  unsigned int *v544; // rax
  unsigned int *v545; // rbx
  int v546; // esi
  HANDLE v547; // rax
  void *v548; // rax
  HANDLE v549; // rax
  _OWORD *v550; // rax
  HANDLE v551; // rax
  _QWORD *v552; // rax
  void *v553; // rax
  HANDLE v554; // rax
  HANDLE v555; // rax
  HANDLE v556; // rax
  HANDLE v557; // rax
  void *v558; // rbx
  HANDLE v559; // rax
  LPVOID v560; // rax
  HANDLE v561; // rax
  HANDLE v562; // rax
  HANDLE v563; // rax
  HANDLE v564; // rax
  int v565; // edx
  int v566; // esi
  int v567; // r11d
  int v568; // r11d
  unsigned int v569; // ebx
  HANDLE v570; // rax
  _DWORD *v571; // rbx
  HANDLE v572; // rax
  void *v573; // rbx
  HANDLE v574; // rax
  void *v575; // rbx
  HANDLE v576; // rax
  void *v577; // rbx
  HANDLE v578; // rax
  HANDLE v579; // rax
  void *v580; // rbx
  HANDLE v581; // rax
  HANDLE v582; // rax
  DirectUI *v583; // rbx
  void *v584; // rdi
  HANDLE v585; // rax
  void *v586; // rdi
  HANDLE v587; // rax
  void *v588; // rdi
  HANDLE v589; // rax
  HANDLE v590; // rax
  void *v591; // rbx
  HANDLE v592; // rax
  void *v593; // rcx
  void *v594; // rcx
  HANDLE v595; // rax
  int v596; // eax
  int v597; // ecx
  SIZE_T v598; // r9
  int v599; // r11d
  unsigned int v600; // eax
  unsigned int v601; // r10d
  SIZE_T v602; // r9
  _DWORD *v603; // rcx
  int v604; // r10d
  int v605; // r11d
  int v606; // r11d
  int v607; // r11d
  int v608; // r10d
  unsigned int v609; // eax
  unsigned int v610; // ebx
  HANDLE v611; // rax
  _DWORD *v612; // rax
  SIZE_T v613; // rbx
  signed int LastError; // eax
  unsigned int v615; // r9d
  FARPROC ProcAddress; // rax
  int v617; // eax
  unsigned int *v618; // r8
  SIZE_T v619; // rdx
  SIZE_T v620; // r10
  _DWORD *v621; // rcx
  unsigned int *v622; // rsi
  SIZE_T v623; // r12
  unsigned int *v624; // rcx
  unsigned int v625; // esi
  int v626; // r11d
  LPVOID v627; // rax
  unsigned int v628; // ecx
  unsigned int v629; // r11d
  HANDLE v630; // rax
  size_t v631; // rsi
  HANDLE v632; // rax
  void *v633; // rax
  HANDLE v634; // rax
  void *v635; // rax
  const void *v636; // r12
  SIZE_T v637; // rax
  HANDLE v638; // rax
  void *v639; // rax
  int v640; // esi
  size_t v641; // rax
  HANDLE v642; // rax
  HANDLE v643; // rax
  HANDLE v644; // rax
  HANDLE v645; // rax
  DirectUI *v646; // r9
  char v647; // si
  DirectUI *v648; // r9
  size_t v649; // rax
  char v650; // r10
  unsigned __int8 v651; // dl
  SIZE_T v652; // r8
  unsigned int v653; // esi
  int v654; // r10d
  int v655; // ecx
  char v656; // r15
  unsigned __int8 *v657; // rdi
  int v658; // r11d
  unsigned int v659; // r11d
  unsigned int v660; // r8d
  _BYTE *v661; // rax
  int v662; // ecx
  int v663; // r9d
  char v664; // dl
  int v665; // ebx
  _BYTE *v666; // r12
  int v667; // edx
  unsigned __int8 *v668; // r15
  char *v669; // r14
  unsigned int v670; // r13d
  int v671; // r10d
  int v672; // r9d
  int v673; // eax
  int v674; // r10d
  int v675; // r11d
  int v676; // r9d
  int v677; // r8d
  int v678; // r11d
  unsigned int v679; // r8d
  int v680; // r11d
  int v681; // r8d
  unsigned int v682; // r11d
  unsigned int v683; // r8d
  int v684; // r11d
  int v685; // r8d
  unsigned int v686; // r11d
  int v687; // r8d
  int v688; // r11d
  unsigned int v689; // esi
  int v690; // r11d
  int v691; // esi
  int v692; // r11d
  int v693; // esi
  int v694; // r11d
  int v695; // esi
  int v696; // r11d
  int v697; // esi
  unsigned int v698; // r11d
  int v699; // esi
  int v700; // ecx
  int v701; // eax
  unsigned int v702; // esi
  int v703; // ecx
  int v704; // r11d
  int v705; // r11d
  int v706; // esi
  int v707; // r11d
  int v708; // esi
  int v709; // r11d
  int v710; // esi
  SIZE_T i; // rax
  SIZE_T v712; // rdi
  DirectUI *v713; // r11
  int v714; // eax
  void *v715; // r9
  int v716; // esi
  DirectUI *v717; // r11
  int v718; // eax
  int v719; // eax
  void *v720; // r9
  DirectUI *v721; // r11
  int v722; // eax
  int v723; // eax
  void *v724; // r9
  DirectUI *v725; // r11
  SIZE_T v726; // rax
  DirectUI *v727; // r9
  void *v728; // r11
  int *v729; // r11
  unsigned __int64 v730; // r11
  int v731; // eax
  void *v732; // r10
  HANDLE v733; // rax
  size_t v734; // rdi
  void *v735; // rcx
  HWND v736; // rax
  int v737; // [rsp+48h] [rbp-C0h]
  int v738; // [rsp+48h] [rbp-C0h]
  int v739; // [rsp+48h] [rbp-C0h]
  int v740; // [rsp+50h] [rbp-B8h]
  int v741; // [rsp+50h] [rbp-B8h]
  LPVOID v742; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID lpMem; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v744; // [rsp+68h] [rbp-A0h]
  size_t v745; // [rsp+70h] [rbp-98h] BYREF
  LPVOID v746; // [rsp+78h] [rbp-90h] BYREF
  LPVOID v747; // [rsp+80h] [rbp-88h]
  SIZE_T Size; // [rsp+88h] [rbp-80h] BYREF
  SIZE_T v749; // [rsp+90h] [rbp-78h] BYREF
  LPVOID v750; // [rsp+98h] [rbp-70h]
  DirectUI *v751; // [rsp+A0h] [rbp-68h]
  SIZE_T v752; // [rsp+A8h] [rbp-60h] BYREF
  void *v753; // [rsp+B0h] [rbp-58h] BYREF
  size_t pcchLength; // [rsp+B8h] [rbp-50h] BYREF
  void *Src[2]; // [rsp+C0h] [rbp-48h] BYREF
  unsigned int *v756; // [rsp+D0h] [rbp-38h]
  LPVOID v757; // [rsp+D8h] [rbp-30h] BYREF
  void *v758; // [rsp+E0h] [rbp-28h] BYREF
  SIZE_T v759; // [rsp+E8h] [rbp-20h] BYREF
  size_t v760; // [rsp+F0h] [rbp-18h] BYREF
  LPVOID v761; // [rsp+F8h] [rbp-10h]
  int v762; // [rsp+100h] [rbp-8h]
  unsigned int v763; // [rsp+104h] [rbp-4h] BYREF
  unsigned int v764; // [rsp+108h] [rbp+0h] BYREF
  void *v765; // [rsp+110h] [rbp+8h] BYREF
  LPVOID v766; // [rsp+118h] [rbp+10h]
  void *v767; // [rsp+120h] [rbp+18h] BYREF
  LPVOID v768[2]; // [rsp+128h] [rbp+20h]
  unsigned int v769; // [rsp+138h] [rbp+30h] BYREF
  unsigned int v770; // [rsp+13Ch] [rbp+34h] BYREF
  SIZE_T v771; // [rsp+140h] [rbp+38h] BYREF
  __int64 v772; // [rsp+148h] [rbp+40h]
  _DWORD *v773; // [rsp+150h] [rbp+48h] BYREF
  int v774; // [rsp+158h] [rbp+50h]
  unsigned int v775; // [rsp+15Ch] [rbp+54h] BYREF
  unsigned int v776; // [rsp+160h] [rbp+58h] BYREF
  LPVOID v777[2]; // [rsp+168h] [rbp+60h]
  void *v778; // [rsp+178h] [rbp+70h] BYREF
  int v779; // [rsp+180h] [rbp+78h]
  int *v780; // [rsp+188h] [rbp+80h] BYREF
  void *v781; // [rsp+190h] [rbp+88h]
  HWND hWnd; // [rsp+198h] [rbp+90h]
  HMODULE phModule; // [rsp+1A8h] [rbp+A0h] BYREF
  HMODULE hModule; // [rsp+1C0h] [rbp+B8h] BYREF
  unsigned int v785; // [rsp+1D4h] [rbp+CCh]
  _QWORD v786[2]; // [rsp+1D8h] [rbp+D0h] BYREF
  int v787; // [rsp+1E8h] [rbp+E0h]
  unsigned int v788; // [rsp+1ECh] [rbp+E4h]
  int v789; // [rsp+1F0h] [rbp+E8h]
  _QWORD v790[2]; // [rsp+1F8h] [rbp+F0h] BYREF
  int v791; // [rsp+208h] [rbp+100h]
  unsigned int v792; // [rsp+20Ch] [rbp+104h]
  int v793; // [rsp+210h] [rbp+108h]
  __int64 v794; // [rsp+220h] [rbp+118h]
  __int64 v795; // [rsp+228h] [rbp+120h]
  __int64 v796; // [rsp+240h] [rbp+138h]
  __int64 v797; // [rsp+248h] [rbp+140h]
  LARGE_INTEGER FileSize; // [rsp+258h] [rbp+150h] BYREF
  LPCWSTR lpFileName; // [rsp+260h] [rbp+158h] BYREF
  SIZE_T dwBytes; // [rsp+268h] [rbp+160h] BYREF
  LPVOID v801; // [rsp+270h] [rbp+168h] BYREF
  unsigned __int8 *v802; // [rsp+278h] [rbp+170h]
  int v803; // [rsp+280h] [rbp+178h]
  DWORD NumberOfBytesRead; // [rsp+284h] [rbp+17Ch] BYREF
  WPARAM wParam[2]; // [rsp+288h] [rbp+180h] BYREF
  WCHAR Buffer[264]; // [rsp+298h] [rbp+190h] BYREF

  hWnd = a1;
  v3 = a1;
  v4 = a2 - 272;
  if ( !v4 )
  {
    LODWORD(v6) = 0;
    v7 = 0;
    if ( (int)GetEULAInCurrentUILanguage(&lpFileName) < 0 )
      goto LABEL_812;
    FileW = CreateFileW(lpFileName, 0x80000000, 0, 0LL, 3u, 0x80u, 0LL);
    v9 = FileW;
    if ( FileW != (HANDLE)-1LL )
    {
      if ( GetFileSizeEx(FileW, &FileSize) )
      {
        v10 = LocalAlloc(0x40u, FileSize.LowPart + 1);
        v11 = v10;
        if ( v10 )
        {
          if ( ReadFile(v9, v10, FileSize.LowPart, &NumberOfBytesRead, 0LL) && NumberOfBytesRead == FileSize.LowPart )
          {
            v11[FileSize.LowPart] = 0;
            DlgItem = GetDlgItem(v3, 101);
            wParam[0] = 2LL;
            v13 = DlgItem;
            SendMessageW(DlgItem, 0x435u, 0LL, 0LL);
            SendMessageW(v13, 0x461u, (WPARAM)wParam, (LPARAM)v11);
            v7 = 1;
          }
          LocalFree(v11);
        }
      }
      CloseHandle(v9);
    }
    EulaFreeBuffer(lpFileName);
    if ( !v7 )
    {
LABEL_812:
      PostMessageW(v3, 0x111u, 2uLL, 0LL);
LABEL_813:
      v736 = GetDlgItem(v3, 1);
      SetFocus(v736);
      return 0LL;
    }
    v780 = 0LL;
    v14 = 0;
    v762 = 0;
    v774 = 0;
    v767 = 0LL;
    v15 = LocalAlloc(0x40u, 4uLL);
    SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v767, v15);
    v781 = v767;
    if ( !v767 )
    {
      v16 = -2147024882;
LABEL_795:
      v442 = (int)v746;
LABEL_796:
      SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v767);
      if ( v16 >= 0 )
      {
        if ( v442 == 4 )
        {
          v803 = *v780;
          goto LABEL_808;
        }
      }
      else
      {
        switch ( v16 )
        {
          case -805306316:
            v762 = -1073418222;
LABEL_808:
            SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v780);
            if ( v762 >= 0 && v803 == 1 && LoadStringW(g_hinst, 0xCA01u, Buffer, 260) )
              SetWindowTextW(v3, Buffer);
            goto LABEL_813;
          case -805306139:
          case -1073425151:
            v762 = -1073418201;
            goto LABEL_808;
          case -805306306:
            v762 = -1073418200;
            goto LABEL_808;
        }
        v762 = v16;
        if ( v16 != -2147024774 )
          goto LABEL_808;
      }
      v762 = -1073418210;
      goto LABEL_808;
    }
    v766 = 0LL;
    v759 = 0LL;
    *(_OWORD *)Src = 0LL;
    *(_OWORD *)v768 = 0LL;
    ProcessHeap = GetProcessHeap();
    v18 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    LODWORD(v765) = -1;
    v19 = v18;
    v16 = -1073741801;
    if ( !v18 )
    {
      v737 = -1073741801;
      goto LABEL_463;
    }
    v766 = v18;
    *v18 = xmmword_180755AC0[0];
    v18[1] = xmmword_180755AC0[1];
    v18[2] = xmmword_180755AC0[2];
    v18[3] = xmmword_180755AC0[3];
    v18[4] = xmmword_180755AC0[4];
    v18[5] = xmmword_180755AC0[5];
    v18[6] = xmmword_180755AC0[6];
    v18[7] = xmmword_180755AC0[7];
    v18[8] = xmmword_180755AC0[8];
    v18[9] = xmmword_180755AC0[9];
    v20 = GetProcessHeap();
    v21 = HeapAlloc(v20, 8u, 8uLL);
    v22 = v21;
    if ( !v21 )
      goto LABEL_21;
    *v21 = qword_180755A10;
    v759 = (SIZE_T)v21;
    v778 = (void *)__rdtsc();
    LODWORD(dwBytes) = 0;
    v737 = RtlUIntAdd(4u, 4, (int *)&v742);
    v16 = v737;
    if ( v737 < 0 )
      goto LABEL_22;
    v23 = RtlUIntAdd(0, (int)v742, (int *)&dwBytes);
    v16 = v23 | 0x10000000;
    v737 = v23 | 0x10000000;
    if ( v23 < 0 )
      goto LABEL_22;
    v737 = RtlUIntAdd(v24, 160, (int *)&v742);
    v16 = v737;
    if ( v737 < 0 )
      goto LABEL_22;
    v25 = RtlUIntAdd(dwBytes, (int)v742, (int *)&dwBytes);
    v16 = v27 | v25;
    v737 = v27 | v25;
    if ( (v27 | v25) < 0 )
      goto LABEL_22;
    v737 = RtlUIntAdd(v26, 8, (int *)&v742);
    v16 = v737;
    if ( v737 < 0 )
      goto LABEL_22;
    v28 = RtlUIntAdd(dwBytes, (int)v742, (int *)&dwBytes);
    v16 = v30 | v28;
    v737 = v30 | v28;
    if ( (v30 | v28) < 0 )
      goto LABEL_22;
    v737 = RtlUIntAdd(v29, 8, (int *)&v742);
    v16 = v737;
    if ( v737 < 0 )
      goto LABEL_22;
    v31 = RtlUIntAdd(dwBytes, (int)v742, (int *)&dwBytes);
    v16 = v33 | v31;
    v737 = v33 | v31;
    if ( (v33 | v31) < 0 )
      goto LABEL_22;
    if ( StringCchLengthW(L"Security-SPP-AllowBrandingOverride", v32, &pcchLength) < 0 )
      goto LABEL_32;
    v737 = RtlUIntAdd(v34, 2 * ((int)pcchLength + 1), (int *)&v742);
    v16 = v737;
    if ( v737 < 0 )
      goto LABEL_22;
    v35 = RtlUIntAdd(dwBytes, (int)v742, (int *)&dwBytes);
    v16 = v35 | 0x10000000;
    v737 = v35 | 0x10000000;
    if ( v35 < 0 )
      goto LABEL_22;
    v737 = RtlUIntAdd(v36, v36, (int *)&v742);
    v16 = v737;
    if ( v737 < 0 )
      goto LABEL_22;
    v37 = RtlUIntAdd(dwBytes, (int)v742, (int *)&dwBytes);
    v16 = v39 | v37;
    v737 = v39 | v37;
    if ( (v39 | v37) < 0 )
      goto LABEL_22;
    v737 = RtlUIntAdd(v38, v38, (int *)&v742);
    v16 = v737;
    if ( v737 < 0 )
      goto LABEL_22;
    v40 = RtlUIntAdd(dwBytes, (int)v742, (int *)&dwBytes);
    v16 = v41 | v40;
    v737 = v41 | v40;
    if ( (v41 | v40) < 0 )
      goto LABEL_22;
    HIDWORD(Src[0]) = dwBytes;
    v42 = dwBytes;
    v43 = GetProcessHeap();
    v44 = HeapAlloc(v43, 8u, v42);
    if ( !v44 )
    {
      v16 = -1073741801;
      goto LABEL_21;
    }
    Src[1] = v44;
    LODWORD(Src[0]) = 0;
    v737 = RtlULongLongAdd((unsigned __int64)v44, 4LL, (__int64 *)&v758);
    v16 = v737;
    if ( v737 < 0 )
      goto LABEL_22;
    if ( v45 + 2 > (_DWORD *)((char *)v45 + HIDWORD(Src[0])) )
    {
LABEL_43:
      v16 = -1073741789;
      goto LABEL_21;
    }
    v47 = v758;
    v48 = 4LL;
    *v45 = v46;
    *v47 = 0;
    v49 = ++LODWORD(Src[0]);
    if ( Src[1] )
    {
      v52 = (int *)Src[1];
      v745 = (size_t)Src[1];
      if ( v49 )
      {
        do
        {
          v737 = RtlUIntAdd(4u, *v52, (int *)&v742);
          v16 = v737;
          if ( v737 < 0 )
            goto LABEL_22;
          v737 = RtlULongLongAdd(v53, (unsigned int)v742, (__int64 *)&v745);
          v16 = v737;
          if ( v737 < 0 )
            goto LABEL_22;
          v52 = (int *)v745;
        }
        while ( v54 + 1 < v55 );
      }
      v737 = RtlULongLongAdd((unsigned __int64)v52, 4LL, (__int64 *)&v758);
      v16 = v737;
      if ( v737 >= 0 )
      {
        if ( v56 + 41 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
          goto LABEL_43;
        v57 = v758;
        *v56 = 160;
        *v57 = *v19;
        v57[1] = v19[1];
        v57[2] = v19[2];
        v57[3] = v19[3];
        v57[4] = v19[4];
        v57[5] = v19[5];
        v57[6] = v19[6];
        v57[7] = v19[7];
        v57[8] = v19[8];
        v57[9] = v19[9];
        v51 = (int)Src[0];
        goto LABEL_47;
      }
    }
    else
    {
      v737 = RtlUIntAdd(4u, 160, (int *)&v742);
      v16 = v737;
      if ( v737 < 0 )
        goto LABEL_22;
      v50 = RtlUIntAdd(HIDWORD(Src[0]), (int)v742, (int *)Src + 1);
      v51 = (int)Src[0];
      v16 = v50;
      v737 = v50;
      if ( v50 >= 0 )
      {
LABEL_47:
        LODWORD(Src[0]) = ++v51;
        goto LABEL_56;
      }
    }
    if ( v16 < 0 )
      goto LABEL_22;
LABEL_56:
    if ( Src[1] )
    {
      v60 = (int *)Src[1];
      v745 = (size_t)Src[1];
      if ( v51 )
      {
        do
        {
          v737 = RtlUIntAdd(4u, *v60, (int *)&v742);
          v16 = v737;
          if ( v737 < 0 )
            goto LABEL_22;
          v737 = RtlULongLongAdd(v61, (unsigned int)v742, (__int64 *)&v745);
          v16 = v737;
          if ( v737 < 0 )
            goto LABEL_22;
          v60 = (int *)v745;
        }
        while ( v62 + 1 < v63 );
      }
      v737 = RtlULongLongAdd((unsigned __int64)v60, 4LL, (__int64 *)&v758);
      v16 = v737;
      if ( v737 >= 0 )
      {
        if ( v64 + 3 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
          goto LABEL_43;
        v65 = v758;
        *v64 = 8;
        *v65 = *v22;
        v59 = (int)Src[0];
        goto LABEL_59;
      }
    }
    else
    {
      v737 = RtlUIntAdd(4u, 8, (int *)&v742);
      v16 = v737;
      if ( v737 < 0 )
        goto LABEL_22;
      v58 = RtlUIntAdd(HIDWORD(Src[0]), (int)v742, (int *)Src + 1);
      v59 = (int)Src[0];
      v16 = v58;
      v737 = v58;
      if ( v58 >= 0 )
      {
LABEL_59:
        LODWORD(Src[0]) = ++v59;
        goto LABEL_68;
      }
    }
    if ( v16 < 0 )
      goto LABEL_22;
LABEL_68:
    if ( Src[1] )
    {
      v69 = (int *)Src[1];
      v745 = (size_t)Src[1];
      if ( v59 )
      {
        do
        {
          v737 = RtlUIntAdd(4u, *v69, (int *)&v742);
          v16 = v737;
          if ( v737 < 0 )
            goto LABEL_22;
          v737 = RtlULongLongAdd(v70, (unsigned int)v742, (__int64 *)&v745);
          v16 = v737;
          if ( v737 < 0 )
            goto LABEL_22;
          v69 = (int *)v745;
        }
        while ( v71 + 1 < v72 );
      }
      v737 = RtlULongLongAdd((unsigned __int64)v69, 4LL, (__int64 *)&v758);
      v16 = v737;
      if ( v737 >= 0 )
      {
        if ( v73 + 3 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
          goto LABEL_43;
        v74 = v758;
        v75 = v778;
        *v73 = 8;
        *v74 = v75;
        v68 = (int)Src[0];
        goto LABEL_71;
      }
    }
    else
    {
      v737 = RtlUIntAdd(4u, 8, (int *)&v742);
      v16 = v737;
      if ( v737 < 0 )
        goto LABEL_22;
      v66 = RtlUIntAdd(HIDWORD(Src[0]), (int)v742, (int *)Src + 1);
      v68 = (int)Src[0];
      v16 = v66;
      v737 = v66;
      if ( v66 >= 0 )
      {
LABEL_71:
        LODWORD(Src[0]) = v68 + 1;
        goto LABEL_80;
      }
    }
    if ( v16 < 0 )
      goto LABEL_22;
LABEL_80:
    if ( StringCchLengthW(L"Security-SPP-AllowBrandingOverride", v67, &v745) < 0 )
    {
LABEL_32:
      v16 = -1073741762;
LABEL_21:
      v737 = v16;
LABEL_22:
      v14 = 0;
      goto LABEL_463;
    }
    v737 = RtlULongLongAdd(v745, 1LL, (__int64 *)&v745);
    v16 = v737;
    if ( v737 >= 0 )
    {
      if ( 2 * (_DWORD)v745 )
      {
        if ( Src[1] )
        {
          v78 = (int *)Src[1];
          v79 = 0;
          v745 = (size_t)Src[1];
          if ( v76 )
          {
            while ( 1 )
            {
              v737 = RtlUIntAdd(4u, *v78, (int *)&v742);
              v16 = v737;
              if ( v737 < 0 )
              {
                v48 = v80;
                goto LABEL_98;
              }
              v737 = RtlULongLongAdd(v81, (unsigned int)v742, (__int64 *)&v745);
              v16 = v737;
              if ( v737 < 0 )
                break;
              v78 = (int *)v745;
              if ( ++v79 >= v76 )
                goto LABEL_91;
            }
            v48 = 4LL;
          }
          else
          {
LABEL_91:
            v48 = 4LL;
            v737 = RtlULongLongAdd((unsigned __int64)v78, 4LL, (__int64 *)&v758);
            v16 = v737;
            if ( v737 >= 0 )
            {
              if ( (char *)v82 + v83 + 4 <= (char *)Src[1] + HIDWORD(Src[0]) )
              {
                v84 = v758;
                *v82 = v83;
                memcpy_0(v84, L"Security-SPP-AllowBrandingOverride", (unsigned int)v83);
                v76 = ++LODWORD(Src[0]);
              }
              else
              {
                v16 = -1073741789;
                v737 = -1073741789;
              }
            }
          }
        }
        else
        {
          v737 = RtlUIntAdd(4u, 2 * (int)v745, (int *)&v742);
          v16 = v737;
          if ( v737 >= 0 )
          {
            v77 = RtlUIntAdd(HIDWORD(Src[0]), (int)v742, (int *)Src + 1);
            v76 = (unsigned int)Src[0];
            v16 = v77;
            v737 = v77;
            if ( v77 >= 0 )
            {
              v76 = LODWORD(Src[0]) + 1;
              v737 = 0;
              ++LODWORD(Src[0]);
              v16 = 0;
            }
          }
        }
      }
      else
      {
        v16 = -1073741811;
        v737 = -1073741811;
      }
    }
LABEL_98:
    if ( v16 < 0 )
      goto LABEL_22;
    if ( Src[1] )
    {
      v87 = (int *)Src[1];
      v745 = (size_t)Src[1];
      if ( v76 )
      {
        do
        {
          v737 = RtlUIntAdd(v48, *v87, (int *)&v742);
          v16 = v737;
          if ( v737 < 0 )
            goto LABEL_22;
          v737 = RtlULongLongAdd(v88, (unsigned int)v742, (__int64 *)&v745);
          v16 = v737;
          if ( v737 < 0 )
            goto LABEL_22;
          v87 = (int *)v745;
        }
        while ( v89 + 1 < v90 );
      }
      v737 = RtlULongLongAdd((unsigned __int64)v87, v48, (__int64 *)&v758);
      v16 = v737;
      if ( v737 >= 0 )
      {
        if ( v91 + 2 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
          goto LABEL_109;
        v92 = v758;
        *v91 = v48;
        *v92 = 0;
        v86 = (int)Src[0];
        goto LABEL_102;
      }
    }
    else
    {
      v737 = RtlUIntAdd(v48, v48, (int *)&v742);
      v16 = v737;
      if ( v737 < 0 )
        goto LABEL_22;
      v85 = RtlUIntAdd(HIDWORD(Src[0]), (int)v742, (int *)Src + 1);
      v86 = (int)Src[0];
      v16 = v85;
      v737 = v85;
      if ( v85 >= 0 )
      {
LABEL_102:
        LODWORD(Src[0]) = ++v86;
LABEL_112:
        if ( !Src[1] )
        {
          v737 = RtlUIntAdd(4u, 4, (int *)&v742);
          v16 = v737;
          if ( v737 < 0 )
            goto LABEL_22;
          v737 = RtlUIntAdd(HIDWORD(Src[0]), (int)v742, (int *)Src + 1);
          v16 = v737;
          if ( v737 >= 0 )
            goto LABEL_115;
LABEL_123:
          if ( v16 < 0 )
            goto LABEL_22;
          goto LABEL_124;
        }
        v94 = (int *)Src[1];
        v745 = (size_t)Src[1];
        if ( v86 )
        {
          do
          {
            v737 = RtlUIntAdd(v48, *v94, (int *)&v742);
            v16 = v737;
            if ( v737 < 0 )
              goto LABEL_22;
            v737 = RtlULongLongAdd(v95, (unsigned int)v742, (__int64 *)&v745);
            v16 = v737;
            if ( v737 < 0 )
              goto LABEL_22;
            v94 = (int *)v745;
          }
          while ( v96 + 1 < v97 );
        }
        v737 = RtlULongLongAdd((unsigned __int64)v94, 4LL, (__int64 *)&v758);
        v16 = v737;
        if ( v737 < 0 )
          goto LABEL_123;
        if ( v98 + 2 <= (unsigned int *)((char *)Src[1] + HIDWORD(Src[0])) )
        {
          v99 = v758;
          *v98 = v93;
          *v99 = v93;
LABEL_115:
          ++LODWORD(Src[0]);
LABEL_124:
          v737 = RtlUIntAdd(v93, v93, (int *)&v742);
          v16 = v737;
          if ( v737 < 0 )
            goto LABEL_22;
          LODWORD(dwBytes) = (_DWORD)v742;
          v737 = RtlUIntAdd(v100, 8, (int *)&v742);
          v16 = v737;
          if ( v737 < 0 )
            goto LABEL_22;
          v737 = RtlUIntAdd(v101, (int)v742, (int *)&dwBytes);
          v16 = v737;
          if ( v737 < 0 )
            goto LABEL_136;
          v737 = RtlUIntAdd(v102, v102, (int *)&v742);
          v16 = v737;
          if ( v737 < 0 )
            goto LABEL_22;
          v737 = RtlUIntAdd(dwBytes, (int)v742, (int *)&dwBytes);
          v16 = v737;
          if ( v737 < 0 )
            goto LABEL_136;
          v737 = RtlUIntAdd(v103, v103, (int *)&v742);
          v16 = v737;
          if ( v737 < 0 )
            goto LABEL_22;
          v737 = RtlUIntAdd(dwBytes, (int)v742, (int *)&dwBytes);
          v16 = v737;
          if ( v737 < 0 )
            goto LABEL_136;
          v737 = RtlUIntAdd(v104, v104, (int *)&v742);
          v16 = v737;
          if ( v737 < 0 )
            goto LABEL_22;
          v737 = RtlUIntAdd(dwBytes, (int)v742, (int *)&dwBytes);
          v16 = v737;
          if ( v737 < 0 )
            goto LABEL_136;
          v737 = RtlUIntAdd(v105, v105, (int *)&v742);
          v16 = v737;
          if ( v737 < 0 )
            goto LABEL_22;
          v737 = RtlUIntAdd(dwBytes, (int)v742, (int *)&dwBytes);
          v16 = v737;
          if ( v737 < 0 )
          {
LABEL_136:
            if ( v16 < 0 )
              goto LABEL_22;
            LODWORD(v749) = v779;
          }
          else
          {
            LODWORD(v749) = dwBytes;
          }
          v106 = 0LL;
          v750 = 0LL;
          LODWORD(dwBytes) = 0;
          v107 = 0LL;
          v746 = 0LL;
          LODWORD(v756) = 0;
          v108 = 0LL;
          v747 = 0LL;
          v751 = 0LL;
          pcchLength = __rdtsc();
          v763 = 8;
          v110 = RtlUIntAdd(8u, SHIDWORD(Src[0]), (int *)&v763);
          if ( v110 >= 0 )
          {
            v111 = (v763 + 7) & 0xFFFFFFF8;
            if ( v111 < v763 )
            {
              v16 = -805306219;
              goto LABEL_21;
            }
            v763 = (v763 + 7) & 0xFFFFFFF8;
            v112 = v111;
            v113 = GetProcessHeap();
            v106 = HeapAlloc(v113, 8u, v112);
            if ( !v106 )
            {
              v16 = -805306345;
              goto LABEL_21;
            }
            v745 = (size_t)v106;
            *v106 = Src[0];
            v110 = RtlULongLongAdd((unsigned __int64)v106, 4LL, (__int64 *)&v745);
            if ( v110 < 0
              || (v115 = v745,
                  *(_DWORD *)v745 = HIDWORD(Src[0]),
                  v110 = RtlULongLongAdd(v115, v114, (__int64 *)&v745),
                  v110 < 0) )
            {
              v116 = GetProcessHeap();
              HeapFree(v116, 0, v106);
              v109 = 0;
              v106 = 0LL;
            }
            else
            {
              *(_QWORD *)((char *)v106 + v763 - 8) = pcchLength;
              memcpy_0((void *)v745, Src[1], HIDWORD(Src[0]));
              v109 = v763;
              LODWORD(dwBytes) = v763;
              v750 = v106;
            }
          }
          v16 = v110 | 0x10000000;
          v737 = v16;
          if ( v16 < 0 )
            goto LABEL_224;
          v801 = 0LL;
          if ( !v106 )
          {
            v16 = -805306355;
            goto LABEL_21;
          }
          v117 = v109;
          lpMem = (LPVOID)v109;
          if ( !v109 || (Size = v109 + 8LL, (v752 = (SIZE_T)DirectUI::HAlloc((DirectUI *)Size)) == 0) )
          {
            v16 = -805306367;
            v737 = -805306367;
LABEL_225:
            v221 = GetProcessHeap();
            HeapFree(v221, 0, v106);
LABEL_226:
            if ( v107 )
            {
              v222 = (void *)*((_QWORD *)v107 + 1);
              if ( v222 )
              {
                v223 = GetProcessHeap();
                HeapFree(v223, 0, v222);
                *((_QWORD *)v107 + 1) = 0LL;
              }
              v224 = (void *)*((_QWORD *)v107 + 3);
              if ( v224 )
              {
                v225 = GetProcessHeap();
                HeapFree(v225, 0, v224);
                *((_QWORD *)v107 + 3) = 0LL;
              }
              v226 = (void *)*((_QWORD *)v107 + 5);
              if ( v226 )
              {
                v227 = GetProcessHeap();
                HeapFree(v227, 0, v226);
                *((_QWORD *)v107 + 5) = 0LL;
              }
              v228 = GetProcessHeap();
              HeapFree(v228, 0, v107);
            }
            v229 = v746;
            if ( v746 )
            {
              v230 = GetProcessHeap();
              HeapFree(v230, 0, v229);
            }
            if ( v108 )
            {
              v231 = GetProcessHeap();
              HeapFree(v231, 0, v108);
            }
            v232 = v747;
            if ( v747 )
            {
              v233 = (void *)*((_QWORD *)v747 + 1);
              if ( v233 )
              {
                v234 = GetProcessHeap();
                HeapFree(v234, 0, v233);
                v232[1] = 0LL;
              }
              v235 = (void *)v232[3];
              if ( v235 )
              {
                v236 = GetProcessHeap();
                HeapFree(v236, 0, v235);
                v232[3] = 0LL;
              }
              v237 = (void *)v232[5];
              if ( v237 )
              {
                v238 = GetProcessHeap();
                HeapFree(v238, 0, v237);
                v232[5] = 0LL;
              }
              v239 = GetProcessHeap();
              HeapFree(v239, 0, v232);
            }
            v240 = v751;
            if ( v751 )
            {
              v241 = GetProcessHeap();
              HeapFree(v241, 0, v240);
            }
            if ( v16 < 0 )
              goto LABEL_462;
            if ( !LODWORD(v768[0]) )
            {
LABEL_250:
              v16 = -1073425151;
LABEL_251:
              v737 = v16;
LABEL_462:
              v14 = 0;
LABEL_463:
              Src[0] = 0LL;
              v405 = Src[1];
              if ( Src[1] )
              {
                v406 = GetProcessHeap();
                HeapFree(v406, 0, v405);
                Src[1] = 0LL;
              }
              v768[0] = 0LL;
              v407 = v768[1];
              if ( v768[1] )
              {
                v408 = GetProcessHeap();
                HeapFree(v408, 0, v407);
                v768[1] = 0LL;
              }
              v409 = v766;
              if ( v766 )
              {
                v410 = GetProcessHeap();
                HeapFree(v410, 0, v409);
              }
              v411 = (void *)v759;
              if ( v759 )
              {
                v412 = GetProcessHeap();
                HeapFree(v412, 0, v411);
              }
              if ( v16 < 0 )
              {
                v3 = hWnd;
                goto LABEL_795;
              }
              if ( !v14 )
              {
LABEL_499:
                v3 = hWnd;
                v442 = v774;
                v780 = (int *)v781;
                v767 = 0LL;
                goto LABEL_796;
              }
              v761 = 0LL;
              *(_OWORD *)v777 = 0LL;
              v413 = 0LL;
              v414 = 0LL;
              v415 = GetProcessHeap();
              v416 = HeapAlloc(v415, 8u, 0xA0uLL);
              v417 = v416;
              if ( !v416 )
              {
LABEL_491:
                v760 = 0LL;
                v436 = v761;
                if ( v761 )
                {
                  v437 = GetProcessHeap();
                  HeapFree(v437, 0, v436);
                  v761 = 0LL;
                }
                v777[0] = 0LL;
                v438 = v777[1];
                if ( v777[1] )
                {
                  v439 = GetProcessHeap();
                  HeapFree(v439, 0, v438);
                  v777[1] = 0LL;
                }
                if ( v413 )
                {
                  v440 = GetProcessHeap();
                  HeapFree(v440, 0, v413);
                }
                if ( v414 )
                {
                  v441 = GetProcessHeap();
                  HeapFree(v441, 0, v414);
                }
                goto LABEL_499;
              }
              v750 = v416;
              *v416 = xmmword_180755AC0[0];
              v416[1] = xmmword_180755AC0[1];
              v416[2] = xmmword_180755AC0[2];
              v416[3] = xmmword_180755AC0[3];
              v416[4] = xmmword_180755AC0[4];
              v416[5] = xmmword_180755AC0[5];
              v416[6] = xmmword_180755AC0[6];
              v416[7] = xmmword_180755AC0[7];
              v416[8] = xmmword_180755AC0[8];
              v416[9] = xmmword_180755AC0[9];
              v418 = GetProcessHeap();
              v419 = HeapAlloc(v418, 8u, 8uLL);
              v420 = v419;
              if ( !v419 )
                goto LABEL_490;
              v414 = v419;
              *v419 = qword_180755A10;
              v802 = (unsigned __int8 *)v419;
              v757 = (LPVOID)__rdtsc();
              LODWORD(v749) = 0;
              if ( (int)RtlUIntAdd(4u, 4, (int *)&v742) < 0
                || (int)RtlUIntAdd(0, (int)v742, (int *)&v749) < 0
                || (int)RtlUIntAdd(v421, 160, (int *)&v742) < 0
                || (v422 = RtlUIntAdd(v749, (int)v742, (int *)&v749), (v424 | v422) < 0)
                || (int)RtlUIntAdd(v423, v423 + 4, (int *)&v742) < 0
                || (v425 = RtlUIntAdd(v749, (int)v742, (int *)&v749), (v427 | v425) < 0)
                || (int)RtlUIntAdd(v426, v426 + 4, (int *)&v742) < 0
                || (v428 = RtlUIntAdd(v749, (int)v742, (int *)&v749), (v429 | v428) < 0) )
              {
LABEL_490:
                v413 = v417;
                goto LABEL_491;
              }
              HIDWORD(v760) = v749;
              v430 = v749;
              v431 = GetProcessHeap();
              v432 = HeapAlloc(v431, 8u, v430);
              if ( !v432 )
                goto LABEL_489;
              v761 = v432;
              LODWORD(v760) = 0;
              if ( (int)RtlULongLongAdd((unsigned __int64)v432, 4LL, (__int64 *)&v773) < 0
                || v433 + 2 > (_DWORD *)((char *)v433 + HIDWORD(v760)) )
              {
                goto LABEL_489;
              }
              v434 = v773;
              *v433 = 4;
              *v434 = 4;
              v435 = v760 + 1;
              LODWORD(v760) = v760 + 1;
              if ( v761 )
              {
                v443 = (int *)v761;
                v752 = (SIZE_T)v761;
                if ( v435 )
                {
                  while ( (int)RtlUIntAdd(4u, *v443, (int *)&v742) >= 0
                       && (int)RtlULongLongAdd(v444, (unsigned int)v742, (__int64 *)&v752) >= 0 )
                  {
                    v443 = (int *)v752;
                    if ( v445 + 1 >= v446 )
                      goto LABEL_504;
                  }
                  goto LABEL_489;
                }
LABEL_504:
                if ( (int)RtlULongLongAdd((unsigned __int64)v443, 4LL, (__int64 *)&v773) < 0
                  || v447 + 41 > (_DWORD *)((char *)v761 + HIDWORD(v760)) )
                {
                  goto LABEL_489;
                }
                v448 = v773;
                *v447 = 160;
                *v448 = *v417;
                v448[1] = v417[1];
                v448[2] = v417[2];
                v448[3] = v417[3];
                v448[4] = v417[4];
                v448[5] = v417[5];
                v448[6] = v417[6];
                v448[7] = v417[7];
                v448[8] = v417[8];
                v448[9] = v417[9];
              }
              else if ( (int)RtlUIntAdd(4u, 160, (int *)&v742) < 0
                     || (int)RtlUIntAdd(HIDWORD(v760), (int)v742, (int *)&v760 + 1) < 0 )
              {
                goto LABEL_489;
              }
              v449 = v760 + 1;
              LODWORD(v760) = v760 + 1;
              if ( v761 )
              {
                v450 = (int *)v761;
                v752 = (SIZE_T)v761;
                if ( v449 )
                {
                  while ( (int)RtlUIntAdd(4u, *v450, (int *)&v742) >= 0
                       && (int)RtlULongLongAdd(v451, (unsigned int)v742, (__int64 *)&v752) >= 0 )
                  {
                    v450 = (int *)v752;
                    if ( v453 + 1 >= v452 )
                      goto LABEL_515;
                  }
                  goto LABEL_489;
                }
LABEL_515:
                if ( (int)RtlULongLongAdd((unsigned __int64)v450, 4LL, (__int64 *)&v773) < 0
                  || v454 + 3 > (_DWORD *)((char *)v761 + HIDWORD(v760)) )
                {
                  goto LABEL_489;
                }
                v455 = v773;
                *v454 = 8;
                *v455 = *v420;
              }
              else if ( (int)RtlUIntAdd(4u, 8, (int *)&v742) < 0
                     || (int)RtlUIntAdd(HIDWORD(v760), (int)v742, (int *)&v760 + 1) < 0 )
              {
                goto LABEL_489;
              }
              v456 = v760 + 1;
              LODWORD(v760) = v760 + 1;
              if ( v761 )
              {
                v457 = (int *)v761;
                v752 = (SIZE_T)v761;
                if ( v456 )
                {
                  while ( (int)RtlUIntAdd(4u, *v457, (int *)&v742) >= 0
                       && (int)RtlULongLongAdd(v458, (unsigned int)v742, (__int64 *)&v752) >= 0 )
                  {
                    v457 = (int *)v752;
                    if ( v460 + 1 >= v459 )
                      goto LABEL_526;
                  }
                  goto LABEL_489;
                }
LABEL_526:
                if ( (int)RtlULongLongAdd((unsigned __int64)v457, 4LL, (__int64 *)&v773) < 0
                  || v461 + 3 > (_DWORD *)((char *)v761 + HIDWORD(v760)) )
                {
                  goto LABEL_489;
                }
                v462 = v773;
                v463 = v757;
                *v461 = 8;
                *v462 = v463;
              }
              else if ( (int)RtlUIntAdd(4u, 8, (int *)&v742) < 0
                     || (int)RtlUIntAdd(HIDWORD(v760), (int)v742, (int *)&v760 + 1) < 0 )
              {
                goto LABEL_489;
              }
              LODWORD(v760) = v760 + 1;
              if ( (int)RtlUIntAdd(4u, 4, (int *)&v742) >= 0
                && (int)RtlUIntAdd(v464, 8, (int *)&v753) >= 0
                && (int)RtlUIntAdd(v465, (int)v753, (int *)&v742) >= 0 )
              {
                LODWORD(v746) = (_DWORD)v742;
                v466 = 0LL;
                v747 = 0LL;
                v467 = 0LL;
                LODWORD(v756) = 0;
                Size = 0LL;
                v741 = 0;
                v751 = 0LL;
                v801 = 0LL;
                v757 = (LPVOID)__rdtsc();
                v764 = 8;
                v468 = RtlUIntAdd(8u, SHIDWORD(v760), (int *)&v764);
                if ( v468 >= 0 )
                {
                  v470 = (v764 + 7) & 0xFFFFFFF8;
                  if ( v470 < v764 )
                    goto LABEL_624;
                  v764 = (v764 + 7) & 0xFFFFFFF8;
                  v471 = v470;
                  v472 = GetProcessHeap();
                  v473 = HeapAlloc(v472, 8u, v471);
                  v759 = (SIZE_T)v473;
                  if ( !v473 )
                    goto LABEL_624;
                  v745 = (size_t)v473;
                  *v473 = v760;
                  v468 = RtlULongLongAdd((unsigned __int64)v473, 4LL, (__int64 *)&v745);
                  if ( v468 < 0
                    || (v475 = v745,
                        *(_DWORD *)v745 = HIDWORD(v760),
                        v468 = RtlULongLongAdd(v475, v474, (__int64 *)&v745),
                        v468 < 0) )
                  {
                    v477 = GetProcessHeap();
                    HeapFree(v477, 0, (LPVOID)v759);
                    v469 = 0;
                  }
                  else
                  {
                    *(_QWORD *)(v764 + v476 - 8) = v757;
                    memcpy_0((void *)v745, v761, HIDWORD(v760));
                    v469 = v764;
                    v747 = (LPVOID)v759;
                    LODWORD(v756) = v764;
                  }
                }
                v478 = v468 | 0x10000000;
                if ( v478 < 0 )
                {
LABEL_595:
                  v558 = v747;
                  goto LABEL_596;
                }
                v479 = (unsigned __int8 *)v747;
                lpMem = 0LL;
                if ( v747 )
                {
                  v772 = v469;
                  if ( !v469 || (v771 = v469 + 8LL, (v752 = (SIZE_T)DirectUI::HAlloc((DirectUI *)v771)) == 0) )
                  {
                    v558 = v747;
                    v478 = -805306367;
                    goto LABEL_597;
                  }
                  v480 = 0;
                  LOBYTE(v744) = 0;
                  v481 = 0LL;
                  if ( (_DWORD)v756 )
                  {
                    do
                      v480 ^= v479[v481++];
                    while ( v481 < (unsigned int)v756 );
                    LOBYTE(v744) = v480;
                  }
                  v482 = -1;
                  dwBytes = 0xC81ECB17B1B54A58uLL;
                  LODWORD(v753) = 0;
                  v483 = v752;
                  v745 = v752;
                  v484 = v479;
                  LODWORD(v749) = 0;
                  v485 = 0;
                  v486 = (unsigned __int8)v756 & 7;
                  if ( ((unsigned __int8)v756 & 7) != 0 )
                  {
                    v487 = 0;
                    v488 = 0;
                    LODWORD(v742) = 0;
                    v489 = 56;
                    do
                    {
                      v490 = *v484++;
                      if ( (unsigned int)v487 >= 4 )
                        v488 |= v490 << v489;
                      else
                        v485 |= v490 << (v489 - 32);
                      v489 -= 8;
                      v487 = (_DWORD)v742 + 1;
                      LODWORD(v753) = v488;
                      LODWORD(v749) = v485;
                      LODWORD(v742) = v487;
                    }
                    while ( v487 < (int)v486 );
                    v485 ^= 0xB17A307A;
                    v747 = v479;
                    v491 = (_BYTE *)v745;
                    v492 = v488 ^ 0x42F6B18D;
                    v493 = v492;
                    v494 = v485;
                    v495 = 0;
                    do
                    {
                      v757 = v491 + 1;
                      if ( v495 >= 4 )
                      {
                        v493 = __ROL4__(v493, 8);
                        v496 = v493;
                      }
                      else
                      {
                        v494 = __ROL4__(v494, 8);
                        v496 = v494;
                      }
                      *v491 = v496;
                      ++v495;
                      v491 = v757;
                    }
                    while ( (int)v495 < (int)v486 );
                    v483 = (SIZE_T)v757;
                    v745 = (size_t)v757;
                    v467 = 0LL;
                    if ( v486 <= 4 )
                    {
                      v482 = 0;
                      if ( v486 < 4 )
                      {
                        v485 = v485 >> (8 * (4 - v486)) << (8 * (4 - v486));
                        v483 = v745;
                      }
                    }
                    else
                    {
                      v482 = v492 >> (8 * (8 - v486)) << (8 * (8 - v486));
                      v483 = (SIZE_T)v757;
                    }
                  }
                  v497 = (unsigned int)v756;
                  if ( (unsigned __int64)(unsigned int)v756 >> 3 )
                  {
                    v498 = v484 + 2;
                    v499 = WORD2(dwBytes);
                    v500 = (unsigned __int64)(unsigned int)v756 >> 3;
                    v501 = (int)v753;
                    v502 = v749;
                    LODWORD(v742) = WORD1(dwBytes);
                    v503 = (_BYTE *)(v483 + 7);
                    do
                    {
                      v504 = *(v498 - 1) | (*(v498 - 2) << 8);
                      v505 = v498[2] << 8;
                      v506 = *v498;
                      v498 += 8;
                      v507 = *(v498 - 7) | ((v506 | (v504 << 8)) << 8);
                      v508 = *(v498 - 3) | ((*(v498 - 4) | ((*(v498 - 5) | v505) << 8)) << 8);
                      v509 = v508 ^ v482;
                      v510 = v507 ^ HIDWORD(dwBytes) ^ (v509 - 19032) ^ v485;
                      v511 = (__ROR4__(v510, 7) + WORD1(dwBytes) * __ROR4__(v510 ^ HIDWORD(dwBytes), 15)) ^ v509;
                      v512 = (v499 * __ROR4__(v511 - 1313519016, 9) - __ROR4__(v511, 10)) ^ v510;
                      v513 = (__ROL4__(v512, 5) + HIWORD(dwBytes) * __ROL4__(v512 ^ v499, 4)) ^ v511;
                      v514 = (HIDWORD(dwBytes) - (v513 ^ 0xB1B54A58)) ^ v512;
                      v515 = (WORD1(dwBytes) * (v514 - 19032) - (v514 >> 6)) ^ v513;
                      v516 = (19032 * (v499 ^ __ROR4__(v515, 15))) ^ v514;
                      v517 = (v499 * (HIWORD(dwBytes) + __ROR4__(~v516, 3))) ^ v515;
                      v518 = (v517 - HIDWORD(dwBytes) - 19032) ^ v516;
                      v519 = ((_DWORD)v742 * (v518 ^ HIWORD(dwBytes))) ^ __ROR4__(v518, 10) ^ v517;
                      v520 = __ROR4__(v519, 3) ^ (v499 * __ROL4__(v519 ^ 0x4A58, 6)) ^ v518;
                      v521 = (19032 * (__ROR4__(v520, 15) - HIWORD(dwBytes))) ^ v519;
                      v522 = (v521 >> 15) ^ (19032 * __ROL4__(v521 - v499, 3)) ^ (v521 >> 1) ^ (19032
                                                                                              * (v521 ^ HIWORD(dwBytes))) ^ v520;
                      v523 = (WORD1(dwBytes) * (v522 - v499) - (v522 >> 13)) ^ v521;
                      v524 = __ROR4__(v523, 11) ^ (v499 * __ROR4__(-1313519016 - v523, 9)) ^ v522;
                      v525 = (v524 - HIWORD(dwBytes) + 1313519016) ^ v523;
                      v526 = (19032 * (v525 ^ WORD1(dwBytes)) - __ROR4__(v525, 7)) ^ v524;
                      v527 = (WORD1(dwBytes) * __ROL4__(v526 ^ HIWORD(dwBytes), 4) - __ROR4__(v526, 16)) ^ v525;
                      v528 = (__ROR4__(v527, 4) + v499 * __ROR4__(-1313519016 - v527, 10)) ^ v526;
                      v529 = __ROR4__(v528, 9) ^ (HIWORD(dwBytes) * __ROR4__(v528 + 1313519016, 4)) ^ v527;
                      v530 = (19032 * __ROL4__(v529 ^ HIDWORD(dwBytes), 8) - __ROL4__(v529, 2)) ^ v528;
                      v531 = (WORD1(dwBytes) * __ROR4__(HIDWORD(dwBytes) - v530, 11) - __ROR4__(v530, 12)) ^ v529;
                      v532 = (v531 >> 8) ^ (v499 * (WORD1(dwBytes) ^ v531)) ^ v530;
                      v533 = v502 ^ v532;
                      v534 = HIDWORD(dwBytes) ^ v532;
                      v502 = v507;
                      *(v503 - 4) = v533;
                      v535 = __ROR4__(v533, 8);
                      v536 = v501 ^ v534 ^ v531 ^ 0xB1B54A58;
                      v501 = v508;
                      *v503 = v536;
                      *(v503 - 5) = v535;
                      v503 += 8;
                      v537 = __ROR4__(v536, 8);
                      *(v503 - 9) = v537;
                      v538 = __ROR4__(v535, 8);
                      *(v503 - 14) = v538;
                      v539 = __ROR4__(v537, 8);
                      *(v503 - 10) = v539;
                      v540 = __ROR4__(v538, 8);
                      v541 = __ROR4__(v539, 8);
                      *(v503 - 15) = v540;
                      *(v503 - 11) = v541;
                      v482 = __ROR4__(v541, 8);
                      v485 = __ROR4__(v540, 8);
                      --v500;
                    }
                    while ( v500 );
                    v480 = v744;
                    LODWORD(v6) = 0;
                    v16 = v737;
                    v466 = 0LL;
                    v497 = v772;
                    v467 = 0LL;
                  }
                  *(_QWORD *)(v752 + v497) = v480;
                  v542 = v771;
                  v795 = 8LL;
                  v794 = 160LL;
                  v543 = GetProcessHeap();
                  v544 = (unsigned int *)HeapAlloc(v543, 8u, 0x30uLL);
                  v545 = v544;
                  if ( v544 )
                  {
                    *v544 = v542;
                    v547 = GetProcessHeap();
                    v548 = HeapAlloc(v547, 8u, v542);
                    if ( !v548 )
                      goto LABEL_570;
                    *((_QWORD *)v545 + 1) = v548;
                    memcpy_0(v548, (const void *)v752, v542);
                    v545[4] = 160;
                    v549 = GetProcessHeap();
                    v550 = HeapAlloc(v549, 8u, 0xA0uLL);
                    if ( !v550 )
                      goto LABEL_570;
                    *((_QWORD *)v545 + 3) = v550;
                    *v550 = xmmword_180755A20[0];
                    v550[1] = xmmword_180755A20[1];
                    v550[2] = xmmword_180755A20[2];
                    v550[3] = xmmword_180755A20[3];
                    v550[4] = xmmword_180755A20[4];
                    v550[5] = xmmword_180755A20[5];
                    v550[6] = xmmword_180755A20[6];
                    v550[7] = xmmword_180755A20[7];
                    v550[8] = xmmword_180755A20[8];
                    v550[9] = xmmword_180755A20[9];
                    v545[8] = 8;
                    v551 = GetProcessHeap();
                    v552 = HeapAlloc(v551, 8u, 8uLL);
                    if ( v552 )
                    {
                      *((_QWORD *)v545 + 5) = v552;
                      v546 = 0;
                      *v552 = qword_180755A18;
                      v466 = v545;
                      lpMem = 0LL;
                    }
                    else
                    {
LABEL_570:
                      v546 = -1073741801;
                      v553 = (void *)*((_QWORD *)v545 + 1);
                      lpMem = 0LL;
                      v757 = v553;
                      if ( v553 )
                      {
                        v554 = GetProcessHeap();
                        HeapFree(v554, 0, v757);
                        *((_QWORD *)v545 + 1) = 0LL;
                      }
                      v757 = (LPVOID)*((_QWORD *)v545 + 3);
                      if ( v757 )
                      {
                        v555 = GetProcessHeap();
                        HeapFree(v555, 0, v757);
                        *((_QWORD *)v545 + 3) = 0LL;
                      }
                      v757 = (LPVOID)*((_QWORD *)v545 + 5);
                      if ( v757 )
                      {
                        v556 = GetProcessHeap();
                        HeapFree(v556, 0, v757);
                        *((_QWORD *)v545 + 5) = 0LL;
                      }
                      v557 = GetProcessHeap();
                      HeapFree(v557, 0, v545);
                    }
                  }
                  else
                  {
                    v546 = -1073741801;
                  }
                  v558 = v747;
                  v559 = GetProcessHeap();
                  HeapFree(v559, 0, (LPVOID)v752);
                  v560 = lpMem;
                  if ( lpMem )
                  {
                    v757 = (LPVOID)*((_QWORD *)lpMem + 1);
                    if ( v757 )
                    {
                      v561 = GetProcessHeap();
                      HeapFree(v561, 0, v757);
                      v560 = lpMem;
                      *((_QWORD *)lpMem + 1) = 0LL;
                    }
                    v757 = (LPVOID)*((_QWORD *)v560 + 3);
                    if ( v757 )
                    {
                      v562 = GetProcessHeap();
                      HeapFree(v562, 0, v757);
                      v560 = lpMem;
                      *((_QWORD *)lpMem + 3) = 0LL;
                    }
                    v757 = (LPVOID)*((_QWORD *)v560 + 5);
                    if ( v757 )
                    {
                      v563 = GetProcessHeap();
                      HeapFree(v563, 0, v757);
                      *((_QWORD *)lpMem + 5) = 0LL;
                    }
                    v564 = GetProcessHeap();
                    HeapFree(v564, 0, lpMem);
                    v747 = v558;
                  }
                  v478 = v546 | 0x10000000;
                  if ( v478 < 0 )
                    goto LABEL_595;
                  v565 = *v466;
                  LODWORD(dwBytes) = 4;
                  v566 = RtlUIntAdd(4u, v565, (int *)&dwBytes);
                  if ( v566 >= 0 )
                  {
                    v566 = RtlUIntAdd(dwBytes, v567, (int *)&dwBytes);
                    if ( v566 >= 0 )
                    {
                      v566 = RtlUIntAdd(dwBytes, v466[4], (int *)&dwBytes);
                      if ( v566 >= 0 )
                      {
                        v566 = RtlUIntAdd(dwBytes, v568, (int *)&dwBytes);
                        if ( v566 >= 0 )
                        {
                          v566 = RtlUIntAdd(dwBytes, v466[8], (int *)&dwBytes);
                          if ( v566 >= 0 )
                          {
                            LODWORD(v742) = dwBytes;
                            v569 = dwBytes;
                            v570 = GetProcessHeap();
                            v571 = HeapAlloc(v570, 8u, v569);
                            if ( !v571 )
                            {
LABEL_594:
                              v478 = -805306345;
                              goto LABEL_595;
                            }
                            *v571 = *v466;
                            v753 = v571;
                            v566 = RtlULongLongAdd((unsigned __int64)v571, 4LL, (__int64 *)&v753);
                            if ( v566 < 0 )
                              goto LABEL_632;
                            memcpy_0(v753, *((const void **)v466 + 1), *v466);
                            v566 = RtlULongLongAdd((unsigned __int64)v753, *v466, (__int64 *)&v753);
                            if ( v566 < 0 )
                              goto LABEL_632;
                            v593 = v753;
                            *(_DWORD *)v753 = v466[4];
                            v566 = RtlULongLongAdd((unsigned __int64)v593, 4LL, (__int64 *)&v753);
                            if ( v566 < 0
                              || (memcpy_0(v753, *((const void **)v466 + 3), v466[4]),
                                  v566 = RtlULongLongAdd((unsigned __int64)v753, v466[4], (__int64 *)&v753),
                                  v566 < 0)
                              || (v594 = v753,
                                  *(_DWORD *)v753 = v466[8],
                                  v566 = RtlULongLongAdd((unsigned __int64)v594, 4LL, (__int64 *)&v753),
                                  v566 < 0)
                              || (memcpy_0(v753, *((const void **)v466 + 5), v466[8]),
                                  v566 = RtlULongLongAdd((unsigned __int64)v753, v466[8], (__int64 *)&v753),
                                  v566 < 0) )
                            {
LABEL_632:
                              v595 = GetProcessHeap();
                              HeapFree(v595, 0, v571);
                              v558 = v747;
                            }
                            else
                            {
                              Size = (SIZE_T)v571;
                              v558 = v747;
                              v741 = (int)v742;
                            }
                          }
                        }
                      }
                    }
                  }
                  v478 = v566 | 0x10000000;
                  if ( v478 < 0 )
                    goto LABEL_595;
                  v770 = 8;
                  v596 = RtlUIntAdd(8u, (int)v746, (int *)&v770);
                  v478 = v599 | v596;
                  if ( (v599 | v596) >= 0 )
                  {
                    v600 = (v770 + 7) & 0xFFFFFFF8;
                    if ( v600 < v770 )
                    {
                      v478 = -1073741675;
                      goto LABEL_595;
                    }
                    v775 = (v770 + 7) & 0xFFFFFFF8;
                    v478 = RtlUIntAdd(v600, v597, (int *)&v775);
                    if ( v478 < 0 )
                      goto LABEL_595;
                    if ( !v761 || (unsigned int)v760 <= 1 )
                    {
                      v478 = -1073741811;
                      goto LABEL_595;
                    }
                    v745 = (size_t)v761;
                    v478 = RtlULongLongAdd((unsigned __int64)v761, 4LL, (__int64 *)&v745);
                    if ( v478 >= 0 )
                    {
                      v478 = RtlULongLongAdd(v745, v601, (__int64 *)&v745);
                      if ( v478 >= 0 )
                      {
                        LODWORD(v742) = *(_DWORD *)v745;
                        v478 = RtlULongLongAdd(v745, 4LL, (__int64 *)&v745);
                        if ( v478 >= 0 )
                        {
                          if ( (unsigned int)v760 > 2 )
                          {
                            v603 = v761;
                            lpMem = v761;
                            Size = v602;
                            v747 = v558;
                            while ( 1 )
                            {
                              LODWORD(v746) = *v603;
                              v478 = RtlULongLongAdd((unsigned __int64)v603, 4LL, (__int64 *)&lpMem);
                              if ( v478 < 0 )
                                break;
                              v478 = RtlULongLongAdd((unsigned __int64)lpMem, (unsigned int)v746, (__int64 *)&lpMem);
                              if ( v478 < 0 )
                                break;
                              v603 = lpMem;
                              if ( (unsigned int)(v604 + 1) >= 2 )
                              {
                                v478 = RtlULongLongAdd((unsigned __int64)lpMem, 4LL, (__int64 *)&lpMem);
                                if ( v478 < 0 )
                                  break;
                                LODWORD(dwBytes) = 4;
                                v478 = RtlUIntAdd(4u, v605, (int *)&dwBytes);
                                if ( v478 < 0 )
                                  goto LABEL_661;
                                v478 = RtlUIntAdd(dwBytes, v606, (int *)&dwBytes);
                                if ( v478 < 0 )
                                  goto LABEL_661;
                                v478 = RtlUIntAdd(dwBytes, (int)v742, (int *)&dwBytes);
                                if ( v478 < 0 )
                                  goto LABEL_661;
                                v478 = RtlUIntAdd(dwBytes, v607, (int *)&dwBytes);
                                if ( v478 < 0 )
                                  goto LABEL_661;
                                v478 = RtlUIntAdd(dwBytes, v608, (int *)&dwBytes);
                                if ( v478 < 0 )
                                  goto LABEL_661;
                                v609 = dwBytes;
                                LODWORD(v749) = dwBytes;
                                if ( (unsigned int)dwBytes > 0x400000 )
                                {
                                  v478 = -2147418113;
                                  break;
                                }
                                goto LABEL_662;
                              }
                            }
                          }
                          else
                          {
                            v478 = -1073741811;
                          }
                        }
                      }
                    }
LABEL_596:
                    if ( !v558 )
                    {
LABEL_598:
                      if ( v466 )
                      {
                        v573 = (void *)*((_QWORD *)v466 + 1);
                        if ( v573 )
                        {
                          v574 = GetProcessHeap();
                          HeapFree(v574, 0, v573);
                          *((_QWORD *)v466 + 1) = 0LL;
                        }
                        v575 = (void *)*((_QWORD *)v466 + 3);
                        if ( v575 )
                        {
                          v576 = GetProcessHeap();
                          HeapFree(v576, 0, v575);
                          *((_QWORD *)v466 + 3) = 0LL;
                        }
                        v577 = (void *)*((_QWORD *)v466 + 5);
                        if ( v577 )
                        {
                          v578 = GetProcessHeap();
                          HeapFree(v578, 0, v577);
                          *((_QWORD *)v466 + 5) = 0LL;
                        }
                        v579 = GetProcessHeap();
                        HeapFree(v579, 0, v466);
                      }
                      v580 = (void *)Size;
                      if ( Size )
                      {
                        v581 = GetProcessHeap();
                        HeapFree(v581, 0, v580);
                      }
                      if ( v467 )
                      {
                        v582 = GetProcessHeap();
                        HeapFree(v582, 0, v467);
                      }
                      v583 = v751;
                      if ( v751 )
                      {
                        v584 = (void *)*((_QWORD *)v751 + 1);
                        if ( v584 )
                        {
                          v585 = GetProcessHeap();
                          HeapFree(v585, 0, v584);
                          *((_QWORD *)v583 + 1) = 0LL;
                        }
                        v586 = (void *)*((_QWORD *)v583 + 3);
                        if ( v586 )
                        {
                          v587 = GetProcessHeap();
                          HeapFree(v587, 0, v586);
                          *((_QWORD *)v583 + 3) = 0LL;
                        }
                        v588 = (void *)*((_QWORD *)v583 + 5);
                        if ( v588 )
                        {
                          v589 = GetProcessHeap();
                          HeapFree(v589, 0, v588);
                          *((_QWORD *)v583 + 5) = 0LL;
                        }
                        v590 = GetProcessHeap();
                        HeapFree(v590, 0, v583);
                      }
                      v591 = v801;
                      if ( v801 )
                      {
                        v592 = GetProcessHeap();
                        HeapFree(v592, 0, v591);
                      }
                      if ( v478 >= 0 && LODWORD(v777[0]) && v777[1] )
                        RtlULongLongAdd((unsigned __int64)v777[1], 4LL, (__int64 *)&v759);
                      goto LABEL_624;
                    }
LABEL_597:
                    v572 = GetProcessHeap();
                    HeapFree(v572, 0, v558);
                    goto LABEL_598;
                  }
LABEL_661:
                  v609 = 0;
                  LODWORD(v749) = 0;
                  if ( v478 < 0 )
                    goto LABEL_595;
LABEL_662:
                  dwBytes = (SIZE_T)v558;
                  v610 = v609;
                  v756 = v466;
                  v759 = v598;
                  v611 = GetProcessHeap();
                  v612 = HeapAlloc(v611, 8u, v610);
                  if ( v612 )
                  {
                    v467 = v612;
                    v613 = v759;
                    if ( !v759 )
                    {
                      v478 = -2147024809;
                      Size = 0LL;
LABEL_672:
                      v558 = (void *)dwBytes;
                      goto LABEL_596;
                    }
                    v791 = v741;
                    v792 = v749;
                    v790[0] = v759;
                    v790[1] = v612;
                    v793 = 0;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                      && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                    {
                      v617 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v790);
                      v615 = v749;
                      v478 = v617 | 0x10000000;
                      if ( v617 >= 0 )
                      {
                        v615 = v792;
                        v618 = v466;
                        v619 = dwBytes;
                        goto LABEL_678;
                      }
                    }
                    else
                    {
                      LastError = GetLastError();
                      v478 = LastError;
                      if ( LastError > 0 )
                        v478 = (unsigned __int16)LastError | 0x80070000;
                      v615 = v749;
                      if ( v478 >= 0 )
                        v478 = -2147467259;
                    }
                    Size = v613;
                    if ( v478 == -805306333 )
                    {
                      v478 = -2147024774;
                      goto LABEL_672;
                    }
                    v619 = dwBytes;
                    v618 = v466;
                    v558 = (void *)dwBytes;
                    if ( v478 < 0 )
                      goto LABEL_596;
                    v613 = v759;
LABEL_678:
                    if ( v615 < 4 )
                    {
LABEL_679:
                      v478 = -805306306;
LABEL_680:
                      Size = v613;
                      v466 = v618;
                      v558 = (void *)v619;
                      goto LABEL_596;
                    }
                    v620 = (unsigned int)*v467;
                    v621 = v467 + 1;
                    LODWORD(v742) = *v467;
                    if ( v467 + 1 < v467 )
                      goto LABEL_792;
                    if ( v615 - 4 < (unsigned int)v620 )
                      goto LABEL_679;
                    v622 = (_DWORD *)((char *)v621 + v620);
                    v759 = v620;
                    v766 = (char *)v621 + v620;
                    if ( (_DWORD *)((char *)v621 + v620) < v621 || (unsigned int)v620 >= 0xFFFFFFFC )
                      goto LABEL_792;
                    if ( v615 - ((_DWORD)v620 + 4) < 4 )
                      goto LABEL_679;
                    v623 = *v622;
                    v624 = v622 + 1;
                    if ( v622 + 1 < v622 )
                      goto LABEL_792;
                    v625 = v620 + 8;
                    if ( (int)v620 + 8 < (unsigned int)(v620 + 4) )
                      goto LABEL_792;
                    if ( v615 - v625 < (unsigned int)v623 )
                      goto LABEL_679;
                    v757 = (char *)v624 + v623;
                    if ( (unsigned int *)((char *)v624 + v623) < v624 )
                      goto LABEL_792;
                    v626 = v625 + v623;
                    LODWORD(v746) = v625 + v623;
                    if ( v625 + (unsigned int)v623 < v625 )
                      goto LABEL_792;
                    if ( v615 - v626 < 4 )
                      goto LABEL_679;
                    v627 = v757;
                    v628 = *(_DWORD *)v757;
                    LODWORD(v753) = *(_DWORD *)v757;
                    v757 = (char *)v757 + 4;
                    if ( v757 < v627 )
                      goto LABEL_792;
                    v629 = v626 + 4;
                    if ( v629 < (unsigned int)v746 )
                      goto LABEL_792;
                    if ( v615 - v629 < v628 )
                      goto LABEL_679;
                    if ( v629 + v628 < v629 )
                    {
LABEL_792:
                      v478 = -805306219;
                      goto LABEL_680;
                    }
                    if ( v615 != v629 + v628 || (_DWORD)v623 + (_DWORD)v620 + v628 + 12LL != v615 )
                      goto LABEL_679;
                    v630 = GetProcessHeap();
                    v745 = (size_t)HeapAlloc(v630, 8u, 0x30uLL);
                    v631 = v745;
                    if ( !v745 )
                    {
                      v466 = v756;
                      v478 = -805306345;
                      Size = v613;
                      goto LABEL_672;
                    }
                    if ( v467 == (_DWORD *)-4LL )
                    {
                      *(_DWORD *)v745 = 0;
                      *(_QWORD *)(v631 + 8) = 0LL;
                    }
                    else
                    {
                      *(_DWORD *)v745 = (_DWORD)v742;
                      v632 = GetProcessHeap();
                      v633 = HeapAlloc(v632, 8u, v759);
                      if ( !v633 )
                        goto LABEL_710;
                      *(_QWORD *)(v631 + 8) = v633;
                      memcpy_0(v633, v467 + 1, v759);
                    }
                    if ( v766 == (LPVOID)-4LL )
                    {
                      *(_DWORD *)(v631 + 16) = 0;
                      *(_QWORD *)(v631 + 24) = 0LL;
LABEL_708:
                      v636 = v757;
                      if ( v757 )
                      {
                        v637 = (unsigned int)v753;
                        *(_DWORD *)(v631 + 32) = (_DWORD)v753;
                        v759 = v637;
                        v638 = GetProcessHeap();
                        v639 = HeapAlloc(v638, 8u, v759);
                        if ( !v639 )
                          goto LABEL_710;
                        *(_QWORD *)(v631 + 40) = v639;
                        memcpy_0(v639, v636, v759);
                      }
                      else
                      {
                        *(_DWORD *)(v631 + 32) = 0;
                        *(_QWORD *)(v631 + 40) = 0LL;
                      }
                      v466 = v756;
                      v751 = (DirectUI *)v631;
                      v640 = 0;
                      lpMem = v756;
                      v747 = (LPVOID)dwBytes;
                      v753 = v467;
                      Size = v613;
                      v558 = (void *)dwBytes;
                      v646 = v751;
                      goto LABEL_720;
                    }
                    *(_DWORD *)(v631 + 16) = v623;
                    v634 = GetProcessHeap();
                    v635 = HeapAlloc(v634, 8u, v623);
                    if ( v635 )
                    {
                      *(_QWORD *)(v631 + 24) = v635;
                      memcpy_0(v635, (char *)v766 + 4, v623);
                      goto LABEL_708;
                    }
LABEL_710:
                    v466 = v756;
                    v640 = -1073741801;
                    Size = v613;
                    v558 = (void *)dwBytes;
                    v747 = (LPVOID)dwBytes;
                    v753 = v467;
                    lpMem = v756;
                    v641 = v745;
                    v751 = 0LL;
                    v757 = *(LPVOID *)(v745 + 8);
                    if ( v757 )
                    {
                      v642 = GetProcessHeap();
                      HeapFree(v642, 0, v757);
                      v641 = v745;
                      *(_QWORD *)(v745 + 8) = 0LL;
                    }
                    v757 = *(LPVOID *)(v641 + 24);
                    if ( v757 )
                    {
                      v643 = GetProcessHeap();
                      HeapFree(v643, 0, v757);
                      v641 = v745;
                      *(_QWORD *)(v745 + 24) = 0LL;
                    }
                    v757 = *(LPVOID *)(v641 + 40);
                    if ( v757 )
                    {
                      v644 = GetProcessHeap();
                      HeapFree(v644, 0, v757);
                      *(_QWORD *)(v745 + 40) = 0LL;
                    }
                    v645 = GetProcessHeap();
                    HeapFree(v645, 0, (LPVOID)v745);
                    v771 = Size;
                    v766 = v558;
                    LODWORD(v746) = -1073741801;
                    v751 = 0LL;
                    v646 = 0LL;
                    v753 = v467;
                    lpMem = v466;
                    v747 = v558;
LABEL_720:
                    v478 = v640 | 0x10000000;
                    if ( v478 < 0 )
                      goto LABEL_596;
                    if ( !v646 || (v766 = (LPVOID)*((_QWORD *)v646 + 1)) == 0LL || !*(_DWORD *)v646 )
                    {
                      v478 = -805306355;
                      goto LABEL_596;
                    }
                    dwBytes = *(unsigned int *)v646 - 8LL;
                    v647 = dwBytes;
                    v759 = (SIZE_T)DirectUI::HAlloc((DirectUI *)dwBytes);
                    v648 = (DirectUI *)v759;
                    if ( !v759 )
                      goto LABEL_748;
                    v649 = (size_t)v766;
                    v650 = v647;
                    v801 = (LPVOID)0x7F1137FAB69605ELL;
                    v651 = 0;
                    LOBYTE(v744) = 0;
                    v652 = v759;
                    v745 = (size_t)v766;
                    v653 = 0;
                    v757 = (LPVOID)v759;
                    v654 = v650 & 7;
                    if ( v654 )
                    {
                      v655 = 0;
                      LODWORD(v742) = 0;
                      v656 = 56;
                      v657 = (unsigned __int8 *)v745;
                      do
                      {
                        v658 = *v657++;
                        if ( (unsigned int)v655 >= 4 )
                          LODWORD(v6) = (v658 << v656) | v6;
                        else
                          v653 |= v658 << (v656 - 32);
                        v656 -= 8;
                        v655 = (_DWORD)v742 + 1;
                        LODWORD(v742) = v655;
                      }
                      while ( v655 < v654 );
                      v16 = v737;
                      LODWORD(v756) = v653;
                      v659 = v653 ^ 0x92F65A5;
                      LODWORD(v765) = v6;
                      v745 = (size_t)v657;
                      v660 = 0;
                      v661 = v757;
                      v662 = v653 ^ 0x92F65A5;
                      v663 = v6 ^ 0x699A899C;
                      v753 = v467;
                      lpMem = v466;
                      v747 = v558;
                      do
                      {
                        v757 = v661 + 1;
                        if ( v660 >= 4 )
                        {
                          v663 = __ROL4__(v663, 8);
                          v664 = v663;
                        }
                        else
                        {
                          v662 = __ROL4__(v662, 8);
                          v664 = v662;
                        }
                        *v661 = v664;
                        ++v660;
                        v661 = v757;
                      }
                      while ( (int)v660 < v654 );
                      v648 = (DirectUI *)v759;
                      v652 = (SIZE_T)v757;
                      v651 = v744;
                      if ( (unsigned int)v654 > 4 )
                      {
                        v653 = ((unsigned int)v6 ^ 0x699A899C) >> (8 * (8 - v654)) << (8 * (8 - v654));
LABEL_739:
                        v649 = v745;
                        goto LABEL_740;
                      }
                      v653 = 0;
                      if ( (unsigned int)v654 >= 4 )
                        goto LABEL_739;
                      v649 = v745;
                      v659 = v659 >> (8 * (4 - v654)) << (8 * (4 - v654));
                    }
                    else
                    {
                      LODWORD(v756) = 0;
                      v659 = 0;
                    }
LABEL_740:
                    v757 = (LPVOID)(dwBytes >> 3);
                    if ( dwBytes >> 3 )
                    {
                      v665 = HIDWORD(v801);
                      v666 = (_BYTE *)(v652 + 7);
                      v667 = (int)v756;
                      v668 = (unsigned __int8 *)(v649 + 2);
                      v669 = (char *)v757;
                      v670 = HIDWORD(v801) ^ 0xAB69605E;
                      LODWORD(v742) = WORD2(v801);
                      LODWORD(v746) = WORD1(v801);
                      LODWORD(v749) = 24670;
                      do
                      {
                        v671 = *(v668 - 1) | (*(v668 - 2) << 8);
                        v672 = v668[2] << 8;
                        v673 = *v668;
                        v668 += 8;
                        v674 = *(v668 - 7) | ((v673 | (v671 << 8)) << 8);
                        v675 = v674 ^ v659;
                        v676 = *(v668 - 3) | ((*(v668 - 4) | ((*(v668 - 5) | v672) << 8)) << 8);
                        v677 = v675 ^ v676 ^ v653 ^ v670;
                        v678 = (__ROL4__(v677, 10) + (_DWORD)v742 * __ROL4__(v677 + 1419157410, 5)) ^ v675;
                        v679 = (WORD1(v801) * __ROR4__(v665 + v678, 9) - __ROL4__(v678, 2)) ^ v677;
                        v680 = (v749 * (v679 - (_DWORD)v742) - (v679 >> 13)) ^ v678;
                        v681 = (HIWORD(v801) * __ROL4__(v680 ^ WORD1(v801), 6) - __ROL4__(v680, 2)) ^ v679;
                        v682 = (v665 - (v681 ^ 0xAB69605E)) ^ v680;
                        v683 = ((_DWORD)v746 * (v682 ^ (unsigned int)v742)) ^ __ROR4__(v682, 6) ^ v681;
                        v684 = (__ROL4__(v683, 2) + v749 * __ROR4__(v665 + v683, 15)) ^ v682;
                        v685 = (HIWORD(v801) * __ROR4__(v684 + 1419157410, 14) - __ROL4__(v684, 8)) ^ v683;
                        v686 = __ROR4__(v685, 10) ^ ((_DWORD)v742 * __ROR4__(v685 ^ 0xAB69605E, 12)) ^ v684;
                        v687 = (v686 >> 10) ^ (WORD1(v801) * (v686 ^ HIWORD(v801))) ^ v685;
                        v688 = (HIWORD(v801) * (v749 + __ROR4__(~v687, 5))) ^ v686;
                        v689 = v687 ^ (v688 - HIWORD(v801)) ^ 0xAB69605E;
                        v690 = ((v689 >> 2) + (_DWORD)v742 * __ROL4__(v689 ^ HIWORD(v801), 2)) ^ v688;
                        v691 = (__ROL4__(v690, 7) + WORD1(v801) * __ROR4__(v690 - v665, 6)) ^ v689;
                        v692 = (v749 * (v691 ^ (unsigned int)v742) + __ROR4__(v691, 9)) ^ v690;
                        v693 = (__ROL4__(v692, 7) + HIWORD(v801) * __ROL4__(v692 ^ WORD1(v801), 5)) ^ v691;
                        v694 = v693 ^ v670 ^ v692;
                        v695 = ((_DWORD)v742 * (__ROR4__(v694, 3) - WORD1(v801))) ^ v693;
                        v696 = (v749 * __ROR4__(v695 - v665, 1) - __ROR4__(v695, 6)) ^ v694;
                        v697 = (__ROL4__(v696, 14) + HIWORD(v801) * __ROL4__(v696 - 1419157410, 3)) ^ v695;
                        v698 = ((_DWORD)v742 * __ROL4__(v697 - 1419157410, 15) - __ROR4__(v697, 14)) ^ v696;
                        v699 = (v698 >> 3) ^ (WORD1(v801) * (v698 ^ v749)) ^ v697;
                        v700 = v699 ^ v665;
                        v701 = v699;
                        v702 = (unsigned int)v765 ^ v699;
                        LODWORD(v765) = v676;
                        v703 = v667 ^ __ROL4__(v701, 2) ^ (v749 * __ROL4__(v700, 4));
                        v667 = v674;
                        v704 = v703 ^ v698;
                        *(v666 - 4) = v704;
                        *v666 = v702;
                        v666 += 8;
                        v705 = __ROR4__(v704, 8);
                        *(v666 - 13) = v705;
                        v706 = __ROR4__(v702, 8);
                        *(v666 - 9) = v706;
                        v707 = __ROR4__(v705, 8);
                        *(v666 - 14) = v707;
                        v708 = __ROR4__(v706, 8);
                        *(v666 - 10) = v708;
                        v709 = __ROR4__(v707, 8);
                        v710 = __ROR4__(v708, 8);
                        *(v666 - 15) = v709;
                        *(v666 - 11) = v710;
                        v653 = __ROR4__(v710, 8);
                        v659 = __ROR4__(v709, 8);
                        --v669;
                      }
                      while ( v669 );
                      v651 = v744;
                      v16 = v737;
                      v466 = (unsigned int *)lpMem;
                      v467 = v753;
                      v558 = v747;
                      v648 = (DirectUI *)v759;
                    }
                    for ( i = 0LL; i < dwBytes; ++i )
                      v651 ^= *((_BYTE *)v648 + i);
                    v712 = Size;
                    v713 = v751;
                    lpMem = v558;
                    if ( v651 != *(_QWORD *)((char *)v766 + dwBytes) )
                    {
                      DirectUI::HFree(v648, v766);
LABEL_748:
                      v478 = -805306367;
                      v801 = 0LL;
                      goto LABEL_596;
                    }
                    LODWORD(v749) = 0;
                    v765 = v648;
                    if ( (unsigned int)dwBytes >= 4 )
                    {
                      LODWORD(v742) = *(_DWORD *)v648;
                      v714 = RtlULongLongAdd((unsigned __int64)v648, 4LL, (__int64 *)&v765);
                      v801 = v715;
                      v716 = v714;
                      v751 = v717;
                      Size = v712;
                      if ( v714 < 0 )
                        goto LABEL_791;
                      v718 = RtlUIntAdd(0, 4, (int *)&v749);
                      v801 = v648;
                      v716 = v718;
                      v751 = v713;
                      Size = v712;
                      if ( v718 < 0 )
                        goto LABEL_791;
                      if ( (unsigned int)(dwBytes - v749) >= 4 )
                      {
                        LODWORD(v753) = *(_DWORD *)v765;
                        v719 = RtlULongLongAdd((unsigned __int64)v765, 4LL, (__int64 *)&v765);
                        v801 = v720;
                        v716 = v719;
                        v751 = v721;
                        Size = v712;
                        if ( v719 < 0 )
                          goto LABEL_791;
                        v722 = RtlUIntAdd(v749, 4, (int *)&v749);
                        v801 = v648;
                        v716 = v722;
                        v751 = v713;
                        Size = v712;
                        if ( v722 < 0 )
                          goto LABEL_791;
                        if ( (int)dwBytes - (int)v749 >= (unsigned int)v753 )
                        {
                          v716 = RtlUIntAdd(v749, (int)v753, (int *)&v749);
                          v801 = v648;
                          v558 = lpMem;
                          v751 = v713;
                          Size = v712;
                          if ( v716 < 0 )
                            goto LABEL_791;
                          v745 = (unsigned int)v753;
                          if ( (char *)v648 + (unsigned int)dwBytes >= (char *)v765 + (unsigned int)v753
                            && (unsigned __int64)(unsigned int)dwBytes
                             + (DirectUI *)((char *)v648 - (unsigned int)v753)
                             - (DirectUI *)v765 < 8 )
                          {
                            v766 = 0LL;
                            v558 = lpMem;
                            v747 = lpMem;
                            v716 = 0;
                            LODWORD(v756) = 0;
                            v801 = v648;
                            v751 = v713;
                            Size = v712;
                            if ( !v765 )
                              goto LABEL_776;
                            v767 = v765;
                            v723 = RtlULongLongAdd((unsigned __int64)v765, v745, (__int64 *)&v752);
                            v801 = v724;
                            v716 = v723;
                            v751 = v725;
                            Size = v712;
                            v747 = v558;
                            if ( v723 < 0 )
                              goto LABEL_784;
                            v726 = v752;
                            v801 = v724;
                            v751 = v725;
                            Size = v712;
                            v747 = v558;
                            if ( (unsigned __int64)v767 < v752 )
                            {
                              v801 = v724;
                              v727 = v725;
                              v751 = v725;
                              v728 = v767;
                              Size = v712;
                              v747 = v558;
                              while ( 1 )
                              {
                                v767 = v727;
                                v716 = RtlULongLongAdd((unsigned __int64)v728, 4LL, (__int64 *)&v757);
                                if ( v716 < 0 )
                                  break;
                                if ( (unsigned __int64)v757 > v752 )
                                  goto LABEL_773;
                                v716 = RtlUIntAdd(4u, *v729, (int *)&v746);
                                if ( v716 < 0 )
                                  goto LABEL_791;
                                v731 = RtlULongLongAdd(v730, (unsigned int)v746, (__int64 *)&v778);
                                v801 = v732;
                                v716 = v731;
                                v751 = v727;
                                Size = v712;
                                v747 = v558;
                                if ( v731 < 0 )
                                  break;
                                v728 = v778;
                                v726 = v752;
                                v801 = v732;
                                v751 = v727;
                                Size = v712;
                                if ( (unsigned __int64)v778 > v752 )
                                  goto LABEL_773;
                                LODWORD(v756) = (_DWORD)v756 + 1;
                                v747 = v558;
                                if ( (unsigned __int64)v778 >= v752 )
                                {
                                  v801 = v732;
                                  v751 = v727;
                                  Size = v712;
                                  v747 = v558;
                                  goto LABEL_775;
                                }
                              }
LABEL_784:
                              v558 = v747;
                              if ( v716 < 0 || (_DWORD)v742 == LODWORD(v777[0]) )
                                goto LABEL_791;
                              goto LABEL_790;
                            }
                            v728 = v767;
LABEL_775:
                            if ( v728 == (void *)v726 )
                            {
LABEL_776:
                              if ( (_DWORD)v753 )
                              {
                                v733 = GetProcessHeap();
                                v734 = v745;
                                v766 = HeapAlloc(v733, 8u, v745);
                                v735 = v766;
                                if ( !v766 )
                                {
                                  v716 = -1073741801;
                                  goto LABEL_791;
                                }
                                v716 = 0;
                              }
                              else
                              {
                                v734 = v745;
                                v735 = 0LL;
                              }
                              if ( v765 )
                                memcpy_0(v735, v765, v734);
                              v777[1] = v766;
                              LODWORD(v777[0]) = (_DWORD)v756;
                              goto LABEL_784;
                            }
LABEL_773:
                            v716 = -1073741811;
LABEL_791:
                            v478 = v716 | 0x10000000;
                            goto LABEL_596;
                          }
                          v558 = lpMem;
                        }
                      }
                      Size = v712;
                    }
                    v751 = v713;
                    v801 = v648;
LABEL_790:
                    v716 = -1073741762;
                    goto LABEL_791;
                  }
                  goto LABEL_594;
                }
LABEL_624:
                v414 = v802;
                v413 = v750;
                goto LABEL_491;
              }
LABEL_489:
              v414 = v420;
              goto LABEL_490;
            }
            if ( !v768[1] )
            {
LABEL_406:
              v16 = -1073741811;
              goto LABEL_251;
            }
            v372 = v768[1];
            pcchLength = (size_t)v768[1];
            v737 = RtlULongLongAdd((unsigned __int64)v768[1], 4LL, (__int64 *)&pcchLength);
            v16 = v737;
            if ( v737 < 0 )
              goto LABEL_462;
            v374 = (int *)pcchLength;
            if ( !*v372 )
              v374 = 0LL;
            if ( *v372 == (_DWORD)v373 )
            {
              v16 = *v374;
              v737 = *v374;
              if ( *v374 == -805306333 )
              {
                v375 = -2147024774;
              }
              else
              {
                v375 = *v374;
                if ( v16 != -2147024774 && v16 < 0 )
                  goto LABEL_462;
              }
              if ( LODWORD(v768[0]) != 6 )
                goto LABEL_250;
              if ( !v768[1] )
                goto LABEL_406;
              lpMem = v768[1];
              v737 = RtlULongLongAdd((unsigned __int64)v768[1], v373, (__int64 *)&lpMem);
              v16 = v737;
              if ( v737 < 0 )
                goto LABEL_462;
              v737 = RtlULongLongAdd((unsigned __int64)lpMem, v376, (__int64 *)&lpMem);
              v16 = v737;
              if ( v737 < 0 )
                goto LABEL_462;
              v737 = RtlULongLongAdd((unsigned __int64)lpMem, v377, (__int64 *)&lpMem);
              v16 = v737;
              if ( v737 < 0 )
                goto LABEL_462;
              v380 = (LPVOID *)lpMem;
              if ( !v378 )
                v380 = 0LL;
              if ( v378 == 8 )
              {
                v757 = *v380;
                if ( v768[1] )
                {
                  v381 = v768[1];
                  lpMem = v768[1];
                  while ( 1 )
                  {
                    v737 = RtlULongLongAdd((unsigned __int64)v381, v379, (__int64 *)&lpMem);
                    v16 = v737;
                    if ( v737 < 0 )
                      goto LABEL_462;
                    v737 = RtlULongLongAdd((unsigned __int64)lpMem, v382, (__int64 *)&lpMem);
                    v16 = v737;
                    if ( v737 < 0 )
                      goto LABEL_462;
                    v381 = lpMem;
                    if ( (unsigned int)(v383 + 1) >= 2 )
                    {
                      v737 = RtlULongLongAdd((unsigned __int64)lpMem, v379, (__int64 *)&lpMem);
                      v16 = v737;
                      if ( v737 < 0 )
                        goto LABEL_462;
                      v386 = lpMem;
                      if ( !v384 )
                        v386 = 0LL;
                      if ( v384 != (_DWORD)v385 )
                        goto LABEL_411;
                      LODWORD(v742) = *v386;
                      if ( !v768[1] )
                        goto LABEL_406;
                      v387 = v768[1];
                      lpMem = v768[1];
                      while ( 1 )
                      {
                        v737 = RtlULongLongAdd((unsigned __int64)v387, v385, (__int64 *)&lpMem);
                        v16 = v737;
                        if ( v737 < 0 )
                          goto LABEL_462;
                        v737 = RtlULongLongAdd((unsigned __int64)lpMem, v388, (__int64 *)&lpMem);
                        v16 = v737;
                        if ( v737 < 0 )
                          goto LABEL_462;
                        v387 = lpMem;
                        if ( (unsigned int)(v389 + 1) >= 3 )
                        {
                          v737 = RtlULongLongAdd((unsigned __int64)lpMem, v385, (__int64 *)&lpMem);
                          v16 = v737;
                          if ( v737 >= 0 )
                          {
                            v390 = (unsigned int *)v768[1];
                            lpMem = v768[1];
                            while ( 1 )
                            {
                              v391 = *v390;
                              v737 = RtlULongLongAdd((unsigned __int64)v390, 4LL, (__int64 *)&lpMem);
                              v16 = v737;
                              if ( v737 < 0 )
                                break;
                              v737 = RtlULongLongAdd((unsigned __int64)lpMem, v391, (__int64 *)&lpMem);
                              v16 = v737;
                              if ( v737 < 0 )
                                break;
                              v390 = (unsigned int *)lpMem;
                              if ( (unsigned int)(v392 + 1) >= 4 )
                              {
                                v737 = RtlULongLongAdd((unsigned __int64)lpMem, 4LL, (__int64 *)&lpMem);
                                v16 = v737;
                                if ( v737 < 0 )
                                  goto LABEL_462;
                                v394 = (unsigned int *)lpMem;
                                if ( !v393 )
                                  v394 = 0LL;
                                if ( v393 == 4 )
                                {
                                  v395 = (unsigned int *)v768[1];
                                  v396 = *v394;
                                  lpMem = v768[1];
                                  while ( 1 )
                                  {
                                    v397 = *v395;
                                    v737 = RtlULongLongAdd((unsigned __int64)v395, 4LL, (__int64 *)&lpMem);
                                    v16 = v737;
                                    if ( v737 < 0 )
                                      goto LABEL_462;
                                    v737 = RtlULongLongAdd((unsigned __int64)lpMem, v397, (__int64 *)&lpMem);
                                    v16 = v737;
                                    if ( v737 < 0 )
                                      goto LABEL_462;
                                    v395 = (unsigned int *)lpMem;
                                    if ( (unsigned int)(v398 + 1) >= 5 )
                                    {
                                      v399 = RtlULongLongAdd((unsigned __int64)lpMem, 4LL, (__int64 *)&lpMem);
                                      v737 = v399;
                                      v16 = v399;
                                      if ( v399 < 0 )
                                      {
                                        v737 = v399;
                                        goto LABEL_462;
                                      }
                                      v403 = (int *)lpMem;
                                      if ( !v400 )
                                        v403 = 0LL;
                                      if ( v400 == 4 )
                                      {
                                        if ( v778 != v757 )
                                          goto LABEL_250;
                                        v404 = *v403;
                                        v774 = (int)v742;
                                        v740 = v404;
                                        if ( v396 > 4 || (unsigned int)v401 > 4 )
                                        {
                                          v16 = -2147024774;
                                          v14 = v404;
                                          v737 = -2147024774;
                                        }
                                        else
                                        {
                                          memcpy_0(v781, v402, v401);
                                          v14 = v740;
                                          if ( v375 )
                                          {
                                            v16 = v375;
                                            v737 = v375;
                                          }
                                        }
                                        goto LABEL_463;
                                      }
                                      goto LABEL_411;
                                    }
                                  }
                                }
                                goto LABEL_411;
                              }
                            }
                          }
                          goto LABEL_462;
                        }
                      }
                    }
                  }
                }
                goto LABEL_406;
              }
            }
LABEL_411:
            v16 = -1073741789;
            goto LABEL_251;
          }
          v118 = 0;
          v119 = 0LL;
          LOBYTE(v744) = 0;
          if ( v117 )
          {
            do
              v118 ^= *((_BYTE *)v106 + v119++);
            while ( v119 < v117 );
            LOBYTE(v744) = v118;
          }
          v120 = v752;
          v745 = v752;
          v802 = (unsigned __int8 *)0xC81ECB17B1B54A58LL;
          v121 = -1;
          v738 = 0;
          LODWORD(v753) = 0;
          v122 = (unsigned __int8 *)v106;
          v123 = 0;
          v124 = v117 & 7;
          if ( (v117 & 7) != 0 )
          {
            v125 = 0;
            v126 = 0;
            LODWORD(v742) = 0;
            v127 = 56;
            do
            {
              v128 = *v122++;
              if ( (unsigned int)v125 >= 4 )
                v126 |= v128 << v127;
              else
                v123 |= v128 << (v127 - 32);
              v127 -= 8;
              v125 = (_DWORD)v742 + 1;
              v738 = v126;
              LODWORD(v753) = v123;
              LODWORD(v742) = v125;
            }
            while ( v125 < (int)v124 );
            v123 ^= 0xB17A307A;
            v129 = (_BYTE *)v745;
            v130 = v126 ^ 0x42F6B18D;
            v131 = v130;
            v750 = v106;
            v132 = v123;
            v133 = 0;
            do
            {
              pcchLength = (size_t)(v129 + 1);
              if ( v133 >= 4 )
              {
                v131 = __ROL4__(v131, 8);
                v134 = v131;
              }
              else
              {
                v132 = __ROL4__(v132, 8);
                v134 = v132;
              }
              *v129 = v134;
              ++v133;
              v129 = (_BYTE *)pcchLength;
            }
            while ( (int)v133 < (int)v124 );
            v120 = pcchLength;
            v745 = pcchLength;
            v108 = 0LL;
            if ( v124 <= 4 )
            {
              v121 = 0;
              if ( v124 < 4 )
              {
                v123 = v123 >> (8 * (4 - v124)) << (8 * (4 - v124));
                v120 = v745;
              }
            }
            else
            {
              v121 = v130 >> (8 * (8 - v124)) << (8 * (8 - v124));
              v120 = pcchLength;
            }
          }
          v135 = (unsigned int)dwBytes;
          if ( (unsigned __int64)(unsigned int)dwBytes >> 3 )
          {
            v136 = (_BYTE *)(v120 + 7);
            v137 = WORD2(v802);
            v138 = (unsigned __int64)(unsigned int)dwBytes >> 3;
            v139 = v738;
            v140 = (int)v753;
            LODWORD(v742) = WORD1(v802);
            LODWORD(dwBytes) = HIWORD(v802);
            v141 = v122 + 2;
            do
            {
              v142 = *(v141 - 1) | (*(v141 - 2) << 8);
              v143 = v141[2] << 8;
              v144 = *v141;
              v141 += 8;
              v145 = *(v141 - 7) | ((v144 | (v142 << 8)) << 8);
              v146 = *(v141 - 3) | ((*(v141 - 4) | ((*(v141 - 5) | v143) << 8)) << 8);
              v147 = v146 ^ v121;
              v148 = v123 ^ v145 ^ (v147 - 19032);
              v149 = __ROR4__(v148, 15);
              v150 = HIDWORD(v802) ^ v148;
              v151 = (__ROR4__(v150, 7) + WORD1(v802) * v149) ^ v147;
              v152 = (v137 * __ROR4__(v151 - 1313519016, 9) - __ROR4__(v151, 10)) ^ v150;
              v153 = (__ROL4__(v152, 5) + HIWORD(v802) * __ROL4__(v137 ^ v152, 4)) ^ v151;
              v154 = (HIDWORD(v802) - (v153 ^ 0xB1B54A58)) ^ v152;
              v155 = (WORD1(v802) * (v154 - 19032) - (v154 >> 6)) ^ v153;
              v156 = (19032 * (v137 ^ __ROR4__(v155, 15))) ^ v154;
              v157 = (v137 * (HIWORD(v802) + __ROR4__(~v156, 3))) ^ v155;
              v158 = (v157 - 19032 - HIDWORD(v802)) ^ v156;
              v159 = ((_DWORD)v742 * (dwBytes ^ v158)) ^ __ROR4__(v158, 10) ^ v157;
              v160 = __ROR4__(v159, 3) ^ (v137 * __ROL4__(v159 ^ 0x4A58, 6)) ^ v158;
              v161 = (19032 * (__ROR4__(v160, 15) - HIWORD(v802))) ^ v159;
              v162 = (v161 >> 15) ^ (19032 * __ROL4__(v161 - v137, 3)) ^ (v161 >> 1) ^ (19032 * (HIWORD(v802) ^ v161)) ^ v160;
              v163 = (WORD1(v802) * (v162 - v137) - (v162 >> 13)) ^ v161;
              v164 = __ROR4__(v163, 11) ^ (v137 * __ROR4__(-1313519016 - v163, 9)) ^ v162;
              v165 = (v164 - HIWORD(v802) + 1313519016) ^ v163;
              v166 = (19032 * ((unsigned int)v742 ^ v165) - __ROR4__(v165, 7)) ^ v164;
              v167 = (WORD1(v802) * __ROL4__(HIWORD(v802) ^ v166, 4) - __ROR4__(v166, 16)) ^ v165;
              v168 = (__ROR4__(v167, 4) + v137 * __ROR4__(-1313519016 - v167, 10)) ^ v166;
              v169 = __ROR4__(v168, 9) ^ (HIWORD(v802) * __ROR4__(v168 + 1313519016, 4)) ^ v167;
              v170 = (19032 * __ROL4__(HIDWORD(v802) ^ v169, 8) - __ROL4__(v169, 2)) ^ v168;
              v171 = (WORD1(v802) * __ROR4__(HIDWORD(v802) - v170, 11) - __ROR4__(v170, 12)) ^ v169;
              v172 = (v171 >> 8) ^ (v137 * (WORD1(v802) ^ v171)) ^ v170;
              v173 = v172 ^ HIDWORD(v802) ^ v171;
              v174 = v140 ^ v172;
              *(v136 - 4) = v174;
              v175 = v139 ^ v173 ^ 0xB1B54A58;
              v176 = __ROR4__(v174, 8);
              *v136 = v175;
              v140 = v145;
              *(v136 - 5) = v176;
              v136 += 8;
              v177 = __ROR4__(v175, 8);
              v139 = v146;
              *(v136 - 9) = v177;
              v178 = __ROR4__(v176, 8);
              *(v136 - 14) = v178;
              v179 = __ROR4__(v177, 8);
              *(v136 - 10) = v179;
              v180 = __ROR4__(v178, 8);
              v181 = __ROR4__(v179, 8);
              *(v136 - 15) = v180;
              *(v136 - 11) = v181;
              v121 = __ROR4__(v181, 8);
              v123 = __ROR4__(v180, 8);
              --v138;
            }
            while ( v138 );
            v118 = v744;
            LODWORD(v6) = 0;
            v106 = v750;
            v107 = 0LL;
            v135 = (unsigned __int64)lpMem;
            v108 = 0LL;
          }
          *(_QWORD *)(v752 + v135) = v118;
          v796 = 8LL;
          v797 = 160LL;
          v182 = GetProcessHeap();
          lpMem = HeapAlloc(v182, 8u, 0x30uLL);
          v183 = lpMem;
          if ( lpMem )
          {
            *(_DWORD *)lpMem = Size;
            v185 = GetProcessHeap();
            v186 = HeapAlloc(v185, 8u, (unsigned int)Size);
            if ( !v186 )
              goto LABEL_179;
            v183[1] = v186;
            memcpy_0(v186, (const void *)v752, (unsigned int)Size);
            *((_DWORD *)v183 + 4) = 160;
            v187 = GetProcessHeap();
            v188 = HeapAlloc(v187, 8u, 0xA0uLL);
            if ( !v188 )
              goto LABEL_179;
            v183[3] = v188;
            *v188 = xmmword_180755A20[0];
            v188[1] = xmmword_180755A20[1];
            v188[2] = xmmword_180755A20[2];
            v188[3] = xmmword_180755A20[3];
            v188[4] = xmmword_180755A20[4];
            v188[5] = xmmword_180755A20[5];
            v188[6] = xmmword_180755A20[6];
            v188[7] = xmmword_180755A20[7];
            v188[8] = xmmword_180755A20[8];
            v188[9] = xmmword_180755A20[9];
            *((_DWORD *)v183 + 8) = 8;
            v189 = GetProcessHeap();
            v190 = HeapAlloc(v189, 8u, 8uLL);
            if ( v190 )
            {
              v183[5] = v190;
              *v190 = qword_180755A18;
              v196 = (int *)v183;
              v184 = 0;
              v107 = v196;
              v801 = 0LL;
            }
            else
            {
LABEL_179:
              v184 = -1073741801;
              v191 = lpMem;
              v801 = 0LL;
              pcchLength = *((_QWORD *)lpMem + 1);
              if ( pcchLength )
              {
                v192 = GetProcessHeap();
                HeapFree(v192, 0, (LPVOID)pcchLength);
                v191 = lpMem;
                *((_QWORD *)lpMem + 1) = 0LL;
              }
              pcchLength = v191[3];
              if ( pcchLength )
              {
                v193 = GetProcessHeap();
                HeapFree(v193, 0, (LPVOID)pcchLength);
                v191 = lpMem;
                *((_QWORD *)lpMem + 3) = 0LL;
              }
              pcchLength = v191[5];
              if ( pcchLength )
              {
                v194 = GetProcessHeap();
                HeapFree(v194, 0, (LPVOID)pcchLength);
                *((_QWORD *)lpMem + 5) = 0LL;
              }
              v195 = GetProcessHeap();
              HeapFree(v195, 0, lpMem);
            }
          }
          else
          {
            v184 = -1073741801;
          }
          v750 = v106;
          v197 = GetProcessHeap();
          HeapFree(v197, 0, (LPVOID)v752);
          v198 = v801;
          if ( v801 )
          {
            pcchLength = *((_QWORD *)v801 + 1);
            if ( pcchLength )
            {
              v199 = GetProcessHeap();
              HeapFree(v199, 0, (LPVOID)pcchLength);
              v198 = v801;
              *((_QWORD *)v801 + 1) = 0LL;
            }
            pcchLength = v198[3];
            if ( pcchLength )
            {
              v200 = GetProcessHeap();
              HeapFree(v200, 0, (LPVOID)pcchLength);
              v198 = v801;
              *((_QWORD *)v801 + 3) = 0LL;
            }
            pcchLength = v198[5];
            if ( pcchLength )
            {
              v201 = GetProcessHeap();
              HeapFree(v201, 0, (LPVOID)pcchLength);
              *((_QWORD *)v801 + 5) = 0LL;
            }
            v202 = GetProcessHeap();
            HeapFree(v202, 0, v801);
            v750 = v106;
          }
          v16 = v184 | 0x10000000;
          v737 = v16;
          if ( v16 < 0 )
            goto LABEL_224;
          v203 = *v107;
          LODWORD(dwBytes) = 4;
          v205 = RtlUIntAdd(4u, v203, (int *)&dwBytes);
          if ( v205 >= 0 )
          {
            v205 = RtlUIntAdd(dwBytes, v204, (int *)&dwBytes);
            if ( v205 >= 0 )
            {
              v205 = RtlUIntAdd(dwBytes, v107[4], (int *)&dwBytes);
              if ( v205 >= 0 )
              {
                v205 = RtlUIntAdd(dwBytes, v206, (int *)&dwBytes);
                if ( v205 >= 0 )
                {
                  v205 = RtlUIntAdd(dwBytes, v107[8], (int *)&dwBytes);
                  if ( v205 >= 0 )
                  {
                    LODWORD(v742) = dwBytes;
                    v207 = dwBytes;
                    v208 = GetProcessHeap();
                    v209 = HeapAlloc(v208, 8u, v207);
                    v210 = v209;
                    if ( !v209 )
                      goto LABEL_270;
                    v801 = v209;
                    *v209 = *v107;
                    v205 = RtlULongLongAdd((unsigned __int64)v209, 4LL, (__int64 *)&v801);
                    if ( v205 < 0 )
                      goto LABEL_210;
                    memcpy_0(v801, *((const void **)v107 + 1), (unsigned int)*v107);
                    v205 = RtlULongLongAdd((unsigned __int64)v801, (unsigned int)*v107, (__int64 *)&v801);
                    if ( v205 < 0 )
                      goto LABEL_210;
                    v211 = v801;
                    *(_DWORD *)v801 = v107[4];
                    v205 = RtlULongLongAdd((unsigned __int64)v211, 4LL, (__int64 *)&v801);
                    if ( v205 < 0
                      || (memcpy_0(v801, *((const void **)v107 + 3), (unsigned int)v107[4]),
                          v205 = RtlULongLongAdd((unsigned __int64)v801, (unsigned int)v107[4], (__int64 *)&v801),
                          v205 < 0)
                      || (v212 = v801,
                          *(_DWORD *)v801 = v107[8],
                          v205 = RtlULongLongAdd((unsigned __int64)v212, 4LL, (__int64 *)&v801),
                          v205 < 0)
                      || (memcpy_0(v801, *((const void **)v107 + 5), (unsigned int)v107[8]),
                          v205 = RtlULongLongAdd((unsigned __int64)v801, (unsigned int)v107[8], (__int64 *)&v801),
                          v205 < 0) )
                    {
LABEL_210:
                      v213 = GetProcessHeap();
                      HeapFree(v213, 0, v210);
                      v106 = v750;
                    }
                    else
                    {
                      v746 = v210;
                      v106 = v750;
                      LODWORD(v756) = (_DWORD)v742;
                    }
                  }
                }
              }
            }
          }
          v16 = v205 | 0x10000000;
          v737 = v16;
          if ( v16 < 0 )
            goto LABEL_224;
          v769 = 8;
          v214 = RtlUIntAdd(8u, v749, (int *)&v769);
          v16 = v217 | v214;
          v737 = v217 | v214;
          if ( (v217 | v214) >= 0 )
          {
            v218 = (v769 + 7) & 0xFFFFFFF8;
            if ( v218 < v769 )
            {
              v16 = -1073741675;
LABEL_267:
              v737 = v16;
              goto LABEL_224;
            }
            v776 = (v769 + 7) & 0xFFFFFFF8;
            v737 = RtlUIntAdd(v218, v215, (int *)&v776);
            v16 = v737;
            if ( v737 < 0 )
              goto LABEL_224;
            if ( !Src[1] || LODWORD(Src[0]) <= 1 )
            {
              v16 = -1073741811;
              goto LABEL_267;
            }
            lpMem = Src[1];
            v737 = RtlULongLongAdd((unsigned __int64)Src[1], 4LL, (__int64 *)&lpMem);
            v16 = v737;
            if ( v737 >= 0 )
            {
              v737 = RtlULongLongAdd((unsigned __int64)lpMem, v219, (__int64 *)&lpMem);
              v16 = v737;
              if ( v737 >= 0 )
              {
                LODWORD(v753) = *(_DWORD *)lpMem;
                v737 = RtlULongLongAdd((unsigned __int64)lpMem, 4LL, (__int64 *)&lpMem);
                v16 = v737;
                if ( v737 >= 0 )
                {
                  if ( LODWORD(Src[0]) > 2 )
                  {
                    v242 = Src[1];
                    lpMem = Src[1];
                    v746 = v220;
                    v750 = v106;
                    while ( 1 )
                    {
                      LODWORD(v742) = *v242;
                      v737 = RtlULongLongAdd((unsigned __int64)v242, 4LL, (__int64 *)&lpMem);
                      v16 = v737;
                      if ( v737 < 0 )
                        break;
                      v737 = RtlULongLongAdd((unsigned __int64)lpMem, (unsigned int)v742, (__int64 *)&lpMem);
                      v16 = v737;
                      if ( v737 < 0 )
                        break;
                      v242 = lpMem;
                      if ( (unsigned int)(v243 + 1) >= 2 )
                      {
                        v737 = RtlULongLongAdd((unsigned __int64)lpMem, 4LL, (__int64 *)&lpMem);
                        v16 = v737;
                        if ( v737 < 0 )
                          break;
                        LODWORD(dwBytes) = 4;
                        v737 = RtlUIntAdd(4u, v244, (int *)&dwBytes);
                        v16 = v737;
                        if ( v737 < 0 )
                          goto LABEL_263;
                        v737 = RtlUIntAdd(dwBytes, v245, (int *)&dwBytes);
                        v16 = v737;
                        if ( v737 < 0
                          || (v737 = RtlUIntAdd(dwBytes, (int)v753, (int *)&dwBytes), v16 = v737, v737 < 0)
                          || (v737 = RtlUIntAdd(dwBytes, v246, (int *)&dwBytes), v16 = v737, v737 < 0)
                          || (v737 = RtlUIntAdd(dwBytes, v247, (int *)&dwBytes), v16 = v737, v737 < 0) )
                        {
LABEL_263:
                          if ( v16 < 0 )
                            goto LABEL_268;
                          v248 = v785;
                        }
                        else
                        {
                          v248 = dwBytes;
                        }
                        LODWORD(v749) = v248;
                        if ( v248 > 0x400000 )
                        {
                          v16 = -2147418113;
                          goto LABEL_267;
                        }
                        goto LABEL_269;
                      }
                    }
                  }
                  else
                  {
                    v16 = -1073741811;
                    v737 = -1073741811;
                  }
                }
              }
            }
LABEL_224:
            if ( !v106 )
              goto LABEL_226;
            goto LABEL_225;
          }
LABEL_268:
          v248 = 0;
          LODWORD(v749) = 0;
          if ( v16 < 0 )
            goto LABEL_224;
LABEL_269:
          v802 = (unsigned __int8 *)v106;
          v249 = v248;
          v801 = v107;
          v752 = v216;
          v250 = GetProcessHeap();
          v251 = HeapAlloc(v250, 8u, v249);
          if ( !v251 )
          {
LABEL_270:
            v106 = v750;
            v16 = -805306345;
            v737 = -805306345;
            goto LABEL_224;
          }
          v108 = v251;
          v252 = (void *)v752;
          if ( !v752 )
          {
            v16 = -2147024809;
            v746 = 0LL;
LABEL_281:
            v106 = v802;
            v737 = v16;
            goto LABEL_224;
          }
          v787 = (int)v756;
          v788 = v749;
          v786[0] = v752;
          v786[1] = v251;
          v789 = 0;
          if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
            && (v255 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
          {
            v256 = ((__int64 (__fastcall *)(__int64, _QWORD *))v255)(134LL, v786);
            v254 = v749;
            v16 = v256 | 0x10000000;
            v737 = v256 | 0x10000000;
            if ( v256 >= 0 )
            {
              v254 = v788;
              v257 = v107;
              v258 = v802;
              goto LABEL_287;
            }
          }
          else
          {
            v253 = GetLastError();
            v16 = v253;
            if ( v253 > 0 )
              v16 = (unsigned __int16)v253 | 0x80070000;
            v254 = v749;
            if ( v16 >= 0 )
              v16 = -2147467259;
            v737 = v16;
          }
          v746 = v252;
          if ( v16 == -805306333 )
          {
            v16 = -2147024774;
            goto LABEL_281;
          }
          v258 = v802;
          v257 = v107;
          v106 = v802;
          if ( v16 < 0 )
            goto LABEL_224;
          v252 = (void *)v752;
LABEL_287:
          if ( v254 < 4 )
          {
LABEL_288:
            v16 = -805306306;
LABEL_289:
            v746 = v252;
            v107 = v257;
            v106 = v258;
            v737 = v16;
            goto LABEL_224;
          }
          v259 = (unsigned int)*v108;
          v260 = v108 + 1;
          LODWORD(v753) = *v108;
          if ( v108 + 1 < v108 )
            goto LABEL_403;
          if ( v254 - 4 < (unsigned int)v259 )
            goto LABEL_288;
          v261 = (_DWORD *)((char *)v260 + v259);
          v752 = v259;
          v745 = (size_t)v260 + v259;
          if ( (_DWORD *)((char *)v260 + v259) < v260 || (unsigned int)v259 >= 0xFFFFFFFC )
            goto LABEL_403;
          if ( v254 - ((_DWORD)v259 + 4) < 4 )
            goto LABEL_288;
          v262 = *v261;
          v263 = v261 + 1;
          if ( v261 + 1 < v261 )
            goto LABEL_403;
          v264 = v259 + 8;
          if ( (int)v259 + 8 < (unsigned int)(v259 + 4) )
            goto LABEL_403;
          if ( v254 - v264 < (unsigned int)v262 )
            goto LABEL_288;
          pcchLength = (size_t)v263 + v262;
          if ( (unsigned int *)((char *)v263 + v262) < v263 )
            goto LABEL_403;
          v265 = v262 + v264;
          LODWORD(v742) = v262 + v264;
          if ( (unsigned int)v262 + v264 < v264 )
            goto LABEL_403;
          if ( v254 - v265 < 4 )
            goto LABEL_288;
          v266 = pcchLength;
          v267 = *(_DWORD *)pcchLength;
          LODWORD(v756) = *(_DWORD *)pcchLength;
          pcchLength += 4LL;
          if ( pcchLength < v266 )
            goto LABEL_403;
          v268 = v265 + 4;
          if ( v268 < (unsigned int)v742 )
            goto LABEL_403;
          if ( v254 - v268 < v267 )
            goto LABEL_288;
          if ( v267 + v268 < v268 )
          {
LABEL_403:
            v16 = -805306219;
            goto LABEL_289;
          }
          if ( v254 != v267 + v268 || (unsigned int)v259 + (_DWORD)v262 + v267 + 12LL != v254 )
            goto LABEL_288;
          v269 = GetProcessHeap();
          v742 = HeapAlloc(v269, 8u, 0x30uLL);
          v270 = v742;
          if ( !v742 )
          {
            v107 = (int *)v801;
            v16 = -805306345;
            v746 = v252;
            goto LABEL_281;
          }
          if ( v108 == (_DWORD *)-4LL )
          {
            *(_DWORD *)v742 = 0;
            v270[1] = 0LL;
          }
          else
          {
            *(_DWORD *)v742 = (_DWORD)v753;
            v271 = GetProcessHeap();
            v272 = HeapAlloc(v271, 8u, v752);
            if ( !v272 )
              goto LABEL_319;
            v270[1] = v272;
            memcpy_0(v272, v108 + 1, v752);
          }
          if ( v745 == -4LL )
          {
            *((_DWORD *)v270 + 4) = 0;
            v270[3] = 0LL;
LABEL_317:
            v275 = (const void *)pcchLength;
            if ( pcchLength )
            {
              v276 = (unsigned int)v756;
              *((_DWORD *)v270 + 8) = (_DWORD)v756;
              v752 = v276;
              v277 = GetProcessHeap();
              v278 = HeapAlloc(v277, 8u, v752);
              if ( !v278 )
                goto LABEL_319;
              v270[5] = v278;
              memcpy_0(v278, v275, v752);
            }
            else
            {
              *((_DWORD *)v270 + 8) = 0;
              v270[5] = 0LL;
            }
            v107 = (int *)v801;
            v746 = v252;
            v747 = v270;
            v279 = 0;
            v750 = v802;
            Size = (SIZE_T)v108;
            lpMem = v801;
            v106 = v802;
            v285 = (unsigned int *)v747;
            goto LABEL_329;
          }
          *((_DWORD *)v270 + 4) = v262;
          v273 = GetProcessHeap();
          v274 = HeapAlloc(v273, 8u, v262);
          if ( v274 )
          {
            v270[3] = v274;
            memcpy_0(v274, (const void *)(v745 + 4), v262);
            goto LABEL_317;
          }
LABEL_319:
          v107 = (int *)v801;
          v279 = -1073741801;
          v746 = v252;
          v106 = v802;
          v750 = v802;
          Size = (SIZE_T)v108;
          lpMem = v801;
          v280 = v742;
          v747 = 0LL;
          pcchLength = *((_QWORD *)v742 + 1);
          if ( pcchLength )
          {
            v281 = GetProcessHeap();
            HeapFree(v281, 0, (LPVOID)pcchLength);
            v280 = v742;
            *((_QWORD *)v742 + 1) = 0LL;
          }
          pcchLength = v280[3];
          if ( pcchLength )
          {
            v282 = GetProcessHeap();
            HeapFree(v282, 0, (LPVOID)pcchLength);
            v280 = v742;
            *((_QWORD *)v742 + 3) = 0LL;
          }
          pcchLength = v280[5];
          if ( pcchLength )
          {
            v283 = GetProcessHeap();
            HeapFree(v283, 0, (LPVOID)pcchLength);
            *((_QWORD *)v742 + 5) = 0LL;
          }
          v284 = GetProcessHeap();
          HeapFree(v284, 0, v742);
          v802 = (unsigned __int8 *)v106;
          v745 = (size_t)v746;
          LODWORD(v742) = -1073741801;
          v747 = 0LL;
          v285 = 0LL;
          Size = (SIZE_T)v108;
          lpMem = v107;
          v750 = v106;
LABEL_329:
          v16 = v279 | 0x10000000;
          v737 = v16;
          if ( v16 < 0 )
            goto LABEL_224;
          if ( !v285 || (pcchLength = *((_QWORD *)v285 + 1)) == 0 || !*v285 )
          {
            v16 = -805306355;
            goto LABEL_267;
          }
          v745 = *v285 - 8LL;
          v286 = v745;
          v751 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v745);
          v288 = v751;
          if ( !v751 )
            goto LABEL_357;
          v289 = pcchLength;
          v801 = (LPVOID)0x7F1137FAB69605ELL;
          LOBYTE(v287) = 0;
          LOBYTE(v744) = 0;
          v290 = (SIZE_T)v751;
          v802 = (unsigned __int8 *)pcchLength;
          v752 = (SIZE_T)v751;
          LODWORD(v749) = 0;
          v291 = v286 & 7;
          if ( (v286 & 7) != 0 )
          {
            v292 = 56;
            v287 = 0LL;
            v293 = v802;
            v294 = 0;
            do
            {
              v295 = *v293++;
              if ( v294 >= 4 )
              {
                v296 = v749;
                v287 = (void *)((v295 << v292) | (unsigned int)v287);
              }
              else
              {
                v296 = (v295 << (v292 - 32)) | v749;
                LODWORD(v749) = v296;
              }
              ++v294;
              v292 -= 8;
            }
            while ( (int)v294 < v291 );
            v288 = v751;
            v297 = v296 ^ 0x92F65A5;
            v739 = (int)v287;
            v802 = v293;
            v298 = (unsigned int)v287 ^ 0x699A899C;
            v299 = (unsigned int)v287 ^ 0x699A899C;
            v300 = v296 ^ 0x92F65A5;
            Size = (SIZE_T)v108;
            lpMem = v107;
            LOBYTE(v287) = 0;
            v750 = v106;
            v301 = v751;
            v302 = 0;
            do
            {
              v752 = (SIZE_T)(v301 + 1);
              if ( v302 >= 4 )
              {
                v299 = __ROL4__(v299, 8);
                v303 = v299;
              }
              else
              {
                v300 = __ROL4__(v300, 8);
                v303 = v300;
              }
              *v301 = v303;
              ++v302;
              v301 = (_BYTE *)v752;
            }
            while ( (int)v302 < v291 );
            v290 = v752;
            LODWORD(v6) = 0;
            if ( (unsigned int)v291 > 4 )
            {
              v290 = v752;
              LODWORD(v756) = v298 >> (8 * (8 - v291)) << (8 * (8 - v291));
LABEL_348:
              v289 = (size_t)v802;
              goto LABEL_349;
            }
            LODWORD(v756) = 0;
            if ( (unsigned int)v291 >= 4 )
              goto LABEL_348;
            v289 = (size_t)v802;
            v297 = v297 >> (8 * (4 - v291)) << (8 * (4 - v291));
            v290 = v752;
          }
          else
          {
            LODWORD(v756) = 0;
            v739 = -1;
            v297 = 0;
          }
LABEL_349:
          if ( v745 >> 3 )
          {
            v304 = HIDWORD(v801);
            v305 = (_BYTE *)(v290 + 7);
            v306 = (int)v756;
            v307 = (unsigned __int8 *)(v289 + 2);
            v308 = v739;
            v6 = v745 >> 3;
            LODWORD(v742) = WORD2(v801);
            LODWORD(v753) = WORD1(v801);
            LODWORD(dwBytes) = 24670;
            LODWORD(v287) = v749;
            do
            {
              v309 = *(v307 - 1) | (*(v307 - 2) << 8);
              v310 = v307[2] << 8;
              v311 = *v307;
              v307 += 8;
              v312 = *(v307 - 7) | ((v311 | (v309 << 8)) << 8);
              v313 = v312 ^ v297;
              v314 = *(v307 - 3) | ((*(v307 - 4) | ((*(v307 - 5) | v310) << 8)) << 8);
              v315 = v313 ^ v314 ^ v306 ^ v304 ^ 0xAB69605E;
              v316 = (__ROL4__(v315, 10) + (_DWORD)v742 * __ROL4__(v315 + 1419157410, 5)) ^ v313;
              v317 = (WORD1(v801) * __ROR4__(v316 + v304, 9) - __ROL4__(v316, 2)) ^ v315;
              v318 = (dwBytes * (v317 - (_DWORD)v742) - (v317 >> 13)) ^ v316;
              v319 = (HIWORD(v801) * __ROL4__(WORD1(v801) ^ v318, 6) - __ROL4__(v318, 2)) ^ v317;
              v320 = (v304 - (v319 ^ 0xAB69605E)) ^ v318;
              v321 = ((_DWORD)v753 * ((unsigned int)v742 ^ v320)) ^ __ROR4__(v320, 6) ^ v319;
              v322 = (__ROL4__(v321, 2) + dwBytes * __ROR4__(v321 + v304, 15)) ^ v320;
              v323 = (HIWORD(v801) * __ROR4__(v322 + 1419157410, 14) - __ROL4__(v322, 8)) ^ v321;
              v324 = __ROR4__(v323, 10) ^ ((_DWORD)v742 * __ROR4__(v323 ^ 0xAB69605E, 12)) ^ v322;
              v325 = (v324 >> 10) ^ (WORD1(v801) * (HIWORD(v801) ^ v324)) ^ v323;
              v326 = (HIWORD(v801) * (dwBytes + __ROR4__(~v325, 5))) ^ v324;
              v327 = v325 ^ (v326 - HIWORD(v801)) ^ 0xAB69605E;
              v328 = ((v327 >> 2) + (_DWORD)v742 * __ROL4__(HIWORD(v801) ^ v327, 2)) ^ v326;
              v329 = (__ROL4__(v328, 7) + WORD1(v801) * __ROR4__(v328 - v304, 6)) ^ v327;
              v330 = (dwBytes * ((unsigned int)v742 ^ v329) + __ROR4__(v329, 9)) ^ v328;
              v331 = (__ROL4__(v330, 7) + HIWORD(v801) * __ROL4__(WORD1(v801) ^ v330, 5)) ^ v329;
              v332 = v304 ^ v331 ^ v330 ^ 0xAB69605E;
              v333 = ((_DWORD)v742 * (__ROR4__(v332, 3) - WORD1(v801))) ^ v331;
              v334 = (dwBytes * __ROR4__(v333 - v304, 1) - __ROR4__(v333, 6)) ^ v332;
              v335 = (__ROL4__(v334, 14) + HIWORD(v801) * __ROL4__(v334 - 1419157410, 3)) ^ v333;
              v336 = ((_DWORD)v742 * __ROL4__(v335 - 1419157410, 15) - __ROR4__(v335, 14)) ^ v334;
              v337 = (v336 >> 3) ^ (WORD1(v801) * (dwBytes ^ v336)) ^ v335;
              v338 = v308 ^ v337;
              v308 = v314;
              v339 = (unsigned int)v287 ^ __ROL4__(v337, 2) ^ (dwBytes * __ROL4__(v304 ^ v337, 4));
              v287 = (void *)v312;
              v340 = v339 ^ v336;
              *(v305 - 4) = v340;
              *v305 = v338;
              v305 += 8;
              v341 = __ROR4__(v340, 8);
              *(v305 - 13) = v341;
              v342 = __ROR4__(v338, 8);
              *(v305 - 9) = v342;
              v343 = __ROR4__(v341, 8);
              *(v305 - 14) = v343;
              v344 = __ROR4__(v342, 8);
              *(v305 - 10) = v344;
              v345 = __ROR4__(v343, 8);
              v346 = __ROR4__(v344, 8);
              *(v305 - 15) = v345;
              *(v305 - 11) = v346;
              v306 = __ROR4__(v346, 8);
              v297 = __ROR4__(v345, 8);
              --v6;
            }
            while ( v6 );
            LOBYTE(v287) = v744;
            v107 = (int *)lpMem;
            v108 = (_DWORD *)Size;
            v106 = v750;
            v288 = v751;
          }
          for ( j = 0LL; j < v745; ++j )
            LOBYTE(v287) = *((_BYTE *)v288 + j) ^ (unsigned __int8)v287;
          v802 = (unsigned __int8 *)v746;
          v801 = v106;
          if ( (unsigned __int8)v287 != *(_QWORD *)(v745 + pcchLength) )
          {
            DirectUI::HFree(v288, v287);
LABEL_357:
            v16 = -805306367;
            v751 = 0LL;
            v737 = -805306367;
            goto LABEL_224;
          }
          LODWORD(v749) = 0;
          Size = (SIZE_T)v288;
          if ( (unsigned int)v745 < 4 )
          {
            v348 = -1073741762;
            v751 = v288;
LABEL_402:
            v16 = v348 | 0x10000000;
            goto LABEL_267;
          }
          LODWORD(v756) = *(_DWORD *)v288;
          v348 = RtlULongLongAdd((unsigned __int64)v288, 4LL, (__int64 *)&Size);
          v751 = v349;
          v746 = v802;
          v747 = v350;
          if ( v348 < 0 )
            goto LABEL_402;
          v348 = RtlUIntAdd(0, 4, (int *)&v749);
          v746 = v802;
          v751 = v352;
          v747 = v351;
          if ( v348 < 0 )
            goto LABEL_402;
          if ( (unsigned int)(v745 - v749) < 4 )
          {
            v348 = -1073741762;
            v751 = v352;
            v747 = v351;
            v746 = v802;
            goto LABEL_402;
          }
          LODWORD(dwBytes) = *(_DWORD *)Size;
          v348 = RtlULongLongAdd(Size, 4LL, (__int64 *)&Size);
          v751 = v353;
          v746 = v802;
          v747 = v354;
          if ( v348 < 0 )
            goto LABEL_402;
          v348 = RtlUIntAdd(v749, 4, (int *)&v749);
          v746 = v802;
          v751 = v356;
          v747 = v355;
          if ( v348 < 0 )
            goto LABEL_402;
          if ( (int)v745 - (int)v749 < (unsigned int)dwBytes )
          {
            v348 = -1073741762;
            v751 = v356;
            v747 = v355;
            v746 = v802;
            goto LABEL_402;
          }
          v348 = RtlUIntAdd(v749, dwBytes, (int *)&v749);
          v106 = v801;
          v746 = v802;
          v751 = v358;
          v747 = v357;
          if ( v348 < 0 )
            goto LABEL_402;
          if ( (unsigned __int64)v358 + (unsigned int)v745 < (unsigned int)dwBytes + Size
            || (unsigned __int64)v358 + (unsigned int)v745 - Size - (unsigned int)dwBytes >= 8 )
          {
            v106 = v801;
            v348 = -1073741762;
            v751 = v358;
            v747 = v357;
            v746 = v802;
            goto LABEL_402;
          }
          v106 = v801;
          v348 = 0;
          v750 = v801;
          pcchLength = 0LL;
          LODWORD(v753) = 0;
          v751 = v358;
          v747 = v357;
          v746 = v802;
          if ( Size )
          {
            v745 = Size;
            v348 = RtlULongLongAdd(Size, (unsigned int)dwBytes, (__int64 *)&v749);
            v751 = v360;
            v746 = v802;
            v747 = v359;
            v750 = v106;
            if ( v348 < 0 )
            {
LABEL_401:
              v106 = v750;
              goto LABEL_402;
            }
            v361 = v745;
            v751 = v360;
            v747 = v359;
            v746 = v802;
            v750 = v106;
            if ( v745 < v749 )
            {
              v362 = v359;
              v747 = v359;
              v363 = v802;
              v751 = v360;
              v746 = v802;
              v750 = v106;
              while ( 1 )
              {
                v757 = v363;
                lpMem = v362;
                v348 = RtlULongLongAdd(v361, 4LL, (__int64 *)&v801);
                if ( v348 < 0 )
                  break;
                if ( (unsigned __int64)v801 > v749 )
                  goto LABEL_386;
                v348 = RtlUIntAdd(4u, *v364, (int *)&v742);
                if ( v348 < 0 )
                  goto LABEL_402;
                v365 = RtlULongLongAdd(v745, (unsigned int)v742, (__int64 *)&v771);
                v747 = v367;
                v750 = v106;
                v348 = v365;
                v751 = v366;
                v746 = v363;
                if ( v365 < 0 )
                  break;
                v361 = v771;
                v368 = v749;
                v745 = v771;
                v751 = v366;
                v746 = v363;
                if ( v771 > v749 )
                {
                  v348 = -1073741811;
                  v747 = lpMem;
                  goto LABEL_402;
                }
                LODWORD(v753) = (_DWORD)v753 + 1;
                v362 = lpMem;
                v747 = lpMem;
                v750 = v106;
                if ( v771 >= v749 )
                {
                  v751 = v366;
                  v747 = lpMem;
                  v746 = v363;
                  v750 = v106;
                  goto LABEL_388;
                }
              }
LABEL_397:
              if ( v348 >= 0 )
              {
                v106 = v750;
                if ( (_DWORD)v756 != LODWORD(v768[0]) )
                  v348 = -1073741762;
                goto LABEL_402;
              }
              goto LABEL_401;
            }
            v368 = v749;
LABEL_388:
            if ( v361 != v368 )
            {
LABEL_386:
              v348 = -1073741811;
              goto LABEL_402;
            }
          }
          v369 = dwBytes;
          if ( (_DWORD)dwBytes )
          {
            v370 = GetProcessHeap();
            pcchLength = (size_t)HeapAlloc(v370, 8u, (unsigned int)dwBytes);
            v371 = (void *)pcchLength;
            if ( !pcchLength )
            {
              v348 = -1073741801;
              goto LABEL_402;
            }
            v369 = dwBytes;
            v348 = 0;
          }
          else
          {
            v371 = 0LL;
          }
          if ( Size )
            memcpy_0(v371, (const void *)Size, v369);
          v768[1] = (LPVOID)pcchLength;
          LODWORD(v768[0]) = (_DWORD)v753;
          goto LABEL_397;
        }
LABEL_109:
        v16 = -1073741789;
        v737 = -1073741789;
        goto LABEL_22;
      }
    }
    if ( v16 < 0 )
      goto LABEL_22;
    goto LABEL_112;
  }
  if ( v4 == 1 && a3 && a3 <= 2u )
  {
    EndDialog(a1, 0LL);
    return 1LL;
  }
  return 0LL;
}
