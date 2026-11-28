/*
 * XREFs of ?s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ @ 0x1800A2204
 * Callers:
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ @ 0x1800A1670 (-s_WantWatermark@CDesktopWatermark@@SA_NXZ.c)
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x1800A177C (-s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z.c)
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

bool CDesktopWatermark::s_IsDrawProductNameAlwaysSet(void)
{
  char *v0; // r14
  int v1; // edi
  int v2; // r13d
  HLOCAL v3; // rax
  int v5; // r15d
  HANDLE ProcessHeap; // rax
  _OWORD *v7; // rax
  _OWORD *v8; // r12
  HANDLE v9; // rax
  _QWORD *v10; // rax
  _QWORD *v11; // r13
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
  _DWORD *v34; // r9
  int v35; // r11d
  _DWORD *v36; // rax
  __int64 v37; // rsi
  int v38; // r11d
  int v39; // eax
  int v40; // r11d
  int v41; // eax
  int v42; // r11d
  int v43; // eax
  size_t v44; // rdx
  int v45; // r11d
  unsigned int v46; // r11d
  int v47; // eax
  _OWORD *v48; // rax
  unsigned int *v49; // r9
  __int64 v50; // r9
  int v51; // r10d
  unsigned int v52; // r11d
  _DWORD *v53; // r9
  _QWORD *v54; // rax
  unsigned int *v55; // r9
  __int64 v56; // r9
  int v57; // r10d
  unsigned int v58; // r11d
  _DWORD *v59; // r9
  _QWORD *v60; // rax
  void *v61; // rcx
  unsigned int *v62; // r9
  __int64 v63; // r9
  int v64; // r10d
  unsigned int v65; // r11d
  _DWORD *v66; // r9
  unsigned int *v67; // r9
  int v68; // esi
  __int64 v69; // rcx
  __int64 v70; // r9
  _DWORD *v71; // r9
  __int64 v72; // r10
  void *v73; // rcx
  int v74; // eax
  int v75; // r11d
  unsigned int v76; // r11d
  __int64 v77; // rcx
  unsigned int v78; // r9d
  unsigned int v79; // r11d
  unsigned int v80; // r11d
  unsigned int v81; // r11d
  unsigned int v82; // r11d
  _DWORD *v83; // rax
  unsigned int *v84; // r9
  __int64 v85; // r9
  int v86; // r10d
  unsigned int v87; // r11d
  _DWORD *v88; // r9
  _DWORD *v89; // rax
  unsigned int *v90; // r9
  __int64 v91; // r9
  int v92; // r10d
  unsigned int v93; // r11d
  unsigned int *v94; // r9
  _DWORD *v95; // rsi
  _DWORD *v96; // r12
  _DWORD *v97; // r13
  unsigned __int64 v98; // rdx
  unsigned int v99; // r9d
  int v100; // r15d
  unsigned int v101; // ecx
  unsigned int v102; // esi
  HANDLE v103; // rax
  unsigned int v104; // r9d
  size_t v105; // rcx
  HANDLE v106; // rax
  unsigned __int64 v107; // r15
  unsigned __int8 v108; // al
  unsigned __int64 v109; // rcx
  SIZE_T v110; // rcx
  int v111; // r11d
  unsigned __int8 *v112; // r8
  unsigned int v113; // r10d
  unsigned int v114; // edx
  int v115; // ecx
  int v116; // r11d
  char v117; // di
  int v118; // r9d
  _BYTE *v119; // r15
  unsigned int v120; // r11d
  unsigned int v121; // r9d
  unsigned int v122; // ecx
  unsigned int v123; // ebx
  char v124; // r13
  unsigned __int64 v125; // r15
  _BYTE *v126; // rsi
  int v127; // r15d
  unsigned __int64 v128; // rdi
  int v129; // r13d
  int v130; // r12d
  unsigned __int8 *v131; // rax
  int v132; // r9d
  int v133; // r8d
  int v134; // ecx
  int v135; // r9d
  int v136; // r8d
  int v137; // r11d
  int v138; // r10d
  int v139; // edx
  int v140; // r10d
  int v141; // r11d
  int v142; // r10d
  int v143; // r11d
  unsigned int v144; // r10d
  int v145; // r11d
  int v146; // r10d
  int v147; // r11d
  int v148; // r10d
  int v149; // r11d
  int v150; // r10d
  unsigned int v151; // r11d
  unsigned int v152; // r10d
  int v153; // r11d
  int v154; // r10d
  int v155; // r11d
  int v156; // r10d
  int v157; // r11d
  int v158; // r10d
  int v159; // r11d
  int v160; // r10d
  unsigned int v161; // r11d
  int v162; // ecx
  int v163; // r10d
  unsigned int v164; // r11d
  int v165; // r11d
  int v166; // r10d
  int v167; // r11d
  int v168; // r10d
  int v169; // r11d
  HANDLE v170; // rax
  _QWORD *v171; // r15
  int v172; // r15d
  HANDLE v173; // rax
  void *v174; // rax
  HANDLE v175; // rax
  _OWORD *v176; // rax
  HANDLE v177; // rax
  _QWORD *v178; // rax
  _DWORD *v179; // rax
  _QWORD *v180; // rax
  HANDLE v181; // rax
  HANDLE v182; // rax
  HANDLE v183; // rax
  HANDLE v184; // rax
  HANDLE v185; // rax
  _QWORD *v186; // rax
  HANDLE v187; // rax
  HANDLE v188; // rax
  HANDLE v189; // rax
  HANDLE v190; // rax
  __int64 v191; // rdx
  unsigned int v192; // r11d
  int v193; // r15d
  unsigned int v194; // r11d
  unsigned int v195; // esi
  HANDLE v196; // rax
  _DWORD *v197; // rax
  void *v198; // rsi
  LPVOID v199; // rcx
  LPVOID v200; // rcx
  HANDLE v201; // rax
  int v202; // eax
  unsigned int v203; // ecx
  SIZE_T v204; // r9
  int v205; // r11d
  unsigned int v206; // eax
  unsigned int v207; // r10d
  void *v208; // r9
  HANDLE v209; // rax
  void *v210; // rsi
  HANDLE v211; // rax
  void *v212; // rsi
  HANDLE v213; // rax
  void *v214; // rsi
  HANDLE v215; // rax
  HANDLE v216; // rax
  void *v217; // rsi
  HANDLE v218; // rax
  HANDLE v219; // rax
  _QWORD *v220; // rsi
  void *v221; // r12
  HANDLE v222; // rax
  void *v223; // r12
  HANDLE v224; // rax
  void *v225; // r12
  HANDLE v226; // rax
  HANDLE v227; // rax
  DirectUI *v228; // rsi
  HANDLE v229; // rax
  _DWORD *v230; // rsi
  __int64 v231; // r11
  int *v232; // rax
  int v233; // esi
  _DWORD *v234; // rcx
  int v235; // r10d
  unsigned int v236; // r11d
  unsigned int v237; // r11d
  unsigned int v238; // r11d
  unsigned int v239; // r10d
  unsigned int v240; // eax
  unsigned int v241; // esi
  HANDLE v242; // rax
  _DWORD *v243; // rax
  void *v244; // rsi
  FARPROC ProcAddress; // rax
  int v246; // eax
  unsigned int v247; // r9d
  _DWORD *v248; // r8
  _DWORD *v249; // rdx
  signed int LastError; // eax
  SIZE_T v251; // r10
  _DWORD *v252; // rcx
  unsigned int *v253; // r15
  SIZE_T v254; // r12
  unsigned int *v255; // rcx
  unsigned int v256; // r15d
  int v257; // r11d
  size_t v258; // rax
  unsigned int v259; // ecx
  unsigned int v260; // r11d
  HANDLE v261; // rax
  unsigned __int64 v262; // rdx
  _QWORD *v263; // r15
  HANDLE v264; // rax
  void *v265; // rax
  HANDLE v266; // rax
  void *v267; // rax
  const void *v268; // r12
  SIZE_T v269; // rax
  HANDLE v270; // rax
  void *v271; // rax
  int v272; // r15d
  _QWORD *v273; // rax
  HANDLE v274; // rax
  HANDLE v275; // rax
  HANDLE v276; // rax
  HANDLE v277; // rax
  unsigned int *v278; // r10
  char v279; // r15
  unsigned __int64 v280; // rdx
  DirectUI *v281; // r10
  size_t v282; // rax
  char v283; // r9
  SIZE_T v284; // rcx
  unsigned int v285; // r15d
  int v286; // r9d
  unsigned int v287; // r10d
  unsigned __int8 *v288; // rbx
  int v289; // r11d
  int v290; // ecx
  unsigned int v291; // r11d
  unsigned int v292; // r15d
  int v293; // edi
  unsigned int v294; // ecx
  _BYTE *v295; // rax
  unsigned int i; // r8d
  char v297; // r14
  _BYTE *v298; // r13
  int v299; // ebx
  unsigned __int8 *v300; // r12
  SIZE_T v301; // r10
  int v302; // r14d
  unsigned int v303; // esi
  int v304; // r9d
  int v305; // r8d
  int v306; // eax
  int v307; // r9d
  int v308; // r11d
  unsigned int v309; // r8d
  unsigned int v310; // r15d
  int v311; // r11d
  unsigned int v312; // r15d
  int v313; // r11d
  int v314; // r15d
  unsigned int v315; // r11d
  int v316; // r15d
  int v317; // r11d
  int v318; // r15d
  unsigned int v319; // r11d
  int v320; // r15d
  int v321; // r11d
  unsigned int v322; // r15d
  int v323; // r11d
  int v324; // r15d
  int v325; // r11d
  int v326; // r15d
  int v327; // r11d
  int v328; // r15d
  int v329; // r11d
  int v330; // r15d
  unsigned int v331; // r11d
  int v332; // r15d
  int v333; // ecx
  int v334; // eax
  unsigned int v335; // r15d
  int v336; // ecx
  int v337; // r11d
  int v338; // r11d
  int v339; // r15d
  int v340; // r11d
  int v341; // r15d
  int v342; // r11d
  int v343; // r15d
  size_t j; // rax
  int v345; // r15d
  DirectUI *v346; // r10
  void *v347; // r9
  void *v348; // r9
  DirectUI *v349; // r10
  DirectUI *v350; // r10
  void *v351; // r9
  void *v352; // r9
  DirectUI *v353; // r10
  void *v354; // r9
  DirectUI *v355; // r10
  void *v356; // rcx
  void *v357; // r9
  DirectUI *v358; // r10
  SIZE_T v359; // r11
  void *v360; // r9
  unsigned int *v361; // r11
  __int64 v362; // r11
  void *v363; // r10
  SIZE_T v364; // rax
  unsigned int v365; // edx
  HANDLE v366; // rax
  unsigned int v367; // r9d
  __int64 v368; // r11
  int v369; // r9d
  __int64 v370; // r11
  LPVOID *v371; // rax
  LPVOID v372; // rcx
  unsigned int v373; // r10d
  int v374; // r9d
  int v375; // r9d
  __int64 v376; // r11
  _DWORD *v377; // rax
  LPVOID v378; // rcx
  unsigned int v379; // r10d
  int v380; // r9d
  unsigned int *v381; // rcx
  unsigned int v382; // r12d
  int v383; // r9d
  int v384; // r9d
  unsigned int *v385; // rax
  unsigned int *v386; // rcx
  unsigned int v387; // r13d
  unsigned int v388; // r12d
  int v389; // r9d
  int v390; // eax
  int v391; // r9d
  size_t v392; // r10
  const void *v393; // r11
  int *v394; // rax
  int v395; // ecx
  void *v396; // rsi
  HANDLE v397; // rax
  void *v398; // rsi
  HANDLE v399; // rax
  void *v400; // rsi
  HANDLE v401; // rax
  void *v402; // rsi
  HANDLE v403; // rax
  void *v404; // r13
  void *v405; // rsi
  HANDLE v406; // rax
  _OWORD *v407; // rax
  _OWORD *v408; // r12
  HANDLE v409; // rax
  _QWORD *v410; // rax
  _QWORD *v411; // r13
  unsigned int v412; // r9d
  int v413; // eax
  unsigned int v414; // r9d
  int v415; // r10d
  int v416; // eax
  unsigned int v417; // r9d
  int v418; // r10d
  int v419; // eax
  int v420; // r10d
  unsigned int v421; // esi
  HANDLE v422; // rax
  void *v423; // rax
  _DWORD *v424; // r9
  _DWORD *v425; // rax
  int v426; // r11d
  void *v427; // rbx
  HANDLE v428; // rax
  void *v429; // rbx
  HANDLE v430; // rax
  HANDLE v431; // rax
  HANDLE v432; // rax
  int v433; // ebx
  unsigned int *v434; // r9
  __int64 v435; // r9
  int v436; // r10d
  unsigned int v437; // r11d
  _DWORD *v438; // r9
  _OWORD *v439; // rax
  int v440; // r9d
  unsigned int *v441; // r10
  __int64 v442; // r10
  unsigned int v443; // r9d
  int v444; // r11d
  _DWORD *v445; // r10
  _QWORD *v446; // rax
  int v447; // r9d
  unsigned int *v448; // r10
  __int64 v449; // r10
  unsigned int v450; // r9d
  int v451; // r11d
  _DWORD *v452; // r10
  _QWORD *v453; // rax
  LPVOID v454; // rcx
  __int64 v455; // rcx
  unsigned int v456; // r9d
  const void **v457; // r12
  _DWORD *v458; // r13
  unsigned __int64 v459; // rdx
  int v460; // esi
  unsigned int v461; // r9d
  unsigned int v462; // ecx
  unsigned int v463; // esi
  HANDLE v464; // rax
  _DWORD *v465; // rax
  unsigned int v466; // r10d
  size_t v467; // rcx
  __int64 v468; // r9
  HANDLE v469; // rax
  int v470; // esi
  unsigned __int8 *v471; // rsi
  unsigned __int8 v472; // al
  unsigned __int64 v473; // rcx
  int v474; // r11d
  SIZE_T v475; // rcx
  unsigned __int8 *v476; // r8
  unsigned int v477; // r10d
  unsigned int v478; // edx
  int v479; // ecx
  int v480; // r11d
  char v481; // di
  int v482; // r9d
  _BYTE *v483; // rsi
  unsigned int v484; // r11d
  unsigned int v485; // r9d
  unsigned int v486; // ecx
  unsigned int v487; // ebx
  char v488; // r13
  __int64 v489; // rsi
  unsigned __int8 *v490; // r15
  int v491; // esi
  unsigned __int64 v492; // rdi
  int v493; // r13d
  int v494; // r12d
  _BYTE *v495; // rax
  int v496; // r9d
  int v497; // r8d
  int v498; // ecx
  int v499; // r9d
  int v500; // r8d
  int v501; // r11d
  int v502; // edx
  int v503; // r11d
  int v504; // r10d
  int v505; // r11d
  unsigned int v506; // r10d
  int v507; // r11d
  int v508; // r10d
  int v509; // r11d
  int v510; // r10d
  unsigned int v511; // r11d
  int v512; // r10d
  unsigned int v513; // r11d
  unsigned int v514; // r10d
  int v515; // r11d
  int v516; // r10d
  int v517; // r11d
  unsigned int v518; // r10d
  int v519; // r11d
  int v520; // r10d
  int v521; // r11d
  int v522; // r10d
  unsigned int v523; // r11d
  int v524; // r10d
  unsigned int v525; // r11d
  int v526; // r10d
  int v527; // r11d
  int v528; // r11d
  int v529; // r10d
  int v530; // r11d
  int v531; // r10d
  int v532; // r11d
  int v533; // r10d
  int v534; // r11d
  unsigned int v535; // esi
  HANDLE v536; // rax
  unsigned int *v537; // rax
  unsigned int *v538; // rbx
  int v539; // esi
  HANDLE v540; // rax
  void *v541; // rax
  HANDLE v542; // rax
  _OWORD *v543; // rax
  HANDLE v544; // rax
  _QWORD *v545; // rax
  void *v546; // rax
  HANDLE v547; // rax
  HANDLE v548; // rax
  HANDLE v549; // rax
  HANDLE v550; // rax
  void *v551; // rbx
  HANDLE v552; // rax
  LPVOID v553; // rax
  HANDLE v554; // rax
  HANDLE v555; // rax
  HANDLE v556; // rax
  HANDLE v557; // rax
  __int64 v558; // rdx
  int v559; // esi
  unsigned int v560; // r11d
  unsigned int v561; // r11d
  unsigned int v562; // ebx
  HANDLE v563; // rax
  _DWORD *v564; // rax
  void *v565; // rbx
  void *v566; // rcx
  void *v567; // rcx
  HANDLE v568; // rax
  void *v569; // rbx
  HANDLE v570; // rax
  void *v571; // rbx
  HANDLE v572; // rax
  void *v573; // rbx
  HANDLE v574; // rax
  HANDLE v575; // rax
  void *v576; // rbx
  HANDLE v577; // rax
  HANDLE v578; // rax
  DirectUI *v579; // rbx
  void *v580; // rdi
  HANDLE v581; // rax
  void *v582; // rdi
  HANDLE v583; // rax
  void *v584; // rdi
  HANDLE v585; // rax
  HANDLE v586; // rax
  void *v587; // rbx
  HANDLE v588; // rax
  HANDLE v589; // rax
  int v590; // eax
  unsigned int v591; // ecx
  SIZE_T v592; // r9
  int v593; // r11d
  unsigned int v594; // eax
  unsigned int v595; // r10d
  SIZE_T v596; // r9
  _DWORD *v597; // rcx
  int v598; // r10d
  unsigned int v599; // r11d
  unsigned int v600; // r11d
  unsigned int v601; // r11d
  unsigned int v602; // r10d
  unsigned int v603; // eax
  unsigned int v604; // ebx
  HANDLE v605; // rax
  _DWORD *v606; // rax
  SIZE_T v607; // rbx
  FARPROC v608; // rax
  int v609; // eax
  unsigned int v610; // r9d
  const void **v611; // r8
  SIZE_T v612; // rdx
  signed int v613; // eax
  SIZE_T v614; // r10
  _DWORD *v615; // rcx
  unsigned int *v616; // rsi
  SIZE_T v617; // r12
  unsigned int *v618; // rcx
  unsigned int v619; // esi
  int v620; // r11d
  LPVOID v621; // rax
  unsigned int v622; // ecx
  unsigned int v623; // r11d
  HANDLE v624; // rax
  unsigned __int64 v625; // rdx
  size_t v626; // rsi
  HANDLE v627; // rax
  void *v628; // rax
  HANDLE v629; // rax
  void *v630; // rax
  const void *v631; // r12
  SIZE_T v632; // rax
  HANDLE v633; // rax
  void *v634; // rax
  int v635; // esi
  size_t v636; // rax
  HANDLE v637; // rax
  HANDLE v638; // rax
  HANDLE v639; // rax
  HANDLE v640; // rax
  DirectUI *v641; // r9
  char v642; // si
  DirectUI *v643; // r9
  size_t v644; // rax
  char v645; // r10
  unsigned __int8 v646; // dl
  SIZE_T v647; // r8
  unsigned int v648; // esi
  int v649; // r10d
  int v650; // ecx
  char v651; // r15
  unsigned __int8 *v652; // rdi
  int v653; // r11d
  unsigned int v654; // r11d
  unsigned int v655; // esi
  unsigned int v656; // r8d
  _BYTE *v657; // rax
  unsigned int v658; // ecx
  unsigned int v659; // r9d
  char v660; // dl
  int v661; // ebx
  _BYTE *v662; // r12
  int v663; // edx
  unsigned __int8 *v664; // r15
  unsigned int v665; // r13d
  int v666; // r10d
  int v667; // r9d
  int v668; // eax
  int v669; // r10d
  int v670; // r11d
  int v671; // r9d
  int v672; // esi
  int v673; // r11d
  unsigned int v674; // esi
  int v675; // r11d
  int v676; // esi
  unsigned int v677; // r11d
  unsigned int v678; // esi
  int v679; // r11d
  int v680; // esi
  unsigned int v681; // r11d
  int v682; // esi
  int v683; // r11d
  unsigned int v684; // esi
  int v685; // r11d
  int v686; // esi
  int v687; // r11d
  int v688; // esi
  unsigned int v689; // r8d
  int v690; // esi
  int v691; // r8d
  int v692; // esi
  unsigned int v693; // r8d
  int v694; // esi
  int v695; // r11d
  int v696; // eax
  unsigned int v697; // esi
  int v698; // r11d
  int v699; // r11d
  int v700; // esi
  int v701; // r11d
  int v702; // esi
  int v703; // r11d
  int v704; // esi
  SIZE_T k; // rax
  SIZE_T v706; // rdi
  DirectUI *v707; // r11
  int v708; // eax
  void *v709; // r9
  int v710; // esi
  DirectUI *v711; // r11
  int v712; // eax
  int v713; // eax
  void *v714; // r9
  DirectUI *v715; // r11
  int v716; // eax
  int v717; // eax
  void *v718; // r9
  DirectUI *v719; // r11
  SIZE_T v720; // rax
  DirectUI *v721; // r9
  size_t v722; // r11
  unsigned int *v723; // r11
  __int64 v724; // r11
  int v725; // eax
  void *v726; // r10
  HANDLE v727; // rax
  size_t v728; // rdi
  void *v729; // rcx
  int v730; // [rsp+38h] [rbp-D0h]
  int v731; // [rsp+38h] [rbp-D0h]
  int v732; // [rsp+38h] [rbp-D0h]
  LPVOID v733; // [rsp+38h] [rbp-D0h]
  int v734; // [rsp+40h] [rbp-C8h]
  int v735; // [rsp+40h] [rbp-C8h]
  LPVOID v736; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID lpMem; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v738; // [rsp+58h] [rbp-B0h]
  size_t v739; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID v740; // [rsp+68h] [rbp-A0h] BYREF
  LPVOID v741; // [rsp+70h] [rbp-98h]
  SIZE_T Size; // [rsp+78h] [rbp-90h] BYREF
  SIZE_T v743; // [rsp+80h] [rbp-88h] BYREF
  _DWORD *v744; // [rsp+88h] [rbp-80h]
  DirectUI *v745; // [rsp+90h] [rbp-78h]
  SIZE_T v746; // [rsp+98h] [rbp-70h] BYREF
  void *v747; // [rsp+A0h] [rbp-68h] BYREF
  void *Src[2]; // [rsp+A8h] [rbp-60h] BYREF
  size_t pcchLength; // [rsp+B8h] [rbp-50h] BYREF
  const void **v750; // [rsp+C0h] [rbp-48h]
  LPVOID v751; // [rsp+C8h] [rbp-40h] BYREF
  void *v752; // [rsp+D0h] [rbp-38h] BYREF
  SIZE_T v753; // [rsp+D8h] [rbp-30h] BYREF
  size_t v754; // [rsp+E0h] [rbp-28h] BYREF
  LPVOID v755; // [rsp+E8h] [rbp-20h]
  int v756; // [rsp+F0h] [rbp-18h]
  unsigned int v757; // [rsp+F4h] [rbp-14h] BYREF
  unsigned int v758; // [rsp+F8h] [rbp-10h] BYREF
  void *v759; // [rsp+100h] [rbp-8h] BYREF
  LPVOID v760; // [rsp+108h] [rbp+0h]
  void *v761; // [rsp+110h] [rbp+8h] BYREF
  LPVOID v762[2]; // [rsp+118h] [rbp+10h]
  unsigned int v763; // [rsp+128h] [rbp+20h] BYREF
  unsigned int v764; // [rsp+12Ch] [rbp+24h] BYREF
  __int64 v765; // [rsp+130h] [rbp+28h]
  _DWORD *v766; // [rsp+138h] [rbp+30h] BYREF
  LPVOID v767; // [rsp+140h] [rbp+38h]
  unsigned int v768; // [rsp+148h] [rbp+40h] BYREF
  unsigned int v769; // [rsp+14Ch] [rbp+44h] BYREF
  int v770; // [rsp+150h] [rbp+48h]
  int v771; // [rsp+154h] [rbp+4Ch]
  LPVOID v772[2]; // [rsp+158h] [rbp+50h]
  int *v773; // [rsp+168h] [rbp+60h] BYREF
  int v774; // [rsp+170h] [rbp+68h]
  void *v775; // [rsp+178h] [rbp+70h]
  HMODULE phModule; // [rsp+188h] [rbp+80h] BYREF
  unsigned int v777; // [rsp+198h] [rbp+90h]
  HMODULE hModule; // [rsp+1A8h] [rbp+A0h] BYREF
  _QWORD v779[2]; // [rsp+1B8h] [rbp+B0h] BYREF
  int v780; // [rsp+1C8h] [rbp+C0h]
  unsigned int v781; // [rsp+1CCh] [rbp+C4h]
  int v782; // [rsp+1D0h] [rbp+C8h]
  _QWORD v783[2]; // [rsp+1D8h] [rbp+D0h] BYREF
  int v784; // [rsp+1E8h] [rbp+E0h]
  unsigned int v785; // [rsp+1ECh] [rbp+E4h]
  int v786; // [rsp+1F0h] [rbp+E8h]
  __int64 v787; // [rsp+200h] [rbp+F8h]
  __int64 v788; // [rsp+208h] [rbp+100h]
  __int64 v789; // [rsp+220h] [rbp+118h]
  __int64 v790; // [rsp+228h] [rbp+120h]
  SIZE_T dwBytes; // [rsp+238h] [rbp+130h] BYREF
  LPVOID v792; // [rsp+240h] [rbp+138h] BYREF
  _DWORD *v793; // [rsp+248h] [rbp+140h] BYREF

  LODWORD(v0) = 0;
  v1 = 0;
  v771 = 0;
  v773 = 0LL;
  v2 = 0;
  v756 = 0;
  v770 = 0;
  v761 = 0LL;
  v3 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v761, v3);
  v775 = v761;
  if ( !v761 )
  {
    v5 = -2147024882;
    goto LABEL_792;
  }
  v760 = 0LL;
  v753 = 0LL;
  *(_OWORD *)Src = 0LL;
  *(_OWORD *)v762 = 0LL;
  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  LODWORD(v759) = -1;
  v8 = v7;
  v5 = -1073741801;
  if ( v7 )
  {
    v760 = v7;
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
    if ( !v10 )
    {
LABEL_35:
      v730 = v5;
LABEL_37:
      v2 = 0;
      goto LABEL_460;
    }
    *v10 = qword_180755A10;
    v753 = (SIZE_T)v10;
    v767 = (LPVOID)__rdtsc();
    LODWORD(dwBytes) = 0;
    v730 = RtlUIntAdd(4LL, 4LL, &v736);
    v5 = v730;
    if ( v730 < 0 )
      goto LABEL_37;
    v12 = RtlUIntAdd(0LL, (unsigned int)v736, &dwBytes);
    v5 = v12 | 0x10000000;
    v730 = v12 | 0x10000000;
    if ( v12 < 0 )
      goto LABEL_37;
    v730 = RtlUIntAdd(v13, 160LL, &v736);
    v5 = v730;
    if ( v730 < 0 )
      goto LABEL_37;
    v14 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v736, &dwBytes);
    v5 = v16 | v14;
    v730 = v16 | v14;
    if ( (v16 | v14) < 0 )
      goto LABEL_37;
    v730 = RtlUIntAdd(v15, 8LL, &v736);
    v5 = v730;
    if ( v730 < 0 )
      goto LABEL_37;
    v17 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v736, &dwBytes);
    v5 = v19 | v17;
    v730 = v19 | v17;
    if ( (v19 | v17) < 0 )
      goto LABEL_37;
    v730 = RtlUIntAdd(v18, 8LL, &v736);
    v5 = v730;
    if ( v730 < 0 )
      goto LABEL_37;
    v20 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v736, &dwBytes);
    v5 = v22 | v20;
    v730 = v22 | v20;
    if ( (v22 | v20) < 0 )
      goto LABEL_37;
    if ( StringCchLengthW(L"shell32-license-ShowProductNameOnDesktop", v21, &pcchLength) < 0 )
      goto LABEL_38;
    v730 = RtlUIntAdd(v23, (unsigned int)(2 * (pcchLength + 1)), &v736);
    v5 = v730;
    if ( v730 < 0 )
      goto LABEL_37;
    v24 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v736, &dwBytes);
    v5 = v24 | 0x10000000;
    v730 = v24 | 0x10000000;
    if ( v24 < 0 )
      goto LABEL_37;
    v730 = RtlUIntAdd(v25, v25, &v736);
    v5 = v730;
    if ( v730 < 0 )
      goto LABEL_37;
    v26 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v736, &dwBytes);
    v5 = v28 | v26;
    v730 = v28 | v26;
    if ( (v28 | v26) < 0 )
      goto LABEL_37;
    v730 = RtlUIntAdd(v27, v27, &v736);
    v5 = v730;
    if ( v730 < 0 )
      goto LABEL_37;
    v29 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v736, &dwBytes);
    v5 = v30 | v29;
    v730 = v30 | v29;
    if ( (v30 | v29) < 0 )
      goto LABEL_37;
    HIDWORD(Src[0]) = dwBytes;
    v31 = dwBytes;
    v32 = GetProcessHeap();
    v33 = HeapAlloc(v32, 8u, v31);
    if ( !v33 )
    {
      v5 = -1073741801;
      goto LABEL_35;
    }
    Src[1] = v33;
    LODWORD(Src[0]) = 0;
    v730 = RtlULongLongAdd(v33, 4LL, &v752);
    v5 = v730;
    if ( v730 < 0 )
      goto LABEL_37;
    if ( v34 + 2 > (_DWORD *)((char *)v34 + HIDWORD(Src[0])) )
      goto LABEL_60;
    v36 = v752;
    v37 = 4LL;
    *v34 = v35;
    *v36 = 0;
    v38 = ++LODWORD(Src[0]);
    if ( Src[1] )
    {
      v49 = (unsigned int *)Src[1];
      v739 = (size_t)Src[1];
      if ( v38 )
      {
        do
        {
          v730 = RtlUIntAdd(4LL, *v49, &v736);
          v5 = v730;
          if ( v730 < 0 )
            goto LABEL_37;
          v730 = RtlULongLongAdd(v50, (unsigned int)v736, &v739);
          v5 = v730;
          if ( v730 < 0 )
            goto LABEL_37;
          v49 = (unsigned int *)v739;
        }
        while ( v51 + 1 < v52 );
      }
      v730 = RtlULongLongAdd(v49, 4LL, &v752);
      v5 = v730;
      if ( v730 < 0 )
      {
LABEL_44:
        if ( v5 < 0 )
          goto LABEL_37;
LABEL_45:
        if ( Src[1] )
        {
          v55 = (unsigned int *)Src[1];
          v739 = (size_t)Src[1];
          if ( v40 )
          {
            do
            {
              v730 = RtlUIntAdd(4LL, *v55, &v736);
              v5 = v730;
              if ( v730 < 0 )
                goto LABEL_37;
              v730 = RtlULongLongAdd(v56, (unsigned int)v736, &v739);
              v5 = v730;
              if ( v730 < 0 )
                goto LABEL_37;
              v55 = (unsigned int *)v739;
            }
            while ( v57 + 1 < v58 );
          }
          v730 = RtlULongLongAdd(v55, 4LL, &v752);
          v5 = v730;
          if ( v730 < 0 )
          {
LABEL_48:
            if ( v5 < 0 )
              goto LABEL_37;
            goto LABEL_49;
          }
          if ( v59 + 3 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
            goto LABEL_60;
          v54 = v752;
          *v59 = 8;
          *v54 = *v11;
          v42 = (int)Src[0];
        }
        else
        {
          v730 = RtlUIntAdd(4LL, 8LL, &v736);
          v5 = v730;
          if ( v730 < 0 )
            goto LABEL_37;
          v41 = RtlUIntAdd(HIDWORD(Src[0]), (unsigned int)v736, (char *)Src + 4);
          v42 = (int)Src[0];
          v5 = v41;
          v730 = v41;
          if ( v41 < 0 )
            goto LABEL_48;
        }
        LODWORD(Src[0]) = ++v42;
LABEL_49:
        if ( !Src[1] )
        {
          v730 = RtlUIntAdd(4LL, 8LL, &v736);
          v5 = v730;
          if ( v730 < 0 )
            goto LABEL_37;
          v43 = RtlUIntAdd(HIDWORD(Src[0]), (unsigned int)v736, (char *)Src + 4);
          v45 = (int)Src[0];
          v5 = v43;
          v730 = v43;
          if ( v43 < 0 )
            goto LABEL_52;
LABEL_77:
          LODWORD(Src[0]) = v45 + 1;
          goto LABEL_53;
        }
        v62 = (unsigned int *)Src[1];
        v739 = (size_t)Src[1];
        if ( v42 )
        {
          do
          {
            v730 = RtlUIntAdd(4LL, *v62, &v736);
            v5 = v730;
            if ( v730 < 0 )
              goto LABEL_37;
            v730 = RtlULongLongAdd(v63, (unsigned int)v736, &v739);
            v5 = v730;
            if ( v730 < 0 )
              goto LABEL_37;
            v62 = (unsigned int *)v739;
          }
          while ( v64 + 1 < v65 );
        }
        v730 = RtlULongLongAdd(v62, 4LL, &v752);
        v5 = v730;
        if ( v730 < 0 )
        {
LABEL_52:
          if ( v5 < 0 )
            goto LABEL_37;
LABEL_53:
          if ( StringCchLengthW(L"shell32-license-ShowProductNameOnDesktop", v44, &v739) >= 0 )
          {
            v730 = RtlULongLongAdd(v739, 1LL, &v739);
            v5 = v730;
            if ( v730 >= 0 )
            {
              if ( 2 * (_DWORD)v739 )
              {
                if ( Src[1] )
                {
                  v67 = (unsigned int *)Src[1];
                  v68 = 0;
                  v739 = (size_t)Src[1];
                  if ( v46 )
                  {
                    while ( 1 )
                    {
                      v730 = RtlUIntAdd(4LL, *v67, &v736);
                      v5 = v730;
                      if ( v730 < 0 )
                      {
                        v37 = v69;
                        goto LABEL_96;
                      }
                      v730 = RtlULongLongAdd(v70, (unsigned int)v736, &v739);
                      v5 = v730;
                      if ( v730 < 0 )
                        break;
                      v67 = (unsigned int *)v739;
                      if ( ++v68 >= v46 )
                        goto LABEL_89;
                    }
                    v37 = 4LL;
                  }
                  else
                  {
LABEL_89:
                    v37 = 4LL;
                    v730 = RtlULongLongAdd(v67, 4LL, &v752);
                    v5 = v730;
                    if ( v730 >= 0 )
                    {
                      if ( (char *)v71 + v72 + 4 <= (char *)Src[1] + HIDWORD(Src[0]) )
                      {
                        v73 = v752;
                        *v71 = v72;
                        memcpy_0(v73, L"shell32-license-ShowProductNameOnDesktop", (unsigned int)v72);
                        v46 = ++LODWORD(Src[0]);
                      }
                      else
                      {
                        v5 = -1073741789;
                        v730 = -1073741789;
                      }
                    }
                  }
                }
                else
                {
                  v730 = RtlUIntAdd(4LL, (unsigned int)(2 * v739), &v736);
                  v5 = v730;
                  if ( v730 >= 0 )
                  {
                    v47 = RtlUIntAdd(HIDWORD(Src[0]), (unsigned int)v736, (char *)Src + 4);
                    v46 = (unsigned int)Src[0];
                    v5 = v47;
                    v730 = v47;
                    if ( v47 >= 0 )
                    {
                      v46 = LODWORD(Src[0]) + 1;
                      v730 = 0;
                      ++LODWORD(Src[0]);
                      v5 = 0;
                    }
                  }
                }
              }
              else
              {
                v5 = -1073741811;
                v730 = -1073741811;
              }
            }
LABEL_96:
            if ( v5 < 0 )
              goto LABEL_37;
            if ( Src[1] )
            {
              v84 = (unsigned int *)Src[1];
              v739 = (size_t)Src[1];
              if ( v46 )
              {
                do
                {
                  v730 = RtlUIntAdd((unsigned int)v37, *v84, &v736);
                  v5 = v730;
                  if ( v730 < 0 )
                    goto LABEL_37;
                  v730 = RtlULongLongAdd(v85, (unsigned int)v736, &v739);
                  v5 = v730;
                  if ( v730 < 0 )
                    goto LABEL_37;
                  v84 = (unsigned int *)v739;
                }
                while ( v86 + 1 < v87 );
              }
              v730 = RtlULongLongAdd(v84, v37, &v752);
              v5 = v730;
              if ( v730 < 0 )
              {
LABEL_100:
                if ( v5 < 0 )
                  goto LABEL_37;
                goto LABEL_101;
              }
              if ( v88 + 2 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
                goto LABEL_36;
              v83 = v752;
              *v88 = v37;
              *v83 = 0;
              v75 = (int)Src[0];
            }
            else
            {
              v730 = RtlUIntAdd((unsigned int)v37, (unsigned int)v37, &v736);
              v5 = v730;
              if ( v730 < 0 )
                goto LABEL_37;
              v74 = RtlUIntAdd(HIDWORD(Src[0]), (unsigned int)v736, (char *)Src + 4);
              v75 = (int)Src[0];
              v5 = v74;
              v730 = v74;
              if ( v74 < 0 )
                goto LABEL_100;
            }
            LODWORD(Src[0]) = ++v75;
LABEL_101:
            if ( !Src[1] )
            {
              v730 = RtlUIntAdd(4LL, 4LL, &v736);
              v5 = v730;
              if ( v730 < 0 )
                goto LABEL_37;
              v730 = RtlUIntAdd(HIDWORD(Src[0]), (unsigned int)v736, (char *)Src + 4);
              v5 = v730;
              if ( v730 < 0 )
                goto LABEL_104;
LABEL_126:
              ++LODWORD(Src[0]);
LABEL_105:
              v730 = RtlUIntAdd(v76, v76, &v736);
              v5 = v730;
              if ( v730 < 0 )
                goto LABEL_37;
              LODWORD(dwBytes) = (_DWORD)v736;
              v730 = RtlUIntAdd(v77, 8LL, &v736);
              v5 = v730;
              if ( v730 < 0 )
                goto LABEL_37;
              v730 = RtlUIntAdd(v78, (unsigned int)v736, &dwBytes);
              v5 = v730;
              if ( v730 < 0 )
                goto LABEL_134;
              v730 = RtlUIntAdd(v79, v79, &v736);
              v5 = v730;
              if ( v730 < 0 )
                goto LABEL_37;
              v730 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v736, &dwBytes);
              v5 = v730;
              if ( v730 < 0 )
                goto LABEL_134;
              v730 = RtlUIntAdd(v80, v80, &v736);
              v5 = v730;
              if ( v730 < 0 )
                goto LABEL_37;
              v730 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v736, &dwBytes);
              v5 = v730;
              if ( v730 < 0 )
                goto LABEL_134;
              v730 = RtlUIntAdd(v81, v81, &v736);
              v5 = v730;
              if ( v730 < 0 )
                goto LABEL_37;
              v730 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v736, &dwBytes);
              v5 = v730;
              if ( v730 < 0 )
                goto LABEL_134;
              v730 = RtlUIntAdd(v82, v82, &v736);
              v5 = v730;
              if ( v730 < 0 )
                goto LABEL_37;
              v730 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v736, &dwBytes);
              v5 = v730;
              if ( v730 < 0 )
              {
LABEL_134:
                if ( v5 < 0 )
                  goto LABEL_37;
                LODWORD(v743) = v774;
              }
              else
              {
                LODWORD(v743) = dwBytes;
              }
              v95 = 0LL;
              v744 = 0LL;
              LODWORD(dwBytes) = 0;
              v96 = 0LL;
              v740 = 0LL;
              LODWORD(v750) = 0;
              v97 = 0LL;
              v741 = 0LL;
              v745 = 0LL;
              pcchLength = __rdtsc();
              v758 = 8;
              v100 = RtlUIntAdd(8LL, HIDWORD(Src[0]), &v758);
              if ( v100 >= 0 )
              {
                v101 = (v758 + 7) & 0xFFFFFFF8;
                if ( v101 < v758 )
                {
                  v5 = -805306219;
                  goto LABEL_35;
                }
                v758 = (v758 + 7) & 0xFFFFFFF8;
                v102 = v101;
                v103 = GetProcessHeap();
                v95 = HeapAlloc(v103, 8u, v102);
                if ( !v95 )
                {
                  v5 = -805306345;
                  goto LABEL_35;
                }
                v739 = (size_t)v95;
                *v95 = Src[0];
                v100 = RtlULongLongAdd(v95, 4LL, &v739);
                if ( v100 < 0
                  || (v105 = v739, *(_DWORD *)v739 = HIDWORD(Src[0]),
                                   v100 = RtlULongLongAdd(v105, v104, &v739),
                                   v100 < 0) )
                {
                  v106 = GetProcessHeap();
                  HeapFree(v106, 0, v95);
                  v99 = 0;
                  v95 = 0LL;
                }
                else
                {
                  *(_QWORD *)((char *)v95 + v758 - 8) = pcchLength;
                  memcpy_0((void *)v739, Src[1], HIDWORD(Src[0]));
                  v99 = v758;
                  LODWORD(dwBytes) = v758;
                  v744 = v95;
                }
              }
              v5 = v100 | 0x10000000;
              v730 = v5;
              if ( v5 < 0 )
                goto LABEL_220;
              v792 = 0LL;
              if ( !v95 )
              {
                v5 = -805306355;
                goto LABEL_35;
              }
              v107 = v99;
              lpMem = (LPVOID)v99;
              if ( !v99 || (Size = v99 + 8LL, (v746 = (SIZE_T)DirectUI::HAlloc((DirectUI *)Size, v98)) == 0) )
              {
                v5 = -805306367;
                v730 = -805306367;
LABEL_221:
                v209 = GetProcessHeap();
                HeapFree(v209, 0, v95);
LABEL_222:
                if ( v96 )
                {
                  v210 = (void *)*((_QWORD *)v96 + 1);
                  if ( v210 )
                  {
                    v211 = GetProcessHeap();
                    HeapFree(v211, 0, v210);
                    *((_QWORD *)v96 + 1) = 0LL;
                  }
                  v212 = (void *)*((_QWORD *)v96 + 3);
                  if ( v212 )
                  {
                    v213 = GetProcessHeap();
                    HeapFree(v213, 0, v212);
                    *((_QWORD *)v96 + 3) = 0LL;
                  }
                  v214 = (void *)*((_QWORD *)v96 + 5);
                  if ( v214 )
                  {
                    v215 = GetProcessHeap();
                    HeapFree(v215, 0, v214);
                    *((_QWORD *)v96 + 5) = 0LL;
                  }
                  v216 = GetProcessHeap();
                  HeapFree(v216, 0, v96);
                }
                v217 = v740;
                if ( v740 )
                {
                  v218 = GetProcessHeap();
                  HeapFree(v218, 0, v217);
                }
                if ( v97 )
                {
                  v219 = GetProcessHeap();
                  HeapFree(v219, 0, v97);
                }
                v220 = v741;
                if ( v741 )
                {
                  v221 = (void *)*((_QWORD *)v741 + 1);
                  if ( v221 )
                  {
                    v222 = GetProcessHeap();
                    HeapFree(v222, 0, v221);
                    v220[1] = 0LL;
                  }
                  v223 = (void *)v220[3];
                  if ( v223 )
                  {
                    v224 = GetProcessHeap();
                    HeapFree(v224, 0, v223);
                    v220[3] = 0LL;
                  }
                  v225 = (void *)v220[5];
                  if ( v225 )
                  {
                    v226 = GetProcessHeap();
                    HeapFree(v226, 0, v225);
                    v220[5] = 0LL;
                  }
                  v227 = GetProcessHeap();
                  HeapFree(v227, 0, v220);
                }
                v228 = v745;
                if ( v745 )
                {
                  v229 = GetProcessHeap();
                  HeapFree(v229, 0, v228);
                }
                if ( v5 < 0 )
                  goto LABEL_459;
                if ( LODWORD(v762[0]) )
                {
                  if ( !v762[1] )
                    goto LABEL_410;
                  v230 = v762[1];
                  pcchLength = (size_t)v762[1];
                  v730 = RtlULongLongAdd(v762[1], 4LL, &pcchLength);
                  v5 = v730;
                  if ( v730 < 0 )
                  {
LABEL_459:
                    v2 = 0;
                    goto LABEL_460;
                  }
                  v232 = (int *)pcchLength;
                  if ( !*v230 )
                    v232 = 0LL;
                  if ( *v230 != (_DWORD)v231 )
                  {
LABEL_408:
                    v5 = -1073741789;
                    goto LABEL_409;
                  }
                  v5 = *v232;
                  v730 = *v232;
                  if ( *v232 == -805306333 )
                  {
                    v233 = -2147024774;
                  }
                  else
                  {
                    v233 = *v232;
                    if ( v5 != -2147024774 && v5 < 0 )
                      goto LABEL_459;
                  }
                  if ( LODWORD(v762[0]) == 6 )
                  {
                    if ( v762[1] )
                    {
                      lpMem = v762[1];
                      v730 = RtlULongLongAdd(v762[1], v231, &lpMem);
                      v5 = v730;
                      if ( v730 < 0 )
                        goto LABEL_459;
                      v730 = RtlULongLongAdd(lpMem, v367, &lpMem);
                      v5 = v730;
                      if ( v730 < 0 )
                        goto LABEL_459;
                      v730 = RtlULongLongAdd(lpMem, v368, &lpMem);
                      v5 = v730;
                      if ( v730 < 0 )
                        goto LABEL_459;
                      v371 = (LPVOID *)lpMem;
                      if ( !v369 )
                        v371 = 0LL;
                      if ( v369 == 8 )
                      {
                        v751 = *v371;
                        if ( v762[1] )
                        {
                          v372 = v762[1];
                          lpMem = v762[1];
                          while ( 1 )
                          {
                            v730 = RtlULongLongAdd(v372, v370, &lpMem);
                            v5 = v730;
                            if ( v730 < 0 )
                              goto LABEL_459;
                            v730 = RtlULongLongAdd(lpMem, v373, &lpMem);
                            v5 = v730;
                            if ( v730 < 0 )
                              goto LABEL_459;
                            v372 = lpMem;
                            if ( (unsigned int)(v374 + 1) >= 2 )
                            {
                              v730 = RtlULongLongAdd(lpMem, v370, &lpMem);
                              v5 = v730;
                              if ( v730 < 0 )
                                goto LABEL_459;
                              v377 = lpMem;
                              if ( !v375 )
                                v377 = 0LL;
                              if ( v375 != (_DWORD)v376 )
                                goto LABEL_408;
                              LODWORD(v736) = *v377;
                              if ( !v762[1] )
                                goto LABEL_410;
                              v378 = v762[1];
                              lpMem = v762[1];
                              while ( 1 )
                              {
                                v730 = RtlULongLongAdd(v378, v376, &lpMem);
                                v5 = v730;
                                if ( v730 < 0 )
                                  goto LABEL_459;
                                v730 = RtlULongLongAdd(lpMem, v379, &lpMem);
                                v5 = v730;
                                if ( v730 < 0 )
                                  goto LABEL_459;
                                v378 = lpMem;
                                if ( (unsigned int)(v380 + 1) >= 3 )
                                {
                                  v730 = RtlULongLongAdd(lpMem, v376, &lpMem);
                                  v5 = v730;
                                  if ( v730 >= 0 )
                                  {
                                    v381 = (unsigned int *)v762[1];
                                    lpMem = v762[1];
                                    while ( 1 )
                                    {
                                      v382 = *v381;
                                      v730 = RtlULongLongAdd(v381, 4LL, &lpMem);
                                      v5 = v730;
                                      if ( v730 < 0 )
                                        break;
                                      v730 = RtlULongLongAdd(lpMem, v382, &lpMem);
                                      v5 = v730;
                                      if ( v730 < 0 )
                                        break;
                                      v381 = (unsigned int *)lpMem;
                                      if ( (unsigned int)(v383 + 1) >= 4 )
                                      {
                                        v730 = RtlULongLongAdd(lpMem, 4LL, &lpMem);
                                        v5 = v730;
                                        if ( v730 < 0 )
                                          goto LABEL_459;
                                        v385 = (unsigned int *)lpMem;
                                        if ( !v384 )
                                          v385 = 0LL;
                                        if ( v384 == 4 )
                                        {
                                          v386 = (unsigned int *)v762[1];
                                          v387 = *v385;
                                          lpMem = v762[1];
                                          while ( 1 )
                                          {
                                            v388 = *v386;
                                            v730 = RtlULongLongAdd(v386, 4LL, &lpMem);
                                            v5 = v730;
                                            if ( v730 < 0 )
                                              goto LABEL_459;
                                            v730 = RtlULongLongAdd(lpMem, v388, &lpMem);
                                            v5 = v730;
                                            if ( v730 < 0 )
                                              goto LABEL_459;
                                            v386 = (unsigned int *)lpMem;
                                            if ( (unsigned int)(v389 + 1) >= 5 )
                                            {
                                              v390 = RtlULongLongAdd(lpMem, 4LL, &lpMem);
                                              v730 = v390;
                                              v5 = v390;
                                              if ( v390 < 0 )
                                              {
                                                v730 = v390;
                                                goto LABEL_459;
                                              }
                                              v394 = (int *)lpMem;
                                              if ( !v391 )
                                                v394 = 0LL;
                                              if ( v391 == 4 )
                                              {
                                                if ( v767 != v751 )
                                                  goto LABEL_407;
                                                v395 = *v394;
                                                v770 = (int)v736;
                                                v734 = v395;
                                                if ( v387 > 4 || (unsigned int)v392 > 4 )
                                                {
                                                  v5 = -2147024774;
                                                  v2 = v395;
                                                  v730 = -2147024774;
                                                }
                                                else
                                                {
                                                  memcpy_0(v775, v393, v392);
                                                  v2 = v734;
                                                  if ( v233 )
                                                  {
                                                    v5 = v233;
                                                    v730 = v233;
                                                  }
                                                }
                                                goto LABEL_460;
                                              }
                                              goto LABEL_408;
                                            }
                                          }
                                        }
                                        goto LABEL_408;
                                      }
                                    }
                                  }
                                  goto LABEL_459;
                                }
                              }
                            }
                          }
                        }
                        goto LABEL_410;
                      }
                      goto LABEL_408;
                    }
LABEL_410:
                    v5 = -1073741811;
                    goto LABEL_409;
                  }
                }
LABEL_407:
                v5 = -1073425151;
LABEL_409:
                v730 = v5;
                goto LABEL_459;
              }
              v108 = 0;
              v109 = 0LL;
              LOBYTE(v738) = 0;
              if ( v107 )
              {
                do
                  v108 ^= *((_BYTE *)v95 + v109++);
                while ( v109 < v107 );
                LOBYTE(v738) = v108;
              }
              v110 = v746;
              v739 = v746;
              v793 = (_DWORD *)0xC81ECB17B1B54A58LL;
              v111 = -1;
              v731 = 0;
              LODWORD(v747) = 0;
              v112 = (unsigned __int8 *)v95;
              v113 = 0;
              v114 = v107 & 7;
              if ( (v107 & 7) != 0 )
              {
                v115 = 0;
                v116 = 0;
                LODWORD(v736) = 0;
                v117 = 56;
                do
                {
                  v118 = *v112++;
                  if ( (unsigned int)v115 >= 4 )
                    v116 |= v118 << v117;
                  else
                    v113 |= v118 << (v117 - 32);
                  v117 -= 8;
                  v115 = (_DWORD)v736 + 1;
                  v731 = v116;
                  LODWORD(v747) = v113;
                  LODWORD(v736) = v115;
                }
                while ( v115 < (int)v114 );
                v113 ^= 0xB17A307A;
                v119 = (_BYTE *)v739;
                v120 = v116 ^ 0x42F6B18D;
                v121 = v120;
                v744 = v95;
                v122 = v113;
                v123 = 0;
                do
                {
                  pcchLength = (size_t)(v119 + 1);
                  if ( v123 >= 4 )
                  {
                    v121 = __ROL4__(v121, 8);
                    v124 = v121;
                  }
                  else
                  {
                    v122 = __ROL4__(v122, 8);
                    v124 = v122;
                  }
                  *v119 = v124;
                  ++v123;
                  v119 = (_BYTE *)pcchLength;
                }
                while ( (int)v123 < (int)v114 );
                v110 = pcchLength;
                v739 = pcchLength;
                v97 = 0LL;
                if ( v114 <= 4 )
                {
                  v111 = 0;
                  if ( v114 < 4 )
                  {
                    v113 = v113 >> (8 * (4 - v114)) << (8 * (4 - v114));
                    v110 = v739;
                  }
                }
                else
                {
                  v111 = v120 >> (8 * (8 - v114)) << (8 * (8 - v114));
                  v110 = pcchLength;
                }
              }
              v125 = (unsigned int)dwBytes;
              if ( (unsigned __int64)(unsigned int)dwBytes >> 3 )
              {
                v126 = (_BYTE *)(v110 + 7);
                v127 = WORD2(v793);
                v128 = (unsigned __int64)(unsigned int)dwBytes >> 3;
                v129 = v731;
                v130 = (int)v747;
                LODWORD(v736) = WORD1(v793);
                v131 = v112 + 2;
                do
                {
                  v132 = *(v131 - 1) | (*(v131 - 2) << 8);
                  v133 = v131[2] << 8;
                  v134 = *v131;
                  v131 += 8;
                  v135 = *(v131 - 7) | ((v134 | (v132 << 8)) << 8);
                  v136 = *(v131 - 3) | ((*(v131 - 4) | ((*(v131 - 5) | v133) << 8)) << 8);
                  v137 = v136 ^ v111;
                  v138 = v113 ^ v135 ^ (v137 - 19032);
                  v139 = __ROR4__(v138, 15);
                  v140 = HIDWORD(v793) ^ v138;
                  v141 = (__ROR4__(v140, 7) + WORD1(v793) * v139) ^ v137;
                  v142 = (v127 * __ROR4__(v141 - 1313519016, 9) - __ROR4__(v141, 10)) ^ v140;
                  v143 = (__ROL4__(v142, 5) + HIWORD(v793) * __ROL4__(v142 ^ v127, 4)) ^ v141;
                  v144 = (HIDWORD(v793) - (v143 ^ 0xB1B54A58)) ^ v142;
                  v145 = (WORD1(v793) * (v144 - 19032) - (v144 >> 6)) ^ v143;
                  v146 = (19032 * (v127 ^ __ROR4__(v145, 15))) ^ v144;
                  v147 = (v127 * (HIWORD(v793) + __ROR4__(~v146, 3))) ^ v145;
                  v148 = (v147 - 19032 - HIDWORD(v793)) ^ v146;
                  v149 = ((_DWORD)v736 * (v148 ^ HIWORD(v793))) ^ __ROR4__(v148, 10) ^ v147;
                  v150 = __ROR4__(v149, 3) ^ (v127 * __ROL4__(v149 ^ 0x4A58, 6)) ^ v148;
                  v151 = (19032 * (__ROR4__(v150, 15) - HIWORD(v793))) ^ v149;
                  v152 = (v151 >> 15) ^ (19032 * __ROL4__(v151 - v127, 3)) ^ (v151 >> 1) ^ (19032 * (v151 ^ HIWORD(v793))) ^ v150;
                  v153 = (WORD1(v793) * (v152 - v127) - (v152 >> 13)) ^ v151;
                  v154 = __ROR4__(v153, 11) ^ (v127 * __ROR4__(-1313519016 - v153, 9)) ^ v152;
                  v155 = (v154 + 1313519016 - HIWORD(v793)) ^ v153;
                  v156 = (19032 * (v155 ^ WORD1(v793)) - __ROR4__(v155, 7)) ^ v154;
                  v157 = (WORD1(v793) * __ROL4__(v156 ^ HIWORD(v793), 4) - __ROR4__(v156, 16)) ^ v155;
                  v158 = (__ROR4__(v157, 4) + v127 * __ROR4__(-1313519016 - v157, 10)) ^ v156;
                  v159 = __ROR4__(v158, 9) ^ (HIWORD(v793) * __ROR4__(v158 + 1313519016, 4)) ^ v157;
                  v160 = (19032 * __ROL4__(v159 ^ HIDWORD(v793), 8) - __ROL4__(v159, 2)) ^ v158;
                  v161 = (WORD1(v793) * __ROR4__(HIDWORD(v793) - v160, 11) - __ROR4__(v160, 12)) ^ v159;
                  v162 = (v161 >> 8) ^ (v127 * (v161 ^ WORD1(v793))) ^ v160;
                  *(v126 - 4) = v130 ^ v162;
                  v163 = __ROR4__(v130 ^ v162, 8);
                  v130 = v135;
                  v164 = v129 ^ HIDWORD(v793) ^ v162 ^ 0xB1B54A58 ^ v161;
                  v129 = v136;
                  *v126 = v164;
                  *(v126 - 5) = v163;
                  v126 += 8;
                  v165 = __ROR4__(v164, 8);
                  *(v126 - 9) = v165;
                  v166 = __ROR4__(v163, 8);
                  *(v126 - 14) = v166;
                  v167 = __ROR4__(v165, 8);
                  *(v126 - 10) = v167;
                  v168 = __ROR4__(v166, 8);
                  v169 = __ROR4__(v167, 8);
                  *(v126 - 15) = v168;
                  *(v126 - 11) = v169;
                  v111 = __ROR4__(v169, 8);
                  v113 = __ROR4__(v168, 8);
                  --v128;
                }
                while ( v128 );
                v108 = v738;
                LODWORD(v0) = 0;
                v95 = v744;
                v96 = 0LL;
                v125 = (unsigned __int64)lpMem;
                v97 = 0LL;
              }
              *(_QWORD *)(v746 + v125) = v108;
              v789 = 8LL;
              v790 = 160LL;
              v170 = GetProcessHeap();
              lpMem = HeapAlloc(v170, 8u, 0x30uLL);
              v171 = lpMem;
              if ( lpMem )
              {
                *(_DWORD *)lpMem = Size;
                v173 = GetProcessHeap();
                v174 = HeapAlloc(v173, 8u, (unsigned int)Size);
                if ( !v174 )
                  goto LABEL_177;
                v171[1] = v174;
                memcpy_0(v174, (const void *)v746, (unsigned int)Size);
                *((_DWORD *)v171 + 4) = 160;
                v175 = GetProcessHeap();
                v176 = HeapAlloc(v175, 8u, 0xA0uLL);
                if ( !v176 )
                  goto LABEL_177;
                v171[3] = v176;
                *v176 = xmmword_180755A20[0];
                v176[1] = xmmword_180755A20[1];
                v176[2] = xmmword_180755A20[2];
                v176[3] = xmmword_180755A20[3];
                v176[4] = xmmword_180755A20[4];
                v176[5] = xmmword_180755A20[5];
                v176[6] = xmmword_180755A20[6];
                v176[7] = xmmword_180755A20[7];
                v176[8] = xmmword_180755A20[8];
                v176[9] = xmmword_180755A20[9];
                *((_DWORD *)v171 + 8) = 8;
                v177 = GetProcessHeap();
                v178 = HeapAlloc(v177, 8u, 8uLL);
                if ( v178 )
                {
                  v171[5] = v178;
                  *v178 = qword_180755A18;
                  v179 = v171;
                  v172 = 0;
                  v96 = v179;
                  v792 = 0LL;
                }
                else
                {
LABEL_177:
                  v172 = -1073741801;
                  v180 = lpMem;
                  v792 = 0LL;
                  pcchLength = *((_QWORD *)lpMem + 1);
                  if ( pcchLength )
                  {
                    v181 = GetProcessHeap();
                    HeapFree(v181, 0, (LPVOID)pcchLength);
                    v180 = lpMem;
                    *((_QWORD *)lpMem + 1) = 0LL;
                  }
                  pcchLength = v180[3];
                  if ( pcchLength )
                  {
                    v182 = GetProcessHeap();
                    HeapFree(v182, 0, (LPVOID)pcchLength);
                    v180 = lpMem;
                    *((_QWORD *)lpMem + 3) = 0LL;
                  }
                  pcchLength = v180[5];
                  if ( pcchLength )
                  {
                    v183 = GetProcessHeap();
                    HeapFree(v183, 0, (LPVOID)pcchLength);
                    *((_QWORD *)lpMem + 5) = 0LL;
                  }
                  v184 = GetProcessHeap();
                  HeapFree(v184, 0, lpMem);
                }
              }
              else
              {
                v172 = -1073741801;
              }
              v744 = v95;
              v185 = GetProcessHeap();
              HeapFree(v185, 0, (LPVOID)v746);
              v186 = v792;
              if ( v792 )
              {
                pcchLength = *((_QWORD *)v792 + 1);
                if ( pcchLength )
                {
                  v187 = GetProcessHeap();
                  HeapFree(v187, 0, (LPVOID)pcchLength);
                  v186 = v792;
                  *((_QWORD *)v792 + 1) = 0LL;
                }
                pcchLength = v186[3];
                if ( pcchLength )
                {
                  v188 = GetProcessHeap();
                  HeapFree(v188, 0, (LPVOID)pcchLength);
                  v186 = v792;
                  *((_QWORD *)v792 + 3) = 0LL;
                }
                pcchLength = v186[5];
                if ( pcchLength )
                {
                  v189 = GetProcessHeap();
                  HeapFree(v189, 0, (LPVOID)pcchLength);
                  *((_QWORD *)v792 + 5) = 0LL;
                }
                v190 = GetProcessHeap();
                HeapFree(v190, 0, v792);
                v744 = v95;
              }
              v5 = v172 | 0x10000000;
              v730 = v5;
              if ( v5 < 0 )
                goto LABEL_220;
              v191 = (unsigned int)*v96;
              LODWORD(dwBytes) = 4;
              v193 = RtlUIntAdd(4LL, v191, &dwBytes);
              if ( v193 >= 0 )
              {
                v193 = RtlUIntAdd((unsigned int)dwBytes, v192, &dwBytes);
                if ( v193 >= 0 )
                {
                  v193 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v96[4], &dwBytes);
                  if ( v193 >= 0 )
                  {
                    v193 = RtlUIntAdd((unsigned int)dwBytes, v194, &dwBytes);
                    if ( v193 >= 0 )
                    {
                      v193 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v96[8], &dwBytes);
                      if ( v193 >= 0 )
                      {
                        LODWORD(v736) = dwBytes;
                        v195 = dwBytes;
                        v196 = GetProcessHeap();
                        v197 = HeapAlloc(v196, 8u, v195);
                        v198 = v197;
                        if ( !v197 )
                          goto LABEL_276;
                        v792 = v197;
                        *v197 = *v96;
                        v193 = RtlULongLongAdd(v197, 4LL, &v792);
                        if ( v193 < 0 )
                          goto LABEL_207;
                        memcpy_0(v792, *((const void **)v96 + 1), (unsigned int)*v96);
                        v193 = RtlULongLongAdd(v792, (unsigned int)*v96, &v792);
                        if ( v193 < 0 )
                          goto LABEL_207;
                        v199 = v792;
                        *(_DWORD *)v792 = v96[4];
                        v193 = RtlULongLongAdd(v199, 4LL, &v792);
                        if ( v193 < 0
                          || (memcpy_0(v792, *((const void **)v96 + 3), (unsigned int)v96[4]),
                              v193 = RtlULongLongAdd(v792, (unsigned int)v96[4], &v792),
                              v193 < 0)
                          || (v200 = v792, *(_DWORD *)v792 = v96[8], v193 = RtlULongLongAdd(v200, 4LL, &v792), v193 < 0)
                          || (memcpy_0(v792, *((const void **)v96 + 5), (unsigned int)v96[8]),
                              v193 = RtlULongLongAdd(v792, (unsigned int)v96[8], &v792),
                              v193 < 0) )
                        {
LABEL_207:
                          v201 = GetProcessHeap();
                          HeapFree(v201, 0, v198);
                          v95 = v744;
                        }
                        else
                        {
                          v740 = v198;
                          v95 = v744;
                          LODWORD(v750) = (_DWORD)v736;
                        }
                      }
                    }
                  }
                }
              }
              v5 = v193 | 0x10000000;
              v730 = v5;
              if ( v5 < 0 )
                goto LABEL_220;
              v763 = 8;
              v202 = RtlUIntAdd(8LL, (unsigned int)v743, &v763);
              v5 = v205 | v202;
              v730 = v205 | v202;
              if ( (v205 | v202) >= 0 )
              {
                v206 = (v763 + 7) & 0xFFFFFFF8;
                if ( v206 < v763 )
                {
                  v5 = -1073741675;
LABEL_271:
                  v730 = v5;
                  goto LABEL_220;
                }
                v768 = (v763 + 7) & 0xFFFFFFF8;
                v730 = RtlUIntAdd(v206, v203, &v768);
                v5 = v730;
                if ( v730 < 0 )
                  goto LABEL_220;
                if ( !Src[1] || LODWORD(Src[0]) <= 1 )
                {
                  v5 = -1073741811;
                  goto LABEL_271;
                }
                lpMem = Src[1];
                v730 = RtlULongLongAdd(Src[1], 4LL, &lpMem);
                v5 = v730;
                if ( v730 >= 0 )
                {
                  v730 = RtlULongLongAdd(lpMem, v207, &lpMem);
                  v5 = v730;
                  if ( v730 >= 0 )
                  {
                    LODWORD(v747) = *(_DWORD *)lpMem;
                    v730 = RtlULongLongAdd(lpMem, 4LL, &lpMem);
                    v5 = v730;
                    if ( v730 >= 0 )
                    {
                      if ( LODWORD(Src[0]) > 2 )
                      {
                        v234 = Src[1];
                        lpMem = Src[1];
                        v740 = v208;
                        v744 = v95;
                        while ( 1 )
                        {
                          LODWORD(v736) = *v234;
                          v730 = RtlULongLongAdd(v234, 4LL, &lpMem);
                          v5 = v730;
                          if ( v730 < 0 )
                            break;
                          v730 = RtlULongLongAdd(lpMem, (unsigned int)v736, &lpMem);
                          v5 = v730;
                          if ( v730 < 0 )
                            break;
                          v234 = lpMem;
                          if ( (unsigned int)(v235 + 1) >= 2 )
                          {
                            v730 = RtlULongLongAdd(lpMem, 4LL, &lpMem);
                            v5 = v730;
                            if ( v730 < 0 )
                              break;
                            LODWORD(dwBytes) = 4;
                            v730 = RtlUIntAdd(4LL, v236, &dwBytes);
                            v5 = v730;
                            if ( v730 < 0 )
                              goto LABEL_265;
                            v730 = RtlUIntAdd((unsigned int)dwBytes, v237, &dwBytes);
                            v5 = v730;
                            if ( v730 < 0
                              || (v730 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v747, &dwBytes),
                                  v5 = v730,
                                  v730 < 0)
                              || (v730 = RtlUIntAdd((unsigned int)dwBytes, v238, &dwBytes), v5 = v730, v730 < 0)
                              || (v730 = RtlUIntAdd((unsigned int)dwBytes, v239, &dwBytes), v5 = v730, v730 < 0) )
                            {
LABEL_265:
                              if ( v5 < 0 )
                                goto LABEL_272;
                              v240 = v777;
                            }
                            else
                            {
                              v240 = dwBytes;
                            }
                            LODWORD(v743) = v240;
                            if ( v240 > 0x400000 )
                            {
                              v5 = -2147418113;
                              goto LABEL_271;
                            }
                            goto LABEL_273;
                          }
                        }
                      }
                      else
                      {
                        v5 = -1073741811;
                        v730 = -1073741811;
                      }
                    }
                  }
                }
LABEL_220:
                if ( !v95 )
                  goto LABEL_222;
                goto LABEL_221;
              }
LABEL_272:
              v240 = 0;
              LODWORD(v743) = 0;
              if ( v5 < 0 )
                goto LABEL_220;
LABEL_273:
              v793 = v95;
              v241 = v240;
              v792 = v96;
              v746 = v204;
              v242 = GetProcessHeap();
              v243 = HeapAlloc(v242, 8u, v241);
              if ( v243 )
              {
                v97 = v243;
                v244 = (void *)v746;
                if ( !v746 )
                {
                  v5 = -2147024809;
                  v740 = 0LL;
LABEL_289:
                  v95 = v793;
                  v730 = v5;
                  goto LABEL_220;
                }
                v784 = (int)v750;
                v785 = v743;
                v783[0] = v746;
                v783[1] = v243;
                v786 = 0;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                  && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                {
                  v246 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v783);
                  v247 = v743;
                  v5 = v246 | 0x10000000;
                  v730 = v246 | 0x10000000;
                  if ( v246 >= 0 )
                  {
                    v247 = v785;
                    v248 = v96;
                    v249 = v793;
                    goto LABEL_292;
                  }
                }
                else
                {
                  LastError = GetLastError();
                  v5 = LastError;
                  if ( LastError > 0 )
                    v5 = (unsigned __int16)LastError | 0x80070000;
                  v247 = v743;
                  if ( v5 >= 0 )
                    v5 = -2147467259;
                  v730 = v5;
                }
                v740 = v244;
                if ( v5 == -805306333 )
                {
                  v5 = -2147024774;
                  goto LABEL_289;
                }
                v249 = v793;
                v248 = v96;
                v95 = v793;
                if ( v5 < 0 )
                  goto LABEL_220;
                v244 = (void *)v746;
LABEL_292:
                if ( v247 >= 4 )
                {
                  v251 = (unsigned int)*v97;
                  v252 = v97 + 1;
                  LODWORD(v747) = *v97;
                  if ( v97 + 1 < v97 )
                    goto LABEL_315;
                  if ( v247 - 4 >= (unsigned int)v251 )
                  {
                    v253 = (_DWORD *)((char *)v252 + v251);
                    v746 = v251;
                    v739 = (size_t)v252 + v251;
                    if ( (_DWORD *)((char *)v252 + v251) < v252 || (unsigned int)v251 >= 0xFFFFFFFC )
                      goto LABEL_315;
                    if ( v247 - ((_DWORD)v251 + 4) >= 4 )
                    {
                      v254 = *v253;
                      v255 = v253 + 1;
                      if ( v253 + 1 < v253 )
                        goto LABEL_315;
                      v256 = v251 + 8;
                      if ( (int)v251 + 8 < (unsigned int)(v251 + 4) )
                        goto LABEL_315;
                      if ( v247 - v256 >= (unsigned int)v254 )
                      {
                        pcchLength = (size_t)v255 + v254;
                        if ( (unsigned int *)((char *)v255 + v254) < v255 )
                          goto LABEL_315;
                        v257 = v254 + v256;
                        LODWORD(v736) = v254 + v256;
                        if ( (unsigned int)v254 + v256 < v256 )
                          goto LABEL_315;
                        if ( v247 - v257 >= 4 )
                        {
                          v258 = pcchLength;
                          v259 = *(_DWORD *)pcchLength;
                          LODWORD(v750) = *(_DWORD *)pcchLength;
                          pcchLength += 4LL;
                          if ( pcchLength < v258 )
                            goto LABEL_315;
                          v260 = v257 + 4;
                          if ( v260 < (unsigned int)v736 )
                            goto LABEL_315;
                          if ( v247 - v260 >= v259 )
                          {
                            if ( v259 + v260 >= v260 )
                            {
                              if ( v247 == v259 + v260 && (unsigned int)v251 + (_DWORD)v254 + v259 + 12LL == v247 )
                              {
                                v261 = GetProcessHeap();
                                v736 = HeapAlloc(v261, 8u, 0x30uLL);
                                v263 = v736;
                                if ( !v736 )
                                {
                                  v96 = v792;
                                  v5 = -805306345;
                                  v740 = v244;
                                  goto LABEL_289;
                                }
                                if ( v97 == (_DWORD *)-4LL )
                                {
                                  *(_DWORD *)v736 = 0;
                                  v263[1] = 0LL;
                                }
                                else
                                {
                                  *(_DWORD *)v736 = (_DWORD)v747;
                                  v264 = GetProcessHeap();
                                  v265 = HeapAlloc(v264, 8u, v746);
                                  if ( !v265 )
                                    goto LABEL_325;
                                  v263[1] = v265;
                                  memcpy_0(v265, v97 + 1, v746);
                                }
                                if ( v739 == -4LL )
                                {
                                  *((_DWORD *)v263 + 4) = 0;
                                  v263[3] = 0LL;
                                }
                                else
                                {
                                  *((_DWORD *)v263 + 4) = v254;
                                  v266 = GetProcessHeap();
                                  v267 = HeapAlloc(v266, 8u, v254);
                                  if ( !v267 )
                                    goto LABEL_325;
                                  v263[3] = v267;
                                  memcpy_0(v267, (const void *)(v739 + 4), v254);
                                }
                                v268 = (const void *)pcchLength;
                                if ( !pcchLength )
                                {
                                  *((_DWORD *)v263 + 8) = 0;
                                  v263[5] = 0LL;
                                  goto LABEL_333;
                                }
                                v269 = (unsigned int)v750;
                                *((_DWORD *)v263 + 8) = (_DWORD)v750;
                                v746 = v269;
                                v270 = GetProcessHeap();
                                v271 = HeapAlloc(v270, 8u, v746);
                                if ( v271 )
                                {
                                  v263[5] = v271;
                                  memcpy_0(v271, v268, v746);
LABEL_333:
                                  v96 = v792;
                                  v740 = v244;
                                  v741 = v263;
                                  v272 = 0;
                                  v744 = v793;
                                  Size = (SIZE_T)v97;
                                  lpMem = v792;
                                  v95 = v793;
                                  v278 = (unsigned int *)v741;
                                  goto LABEL_334;
                                }
LABEL_325:
                                v96 = v792;
                                v272 = -1073741801;
                                v740 = v244;
                                v95 = v793;
                                v744 = v793;
                                Size = (SIZE_T)v97;
                                lpMem = v792;
                                v273 = v736;
                                v741 = 0LL;
                                pcchLength = *((_QWORD *)v736 + 1);
                                if ( pcchLength )
                                {
                                  v274 = GetProcessHeap();
                                  HeapFree(v274, 0, (LPVOID)pcchLength);
                                  v273 = v736;
                                  *((_QWORD *)v736 + 1) = 0LL;
                                }
                                pcchLength = v273[3];
                                if ( pcchLength )
                                {
                                  v275 = GetProcessHeap();
                                  HeapFree(v275, 0, (LPVOID)pcchLength);
                                  v273 = v736;
                                  *((_QWORD *)v736 + 3) = 0LL;
                                }
                                pcchLength = v273[5];
                                if ( pcchLength )
                                {
                                  v276 = GetProcessHeap();
                                  HeapFree(v276, 0, (LPVOID)pcchLength);
                                  *((_QWORD *)v736 + 5) = 0LL;
                                }
                                v277 = GetProcessHeap();
                                HeapFree(v277, 0, v736);
                                v793 = v95;
                                v262 = (unsigned __int64)v96;
                                v739 = (size_t)v740;
                                LODWORD(v736) = -1073741801;
                                v741 = 0LL;
                                v278 = 0LL;
                                Size = (SIZE_T)v97;
                                lpMem = v96;
                                v744 = v95;
LABEL_334:
                                v5 = v272 | 0x10000000;
                                v730 = v5;
                                if ( v5 < 0 )
                                  goto LABEL_220;
                                if ( !v278 || (pcchLength = *((_QWORD *)v278 + 1)) == 0 || !*v278 )
                                {
                                  v5 = -805306355;
                                  goto LABEL_271;
                                }
                                v739 = *v278 - 8LL;
                                v279 = v739;
                                v745 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v739, v262);
                                v281 = v745;
                                if ( !v745 )
                                  goto LABEL_362;
                                v282 = pcchLength;
                                v283 = v279;
                                v792 = (LPVOID)0x7F1137FAB69605ELL;
                                LOBYTE(v280) = 0;
                                LOBYTE(v738) = 0;
                                v284 = (SIZE_T)v745;
                                v793 = (_DWORD *)pcchLength;
                                v285 = 0;
                                v746 = (SIZE_T)v745;
                                v286 = v283 & 7;
                                if ( v286 )
                                {
                                  v732 = 0;
                                  LODWORD(v280) = 56;
                                  v287 = 0;
                                  v288 = (unsigned __int8 *)v793;
                                  do
                                  {
                                    v289 = *v288++;
                                    if ( v287 >= 4 )
                                    {
                                      v290 = (v289 << v280) | v732;
                                      v732 = v290;
                                    }
                                    else
                                    {
                                      v290 = v732;
                                      v285 |= v289 << (v280 - 32);
                                    }
                                    ++v287;
                                    v280 = (unsigned int)(v280 - 8);
                                  }
                                  while ( (int)v287 < v286 );
                                  v281 = v745;
                                  LODWORD(v750) = v285;
                                  v291 = v285 ^ 0x92F65A5;
                                  v793 = v288;
                                  v292 = v290 ^ 0x699A899C;
                                  v293 = v290 ^ 0x699A899C;
                                  v294 = v291;
                                  Size = (SIZE_T)v97;
                                  lpMem = v96;
                                  LOBYTE(v280) = 0;
                                  v744 = v95;
                                  v295 = v745;
                                  for ( i = 0; (int)i < v286; ++i )
                                  {
                                    v746 = (SIZE_T)(v295 + 1);
                                    if ( i >= 4 )
                                    {
                                      v293 = __ROL4__(v293, 8);
                                      v297 = v293;
                                    }
                                    else
                                    {
                                      v294 = __ROL4__(v294, 8);
                                      v297 = v294;
                                    }
                                    *v295 = v297;
                                    v295 = (_BYTE *)v746;
                                  }
                                  v284 = v746;
                                  LODWORD(v0) = 0;
                                  if ( (unsigned int)v286 > 4 )
                                  {
                                    v285 = v292 >> (8 * (8 - v286)) << (8 * (8 - v286));
                                    v284 = v746;
LABEL_353:
                                    v282 = (size_t)v793;
                                    goto LABEL_354;
                                  }
                                  v285 = 0;
                                  if ( (unsigned int)v286 >= 4 )
                                    goto LABEL_353;
                                  v282 = (size_t)v793;
                                  v291 = v291 >> (8 * (4 - v286)) << (8 * (4 - v286));
                                  v284 = v746;
                                }
                                else
                                {
                                  LODWORD(v750) = 0;
                                  v732 = -1;
                                  v291 = 0;
                                }
LABEL_354:
                                v746 = v739 >> 3;
                                if ( v739 >> 3 )
                                {
                                  v298 = (_BYTE *)(v284 + 7);
                                  v299 = (int)v750;
                                  v300 = (unsigned __int8 *)(v282 + 2);
                                  v301 = v746;
                                  v302 = HIDWORD(v792);
                                  LODWORD(v736) = HIDWORD(v792) ^ 0xAB69605E;
                                  v303 = HIDWORD(v792) ^ 0xAB69605E;
                                  LODWORD(v743) = WORD2(v792);
                                  LODWORD(dwBytes) = 24670;
                                  LODWORD(v280) = v732;
                                  LODWORD(v747) = WORD1(v792);
                                  do
                                  {
                                    v304 = *(v300 - 1) | (*(v300 - 2) << 8);
                                    v305 = v300[2] << 8;
                                    v306 = *v300;
                                    v300 += 8;
                                    v307 = *(v300 - 7) | ((v306 | (v304 << 8)) << 8);
                                    v308 = v307 ^ v291;
                                    v309 = *(v300 - 3) | ((*(v300 - 4) | ((*(v300 - 5) | v305) << 8)) << 8);
                                    v310 = v302 ^ v308 ^ v309 ^ v285 ^ 0xAB69605E;
                                    v311 = (__ROL4__(v310, 10) + v743 * __ROL4__(v310 + 1419157410, 5)) ^ v308;
                                    v312 = (WORD1(v792) * __ROR4__(v302 + v311, 9) - __ROL4__(v311, 2)) ^ v310;
                                    v313 = (dwBytes * (v312 - v743) - (v312 >> 13)) ^ v311;
                                    v314 = (HIWORD(v792) * __ROL4__(WORD1(v792) ^ v313, 6) - __ROL4__(v313, 2)) ^ v312;
                                    v315 = (v302 - (v314 ^ 0xAB69605E)) ^ v313;
                                    v316 = ((_DWORD)v747 * (v743 ^ v315)) ^ __ROR4__(v315, 6) ^ v314;
                                    v317 = (__ROL4__(v316, 2) + dwBytes * __ROR4__(v302 + v316, 15)) ^ v315;
                                    v318 = (HIWORD(v792) * __ROR4__(v317 + 1419157410, 14) - __ROL4__(v317, 8)) ^ v316;
                                    v319 = __ROR4__(v318, 10) ^ (v743 * __ROR4__(v318 ^ 0xAB69605E, 12)) ^ v317;
                                    v320 = (v319 >> 10) ^ (WORD1(v792) * (HIWORD(v792) ^ v319)) ^ v318;
                                    v321 = (HIWORD(v792) * (dwBytes + __ROR4__(~v320, 5))) ^ v319;
                                    v322 = (v321 - HIWORD(v792)) ^ 0xAB69605E ^ v320;
                                    v323 = ((v322 >> 2) + v743 * __ROL4__(HIWORD(v792) ^ v322, 2)) ^ v321;
                                    v324 = (__ROL4__(v323, 7) + WORD1(v792) * __ROR4__(v323 - v302, 6)) ^ v322;
                                    v325 = (dwBytes * (v743 ^ v324) + __ROR4__(v324, 9)) ^ v323;
                                    v326 = (__ROL4__(v325, 7) + HIWORD(v792) * __ROL4__(WORD1(v792) ^ v325, 5)) ^ v324;
                                    v327 = v326 ^ v303 ^ v325;
                                    v328 = (v743 * (__ROR4__(v327, 3) - WORD1(v792))) ^ v326;
                                    v329 = (dwBytes * __ROR4__(v328 - v302, 1) - __ROR4__(v328, 6)) ^ v327;
                                    v330 = (__ROL4__(v329, 14) + HIWORD(v792) * __ROL4__(v329 - 1419157410, 3)) ^ v328;
                                    v331 = (v743 * __ROL4__(v330 - 1419157410, 15) - __ROR4__(v330, 14)) ^ v329;
                                    v332 = (v331 >> 3) ^ (WORD1(v792) * (dwBytes ^ v331)) ^ v330;
                                    v333 = v332 ^ v302;
                                    v334 = v332;
                                    v335 = v280 ^ v332;
                                    v280 = v309;
                                    v336 = v299 ^ __ROL4__(v334, 2) ^ (dwBytes * __ROL4__(v333, 4));
                                    v299 = v307;
                                    v337 = v336 ^ v331;
                                    *(v298 - 4) = v337;
                                    *v298 = v335;
                                    v298 += 8;
                                    v338 = __ROR4__(v337, 8);
                                    *(v298 - 13) = v338;
                                    v339 = __ROR4__(v335, 8);
                                    *(v298 - 9) = v339;
                                    v340 = __ROR4__(v338, 8);
                                    *(v298 - 14) = v340;
                                    v341 = __ROR4__(v339, 8);
                                    *(v298 - 10) = v341;
                                    v342 = __ROR4__(v340, 8);
                                    v343 = __ROR4__(v341, 8);
                                    *(v298 - 15) = v342;
                                    *(v298 - 11) = v343;
                                    v285 = __ROR4__(v343, 8);
                                    v291 = __ROR4__(v342, 8);
                                    --v301;
                                  }
                                  while ( v301 );
                                  LOBYTE(v280) = v738;
                                  v96 = lpMem;
                                  LODWORD(v0) = 0;
                                  v97 = (_DWORD *)Size;
                                  v95 = v744;
                                  v281 = v745;
                                }
                                for ( j = 0LL; j < v739; ++j )
                                  LOBYTE(v280) = *((_BYTE *)v281 + j) ^ v280;
                                v793 = v740;
                                v792 = v95;
                                if ( (unsigned __int8)v280 != *(_QWORD *)(v739 + pcchLength) )
                                {
                                  DirectUI::HFree(v281, (void *)v280);
LABEL_362:
                                  v5 = -805306367;
                                  v745 = 0LL;
                                  v730 = -805306367;
                                  goto LABEL_220;
                                }
                                LODWORD(v743) = 0;
                                Size = (SIZE_T)v281;
                                if ( (unsigned int)v739 < 4 )
                                {
                                  v345 = -1073741762;
                                  v745 = v281;
                                  goto LABEL_270;
                                }
                                LODWORD(v750) = *(_DWORD *)v281;
                                v345 = RtlULongLongAdd(v281, 4LL, &Size);
                                v745 = v346;
                                v740 = v793;
                                v741 = v347;
                                if ( v345 < 0 )
                                  goto LABEL_270;
                                v345 = RtlUIntAdd(0LL, 4LL, &v743);
                                v740 = v793;
                                v745 = v349;
                                v741 = v348;
                                if ( v345 < 0 )
                                  goto LABEL_270;
                                if ( (unsigned int)(v739 - v743) < 4 )
                                {
                                  v345 = -1073741762;
                                  v745 = v349;
                                  v741 = v348;
                                  v740 = v793;
                                  goto LABEL_270;
                                }
                                LODWORD(dwBytes) = *(_DWORD *)Size;
                                v345 = RtlULongLongAdd(Size, 4LL, &Size);
                                v745 = v350;
                                v740 = v793;
                                v741 = v351;
                                if ( v345 < 0 )
                                  goto LABEL_270;
                                v345 = RtlUIntAdd((unsigned int)v743, 4LL, &v743);
                                v740 = v793;
                                v745 = v353;
                                v741 = v352;
                                if ( v345 < 0 )
                                  goto LABEL_270;
                                if ( (int)v739 - (int)v743 < (unsigned int)dwBytes )
                                {
                                  v345 = -1073741762;
                                  v745 = v353;
                                  v741 = v352;
                                  v740 = v793;
                                  goto LABEL_270;
                                }
                                v345 = RtlUIntAdd((unsigned int)v743, (unsigned int)dwBytes, &v743);
                                v95 = v792;
                                v740 = v793;
                                v745 = v355;
                                v741 = v354;
                                if ( v345 < 0 )
                                  goto LABEL_270;
                                if ( (unsigned __int64)v355 + (unsigned int)v739 < (unsigned int)dwBytes + Size
                                  || (unsigned __int64)v355 + (unsigned int)v739 - Size - (unsigned int)dwBytes >= 8 )
                                {
                                  v95 = v792;
                                  v345 = -1073741762;
                                  v745 = v355;
                                  v741 = v354;
                                  v740 = v793;
                                  goto LABEL_270;
                                }
                                v95 = v792;
                                v356 = 0LL;
                                v733 = 0LL;
                                v345 = 0;
                                v744 = v792;
                                LODWORD(v747) = 0;
                                v745 = v355;
                                v741 = v354;
                                v740 = v793;
                                if ( Size )
                                {
                                  v746 = Size;
                                  v345 = RtlULongLongAdd(Size, (unsigned int)dwBytes, &v743);
                                  v745 = v358;
                                  v740 = v793;
                                  v741 = v357;
                                  v744 = v95;
                                  if ( v345 < 0 )
                                  {
LABEL_269:
                                    v95 = v744;
LABEL_270:
                                    v5 = v345 | 0x10000000;
                                    goto LABEL_271;
                                  }
                                  v359 = v746;
                                  v745 = v358;
                                  v741 = v357;
                                  v740 = v793;
                                  v744 = v95;
                                  if ( v746 < v743 )
                                  {
                                    v745 = v358;
                                    v741 = v357;
                                    v360 = v793;
                                    v740 = v793;
                                    v744 = v95;
                                    while ( 1 )
                                    {
                                      v739 = (size_t)v745;
                                      v751 = v360;
                                      v345 = RtlULongLongAdd(v359, 4LL, &pcchLength);
                                      if ( v345 < 0 )
                                        break;
                                      if ( pcchLength > v743 )
                                        goto LABEL_391;
                                      v345 = RtlUIntAdd(4LL, *v361, &v736);
                                      if ( v345 < 0 )
                                        goto LABEL_270;
                                      v345 = RtlULongLongAdd(v362, (unsigned int)v736, &v793);
                                      v741 = v363;
                                      v745 = (DirectUI *)v739;
                                      v740 = v360;
                                      v744 = v95;
                                      if ( v345 < 0 )
                                        goto LABEL_269;
                                      v359 = (SIZE_T)v793;
                                      v364 = v743;
                                      v741 = v363;
                                      v740 = v360;
                                      if ( (unsigned __int64)v793 > v743 )
                                      {
                                        v345 = -1073741811;
                                        v745 = (DirectUI *)v739;
                                        goto LABEL_270;
                                      }
                                      LODWORD(v747) = (_DWORD)v747 + 1;
                                      v745 = (DirectUI *)v739;
                                      v744 = v95;
                                      if ( (unsigned __int64)v793 >= v743 )
                                      {
                                        v745 = (DirectUI *)v739;
                                        v740 = v751;
                                        v741 = v363;
                                        v744 = v95;
                                        goto LABEL_393;
                                      }
                                    }
LABEL_402:
                                    if ( v345 >= 0 )
                                    {
                                      v95 = v744;
                                      if ( (_DWORD)v750 != LODWORD(v762[0]) )
                                        v345 = -1073741762;
                                      goto LABEL_270;
                                    }
                                    goto LABEL_269;
                                  }
                                  v364 = v743;
LABEL_393:
                                  if ( v359 != v364 )
                                  {
LABEL_391:
                                    v345 = -1073741811;
                                    goto LABEL_270;
                                  }
                                  v356 = 0LL;
                                }
                                v365 = dwBytes;
                                if ( (_DWORD)dwBytes )
                                {
                                  v366 = GetProcessHeap();
                                  v733 = HeapAlloc(v366, 8u, (unsigned int)dwBytes);
                                  v356 = v733;
                                  if ( !v733 )
                                  {
                                    v345 = -1073741801;
                                    goto LABEL_270;
                                  }
                                  v365 = dwBytes;
                                  v345 = 0;
                                }
                                if ( Size )
                                {
                                  memcpy_0(v733, (const void *)Size, v365);
                                  v356 = v733;
                                }
                                LODWORD(v762[0]) = (_DWORD)v747;
                                v762[1] = v356;
                                goto LABEL_402;
                              }
                              goto LABEL_314;
                            }
LABEL_315:
                            v5 = -805306219;
                            goto LABEL_316;
                          }
                        }
                      }
                    }
                  }
                }
LABEL_314:
                v5 = -805306306;
LABEL_316:
                v740 = v244;
                v96 = v248;
                v95 = v249;
                v730 = v5;
                goto LABEL_220;
              }
LABEL_276:
              v95 = v744;
              v5 = -805306345;
              v730 = -805306345;
              goto LABEL_220;
            }
            v90 = (unsigned int *)Src[1];
            v739 = (size_t)Src[1];
            if ( v75 )
            {
              do
              {
                v730 = RtlUIntAdd((unsigned int)v37, *v90, &v736);
                v5 = v730;
                if ( v730 < 0 )
                  goto LABEL_37;
                v730 = RtlULongLongAdd(v91, (unsigned int)v736, &v739);
                v5 = v730;
                if ( v730 < 0 )
                  goto LABEL_37;
                v90 = (unsigned int *)v739;
              }
              while ( v92 + 1 < v93 );
            }
            v730 = RtlULongLongAdd(v90, 4LL, &v752);
            v5 = v730;
            if ( v730 < 0 )
            {
LABEL_104:
              if ( v5 < 0 )
                goto LABEL_37;
              goto LABEL_105;
            }
            if ( v94 + 2 <= (unsigned int *)((char *)Src[1] + HIDWORD(Src[0])) )
            {
              v89 = v752;
              *v94 = v76;
              *v89 = v76;
              goto LABEL_126;
            }
LABEL_36:
            v5 = -1073741789;
            v730 = -1073741789;
            goto LABEL_37;
          }
LABEL_38:
          v5 = -1073741762;
          goto LABEL_35;
        }
        if ( v66 + 3 <= (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
        {
          v60 = v752;
          v61 = v767;
          *v66 = 8;
          *v60 = v61;
          v45 = (int)Src[0];
          goto LABEL_77;
        }
LABEL_60:
        v5 = -1073741789;
        goto LABEL_35;
      }
      if ( v53 + 41 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
        goto LABEL_60;
      v48 = v752;
      *v53 = 160;
      *v48 = *v8;
      v48[1] = v8[1];
      v48[2] = v8[2];
      v48[3] = v8[3];
      v48[4] = v8[4];
      v48[5] = v8[5];
      v48[6] = v8[6];
      v48[7] = v8[7];
      v48[8] = v8[8];
      v48[9] = v8[9];
      v40 = (int)Src[0];
    }
    else
    {
      v730 = RtlUIntAdd(4LL, 160LL, &v736);
      v5 = v730;
      if ( v730 < 0 )
        goto LABEL_37;
      v39 = RtlUIntAdd(HIDWORD(Src[0]), (unsigned int)v736, (char *)Src + 4);
      v40 = (int)Src[0];
      v5 = v39;
      v730 = v39;
      if ( v39 < 0 )
        goto LABEL_44;
    }
    LODWORD(Src[0]) = ++v40;
    goto LABEL_45;
  }
  v730 = -1073741801;
LABEL_460:
  Src[0] = 0LL;
  v396 = Src[1];
  if ( Src[1] )
  {
    v397 = GetProcessHeap();
    HeapFree(v397, 0, v396);
    Src[1] = 0LL;
  }
  v762[0] = 0LL;
  v398 = v762[1];
  if ( v762[1] )
  {
    v399 = GetProcessHeap();
    HeapFree(v399, 0, v398);
    v762[1] = 0LL;
  }
  v400 = v760;
  if ( v760 )
  {
    v401 = GetProcessHeap();
    HeapFree(v401, 0, v400);
  }
  v402 = (void *)v753;
  if ( v753 )
  {
    v403 = GetProcessHeap();
    HeapFree(v403, 0, v402);
  }
  if ( v5 >= 0 )
  {
    if ( !v2 )
    {
LABEL_496:
      v433 = v770;
      v1 = v771;
      v773 = (int *)v775;
      v761 = 0LL;
      goto LABEL_8;
    }
    v755 = 0LL;
    *(_OWORD *)v772 = 0LL;
    v404 = 0LL;
    v405 = 0LL;
    v406 = GetProcessHeap();
    v407 = HeapAlloc(v406, 8u, 0xA0uLL);
    v408 = v407;
    if ( !v407 )
    {
LABEL_488:
      v754 = 0LL;
      v427 = v755;
      if ( v755 )
      {
        v428 = GetProcessHeap();
        HeapFree(v428, 0, v427);
        v755 = 0LL;
      }
      v772[0] = 0LL;
      v429 = v772[1];
      if ( v772[1] )
      {
        v430 = GetProcessHeap();
        HeapFree(v430, 0, v429);
        v772[1] = 0LL;
      }
      if ( v404 )
      {
        v431 = GetProcessHeap();
        HeapFree(v431, 0, v404);
      }
      if ( v405 )
      {
        v432 = GetProcessHeap();
        HeapFree(v432, 0, v405);
      }
      goto LABEL_496;
    }
    v744 = v407;
    *v407 = xmmword_180755AC0[0];
    v407[1] = xmmword_180755AC0[1];
    v407[2] = xmmword_180755AC0[2];
    v407[3] = xmmword_180755AC0[3];
    v407[4] = xmmword_180755AC0[4];
    v407[5] = xmmword_180755AC0[5];
    v407[6] = xmmword_180755AC0[6];
    v407[7] = xmmword_180755AC0[7];
    v407[8] = xmmword_180755AC0[8];
    v407[9] = xmmword_180755AC0[9];
    v409 = GetProcessHeap();
    v410 = HeapAlloc(v409, 8u, 8uLL);
    v411 = v410;
    if ( !v410 )
      goto LABEL_487;
    v405 = v410;
    *v410 = qword_180755A10;
    v793 = v410;
    v751 = (LPVOID)__rdtsc();
    LODWORD(v743) = 0;
    if ( (int)RtlUIntAdd(4LL, 4LL, &v736) < 0
      || (int)RtlUIntAdd(0LL, (unsigned int)v736, &v743) < 0
      || (int)RtlUIntAdd(v412, 160LL, &v736) < 0
      || (v413 = RtlUIntAdd((unsigned int)v743, (unsigned int)v736, &v743), (v415 | v413) < 0)
      || (int)RtlUIntAdd(v414, v414 + 4, &v736) < 0
      || (v416 = RtlUIntAdd((unsigned int)v743, (unsigned int)v736, &v743), (v418 | v416) < 0)
      || (int)RtlUIntAdd(v417, v417 + 4, &v736) < 0
      || (v419 = RtlUIntAdd((unsigned int)v743, (unsigned int)v736, &v743), (v420 | v419) < 0) )
    {
LABEL_487:
      v404 = v408;
      goto LABEL_488;
    }
    HIDWORD(v754) = v743;
    v421 = v743;
    v422 = GetProcessHeap();
    v423 = HeapAlloc(v422, 8u, v421);
    if ( !v423 )
      goto LABEL_486;
    v755 = v423;
    LODWORD(v754) = 0;
    if ( (int)RtlULongLongAdd(v423, 4LL, &v766) < 0 || v424 + 2 > (_DWORD *)((char *)v424 + HIDWORD(v754)) )
      goto LABEL_486;
    v425 = v766;
    *v424 = 4;
    *v425 = 4;
    v426 = v754 + 1;
    LODWORD(v754) = v754 + 1;
    if ( v755 )
    {
      v434 = (unsigned int *)v755;
      v746 = (SIZE_T)v755;
      if ( v426 )
      {
        while ( (int)RtlUIntAdd(4LL, *v434, &v736) >= 0 && (int)RtlULongLongAdd(v435, (unsigned int)v736, &v746) >= 0 )
        {
          v434 = (unsigned int *)v746;
          if ( v436 + 1 >= v437 )
            goto LABEL_501;
        }
        goto LABEL_486;
      }
LABEL_501:
      if ( (int)RtlULongLongAdd(v434, 4LL, &v766) < 0 || v438 + 41 > (_DWORD *)((char *)v755 + HIDWORD(v754)) )
        goto LABEL_486;
      v439 = v766;
      *v438 = 160;
      *v439 = *v408;
      v439[1] = v408[1];
      v439[2] = v408[2];
      v439[3] = v408[3];
      v439[4] = v408[4];
      v439[5] = v408[5];
      v439[6] = v408[6];
      v439[7] = v408[7];
      v439[8] = v408[8];
      v439[9] = v408[9];
    }
    else if ( (int)RtlUIntAdd(4LL, 160LL, &v736) < 0
           || (int)RtlUIntAdd(HIDWORD(v754), (unsigned int)v736, (char *)&v754 + 4) < 0 )
    {
      goto LABEL_486;
    }
    v440 = v754 + 1;
    LODWORD(v754) = v754 + 1;
    if ( v755 )
    {
      v441 = (unsigned int *)v755;
      v746 = (SIZE_T)v755;
      if ( v440 )
      {
        while ( (int)RtlUIntAdd(4LL, *v441, &v736) >= 0 && (int)RtlULongLongAdd(v442, (unsigned int)v736, &v746) >= 0 )
        {
          v441 = (unsigned int *)v746;
          if ( v444 + 1 >= v443 )
            goto LABEL_512;
        }
        goto LABEL_486;
      }
LABEL_512:
      if ( (int)RtlULongLongAdd(v441, 4LL, &v766) < 0 || v445 + 3 > (_DWORD *)((char *)v755 + HIDWORD(v754)) )
        goto LABEL_486;
      v446 = v766;
      *v445 = 8;
      *v446 = *v411;
    }
    else if ( (int)RtlUIntAdd(4LL, 8LL, &v736) < 0
           || (int)RtlUIntAdd(HIDWORD(v754), (unsigned int)v736, (char *)&v754 + 4) < 0 )
    {
      goto LABEL_486;
    }
    v447 = v754 + 1;
    LODWORD(v754) = v754 + 1;
    if ( v755 )
    {
      v448 = (unsigned int *)v755;
      v746 = (SIZE_T)v755;
      if ( v447 )
      {
        while ( (int)RtlUIntAdd(4LL, *v448, &v736) >= 0 && (int)RtlULongLongAdd(v449, (unsigned int)v736, &v746) >= 0 )
        {
          v448 = (unsigned int *)v746;
          if ( v451 + 1 >= v450 )
            goto LABEL_523;
        }
        goto LABEL_486;
      }
LABEL_523:
      if ( (int)RtlULongLongAdd(v448, 4LL, &v766) < 0 || v452 + 3 > (_DWORD *)((char *)v755 + HIDWORD(v754)) )
        goto LABEL_486;
      v453 = v766;
      v454 = v751;
      *v452 = 8;
      *v453 = v454;
    }
    else if ( (int)RtlUIntAdd(4LL, 8LL, &v736) < 0
           || (int)RtlUIntAdd(HIDWORD(v754), (unsigned int)v736, (char *)&v754 + 4) < 0 )
    {
      goto LABEL_486;
    }
    LODWORD(v754) = v754 + 1;
    if ( (int)RtlUIntAdd(4LL, 4LL, &v736) >= 0
      && (int)RtlUIntAdd(v455, 8LL, &v747) >= 0
      && (int)RtlUIntAdd(v456, (unsigned int)v747, &v736) >= 0 )
    {
      LODWORD(v740) = (_DWORD)v736;
      v457 = 0LL;
      v741 = 0LL;
      v458 = 0LL;
      LODWORD(v750) = 0;
      Size = 0LL;
      v735 = 0;
      v745 = 0LL;
      v792 = 0LL;
      v751 = (LPVOID)__rdtsc();
      v757 = 8;
      v460 = RtlUIntAdd(8LL, HIDWORD(v754), &v757);
      if ( v460 >= 0 )
      {
        v462 = (v757 + 7) & 0xFFFFFFF8;
        if ( v462 < v757 )
          goto LABEL_628;
        v757 = (v757 + 7) & 0xFFFFFFF8;
        v463 = v462;
        v464 = GetProcessHeap();
        v465 = HeapAlloc(v464, 8u, v463);
        v753 = (SIZE_T)v465;
        if ( !v465 )
          goto LABEL_628;
        v739 = (size_t)v465;
        *v465 = v754;
        v460 = RtlULongLongAdd(v465, 4LL, &v739);
        if ( v460 < 0
          || (v467 = v739, *(_DWORD *)v739 = HIDWORD(v754), v460 = RtlULongLongAdd(v467, v466, &v739), v460 < 0) )
        {
          v469 = GetProcessHeap();
          HeapFree(v469, 0, (LPVOID)v753);
          v461 = 0;
        }
        else
        {
          *(_QWORD *)(v757 + v468 - 8) = v751;
          memcpy_0((void *)v739, v755, HIDWORD(v754));
          v461 = v757;
          v741 = (LPVOID)v753;
          LODWORD(v750) = v757;
        }
      }
      v470 = v460 | 0x10000000;
      if ( v470 < 0 )
      {
LABEL_599:
        v551 = v741;
        goto LABEL_600;
      }
      v471 = (unsigned __int8 *)v741;
      lpMem = 0LL;
      if ( v741 )
      {
        v765 = v461;
        if ( !v461 || (v753 = v461 + 8LL, (v746 = (SIZE_T)DirectUI::HAlloc((DirectUI *)v753, v459)) == 0) )
        {
          v551 = v741;
          v470 = -805306367;
          goto LABEL_601;
        }
        v472 = 0;
        LOBYTE(v738) = 0;
        v473 = 0LL;
        if ( (_DWORD)v750 )
        {
          do
            v472 ^= v471[v473++];
          while ( v473 < (unsigned int)v750 );
          LOBYTE(v738) = v472;
        }
        v474 = -1;
        dwBytes = 0xC81ECB17B1B54A58uLL;
        LODWORD(v747) = 0;
        v475 = v746;
        v739 = v746;
        v476 = v471;
        LODWORD(v743) = 0;
        v477 = 0;
        v478 = (unsigned __int8)v750 & 7;
        if ( ((unsigned __int8)v750 & 7) != 0 )
        {
          v479 = 0;
          v480 = 0;
          LODWORD(v736) = 0;
          v481 = 56;
          do
          {
            v482 = *v476++;
            if ( (unsigned int)v479 >= 4 )
              v480 |= v482 << v481;
            else
              v477 |= v482 << (v481 - 32);
            v481 -= 8;
            v479 = (_DWORD)v736 + 1;
            LODWORD(v747) = v480;
            LODWORD(v743) = v477;
            LODWORD(v736) = v479;
          }
          while ( v479 < (int)v478 );
          v477 ^= 0xB17A307A;
          v741 = v471;
          v483 = (_BYTE *)v739;
          v484 = v480 ^ 0x42F6B18D;
          v485 = v484;
          v486 = v477;
          v487 = 0;
          do
          {
            v751 = v483 + 1;
            if ( v487 >= 4 )
            {
              v485 = __ROL4__(v485, 8);
              v488 = v485;
            }
            else
            {
              v486 = __ROL4__(v486, 8);
              v488 = v486;
            }
            *v483 = v488;
            ++v487;
            v483 = v751;
          }
          while ( (int)v487 < (int)v478 );
          v475 = (SIZE_T)v751;
          v739 = (size_t)v751;
          v458 = 0LL;
          if ( v478 <= 4 )
          {
            v474 = 0;
            if ( v478 < 4 )
            {
              v477 = v477 >> (8 * (4 - v478)) << (8 * (4 - v478));
              v475 = v739;
            }
          }
          else
          {
            v474 = v484 >> (8 * (8 - v478)) << (8 * (8 - v478));
            v475 = (SIZE_T)v751;
          }
        }
        v489 = (unsigned int)v750;
        if ( (unsigned __int64)(unsigned int)v750 >> 3 )
        {
          v490 = v476 + 2;
          v491 = WORD2(dwBytes);
          v492 = (unsigned __int64)(unsigned int)v750 >> 3;
          v493 = (int)v747;
          v494 = v743;
          LODWORD(v736) = WORD1(dwBytes);
          LODWORD(v750) = HIWORD(dwBytes);
          v495 = (_BYTE *)(v475 + 7);
          do
          {
            v496 = *(v490 - 1) | (*(v490 - 2) << 8);
            v497 = v490[2] << 8;
            v498 = *v490;
            v490 += 8;
            v499 = *(v490 - 7) | ((v498 | (v496 << 8)) << 8);
            v500 = *(v490 - 3) | ((*(v490 - 4) | ((*(v490 - 5) | v497) << 8)) << 8);
            v501 = v500 ^ v474;
            v502 = v477 ^ v499 ^ (v501 - 19032);
            v503 = (__ROR4__(v502 ^ HIDWORD(dwBytes), 7) + WORD1(dwBytes) * __ROR4__(v502, 15)) ^ v501;
            v504 = (v491 * __ROR4__(v503 - 1313519016, 9) - __ROR4__(v503, 10)) ^ v502 ^ HIDWORD(dwBytes);
            v505 = (__ROL4__(v504, 5) + HIWORD(dwBytes) * __ROL4__(v491 ^ v504, 4)) ^ v503;
            v506 = (HIDWORD(dwBytes) - (v505 ^ 0xB1B54A58)) ^ v504;
            v507 = (WORD1(dwBytes) * (v506 - 19032) - (v506 >> 6)) ^ v505;
            v508 = (19032 * (v491 ^ __ROR4__(v507, 15))) ^ v506;
            v509 = (v491 * (HIWORD(dwBytes) + __ROR4__(~v508, 3))) ^ v507;
            v510 = (v509 - 19032 - HIDWORD(dwBytes)) ^ v508;
            v511 = ((_DWORD)v736 * ((unsigned int)v750 ^ v510)) ^ __ROR4__(v510, 10) ^ v509;
            v512 = __ROR4__(v511, 3) ^ (v491 * __ROL4__(v511 ^ 0x4A58, 6)) ^ v510;
            v513 = (19032 * (__ROR4__(v512, 15) - HIWORD(dwBytes))) ^ v511;
            v514 = (v513 >> 15) ^ (19032 * __ROL4__(v513 - v491, 3)) ^ (v513 >> 1) ^ (19032 * (HIWORD(dwBytes) ^ v513)) ^ v512;
            v515 = (WORD1(dwBytes) * (v514 - v491) - (v514 >> 13)) ^ v513;
            v516 = __ROR4__(v515, 11) ^ (v491 * __ROR4__(-1313519016 - v515, 9)) ^ v514;
            v517 = (v516 + 1313519016 - HIWORD(dwBytes)) ^ v515;
            v518 = (19032 * ((unsigned int)v736 ^ v517) - __ROR4__(v517, 7)) ^ v516;
            v519 = (WORD1(dwBytes) * __ROL4__(v518 ^ HIWORD(dwBytes), 4) - __ROR4__(v518, 16)) ^ v517;
            v520 = (__ROR4__(v519, 4) + v491 * __ROR4__(-1313519016 - v519, 10)) ^ v518;
            v521 = __ROR4__(v520, 9) ^ (HIWORD(dwBytes) * __ROR4__(v520 + 1313519016, 4)) ^ v519;
            v522 = (19032 * __ROL4__(v521 ^ HIDWORD(dwBytes), 8) - __ROL4__(v521, 2)) ^ v520;
            v523 = (WORD1(dwBytes) * __ROR4__(HIDWORD(dwBytes) - v522, 11) - __ROR4__(v522, 12)) ^ v521;
            v524 = (v523 >> 8) ^ (v491 * (WORD1(dwBytes) ^ v523)) ^ v522;
            v525 = v524 ^ v523 ^ 0xB1B54A58;
            v526 = v494 ^ v524;
            v527 = HIDWORD(dwBytes) ^ v525;
            v494 = v499;
            *(v495 - 4) = v526;
            v528 = v493 ^ v527;
            *v495 = v528;
            v493 = v500;
            v529 = __ROR4__(v526, 8);
            *(v495 - 5) = v529;
            v495 += 8;
            v530 = __ROR4__(v528, 8);
            *(v495 - 9) = v530;
            v531 = __ROR4__(v529, 8);
            *(v495 - 14) = v531;
            v532 = __ROR4__(v530, 8);
            *(v495 - 10) = v532;
            v533 = __ROR4__(v531, 8);
            v534 = __ROR4__(v532, 8);
            *(v495 - 15) = v533;
            *(v495 - 11) = v534;
            v474 = __ROR4__(v534, 8);
            v477 = __ROR4__(v533, 8);
            --v492;
          }
          while ( v492 );
          v472 = v738;
          LODWORD(v0) = 0;
          v5 = v730;
          v457 = 0LL;
          v489 = v765;
          v458 = 0LL;
        }
        *(_QWORD *)(v746 + v489) = v472;
        v535 = v753;
        v787 = 8LL;
        v788 = 160LL;
        v536 = GetProcessHeap();
        v537 = (unsigned int *)HeapAlloc(v536, 8u, 0x30uLL);
        v538 = v537;
        if ( v537 )
        {
          *v537 = v535;
          v540 = GetProcessHeap();
          v541 = HeapAlloc(v540, 8u, v535);
          if ( !v541 )
            goto LABEL_568;
          *((_QWORD *)v538 + 1) = v541;
          memcpy_0(v541, (const void *)v746, v535);
          v538[4] = 160;
          v542 = GetProcessHeap();
          v543 = HeapAlloc(v542, 8u, 0xA0uLL);
          if ( !v543 )
            goto LABEL_568;
          *((_QWORD *)v538 + 3) = v543;
          *v543 = xmmword_180755A20[0];
          v543[1] = xmmword_180755A20[1];
          v543[2] = xmmword_180755A20[2];
          v543[3] = xmmword_180755A20[3];
          v543[4] = xmmword_180755A20[4];
          v543[5] = xmmword_180755A20[5];
          v543[6] = xmmword_180755A20[6];
          v543[7] = xmmword_180755A20[7];
          v543[8] = xmmword_180755A20[8];
          v543[9] = xmmword_180755A20[9];
          v538[8] = 8;
          v544 = GetProcessHeap();
          v545 = HeapAlloc(v544, 8u, 8uLL);
          if ( v545 )
          {
            *((_QWORD *)v538 + 5) = v545;
            v539 = 0;
            *v545 = qword_180755A18;
            v457 = (const void **)v538;
            lpMem = 0LL;
          }
          else
          {
LABEL_568:
            v539 = -1073741801;
            v546 = (void *)*((_QWORD *)v538 + 1);
            lpMem = 0LL;
            v751 = v546;
            if ( v546 )
            {
              v547 = GetProcessHeap();
              HeapFree(v547, 0, v751);
              *((_QWORD *)v538 + 1) = 0LL;
            }
            v751 = (LPVOID)*((_QWORD *)v538 + 3);
            if ( v751 )
            {
              v548 = GetProcessHeap();
              HeapFree(v548, 0, v751);
              *((_QWORD *)v538 + 3) = 0LL;
            }
            v751 = (LPVOID)*((_QWORD *)v538 + 5);
            if ( v751 )
            {
              v549 = GetProcessHeap();
              HeapFree(v549, 0, v751);
              *((_QWORD *)v538 + 5) = 0LL;
            }
            v550 = GetProcessHeap();
            HeapFree(v550, 0, v538);
          }
        }
        else
        {
          v539 = -1073741801;
        }
        v551 = v741;
        v552 = GetProcessHeap();
        HeapFree(v552, 0, (LPVOID)v746);
        v553 = lpMem;
        if ( lpMem )
        {
          v751 = (LPVOID)*((_QWORD *)lpMem + 1);
          if ( v751 )
          {
            v554 = GetProcessHeap();
            HeapFree(v554, 0, v751);
            v553 = lpMem;
            *((_QWORD *)lpMem + 1) = 0LL;
          }
          v751 = (LPVOID)*((_QWORD *)v553 + 3);
          if ( v751 )
          {
            v555 = GetProcessHeap();
            HeapFree(v555, 0, v751);
            v553 = lpMem;
            *((_QWORD *)lpMem + 3) = 0LL;
          }
          v751 = (LPVOID)*((_QWORD *)v553 + 5);
          if ( v751 )
          {
            v556 = GetProcessHeap();
            HeapFree(v556, 0, v751);
            *((_QWORD *)lpMem + 5) = 0LL;
          }
          v557 = GetProcessHeap();
          HeapFree(v557, 0, lpMem);
          v741 = v551;
        }
        v470 = v539 | 0x10000000;
        if ( v470 < 0 )
          goto LABEL_599;
        v558 = *(unsigned int *)v457;
        LODWORD(dwBytes) = 4;
        v559 = RtlUIntAdd(4LL, v558, &dwBytes);
        if ( v559 >= 0 )
        {
          v559 = RtlUIntAdd((unsigned int)dwBytes, v560, &dwBytes);
          if ( v559 >= 0 )
          {
            v559 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v457 + 4), &dwBytes);
            if ( v559 >= 0 )
            {
              v559 = RtlUIntAdd((unsigned int)dwBytes, v561, &dwBytes);
              if ( v559 >= 0 )
              {
                v559 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v457 + 8), &dwBytes);
                if ( v559 >= 0 )
                {
                  LODWORD(v736) = dwBytes;
                  v562 = dwBytes;
                  v563 = GetProcessHeap();
                  v564 = HeapAlloc(v563, 8u, v562);
                  v565 = v564;
                  if ( !v564 )
                  {
LABEL_598:
                    v470 = -805306345;
                    goto LABEL_599;
                  }
                  v747 = v564;
                  *v564 = *(_DWORD *)v457;
                  v559 = RtlULongLongAdd(v564, 4LL, &v747);
                  if ( v559 < 0 )
                    goto LABEL_629;
                  memcpy_0(v747, v457[1], *(unsigned int *)v457);
                  v559 = RtlULongLongAdd(v747, *(unsigned int *)v457, &v747);
                  if ( v559 < 0 )
                    goto LABEL_629;
                  v566 = v747;
                  *(_DWORD *)v747 = *((_DWORD *)v457 + 4);
                  v559 = RtlULongLongAdd(v566, 4LL, &v747);
                  if ( v559 < 0
                    || (memcpy_0(v747, v457[3], *((unsigned int *)v457 + 4)),
                        v559 = RtlULongLongAdd(v747, *((unsigned int *)v457 + 4), &v747),
                        v559 < 0)
                    || (v567 = v747,
                        *(_DWORD *)v747 = *((_DWORD *)v457 + 8),
                        v559 = RtlULongLongAdd(v567, 4LL, &v747),
                        v559 < 0)
                    || (memcpy_0(v747, v457[5], *((unsigned int *)v457 + 8)),
                        v559 = RtlULongLongAdd(v747, *((unsigned int *)v457 + 8), &v747),
                        v559 < 0) )
                  {
LABEL_629:
                    v589 = GetProcessHeap();
                    HeapFree(v589, 0, v565);
                    v551 = v741;
                  }
                  else
                  {
                    Size = (SIZE_T)v565;
                    v551 = v741;
                    v735 = (int)v736;
                  }
                }
              }
            }
          }
        }
        v470 = v559 | 0x10000000;
        if ( v470 < 0 )
          goto LABEL_599;
        v764 = 8;
        v590 = RtlUIntAdd(8LL, (unsigned int)v740, &v764);
        v470 = v593 | v590;
        if ( (v593 | v590) >= 0 )
        {
          v594 = (v764 + 7) & 0xFFFFFFF8;
          if ( v594 < v764 )
          {
            v470 = -1073741675;
            goto LABEL_599;
          }
          v769 = (v764 + 7) & 0xFFFFFFF8;
          v470 = RtlUIntAdd(v594, v591, &v769);
          if ( v470 < 0 )
            goto LABEL_599;
          if ( !v755 || (unsigned int)v754 <= 1 )
          {
            v470 = -1073741811;
            goto LABEL_599;
          }
          v739 = (size_t)v755;
          v470 = RtlULongLongAdd(v755, 4LL, &v739);
          if ( v470 >= 0 )
          {
            v470 = RtlULongLongAdd(v739, v595, &v739);
            if ( v470 >= 0 )
            {
              LODWORD(v736) = *(_DWORD *)v739;
              v470 = RtlULongLongAdd(v739, 4LL, &v739);
              if ( v470 >= 0 )
              {
                if ( (unsigned int)v754 > 2 )
                {
                  v597 = v755;
                  lpMem = v755;
                  Size = v596;
                  v741 = v551;
                  while ( 1 )
                  {
                    LODWORD(v740) = *v597;
                    v470 = RtlULongLongAdd(v597, 4LL, &lpMem);
                    if ( v470 < 0 )
                      break;
                    v470 = RtlULongLongAdd(lpMem, (unsigned int)v740, &lpMem);
                    if ( v470 < 0 )
                      break;
                    v597 = lpMem;
                    if ( (unsigned int)(v598 + 1) >= 2 )
                    {
                      v470 = RtlULongLongAdd(lpMem, 4LL, &lpMem);
                      if ( v470 < 0 )
                        break;
                      LODWORD(dwBytes) = 4;
                      v470 = RtlUIntAdd(4LL, v599, &dwBytes);
                      if ( v470 < 0 )
                        goto LABEL_658;
                      v470 = RtlUIntAdd((unsigned int)dwBytes, v600, &dwBytes);
                      if ( v470 < 0 )
                        goto LABEL_658;
                      v470 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v736, &dwBytes);
                      if ( v470 < 0 )
                        goto LABEL_658;
                      v470 = RtlUIntAdd((unsigned int)dwBytes, v601, &dwBytes);
                      if ( v470 < 0 )
                        goto LABEL_658;
                      v470 = RtlUIntAdd((unsigned int)dwBytes, v602, &dwBytes);
                      if ( v470 < 0 )
                        goto LABEL_658;
                      v603 = dwBytes;
                      LODWORD(v743) = dwBytes;
                      if ( (unsigned int)dwBytes > 0x400000 )
                      {
                        v470 = -2147418113;
                        break;
                      }
                      goto LABEL_659;
                    }
                  }
                }
                else
                {
                  v470 = -1073741811;
                }
              }
            }
          }
LABEL_600:
          if ( !v551 )
          {
LABEL_602:
            if ( v457 )
            {
              v569 = (void *)v457[1];
              if ( v569 )
              {
                v570 = GetProcessHeap();
                HeapFree(v570, 0, v569);
                v457[1] = 0LL;
              }
              v571 = (void *)v457[3];
              if ( v571 )
              {
                v572 = GetProcessHeap();
                HeapFree(v572, 0, v571);
                v457[3] = 0LL;
              }
              v573 = (void *)v457[5];
              if ( v573 )
              {
                v574 = GetProcessHeap();
                HeapFree(v574, 0, v573);
                v457[5] = 0LL;
              }
              v575 = GetProcessHeap();
              HeapFree(v575, 0, v457);
            }
            v576 = (void *)Size;
            if ( Size )
            {
              v577 = GetProcessHeap();
              HeapFree(v577, 0, v576);
            }
            if ( v458 )
            {
              v578 = GetProcessHeap();
              HeapFree(v578, 0, v458);
            }
            v579 = v745;
            if ( v745 )
            {
              v580 = (void *)*((_QWORD *)v745 + 1);
              if ( v580 )
              {
                v581 = GetProcessHeap();
                HeapFree(v581, 0, v580);
                *((_QWORD *)v579 + 1) = 0LL;
              }
              v582 = (void *)*((_QWORD *)v579 + 3);
              if ( v582 )
              {
                v583 = GetProcessHeap();
                HeapFree(v583, 0, v582);
                *((_QWORD *)v579 + 3) = 0LL;
              }
              v584 = (void *)*((_QWORD *)v579 + 5);
              if ( v584 )
              {
                v585 = GetProcessHeap();
                HeapFree(v585, 0, v584);
                *((_QWORD *)v579 + 5) = 0LL;
              }
              v586 = GetProcessHeap();
              HeapFree(v586, 0, v579);
            }
            v587 = v792;
            if ( v792 )
            {
              v588 = GetProcessHeap();
              HeapFree(v588, 0, v587);
            }
            if ( v470 >= 0 && LODWORD(v772[0]) && v772[1] )
              RtlULongLongAdd(v772[1], 4LL, &v753);
            goto LABEL_628;
          }
LABEL_601:
          v568 = GetProcessHeap();
          HeapFree(v568, 0, v551);
          goto LABEL_602;
        }
LABEL_658:
        v603 = 0;
        LODWORD(v743) = 0;
        if ( v470 < 0 )
          goto LABEL_599;
LABEL_659:
        dwBytes = (SIZE_T)v551;
        v604 = v603;
        v750 = v457;
        v753 = v592;
        v605 = GetProcessHeap();
        v606 = HeapAlloc(v605, 8u, v604);
        if ( v606 )
        {
          v458 = v606;
          v607 = v753;
          if ( !v753 )
          {
            v470 = -2147024809;
            Size = 0LL;
LABEL_673:
            v551 = (void *)dwBytes;
            goto LABEL_600;
          }
          v780 = v735;
          v781 = v743;
          v779[0] = v753;
          v779[1] = v606;
          v782 = 0;
          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
            && (v608 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
          {
            v609 = ((__int64 (__fastcall *)(__int64, _QWORD *))v608)(134LL, v779);
            v610 = v743;
            v470 = v609 | 0x10000000;
            if ( v609 >= 0 )
            {
              v610 = v781;
              v611 = v457;
              v612 = dwBytes;
              goto LABEL_676;
            }
          }
          else
          {
            v613 = GetLastError();
            v470 = v613;
            if ( v613 > 0 )
              v470 = (unsigned __int16)v613 | 0x80070000;
            v610 = v743;
            if ( v470 >= 0 )
              v470 = -2147467259;
          }
          Size = v607;
          if ( v470 == -805306333 )
          {
            v470 = -2147024774;
            goto LABEL_673;
          }
          v612 = dwBytes;
          v611 = v457;
          v551 = (void *)dwBytes;
          if ( v470 < 0 )
            goto LABEL_600;
          v607 = v753;
LABEL_676:
          if ( v610 >= 4 )
          {
            v614 = (unsigned int)*v458;
            v615 = v458 + 1;
            LODWORD(v736) = *v458;
            if ( v458 + 1 < v458 )
              goto LABEL_699;
            if ( v610 - 4 >= (unsigned int)v614 )
            {
              v616 = (_DWORD *)((char *)v615 + v614);
              v753 = v614;
              v760 = (char *)v615 + v614;
              if ( (_DWORD *)((char *)v615 + v614) < v615 || (unsigned int)v614 >= 0xFFFFFFFC )
                goto LABEL_699;
              if ( v610 - ((_DWORD)v614 + 4) >= 4 )
              {
                v617 = *v616;
                v618 = v616 + 1;
                if ( v616 + 1 < v616 )
                  goto LABEL_699;
                v619 = v614 + 8;
                if ( (int)v614 + 8 < (unsigned int)(v614 + 4) )
                  goto LABEL_699;
                if ( v610 - v619 >= (unsigned int)v617 )
                {
                  v751 = (char *)v618 + v617;
                  if ( (unsigned int *)((char *)v618 + v617) < v618 )
                    goto LABEL_699;
                  v620 = v619 + v617;
                  LODWORD(v740) = v619 + v617;
                  if ( v619 + (unsigned int)v617 < v619 )
                    goto LABEL_699;
                  if ( v610 - v620 >= 4 )
                  {
                    v621 = v751;
                    v622 = *(_DWORD *)v751;
                    LODWORD(v747) = *(_DWORD *)v751;
                    v751 = (char *)v751 + 4;
                    if ( v751 < v621 )
                      goto LABEL_699;
                    v623 = v620 + 4;
                    if ( v623 < (unsigned int)v740 )
                      goto LABEL_699;
                    if ( v610 - v623 >= v622 )
                    {
                      if ( v623 + v622 >= v623 )
                      {
                        if ( v610 == v623 + v622 && (_DWORD)v617 + (_DWORD)v614 + v622 + 12LL == v610 )
                        {
                          v624 = GetProcessHeap();
                          v739 = (size_t)HeapAlloc(v624, 8u, 0x30uLL);
                          v626 = v739;
                          if ( !v739 )
                          {
                            v457 = v750;
                            v470 = -805306345;
                            Size = v607;
                            goto LABEL_673;
                          }
                          if ( v458 == (_DWORD *)-4LL )
                          {
                            *(_DWORD *)v739 = 0;
                            *(_QWORD *)(v626 + 8) = 0LL;
                          }
                          else
                          {
                            *(_DWORD *)v739 = (_DWORD)v736;
                            v627 = GetProcessHeap();
                            v628 = HeapAlloc(v627, 8u, v753);
                            if ( !v628 )
                              goto LABEL_709;
                            *(_QWORD *)(v626 + 8) = v628;
                            memcpy_0(v628, v458 + 1, v753);
                          }
                          if ( v760 == (LPVOID)-4LL )
                          {
                            *(_DWORD *)(v626 + 16) = 0;
                            *(_QWORD *)(v626 + 24) = 0LL;
                          }
                          else
                          {
                            *(_DWORD *)(v626 + 16) = v617;
                            v629 = GetProcessHeap();
                            v630 = HeapAlloc(v629, 8u, v617);
                            if ( !v630 )
                              goto LABEL_709;
                            *(_QWORD *)(v626 + 24) = v630;
                            memcpy_0(v630, (char *)v760 + 4, v617);
                          }
                          v631 = v751;
                          if ( !v751 )
                          {
                            *(_DWORD *)(v626 + 32) = 0;
                            *(_QWORD *)(v626 + 40) = 0LL;
                            goto LABEL_717;
                          }
                          v632 = (unsigned int)v747;
                          *(_DWORD *)(v626 + 32) = (_DWORD)v747;
                          v753 = v632;
                          v633 = GetProcessHeap();
                          v634 = HeapAlloc(v633, 8u, v753);
                          if ( v634 )
                          {
                            *(_QWORD *)(v626 + 40) = v634;
                            memcpy_0(v634, v631, v753);
LABEL_717:
                            v457 = v750;
                            v745 = (DirectUI *)v626;
                            v635 = 0;
                            lpMem = v750;
                            v741 = (LPVOID)dwBytes;
                            v747 = v458;
                            Size = v607;
                            v551 = (void *)dwBytes;
                            v641 = v745;
                            goto LABEL_718;
                          }
LABEL_709:
                          v457 = v750;
                          v635 = -1073741801;
                          Size = v607;
                          v551 = (void *)dwBytes;
                          v741 = (LPVOID)dwBytes;
                          v747 = v458;
                          lpMem = v750;
                          v636 = v739;
                          v745 = 0LL;
                          v751 = *(LPVOID *)(v739 + 8);
                          if ( v751 )
                          {
                            v637 = GetProcessHeap();
                            HeapFree(v637, 0, v751);
                            v636 = v739;
                            *(_QWORD *)(v739 + 8) = 0LL;
                          }
                          v751 = *(LPVOID *)(v636 + 24);
                          if ( v751 )
                          {
                            v638 = GetProcessHeap();
                            HeapFree(v638, 0, v751);
                            v636 = v739;
                            *(_QWORD *)(v739 + 24) = 0LL;
                          }
                          v751 = *(LPVOID *)(v636 + 40);
                          if ( v751 )
                          {
                            v639 = GetProcessHeap();
                            HeapFree(v639, 0, v751);
                            *(_QWORD *)(v739 + 40) = 0LL;
                          }
                          v640 = GetProcessHeap();
                          HeapFree(v640, 0, (LPVOID)v739);
                          v625 = (unsigned __int64)v457;
                          v753 = Size;
                          v767 = v551;
                          LODWORD(v740) = -1073741801;
                          v745 = 0LL;
                          v641 = 0LL;
                          v747 = v458;
                          lpMem = v457;
                          v741 = v551;
LABEL_718:
                          v470 = v635 | 0x10000000;
                          if ( v470 < 0 )
                            goto LABEL_600;
                          if ( !v641 || (v760 = (LPVOID)*((_QWORD *)v641 + 1)) == 0LL || !*(_DWORD *)v641 )
                          {
                            v470 = -805306355;
                            goto LABEL_600;
                          }
                          dwBytes = *(unsigned int *)v641 - 8LL;
                          v642 = dwBytes;
                          v753 = (SIZE_T)DirectUI::HAlloc((DirectUI *)dwBytes, v625);
                          v643 = (DirectUI *)v753;
                          if ( !v753 )
                            goto LABEL_746;
                          v644 = (size_t)v760;
                          v645 = v642;
                          v792 = (LPVOID)0x7F1137FAB69605ELL;
                          v646 = 0;
                          LOBYTE(v738) = 0;
                          v647 = v753;
                          v739 = (size_t)v760;
                          v648 = 0;
                          v751 = (LPVOID)v753;
                          v649 = v645 & 7;
                          if ( v649 )
                          {
                            v650 = 0;
                            LODWORD(v736) = 0;
                            v651 = 56;
                            v652 = (unsigned __int8 *)v739;
                            do
                            {
                              v653 = *v652++;
                              if ( (unsigned int)v650 >= 4 )
                                LODWORD(v0) = (v653 << v651) | (unsigned int)v0;
                              else
                                v648 |= v653 << (v651 - 32);
                              v651 -= 8;
                              v650 = (_DWORD)v736 + 1;
                              LODWORD(v736) = v650;
                            }
                            while ( v650 < v649 );
                            v5 = v730;
                            LODWORD(v750) = v648;
                            v654 = v648 ^ 0x92F65A5;
                            LODWORD(v759) = (_DWORD)v0;
                            v655 = (unsigned int)v0 ^ 0x699A899C;
                            v739 = (size_t)v652;
                            LOBYTE(v0) = 0;
                            v656 = 0;
                            v657 = v751;
                            v658 = v654;
                            v659 = v655;
                            v747 = v458;
                            lpMem = v457;
                            v741 = v551;
                            do
                            {
                              v751 = v657 + 1;
                              if ( v656 >= 4 )
                              {
                                v659 = __ROL4__(v659, 8);
                                v660 = v659;
                              }
                              else
                              {
                                v658 = __ROL4__(v658, 8);
                                v660 = v658;
                              }
                              *v657 = v660;
                              ++v656;
                              v657 = v751;
                            }
                            while ( (int)v656 < v649 );
                            v643 = (DirectUI *)v753;
                            v647 = (SIZE_T)v751;
                            v646 = v738;
                            if ( (unsigned int)v649 > 4 )
                            {
                              v648 = v655 >> (8 * (8 - v649)) << (8 * (8 - v649));
LABEL_737:
                              v644 = v739;
                              goto LABEL_738;
                            }
                            v648 = 0;
                            if ( (unsigned int)v649 >= 4 )
                              goto LABEL_737;
                            v644 = v739;
                            v654 = v654 >> (8 * (4 - v649)) << (8 * (4 - v649));
                          }
                          else
                          {
                            LODWORD(v750) = 0;
                            v654 = 0;
                          }
LABEL_738:
                          v751 = (LPVOID)(dwBytes >> 3);
                          if ( dwBytes >> 3 )
                          {
                            v661 = HIDWORD(v792);
                            v662 = (_BYTE *)(v647 + 7);
                            v663 = (int)v750;
                            v664 = (unsigned __int8 *)(v644 + 2);
                            v0 = (char *)v751;
                            v665 = HIDWORD(v792) ^ 0xAB69605E;
                            LODWORD(v736) = WORD2(v792);
                            LODWORD(v740) = WORD1(v792);
                            LODWORD(v743) = 24670;
                            do
                            {
                              v666 = *(v664 - 1) | (*(v664 - 2) << 8);
                              v667 = v664[2] << 8;
                              v668 = *v664;
                              v664 += 8;
                              v669 = *(v664 - 7) | ((v668 | (v666 << 8)) << 8);
                              v670 = v669 ^ v654;
                              v671 = *(v664 - 3) | ((*(v664 - 4) | ((*(v664 - 5) | v667) << 8)) << 8);
                              v672 = v665 ^ v670 ^ v671 ^ v648;
                              v673 = (__ROL4__(v672, 10) + (_DWORD)v736 * __ROL4__(v672 + 1419157410, 5)) ^ v670;
                              v674 = (WORD1(v792) * __ROR4__(v661 + v673, 9) - __ROL4__(v673, 2)) ^ v672;
                              v675 = (v743 * (v674 - (_DWORD)v736) - (v674 >> 13)) ^ v673;
                              v676 = (HIWORD(v792) * __ROL4__(v675 ^ WORD1(v792), 6) - __ROL4__(v675, 2)) ^ v674;
                              v677 = (v661 - (v676 ^ 0xAB69605E)) ^ v675;
                              v678 = ((_DWORD)v740 * (v677 ^ (unsigned int)v736)) ^ __ROR4__(v677, 6) ^ v676;
                              v679 = (__ROL4__(v678, 2) + v743 * __ROR4__(v661 + v678, 15)) ^ v677;
                              v680 = (HIWORD(v792) * __ROR4__(v679 + 1419157410, 14) - __ROL4__(v679, 8)) ^ v678;
                              v681 = __ROR4__(v680, 10) ^ ((_DWORD)v736 * __ROR4__(v680 ^ 0xAB69605E, 12)) ^ v679;
                              v682 = (v681 >> 10) ^ (WORD1(v792) * (v681 ^ HIWORD(v792))) ^ v680;
                              v683 = (HIWORD(v792) * (v743 + __ROR4__(~v682, 5))) ^ v681;
                              v684 = (v683 - HIWORD(v792)) ^ 0xAB69605E ^ v682;
                              v685 = ((v684 >> 2) + (_DWORD)v736 * __ROL4__(v684 ^ HIWORD(v792), 2)) ^ v683;
                              v686 = (__ROL4__(v685, 7) + WORD1(v792) * __ROR4__(v685 - v661, 6)) ^ v684;
                              v687 = (v743 * (v686 ^ (unsigned int)v736) + __ROR4__(v686, 9)) ^ v685;
                              v688 = (__ROL4__(v687, 7) + HIWORD(v792) * __ROL4__(WORD1(v792) ^ v687, 5)) ^ v686;
                              v689 = v688 ^ v661 ^ v687 ^ 0xAB69605E;
                              v690 = ((_DWORD)v736 * (__ROR4__(v689, 3) - WORD1(v792))) ^ v688;
                              v691 = (v743 * __ROR4__(v690 - v661, 1) - __ROR4__(v690, 6)) ^ v689;
                              v692 = (__ROL4__(v691, 14) + HIWORD(v792) * __ROL4__(v691 - 1419157410, 3)) ^ v690;
                              v693 = ((_DWORD)v736 * __ROL4__(v692 - 1419157410, 15) - __ROR4__(v692, 14)) ^ v691;
                              v694 = (v693 >> 3) ^ (WORD1(v792) * (v743 ^ v693)) ^ v692;
                              v695 = v694 ^ v661;
                              v696 = v694;
                              v697 = (unsigned int)v759 ^ v694;
                              LODWORD(v759) = v671;
                              v698 = v663 ^ v693 ^ __ROL4__(v696, 2) ^ (v743 * __ROL4__(v695, 4));
                              v663 = v669;
                              *(v662 - 4) = v698;
                              *v662 = v697;
                              v662 += 8;
                              v699 = __ROR4__(v698, 8);
                              *(v662 - 13) = v699;
                              v700 = __ROR4__(v697, 8);
                              *(v662 - 9) = v700;
                              v701 = __ROR4__(v699, 8);
                              *(v662 - 14) = v701;
                              v702 = __ROR4__(v700, 8);
                              *(v662 - 10) = v702;
                              v703 = __ROR4__(v701, 8);
                              v704 = __ROR4__(v702, 8);
                              *(v662 - 15) = v703;
                              *(v662 - 11) = v704;
                              v648 = __ROR4__(v704, 8);
                              v654 = __ROR4__(v703, 8);
                              --v0;
                            }
                            while ( v0 );
                            v646 = v738;
                            v5 = v730;
                            v457 = (const void **)lpMem;
                            v458 = v747;
                            v551 = v741;
                            v643 = (DirectUI *)v753;
                          }
                          for ( k = 0LL; k < dwBytes; ++k )
                            v646 ^= *((_BYTE *)v643 + k);
                          v706 = Size;
                          v707 = v745;
                          lpMem = v551;
                          if ( v646 != *(_QWORD *)((char *)v760 + dwBytes) )
                          {
                            DirectUI::HFree(v643, v760);
LABEL_746:
                            v470 = -805306367;
                            v792 = 0LL;
                            goto LABEL_600;
                          }
                          LODWORD(v743) = 0;
                          v759 = v643;
                          if ( (unsigned int)dwBytes >= 4 )
                          {
                            LODWORD(v736) = *(_DWORD *)v643;
                            v708 = RtlULongLongAdd(v643, 4LL, &v759);
                            v792 = v709;
                            v710 = v708;
                            v745 = v711;
                            Size = v706;
                            if ( v708 < 0 )
                              goto LABEL_789;
                            v712 = RtlUIntAdd(0LL, 4LL, &v743);
                            v792 = v643;
                            v710 = v712;
                            v745 = v707;
                            Size = v706;
                            if ( v712 < 0 )
                              goto LABEL_789;
                            if ( (unsigned int)(dwBytes - v743) >= 4 )
                            {
                              LODWORD(v747) = *(_DWORD *)v759;
                              v713 = RtlULongLongAdd(v759, 4LL, &v759);
                              v792 = v714;
                              v710 = v713;
                              v745 = v715;
                              Size = v706;
                              if ( v713 < 0 )
                                goto LABEL_789;
                              v716 = RtlUIntAdd((unsigned int)v743, 4LL, &v743);
                              v792 = v643;
                              v710 = v716;
                              v745 = v707;
                              Size = v706;
                              if ( v716 < 0 )
                                goto LABEL_789;
                              if ( (int)dwBytes - (int)v743 >= (unsigned int)v747 )
                              {
                                v710 = RtlUIntAdd((unsigned int)v743, (unsigned int)v747, &v743);
                                v792 = v643;
                                v551 = lpMem;
                                v745 = v707;
                                Size = v706;
                                if ( v710 < 0 )
                                  goto LABEL_789;
                                v739 = (unsigned int)v747;
                                if ( (char *)v643 + (unsigned int)dwBytes >= (char *)v759 + (unsigned int)v747
                                  && (unsigned __int64)(unsigned int)dwBytes
                                   + (DirectUI *)((char *)v643 - (unsigned int)v747)
                                   - (DirectUI *)v759 < 8 )
                                {
                                  v760 = 0LL;
                                  v551 = lpMem;
                                  v741 = lpMem;
                                  v710 = 0;
                                  LODWORD(v750) = 0;
                                  v792 = v643;
                                  v745 = v707;
                                  Size = v706;
                                  if ( !v759 )
                                    goto LABEL_774;
                                  v761 = v759;
                                  v717 = RtlULongLongAdd(v759, v739, &v746);
                                  v792 = v718;
                                  v710 = v717;
                                  v745 = v719;
                                  Size = v706;
                                  v741 = v551;
                                  if ( v717 < 0 )
                                    goto LABEL_782;
                                  v720 = v746;
                                  v792 = v718;
                                  v745 = v719;
                                  Size = v706;
                                  v741 = v551;
                                  if ( (unsigned __int64)v761 < v746 )
                                  {
                                    v792 = v718;
                                    v721 = v719;
                                    v745 = v719;
                                    v722 = (size_t)v761;
                                    Size = v706;
                                    v741 = v551;
                                    while ( 1 )
                                    {
                                      lpMem = v721;
                                      v710 = RtlULongLongAdd(v722, 4LL, &v751);
                                      if ( v710 < 0 )
                                        break;
                                      if ( (unsigned __int64)v751 > v746 )
                                        goto LABEL_771;
                                      v710 = RtlUIntAdd(4LL, *v723, &v740);
                                      if ( v710 < 0 )
                                        goto LABEL_789;
                                      v725 = RtlULongLongAdd(v724, (unsigned int)v740, &pcchLength);
                                      v792 = v726;
                                      v710 = v725;
                                      v745 = v721;
                                      Size = v706;
                                      v741 = v551;
                                      if ( v725 < 0 )
                                        break;
                                      v722 = pcchLength;
                                      v720 = v746;
                                      v792 = v726;
                                      v745 = v721;
                                      Size = v706;
                                      if ( pcchLength > v746 )
                                        goto LABEL_771;
                                      LODWORD(v750) = (_DWORD)v750 + 1;
                                      v741 = v551;
                                      if ( pcchLength >= v746 )
                                      {
                                        v792 = v726;
                                        v745 = v721;
                                        Size = v706;
                                        v741 = v551;
                                        goto LABEL_773;
                                      }
                                    }
LABEL_782:
                                    v551 = v741;
                                    if ( v710 < 0 || (_DWORD)v736 == LODWORD(v772[0]) )
                                      goto LABEL_789;
                                    goto LABEL_788;
                                  }
                                  v722 = (size_t)v761;
LABEL_773:
                                  if ( v722 == v720 )
                                  {
LABEL_774:
                                    if ( (_DWORD)v747 )
                                    {
                                      v727 = GetProcessHeap();
                                      v728 = v739;
                                      v760 = HeapAlloc(v727, 8u, v739);
                                      v729 = v760;
                                      if ( !v760 )
                                      {
                                        v710 = -1073741801;
                                        goto LABEL_789;
                                      }
                                      v710 = 0;
                                    }
                                    else
                                    {
                                      v728 = v739;
                                      v729 = 0LL;
                                    }
                                    if ( v759 )
                                      memcpy_0(v729, v759, v728);
                                    v772[1] = v760;
                                    LODWORD(v772[0]) = (_DWORD)v750;
                                    goto LABEL_782;
                                  }
LABEL_771:
                                  v710 = -1073741811;
LABEL_789:
                                  v470 = v710 | 0x10000000;
                                  goto LABEL_600;
                                }
                                v551 = lpMem;
                              }
                            }
                            Size = v706;
                          }
                          v745 = v707;
                          v792 = v643;
LABEL_788:
                          v710 = -1073741762;
                          goto LABEL_789;
                        }
                        goto LABEL_698;
                      }
LABEL_699:
                      v470 = -805306219;
                      goto LABEL_700;
                    }
                  }
                }
              }
            }
          }
LABEL_698:
          v470 = -805306306;
LABEL_700:
          Size = v607;
          v457 = v611;
          v551 = (void *)v612;
          goto LABEL_600;
        }
        goto LABEL_598;
      }
LABEL_628:
      v405 = v793;
      v404 = v744;
      goto LABEL_488;
    }
LABEL_486:
    v405 = v411;
    goto LABEL_487;
  }
  v1 = v771;
LABEL_792:
  v433 = (int)v740;
LABEL_8:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v761);
  if ( v5 < 0 )
  {
    switch ( v5 )
    {
      case -805306316:
        v756 = -1073418222;
        goto LABEL_5;
      case -805306139:
      case -1073425151:
        v756 = -1073418201;
        goto LABEL_5;
      case -805306306:
        v756 = -1073418200;
        goto LABEL_5;
    }
    v756 = v5;
    if ( v5 != -2147024774 )
      goto LABEL_5;
    goto LABEL_11;
  }
  if ( v433 != 4 )
  {
LABEL_11:
    v756 = -1073418210;
    goto LABEL_5;
  }
  v1 = *v773;
LABEL_5:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v773);
  if ( v756 < 0 || v1 )
    LOBYTE(v0) = 1;
  return (char)v0;
}
