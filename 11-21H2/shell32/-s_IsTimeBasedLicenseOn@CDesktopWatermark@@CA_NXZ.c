/*
 * XREFs of ?s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ @ 0x180534050
 * Callers:
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ @ 0x1800A1670 (-s_WantWatermark@CDesktopWatermark@@SA_NXZ.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18001FD90 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z @ 0x1800A2464 (-s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z.c)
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

char CDesktopWatermark::s_IsTimeBasedLicenseOn(void)
{
  unsigned int v0; // edi
  unsigned int *v1; // r12
  HLOCAL v2; // rax
  int v3; // r14d
  void *v4; // r13
  HANDLE ProcessHeap; // rax
  _OWORD *v6; // rax
  _OWORD *v7; // r15
  HANDLE v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // r12
  void *v11; // r13
  int v12; // eax
  int v13; // r9d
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
  int v27; // eax
  unsigned int v28; // r11d
  int v29; // eax
  unsigned int v30; // r11d
  int v31; // r10d
  int v32; // eax
  int v33; // r10d
  unsigned int v34; // esi
  HANDLE v35; // rax
  void *v36; // rax
  void *v37; // r10
  _DWORD *v38; // r9
  int v39; // r11d
  _DWORD *v40; // rax
  int v41; // r11d
  __int64 v42; // rsi
  int v43; // eax
  int v44; // r11d
  int *v45; // r9
  unsigned __int64 v46; // r9
  int v47; // r10d
  unsigned int v48; // r11d
  int v49; // eax
  _DWORD *v50; // r9
  _OWORD *v51; // rax
  int v52; // eax
  int v53; // r11d
  int *v54; // r9
  unsigned __int64 v55; // r9
  int v56; // r10d
  unsigned int v57; // r11d
  _DWORD *v58; // r9
  _QWORD *v59; // rax
  int v60; // eax
  size_t v61; // rdx
  int v62; // r11d
  int *v63; // r9
  unsigned __int64 v64; // r9
  int v65; // r10d
  unsigned int v66; // r11d
  _DWORD *v67; // r9
  _QWORD *v68; // rax
  unsigned int v69; // r11d
  int v70; // eax
  int *v71; // r9
  int v72; // esi
  __int64 v73; // rcx
  unsigned __int64 v74; // r9
  _DWORD *v75; // r9
  __int64 v76; // r10
  void *v77; // rcx
  int v78; // eax
  int v79; // r11d
  int *v80; // r9
  unsigned __int64 v81; // r9
  int v82; // r10d
  unsigned int v83; // r11d
  _DWORD *v84; // r9
  _DWORD *v85; // rax
  unsigned int v86; // r11d
  int *v87; // r9
  unsigned __int64 v88; // r9
  int v89; // r10d
  unsigned int v90; // r11d
  unsigned int *v91; // r9
  _DWORD *v92; // rax
  unsigned int v93; // ecx
  unsigned int v94; // r9d
  unsigned int v95; // r11d
  unsigned int v96; // r11d
  unsigned int v97; // r11d
  unsigned int v98; // r11d
  unsigned __int8 *v99; // r13
  int *v100; // r15
  unsigned int v101; // r9d
  int v102; // r14d
  unsigned int v103; // ecx
  unsigned int v104; // esi
  HANDLE v105; // rax
  _DWORD *v106; // rsi
  unsigned int v107; // r9d
  size_t v108; // rcx
  HANDLE v109; // rax
  SIZE_T v110; // r14
  unsigned __int8 v111; // al
  SIZE_T v112; // rcx
  size_t v113; // rcx
  int v114; // r11d
  unsigned __int8 *v115; // r8
  unsigned int v116; // r10d
  unsigned int v117; // edx
  unsigned int v118; // ecx
  int v119; // r11d
  char v120; // di
  int v121; // r9d
  _BYTE *v122; // rsi
  unsigned int v123; // r11d
  unsigned int v124; // r9d
  unsigned int v125; // ebx
  unsigned int v126; // ecx
  char v127; // r12
  SIZE_T v128; // rsi
  _BYTE *v129; // r13
  int v130; // r15d
  int v131; // edi
  int v132; // r12d
  unsigned __int8 *v133; // rax
  int v134; // r9d
  int v135; // r8d
  int v136; // ecx
  int v137; // r9d
  int v138; // r8d
  int v139; // r11d
  int v140; // r10d
  int v141; // edx
  int v142; // r10d
  int v143; // r11d
  int v144; // r10d
  int v145; // r11d
  unsigned int v146; // r10d
  int v147; // r11d
  int v148; // r10d
  int v149; // r11d
  int v150; // r10d
  int v151; // r11d
  int v152; // r10d
  unsigned int v153; // r11d
  unsigned int v154; // r10d
  int v155; // r11d
  int v156; // r10d
  int v157; // r11d
  int v158; // r10d
  int v159; // r11d
  int v160; // r10d
  int v161; // r11d
  int v162; // r10d
  unsigned int v163; // r11d
  int v164; // ecx
  int v165; // r10d
  unsigned int v166; // r11d
  int v167; // r11d
  int v168; // r10d
  int v169; // r11d
  int v170; // r10d
  int v171; // r11d
  unsigned int v172; // r14d
  HANDLE v173; // rax
  _QWORD *v174; // rsi
  int v175; // r14d
  HANDLE v176; // rax
  void *v177; // rax
  HANDLE v178; // rax
  _OWORD *v179; // rax
  HANDLE v180; // rax
  _QWORD *v181; // rax
  HANDLE v182; // rax
  HANDLE v183; // rax
  HANDLE v184; // rax
  HANDLE v185; // rax
  HANDLE v186; // rax
  int v187; // edx
  int v188; // r11d
  int v189; // r14d
  int v190; // r11d
  unsigned int v191; // esi
  HANDLE v192; // rax
  _DWORD *v193; // rax
  void *v194; // rsi
  void *v195; // rcx
  void *v196; // rcx
  unsigned int v197; // esi
  HANDLE v198; // rax
  int v199; // eax
  int v200; // ecx
  SIZE_T v201; // r9
  int v202; // r11d
  unsigned int v203; // eax
  unsigned int v204; // r10d
  void *v205; // r9
  HANDLE v206; // rax
  void *v207; // rsi
  HANDLE v208; // rax
  void *v209; // rsi
  HANDLE v210; // rax
  void *v211; // rsi
  HANDLE v212; // rax
  HANDLE v213; // rax
  void *v214; // rsi
  HANDLE v215; // rax
  HANDLE v216; // rax
  _QWORD *v217; // rsi
  void *v218; // r15
  HANDLE v219; // rax
  void *v220; // r15
  HANDLE v221; // rax
  void *v222; // r15
  HANDLE v223; // rax
  HANDLE v224; // rax
  void *v225; // rsi
  HANDLE v226; // rax
  int *v227; // rcx
  unsigned int v228; // esi
  int v229; // r10d
  int v230; // r11d
  int v231; // r11d
  unsigned int v232; // eax
  int v233; // r11d
  int v234; // r10d
  unsigned int v235; // esi
  HANDLE v236; // rax
  unsigned int *v237; // rax
  void *v238; // rsi
  signed int LastError; // eax
  unsigned int v240; // r9d
  FARPROC ProcAddress; // rax
  int v242; // eax
  unsigned __int8 *v243; // rdx
  int *v244; // r8
  SIZE_T v245; // rcx
  unsigned int *v246; // r10
  unsigned int *v247; // r14
  SIZE_T v248; // r15
  unsigned int *v249; // r10
  unsigned int v250; // r14d
  unsigned int v251; // r11d
  SIZE_T v252; // rax
  SIZE_T v253; // r13
  unsigned int v254; // r10d
  HANDLE v255; // rax
  _QWORD *v256; // r14
  unsigned int *v257; // rax
  HANDLE v258; // rax
  void *v259; // rax
  HANDLE v260; // rax
  void *v261; // rax
  const void *v262; // r15
  HANDLE v263; // rax
  void *v264; // rax
  unsigned int v265; // r14d
  _QWORD *v266; // rax
  HANDLE v267; // rax
  HANDLE v268; // rax
  HANDLE v269; // rax
  HANDLE v270; // rax
  _QWORD *v271; // rax
  unsigned int *v272; // r9
  void *v273; // r14
  _QWORD *v274; // rsi
  HANDLE v275; // rax
  void *v276; // r14
  HANDLE v277; // rax
  void *v278; // r14
  HANDLE v279; // rax
  HANDLE v280; // rax
  char v281; // r14
  int *v282; // r10
  unsigned __int8 v283; // dl
  SIZE_T v284; // rax
  SIZE_T v285; // rcx
  int v286; // r8d
  unsigned int v287; // ecx
  int v288; // r14d
  unsigned int v289; // r11d
  char v290; // di
  unsigned __int8 *v291; // rbx
  int v292; // r9d
  unsigned int v293; // r14d
  unsigned int v294; // r11d
  unsigned int v295; // edx
  unsigned int v296; // ecx
  unsigned int v297; // r9d
  _BYTE *v298; // rax
  char v299; // si
  _BYTE *v300; // r15
  unsigned int v301; // ebx
  unsigned __int8 *v302; // r13
  SIZE_T v303; // rsi
  int v304; // r10d
  unsigned int v305; // r12d
  int v306; // edx
  int v307; // r9d
  int v308; // r8d
  int v309; // eax
  int v310; // r9d
  int v311; // r11d
  int v312; // r8d
  unsigned int v313; // r14d
  int v314; // r11d
  unsigned int v315; // r14d
  int v316; // r11d
  int v317; // r14d
  unsigned int v318; // r11d
  int v319; // r14d
  int v320; // r11d
  int v321; // r14d
  unsigned int v322; // r11d
  int v323; // r14d
  int v324; // r11d
  unsigned int v325; // r14d
  int v326; // r11d
  int v327; // r14d
  int v328; // r11d
  int v329; // r14d
  int v330; // r11d
  int v331; // r14d
  int v332; // r11d
  int v333; // r14d
  unsigned int v334; // r11d
  int v335; // r14d
  int v336; // ecx
  int v337; // eax
  int v338; // r14d
  int v339; // ecx
  int v340; // r11d
  int v341; // r11d
  int v342; // r14d
  int v343; // r11d
  int v344; // r14d
  int v345; // r11d
  int v346; // r14d
  size_t i; // rax
  void *v348; // r9
  void *v349; // rsi
  int v350; // eax
  int v351; // r14d
  void *v352; // r10
  void *v353; // r9
  int v354; // eax
  int v355; // eax
  void *v356; // r10
  void *v357; // r9
  int v358; // eax
  int v359; // eax
  void *v360; // rcx
  void *v361; // r9
  void *v362; // r10
  int *v363; // r11
  int *v364; // r11
  unsigned __int64 v365; // r11
  int v366; // eax
  void *v367; // r10
  size_t v368; // rax
  HANDLE v369; // rax
  SIZE_T v370; // rsi
  HANDLE v371; // rax
  _DWORD *v372; // rsi
  __int64 v373; // r11
  int *v374; // rax
  int v375; // esi
  unsigned int v376; // r9d
  __int64 v377; // r11
  int v378; // r9d
  __int64 v379; // r11
  size_t *v380; // rax
  int *v381; // rcx
  unsigned int v382; // r10d
  int v383; // r9d
  int v384; // r9d
  __int64 v385; // r11
  int *v386; // rax
  int v387; // r13d
  int *v388; // rcx
  unsigned int v389; // r10d
  int v390; // r9d
  int *v391; // rcx
  unsigned int v392; // r15d
  int v393; // r9d
  int v394; // r9d
  int *v395; // rax
  int *v396; // rcx
  unsigned int v397; // r12d
  unsigned int v398; // r15d
  int v399; // r9d
  int v400; // eax
  int v401; // r9d
  size_t v402; // r10
  const void *v403; // r11
  int *v404; // rax
  int v405; // ecx
  void *v406; // rsi
  HANDLE v407; // rax
  void *v408; // rsi
  HANDLE v409; // rax
  HANDLE v410; // rax
  void *v411; // rsi
  HANDLE v412; // rax
  void *v413; // rsi
  void *v414; // r13
  HANDLE v415; // rax
  _OWORD *v416; // rax
  _OWORD *v417; // r15
  HANDLE v418; // rax
  _QWORD *v419; // rax
  _QWORD *v420; // r12
  unsigned __int64 v421; // r13
  unsigned int v422; // r10d
  int v423; // eax
  int v424; // r9d
  unsigned int v425; // r10d
  int v426; // r11d
  int v427; // eax
  int v428; // r9d
  unsigned int v429; // r10d
  int v430; // r11d
  int v431; // eax
  int v432; // r11d
  unsigned int v433; // esi
  HANDLE v434; // rax
  void *v435; // rax
  unsigned int *v436; // r9
  unsigned int v437; // r10d
  unsigned int *v438; // rax
  int v439; // r11d
  unsigned int v440; // r10d
  void *v441; // rbx
  HANDLE v442; // rax
  void *v443; // rbx
  HANDLE v444; // rax
  HANDLE v445; // rax
  HANDLE v446; // rax
  int *v447; // r9
  unsigned __int64 v448; // r9
  int v449; // r10d
  unsigned int v450; // r11d
  _DWORD *v451; // r9
  unsigned int *v452; // rax
  __int64 v453; // rcx
  int v454; // r9d
  unsigned int v455; // r10d
  int *v456; // r10
  unsigned __int64 v457; // r10
  unsigned int v458; // r9d
  int v459; // r11d
  _DWORD *v460; // r10
  unsigned int *v461; // rax
  int v462; // r9d
  unsigned int v463; // r10d
  int *v464; // r10
  unsigned __int64 v465; // r10
  unsigned int v466; // r9d
  int v467; // r11d
  _DWORD *v468; // r10
  unsigned __int64 *v469; // rax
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
  size_t v486; // rsi
  unsigned __int8 v487; // al
  size_t v488; // rcx
  char *v489; // rcx
  int v490; // r11d
  unsigned __int8 *v491; // r8
  unsigned int v492; // r10d
  int v493; // edx
  unsigned int v494; // ecx
  unsigned int v495; // r11d
  char v496; // bl
  int v497; // r9d
  _BYTE *v498; // rdi
  unsigned int v499; // r11d
  unsigned int v500; // r9d
  unsigned int v501; // ecx
  char v502; // r15
  size_t v503; // rdx
  unsigned __int8 *v504; // r14
  int v505; // esi
  size_t v506; // rdi
  unsigned int v507; // r12d
  int v508; // r15d
  _BYTE *v509; // rax
  int v510; // r9d
  int v511; // r8d
  int v512; // ecx
  int v513; // r9d
  int v514; // r8d
  int v515; // r11d
  int v516; // edx
  int v517; // r11d
  int v518; // r10d
  int v519; // r11d
  unsigned int v520; // r10d
  int v521; // r11d
  int v522; // r10d
  int v523; // r11d
  int v524; // r10d
  unsigned int v525; // r11d
  int v526; // r10d
  unsigned int v527; // r11d
  unsigned int v528; // r10d
  int v529; // r11d
  int v530; // r10d
  int v531; // r11d
  int v532; // r10d
  int v533; // r11d
  int v534; // r10d
  int v535; // r11d
  int v536; // r10d
  unsigned int v537; // r11d
  int v538; // r10d
  unsigned int v539; // r11d
  int v540; // r10d
  int v541; // r11d
  int v542; // r11d
  int v543; // r10d
  int v544; // r11d
  int v545; // r10d
  int v546; // r11d
  int v547; // r10d
  int v548; // r11d
  unsigned int v549; // esi
  HANDLE v550; // rax
  unsigned int *v551; // rax
  unsigned int *v552; // rbx
  int v553; // esi
  LPVOID *v554; // rbx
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
  SIZE_T v578; // rcx
  SIZE_T v579; // rcx
  unsigned int v580; // ebx
  HANDLE v581; // rax
  int v582; // eax
  int v583; // ecx
  void *v584; // r9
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
  signed int v620; // eax
  unsigned int v621; // r9d
  FARPROC v622; // rax
  int v623; // eax
  unsigned __int8 *v624; // rdx
  unsigned int *v625; // r8
  SIZE_T v626; // rcx
  int *v627; // r10
  unsigned int *v628; // rsi
  SIZE_T v629; // r15
  unsigned int *v630; // r10
  unsigned int v631; // esi
  unsigned int v632; // r11d
  LPVOID v633; // rax
  SIZE_T v634; // r13
  unsigned int v635; // r10d
  HANDLE v636; // rax
  size_t v637; // rsi
  int *v638; // rax
  HANDLE v639; // rax
  void *v640; // rax
  HANDLE v641; // rax
  void *v642; // rax
  const void *v643; // r15
  HANDLE v644; // rax
  void *v645; // rax
  int v646; // esi
  size_t v647; // rax
  HANDLE v648; // rax
  HANDLE v649; // rax
  HANDLE v650; // rax
  HANDLE v651; // rax
  _QWORD *v652; // rax
  unsigned int *v653; // r9
  void *v654; // rsi
  _QWORD *v655; // rbx
  HANDLE v656; // rax
  void *v657; // rsi
  HANDLE v658; // rax
  void *v659; // rsi
  HANDLE v660; // rax
  HANDLE v661; // rax
  SIZE_T v662; // rsi
  int *v663; // rax
  unsigned int v664; // r10d
  int *v665; // r9
  size_t v666; // rax
  unsigned __int8 v667; // dl
  unsigned int v668; // r8d
  unsigned int v669; // ecx
  unsigned int v670; // r11d
  int v671; // r14d
  unsigned __int8 *v672; // rdi
  int v673; // r10d
  unsigned int v674; // r10d
  int v675; // r11d
  unsigned int v676; // r11d
  _BYTE *v677; // rax
  unsigned int v678; // esi
  unsigned int v679; // ecx
  unsigned int v680; // r9d
  char v681; // dl
  char *v682; // rcx
  unsigned int v683; // r11d
  _BYTE *v684; // r15
  unsigned int v685; // esi
  unsigned __int8 *v686; // r13
  int v687; // ebx
  unsigned int v688; // r12d
  int v689; // r14d
  char *v690; // rdx
  int v691; // r9d
  int v692; // r8d
  int v693; // eax
  int v694; // r9d
  int v695; // r10d
  int v696; // r8d
  int v697; // r11d
  int v698; // r10d
  unsigned int v699; // r11d
  int v700; // r10d
  int v701; // r11d
  unsigned int v702; // r10d
  int v703; // r11d
  int v704; // r10d
  int v705; // r11d
  unsigned int v706; // r10d
  int v707; // r11d
  int v708; // r10d
  unsigned int v709; // r11d
  int v710; // r10d
  int v711; // r11d
  int v712; // r10d
  int v713; // r11d
  int v714; // r10d
  int v715; // r11d
  int v716; // r10d
  int v717; // r11d
  unsigned int v718; // r10d
  int v719; // r11d
  int v720; // ecx
  int v721; // eax
  int v722; // r11d
  int v723; // ecx
  int v724; // r10d
  int v725; // r10d
  int v726; // r11d
  int v727; // r10d
  int v728; // r11d
  int v729; // r10d
  int v730; // r11d
  SIZE_T j; // rax
  void *v732; // r10
  void *v733; // r11
  void *v734; // rbx
  int v735; // eax
  void *v736; // r9
  int v737; // esi
  void *v738; // r11
  void *v739; // r10
  int v740; // eax
  int v741; // eax
  void *v742; // r9
  void *v743; // r11
  void *v744; // r10
  int v745; // eax
  int v746; // eax
  void *v747; // r9
  void *v748; // r10
  void *v749; // r11
  LPVOID v750; // rdi
  void *v751; // rbx
  SIZE_T v752; // r11
  int *v753; // r11
  unsigned __int64 v754; // r11
  void *v755; // r9
  void *v756; // r10
  HANDLE v757; // rax
  size_t v758; // rbx
  void *v759; // rdi
  HANDLE v760; // rax
  int v761; // ebx
  char v762; // bl
  unsigned int v764; // [rsp+38h] [rbp-D0h] BYREF
  int v765; // [rsp+40h] [rbp-C8h]
  int v766; // [rsp+48h] [rbp-C0h]
  unsigned int v767; // [rsp+4Ch] [rbp-BCh] BYREF
  LPVOID v768; // [rsp+50h] [rbp-B8h]
  _OWORD *v769; // [rsp+58h] [rbp-B0h]
  int *v770; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v771; // [rsp+68h] [rbp-A0h]
  SIZE_T dwBytes; // [rsp+70h] [rbp-98h] BYREF
  size_t v773; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v774; // [rsp+80h] [rbp-88h]
  LPVOID v775; // [rsp+88h] [rbp-80h]
  void *v776; // [rsp+90h] [rbp-78h] BYREF
  LPVOID v777; // [rsp+98h] [rbp-70h]
  void *lpMem; // [rsp+A0h] [rbp-68h] BYREF
  void *v779; // [rsp+A8h] [rbp-60h] BYREF
  void *Src[2]; // [rsp+B0h] [rbp-58h] BYREF
  SIZE_T Size; // [rsp+C0h] [rbp-48h]
  char *v782; // [rsp+C8h] [rbp-40h] BYREF
  size_t pcchLength; // [rsp+D0h] [rbp-38h] BYREF
  size_t v784; // [rsp+D8h] [rbp-30h] BYREF
  LPVOID v785; // [rsp+E0h] [rbp-28h]
  SIZE_T v786; // [rsp+E8h] [rbp-20h]
  LPVOID v787; // [rsp+F0h] [rbp-18h] BYREF
  unsigned int *v788; // [rsp+F8h] [rbp-10h] BYREF
  unsigned int v789; // [rsp+100h] [rbp-8h]
  SIZE_T v790; // [rsp+108h] [rbp+0h] BYREF
  int v791; // [rsp+110h] [rbp+8h]
  unsigned int v792; // [rsp+114h] [rbp+Ch] BYREF
  unsigned int v793; // [rsp+118h] [rbp+10h] BYREF
  int v794; // [rsp+11Ch] [rbp+14h]
  size_t v795; // [rsp+120h] [rbp+18h] BYREF
  void *v796; // [rsp+128h] [rbp+20h] BYREF
  LPVOID v797[2]; // [rsp+130h] [rbp+28h]
  unsigned int v798; // [rsp+140h] [rbp+38h] BYREF
  unsigned int v799; // [rsp+144h] [rbp+3Ch] BYREF
  unsigned int v800; // [rsp+148h] [rbp+40h] BYREF
  unsigned int v801; // [rsp+14Ch] [rbp+44h]
  int v802; // [rsp+150h] [rbp+48h]
  unsigned int v803; // [rsp+154h] [rbp+4Ch] BYREF
  LPVOID v804[2]; // [rsp+158h] [rbp+50h]
  unsigned int *v805; // [rsp+168h] [rbp+60h] BYREF
  unsigned int v806; // [rsp+170h] [rbp+68h]
  void *v807; // [rsp+178h] [rbp+70h]
  HMODULE phModule; // [rsp+180h] [rbp+78h] BYREF
  HMODULE hModule; // [rsp+188h] [rbp+80h] BYREF
  _QWORD v810[2]; // [rsp+1B0h] [rbp+A8h] BYREF
  unsigned int v811; // [rsp+1C0h] [rbp+B8h]
  unsigned int v812; // [rsp+1C4h] [rbp+BCh]
  int v813; // [rsp+1C8h] [rbp+C0h]
  _QWORD v814[2]; // [rsp+1D0h] [rbp+C8h] BYREF
  unsigned int v815; // [rsp+1E0h] [rbp+D8h]
  unsigned int v816; // [rsp+1E4h] [rbp+DCh]
  int v817; // [rsp+1E8h] [rbp+E0h]
  __int64 v818; // [rsp+200h] [rbp+F8h]
  __int64 v819; // [rsp+220h] [rbp+118h]
  void *v820; // [rsp+230h] [rbp+128h] BYREF
  SIZE_T v821; // [rsp+238h] [rbp+130h] BYREF
  unsigned int v822; // [rsp+240h] [rbp+138h] BYREF

  v0 = 0;
  v801 = 0;
  v805 = 0LL;
  LODWORD(v1) = 0;
  v791 = 0;
  v802 = 0;
  v782 = 0LL;
  v766 = 0;
  v2 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach((void **)&v782, v2);
  v807 = v782;
  if ( v782 )
  {
    v790 = 0LL;
    v4 = 0LL;
    *(_OWORD *)Src = 0LL;
    *(_OWORD *)v797 = 0LL;
    ProcessHeap = GetProcessHeap();
    v6 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v794 = -1;
    v7 = v6;
    v789 = 56;
    if ( !v6 )
    {
      v3 = -1073741801;
      v765 = -1073741801;
      goto LABEL_465;
    }
    v769 = v6;
    v4 = v6;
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
    if ( !v9 )
    {
      LODWORD(v1) = v766;
      v3 = -1073741801;
      v765 = -1073741801;
      goto LABEL_465;
    }
    *v9 = qword_180755A10;
    v790 = (SIZE_T)v9;
    v11 = (void *)__rdtsc();
    v787 = v11;
    LODWORD(dwBytes) = 0;
    v12 = RtlUIntAdd(4u, 4, (int *)&v764);
    v13 = 0;
    v765 = v12;
    v3 = v12;
    if ( v12 < 0 )
      goto LABEL_17;
    v14 = RtlUIntAdd(0, v764, (int *)&dwBytes);
    v3 = v14 | 0x10000000;
    v765 = v14 | 0x10000000;
    if ( v14 >= 0 )
    {
      v765 = RtlUIntAdd(v15, 160, (int *)&v764);
      v3 = v765;
      if ( v765 < 0 )
        goto LABEL_17;
      v16 = RtlUIntAdd(dwBytes, v764, (int *)&dwBytes);
      v3 = v18 | v16;
      v765 = v18 | v16;
      if ( (v18 | v16) < 0 )
        goto LABEL_57;
      v765 = RtlUIntAdd(v17, 8, (int *)&v764);
      v3 = v765;
      if ( v765 < 0 )
        goto LABEL_17;
      v19 = RtlUIntAdd(dwBytes, v764, (int *)&dwBytes);
      v3 = v21 | v19;
      v765 = v21 | v19;
      if ( (v21 | v19) < 0 )
        goto LABEL_57;
      v765 = RtlUIntAdd(v20, 8, (int *)&v764);
      v3 = v765;
      if ( v765 < 0 )
      {
LABEL_17:
        LODWORD(v1) = v13;
LABEL_18:
        v4 = v7;
        goto LABEL_465;
      }
      v22 = RtlUIntAdd(dwBytes, v764, (int *)&dwBytes);
      v3 = v24 | v22;
      v765 = v24 | v22;
      if ( (v24 | v22) >= 0 )
      {
        v25 = StringCchLengthW(L"Security-SPP-Reserved-TBLProductKeyType", v23, &pcchLength);
        v13 = 0;
        if ( v25 < 0 )
        {
          v3 = -1073741762;
          v765 = -1073741762;
          goto LABEL_17;
        }
        v765 = RtlUIntAdd(v26, 2 * ((int)pcchLength + 1), (int *)&v764);
        v3 = v765;
        if ( v765 < 0 )
          goto LABEL_17;
        v27 = RtlUIntAdd(dwBytes, v764, (int *)&dwBytes);
        v3 = v27 | 0x10000000;
        v765 = v27 | 0x10000000;
        if ( v27 >= 0 )
        {
          v765 = RtlUIntAdd(v28, v28, (int *)&v764);
          v3 = v765;
          if ( v765 < 0 )
            goto LABEL_17;
          v29 = RtlUIntAdd(dwBytes, v764, (int *)&dwBytes);
          v3 = v31 | v29;
          v765 = v31 | v29;
          if ( (v31 | v29) >= 0 )
          {
            v765 = RtlUIntAdd(v30, v30, (int *)&v764);
            v3 = v765;
            if ( v765 < 0 )
              goto LABEL_17;
            v32 = RtlUIntAdd(dwBytes, v764, (int *)&dwBytes);
            v3 = v33 | v32;
            v765 = v33 | v32;
            if ( (v33 | v32) >= 0 )
            {
              HIDWORD(Src[0]) = dwBytes;
              v34 = dwBytes;
              v35 = GetProcessHeap();
              v36 = HeapAlloc(v35, 8u, v34);
              LODWORD(v37) = 0;
              if ( !v36 )
              {
                v3 = -1073741801;
LABEL_27:
                v765 = v3;
LABEL_28:
                LODWORD(v1) = (_DWORD)v37;
                goto LABEL_18;
              }
              Src[1] = v36;
              LODWORD(Src[0]) = 0;
              v765 = RtlULongLongAdd((unsigned __int64)v36, 4LL, (__int64 *)&v796);
              v3 = v765;
              if ( v765 < 0 )
                goto LABEL_28;
              if ( v38 + 2 > (_DWORD *)((char *)v38 + HIDWORD(Src[0])) )
              {
LABEL_31:
                v3 = -1073741789;
                goto LABEL_27;
              }
              v40 = v796;
              *v38 = v39;
              *v40 = (_DWORD)v37;
              v41 = ++LODWORD(Src[0]);
              if ( Src[1] == v37 )
              {
                v42 = 4LL;
                v765 = RtlUIntAdd(4u, 160, (int *)&v764);
                v3 = v765;
                if ( v765 < 0 )
                  goto LABEL_28;
                v43 = RtlUIntAdd(HIDWORD(Src[0]), v764, (int *)Src + 1);
                v44 = (int)Src[0];
                v3 = v43;
                v765 = v43;
                if ( v43 >= 0 )
                {
LABEL_35:
                  LODWORD(Src[0]) = ++v44;
LABEL_44:
                  if ( Src[1] == v37 )
                  {
                    v1 = 0LL;
                    v765 = RtlUIntAdd(4u, 8, (int *)&v764);
                    v3 = v765;
                    if ( v765 < 0 )
                      goto LABEL_18;
                    v52 = RtlUIntAdd(HIDWORD(Src[0]), v764, (int *)Src + 1);
                    v53 = (int)Src[0];
                    v3 = v52;
                    v765 = v52;
                    if ( v52 >= 0 )
                    {
                      v53 = ++LODWORD(Src[0]);
                      goto LABEL_62;
                    }
                    goto LABEL_61;
                  }
                  v54 = (int *)Src[1];
                  v773 = (size_t)Src[1];
                  if ( !v44 )
                  {
LABEL_53:
                    v765 = RtlULongLongAdd((unsigned __int64)v54, 4LL, (__int64 *)&v796);
                    v3 = v765;
                    if ( v765 >= 0 )
                    {
                      if ( v58 + 3 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
                        goto LABEL_55;
                      v59 = v796;
                      *v58 = 8;
                      *v59 = *v10;
                      v53 = ++LODWORD(Src[0]);
                      v1 = 0LL;
LABEL_62:
                      if ( !Src[1] )
                      {
                        v765 = RtlUIntAdd(4u, 8, (int *)&v764);
                        v3 = v765;
                        if ( v765 < 0 )
                          goto LABEL_57;
                        v60 = RtlUIntAdd(HIDWORD(Src[0]), v764, (int *)Src + 1);
                        v62 = (int)Src[0];
                        v3 = v60;
                        v765 = v60;
                        if ( v60 >= 0 )
                          goto LABEL_65;
LABEL_73:
                        if ( v3 < 0 )
                          goto LABEL_105;
LABEL_74:
                        if ( StringCchLengthW(L"Security-SPP-Reserved-TBLProductKeyType", v61, &v773) < 0 )
                        {
                          v3 = -1073741762;
                          goto LABEL_56;
                        }
                        v765 = RtlULongLongAdd(v773, 1LL, (__int64 *)&v773);
                        v3 = v765;
                        if ( v765 >= 0 )
                        {
                          if ( 2 * (_DWORD)v773 )
                          {
                            if ( Src[1] )
                            {
                              v71 = (int *)Src[1];
                              v72 = 0;
                              v773 = (size_t)Src[1];
                              if ( v69 )
                              {
                                while ( 1 )
                                {
                                  v765 = RtlUIntAdd(4u, *v71, (int *)&v764);
                                  v3 = v765;
                                  if ( v765 < 0 )
                                  {
                                    v42 = v73;
                                    goto LABEL_93;
                                  }
                                  v765 = RtlULongLongAdd(v74, v764, (__int64 *)&v773);
                                  v3 = v765;
                                  if ( v765 < 0 )
                                    break;
                                  v71 = (int *)v773;
                                  if ( ++v72 >= v69 )
                                    goto LABEL_86;
                                }
                                v42 = 4LL;
                              }
                              else
                              {
LABEL_86:
                                v42 = 4LL;
                                v765 = RtlULongLongAdd((unsigned __int64)v71, 4LL, (__int64 *)&v796);
                                v3 = v765;
                                if ( v765 >= 0 )
                                {
                                  if ( (char *)v75 + v76 + 4 <= (char *)Src[1] + HIDWORD(Src[0]) )
                                  {
                                    v77 = v796;
                                    *v75 = v76;
                                    memcpy_0(v77, L"Security-SPP-Reserved-TBLProductKeyType", (unsigned int)v76);
                                    v69 = ++LODWORD(Src[0]);
                                  }
                                  else
                                  {
                                    v3 = -1073741789;
                                    v765 = -1073741789;
                                  }
                                }
                              }
                            }
                            else
                            {
                              v765 = RtlUIntAdd(4u, 2 * (int)v773, (int *)&v764);
                              v3 = v765;
                              if ( v765 >= 0 )
                              {
                                v70 = RtlUIntAdd(HIDWORD(Src[0]), v764, (int *)Src + 1);
                                v69 = (unsigned int)Src[0];
                                v3 = v70;
                                v765 = v70;
                                if ( v70 >= 0 )
                                {
                                  v69 = LODWORD(Src[0]) + 1;
                                  v765 = 0;
                                  ++LODWORD(Src[0]);
                                  v3 = 0;
                                }
                              }
                            }
                          }
                          else
                          {
                            v3 = -1073741811;
                            v765 = -1073741811;
                          }
                        }
LABEL_93:
                        if ( v3 < 0 )
                          goto LABEL_105;
                        if ( Src[1] )
                        {
                          v80 = (int *)Src[1];
                          v773 = (size_t)Src[1];
                          if ( v69 )
                          {
                            do
                            {
                              v765 = RtlUIntAdd(v42, *v80, (int *)&v764);
                              v3 = v765;
                              if ( v765 < 0 )
                                goto LABEL_105;
                              v765 = RtlULongLongAdd(v81, v764, (__int64 *)&v773);
                              v3 = v765;
                              if ( v765 < 0 )
                                goto LABEL_105;
                              v80 = (int *)v773;
                            }
                            while ( v82 + 1 < v83 );
                          }
                          v765 = RtlULongLongAdd((unsigned __int64)v80, v42, (__int64 *)&v796);
                          v3 = v765;
                          if ( v765 >= 0 )
                          {
                            if ( v84 + 2 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
                              goto LABEL_104;
                            v85 = v796;
                            *v84 = v42;
                            *v85 = 0;
                            v79 = (int)Src[0];
                            goto LABEL_97;
                          }
                        }
                        else
                        {
                          v765 = RtlUIntAdd(v42, v42, (int *)&v764);
                          v3 = v765;
                          if ( v765 < 0 )
                            goto LABEL_105;
                          v78 = RtlUIntAdd(HIDWORD(Src[0]), v764, (int *)Src + 1);
                          v79 = (int)Src[0];
                          v3 = v78;
                          v765 = v78;
                          if ( v78 >= 0 )
                          {
LABEL_97:
                            LODWORD(Src[0]) = ++v79;
LABEL_108:
                            if ( !Src[1] )
                            {
                              v765 = RtlUIntAdd(4u, 4, (int *)&v764);
                              v3 = v765;
                              if ( v765 < 0 )
                                goto LABEL_105;
                              v765 = RtlUIntAdd(HIDWORD(Src[0]), v764, (int *)Src + 1);
                              v3 = v765;
                              if ( v765 >= 0 )
                                goto LABEL_111;
LABEL_119:
                              if ( v3 < 0 )
                                goto LABEL_105;
                              goto LABEL_120;
                            }
                            v87 = (int *)Src[1];
                            v773 = (size_t)Src[1];
                            if ( v79 )
                            {
                              do
                              {
                                v765 = RtlUIntAdd(v42, *v87, (int *)&v764);
                                v3 = v765;
                                if ( v765 < 0 )
                                  goto LABEL_105;
                                v765 = RtlULongLongAdd(v88, v764, (__int64 *)&v773);
                                v3 = v765;
                                if ( v765 < 0 )
                                  goto LABEL_105;
                                v87 = (int *)v773;
                              }
                              while ( v89 + 1 < v90 );
                            }
                            v765 = RtlULongLongAdd((unsigned __int64)v87, 4LL, (__int64 *)&v796);
                            v3 = v765;
                            if ( v765 < 0 )
                              goto LABEL_119;
                            if ( v91 + 2 <= (unsigned int *)((char *)Src[1] + HIDWORD(Src[0])) )
                            {
                              v92 = v796;
                              *v91 = v86;
                              *v92 = v86;
LABEL_111:
                              ++LODWORD(Src[0]);
LABEL_120:
                              v765 = RtlUIntAdd(v86, v86, (int *)&v764);
                              v3 = v765;
                              if ( v765 < 0 )
                                goto LABEL_105;
                              LODWORD(dwBytes) = v764;
                              v765 = RtlUIntAdd(v93, 8, (int *)&v764);
                              v3 = v765;
                              if ( v765 < 0 )
                                goto LABEL_105;
                              v765 = RtlUIntAdd(v94, v764, (int *)&dwBytes);
                              v3 = v765;
                              if ( v765 >= 0 )
                              {
                                v765 = RtlUIntAdd(v95, v95, (int *)&v764);
                                v3 = v765;
                                if ( v765 < 0 )
                                  goto LABEL_105;
                                v765 = RtlUIntAdd(dwBytes, v764, (int *)&dwBytes);
                                v3 = v765;
                                if ( v765 >= 0 )
                                {
                                  v765 = RtlUIntAdd(v96, v96, (int *)&v764);
                                  v3 = v765;
                                  if ( v765 < 0 )
                                    goto LABEL_105;
                                  v765 = RtlUIntAdd(dwBytes, v764, (int *)&dwBytes);
                                  v3 = v765;
                                  if ( v765 >= 0 )
                                  {
                                    v765 = RtlUIntAdd(v97, v97, (int *)&v764);
                                    v3 = v765;
                                    if ( v765 < 0 )
                                      goto LABEL_105;
                                    v765 = RtlUIntAdd(dwBytes, v764, (int *)&dwBytes);
                                    v3 = v765;
                                    if ( v765 >= 0 )
                                    {
                                      v765 = RtlUIntAdd(v98, v98, (int *)&v764);
                                      v3 = v765;
                                      if ( v765 < 0 )
                                        goto LABEL_105;
                                      v765 = RtlUIntAdd(dwBytes, v764, (int *)&dwBytes);
                                      v3 = v765;
                                      if ( v765 >= 0 )
                                      {
                                        v767 = dwBytes;
LABEL_134:
                                        v776 = 0LL;
                                        v775 = 0LL;
                                        v99 = 0LL;
                                        v777 = 0LL;
                                        v100 = 0LL;
                                        v770 = 0LL;
                                        v768 = 0LL;
                                        v774 = 0;
                                        pcchLength = __rdtsc();
                                        v792 = 8;
                                        v102 = RtlUIntAdd(8u, SHIDWORD(Src[0]), (int *)&v792);
                                        if ( v102 >= 0 )
                                        {
                                          v103 = (v792 + 7) & 0xFFFFFFF8;
                                          if ( v103 < v792 )
                                          {
                                            v3 = -805306219;
LABEL_137:
                                            v765 = v3;
                                            goto LABEL_105;
                                          }
                                          v792 = (v792 + 7) & 0xFFFFFFF8;
                                          v104 = v103;
                                          v105 = GetProcessHeap();
                                          v106 = HeapAlloc(v105, 8u, v104);
                                          if ( !v106 )
                                          {
                                            v3 = -805306345;
                                            goto LABEL_137;
                                          }
                                          v773 = (size_t)v106;
                                          *v106 = Src[0];
                                          v102 = RtlULongLongAdd((unsigned __int64)v106, 4LL, (__int64 *)&v773);
                                          if ( v102 < 0
                                            || (v108 = v773,
                                                *(_DWORD *)v773 = HIDWORD(Src[0]),
                                                v102 = RtlULongLongAdd(v108, v107, (__int64 *)&v773),
                                                v102 < 0) )
                                          {
                                            v109 = GetProcessHeap();
                                            HeapFree(v109, 0, v106);
                                            v101 = 0;
                                          }
                                          else
                                          {
                                            *(_QWORD *)((char *)v106 + v792 - 8) = pcchLength;
                                            memcpy_0((void *)v773, Src[1], HIDWORD(Src[0]));
                                            v101 = v792;
                                            v99 = (unsigned __int8 *)v106;
                                            v776 = v106;
                                          }
                                        }
                                        v3 = v102 | 0x10000000;
                                        v765 = v3;
                                        if ( v3 < 0 )
                                          goto LABEL_214;
                                        if ( !v99 )
                                        {
                                          v3 = -805306355;
                                          goto LABEL_137;
                                        }
                                        v110 = v101;
                                        v786 = v101;
                                        if ( !v101
                                          || (Size = v101 + 8LL, (lpMem = DirectUI::HAlloc((DirectUI *)Size)) == 0LL) )
                                        {
                                          v3 = -805306367;
                                          v765 = -805306367;
LABEL_215:
                                          v206 = GetProcessHeap();
                                          HeapFree(v206, 0, v99);
LABEL_216:
                                          if ( v100 )
                                          {
                                            v207 = (void *)*((_QWORD *)v100 + 1);
                                            if ( v207 )
                                            {
                                              v208 = GetProcessHeap();
                                              HeapFree(v208, 0, v207);
                                              *((_QWORD *)v100 + 1) = 0LL;
                                            }
                                            v209 = (void *)*((_QWORD *)v100 + 3);
                                            if ( v209 )
                                            {
                                              v210 = GetProcessHeap();
                                              HeapFree(v210, 0, v209);
                                              *((_QWORD *)v100 + 3) = 0LL;
                                            }
                                            v211 = (void *)*((_QWORD *)v100 + 5);
                                            if ( v211 )
                                            {
                                              v212 = GetProcessHeap();
                                              HeapFree(v212, 0, v211);
                                              *((_QWORD *)v100 + 5) = 0LL;
                                            }
                                            v213 = GetProcessHeap();
                                            HeapFree(v213, 0, v100);
                                          }
                                          v214 = v768;
                                          if ( v768 )
                                          {
                                            v215 = GetProcessHeap();
                                            HeapFree(v215, 0, v214);
                                          }
                                          if ( v1 )
                                          {
                                            v216 = GetProcessHeap();
                                            HeapFree(v216, 0, v1);
                                          }
                                          v217 = v775;
                                          LODWORD(v1) = 0;
                                          if ( v775 )
                                          {
                                            v218 = (void *)*((_QWORD *)v775 + 1);
                                            if ( v218 )
                                            {
                                              v219 = GetProcessHeap();
                                              HeapFree(v219, 0, v218);
                                              v217[1] = 0LL;
                                            }
                                            v220 = (void *)v217[3];
                                            if ( v220 )
                                            {
                                              v221 = GetProcessHeap();
                                              HeapFree(v221, 0, v220);
                                              v217[3] = 0LL;
                                            }
                                            v222 = (void *)v217[5];
                                            if ( v222 )
                                            {
                                              v223 = GetProcessHeap();
                                              HeapFree(v223, 0, v222);
                                              v217[5] = 0LL;
                                            }
                                            v224 = GetProcessHeap();
                                            HeapFree(v224, 0, v217);
                                          }
                                          v225 = v777;
                                          if ( v777 )
                                          {
                                            v226 = GetProcessHeap();
                                            HeapFree(v226, 0, v225);
                                          }
                                          if ( v3 < 0 )
                                            goto LABEL_464;
                                          if ( !LODWORD(v797[0]) )
                                          {
LABEL_240:
                                            v3 = -1073425151;
LABEL_241:
                                            v765 = v3;
                                            goto LABEL_464;
                                          }
                                          if ( !v797[1] )
                                          {
LABEL_403:
                                            v3 = -1073741811;
                                            goto LABEL_241;
                                          }
                                          v372 = v797[1];
                                          pcchLength = (size_t)v797[1];
                                          v765 = RtlULongLongAdd((unsigned __int64)v797[1], 4LL, (__int64 *)&pcchLength);
                                          v3 = v765;
                                          if ( v765 < 0 )
                                            goto LABEL_464;
                                          v374 = (int *)pcchLength;
                                          if ( !*v372 )
                                            v374 = 0LL;
                                          if ( *v372 == (_DWORD)v373 )
                                          {
                                            v3 = *v374;
                                            v765 = v3;
                                            if ( v3 == -805306333 )
                                            {
                                              v375 = -2147024774;
                                            }
                                            else
                                            {
                                              v375 = v3;
                                              if ( v3 != -2147024774 && v3 < 0 )
                                                goto LABEL_464;
                                            }
                                            if ( LODWORD(v797[0]) != 6 )
                                              goto LABEL_240;
                                            if ( !v797[1] )
                                              goto LABEL_403;
                                            v770 = (int *)v797[1];
                                            v765 = RtlULongLongAdd((unsigned __int64)v797[1], v373, (__int64 *)&v770);
                                            v3 = v765;
                                            if ( v765 < 0 )
                                              goto LABEL_464;
                                            v765 = RtlULongLongAdd((unsigned __int64)v770, v376, (__int64 *)&v770);
                                            v3 = v765;
                                            if ( v765 < 0 )
                                              goto LABEL_464;
                                            v765 = RtlULongLongAdd((unsigned __int64)v770, v377, (__int64 *)&v770);
                                            v3 = v765;
                                            if ( v765 < 0 )
                                              goto LABEL_464;
                                            v380 = (size_t *)v770;
                                            if ( !v378 )
                                              v380 = 0LL;
                                            if ( v378 == 8 )
                                            {
                                              v795 = *v380;
                                              if ( v797[1] )
                                              {
                                                v381 = (int *)v797[1];
                                                v770 = (int *)v797[1];
                                                while ( 1 )
                                                {
                                                  v765 = RtlULongLongAdd((unsigned __int64)v381, v379, (__int64 *)&v770);
                                                  v3 = v765;
                                                  if ( v765 < 0 )
                                                    goto LABEL_464;
                                                  v765 = RtlULongLongAdd((unsigned __int64)v770, v382, (__int64 *)&v770);
                                                  v3 = v765;
                                                  if ( v765 < 0 )
                                                    goto LABEL_464;
                                                  v381 = v770;
                                                  if ( (unsigned int)(v383 + 1) >= 2 )
                                                  {
                                                    v765 = RtlULongLongAdd(
                                                             (unsigned __int64)v770,
                                                             v379,
                                                             (__int64 *)&v770);
                                                    v3 = v765;
                                                    if ( v765 < 0 )
                                                      goto LABEL_464;
                                                    v386 = v770;
                                                    if ( !v384 )
                                                      v386 = 0LL;
                                                    if ( v384 != (_DWORD)v385 )
                                                      goto LABEL_408;
                                                    v387 = *v386;
                                                    if ( !v797[1] )
                                                      goto LABEL_403;
                                                    v388 = (int *)v797[1];
                                                    v770 = (int *)v797[1];
                                                    while ( 1 )
                                                    {
                                                      v765 = RtlULongLongAdd(
                                                               (unsigned __int64)v388,
                                                               v385,
                                                               (__int64 *)&v770);
                                                      v3 = v765;
                                                      if ( v765 < 0 )
                                                        goto LABEL_464;
                                                      v765 = RtlULongLongAdd(
                                                               (unsigned __int64)v770,
                                                               v389,
                                                               (__int64 *)&v770);
                                                      v3 = v765;
                                                      if ( v765 < 0 )
                                                        goto LABEL_464;
                                                      v388 = v770;
                                                      if ( (unsigned int)(v390 + 1) >= 3 )
                                                      {
                                                        v765 = RtlULongLongAdd(
                                                                 (unsigned __int64)v770,
                                                                 v385,
                                                                 (__int64 *)&v770);
                                                        v3 = v765;
                                                        if ( v765 >= 0 )
                                                        {
                                                          v391 = (int *)v797[1];
                                                          v770 = (int *)v797[1];
                                                          while ( 1 )
                                                          {
                                                            v392 = *v391;
                                                            v765 = RtlULongLongAdd(
                                                                     (unsigned __int64)v391,
                                                                     4LL,
                                                                     (__int64 *)&v770);
                                                            v3 = v765;
                                                            if ( v765 < 0 )
                                                              break;
                                                            v765 = RtlULongLongAdd(
                                                                     (unsigned __int64)v770,
                                                                     v392,
                                                                     (__int64 *)&v770);
                                                            v3 = v765;
                                                            if ( v765 < 0 )
                                                              break;
                                                            v391 = v770;
                                                            if ( (unsigned int)(v393 + 1) >= 4 )
                                                            {
                                                              v765 = RtlULongLongAdd(
                                                                       (unsigned __int64)v770,
                                                                       4LL,
                                                                       (__int64 *)&v770);
                                                              v3 = v765;
                                                              if ( v765 < 0 )
                                                                goto LABEL_464;
                                                              v395 = v770;
                                                              if ( !v394 )
                                                                v395 = 0LL;
                                                              if ( v394 == 4 )
                                                              {
                                                                v396 = (int *)v797[1];
                                                                v397 = *v395;
                                                                v770 = (int *)v797[1];
                                                                do
                                                                {
                                                                  v398 = *v396;
                                                                  v3 = RtlULongLongAdd(
                                                                         (unsigned __int64)v396,
                                                                         4LL,
                                                                         (__int64 *)&v770);
                                                                  v765 = v3;
                                                                  if ( v3 < 0 )
                                                                  {
                                                                    LODWORD(v1) = 0;
                                                                    goto LABEL_464;
                                                                  }
                                                                  v765 = RtlULongLongAdd(
                                                                           (unsigned __int64)v770,
                                                                           v398,
                                                                           (__int64 *)&v770);
                                                                  v3 = v765;
                                                                  if ( v765 < 0 )
                                                                    goto LABEL_454;
                                                                  v396 = v770;
                                                                }
                                                                while ( (unsigned int)(v399 + 1) < 5 );
                                                                v400 = RtlULongLongAdd(
                                                                         (unsigned __int64)v770,
                                                                         4LL,
                                                                         (__int64 *)&v770);
                                                                v765 = v400;
                                                                v3 = v400;
                                                                if ( v400 < 0 )
                                                                {
                                                                  v765 = v400;
                                                                  goto LABEL_454;
                                                                }
                                                                v404 = v770;
                                                                if ( !v401 )
                                                                  v404 = 0LL;
                                                                if ( v401 != 4 )
                                                                {
                                                                  v3 = -1073741789;
                                                                  goto LABEL_453;
                                                                }
                                                                if ( v787 != (LPVOID)v795 )
                                                                {
                                                                  v3 = -1073425151;
LABEL_453:
                                                                  v765 = v3;
LABEL_454:
                                                                  LODWORD(v1) = 0;
                                                                  goto LABEL_464;
                                                                }
                                                                v405 = *v404;
                                                                v766 = *v404;
                                                                v802 = v387;
                                                                if ( v397 > 4 || (unsigned int)v402 > 4 )
                                                                {
                                                                  v3 = -2147024774;
                                                                  LODWORD(v1) = v405;
                                                                  v765 = -2147024774;
                                                                  goto LABEL_464;
                                                                }
                                                                memcpy_0(v807, v403, v402);
                                                                LODWORD(v1) = v766;
                                                                v4 = v769;
                                                                if ( v375 )
                                                                {
                                                                  v3 = v375;
                                                                  v765 = v375;
                                                                }
                                                                goto LABEL_465;
                                                              }
                                                              goto LABEL_408;
                                                            }
                                                          }
                                                        }
                                                        goto LABEL_464;
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                              goto LABEL_403;
                                            }
                                          }
LABEL_408:
                                          v3 = -1073741789;
                                          goto LABEL_241;
                                        }
                                        v111 = 0;
                                        v112 = 0LL;
                                        LOBYTE(v771) = 0;
                                        if ( v110 )
                                        {
                                          do
                                            v111 ^= v99[v112++];
                                          while ( v112 < v110 );
                                          LOBYTE(v771) = v111;
                                        }
                                        v113 = (size_t)lpMem;
                                        v773 = (size_t)lpMem;
                                        v821 = 0xC81ECB17B1B54A58uLL;
                                        v114 = -1;
                                        LODWORD(dwBytes) = 0;
                                        v765 = 0;
                                        v115 = v99;
                                        v116 = 0;
                                        v117 = v110 & 7;
                                        if ( (v110 & 7) != 0 )
                                        {
                                          v118 = 0;
                                          v119 = 0;
                                          v764 = 0;
                                          v120 = 56;
                                          do
                                          {
                                            v121 = *v115++;
                                            if ( v118 >= 4 )
                                              v119 |= v121 << v120;
                                            else
                                              v116 |= v121 << (v120 - 32);
                                            v120 -= 8;
                                            v118 = v764 + 1;
                                            LODWORD(dwBytes) = v119;
                                            v765 = v116;
                                            v764 = v118;
                                          }
                                          while ( (int)v118 < (int)v117 );
                                          v116 ^= 0xB17A307A;
                                          v122 = (_BYTE *)v773;
                                          v123 = v119 ^ 0x42F6B18D;
                                          v776 = v99;
                                          v764 = 0;
                                          v124 = v123;
                                          v125 = 0;
                                          v126 = v116;
                                          do
                                          {
                                            pcchLength = (size_t)(v122 + 1);
                                            if ( v125 >= 4 )
                                            {
                                              v124 = __ROL4__(v124, 8);
                                              v127 = v124;
                                            }
                                            else
                                            {
                                              v126 = __ROL4__(v126, 8);
                                              v127 = v126;
                                            }
                                            *v122 = v127;
                                            ++v125;
                                            v122 = (_BYTE *)pcchLength;
                                          }
                                          while ( (int)v125 < (int)v117 );
                                          v113 = pcchLength;
                                          v773 = pcchLength;
                                          v1 = 0LL;
                                          if ( v117 <= 4 )
                                          {
                                            v114 = 0;
                                            if ( v117 < 4 )
                                            {
                                              v116 = v116 >> (8 * (4 - v117)) << (8 * (4 - v117));
                                              v113 = v773;
                                            }
                                          }
                                          else
                                          {
                                            v114 = v123 >> (8 * (8 - v117)) << (8 * (8 - v117));
                                            v113 = pcchLength;
                                          }
                                        }
                                        v128 = v110 >> 3;
                                        if ( v110 >> 3 )
                                        {
                                          v129 = (_BYTE *)(v113 + 7);
                                          v130 = WORD2(v821);
                                          v131 = dwBytes;
                                          v132 = v765;
                                          v764 = WORD1(v821);
                                          v133 = v115 + 2;
                                          do
                                          {
                                            v134 = *(v133 - 1) | (*(v133 - 2) << 8);
                                            v135 = v133[2] << 8;
                                            v136 = *v133;
                                            v133 += 8;
                                            v137 = *(v133 - 7) | ((v136 | (v134 << 8)) << 8);
                                            v138 = *(v133 - 3) | ((*(v133 - 4) | ((*(v133 - 5) | v135) << 8)) << 8);
                                            v139 = v138 ^ v114;
                                            v140 = v116 ^ v137 ^ (v139 - 19032);
                                            v141 = __ROR4__(v140, 15);
                                            v142 = HIDWORD(v821) ^ v140;
                                            v143 = (__ROR4__(v142, 7) + WORD1(v821) * v141) ^ v139;
                                            v144 = (v130 * __ROR4__(v143 - 1313519016, 9) - __ROR4__(v143, 10)) ^ v142;
                                            v145 = (__ROL4__(v144, 5) + HIWORD(v821) * __ROL4__(v144 ^ v130, 4)) ^ v143;
                                            v146 = (HIDWORD(v821) - (v145 ^ 0xB1B54A58)) ^ v144;
                                            v147 = (WORD1(v821) * (v146 - 19032) - (v146 >> 6)) ^ v145;
                                            v148 = (19032 * (v130 ^ __ROR4__(v147, 15))) ^ v146;
                                            v149 = (v130 * (HIWORD(v821) + __ROR4__(~v148, 3))) ^ v147;
                                            v150 = (v149 - 19032 - HIDWORD(v821)) ^ v148;
                                            v151 = (v764 * (v150 ^ HIWORD(v821))) ^ __ROR4__(v150, 10) ^ v149;
                                            v152 = __ROR4__(v151, 3) ^ (v130 * __ROL4__(v151 ^ 0x4A58, 6)) ^ v150;
                                            v153 = (19032 * (__ROR4__(v152, 15) - HIWORD(v821))) ^ v151;
                                            v154 = (v153 >> 15) ^ (19032 * __ROL4__(v153 - v130, 3)) ^ (v153 >> 1) ^ (19032 * (v153 ^ HIWORD(v821))) ^ v152;
                                            v155 = (WORD1(v821) * (v154 - v130) - (v154 >> 13)) ^ v153;
                                            v156 = __ROR4__(v155, 11) ^ (v130 * __ROR4__(-1313519016 - v155, 9)) ^ v154;
                                            v157 = (v156 - HIWORD(v821) + 1313519016) ^ v155;
                                            v158 = (19032 * (v157 ^ WORD1(v821)) - __ROR4__(v157, 7)) ^ v156;
                                            v159 = (WORD1(v821) * __ROL4__(v158 ^ HIWORD(v821), 4) - __ROR4__(v158, 16)) ^ v157;
                                            v160 = (__ROR4__(v159, 4) + v130 * __ROR4__(-1313519016 - v159, 10)) ^ v158;
                                            v161 = __ROR4__(v160, 9) ^ (HIWORD(v821) * __ROR4__(v160 + 1313519016, 4)) ^ v159;
                                            v162 = (19032 * __ROL4__(v161 ^ HIDWORD(v821), 8) - __ROL4__(v161, 2)) ^ v160;
                                            v163 = (WORD1(v821) * __ROR4__(HIDWORD(v821) - v162, 11) - __ROR4__(v162, 12)) ^ v161;
                                            v164 = (v163 >> 8) ^ (v130 * (v163 ^ WORD1(v821))) ^ v162;
                                            *(v129 - 4) = v132 ^ v164;
                                            v165 = __ROR4__(v132 ^ v164, 8);
                                            v132 = v137;
                                            v166 = v131 ^ HIDWORD(v821) ^ v164 ^ 0xB1B54A58 ^ v163;
                                            v131 = v138;
                                            *v129 = v166;
                                            *(v129 - 5) = v165;
                                            v129 += 8;
                                            v167 = __ROR4__(v166, 8);
                                            *(v129 - 9) = v167;
                                            v168 = __ROR4__(v165, 8);
                                            *(v129 - 14) = v168;
                                            v169 = __ROR4__(v167, 8);
                                            *(v129 - 10) = v169;
                                            v170 = __ROR4__(v168, 8);
                                            v171 = __ROR4__(v169, 8);
                                            *(v129 - 15) = v170;
                                            *(v129 - 11) = v171;
                                            v114 = __ROR4__(v171, 8);
                                            v116 = __ROR4__(v170, 8);
                                            --v128;
                                          }
                                          while ( v128 );
                                          v100 = v770;
                                          v111 = v771;
                                          v1 = (unsigned int *)v770;
                                          v99 = (unsigned __int8 *)v776;
                                          v110 = v786;
                                        }
                                        *(_QWORD *)((char *)lpMem + v110) = v111;
                                        v172 = Size;
                                        v819 = 160LL;
                                        v173 = GetProcessHeap();
                                        v174 = HeapAlloc(v173, 8u, 0x30uLL);
                                        if ( v174 )
                                        {
                                          *(_DWORD *)v174 = v172;
                                          v176 = GetProcessHeap();
                                          v177 = HeapAlloc(v176, 8u, v172);
                                          if ( !v177 )
                                            goto LABEL_176;
                                          v174[1] = v177;
                                          memcpy_0(v177, lpMem, v172);
                                          *((_DWORD *)v174 + 4) = 160;
                                          v178 = GetProcessHeap();
                                          v179 = HeapAlloc(v178, 8u, 0xA0uLL);
                                          v175 = 0;
                                          if ( !v179 )
                                            goto LABEL_176;
                                          v174[3] = v179;
                                          *v179 = xmmword_180755A20[0];
                                          v179[1] = xmmword_180755A20[1];
                                          v179[2] = xmmword_180755A20[2];
                                          v179[3] = xmmword_180755A20[3];
                                          v179[4] = xmmword_180755A20[4];
                                          v179[5] = xmmword_180755A20[5];
                                          v179[6] = xmmword_180755A20[6];
                                          v179[7] = xmmword_180755A20[7];
                                          v179[8] = xmmword_180755A20[8];
                                          v179[9] = xmmword_180755A20[9];
                                          *((_DWORD *)v174 + 8) = 8;
                                          v180 = GetProcessHeap();
                                          v181 = HeapAlloc(v180, 8u, 8uLL);
                                          if ( v181 )
                                          {
                                            v174[5] = v181;
                                            *v181 = qword_180755A18;
                                            v100 = (int *)v174;
                                          }
                                          else
                                          {
LABEL_176:
                                            v175 = -1073741801;
                                            Size = v174[1];
                                            if ( Size )
                                            {
                                              v182 = GetProcessHeap();
                                              HeapFree(v182, 0, (LPVOID)Size);
                                              v174[1] = 0LL;
                                            }
                                            Size = v174[3];
                                            if ( Size )
                                            {
                                              v183 = GetProcessHeap();
                                              HeapFree(v183, 0, (LPVOID)Size);
                                              v174[3] = 0LL;
                                            }
                                            Size = v174[5];
                                            if ( Size )
                                            {
                                              v184 = GetProcessHeap();
                                              HeapFree(v184, 0, (LPVOID)Size);
                                              v174[5] = 0LL;
                                            }
                                            v185 = GetProcessHeap();
                                            HeapFree(v185, 0, v174);
                                          }
                                        }
                                        else
                                        {
                                          v175 = -1073741801;
                                        }
                                        v186 = GetProcessHeap();
                                        HeapFree(v186, 0, lpMem);
                                        v3 = v175 | 0x10000000;
                                        v765 = v3;
                                        if ( v3 < 0 )
                                          goto LABEL_214;
                                        v187 = *v100;
                                        LODWORD(dwBytes) = 4;
                                        v189 = RtlUIntAdd(4u, v187, (int *)&dwBytes);
                                        if ( v189 >= 0 )
                                        {
                                          v189 = RtlUIntAdd(dwBytes, v188, (int *)&dwBytes);
                                          if ( v189 >= 0 )
                                          {
                                            v189 = RtlUIntAdd(dwBytes, v100[4], (int *)&dwBytes);
                                            if ( v189 >= 0 )
                                            {
                                              v189 = RtlUIntAdd(dwBytes, v190, (int *)&dwBytes);
                                              if ( v189 >= 0 )
                                              {
                                                v189 = RtlUIntAdd(dwBytes, v100[8], (int *)&dwBytes);
                                                if ( v189 >= 0 )
                                                {
                                                  v764 = dwBytes;
                                                  v191 = dwBytes;
                                                  v192 = GetProcessHeap();
                                                  v193 = HeapAlloc(v192, 8u, v191);
                                                  v194 = v193;
                                                  if ( !v193 )
                                                    goto LABEL_258;
                                                  v820 = v193;
                                                  *v193 = *v100;
                                                  v189 = RtlULongLongAdd((unsigned __int64)v193, 4LL, (__int64 *)&v820);
                                                  if ( v189 >= 0 )
                                                  {
                                                    memcpy_0(v820, *((const void **)v100 + 1), (unsigned int)*v100);
                                                    v189 = RtlULongLongAdd(
                                                             (unsigned __int64)v820,
                                                             (unsigned int)*v100,
                                                             (__int64 *)&v820);
                                                    if ( v189 >= 0 )
                                                    {
                                                      v195 = v820;
                                                      *(_DWORD *)v820 = v100[4];
                                                      v189 = RtlULongLongAdd(
                                                               (unsigned __int64)v195,
                                                               4LL,
                                                               (__int64 *)&v820);
                                                      if ( v189 >= 0 )
                                                      {
                                                        memcpy_0(
                                                          v820,
                                                          *((const void **)v100 + 3),
                                                          (unsigned int)v100[4]);
                                                        v189 = RtlULongLongAdd(
                                                                 (unsigned __int64)v820,
                                                                 (unsigned int)v100[4],
                                                                 (__int64 *)&v820);
                                                        if ( v189 >= 0 )
                                                        {
                                                          v196 = v820;
                                                          *(_DWORD *)v820 = v100[8];
                                                          v189 = RtlULongLongAdd(
                                                                   (unsigned __int64)v196,
                                                                   4LL,
                                                                   (__int64 *)&v820);
                                                          if ( v189 >= 0 )
                                                          {
                                                            memcpy_0(
                                                              v820,
                                                              *((const void **)v100 + 5),
                                                              (unsigned int)v100[8]);
                                                            v189 = RtlULongLongAdd(
                                                                     (unsigned __int64)v820,
                                                                     (unsigned int)v100[8],
                                                                     (__int64 *)&v820);
                                                            if ( v189 >= 0 )
                                                            {
                                                              v768 = v194;
                                                              v197 = v764;
                                                              v774 = v764;
                                                              goto LABEL_201;
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                  v198 = GetProcessHeap();
                                                  HeapFree(v198, 0, v194);
                                                }
                                              }
                                            }
                                          }
                                        }
                                        v197 = (unsigned int)v768;
LABEL_201:
                                        v3 = v189 | 0x10000000;
                                        v765 = v3;
                                        if ( v3 < 0 )
                                          goto LABEL_214;
                                        v798 = 8;
                                        v199 = RtlUIntAdd(8u, v767, (int *)&v798);
                                        v3 = v202 | v199;
                                        v765 = v202 | v199;
                                        if ( (v202 | v199) >= 0 )
                                        {
                                          v203 = (v798 + 7) & 0xFFFFFFF8;
                                          if ( v203 < v798 )
                                          {
                                            v3 = -1073741675;
LABEL_254:
                                            v765 = v3;
                                            goto LABEL_214;
                                          }
                                          v800 = (v798 + 7) & 0xFFFFFFF8;
                                          v765 = RtlUIntAdd(v203, v200, (int *)&v800);
                                          v3 = v765;
                                          if ( v765 < 0 )
                                            goto LABEL_214;
                                          if ( !Src[1] || LODWORD(Src[0]) <= 1 )
                                          {
                                            v3 = -1073741811;
                                            goto LABEL_254;
                                          }
                                          v770 = (int *)Src[1];
                                          v765 = RtlULongLongAdd((unsigned __int64)Src[1], 4LL, (__int64 *)&v770);
                                          v3 = v765;
                                          if ( v765 >= 0 )
                                          {
                                            v765 = RtlULongLongAdd((unsigned __int64)v770, v204, (__int64 *)&v770);
                                            v3 = v765;
                                            if ( v765 >= 0 )
                                            {
                                              v764 = *v770;
                                              v3 = RtlULongLongAdd((unsigned __int64)v770, 4LL, (__int64 *)&v770);
                                              v765 = v3;
                                              if ( v3 >= 0 )
                                              {
                                                if ( LODWORD(Src[0]) > 2 )
                                                {
                                                  v227 = (int *)Src[1];
                                                  v770 = (int *)Src[1];
                                                  v768 = v205;
                                                  v774 = v197;
                                                  while ( 1 )
                                                  {
                                                    v228 = *v227;
                                                    v765 = RtlULongLongAdd(
                                                             (unsigned __int64)v227,
                                                             4LL,
                                                             (__int64 *)&v770);
                                                    v3 = v765;
                                                    if ( v765 < 0 )
                                                      break;
                                                    v765 = RtlULongLongAdd(
                                                             (unsigned __int64)v770,
                                                             v228,
                                                             (__int64 *)&v770);
                                                    v3 = v765;
                                                    if ( v765 < 0 )
                                                      break;
                                                    v227 = v770;
                                                    if ( (unsigned int)(v229 + 1) >= 2 )
                                                    {
                                                      v765 = RtlULongLongAdd(
                                                               (unsigned __int64)v770,
                                                               4LL,
                                                               (__int64 *)&v770);
                                                      v3 = v765;
                                                      if ( v765 < 0 )
                                                        break;
                                                      LODWORD(dwBytes) = 4;
                                                      v3 = RtlUIntAdd(4u, v230, (int *)&dwBytes);
                                                      v765 = v3;
                                                      v232 = 0;
                                                      if ( v3 < 0 )
                                                        goto LABEL_256;
                                                      v3 = RtlUIntAdd(dwBytes, v231, (int *)&dwBytes);
                                                      v765 = v3;
                                                      v232 = 0;
                                                      if ( v3 < 0 )
                                                        goto LABEL_256;
                                                      v3 = RtlUIntAdd(dwBytes, v764, (int *)&dwBytes);
                                                      v765 = v3;
                                                      v232 = 0;
                                                      if ( v3 < 0 )
                                                        goto LABEL_256;
                                                      v3 = RtlUIntAdd(dwBytes, v233, (int *)&dwBytes);
                                                      v765 = v3;
                                                      v232 = 0;
                                                      if ( v3 < 0 )
                                                        goto LABEL_256;
                                                      v3 = RtlUIntAdd(dwBytes, v234, (int *)&dwBytes);
                                                      v765 = v3;
                                                      v232 = 0;
                                                      if ( v3 < 0 )
                                                        goto LABEL_256;
                                                      v232 = dwBytes;
                                                      v767 = dwBytes;
                                                      if ( (unsigned int)dwBytes <= 0x400000 )
                                                        goto LABEL_257;
                                                      v3 = -2147418113;
                                                      goto LABEL_254;
                                                    }
                                                  }
                                                }
                                                else
                                                {
                                                  v3 = -1073741811;
                                                  v765 = -1073741811;
                                                }
                                              }
                                            }
                                          }
LABEL_214:
                                          if ( !v99 )
                                            goto LABEL_216;
                                          goto LABEL_215;
                                        }
                                        v232 = 0;
LABEL_256:
                                        v767 = 0;
                                        if ( v3 < 0 )
                                          goto LABEL_214;
LABEL_257:
                                        v776 = v99;
                                        v770 = v100;
                                        Size = v201;
                                        v235 = v232;
                                        v236 = GetProcessHeap();
                                        v237 = (unsigned int *)HeapAlloc(v236, 8u, v235);
                                        if ( !v237 )
                                        {
LABEL_258:
                                          v3 = -805306345;
                                          goto LABEL_254;
                                        }
                                        v1 = v237;
                                        v238 = (void *)Size;
                                        if ( !Size )
                                        {
                                          v3 = -2147024809;
                                          v768 = 0LL;
LABEL_269:
                                          v100 = v770;
                                          v765 = v3;
                                          goto LABEL_214;
                                        }
                                        v815 = v774;
                                        v816 = v767;
                                        v814[0] = Size;
                                        v814[1] = v237;
                                        v817 = 0;
                                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                          && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                        {
                                          v242 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v814);
                                          v240 = v767;
                                          v3 = v242 | 0x10000000;
                                          v765 = v242 | 0x10000000;
                                          if ( v242 >= 0 )
                                          {
                                            v240 = v816;
                                            v243 = v99;
                                            v244 = v770;
                                            goto LABEL_274;
                                          }
                                        }
                                        else
                                        {
                                          LastError = GetLastError();
                                          v3 = LastError;
                                          if ( LastError > 0 )
                                            v3 = (unsigned __int16)LastError | 0x80070000;
                                          v240 = v767;
                                          if ( v3 >= 0 )
                                            v3 = -2147467259;
                                          v765 = v3;
                                        }
                                        v768 = v238;
                                        if ( v3 == -805306333 )
                                        {
                                          v3 = -2147024774;
                                          goto LABEL_269;
                                        }
                                        v244 = v770;
                                        v243 = v99;
                                        v100 = v770;
                                        if ( v3 < 0 )
                                          goto LABEL_214;
LABEL_274:
                                        if ( v240 < 4 )
                                        {
LABEL_275:
                                          v3 = -805306306;
LABEL_276:
                                          v765 = v3;
                                          v100 = v244;
                                          v768 = v238;
                                          v99 = v243;
                                          goto LABEL_214;
                                        }
                                        v245 = *v1;
                                        v246 = v1 + 1;
                                        v764 = *v1;
                                        if ( v1 + 1 < v1 )
                                          goto LABEL_400;
                                        if ( v240 - 4 < (unsigned int)v245 )
                                          goto LABEL_275;
                                        v247 = (unsigned int *)((char *)v246 + v245);
                                        v786 = v245;
                                        v773 = (size_t)v246 + v245;
                                        if ( (unsigned int *)((char *)v246 + v245) < v246
                                          || (unsigned int)v245 >= 0xFFFFFFFC )
                                        {
                                          goto LABEL_400;
                                        }
                                        if ( v240 - ((_DWORD)v245 + 4) < 4 )
                                          goto LABEL_275;
                                        v248 = *v247;
                                        v249 = v247 + 1;
                                        if ( v247 + 1 < v247 )
                                          goto LABEL_400;
                                        v250 = v245 + 8;
                                        if ( (int)v245 + 8 < (unsigned int)(v245 + 4) )
                                          goto LABEL_400;
                                        if ( v240 - v250 < (unsigned int)v248 )
                                          goto LABEL_275;
                                        Size = (SIZE_T)v249 + v248;
                                        if ( (unsigned int *)((char *)v249 + v248) < v249 )
                                          goto LABEL_400;
                                        v251 = v248 + v250;
                                        if ( (unsigned int)v248 + v250 < v250 )
                                          goto LABEL_400;
                                        if ( v240 - v251 < 4 )
                                          goto LABEL_275;
                                        v252 = Size;
                                        v253 = *(unsigned int *)((char *)v249 + v248);
                                        Size += 4LL;
                                        if ( Size < v252 )
                                          goto LABEL_400;
                                        v254 = v251 + 4;
                                        if ( v251 + 4 < v251 )
                                          goto LABEL_400;
                                        if ( v240 - v254 < (unsigned int)v253 )
                                          goto LABEL_275;
                                        if ( v254 + (unsigned int)v253 < v254 )
                                        {
LABEL_400:
                                          v3 = -805306219;
                                          goto LABEL_276;
                                        }
                                        if ( v240 != v254 + (_DWORD)v253
                                          || (unsigned int)(v248 + v253 + v245) + 12LL != v240 )
                                        {
                                          goto LABEL_275;
                                        }
                                        v255 = GetProcessHeap();
                                        v820 = HeapAlloc(v255, 8u, 0x30uLL);
                                        v256 = v820;
                                        if ( !v820 )
                                        {
                                          v100 = v770;
                                          v3 = -805306345;
                                          v99 = (unsigned __int8 *)v776;
                                          v765 = -805306345;
                                          v768 = v238;
                                          goto LABEL_214;
                                        }
                                        v257 = v1 + 1;
                                        if ( v1 == (unsigned int *)-4LL )
                                        {
                                          *(_DWORD *)v820 = (_DWORD)v257;
                                          v256[1] = v257;
                                        }
                                        else
                                        {
                                          *(_DWORD *)v820 = v764;
                                          v258 = GetProcessHeap();
                                          v259 = HeapAlloc(v258, 8u, v786);
                                          if ( !v259 )
                                            goto LABEL_306;
                                          v256[1] = v259;
                                          memcpy_0(v259, v1 + 1, v786);
                                        }
                                        if ( v773 == -4LL )
                                        {
                                          *((_DWORD *)v256 + 4) = 0;
                                          v256[3] = 0LL;
LABEL_304:
                                          v262 = (const void *)Size;
                                          if ( Size )
                                          {
                                            *((_DWORD *)v256 + 8) = v253;
                                            v263 = GetProcessHeap();
                                            v264 = HeapAlloc(v263, 8u, v253);
                                            if ( !v264 )
                                              goto LABEL_306;
                                            v256[5] = v264;
                                            memcpy_0(v264, v262, v253);
                                          }
                                          else
                                          {
                                            *((_DWORD *)v256 + 8) = 0;
                                            v256[5] = 0LL;
                                          }
                                          v100 = v770;
                                          v99 = (unsigned __int8 *)v776;
                                          v775 = v256;
                                          v265 = 0;
                                          v779 = v1;
                                          v768 = v238;
                                          v272 = (unsigned int *)v775;
                                          goto LABEL_323;
                                        }
                                        *((_DWORD *)v256 + 4) = v248;
                                        v260 = GetProcessHeap();
                                        v261 = HeapAlloc(v260, 8u, v248);
                                        if ( v261 )
                                        {
                                          v256[3] = v261;
                                          memcpy_0(v261, (const void *)(v773 + 4), v248);
                                          goto LABEL_304;
                                        }
LABEL_306:
                                        v100 = v770;
                                        v265 = -1073741801;
                                        v99 = (unsigned __int8 *)v776;
                                        v779 = v1;
                                        v768 = v238;
                                        v266 = v820;
                                        v775 = 0LL;
                                        Size = *((_QWORD *)v820 + 1);
                                        if ( Size )
                                        {
                                          v267 = GetProcessHeap();
                                          HeapFree(v267, 0, (LPVOID)Size);
                                          v266 = v820;
                                          *((_QWORD *)v820 + 1) = 0LL;
                                        }
                                        Size = v266[3];
                                        if ( Size )
                                        {
                                          v268 = GetProcessHeap();
                                          HeapFree(v268, 0, (LPVOID)Size);
                                          v266 = v820;
                                          *((_QWORD *)v820 + 3) = 0LL;
                                        }
                                        Size = v266[5];
                                        if ( Size )
                                        {
                                          v269 = GetProcessHeap();
                                          HeapFree(v269, 0, (LPVOID)Size);
                                          *((_QWORD *)v820 + 5) = 0LL;
                                        }
                                        v270 = GetProcessHeap();
                                        HeapFree(v270, 0, v820);
                                        v271 = v775;
                                        v773 = (size_t)v100;
                                        v786 = (SIZE_T)v238;
                                        v272 = 0LL;
                                        v764 = -1073741801;
                                        v775 = 0LL;
                                        v779 = v1;
                                        v768 = v238;
                                        v770 = v100;
                                        v776 = v99;
                                        if ( v271 )
                                        {
                                          v273 = (void *)v271[1];
                                          v274 = v271;
                                          if ( v273 )
                                          {
                                            v275 = GetProcessHeap();
                                            HeapFree(v275, 0, v273);
                                            v274[1] = 0LL;
                                          }
                                          v276 = (void *)v274[3];
                                          if ( v276 )
                                          {
                                            v277 = GetProcessHeap();
                                            HeapFree(v277, 0, v276);
                                            v274[3] = 0LL;
                                          }
                                          v278 = (void *)v274[5];
                                          if ( v278 )
                                          {
                                            v279 = GetProcessHeap();
                                            HeapFree(v279, 0, v278);
                                            v274[5] = 0LL;
                                          }
                                          v280 = GetProcessHeap();
                                          HeapFree(v280, 0, v274);
                                          v238 = (void *)v786;
                                          v272 = 0LL;
                                          v265 = v764;
                                          v775 = 0LL;
                                          v100 = (int *)v773;
                                          v770 = (int *)v773;
                                          v779 = v1;
                                          v768 = (LPVOID)v786;
                                          v776 = v99;
                                        }
LABEL_323:
                                        v3 = v265 | 0x10000000;
                                        v765 = v3;
                                        if ( v3 < 0 )
                                          goto LABEL_214;
                                        pcchLength = 0LL;
                                        if ( !v272 || (v786 = *((_QWORD *)v272 + 1)) == 0 || !*v272 )
                                        {
                                          v3 = -805306355;
                                          goto LABEL_254;
                                        }
                                        v773 = *v272 - 8LL;
                                        v281 = v773;
                                        v282 = (int *)DirectUI::HAlloc((DirectUI *)v773);
                                        v795 = (size_t)v282;
                                        if ( !v282 )
                                        {
                                          v349 = 0LL;
                                          goto LABEL_397;
                                        }
                                        v283 = 0;
                                        LOBYTE(v771) = 0;
                                        v284 = v786;
                                        v821 = v786;
                                        v285 = (SIZE_T)v282;
                                        v820 = (void *)0x7F1137FAB69605ELL;
                                        v777 = v282;
                                        v286 = v281 & 7;
                                        if ( (v281 & 7) != 0 )
                                        {
                                          v287 = 0;
                                          v764 = 0;
                                          v288 = 0;
                                          v289 = 0;
                                          if ( v286 )
                                          {
                                            v290 = 56;
                                            v291 = (unsigned __int8 *)v821;
                                            do
                                            {
                                              v292 = *v291++;
                                              if ( v287 >= 4 )
                                                v288 |= v292 << v290;
                                              else
                                                v289 |= v292 << (v290 - 32);
                                              v290 -= 8;
                                              v287 = v764 + 1;
                                              v764 = v287;
                                            }
                                            while ( (int)v287 < v286 );
                                            v765 = v288;
                                            v293 = v288 ^ 0x699A899C;
                                            v774 = v289;
                                            v294 = v289 ^ 0x92F65A5;
                                            v821 = (SIZE_T)v291;
                                            v295 = 0;
                                            v779 = v1;
                                            v296 = v294;
                                            v768 = v238;
                                            v297 = v293;
                                            v770 = v100;
                                            v776 = v99;
                                            v298 = v282;
                                            do
                                            {
                                              Size = (SIZE_T)(v298 + 1);
                                              if ( v295 >= 4 )
                                              {
                                                v297 = __ROL4__(v297, 8);
                                                v299 = v297;
                                              }
                                              else
                                              {
                                                v296 = __ROL4__(v296, 8);
                                                v299 = v296;
                                              }
                                              *v298 = v299;
                                              ++v295;
                                              v298 = (_BYTE *)Size;
                                            }
                                            while ( (int)v295 < v286 );
                                            v283 = v771;
                                            v285 = Size;
                                            v238 = v768;
                                            v777 = (LPVOID)Size;
                                            if ( (unsigned int)v286 > 4 )
                                            {
                                              v288 = v293 >> (8 * (8 - v286)) << (8 * (8 - v286));
                                              v285 = Size;
LABEL_343:
                                              v284 = v821;
                                              goto LABEL_344;
                                            }
                                            v288 = 0;
                                            if ( (unsigned int)v286 >= 4 )
                                              goto LABEL_343;
                                            v284 = v821;
                                          }
                                          else
                                          {
                                            v294 = 154101157;
                                            v774 = 0;
                                            v765 = 0;
                                          }
                                          v294 = v294 >> (8 * (4 - v286)) << (8 * (4 - v286));
                                          v285 = (SIZE_T)v777;
                                        }
                                        else
                                        {
                                          v774 = 0;
                                          v765 = -1;
                                          v288 = 0;
                                          v294 = 0;
                                        }
LABEL_344:
                                        Size = v773 >> 3;
                                        if ( v773 >> 3 )
                                        {
                                          v300 = (_BYTE *)(v285 + 7);
                                          v301 = v774;
                                          v302 = (unsigned __int8 *)(v284 + 2);
                                          v303 = Size;
                                          v304 = HIDWORD(v820);
                                          v764 = HIDWORD(v820) ^ 0xAB69605E;
                                          v305 = HIDWORD(v820) ^ 0xAB69605E;
                                          v767 = WORD2(v820);
                                          LODWORD(dwBytes) = 24670;
                                          v306 = v765;
                                          LODWORD(lpMem) = WORD1(v820);
                                          do
                                          {
                                            v307 = *(v302 - 1) | (*(v302 - 2) << 8);
                                            v308 = v302[2] << 8;
                                            v309 = *v302;
                                            v302 += 8;
                                            v310 = *(v302 - 7) | ((v309 | (v307 << 8)) << 8);
                                            v311 = v310 ^ v294;
                                            v312 = *(v302 - 3) | ((*(v302 - 4) | ((*(v302 - 5) | v308) << 8)) << 8);
                                            v313 = v304 ^ v311 ^ v312 ^ v288 ^ 0xAB69605E;
                                            v314 = (__ROL4__(v313, 10) + v767 * __ROL4__(v313 + 1419157410, 5)) ^ v311;
                                            v315 = (WORD1(v820) * __ROR4__(v314 + v304, 9) - __ROL4__(v314, 2)) ^ v313;
                                            v316 = (dwBytes * (v315 - v767) - (v315 >> 13)) ^ v314;
                                            v317 = (HIWORD(v820) * __ROL4__(WORD1(v820) ^ v316, 6) - __ROL4__(v316, 2)) ^ v315;
                                            v318 = (v304 - (v317 ^ 0xAB69605E)) ^ v316;
                                            v319 = ((_DWORD)lpMem * (v767 ^ v318)) ^ __ROR4__(v318, 6) ^ v317;
                                            v320 = (__ROL4__(v319, 2) + dwBytes * __ROR4__(v304 + v319, 15)) ^ v318;
                                            v321 = (HIWORD(v820) * __ROR4__(v320 + 1419157410, 14) - __ROL4__(v320, 8)) ^ v319;
                                            v322 = __ROR4__(v321, 10) ^ (v767 * __ROR4__(v321 ^ 0xAB69605E, 12)) ^ v320;
                                            v323 = (v322 >> 10) ^ (WORD1(v820) * (HIWORD(v820) ^ v322)) ^ v321;
                                            v324 = (HIWORD(v820) * (dwBytes + __ROR4__(~v323, 5))) ^ v322;
                                            v325 = (v324 - HIWORD(v820)) ^ 0xAB69605E ^ v323;
                                            v326 = ((v325 >> 2) + v767 * __ROL4__(HIWORD(v820) ^ v325, 2)) ^ v324;
                                            v327 = (__ROL4__(v326, 7) + WORD1(v820) * __ROR4__(v326 - v304, 6)) ^ v325;
                                            v328 = (dwBytes * (v767 ^ v327) + __ROR4__(v327, 9)) ^ v326;
                                            v329 = (__ROL4__(v328, 7) + HIWORD(v820) * __ROL4__(WORD1(v820) ^ v328, 5)) ^ v327;
                                            v330 = v329 ^ v305 ^ v328;
                                            v331 = (v767 * (__ROR4__(v330, 3) - WORD1(v820))) ^ v329;
                                            v332 = (dwBytes * __ROR4__(v331 - v304, 1) - __ROR4__(v331, 6)) ^ v330;
                                            v333 = (__ROL4__(v332, 14) + HIWORD(v820) * __ROL4__(v332 - 1419157410, 3)) ^ v331;
                                            v334 = (v767 * __ROL4__(v333 - 1419157410, 15) - __ROR4__(v333, 14)) ^ v332;
                                            v335 = (v334 >> 3) ^ (WORD1(v820) * (dwBytes ^ v334)) ^ v333;
                                            v336 = v335 ^ v304;
                                            v337 = v335;
                                            v338 = v306 ^ v335;
                                            v306 = v312;
                                            v339 = v301 ^ __ROL4__(v337, 2) ^ (dwBytes * __ROL4__(v336, 4));
                                            v301 = v310;
                                            v340 = v339 ^ v334;
                                            *(v300 - 4) = v340;
                                            *v300 = v338;
                                            v300 += 8;
                                            v341 = __ROR4__(v340, 8);
                                            *(v300 - 13) = v341;
                                            v342 = __ROR4__(v338, 8);
                                            *(v300 - 9) = v342;
                                            v343 = __ROR4__(v341, 8);
                                            *(v300 - 14) = v343;
                                            v344 = __ROR4__(v342, 8);
                                            *(v300 - 10) = v344;
                                            v345 = __ROR4__(v343, 8);
                                            v346 = __ROR4__(v344, 8);
                                            *(v300 - 15) = v345;
                                            *(v300 - 11) = v346;
                                            v288 = __ROR4__(v346, 8);
                                            v294 = __ROR4__(v345, 8);
                                            --v303;
                                          }
                                          while ( v303 );
                                          v283 = v771;
                                          v100 = v770;
                                          v1 = (unsigned int *)v779;
                                          v99 = (unsigned __int8 *)v776;
                                          v238 = v768;
                                          v282 = (int *)v795;
                                        }
                                        for ( i = 0LL; i < v773; ++i )
                                          v283 ^= *((_BYTE *)v282 + i);
                                        v348 = v775;
                                        v779 = v100;
                                        v768 = v238;
                                        if ( v283 != *(_QWORD *)(v773 + v786) )
                                        {
                                          DirectUI::HFree((DirectUI *)v282, (void *)v786);
                                          v349 = (void *)pcchLength;
LABEL_397:
                                          if ( v349 )
                                          {
                                            v371 = GetProcessHeap();
                                            HeapFree(v371, 0, v349);
                                          }
                                          v3 = -805306367;
                                          v765 = -805306367;
                                          v777 = 0LL;
                                          goto LABEL_214;
                                        }
                                        v776 = v282;
                                        v767 = 0;
                                        if ( (unsigned int)v773 < 4 )
                                        {
                                          v768 = v238;
LABEL_393:
                                          v777 = v282;
                                          v775 = v348;
LABEL_394:
                                          v351 = -1073741762;
                                          goto LABEL_395;
                                        }
                                        v764 = *v282;
                                        v350 = RtlULongLongAdd((unsigned __int64)v282, 4LL, (__int64 *)&v776);
                                        v100 = (int *)v779;
                                        v351 = v350;
                                        v777 = v352;
                                        v775 = v353;
                                        v768 = v238;
                                        if ( v350 < 0 )
                                          goto LABEL_395;
                                        v354 = RtlUIntAdd(0, 4, (int *)&v767);
                                        v777 = v282;
                                        v351 = v354;
                                        v775 = v348;
                                        v768 = v238;
                                        if ( v354 < 0 )
                                          goto LABEL_395;
                                        if ( (unsigned int)v773 - v767 >= 4 )
                                        {
                                          v774 = *(_DWORD *)v776;
                                          v355 = RtlULongLongAdd((unsigned __int64)v776, 4LL, (__int64 *)&v776);
                                          v777 = v356;
                                          v351 = v355;
                                          v775 = v357;
                                          v768 = v238;
                                          if ( v355 < 0 )
                                            goto LABEL_395;
                                          v358 = RtlUIntAdd(v767, 4, (int *)&v767);
                                          v777 = v282;
                                          v351 = v358;
                                          v775 = v348;
                                          v768 = v238;
                                          if ( v358 < 0 )
                                            goto LABEL_395;
                                          if ( (unsigned int)v773 - v767 >= v774 )
                                          {
                                            v359 = RtlUIntAdd(v767, v774, (int *)&v767);
                                            v777 = v282;
                                            v351 = v359;
                                            v775 = v348;
                                            v768 = v238;
                                            if ( v359 < 0 )
                                              goto LABEL_395;
                                            v821 = v774;
                                            if ( (char *)v282 + (unsigned int)v773 >= (char *)v776 + v774
                                              && (unsigned __int64)v282 + (unsigned int)v773 - (_QWORD)v776 - v774 < 8 )
                                            {
                                              v777 = v282;
                                              v767 = 0;
                                              v360 = 0LL;
                                              dwBytes = 0LL;
                                              v351 = 0;
                                              v775 = v348;
                                              v768 = v238;
                                              if ( !v776 )
                                                goto LABEL_383;
                                              v820 = v776;
                                              v351 = RtlULongLongAdd((unsigned __int64)v776, v821, (__int64 *)&v773);
                                              v777 = v362;
                                              v775 = v361;
                                              v768 = v238;
                                              if ( v351 >= 0 )
                                              {
                                                v363 = (int *)v820;
                                                v777 = v362;
                                                v775 = v361;
                                                v768 = v238;
                                                if ( (unsigned __int64)v820 < v773 )
                                                {
                                                  v777 = v362;
                                                  v775 = v361;
                                                  v768 = v238;
                                                  while ( 1 )
                                                  {
                                                    v820 = v361;
                                                    v351 = RtlULongLongAdd(
                                                             (unsigned __int64)v363,
                                                             4LL,
                                                             (__int64 *)&v795);
                                                    if ( v351 < 0 )
                                                      goto LABEL_395;
                                                    if ( v795 > v773 )
                                                      goto LABEL_379;
                                                    v351 = RtlUIntAdd(4u, *v364, (int *)&lpMem);
                                                    if ( v351 < 0 )
                                                      goto LABEL_395;
                                                    v366 = RtlULongLongAdd(v365, (unsigned int)lpMem, (__int64 *)&v770);
                                                    v777 = v367;
                                                    v351 = v366;
                                                    v775 = v361;
                                                    v768 = v238;
                                                    if ( v366 < 0 )
                                                      goto LABEL_395;
                                                    v363 = v770;
                                                    v368 = v773;
                                                    v777 = v367;
                                                    v775 = v361;
                                                    v768 = v238;
                                                    if ( (unsigned __int64)v770 > v773 )
                                                      goto LABEL_379;
                                                    ++v767;
                                                    if ( (unsigned __int64)v770 >= v773 )
                                                    {
                                                      v777 = v367;
                                                      v775 = v361;
                                                      v768 = v238;
                                                      goto LABEL_381;
                                                    }
                                                  }
                                                }
                                                v368 = v773;
LABEL_381:
                                                if ( v363 == (int *)v368 )
                                                {
                                                  v360 = (void *)dwBytes;
LABEL_383:
                                                  if ( v774 )
                                                  {
                                                    v369 = GetProcessHeap();
                                                    v370 = v821;
                                                    v351 = 0;
                                                    dwBytes = (SIZE_T)HeapAlloc(v369, 8u, v821);
                                                    v360 = (void *)dwBytes;
                                                    if ( !dwBytes )
                                                    {
                                                      v351 = -1073741801;
                                                      goto LABEL_395;
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v370 = v821;
                                                  }
                                                  if ( v776 )
                                                  {
                                                    memcpy_0(v360, v776, v370);
                                                    v360 = (void *)dwBytes;
                                                  }
                                                  LODWORD(v797[0]) = v767;
                                                  v797[1] = v360;
                                                  if ( v351 < 0 || v764 == LODWORD(v797[0]) )
                                                    goto LABEL_395;
                                                  goto LABEL_394;
                                                }
LABEL_379:
                                                v351 = -1073741811;
                                              }
LABEL_395:
                                              v3 = v351 | 0x10000000;
                                              goto LABEL_254;
                                            }
                                          }
                                        }
                                        v768 = v238;
                                        goto LABEL_393;
                                      }
                                    }
                                  }
                                }
                              }
                              if ( v3 >= 0 )
                              {
                                v767 = v806;
                                goto LABEL_134;
                              }
LABEL_105:
                              LODWORD(v1) = v766;
LABEL_464:
                              v4 = v769;
LABEL_465:
                              v406 = Src[1];
                              Src[0] = 0LL;
                              if ( Src[1] )
                              {
                                v407 = GetProcessHeap();
                                HeapFree(v407, 0, v406);
                                Src[1] = 0LL;
                              }
                              v797[0] = 0LL;
                              v408 = v797[1];
                              if ( v797[1] )
                              {
                                v409 = GetProcessHeap();
                                HeapFree(v409, 0, v408);
                                v797[1] = 0LL;
                              }
                              if ( v4 )
                              {
                                v410 = GetProcessHeap();
                                HeapFree(v410, 0, v4);
                              }
                              v411 = (void *)v790;
                              if ( v790 )
                              {
                                v412 = GetProcessHeap();
                                HeapFree(v412, 0, v411);
                              }
                              v413 = 0LL;
                              if ( v3 < 0 )
                              {
                                v0 = v801;
                                goto LABEL_805;
                              }
                              if ( !(_DWORD)v1 )
                              {
LABEL_803:
                                v761 = v802;
                                v782 = 0LL;
                                v0 = v801;
                                v805 = (unsigned int *)v807;
                                goto LABEL_806;
                              }
                              v785 = 0LL;
                              v414 = 0LL;
                              *(_OWORD *)v804 = 0LL;
                              v415 = GetProcessHeap();
                              v416 = HeapAlloc(v415, 8u, 0xA0uLL);
                              v417 = v416;
                              if ( !v416 )
                                goto LABEL_493;
                              v769 = v416;
                              v414 = v416;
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
                              {
LABEL_493:
                                v441 = v785;
                                v784 = 0LL;
                                if ( v785 )
                                {
                                  v442 = GetProcessHeap();
                                  HeapFree(v442, 0, v441);
                                  v785 = 0LL;
                                }
                                v443 = v804[1];
                                v804[0] = 0LL;
                                if ( v804[1] )
                                {
                                  v444 = GetProcessHeap();
                                  HeapFree(v444, 0, v443);
                                  v804[1] = 0LL;
                                }
                                if ( v414 )
                                {
                                  v445 = GetProcessHeap();
                                  HeapFree(v445, 0, v414);
                                }
                                if ( v413 )
                                {
                                  v446 = GetProcessHeap();
                                  HeapFree(v446, 0, v413);
                                }
                                goto LABEL_803;
                              }
                              v413 = v419;
                              *v419 = qword_180755A10;
                              v777 = v419;
                              v421 = __rdtsc();
                              v767 = 0;
                              if ( (int)RtlUIntAdd(4u, 4, (int *)&lpMem) < 0
                                || (int)RtlUIntAdd(0, (int)lpMem, (int *)&v767) < 0
                                || (int)RtlUIntAdd(v422, 160, (int *)&lpMem) < 0
                                || (v423 = RtlUIntAdd(v767, (int)lpMem, (int *)&v767), (v426 | v423) < 0)
                                || (int)RtlUIntAdd(v425, v424 + 8, (int *)&lpMem) < 0
                                || (v427 = RtlUIntAdd(v767, (int)lpMem, (int *)&v767), (v430 | v427) < 0)
                                || (int)RtlUIntAdd(v429, v428 + 8, (int *)&lpMem) < 0
                                || (v431 = RtlUIntAdd(v767, (int)lpMem, (int *)&v767), (v432 | v431) < 0) )
                              {
LABEL_492:
                                v414 = v417;
                                goto LABEL_493;
                              }
                              HIDWORD(v784) = v767;
                              v433 = v767;
                              v434 = GetProcessHeap();
                              v435 = HeapAlloc(v434, 8u, v433);
                              if ( !v435 )
                                goto LABEL_491;
                              v785 = v435;
                              LODWORD(v784) = 0;
                              if ( (int)RtlULongLongAdd((unsigned __int64)v435, 4LL, (__int64 *)&v788) < 0
                                || v436 + 2 > (unsigned int *)((char *)v436 + HIDWORD(v784)) )
                              {
                                goto LABEL_491;
                              }
                              v438 = v788;
                              *v436 = v437;
                              *v438 = v437;
                              v439 = v784 + 1;
                              LODWORD(v784) = v784 + 1;
                              if ( v785 )
                              {
                                v447 = (int *)v785;
                                v782 = (char *)v785;
                                if ( v439 )
                                {
                                  while ( (int)RtlUIntAdd(4u, *v447, (int *)&lpMem) >= 0
                                       && (int)RtlULongLongAdd(v448, (unsigned int)lpMem, (__int64 *)&v782) >= 0 )
                                  {
                                    v447 = (int *)v782;
                                    if ( v449 + 1 >= v450 )
                                      goto LABEL_505;
                                  }
                                  goto LABEL_491;
                                }
LABEL_505:
                                if ( (int)RtlULongLongAdd((unsigned __int64)v447, 4LL, (__int64 *)&v788) < 0
                                  || v451 + 41 > (_DWORD *)((char *)v785 + HIDWORD(v784)) )
                                {
                                  goto LABEL_491;
                                }
                                v452 = v788;
                                v453 = v440 + 124;
                                *v451 = 160;
                                *(_OWORD *)v452 = *v417;
                                *((_OWORD *)v452 + 1) = v417[1];
                                *((_OWORD *)v452 + 2) = v417[2];
                                *((_OWORD *)v452 + 3) = v417[3];
                                *((_OWORD *)v452 + 4) = v417[4];
                                *((_OWORD *)v452 + 5) = v417[5];
                                *((_OWORD *)v452 + 6) = v417[6];
                                *(_OWORD *)((char *)v452 + v453 - 16) = v417[7];
                                *(_OWORD *)((char *)v452 + v453) = *(_OWORD *)((char *)v417 + v453);
                                *(_OWORD *)((char *)v452 + v453 + 16) = *(_OWORD *)((char *)v417 + v453 + 16);
                              }
                              else if ( (int)RtlUIntAdd(v437, 160, (int *)&lpMem) < 0
                                     || (int)RtlUIntAdd(HIDWORD(v784), (int)lpMem, (int *)&v784 + 1) < 0 )
                              {
                                goto LABEL_491;
                              }
                              v454 = v784 + 1;
                              LODWORD(v784) = v784 + 1;
                              if ( v785 )
                              {
                                v456 = (int *)v785;
                                v782 = (char *)v785;
                                if ( v454 )
                                {
                                  while ( (int)RtlUIntAdd(4u, *v456, (int *)&lpMem) >= 0
                                       && (int)RtlULongLongAdd(v457, (unsigned int)lpMem, (__int64 *)&v782) >= 0 )
                                  {
                                    v456 = (int *)v782;
                                    if ( v459 + 1 >= v458 )
                                      goto LABEL_516;
                                  }
                                  goto LABEL_491;
                                }
LABEL_516:
                                if ( (int)RtlULongLongAdd((unsigned __int64)v456, 4LL, (__int64 *)&v788) < 0
                                  || v460 + 3 > (_DWORD *)((char *)v785 + HIDWORD(v784)) )
                                {
                                  goto LABEL_491;
                                }
                                v461 = v788;
                                *v460 = 8;
                                v455 = 4;
                                *(_QWORD *)v461 = *v420;
                              }
                              else if ( (int)RtlUIntAdd(v440, 8, (int *)&lpMem) < 0
                                     || (int)RtlUIntAdd(HIDWORD(v784), (int)lpMem, (int *)&v784 + 1) < 0 )
                              {
                                goto LABEL_491;
                              }
                              v462 = v784 + 1;
                              LODWORD(v784) = v784 + 1;
                              if ( v785 )
                              {
                                v464 = (int *)v785;
                                v782 = (char *)v785;
                                if ( v462 )
                                {
                                  while ( (int)RtlUIntAdd(4u, *v464, (int *)&lpMem) >= 0
                                       && (int)RtlULongLongAdd(v465, (unsigned int)lpMem, (__int64 *)&v782) >= 0 )
                                  {
                                    v464 = (int *)v782;
                                    if ( v467 + 1 >= v466 )
                                      goto LABEL_527;
                                  }
                                  goto LABEL_491;
                                }
LABEL_527:
                                if ( (int)RtlULongLongAdd((unsigned __int64)v464, 4LL, (__int64 *)&v788) < 0
                                  || v468 + 3 > (_DWORD *)((char *)v785 + HIDWORD(v784)) )
                                {
                                  goto LABEL_491;
                                }
                                v469 = (unsigned __int64 *)v788;
                                *v468 = 8;
                                v463 = 4;
                                *v469 = v421;
                              }
                              else if ( (int)RtlUIntAdd(v455, 8, (int *)&lpMem) < 0
                                     || (int)RtlUIntAdd(HIDWORD(v784), (int)lpMem, (int *)&v784 + 1) < 0 )
                              {
                                goto LABEL_491;
                              }
                              LODWORD(v784) = v784 + 1;
                              if ( (int)RtlUIntAdd(v463, v463, (int *)&lpMem) >= 0 )
                              {
                                v764 = (unsigned int)lpMem;
                                if ( (int)RtlUIntAdd(v470, 8, (int *)&lpMem) >= 0
                                  && (int)RtlUIntAdd(v471, (int)lpMem, (int *)&v764) >= 0 )
                                {
                                  v472 = 0LL;
                                  v766 = v764;
                                  v776 = 0LL;
                                  v473 = 0LL;
                                  v779 = 0LL;
                                  v474 = 0LL;
                                  v768 = 0LL;
                                  v774 = 0;
                                  v775 = 0LL;
                                  v820 = 0LL;
                                  v787 = (LPVOID)__rdtsc();
                                  v793 = 8;
                                  v475 = RtlUIntAdd(8u, SHIDWORD(v784), (int *)&v793);
                                  if ( v475 >= 0 )
                                  {
                                    v477 = (v793 + 7) & 0xFFFFFFF8;
                                    if ( v477 < v793 )
                                      goto LABEL_639;
                                    v793 = (v793 + 7) & 0xFFFFFFF8;
                                    v478 = v477;
                                    v479 = GetProcessHeap();
                                    v480 = HeapAlloc(v479, 8u, v478);
                                    v790 = (SIZE_T)v480;
                                    if ( !v480 )
                                      goto LABEL_639;
                                    v773 = (size_t)v480;
                                    *v480 = v784;
                                    v475 = RtlULongLongAdd((unsigned __int64)v480, 4LL, (__int64 *)&v773);
                                    if ( v475 < 0
                                      || (v482 = v773,
                                          *(_DWORD *)v773 = HIDWORD(v784),
                                          v475 = RtlULongLongAdd(v482, v481, (__int64 *)&v773),
                                          v475 < 0) )
                                    {
                                      v484 = GetProcessHeap();
                                      HeapFree(v484, 0, (LPVOID)v790);
                                      v476 = 0;
                                    }
                                    else
                                    {
                                      *(_QWORD *)(v793 + v483 - 8) = v787;
                                      memcpy_0((void *)v773, v785, HIDWORD(v784));
                                      v472 = (unsigned __int8 *)v790;
                                      v476 = v793;
                                      v776 = (void *)v790;
                                    }
                                  }
                                  v485 = v475 | 0x10000000;
                                  if ( v485 < 0 )
                                    goto LABEL_611;
                                  v773 = 0LL;
                                  if ( v472 )
                                  {
                                    v486 = v476;
                                    v795 = v476;
                                    if ( !v476
                                      || (Size = v476 + 8LL, (v786 = (SIZE_T)DirectUI::HAlloc((DirectUI *)Size)) == 0) )
                                    {
                                      v485 = -805306367;
                                      goto LABEL_612;
                                    }
                                    v487 = 0;
                                    v488 = 0LL;
                                    LOBYTE(v771) = 0;
                                    if ( v486 )
                                    {
                                      do
                                        v487 ^= v472[v488++];
                                      while ( v488 < v486 );
                                      LOBYTE(v771) = v487;
                                    }
                                    v489 = (char *)v786;
                                    v782 = (char *)v786;
                                    v821 = 0xC81ECB17B1B54A58uLL;
                                    v490 = -1;
                                    v767 = 0;
                                    LODWORD(dwBytes) = 0;
                                    v491 = v472;
                                    v492 = 0;
                                    v493 = v486 & 7;
                                    if ( (v486 & 7) != 0 )
                                    {
                                      v494 = 0;
                                      v495 = 0;
                                      v764 = 0;
                                      v496 = 56;
                                      do
                                      {
                                        v497 = *v491++;
                                        if ( v494 >= 4 )
                                          v495 |= v497 << v496;
                                        else
                                          v492 |= v497 << (v496 - 32);
                                        v496 -= 8;
                                        v494 = v764 + 1;
                                        v767 = v495;
                                        LODWORD(dwBytes) = v492;
                                        v764 = v494;
                                      }
                                      while ( (int)v494 < v493 );
                                      v498 = v782;
                                      v492 ^= 0xB17A307A;
                                      v499 = v495 ^ 0x42F6B18D;
                                      v776 = v472;
                                      v500 = v499;
                                      v501 = v492;
                                      do
                                      {
                                        v787 = v498 + 1;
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
                                        v498 = v787;
                                      }
                                      while ( (int)v474 < v493 );
                                      v489 = (char *)v787;
                                      v473 = (unsigned int *)v779;
                                      v782 = (char *)v787;
                                      v474 = (int *)v779;
                                      if ( (unsigned int)v493 <= 4 )
                                      {
                                        v490 = 0;
                                        if ( (unsigned int)v493 >= 4 )
                                          goto LABEL_563;
                                        v492 = v492 >> (8 * (4 - v493)) << (8 * (4 - v493));
                                      }
                                      else
                                      {
                                        v490 = v499 >> (8 * (8 - v493)) << (8 * (8 - v493));
                                      }
                                      v489 = v782;
                                    }
LABEL_563:
                                    v503 = v486 >> 3;
                                    if ( v486 >> 3 )
                                    {
                                      v504 = v491 + 2;
                                      v505 = WORD2(v821);
                                      v506 = v503;
                                      v507 = v767;
                                      v508 = dwBytes;
                                      v764 = WORD1(v821);
                                      LODWORD(lpMem) = HIWORD(v821);
                                      v509 = v489 + 7;
                                      do
                                      {
                                        v510 = *(v504 - 1) | (*(v504 - 2) << 8);
                                        v511 = v504[2] << 8;
                                        v512 = *v504;
                                        v504 += 8;
                                        v513 = *(v504 - 7) | ((v512 | (v510 << 8)) << 8);
                                        v514 = *(v504 - 3) | ((*(v504 - 4) | ((*(v504 - 5) | v511) << 8)) << 8);
                                        v515 = v514 ^ v490;
                                        v516 = v492 ^ v513 ^ (v515 - 19032);
                                        v517 = (__ROR4__(v516 ^ HIDWORD(v821), 7) + WORD1(v821) * __ROR4__(v516, 15)) ^ v515;
                                        v518 = (v505 * __ROR4__(v517 - 1313519016, 9) - __ROR4__(v517, 10)) ^ v516 ^ HIDWORD(v821);
                                        v519 = (__ROL4__(v518, 5) + HIWORD(v821) * __ROL4__(v505 ^ v518, 4)) ^ v517;
                                        v520 = (HIDWORD(v821) - (v519 ^ 0xB1B54A58)) ^ v518;
                                        v521 = (WORD1(v821) * (v520 - 19032) - (v520 >> 6)) ^ v519;
                                        v522 = (19032 * (v505 ^ __ROR4__(v521, 15))) ^ v520;
                                        v523 = (v505 * (HIWORD(v821) + __ROR4__(~v522, 3))) ^ v521;
                                        v524 = (v523 - 19032 - HIDWORD(v821)) ^ v522;
                                        v525 = (v764 * ((unsigned int)lpMem ^ v524)) ^ __ROR4__(v524, 10) ^ v523;
                                        v526 = __ROR4__(v525, 3) ^ (v505 * __ROL4__(v525 ^ 0x4A58, 6)) ^ v524;
                                        v527 = (19032 * (__ROR4__(v526, 15) - HIWORD(v821))) ^ v525;
                                        v528 = (v527 >> 15) ^ (19032 * __ROL4__(v527 - v505, 3)) ^ (v527 >> 1) ^ (19032 * (HIWORD(v821) ^ v527)) ^ v526;
                                        v529 = (WORD1(v821) * (v528 - v505) - (v528 >> 13)) ^ v527;
                                        v530 = __ROR4__(v529, 11) ^ (v505 * __ROR4__(-1313519016 - v529, 9)) ^ v528;
                                        v531 = (v530 + 1313519016 - HIWORD(v821)) ^ v529;
                                        v532 = (19032 * (v531 ^ WORD1(v821)) - __ROR4__(v531, 7)) ^ v530;
                                        v533 = (WORD1(v821) * __ROL4__(v532 ^ HIWORD(v821), 4) - __ROR4__(v532, 16)) ^ v531;
                                        v534 = (__ROR4__(v533, 4) + v505 * __ROR4__(-1313519016 - v533, 10)) ^ v532;
                                        v535 = __ROR4__(v534, 9) ^ (HIWORD(v821) * __ROR4__(v534 + 1313519016, 4)) ^ v533;
                                        v536 = (19032 * __ROL4__(v535 ^ HIDWORD(v821), 8) - __ROL4__(v535, 2)) ^ v534;
                                        v537 = (WORD1(v821) * __ROR4__(HIDWORD(v821) - v536, 11) - __ROR4__(v536, 12)) ^ v535;
                                        v538 = (v537 >> 8) ^ (v505 * (WORD1(v821) ^ v537)) ^ v536;
                                        v539 = v538 ^ v537 ^ 0xB1B54A58;
                                        v540 = v508 ^ v538;
                                        v541 = HIDWORD(v821) ^ v539;
                                        v508 = v513;
                                        *(v509 - 4) = v540;
                                        v542 = v507 ^ v541;
                                        *v509 = v542;
                                        v507 = v514;
                                        v543 = __ROR4__(v540, 8);
                                        *(v509 - 5) = v543;
                                        v509 += 8;
                                        v544 = __ROR4__(v542, 8);
                                        *(v509 - 9) = v544;
                                        v545 = __ROR4__(v543, 8);
                                        *(v509 - 14) = v545;
                                        v546 = __ROR4__(v544, 8);
                                        *(v509 - 10) = v546;
                                        v547 = __ROR4__(v545, 8);
                                        v548 = __ROR4__(v546, 8);
                                        *(v509 - 15) = v547;
                                        *(v509 - 11) = v548;
                                        v490 = __ROR4__(v548, 8);
                                        v492 = __ROR4__(v547, 8);
                                        --v506;
                                      }
                                      while ( v506 );
                                      v473 = (unsigned int *)v779;
                                      v487 = v771;
                                      v474 = (int *)v779;
                                      v3 = v765;
                                      v472 = (unsigned __int8 *)v776;
                                      v486 = v795;
                                    }
                                    *(_QWORD *)(v786 + v486) = v487;
                                    v549 = Size;
                                    v818 = 160LL;
                                    v550 = GetProcessHeap();
                                    v551 = (unsigned int *)HeapAlloc(v550, 8u, 0x30uLL);
                                    v552 = v551;
                                    if ( v551 )
                                    {
                                      *v551 = v549;
                                      v564 = GetProcessHeap();
                                      v565 = HeapAlloc(v564, 8u, v549);
                                      if ( v565 )
                                      {
                                        *((_QWORD *)v552 + 1) = v565;
                                        memcpy_0(v565, (const void *)v786, v549);
                                        v552[4] = 160;
                                        v566 = GetProcessHeap();
                                        v567 = HeapAlloc(v566, 8u, 0xA0uLL);
                                        v553 = 0;
                                        if ( v567 )
                                        {
                                          *((_QWORD *)v552 + 3) = v567;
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
                                          v552[8] = 8;
                                          v568 = GetProcessHeap();
                                          v569 = HeapAlloc(v568, 8u, 8uLL);
                                          if ( v569 )
                                          {
                                            *((_QWORD *)v552 + 5) = v569;
                                            *v569 = qword_180755A18;
                                            v473 = v552;
                                            v554 = 0LL;
LABEL_570:
                                            v555 = GetProcessHeap();
                                            HeapFree(v555, 0, (LPVOID)v786);
                                            if ( v554 )
                                            {
                                              v787 = v554[1];
                                              if ( v787 )
                                              {
                                                v556 = GetProcessHeap();
                                                HeapFree(v556, 0, v787);
                                                v554[1] = 0LL;
                                              }
                                              v787 = v554[3];
                                              if ( v787 )
                                              {
                                                v557 = GetProcessHeap();
                                                HeapFree(v557, 0, v787);
                                                v554[3] = 0LL;
                                              }
                                              v787 = v554[5];
                                              if ( v787 )
                                              {
                                                v558 = GetProcessHeap();
                                                HeapFree(v558, 0, v787);
                                                v554[5] = 0LL;
                                              }
                                              v559 = GetProcessHeap();
                                              HeapFree(v559, 0, v554);
                                            }
                                            v485 = v553 | 0x10000000;
                                            if ( v485 < 0 )
                                              goto LABEL_611;
                                            v560 = *v473;
                                            LODWORD(dwBytes) = 4;
                                            v561 = RtlUIntAdd(4u, v560, (int *)&dwBytes);
                                            if ( v561 >= 0 )
                                            {
                                              v561 = RtlUIntAdd(dwBytes, v562, (int *)&dwBytes);
                                              if ( v561 >= 0 )
                                              {
                                                v561 = RtlUIntAdd(dwBytes, v473[4], (int *)&dwBytes);
                                                if ( v561 >= 0 )
                                                {
                                                  v561 = RtlUIntAdd(dwBytes, v563, (int *)&dwBytes);
                                                  if ( v561 >= 0 )
                                                  {
                                                    v561 = RtlUIntAdd(dwBytes, v473[8], (int *)&dwBytes);
                                                    if ( v561 >= 0 )
                                                    {
                                                      v764 = dwBytes;
                                                      v574 = dwBytes;
                                                      v575 = GetProcessHeap();
                                                      v576 = HeapAlloc(v575, 8u, v574);
                                                      v577 = v576;
                                                      if ( !v576 )
                                                        goto LABEL_665;
                                                      v821 = (SIZE_T)v576;
                                                      *v576 = *v473;
                                                      v561 = RtlULongLongAdd(
                                                               (unsigned __int64)v576,
                                                               4LL,
                                                               (__int64 *)&v821);
                                                      if ( v561 >= 0 )
                                                      {
                                                        memcpy_0((void *)v821, *((const void **)v473 + 1), *v473);
                                                        v561 = RtlULongLongAdd(v821, *v473, (__int64 *)&v821);
                                                        if ( v561 >= 0 )
                                                        {
                                                          v578 = v821;
                                                          *(_DWORD *)v821 = v473[4];
                                                          v561 = RtlULongLongAdd(v578, 4LL, (__int64 *)&v821);
                                                          if ( v561 >= 0 )
                                                          {
                                                            memcpy_0((void *)v821, *((const void **)v473 + 3), v473[4]);
                                                            v561 = RtlULongLongAdd(v821, v473[4], (__int64 *)&v821);
                                                            if ( v561 >= 0 )
                                                            {
                                                              v579 = v821;
                                                              *(_DWORD *)v821 = v473[8];
                                                              v561 = RtlULongLongAdd(v579, 4LL, (__int64 *)&v821);
                                                              if ( v561 >= 0 )
                                                              {
                                                                memcpy_0(
                                                                  (void *)v821,
                                                                  *((const void **)v473 + 5),
                                                                  v473[8]);
                                                                v561 = RtlULongLongAdd(v821, v473[8], (__int64 *)&v821);
                                                                if ( v561 >= 0 )
                                                                {
                                                                  v768 = v577;
                                                                  v580 = v764;
                                                                  v774 = v764;
                                                                  goto LABEL_607;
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
                                            v580 = (unsigned int)v768;
LABEL_607:
                                            v485 = v561 | 0x10000000;
                                            if ( v485 < 0 )
                                              goto LABEL_611;
                                            v799 = 8;
                                            v582 = RtlUIntAdd(8u, v766, (int *)&v799);
                                            v485 = v585 | v582;
                                            if ( (v585 | v582) >= 0 )
                                            {
                                              v586 = (v799 + 7) & 0xFFFFFFF8;
                                              if ( v586 >= v799 )
                                              {
                                                v803 = (v799 + 7) & 0xFFFFFFF8;
                                                v485 = RtlUIntAdd(v586, v583, (int *)&v803);
                                                if ( v485 >= 0 )
                                                {
                                                  if ( v785 && (unsigned int)v784 > 1 )
                                                  {
                                                    v773 = (size_t)v785;
                                                    v485 = RtlULongLongAdd(
                                                             (unsigned __int64)v785,
                                                             4LL,
                                                             (__int64 *)&v773);
                                                    if ( v485 >= 0 )
                                                    {
                                                      v485 = RtlULongLongAdd(v773, v608, (__int64 *)&v773);
                                                      if ( v485 >= 0 )
                                                      {
                                                        LODWORD(lpMem) = *(_DWORD *)v773;
                                                        v485 = RtlULongLongAdd(v773, 4LL, (__int64 *)&v773);
                                                        if ( v485 >= 0 )
                                                        {
                                                          if ( (unsigned int)v784 > 2 )
                                                          {
                                                            v610 = (int *)v785;
                                                            v770 = (int *)v785;
                                                            v768 = v609;
                                                            v774 = v580;
                                                            while ( 1 )
                                                            {
                                                              v611 = *v610;
                                                              v485 = RtlULongLongAdd(
                                                                       (unsigned __int64)v610,
                                                                       4LL,
                                                                       (__int64 *)&v770);
                                                              if ( v485 < 0 )
                                                                break;
                                                              v485 = RtlULongLongAdd(
                                                                       (unsigned __int64)v770,
                                                                       v611,
                                                                       (__int64 *)&v770);
                                                              if ( v485 < 0 )
                                                                break;
                                                              v610 = v770;
                                                              if ( (unsigned int)(v612 + 1) >= 2 )
                                                              {
                                                                v485 = RtlULongLongAdd(
                                                                         (unsigned __int64)v770,
                                                                         4LL,
                                                                         (__int64 *)&v770);
                                                                if ( v485 < 0 )
                                                                  break;
                                                                LODWORD(dwBytes) = 4;
                                                                v485 = RtlUIntAdd(4u, v613, (int *)&dwBytes);
                                                                v614 = 0;
                                                                if ( v485 < 0 )
                                                                  goto LABEL_663;
                                                                v485 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                                                                v614 = 0;
                                                                if ( v485 < 0 )
                                                                  goto LABEL_663;
                                                                v485 = RtlUIntAdd(dwBytes, (int)lpMem, (int *)&dwBytes);
                                                                v614 = 0;
                                                                if ( v485 < 0 )
                                                                  goto LABEL_663;
                                                                v485 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                                                                v614 = 0;
                                                                if ( v485 < 0 )
                                                                  goto LABEL_663;
                                                                v485 = RtlUIntAdd(dwBytes, v615, (int *)&dwBytes);
                                                                v614 = 0;
                                                                if ( v485 < 0 )
                                                                  goto LABEL_663;
                                                                v614 = dwBytes;
                                                                v767 = dwBytes;
                                                                if ( (unsigned int)dwBytes <= 0x400000 )
                                                                  goto LABEL_664;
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
LABEL_611:
                                              if ( !v472 )
                                              {
LABEL_613:
                                                if ( v473 )
                                                {
                                                  v588 = (void *)*((_QWORD *)v473 + 1);
                                                  if ( v588 )
                                                  {
                                                    v589 = GetProcessHeap();
                                                    HeapFree(v589, 0, v588);
                                                    *((_QWORD *)v473 + 1) = 0LL;
                                                  }
                                                  v590 = (void *)*((_QWORD *)v473 + 3);
                                                  if ( v590 )
                                                  {
                                                    v591 = GetProcessHeap();
                                                    HeapFree(v591, 0, v590);
                                                    *((_QWORD *)v473 + 3) = 0LL;
                                                  }
                                                  v592 = (void *)*((_QWORD *)v473 + 5);
                                                  if ( v592 )
                                                  {
                                                    v593 = GetProcessHeap();
                                                    HeapFree(v593, 0, v592);
                                                    *((_QWORD *)v473 + 5) = 0LL;
                                                  }
                                                  v594 = GetProcessHeap();
                                                  HeapFree(v594, 0, v473);
                                                }
                                                v595 = v768;
                                                if ( v768 )
                                                {
                                                  v596 = GetProcessHeap();
                                                  HeapFree(v596, 0, v595);
                                                }
                                                if ( v474 )
                                                {
                                                  v597 = GetProcessHeap();
                                                  HeapFree(v597, 0, v474);
                                                }
                                                v598 = v775;
                                                if ( v775 )
                                                {
                                                  v599 = (void *)*((_QWORD *)v775 + 1);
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
                                                v606 = v820;
                                                if ( v820 )
                                                {
                                                  v607 = GetProcessHeap();
                                                  HeapFree(v607, 0, v606);
                                                }
                                                if ( v485 >= 0 && LODWORD(v804[0]) && v804[1] )
                                                  RtlULongLongAdd((unsigned __int64)v804[1], 4LL, (__int64 *)&v790);
                                                goto LABEL_639;
                                              }
LABEL_612:
                                              v587 = GetProcessHeap();
                                              HeapFree(v587, 0, v472);
                                              goto LABEL_613;
                                            }
                                            v614 = 0;
LABEL_663:
                                            v767 = 0;
                                            if ( v485 < 0 )
                                              goto LABEL_611;
LABEL_664:
                                            v776 = v472;
                                            v779 = v473;
                                            v787 = v584;
                                            v616 = v614;
                                            v617 = GetProcessHeap();
                                            v618 = (int *)HeapAlloc(v617, 8u, v616);
                                            if ( !v618 )
                                            {
LABEL_665:
                                              v485 = -805306345;
                                              goto LABEL_611;
                                            }
                                            v474 = v618;
                                            v619 = v787;
                                            if ( !v787 )
                                            {
                                              v485 = -2147024809;
                                              v768 = 0LL;
LABEL_675:
                                              v473 = (unsigned int *)v779;
                                              goto LABEL_611;
                                            }
                                            v811 = v774;
                                            v812 = v767;
                                            v810[0] = v787;
                                            v810[1] = v618;
                                            v813 = 0;
                                            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                              && (v622 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                            {
                                              v623 = ((__int64 (__fastcall *)(__int64, _QWORD *))v622)(134LL, v810);
                                              v621 = v767;
                                              v485 = v623 | 0x10000000;
                                              if ( v623 >= 0 )
                                              {
                                                v621 = v812;
                                                v624 = v472;
                                                v625 = (unsigned int *)v779;
                                                goto LABEL_680;
                                              }
                                            }
                                            else
                                            {
                                              v620 = GetLastError();
                                              v485 = v620;
                                              if ( v620 > 0 )
                                                v485 = (unsigned __int16)v620 | 0x80070000;
                                              v621 = v767;
                                              if ( v485 >= 0 )
                                                v485 = -2147467259;
                                            }
                                            v768 = v619;
                                            if ( v485 == -805306333 )
                                            {
                                              v485 = -2147024774;
                                              goto LABEL_675;
                                            }
                                            v625 = (unsigned int *)v779;
                                            v624 = v472;
                                            v473 = (unsigned int *)v779;
                                            if ( v485 < 0 )
                                              goto LABEL_611;
LABEL_680:
                                            if ( v621 < 4 )
                                            {
LABEL_681:
                                              v485 = -805306306;
LABEL_682:
                                              v768 = v619;
                                              v473 = v625;
                                              v472 = v624;
                                              goto LABEL_611;
                                            }
                                            v626 = (unsigned int)*v474;
                                            v627 = v474 + 1;
                                            LODWORD(lpMem) = *v474;
                                            if ( v474 + 1 < v474 )
                                              goto LABEL_801;
                                            if ( v621 - 4 < (unsigned int)v626 )
                                              goto LABEL_681;
                                            v628 = (unsigned int *)((char *)v627 + v626);
                                            v790 = v626;
                                            pcchLength = (size_t)v627 + v626;
                                            if ( (int *)((char *)v627 + v626) < v627 || (unsigned int)v626 >= 0xFFFFFFFC )
                                              goto LABEL_801;
                                            if ( v621 - ((_DWORD)v626 + 4) < 4 )
                                              goto LABEL_681;
                                            v629 = *v628;
                                            v630 = v628 + 1;
                                            if ( v628 + 1 < v628 )
                                              goto LABEL_801;
                                            v631 = v626 + 8;
                                            if ( (int)v626 + 8 < (unsigned int)(v626 + 4) )
                                              goto LABEL_801;
                                            if ( v621 - v631 < (unsigned int)v629 )
                                              goto LABEL_681;
                                            v787 = (char *)v630 + v629;
                                            if ( (unsigned int *)((char *)v630 + v629) < v630 )
                                              goto LABEL_801;
                                            v632 = v631 + v629;
                                            if ( v631 + (unsigned int)v629 < v631 )
                                              goto LABEL_801;
                                            if ( v621 - v632 < 4 )
                                              goto LABEL_681;
                                            v633 = v787;
                                            v634 = *(unsigned int *)((char *)v630 + v629);
                                            v787 = (char *)v787 + 4;
                                            if ( v787 < v633 )
                                              goto LABEL_801;
                                            v635 = v632 + 4;
                                            if ( v632 + 4 < v632 )
                                              goto LABEL_801;
                                            if ( v621 - v635 < (unsigned int)v634 )
                                              goto LABEL_681;
                                            if ( v635 + (unsigned int)v634 < v635 )
                                            {
LABEL_801:
                                              v485 = -805306219;
                                              goto LABEL_682;
                                            }
                                            if ( v621 != v635 + (_DWORD)v634
                                              || (unsigned int)(v634 + v629 + v626) + 12LL != v621 )
                                            {
                                              goto LABEL_681;
                                            }
                                            v636 = GetProcessHeap();
                                            v773 = (size_t)HeapAlloc(v636, 8u, 0x30uLL);
                                            v637 = v773;
                                            if ( !v773 )
                                            {
                                              v473 = (unsigned int *)v779;
                                              v485 = -805306345;
                                              v472 = (unsigned __int8 *)v776;
                                              v768 = v619;
                                              goto LABEL_611;
                                            }
                                            v638 = v474 + 1;
                                            if ( v474 == (int *)-4LL )
                                            {
                                              *(_DWORD *)v773 = (_DWORD)v638;
                                              *(_QWORD *)(v637 + 8) = v638;
                                            }
                                            else
                                            {
                                              *(_DWORD *)v773 = (_DWORD)lpMem;
                                              v639 = GetProcessHeap();
                                              v640 = HeapAlloc(v639, 8u, v790);
                                              if ( !v640 )
                                                goto LABEL_712;
                                              *(_QWORD *)(v637 + 8) = v640;
                                              memcpy_0(v640, v474 + 1, v790);
                                            }
                                            if ( pcchLength == -4LL )
                                            {
                                              *(_DWORD *)(v637 + 16) = 0;
                                              *(_QWORD *)(v637 + 24) = 0LL;
LABEL_710:
                                              v643 = v787;
                                              if ( v787 )
                                              {
                                                *(_DWORD *)(v637 + 32) = v634;
                                                v644 = GetProcessHeap();
                                                v645 = HeapAlloc(v644, 8u, v634);
                                                if ( !v645 )
                                                  goto LABEL_712;
                                                *(_QWORD *)(v637 + 40) = v645;
                                                memcpy_0(v645, v643, v634);
                                              }
                                              else
                                              {
                                                *(_DWORD *)(v637 + 32) = 0;
                                                *(_QWORD *)(v637 + 40) = 0LL;
                                              }
                                              v473 = (unsigned int *)v779;
                                              v472 = (unsigned __int8 *)v776;
                                              v775 = (LPVOID)v637;
                                              v646 = 0;
                                              v770 = v474;
                                              v768 = v619;
                                              v653 = (unsigned int *)v775;
                                              goto LABEL_729;
                                            }
                                            *(_DWORD *)(v637 + 16) = v629;
                                            v641 = GetProcessHeap();
                                            v642 = HeapAlloc(v641, 8u, v629);
                                            if ( v642 )
                                            {
                                              *(_QWORD *)(v637 + 24) = v642;
                                              memcpy_0(v642, (const void *)(pcchLength + 4), v629);
                                              goto LABEL_710;
                                            }
LABEL_712:
                                            v473 = (unsigned int *)v779;
                                            v646 = -1073741801;
                                            v472 = (unsigned __int8 *)v776;
                                            v770 = v474;
                                            v768 = v619;
                                            v647 = v773;
                                            v775 = 0LL;
                                            v787 = *(LPVOID *)(v773 + 8);
                                            if ( v787 )
                                            {
                                              v648 = GetProcessHeap();
                                              HeapFree(v648, 0, v787);
                                              v647 = v773;
                                              *(_QWORD *)(v773 + 8) = 0LL;
                                            }
                                            v787 = *(LPVOID *)(v647 + 24);
                                            if ( v787 )
                                            {
                                              v649 = GetProcessHeap();
                                              HeapFree(v649, 0, v787);
                                              v647 = v773;
                                              *(_QWORD *)(v773 + 24) = 0LL;
                                            }
                                            v787 = *(LPVOID *)(v647 + 40);
                                            if ( v787 )
                                            {
                                              v650 = GetProcessHeap();
                                              HeapFree(v650, 0, v787);
                                              *(_QWORD *)(v773 + 40) = 0LL;
                                            }
                                            v651 = GetProcessHeap();
                                            HeapFree(v651, 0, (LPVOID)v773);
                                            v652 = v775;
                                            v790 = (SIZE_T)v473;
                                            Size = (SIZE_T)v619;
                                            v653 = 0LL;
                                            LODWORD(lpMem) = -1073741801;
                                            v775 = 0LL;
                                            v770 = v474;
                                            v768 = v619;
                                            v779 = v473;
                                            v776 = v472;
                                            if ( v652 )
                                            {
                                              v654 = (void *)v652[1];
                                              v655 = v652;
                                              if ( v654 )
                                              {
                                                v656 = GetProcessHeap();
                                                HeapFree(v656, 0, v654);
                                                v655[1] = 0LL;
                                              }
                                              v657 = (void *)v655[3];
                                              if ( v657 )
                                              {
                                                v658 = GetProcessHeap();
                                                HeapFree(v658, 0, v657);
                                                v655[3] = 0LL;
                                              }
                                              v659 = (void *)v655[5];
                                              if ( v659 )
                                              {
                                                v660 = GetProcessHeap();
                                                HeapFree(v660, 0, v659);
                                                v655[5] = 0LL;
                                              }
                                              v661 = GetProcessHeap();
                                              HeapFree(v661, 0, v655);
                                              v619 = (void *)Size;
                                              v653 = 0LL;
                                              v646 = (int)lpMem;
                                              v775 = 0LL;
                                              v473 = (unsigned int *)v790;
                                              v779 = (void *)v790;
                                              v770 = v474;
                                              v768 = (LPVOID)Size;
                                              v776 = v472;
                                            }
LABEL_729:
                                            v485 = v646 | 0x10000000;
                                            if ( v485 < 0 )
                                              goto LABEL_611;
                                            v786 = 0LL;
                                            if ( !v653 || (pcchLength = *((_QWORD *)v653 + 1)) == 0 || !*v653 )
                                            {
                                              v485 = -805306355;
                                              goto LABEL_611;
                                            }
                                            v821 = *v653 - 8LL;
                                            v662 = v821;
                                            v663 = (int *)DirectUI::HAlloc((DirectUI *)v821);
                                            v664 = 0;
                                            v790 = (SIZE_T)v663;
                                            v665 = v663;
                                            if ( !v663 )
                                            {
                                              v734 = 0LL;
                                              goto LABEL_798;
                                            }
                                            v666 = pcchLength;
                                            v820 = (void *)0x7F1137FAB69605ELL;
                                            v667 = 0;
                                            LOBYTE(v771) = 0;
                                            v773 = pcchLength;
                                            v782 = (char *)v665;
                                            v668 = v662 & 7;
                                            if ( (v662 & 7) != 0 )
                                            {
                                              v669 = 0;
                                              v670 = 0;
                                              v764 = 0;
                                              v671 = 0;
                                              v672 = (unsigned __int8 *)v773;
                                              do
                                              {
                                                v673 = *v672++;
                                                if ( v669 >= 4 )
                                                  v671 |= v673 << v789;
                                                else
                                                  v670 |= v673 << (v789 - 32);
                                                v789 -= 8;
                                                v669 = v764 + 1;
                                                v764 = v669;
                                              }
                                              while ( (int)v669 < (int)v668 );
                                              v674 = v670;
                                              v774 = v670;
                                              v675 = v671;
                                              v794 = v671;
                                              v3 = v765;
                                              v676 = v675 ^ 0x699A899C;
                                              v664 = v674 ^ 0x92F65A5;
                                              v773 = (size_t)v672;
                                              v677 = v782;
                                              v678 = 0;
                                              v679 = v664;
                                              v770 = v474;
                                              v680 = v676;
                                              v768 = v619;
                                              v779 = v473;
                                              v776 = v472;
                                              do
                                              {
                                                v787 = v677 + 1;
                                                if ( v678 >= 4 )
                                                {
                                                  v680 = __ROL4__(v680, 8);
                                                  v681 = v680;
                                                }
                                                else
                                                {
                                                  v679 = __ROL4__(v679, 8);
                                                  v681 = v679;
                                                }
                                                *v677 = v681;
                                                ++v678;
                                                v677 = v787;
                                              }
                                              while ( (int)v678 < (int)v668 );
                                              v665 = (int *)v790;
                                              v682 = (char *)v787;
                                              v662 = v821;
                                              v782 = (char *)v787;
                                              v667 = v771;
                                              if ( v668 > 4 )
                                              {
                                                v683 = v676 >> (8 * (8 - v668)) << (8 * (8 - v668));
                                                v682 = (char *)v787;
LABEL_748:
                                                v666 = v773;
                                                goto LABEL_749;
                                              }
                                              v683 = 0;
                                              if ( v668 >= 4 )
                                                goto LABEL_748;
                                              v666 = v773;
                                              v664 = v664 >> (8 * (4 - v668)) << (8 * (4 - v668));
                                              v682 = v782;
                                            }
                                            else
                                            {
                                              v682 = (char *)v665;
                                              v774 = 0;
                                              v683 = 0;
                                            }
LABEL_749:
                                            v787 = (LPVOID)(v662 >> 3);
                                            if ( v662 >> 3 )
                                            {
                                              v684 = v682 + 7;
                                              v685 = v774;
                                              v686 = (unsigned __int8 *)(v666 + 2);
                                              v687 = HIDWORD(v820);
                                              v764 = WORD2(v820);
                                              v688 = HIDWORD(v820) ^ 0xAB69605E;
                                              v689 = WORD2(v820);
                                              v789 = WORD1(v820);
                                              v767 = 24670;
                                              v690 = (char *)v787;
                                              do
                                              {
                                                v691 = *(v686 - 1) | (*(v686 - 2) << 8);
                                                v692 = v686[2] << 8;
                                                v693 = *v686;
                                                v686 += 8;
                                                v694 = *(v686 - 7) | ((v693 | (v691 << 8)) << 8);
                                                v695 = v694 ^ v664;
                                                v696 = *(v686 - 3) | ((*(v686 - 4) | ((*(v686 - 5) | v692) << 8)) << 8);
                                                v697 = v695 ^ v688 ^ v696 ^ v683;
                                                v698 = (__ROL4__(v697, 10) + v689 * __ROL4__(v697 + 1419157410, 5)) ^ v695;
                                                v699 = (WORD1(v820) * __ROR4__(v687 + v698, 9) - __ROL4__(v698, 2)) ^ v697;
                                                v700 = (v767 * (v699 - v689) - (v699 >> 13)) ^ v698;
                                                v701 = (HIWORD(v820) * __ROL4__(v700 ^ WORD1(v820), 6)
                                                      - __ROL4__(v700, 2)) ^ v699;
                                                v702 = (v687 - (v701 ^ 0xAB69605E)) ^ v700;
                                                v703 = (v789 * (v702 ^ v689)) ^ __ROR4__(v702, 6) ^ v701;
                                                v704 = (__ROL4__(v703, 2) + v767 * __ROR4__(v687 + v703, 15)) ^ v702;
                                                v705 = (HIWORD(v820) * __ROR4__(v704 + 1419157410, 14)
                                                      - __ROL4__(v704, 8)) ^ v703;
                                                v706 = __ROR4__(v705, 10) ^ (v689 * __ROR4__(v705 ^ 0xAB69605E, 12)) ^ v704;
                                                v707 = (v706 >> 10) ^ (WORD1(v820) * (v706 ^ HIWORD(v820))) ^ v705;
                                                v708 = (HIWORD(v820) * (v767 + __ROR4__(~v707, 5))) ^ v706;
                                                v709 = (v708 - HIWORD(v820)) ^ 0xAB69605E ^ v707;
                                                v710 = ((v709 >> 2) + v689 * __ROL4__(v709 ^ HIWORD(v820), 2)) ^ v708;
                                                v711 = (__ROL4__(v710, 7) + WORD1(v820) * __ROR4__(v710 - v687, 6)) ^ v709;
                                                v712 = (v767 * (v711 ^ v689) + __ROR4__(v711, 9)) ^ v710;
                                                v713 = (__ROL4__(v712, 7)
                                                      + HIWORD(v820) * __ROL4__(v712 ^ WORD1(v820), 5)) ^ v711;
                                                v714 = v713 ^ v688 ^ v712;
                                                v715 = (v689 * (__ROR4__(v714, 3) - WORD1(v820))) ^ v713;
                                                v716 = (v767 * __ROR4__(v715 - v687, 1) - __ROR4__(v715, 6)) ^ v714;
                                                v717 = (__ROL4__(v716, 14)
                                                      + HIWORD(v820) * __ROL4__(v716 - 1419157410, 3)) ^ v715;
                                                v718 = (v689 * __ROL4__(v717 - 1419157410, 15) - __ROR4__(v717, 14)) ^ v716;
                                                v719 = (v718 >> 3) ^ (WORD1(v820) * (v718 ^ v767)) ^ v717;
                                                v720 = v719 ^ v687;
                                                v721 = v719;
                                                v722 = v794 ^ v719;
                                                v794 = v696;
                                                v723 = v685 ^ __ROL4__(v721, 2) ^ (v767 * __ROL4__(v720, 4));
                                                v685 = v694;
                                                v724 = v723 ^ v718;
                                                *(v684 - 4) = v724;
                                                *v684 = v722;
                                                v684 += 8;
                                                v725 = __ROR4__(v724, 8);
                                                *(v684 - 13) = v725;
                                                v726 = __ROR4__(v722, 8);
                                                *(v684 - 9) = v726;
                                                v727 = __ROR4__(v725, 8);
                                                *(v684 - 14) = v727;
                                                v728 = __ROR4__(v726, 8);
                                                *(v684 - 10) = v728;
                                                v729 = __ROR4__(v727, 8);
                                                v730 = __ROR4__(v728, 8);
                                                *(v684 - 15) = v729;
                                                *(v684 - 11) = v730;
                                                v683 = __ROR4__(v730, 8);
                                                v664 = __ROR4__(v729, 8);
                                                --v690;
                                              }
                                              while ( v690 );
                                              v667 = v771;
                                              v3 = v765;
                                              v473 = (unsigned int *)v779;
                                              v474 = v770;
                                              v472 = (unsigned __int8 *)v776;
                                              v619 = v768;
                                              v665 = (int *)v790;
                                              v662 = v821;
                                            }
                                            for ( j = 0LL; j < v662; ++j )
                                              v667 ^= *((_BYTE *)v665 + j);
                                            v732 = v619;
                                            v733 = v775;
                                            v790 = (SIZE_T)v619;
                                            v768 = v619;
                                            if ( v667 != *(_QWORD *)(v662 + pcchLength) )
                                            {
                                              DirectUI::HFree((DirectUI *)v665, (void *)pcchLength);
                                              v734 = (void *)v786;
LABEL_798:
                                              if ( v734 )
                                              {
                                                v760 = GetProcessHeap();
                                                HeapFree(v760, 0, v734);
                                              }
                                              v820 = 0LL;
                                              v485 = -805306367;
                                              goto LABEL_611;
                                            }
                                            v779 = v665;
                                            v767 = 0;
                                            if ( (unsigned int)v662 >= 4 )
                                            {
                                              v764 = *v665;
                                              v735 = RtlULongLongAdd((unsigned __int64)v665, 4LL, (__int64 *)&v779);
                                              v820 = v736;
                                              v737 = v735;
                                              v775 = v738;
                                              v768 = v739;
                                              if ( v735 < 0 )
                                                goto LABEL_796;
                                              v740 = RtlUIntAdd(0, 4, (int *)&v767);
                                              v820 = v665;
                                              v737 = v740;
                                              v775 = v733;
                                              v768 = v732;
                                              if ( v740 < 0 )
                                                goto LABEL_796;
                                              if ( (unsigned int)v821 - v767 >= 4 )
                                              {
                                                v789 = *(_DWORD *)v779;
                                                v741 = RtlULongLongAdd((unsigned __int64)v779, 4LL, (__int64 *)&v779);
                                                v820 = v742;
                                                v737 = v741;
                                                v775 = v743;
                                                v768 = v744;
                                                if ( v741 < 0 )
                                                  goto LABEL_796;
                                                v745 = RtlUIntAdd(v767, 4, (int *)&v767);
                                                v820 = v665;
                                                v737 = v745;
                                                v775 = v733;
                                                v768 = v732;
                                                if ( v745 < 0 )
                                                  goto LABEL_796;
                                                if ( (unsigned int)v821 - v767 >= v789 )
                                                {
                                                  v746 = RtlUIntAdd(v767, v789, (int *)&v767);
                                                  v820 = v665;
                                                  v737 = v746;
                                                  v775 = v733;
                                                  v768 = v732;
                                                  if ( v746 < 0 )
                                                    goto LABEL_796;
                                                  v773 = v789;
                                                  if ( (char *)v665 + (unsigned int)v821 >= (char *)v779 + v789
                                                    && (unsigned __int64)(unsigned int)v821
                                                     + (char *)v665
                                                     - v789
                                                     - (_BYTE *)v779 < 8 )
                                                  {
                                                    v820 = v665;
                                                    v821 = 0LL;
                                                    v737 = 0;
                                                    v774 = 0;
                                                    v775 = v733;
                                                    v768 = v732;
                                                    if ( !v779 )
                                                      goto LABEL_784;
                                                    v786 = (SIZE_T)v779;
                                                    v737 = RtlULongLongAdd(
                                                             (unsigned __int64)v779,
                                                             v773,
                                                             (__int64 *)&v782);
                                                    v820 = v747;
                                                    v775 = v749;
                                                    v768 = v748;
                                                    if ( v737 >= 0 )
                                                    {
                                                      v750 = v782;
                                                      v820 = v747;
                                                      v775 = v749;
                                                      v768 = v748;
                                                      if ( v786 < (unsigned __int64)v782 )
                                                      {
                                                        v751 = (void *)v790;
                                                        v820 = v747;
                                                        v775 = v749;
                                                        v752 = v786;
                                                        v768 = (LPVOID)v790;
                                                        while ( 1 )
                                                        {
                                                          v737 = RtlULongLongAdd(v752, 4LL, (__int64 *)&v787);
                                                          if ( v737 < 0 )
                                                            break;
                                                          if ( v787 > v750 )
                                                            goto LABEL_781;
                                                          v737 = RtlUIntAdd(4u, *v753, (int *)&lpMem);
                                                          if ( v737 < 0 )
                                                            goto LABEL_796;
                                                          v737 = RtlULongLongAdd(
                                                                   v754,
                                                                   (unsigned int)lpMem,
                                                                   (__int64 *)&pcchLength);
                                                          v820 = v756;
                                                          v775 = v755;
                                                          v768 = v751;
                                                          if ( v737 < 0 )
                                                            goto LABEL_796;
                                                          v752 = pcchLength;
                                                          v820 = v756;
                                                          v775 = v755;
                                                          v768 = v751;
                                                          if ( pcchLength > (unsigned __int64)v750 )
                                                            goto LABEL_781;
                                                          ++v774;
                                                          if ( pcchLength >= (unsigned __int64)v750 )
                                                          {
                                                            v820 = v756;
                                                            v775 = v755;
                                                            v768 = v751;
                                                            goto LABEL_783;
                                                          }
                                                        }
LABEL_791:
                                                        if ( v737 < 0 || v764 == LODWORD(v804[0]) )
                                                          goto LABEL_796;
                                                        goto LABEL_795;
                                                      }
                                                      v752 = v786;
LABEL_783:
                                                      if ( (LPVOID)v752 == v750 )
                                                      {
LABEL_784:
                                                        if ( v789 )
                                                        {
                                                          v757 = GetProcessHeap();
                                                          v758 = v773;
                                                          v737 = 0;
                                                          v759 = HeapAlloc(v757, 8u, v773);
                                                          if ( !v759 )
                                                          {
                                                            v737 = -1073741801;
                                                            goto LABEL_796;
                                                          }
                                                        }
                                                        else
                                                        {
                                                          v758 = v773;
                                                          v759 = (void *)v821;
                                                        }
                                                        if ( v779 )
                                                          memcpy_0(v759, v779, v758);
                                                        LODWORD(v804[0]) = v774;
                                                        v804[1] = v759;
                                                        goto LABEL_791;
                                                      }
LABEL_781:
                                                      v737 = -1073741811;
                                                    }
LABEL_796:
                                                    v485 = v737 | 0x10000000;
                                                    goto LABEL_611;
                                                  }
                                                }
                                              }
                                            }
                                            v768 = v732;
                                            v775 = v733;
                                            v820 = v665;
LABEL_795:
                                            v737 = -1073741762;
                                            goto LABEL_796;
                                          }
                                        }
                                      }
                                      v553 = -1073741801;
                                      v787 = (LPVOID)*((_QWORD *)v552 + 1);
                                      if ( v787 )
                                      {
                                        v570 = GetProcessHeap();
                                        HeapFree(v570, 0, v787);
                                        *((_QWORD *)v552 + 1) = 0LL;
                                      }
                                      v787 = (LPVOID)*((_QWORD *)v552 + 3);
                                      if ( v787 )
                                      {
                                        v571 = GetProcessHeap();
                                        HeapFree(v571, 0, v787);
                                        *((_QWORD *)v552 + 3) = 0LL;
                                      }
                                      v787 = (LPVOID)*((_QWORD *)v552 + 5);
                                      if ( v787 )
                                      {
                                        v572 = GetProcessHeap();
                                        HeapFree(v572, 0, v787);
                                        *((_QWORD *)v552 + 5) = 0LL;
                                      }
                                      v573 = GetProcessHeap();
                                      HeapFree(v573, 0, v552);
                                    }
                                    else
                                    {
                                      v553 = -1073741801;
                                    }
                                    v554 = (LPVOID *)v773;
                                    goto LABEL_570;
                                  }
LABEL_639:
                                  v413 = v777;
                                  v414 = v769;
                                  goto LABEL_493;
                                }
                              }
LABEL_491:
                              v413 = v420;
                              goto LABEL_492;
                            }
LABEL_104:
                            v3 = -1073741789;
                            v765 = -1073741789;
                            goto LABEL_105;
                          }
                        }
                        if ( v3 < 0 )
                          goto LABEL_105;
                        goto LABEL_108;
                      }
                      v63 = (int *)Src[1];
                      v773 = (size_t)Src[1];
                      if ( v53 )
                      {
                        do
                        {
                          v765 = RtlUIntAdd(4u, *v63, (int *)&v764);
                          v3 = v765;
                          if ( v765 < 0 )
                            goto LABEL_57;
                          v765 = RtlULongLongAdd(v64, v764, (__int64 *)&v773);
                          v3 = v765;
                          if ( v765 < 0 )
                            goto LABEL_57;
                          v63 = (int *)v773;
                        }
                        while ( v65 + 1 < v66 );
                      }
                      v765 = RtlULongLongAdd((unsigned __int64)v63, 4LL, (__int64 *)&v796);
                      v3 = v765;
                      if ( v765 < 0 )
                        goto LABEL_73;
                      if ( v67 + 3 <= (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
                      {
                        v68 = v796;
                        *v67 = 8;
                        *v68 = v11;
                        v62 = (int)Src[0];
LABEL_65:
                        LODWORD(Src[0]) = v62 + 1;
                        goto LABEL_74;
                      }
LABEL_55:
                      v3 = -1073741789;
LABEL_56:
                      v765 = v3;
                      goto LABEL_57;
                    }
                    v1 = 0LL;
LABEL_61:
                    if ( v3 < 0 )
                      goto LABEL_105;
                    goto LABEL_62;
                  }
                  while ( 1 )
                  {
                    v765 = RtlUIntAdd(4u, *v54, (int *)&v764);
                    v3 = v765;
                    if ( v765 < 0 )
                      break;
                    v765 = RtlULongLongAdd(v55, v764, (__int64 *)&v773);
                    v3 = v765;
                    if ( v765 < 0 )
                      break;
                    v54 = (int *)v773;
                    if ( v56 + 1 >= v57 )
                    {
                      v42 = 4LL;
                      goto LABEL_53;
                    }
                  }
LABEL_58:
                  LODWORD(v1) = 0;
                  goto LABEL_18;
                }
              }
              else
              {
                v45 = (int *)Src[1];
                v773 = (size_t)Src[1];
                if ( v41 )
                {
                  do
                  {
                    v765 = RtlUIntAdd(4u, *v45, (int *)&v764);
                    v3 = v765;
                    if ( v765 < 0 )
                      goto LABEL_58;
                    v765 = RtlULongLongAdd(v46, v764, (__int64 *)&v773);
                    v3 = v765;
                    if ( v765 < 0 )
                      goto LABEL_58;
                    v45 = (int *)v773;
                  }
                  while ( v47 + 1 < v48 );
                }
                v42 = 4LL;
                v49 = RtlULongLongAdd((unsigned __int64)v45, 4LL, (__int64 *)&v796);
                v37 = 0LL;
                v765 = v49;
                v3 = v49;
                if ( v49 >= 0 )
                {
                  if ( v50 + 41 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
                    goto LABEL_31;
                  v51 = v796;
                  *v50 = 160;
                  *v51 = *v7;
                  v51[1] = v7[1];
                  v51[2] = v7[2];
                  v51[3] = v7[3];
                  v51[4] = v7[4];
                  v51[5] = v7[5];
                  v51[6] = v7[6];
                  v51[7] = v7[7];
                  v51[8] = v7[8];
                  v51[9] = v7[9];
                  v44 = (int)Src[0];
                  goto LABEL_35;
                }
              }
              if ( v3 < 0 )
                goto LABEL_105;
              goto LABEL_44;
            }
          }
        }
      }
    }
LABEL_57:
    LODWORD(v1) = v766;
    goto LABEL_18;
  }
  v3 = -2147024882;
LABEL_805:
  v761 = (int)lpMem;
LABEL_806:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v782);
  if ( v3 >= 0 )
  {
    if ( v761 == 4 )
    {
      v0 = *v805;
      goto LABEL_818;
    }
    goto LABEL_814;
  }
  if ( v3 != -805306316 )
  {
    if ( v3 == -805306139 || v3 == -1073425151 )
    {
      v791 = -1073418201;
      goto LABEL_818;
    }
    if ( v3 == -805306306 )
    {
      v791 = -1073418200;
      goto LABEL_818;
    }
    v791 = v3;
    if ( v3 != -2147024774 )
      goto LABEL_818;
LABEL_814:
    v791 = -1073418210;
    goto LABEL_818;
  }
  v791 = -1073418222;
LABEL_818:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v805);
  if ( v791 < 0 )
    return 0;
  v822 = v0;
  if ( v0 - 1 <= 2 || (v762 = 0, v0 == 4) )
  {
    v762 = 1;
    if ( (int)CDesktopWatermark::s_GetLicensePolicyValueDWORD(&v822, L"Security-SPP-Reserved-TBLRemainingTime") >= 0
      && v822
      && (int)CDesktopWatermark::s_GetLicensePolicyValueDWORD(&v822, L"Security-SPP-Reserved-TBLState") >= 0
      && v822 == 1 )
    {
      return 0;
    }
  }
  return v762;
}
