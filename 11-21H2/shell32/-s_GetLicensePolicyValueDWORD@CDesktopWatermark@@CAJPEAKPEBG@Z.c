/*
 * XREFs of ?s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z @ 0x1800A2464
 * Callers:
 *     ?s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z @ 0x1800A2318 (-s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z.c)
 *     ?s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ @ 0x180534050 (-s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ.c)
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

__int64 __fastcall CDesktopWatermark::s_GetLicensePolicyValueDWORD(unsigned int *a1, const unsigned __int16 *a2)
{
  unsigned int *v3; // rsi
  unsigned int v4; // edi
  int v5; // ebx
  unsigned int *v7; // r12
  HLOCAL v8; // rax
  int v9; // r14d
  HANDLE ProcessHeap; // rax
  _OWORD *v11; // rax
  _OWORD *v12; // r15
  HANDLE v13; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // r12
  int v16; // eax
  int v17; // r9d
  int v18; // eax
  unsigned int v19; // r11d
  int v20; // eax
  unsigned int v21; // r11d
  int v22; // r10d
  int v23; // eax
  unsigned int v24; // r11d
  int v25; // r10d
  int v26; // eax
  size_t v27; // rdx
  int v28; // r10d
  HRESULT v29; // eax
  unsigned int v30; // r11d
  void *v31; // rsi
  void *v32; // r13
  HANDLE v33; // rax
  void *v34; // rsi
  HANDLE v35; // rax
  void *v36; // rsi
  HANDLE v37; // rax
  void *v38; // rsi
  HANDLE v39; // rax
  void *v40; // rsi
  HANDLE v41; // rax
  _OWORD *v42; // rax
  _OWORD *v43; // r15
  HANDLE v44; // rax
  _QWORD *v45; // rax
  _QWORD *v46; // r12
  unsigned __int64 v47; // r13
  unsigned int v48; // r10d
  int v49; // eax
  int v50; // r9d
  unsigned int v51; // r10d
  int v52; // r11d
  int v53; // eax
  int v54; // r9d
  unsigned int v55; // r10d
  int v56; // r11d
  int v57; // eax
  int v58; // r11d
  unsigned int v59; // esi
  HANDLE v60; // rax
  void *v61; // rax
  unsigned int *v62; // r9
  unsigned int v63; // r10d
  _DWORD *v64; // rax
  int v65; // r11d
  unsigned int v66; // r10d
  void *v67; // rbx
  HANDLE v68; // rax
  void *v69; // rbx
  HANDLE v70; // rax
  HANDLE v71; // rax
  HANDLE v72; // rax
  int v73; // eax
  unsigned int v74; // r11d
  int v75; // eax
  unsigned int v76; // r11d
  int v77; // r10d
  int v78; // eax
  int v79; // r10d
  unsigned int v80; // esi
  HANDLE v81; // rax
  void *v82; // rax
  _DWORD *v83; // r9
  int v84; // r11d
  _DWORD *v85; // rax
  int v86; // r11d
  __int64 v87; // rsi
  int v88; // eax
  int v89; // r11d
  unsigned int *v90; // r9
  __int64 v91; // r9
  int v92; // r10d
  unsigned int v93; // r11d
  _DWORD *v94; // r9
  _OWORD *v95; // rax
  int v96; // eax
  int v97; // r11d
  unsigned int *v98; // r9
  __int64 v99; // r9
  int v100; // r10d
  unsigned int v101; // r11d
  _DWORD *v102; // r9
  _QWORD *v103; // rax
  int v104; // eax
  size_t v105; // rdx
  int v106; // r11d
  _QWORD *v107; // rax
  const void **v108; // rcx
  unsigned int *v109; // r9
  __int64 v110; // r9
  int v111; // r10d
  unsigned int v112; // r11d
  _DWORD *v113; // r9
  unsigned int v114; // r11d
  int v115; // eax
  unsigned int *v116; // r9
  int v117; // esi
  __int64 v118; // rcx
  __int64 v119; // r9
  _DWORD *v120; // r9
  __int64 v121; // r10
  void *v122; // rcx
  int v123; // eax
  int v124; // r11d
  unsigned int v125; // r11d
  __int64 v126; // rcx
  unsigned int v127; // r9d
  unsigned int v128; // r11d
  unsigned int v129; // r11d
  unsigned int v130; // r11d
  unsigned int v131; // r11d
  _DWORD *v132; // rax
  unsigned int *v133; // r9
  __int64 v134; // r9
  int v135; // r10d
  unsigned int v136; // r11d
  _DWORD *v137; // r9
  _DWORD *v138; // rax
  unsigned int *v139; // r9
  __int64 v140; // r9
  int v141; // r10d
  unsigned int v142; // r11d
  unsigned int *v143; // r9
  unsigned __int8 *v144; // r13
  _DWORD *v145; // r15
  unsigned __int64 v146; // rdx
  unsigned int v147; // r9d
  int v148; // r14d
  unsigned int v149; // ecx
  unsigned int v150; // esi
  HANDLE v151; // rax
  _DWORD *v152; // rsi
  unsigned int v153; // r9d
  size_t v154; // rcx
  HANDLE v155; // rax
  SIZE_T v156; // r14
  unsigned __int8 v157; // al
  SIZE_T v158; // rcx
  size_t v159; // rcx
  int v160; // r11d
  unsigned __int8 *v161; // r8
  unsigned int v162; // r10d
  unsigned int v163; // edx
  unsigned int v164; // ecx
  int v165; // r11d
  char v166; // di
  int v167; // r9d
  _BYTE *v168; // rsi
  unsigned int v169; // r11d
  unsigned int v170; // r9d
  unsigned int v171; // ebx
  unsigned int v172; // ecx
  char v173; // r12
  SIZE_T v174; // rsi
  _BYTE *v175; // r13
  int v176; // r15d
  int v177; // edi
  int v178; // r12d
  unsigned __int8 *v179; // rax
  int v180; // r9d
  int v181; // r8d
  int v182; // ecx
  int v183; // r9d
  int v184; // r8d
  int v185; // r11d
  int v186; // r10d
  int v187; // edx
  int v188; // r10d
  int v189; // r11d
  int v190; // r10d
  int v191; // r11d
  unsigned int v192; // r10d
  int v193; // r11d
  int v194; // r10d
  int v195; // r11d
  int v196; // r10d
  int v197; // r11d
  int v198; // r10d
  unsigned int v199; // r11d
  unsigned int v200; // r10d
  int v201; // r11d
  int v202; // r10d
  int v203; // r11d
  int v204; // r10d
  int v205; // r11d
  int v206; // r10d
  int v207; // r11d
  int v208; // r10d
  unsigned int v209; // r11d
  int v210; // r10d
  unsigned int v211; // ecx
  int v212; // r10d
  int v213; // r11d
  int v214; // r10d
  int v215; // r11d
  int v216; // r10d
  int v217; // r11d
  int v218; // r10d
  int v219; // r11d
  unsigned int v220; // r14d
  HANDLE v221; // rax
  _QWORD *v222; // rsi
  int v223; // r14d
  HANDLE v224; // rax
  void *v225; // rax
  HANDLE v226; // rax
  _OWORD *v227; // rax
  HANDLE v228; // rax
  _QWORD *v229; // rax
  HANDLE v230; // rax
  HANDLE v231; // rax
  HANDLE v232; // rax
  HANDLE v233; // rax
  HANDLE v234; // rax
  __int64 v235; // rdx
  int v236; // r10d
  unsigned int v237; // r11d
  int v238; // r14d
  unsigned int v239; // r11d
  unsigned int v240; // esi
  HANDLE v241; // rax
  _DWORD *v242; // rax
  void *v243; // rsi
  void *v244; // rcx
  void *v245; // rcx
  unsigned int v246; // esi
  HANDLE v247; // rax
  int v248; // eax
  unsigned int v249; // ecx
  size_t v250; // r9
  int v251; // r10d
  unsigned int v252; // eax
  unsigned int v253; // r10d
  __int64 v254; // r9
  HANDLE v255; // rax
  void *v256; // rsi
  HANDLE v257; // rax
  void *v258; // rsi
  HANDLE v259; // rax
  void *v260; // rsi
  HANDLE v261; // rax
  HANDLE v262; // rax
  void *v263; // rsi
  HANDLE v264; // rax
  HANDLE v265; // rax
  _QWORD *v266; // rsi
  void *v267; // r15
  HANDLE v268; // rax
  void *v269; // r15
  HANDLE v270; // rax
  void *v271; // r15
  HANDLE v272; // rax
  HANDLE v273; // rax
  void *v274; // rsi
  HANDLE v275; // rax
  _DWORD *v276; // rsi
  __int64 v277; // r11
  int *v278; // rax
  int v279; // esi
  LPVOID *v280; // rcx
  unsigned int v281; // esi
  int v282; // r10d
  unsigned int v283; // r11d
  unsigned int v284; // r11d
  unsigned int v285; // eax
  unsigned int v286; // r11d
  unsigned int v287; // r10d
  int v288; // r14d
  unsigned int v289; // esi
  HANDLE v290; // rax
  unsigned int *v291; // rax
  void *v292; // rsi
  FARPROC v293; // rax
  int v294; // eax
  unsigned int v295; // r9d
  unsigned __int8 *v296; // rdx
  LPVOID *v297; // r8
  signed int v298; // eax
  SIZE_T v299; // rcx
  unsigned int *v300; // r10
  unsigned int *v301; // r14
  SIZE_T v302; // r15
  unsigned int *v303; // r10
  unsigned int v304; // r14d
  unsigned int v305; // r11d
  size_t v306; // rax
  SIZE_T v307; // r13
  unsigned int v308; // r10d
  HANDLE v309; // rax
  unsigned __int64 v310; // rdx
  _QWORD *v311; // r14
  unsigned int *v312; // rax
  HANDLE v313; // rax
  void *v314; // rax
  HANDLE v315; // rax
  void *v316; // rax
  const void *v317; // r15
  HANDLE v318; // rax
  void *v319; // rax
  int v320; // r14d
  _QWORD *v321; // rax
  HANDLE v322; // rax
  HANDLE v323; // rax
  HANDLE v324; // rax
  HANDLE v325; // rax
  _QWORD *v326; // rax
  unsigned int *v327; // r9
  void *v328; // r14
  _QWORD *v329; // rsi
  HANDLE v330; // rax
  void *v331; // r14
  HANDLE v332; // rax
  void *v333; // r14
  HANDLE v334; // rax
  HANDLE v335; // rax
  char v336; // r14
  _DWORD *v337; // r10
  unsigned int v338; // eax
  SIZE_T v339; // rdx
  size_t v340; // rcx
  int v341; // r8d
  unsigned int v342; // ecx
  unsigned int v343; // r14d
  unsigned int v344; // r11d
  char v345; // di
  unsigned __int8 *v346; // rbx
  int v347; // r9d
  unsigned int v348; // r11d
  unsigned int v349; // r14d
  unsigned int v350; // r9d
  unsigned int v351; // ecx
  _BYTE *v352; // rdx
  char v353; // si
  _BYTE *v354; // r15
  unsigned int v355; // ebx
  unsigned __int8 *v356; // r13
  size_t v357; // rsi
  int v358; // r10d
  unsigned int v359; // r12d
  int v360; // eax
  int v361; // r9d
  int v362; // r8d
  int v363; // ecx
  int v364; // r9d
  int v365; // r11d
  int v366; // r8d
  unsigned int v367; // r14d
  int v368; // r11d
  unsigned int v369; // r14d
  int v370; // r11d
  int v371; // r14d
  unsigned int v372; // r11d
  int v373; // r14d
  int v374; // r11d
  int v375; // r14d
  unsigned int v376; // r11d
  int v377; // r14d
  int v378; // r11d
  unsigned int v379; // r14d
  int v380; // r11d
  int v381; // r14d
  int v382; // r11d
  int v383; // r14d
  int v384; // r11d
  int v385; // r14d
  int v386; // r11d
  int v387; // r14d
  unsigned int v388; // r11d
  int v389; // r14d
  int v390; // edx
  int v391; // ecx
  int v392; // r14d
  int v393; // edx
  int v394; // r11d
  int v395; // r11d
  int v396; // r14d
  int v397; // r11d
  int v398; // r14d
  int v399; // r11d
  int v400; // r14d
  unsigned __int64 v401; // rcx
  void *v402; // r9
  void *v403; // rsi
  int v404; // eax
  void *v405; // r10
  void *v406; // r9
  int v407; // eax
  int v408; // eax
  void *v409; // r10
  void *v410; // r9
  int v411; // eax
  int v412; // eax
  void *v413; // rcx
  void *v414; // r9
  void *v415; // r10
  void *v416; // r11
  unsigned int *v417; // r11
  __int64 v418; // r11
  int v419; // eax
  void *v420; // r10
  size_t v421; // rax
  HANDLE v422; // rax
  SIZE_T v423; // rsi
  HANDLE v424; // rax
  unsigned int v425; // r9d
  __int64 v426; // r11
  int v427; // r9d
  __int64 v428; // r11
  LPVOID *v429; // rax
  LPVOID *v430; // rcx
  unsigned int v431; // r10d
  int v432; // r9d
  int v433; // r9d
  __int64 v434; // r11
  LPVOID *v435; // rax
  int v436; // r13d
  LPVOID *v437; // rcx
  unsigned int v438; // r10d
  int v439; // r9d
  LPVOID *v440; // rcx
  unsigned int v441; // r15d
  int v442; // r9d
  int v443; // r9d
  unsigned int *v444; // rax
  LPVOID *v445; // rcx
  unsigned int v446; // r12d
  unsigned int v447; // r15d
  int v448; // r9d
  int v449; // eax
  int v450; // r9d
  size_t v451; // r10
  const void *v452; // r11
  unsigned int *v453; // rax
  unsigned int v454; // ecx
  unsigned int *v455; // r9
  __int64 v456; // r9
  int v457; // r10d
  unsigned int v458; // r11d
  _DWORD *v459; // r9
  _OWORD *v460; // rax
  __int64 v461; // rcx
  int v462; // r9d
  unsigned int v463; // r10d
  unsigned int *v464; // r10
  __int64 v465; // r10
  unsigned int v466; // r9d
  int v467; // r11d
  _DWORD *v468; // r10
  _QWORD *v469; // rax
  int v470; // r9d
  unsigned int v471; // r10d
  unsigned int *v472; // r10
  __int64 v473; // r10
  unsigned int v474; // r9d
  int v475; // r11d
  _DWORD *v476; // r10
  _QWORD *v477; // rax
  __int64 v478; // rcx
  unsigned int v479; // r9d
  unsigned __int8 *v480; // r13
  const void **v481; // r15
  _DWORD *v482; // r12
  unsigned __int64 v483; // rdx
  int v484; // esi
  unsigned int v485; // r9d
  unsigned int v486; // ecx
  unsigned int v487; // esi
  HANDLE v488; // rax
  _DWORD *v489; // rax
  unsigned int v490; // r11d
  size_t v491; // rcx
  __int64 v492; // r9
  HANDLE v493; // rax
  int v494; // esi
  SIZE_T v495; // rsi
  unsigned __int8 v496; // al
  SIZE_T v497; // rcx
  SIZE_T v498; // rcx
  int v499; // r11d
  unsigned __int8 *v500; // r8
  unsigned int v501; // r10d
  int v502; // edx
  unsigned int v503; // ecx
  int v504; // r11d
  char v505; // bl
  int v506; // r9d
  _BYTE *v507; // rdi
  unsigned int v508; // r11d
  unsigned int v509; // r9d
  unsigned int v510; // ecx
  char v511; // r15
  SIZE_T v512; // rdx
  unsigned __int8 *v513; // r14
  int v514; // esi
  SIZE_T v515; // rdi
  int v516; // r12d
  int v517; // r15d
  _BYTE *v518; // rax
  int v519; // r9d
  int v520; // r8d
  int v521; // ecx
  int v522; // r9d
  int v523; // r8d
  int v524; // r11d
  int v525; // edx
  int v526; // r11d
  int v527; // r10d
  int v528; // r11d
  unsigned int v529; // r10d
  int v530; // r11d
  int v531; // r10d
  int v532; // r11d
  int v533; // r10d
  int v534; // r11d
  int v535; // r10d
  unsigned int v536; // r11d
  unsigned int v537; // r10d
  int v538; // r11d
  int v539; // r10d
  int v540; // r11d
  int v541; // r10d
  int v542; // r11d
  int v543; // r10d
  int v544; // r11d
  int v545; // r10d
  unsigned int v546; // r11d
  int v547; // r10d
  unsigned int v548; // r11d
  int v549; // r10d
  int v550; // r11d
  int v551; // r11d
  int v552; // r10d
  int v553; // r11d
  int v554; // r10d
  int v555; // r11d
  int v556; // r10d
  int v557; // r11d
  unsigned int v558; // esi
  HANDLE v559; // rax
  unsigned int *v560; // rax
  unsigned int *v561; // rbx
  int v562; // esi
  LPVOID *v563; // rbx
  HANDLE v564; // rax
  HANDLE v565; // rax
  HANDLE v566; // rax
  HANDLE v567; // rax
  HANDLE v568; // rax
  __int64 v569; // rdx
  int v570; // esi
  unsigned int v571; // r11d
  unsigned int v572; // r11d
  HANDLE v573; // rax
  void *v574; // rax
  HANDLE v575; // rax
  _OWORD *v576; // rax
  HANDLE v577; // rax
  _QWORD *v578; // rax
  HANDLE v579; // rax
  HANDLE v580; // rax
  HANDLE v581; // rax
  HANDLE v582; // rax
  unsigned int v583; // ebx
  HANDLE v584; // rax
  _DWORD *v585; // rax
  void *v586; // rbx
  LPVOID v587; // rcx
  LPVOID v588; // rcx
  unsigned int v589; // ebx
  HANDLE v590; // rax
  int v591; // eax
  unsigned int v592; // ecx
  void *v593; // r9
  int v594; // r11d
  unsigned int v595; // eax
  HANDLE v596; // rax
  void *v597; // rbx
  HANDLE v598; // rax
  void *v599; // rbx
  HANDLE v600; // rax
  void *v601; // rbx
  HANDLE v602; // rax
  HANDLE v603; // rax
  void *v604; // rbx
  HANDLE v605; // rax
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
  unsigned int v617; // r10d
  __int64 v618; // r9
  unsigned int *v619; // rcx
  unsigned int v620; // ebx
  int v621; // r10d
  unsigned int v622; // r11d
  unsigned int v623; // eax
  unsigned int v624; // r10d
  unsigned int v625; // ebx
  HANDLE v626; // rax
  _DWORD *v627; // rax
  SIZE_T v628; // rbx
  FARPROC ProcAddress; // rax
  int v630; // eax
  unsigned int v631; // r9d
  unsigned __int8 *v632; // rdx
  const void **v633; // r8
  signed int LastError; // eax
  SIZE_T v635; // rcx
  _DWORD *v636; // r10
  unsigned int *v637; // rsi
  SIZE_T v638; // r15
  unsigned int *v639; // r10
  unsigned int v640; // esi
  unsigned int v641; // r11d
  LPVOID v642; // rax
  SIZE_T v643; // r13
  unsigned int v644; // r10d
  HANDLE v645; // rax
  unsigned __int64 v646; // rdx
  SIZE_T v647; // rsi
  _DWORD *v648; // rax
  HANDLE v649; // rax
  void *v650; // rax
  HANDLE v651; // rax
  void *v652; // rax
  const void *v653; // r15
  HANDLE v654; // rax
  void *v655; // rax
  int v656; // esi
  size_t v657; // rax
  HANDLE v658; // rax
  HANDLE v659; // rax
  HANDLE v660; // rax
  HANDLE v661; // rax
  SIZE_T v662; // rax
  unsigned int *v663; // r9
  void *v664; // rsi
  _QWORD *v665; // rbx
  HANDLE v666; // rax
  void *v667; // rsi
  HANDLE v668; // rax
  void *v669; // rsi
  HANDLE v670; // rax
  HANDLE v671; // rax
  char v672; // si
  DirectUI *v673; // r11
  unsigned __int8 v674; // al
  unsigned __int8 *v675; // r10
  char *v676; // r9
  int v677; // r8d
  int v678; // edx
  unsigned int v679; // esi
  unsigned int v680; // ecx
  char v681; // r14
  int v682; // r11d
  int v683; // r9d
  int v684; // ecx
  unsigned int v685; // edi
  unsigned int v686; // esi
  int v687; // ecx
  unsigned int v688; // r9d
  _BYTE *v689; // rdx
  char v690; // al
  _BYTE *v691; // r15
  int v692; // r11d
  unsigned __int8 *v693; // r13
  size_t v694; // rbx
  unsigned int v695; // r12d
  int v696; // r14d
  unsigned int v697; // eax
  int v698; // r10d
  int v699; // r9d
  int v700; // ecx
  int v701; // r10d
  int v702; // esi
  int v703; // r9d
  int v704; // r8d
  int v705; // esi
  unsigned int v706; // r8d
  int v707; // esi
  int v708; // r8d
  unsigned int v709; // esi
  int v710; // r8d
  int v711; // esi
  int v712; // r8d
  unsigned int v713; // esi
  int v714; // r8d
  int v715; // esi
  unsigned int v716; // r8d
  int v717; // esi
  int v718; // r8d
  int v719; // esi
  unsigned int v720; // r8d
  int v721; // esi
  int v722; // r8d
  int v723; // esi
  unsigned int v724; // r8d
  int v725; // edx
  int v726; // esi
  int v727; // esi
  int v728; // edx
  int v729; // esi
  int v730; // edx
  int v731; // esi
  int v732; // edx
  size_t i; // rcx
  SIZE_T v734; // r10
  SIZE_T v735; // r9
  void *v736; // rbx
  int v737; // eax
  void *v738; // r11
  int v739; // esi
  SIZE_T v740; // r9
  const void **v741; // rbx
  __int64 v742; // r10
  int v743; // eax
  int v744; // eax
  void *v745; // r11
  SIZE_T v746; // r9
  __int64 v747; // r10
  int v748; // eax
  int v749; // eax
  __int64 v750; // r15
  void *v751; // rcx
  SIZE_T v752; // r9
  __int64 v753; // r10
  void *v754; // r11
  SIZE_T v755; // rcx
  SIZE_T v756; // rbx
  unsigned int *v757; // rcx
  unsigned __int64 v758; // r11
  SIZE_T v759; // r9
  void *v760; // r10
  unsigned int *v761; // r11
  HANDLE v762; // rax
  size_t v763; // rbx
  HANDLE v764; // rax
  int v765; // ebx
  unsigned int v766; // [rsp+30h] [rbp-D0h] BYREF
  void *v767; // [rsp+38h] [rbp-C8h]
  unsigned int v768; // [rsp+40h] [rbp-C0h]
  _DWORD dwBytes[3]; // [rsp+44h] [rbp-BCh] BYREF
  LPVOID *v770; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int8 v771; // [rsp+58h] [rbp-A8h]
  SIZE_T v772; // [rsp+60h] [rbp-A0h] BYREF
  size_t v773; // [rsp+68h] [rbp-98h] BYREF
  LPVOID v774; // [rsp+70h] [rbp-90h]
  void *v775; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v776; // [rsp+80h] [rbp-80h]
  SIZE_T Size; // [rsp+88h] [rbp-78h] BYREF
  size_t pcchLength; // [rsp+90h] [rbp-70h] BYREF
  SIZE_T v779; // [rsp+98h] [rbp-68h]
  void *v780; // [rsp+A0h] [rbp-60h] BYREF
  LPVOID lpMem[2]; // [rsp+A8h] [rbp-58h] BYREF
  LPVOID v782; // [rsp+B8h] [rbp-48h] BYREF
  void *v783; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int *v784; // [rsp+C8h] [rbp-38h] BYREF
  size_t v785; // [rsp+D0h] [rbp-30h] BYREF
  LPVOID v786; // [rsp+D8h] [rbp-28h]
  SIZE_T v787; // [rsp+E0h] [rbp-20h] BYREF
  int v788; // [rsp+E8h] [rbp-18h]
  SIZE_T v789; // [rsp+F0h] [rbp-10h]
  SIZE_T v790; // [rsp+F8h] [rbp-8h]
  unsigned int v791; // [rsp+100h] [rbp+0h] BYREF
  unsigned int v792; // [rsp+104h] [rbp+4h] BYREF
  LPVOID v793[2]; // [rsp+108h] [rbp+8h]
  const void **v794; // [rsp+118h] [rbp+18h] BYREF
  unsigned int v795; // [rsp+120h] [rbp+20h] BYREF
  unsigned int v796; // [rsp+124h] [rbp+24h] BYREF
  unsigned int v797; // [rsp+128h] [rbp+28h] BYREF
  unsigned int v798; // [rsp+12Ch] [rbp+2Ch]
  int v799; // [rsp+130h] [rbp+30h]
  unsigned int v800; // [rsp+134h] [rbp+34h] BYREF
  LPVOID v801[2]; // [rsp+138h] [rbp+38h]
  int v802; // [rsp+148h] [rbp+48h]
  unsigned int *v803; // [rsp+150h] [rbp+50h] BYREF
  void *v804; // [rsp+158h] [rbp+58h]
  unsigned int *v805; // [rsp+160h] [rbp+60h]
  HMODULE phModule; // [rsp+178h] [rbp+78h] BYREF
  HMODULE hModule; // [rsp+188h] [rbp+88h] BYREF
  _QWORD v808[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  unsigned int v809; // [rsp+1B0h] [rbp+B0h]
  unsigned int v810; // [rsp+1B4h] [rbp+B4h]
  int v811; // [rsp+1B8h] [rbp+B8h]
  _QWORD v812[2]; // [rsp+1C0h] [rbp+C0h] BYREF
  unsigned int v813; // [rsp+1D0h] [rbp+D0h]
  unsigned int v814; // [rsp+1D4h] [rbp+D4h]
  int v815; // [rsp+1D8h] [rbp+D8h]
  __int64 v816; // [rsp+1F0h] [rbp+F0h]
  __int64 v817; // [rsp+208h] [rbp+108h]
  void *Src; // [rsp+220h] [rbp+120h] BYREF
  void *v819; // [rsp+228h] [rbp+128h]
  LPVOID v820; // [rsp+230h] [rbp+130h] BYREF

  v805 = a1;
  v798 = 0;
  v803 = 0LL;
  v3 = a1;
  v4 = 0;
  if ( !a2 )
  {
    v5 = -2147024809;
    goto LABEL_5;
  }
  v799 = 0;
  LODWORD(v7) = 0;
  v784 = 0LL;
  v768 = 0;
  v8 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v784, v8);
  v804 = v784;
  if ( v784 )
  {
    v790 = 0LL;
    v787 = 0LL;
    *(_OWORD *)lpMem = 0LL;
    *(_OWORD *)v793 = 0LL;
    ProcessHeap = GetProcessHeap();
    v11 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v788 = -1;
    v12 = v11;
    if ( !v11 )
    {
      v9 = -1073741801;
LABEL_449:
      LODWORD(v767) = v9;
      goto LABEL_28;
    }
    v790 = (SIZE_T)v11;
    *v11 = xmmword_180755AC0[0];
    v11[1] = xmmword_180755AC0[1];
    v11[2] = xmmword_180755AC0[2];
    v11[3] = xmmword_180755AC0[3];
    v11[4] = xmmword_180755AC0[4];
    v11[5] = xmmword_180755AC0[5];
    v11[6] = xmmword_180755AC0[6];
    v11[7] = xmmword_180755AC0[7];
    v11[8] = xmmword_180755AC0[8];
    v11[9] = xmmword_180755AC0[9];
    v13 = GetProcessHeap();
    v14 = HeapAlloc(v13, 8u, 8uLL);
    v15 = v14;
    if ( !v14 )
      goto LABEL_64;
    *v14 = qword_180755A10;
    v787 = (SIZE_T)v14;
    v794 = (const void **)__rdtsc();
    LODWORD(v772) = 0;
    v16 = RtlUIntAdd(4LL, 4LL, &v766);
    v17 = 0;
    LODWORD(v767) = v16;
    v9 = v16;
    if ( v16 >= 0 )
    {
      v18 = RtlUIntAdd(0LL, v766, &v772);
      v9 = v18 | 0x10000000;
      LODWORD(v767) = v18 | 0x10000000;
      if ( v18 < 0 )
        goto LABEL_68;
      LODWORD(v767) = RtlUIntAdd(v19, 160LL, &v766);
      v9 = (int)v767;
      if ( (int)v767 >= 0 )
      {
        v20 = RtlUIntAdd((unsigned int)v772, v766, &v772);
        v9 = v22 | v20;
        LODWORD(v767) = v22 | v20;
        if ( (v22 | v20) < 0 )
          goto LABEL_68;
        LODWORD(v767) = RtlUIntAdd(v21, 8LL, &v766);
        v9 = (int)v767;
        if ( (int)v767 >= 0 )
        {
          v23 = RtlUIntAdd((unsigned int)v772, v766, &v772);
          v9 = v25 | v23;
          LODWORD(v767) = v25 | v23;
          if ( (v25 | v23) < 0 )
            goto LABEL_68;
          LODWORD(v767) = RtlUIntAdd(v24, 8LL, &v766);
          v9 = (int)v767;
          if ( (int)v767 >= 0 )
          {
            v26 = RtlUIntAdd((unsigned int)v772, v766, &v772);
            v9 = v28 | v26;
            LODWORD(v767) = v28 | v26;
            if ( (v28 | v26) >= 0 )
            {
              v29 = StringCchLengthW(a2, v27, &pcchLength);
              v17 = 0;
              if ( v29 < 0 )
              {
                v9 = -1073741762;
                LODWORD(v767) = -1073741762;
                goto LABEL_27;
              }
              LODWORD(v767) = RtlUIntAdd(v30, (unsigned int)(2 * (pcchLength + 1)), &v766);
              v9 = (int)v767;
              if ( (int)v767 < 0 )
                goto LABEL_27;
              v73 = RtlUIntAdd((unsigned int)v772, v766, &v772);
              v9 = v73 | 0x10000000;
              LODWORD(v767) = v73 | 0x10000000;
              if ( v73 >= 0 )
              {
                LODWORD(v767) = RtlUIntAdd(v74, v74, &v766);
                v9 = (int)v767;
                if ( (int)v767 < 0 )
                  goto LABEL_27;
                v75 = RtlUIntAdd((unsigned int)v772, v766, &v772);
                v9 = v77 | v75;
                LODWORD(v767) = v77 | v75;
                if ( (v77 | v75) >= 0 )
                {
                  LODWORD(v767) = RtlUIntAdd(v76, v76, &v766);
                  v9 = (int)v767;
                  if ( (int)v767 < 0 )
                    goto LABEL_27;
                  v78 = RtlUIntAdd((unsigned int)v772, v766, &v772);
                  v9 = v79 | v78;
                  LODWORD(v767) = v79 | v78;
                  if ( (v79 | v78) >= 0 )
                  {
                    HIDWORD(lpMem[0]) = v772;
                    v80 = v772;
                    v81 = GetProcessHeap();
                    v82 = HeapAlloc(v81, 8u, v80);
                    if ( v82 )
                    {
                      lpMem[1] = v82;
                      LODWORD(lpMem[0]) = 0;
                      v9 = RtlULongLongAdd(v82, 4LL, &v783);
                      LODWORD(v767) = v9;
                      if ( v9 < 0 )
                      {
LABEL_503:
                        LODWORD(v7) = 0;
                        goto LABEL_28;
                      }
                      if ( v83 + 2 > (_DWORD *)((char *)v83 + HIDWORD(lpMem[0])) )
                        goto LABEL_82;
                      v85 = v783;
                      *v83 = v84;
                      *v85 = 0;
                      v86 = ++LODWORD(lpMem[0]);
                      if ( lpMem[1] )
                      {
                        v90 = (unsigned int *)lpMem[1];
                        v773 = (size_t)lpMem[1];
                        if ( v86 )
                        {
                          while ( 1 )
                          {
                            LODWORD(v767) = RtlUIntAdd(4LL, *v90, &v766);
                            v9 = (int)v767;
                            if ( (int)v767 < 0 )
                              break;
                            LODWORD(v767) = RtlULongLongAdd(v91, v766, &v773);
                            v9 = (int)v767;
                            if ( (int)v767 < 0 )
                              break;
                            v90 = (unsigned int *)v773;
                            if ( v92 + 1 >= v93 )
                              goto LABEL_87;
                          }
                          LODWORD(v7) = 0;
                          goto LABEL_28;
                        }
LABEL_87:
                        v87 = 4LL;
                        LODWORD(v767) = RtlULongLongAdd(v90, 4LL, &v783);
                        v9 = (int)v767;
                        if ( (int)v767 >= 0 )
                        {
                          if ( v94 + 41 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
                            goto LABEL_82;
                          v95 = v783;
                          *v94 = 160;
                          *v95 = *v12;
                          v95[1] = v12[1];
                          v95[2] = v12[2];
                          v95[3] = v12[3];
                          v95[4] = v12[4];
                          v95[5] = v12[5];
                          v95[6] = v12[6];
                          v95[7] = v12[7];
                          v95[8] = v12[8];
                          v95[9] = v12[9];
                          v89 = ++LODWORD(lpMem[0]);
LABEL_92:
                          if ( lpMem[1] )
                          {
                            v98 = (unsigned int *)lpMem[1];
                            v773 = (size_t)lpMem[1];
                            if ( v89 )
                            {
                              do
                              {
                                LODWORD(v767) = RtlUIntAdd(4LL, *v98, &v766);
                                v9 = (int)v767;
                                if ( (int)v767 < 0 )
                                  goto LABEL_68;
                                LODWORD(v767) = RtlULongLongAdd(v99, v766, &v773);
                                v9 = (int)v767;
                                if ( (int)v767 < 0 )
                                  goto LABEL_68;
                                v98 = (unsigned int *)v773;
                              }
                              while ( v100 + 1 < v101 );
                            }
                            LODWORD(v767) = RtlULongLongAdd(v98, 4LL, &v783);
                            v9 = (int)v767;
                            if ( (int)v767 >= 0 )
                            {
                              if ( v102 + 3 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
                                goto LABEL_82;
                              v103 = v783;
                              *v102 = 8;
                              *v103 = *v15;
                              v97 = ++LODWORD(lpMem[0]);
                              v7 = 0LL;
                              goto LABEL_105;
                            }
                            v7 = 0LL;
                          }
                          else
                          {
                            v7 = 0LL;
                            LODWORD(v767) = RtlUIntAdd(4LL, 8LL, &v766);
                            v9 = (int)v767;
                            if ( (int)v767 < 0 )
                              goto LABEL_28;
                            v96 = RtlUIntAdd(HIDWORD(lpMem[0]), v766, (char *)lpMem + 4);
                            v97 = (int)lpMem[0];
                            v9 = v96;
                            LODWORD(v767) = v96;
                            if ( v96 >= 0 )
                            {
                              v97 = ++LODWORD(lpMem[0]);
LABEL_105:
                              if ( !lpMem[1] )
                              {
                                LODWORD(v767) = RtlUIntAdd(4LL, 8LL, &v766);
                                v9 = (int)v767;
                                if ( (int)v767 < 0 )
                                  goto LABEL_68;
                                v104 = RtlUIntAdd(HIDWORD(lpMem[0]), v766, (char *)lpMem + 4);
                                v106 = (int)lpMem[0];
                                v9 = v104;
                                LODWORD(v767) = v104;
                                if ( v104 < 0 )
                                  goto LABEL_108;
LABEL_111:
                                LODWORD(lpMem[0]) = v106 + 1;
                                goto LABEL_109;
                              }
                              v109 = (unsigned int *)lpMem[1];
                              v773 = (size_t)lpMem[1];
                              if ( v97 )
                              {
                                do
                                {
                                  LODWORD(v767) = RtlUIntAdd(4LL, *v109, &v766);
                                  v9 = (int)v767;
                                  if ( (int)v767 < 0 )
                                    goto LABEL_68;
                                  LODWORD(v767) = RtlULongLongAdd(v110, v766, &v773);
                                  v9 = (int)v767;
                                  if ( (int)v767 < 0 )
                                    goto LABEL_68;
                                  v109 = (unsigned int *)v773;
                                }
                                while ( v111 + 1 < v112 );
                              }
                              LODWORD(v767) = RtlULongLongAdd(v109, 4LL, &v783);
                              v9 = (int)v767;
                              if ( (int)v767 < 0 )
                              {
LABEL_108:
                                if ( v9 < 0 )
                                  goto LABEL_68;
LABEL_109:
                                if ( StringCchLengthW(a2, v105, &v773) < 0 )
                                {
                                  v9 = -1073741762;
                                  goto LABEL_66;
                                }
                                LODWORD(v767) = RtlULongLongAdd(v773, 1LL, &v773);
                                v9 = (int)v767;
                                if ( (int)v767 >= 0 )
                                {
                                  if ( 2 * (_DWORD)v773 )
                                  {
                                    if ( lpMem[1] )
                                    {
                                      v116 = (unsigned int *)lpMem[1];
                                      v117 = 0;
                                      v773 = (size_t)lpMem[1];
                                      if ( v114 )
                                      {
                                        while ( 1 )
                                        {
                                          LODWORD(v767) = RtlUIntAdd(4LL, *v116, &v766);
                                          v9 = (int)v767;
                                          if ( (int)v767 < 0 )
                                          {
                                            v87 = v118;
                                            goto LABEL_136;
                                          }
                                          LODWORD(v767) = RtlULongLongAdd(v119, v766, &v773);
                                          v9 = (int)v767;
                                          if ( (int)v767 < 0 )
                                            break;
                                          v116 = (unsigned int *)v773;
                                          if ( ++v117 >= v114 )
                                            goto LABEL_129;
                                        }
                                        v87 = 4LL;
                                      }
                                      else
                                      {
LABEL_129:
                                        v87 = 4LL;
                                        LODWORD(v767) = RtlULongLongAdd(v116, 4LL, &v783);
                                        v9 = (int)v767;
                                        if ( (int)v767 >= 0 )
                                        {
                                          if ( (char *)v120 + v121 + 4 <= (char *)lpMem[1] + HIDWORD(lpMem[0]) )
                                          {
                                            v122 = v783;
                                            *v120 = v121;
                                            memcpy_0(v122, a2, (unsigned int)v121);
                                            v114 = ++LODWORD(lpMem[0]);
                                          }
                                          else
                                          {
                                            v9 = -1073741789;
                                            LODWORD(v767) = -1073741789;
                                          }
                                        }
                                      }
                                    }
                                    else
                                    {
                                      LODWORD(v767) = RtlUIntAdd(4LL, (unsigned int)(2 * v773), &v766);
                                      v9 = (int)v767;
                                      if ( (int)v767 >= 0 )
                                      {
                                        v115 = RtlUIntAdd(HIDWORD(lpMem[0]), v766, (char *)lpMem + 4);
                                        v114 = (unsigned int)lpMem[0];
                                        v9 = v115;
                                        LODWORD(v767) = v115;
                                        if ( v115 >= 0 )
                                        {
                                          v114 = LODWORD(lpMem[0]) + 1;
                                          LODWORD(v767) = 0;
                                          ++LODWORD(lpMem[0]);
                                          v9 = 0;
                                        }
                                      }
                                    }
                                  }
                                  else
                                  {
                                    v9 = -1073741811;
                                    LODWORD(v767) = -1073741811;
                                  }
                                }
LABEL_136:
                                if ( v9 < 0 )
                                  goto LABEL_68;
                                if ( lpMem[1] )
                                {
                                  v133 = (unsigned int *)lpMem[1];
                                  v773 = (size_t)lpMem[1];
                                  if ( v114 )
                                  {
                                    do
                                    {
                                      LODWORD(v767) = RtlUIntAdd((unsigned int)v87, *v133, &v766);
                                      v9 = (int)v767;
                                      if ( (int)v767 < 0 )
                                        goto LABEL_68;
                                      LODWORD(v767) = RtlULongLongAdd(v134, v766, &v773);
                                      v9 = (int)v767;
                                      if ( (int)v767 < 0 )
                                        goto LABEL_68;
                                      v133 = (unsigned int *)v773;
                                    }
                                    while ( v135 + 1 < v136 );
                                  }
                                  LODWORD(v767) = RtlULongLongAdd(v133, v87, &v783);
                                  v9 = (int)v767;
                                  if ( (int)v767 < 0 )
                                  {
LABEL_140:
                                    if ( v9 < 0 )
                                      goto LABEL_68;
                                    goto LABEL_141;
                                  }
                                  if ( v137 + 2 > (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
                                    goto LABEL_67;
                                  v132 = v783;
                                  *v137 = v87;
                                  *v132 = 0;
                                  v124 = (int)lpMem[0];
                                }
                                else
                                {
                                  LODWORD(v767) = RtlUIntAdd((unsigned int)v87, (unsigned int)v87, &v766);
                                  v9 = (int)v767;
                                  if ( (int)v767 < 0 )
                                    goto LABEL_68;
                                  v123 = RtlUIntAdd(HIDWORD(lpMem[0]), v766, (char *)lpMem + 4);
                                  v124 = (int)lpMem[0];
                                  v9 = v123;
                                  LODWORD(v767) = v123;
                                  if ( v123 < 0 )
                                    goto LABEL_140;
                                }
                                LODWORD(lpMem[0]) = ++v124;
LABEL_141:
                                if ( !lpMem[1] )
                                {
                                  LODWORD(v767) = RtlUIntAdd(4LL, 4LL, &v766);
                                  v9 = (int)v767;
                                  if ( (int)v767 < 0 )
                                    goto LABEL_68;
                                  LODWORD(v767) = RtlUIntAdd(HIDWORD(lpMem[0]), v766, (char *)lpMem + 4);
                                  v9 = (int)v767;
                                  if ( (int)v767 < 0 )
                                    goto LABEL_144;
LABEL_166:
                                  ++LODWORD(lpMem[0]);
LABEL_145:
                                  LODWORD(v767) = RtlUIntAdd(v125, v125, &v766);
                                  v9 = (int)v767;
                                  if ( (int)v767 < 0 )
                                    goto LABEL_68;
                                  LODWORD(v772) = v766;
                                  LODWORD(v767) = RtlUIntAdd(v126, 8LL, &v766);
                                  v9 = (int)v767;
                                  if ( (int)v767 < 0 )
                                    goto LABEL_68;
                                  LODWORD(v767) = RtlUIntAdd(v127, v766, &v772);
                                  v9 = (int)v767;
                                  if ( (int)v767 < 0 )
                                    goto LABEL_174;
                                  LODWORD(v767) = RtlUIntAdd(v128, v128, &v766);
                                  v9 = (int)v767;
                                  if ( (int)v767 < 0 )
                                    goto LABEL_68;
                                  LODWORD(v767) = RtlUIntAdd((unsigned int)v772, v766, &v772);
                                  v9 = (int)v767;
                                  if ( (int)v767 < 0 )
                                    goto LABEL_174;
                                  LODWORD(v767) = RtlUIntAdd(v129, v129, &v766);
                                  v9 = (int)v767;
                                  if ( (int)v767 < 0 )
                                    goto LABEL_68;
                                  LODWORD(v767) = RtlUIntAdd((unsigned int)v772, v766, &v772);
                                  v9 = (int)v767;
                                  if ( (int)v767 < 0 )
                                    goto LABEL_174;
                                  LODWORD(v767) = RtlUIntAdd(v130, v130, &v766);
                                  v9 = (int)v767;
                                  if ( (int)v767 < 0 )
                                    goto LABEL_68;
                                  LODWORD(v767) = RtlUIntAdd((unsigned int)v772, v766, &v772);
                                  v9 = (int)v767;
                                  if ( (int)v767 < 0 )
                                    goto LABEL_174;
                                  LODWORD(v767) = RtlUIntAdd(v131, v131, &v766);
                                  v9 = (int)v767;
                                  if ( (int)v767 < 0 )
                                    goto LABEL_68;
                                  LODWORD(v767) = RtlUIntAdd((unsigned int)v772, v766, &v772);
                                  v9 = (int)v767;
                                  if ( (int)v767 < 0 )
                                  {
LABEL_174:
                                    if ( v9 < 0 )
                                      goto LABEL_68;
                                    dwBytes[0] = v802;
                                  }
                                  else
                                  {
                                    dwBytes[0] = v772;
                                  }
                                  v779 = 0LL;
                                  v774 = 0LL;
                                  v144 = 0LL;
                                  v820 = 0LL;
                                  v145 = 0LL;
                                  v770 = 0LL;
                                  *(_QWORD *)&dwBytes[1] = 0LL;
                                  v776 = 0;
                                  pcchLength = __rdtsc();
                                  v791 = 8;
                                  v148 = RtlUIntAdd(8LL, HIDWORD(lpMem[0]), &v791);
                                  if ( v148 >= 0 )
                                  {
                                    v149 = (v791 + 7) & 0xFFFFFFF8;
                                    if ( v149 < v791 )
                                    {
                                      v9 = -805306219;
                                      goto LABEL_66;
                                    }
                                    v791 = (v791 + 7) & 0xFFFFFFF8;
                                    v150 = v149;
                                    v151 = GetProcessHeap();
                                    v152 = HeapAlloc(v151, 8u, v150);
                                    if ( !v152 )
                                    {
                                      v9 = -805306345;
                                      goto LABEL_66;
                                    }
                                    v773 = (size_t)v152;
                                    *v152 = lpMem[0];
                                    v148 = RtlULongLongAdd(v152, 4LL, &v773);
                                    if ( v148 < 0
                                      || (v154 = v773,
                                          *(_DWORD *)v773 = HIDWORD(lpMem[0]),
                                          v148 = RtlULongLongAdd(v154, v153, &v773),
                                          v148 < 0) )
                                    {
                                      v155 = GetProcessHeap();
                                      HeapFree(v155, 0, v152);
                                      v147 = 0;
                                    }
                                    else
                                    {
                                      *(_QWORD *)((char *)v152 + v791 - 8) = pcchLength;
                                      memcpy_0((void *)v773, lpMem[1], HIDWORD(lpMem[0]));
                                      v147 = v791;
                                      v144 = (unsigned __int8 *)v152;
                                      v779 = (SIZE_T)v152;
                                    }
                                  }
                                  v9 = v148 | 0x10000000;
                                  LODWORD(v767) = v9;
                                  if ( v9 < 0 )
                                    goto LABEL_253;
                                  if ( v144 )
                                  {
                                    v156 = v147;
                                    v789 = v147;
                                    if ( !v147
                                      || (Size = v147 + 8LL, (Src = DirectUI::HAlloc((DirectUI *)Size, v146)) == 0LL) )
                                    {
                                      v9 = -805306367;
                                      LODWORD(v767) = -805306367;
LABEL_254:
                                      v255 = GetProcessHeap();
                                      HeapFree(v255, 0, v144);
LABEL_255:
                                      if ( v145 )
                                      {
                                        v256 = (void *)*((_QWORD *)v145 + 1);
                                        if ( v256 )
                                        {
                                          v257 = GetProcessHeap();
                                          HeapFree(v257, 0, v256);
                                          *((_QWORD *)v145 + 1) = 0LL;
                                        }
                                        v258 = (void *)*((_QWORD *)v145 + 3);
                                        if ( v258 )
                                        {
                                          v259 = GetProcessHeap();
                                          HeapFree(v259, 0, v258);
                                          *((_QWORD *)v145 + 3) = 0LL;
                                        }
                                        v260 = (void *)*((_QWORD *)v145 + 5);
                                        if ( v260 )
                                        {
                                          v261 = GetProcessHeap();
                                          HeapFree(v261, 0, v260);
                                          *((_QWORD *)v145 + 5) = 0LL;
                                        }
                                        v262 = GetProcessHeap();
                                        HeapFree(v262, 0, v145);
                                      }
                                      v263 = *(void **)&dwBytes[1];
                                      if ( *(_QWORD *)&dwBytes[1] )
                                      {
                                        v264 = GetProcessHeap();
                                        HeapFree(v264, 0, v263);
                                      }
                                      if ( v7 )
                                      {
                                        v265 = GetProcessHeap();
                                        HeapFree(v265, 0, v7);
                                      }
                                      v266 = v774;
                                      LODWORD(v7) = 0;
                                      if ( v774 )
                                      {
                                        v267 = (void *)*((_QWORD *)v774 + 1);
                                        if ( v267 )
                                        {
                                          v268 = GetProcessHeap();
                                          HeapFree(v268, 0, v267);
                                          v266[1] = 0LL;
                                        }
                                        v269 = (void *)v266[3];
                                        if ( v269 )
                                        {
                                          v270 = GetProcessHeap();
                                          HeapFree(v270, 0, v269);
                                          v266[3] = 0LL;
                                        }
                                        v271 = (void *)v266[5];
                                        if ( v271 )
                                        {
                                          v272 = GetProcessHeap();
                                          HeapFree(v272, 0, v271);
                                          v266[5] = 0LL;
                                        }
                                        v273 = GetProcessHeap();
                                        HeapFree(v273, 0, v266);
                                      }
                                      v274 = v820;
                                      if ( v820 )
                                      {
                                        v275 = GetProcessHeap();
                                        HeapFree(v275, 0, v274);
                                      }
                                      if ( v9 < 0 )
                                        goto LABEL_28;
                                      if ( LODWORD(v793[0]) )
                                      {
                                        if ( !v793[1] )
                                          goto LABEL_448;
                                        v276 = v793[1];
                                        pcchLength = (size_t)v793[1];
                                        LODWORD(v767) = RtlULongLongAdd(v793[1], 4LL, &pcchLength);
                                        v9 = (int)v767;
                                        if ( (int)v767 < 0 )
                                          goto LABEL_28;
                                        v278 = (int *)pcchLength;
                                        if ( !*v276 )
                                          v278 = 0LL;
                                        if ( *v276 != (_DWORD)v277 )
                                          goto LABEL_450;
                                        v9 = *v278;
                                        LODWORD(v767) = v9;
                                        if ( v9 == -805306333 )
                                        {
                                          v279 = -2147024774;
                                        }
                                        else
                                        {
                                          v279 = v9;
                                          if ( v9 != -2147024774 && v9 < 0 )
                                            goto LABEL_28;
                                        }
                                        if ( LODWORD(v793[0]) == 6 )
                                        {
                                          if ( v793[1] )
                                          {
                                            v770 = (LPVOID *)v793[1];
                                            LODWORD(v767) = RtlULongLongAdd(v793[1], v277, &v770);
                                            v9 = (int)v767;
                                            if ( (int)v767 < 0 )
                                              goto LABEL_28;
                                            LODWORD(v767) = RtlULongLongAdd(v770, v425, &v770);
                                            v9 = (int)v767;
                                            if ( (int)v767 < 0 )
                                              goto LABEL_28;
                                            LODWORD(v767) = RtlULongLongAdd(v770, v426, &v770);
                                            v9 = (int)v767;
                                            if ( (int)v767 < 0 )
                                              goto LABEL_28;
                                            v429 = v770;
                                            if ( !v427 )
                                              v429 = 0LL;
                                            if ( v427 != 8 )
                                              goto LABEL_450;
                                            v782 = *v429;
                                            if ( v793[1] )
                                            {
                                              v430 = (LPVOID *)v793[1];
                                              v770 = (LPVOID *)v793[1];
                                              do
                                              {
                                                LODWORD(v767) = RtlULongLongAdd(v430, v428, &v770);
                                                v9 = (int)v767;
                                                if ( (int)v767 < 0 )
                                                  goto LABEL_28;
                                                LODWORD(v767) = RtlULongLongAdd(v770, v431, &v770);
                                                v9 = (int)v767;
                                                if ( (int)v767 < 0 )
                                                  goto LABEL_28;
                                                v430 = v770;
                                              }
                                              while ( (unsigned int)(v432 + 1) < 2 );
                                              LODWORD(v767) = RtlULongLongAdd(v770, v428, &v770);
                                              v9 = (int)v767;
                                              if ( (int)v767 < 0 )
                                                goto LABEL_28;
                                              v435 = v770;
                                              if ( !v433 )
                                                v435 = 0LL;
                                              if ( v433 != (_DWORD)v434 )
                                                goto LABEL_450;
                                              v436 = *(_DWORD *)v435;
                                              if ( v793[1] )
                                              {
                                                v437 = (LPVOID *)v793[1];
                                                v770 = (LPVOID *)v793[1];
                                                do
                                                {
                                                  LODWORD(v767) = RtlULongLongAdd(v437, v434, &v770);
                                                  v9 = (int)v767;
                                                  if ( (int)v767 < 0 )
                                                    goto LABEL_28;
                                                  LODWORD(v767) = RtlULongLongAdd(v770, v438, &v770);
                                                  v9 = (int)v767;
                                                  if ( (int)v767 < 0 )
                                                    goto LABEL_28;
                                                  v437 = v770;
                                                }
                                                while ( (unsigned int)(v439 + 1) < 3 );
                                                LODWORD(v767) = RtlULongLongAdd(v770, v434, &v770);
                                                v9 = (int)v767;
                                                if ( (int)v767 < 0 )
                                                  goto LABEL_28;
                                                v440 = (LPVOID *)v793[1];
                                                v770 = (LPVOID *)v793[1];
                                                do
                                                {
                                                  v441 = *(_DWORD *)v440;
                                                  LODWORD(v767) = RtlULongLongAdd(v440, 4LL, &v770);
                                                  v9 = (int)v767;
                                                  if ( (int)v767 < 0 )
                                                    goto LABEL_28;
                                                  LODWORD(v767) = RtlULongLongAdd(v770, v441, &v770);
                                                  v9 = (int)v767;
                                                  if ( (int)v767 < 0 )
                                                    goto LABEL_28;
                                                  v440 = v770;
                                                }
                                                while ( (unsigned int)(v442 + 1) < 4 );
                                                LODWORD(v767) = RtlULongLongAdd(v770, 4LL, &v770);
                                                v9 = (int)v767;
                                                if ( (int)v767 < 0 )
                                                  goto LABEL_28;
                                                v444 = (unsigned int *)v770;
                                                if ( !v443 )
                                                  v444 = 0LL;
                                                if ( v443 == 4 )
                                                {
                                                  v445 = (LPVOID *)v793[1];
                                                  v446 = *v444;
                                                  v770 = (LPVOID *)v793[1];
                                                  do
                                                  {
                                                    v447 = *(_DWORD *)v445;
                                                    v9 = RtlULongLongAdd(v445, 4LL, &v770);
                                                    LODWORD(v767) = v9;
                                                    if ( v9 < 0 )
                                                      goto LABEL_503;
                                                    LODWORD(v767) = RtlULongLongAdd(v770, v447, &v770);
                                                    v9 = (int)v767;
                                                    if ( (int)v767 < 0 )
                                                      goto LABEL_497;
                                                    v445 = v770;
                                                  }
                                                  while ( (unsigned int)(v448 + 1) < 5 );
                                                  v449 = RtlULongLongAdd(v770, 4LL, &v770);
                                                  LODWORD(v767) = v449;
                                                  v9 = v449;
                                                  if ( v449 >= 0 )
                                                  {
                                                    v453 = (unsigned int *)v770;
                                                    if ( !v450 )
                                                      v453 = 0LL;
                                                    if ( v450 != 4 )
                                                    {
                                                      v9 = -1073741789;
LABEL_495:
                                                      LODWORD(v767) = v9;
                                                      goto LABEL_497;
                                                    }
                                                    if ( v794 != v782 )
                                                    {
                                                      v9 = -1073425151;
                                                      goto LABEL_495;
                                                    }
                                                    v454 = *v453;
                                                    v768 = *v453;
                                                    v799 = v436;
                                                    if ( v446 > 4 || (unsigned int)v451 > 4 )
                                                    {
                                                      v9 = -2147024774;
                                                      LODWORD(v7) = v454;
                                                      LODWORD(v767) = -2147024774;
                                                    }
                                                    else
                                                    {
                                                      memcpy_0(v804, v452, v451);
                                                      LODWORD(v7) = v768;
                                                      if ( v279 )
                                                      {
                                                        v9 = v279;
                                                        LODWORD(v767) = v279;
                                                      }
                                                    }
LABEL_28:
                                                    v31 = lpMem[1];
                                                    v32 = 0LL;
                                                    lpMem[0] = 0LL;
                                                    if ( lpMem[1] )
                                                    {
                                                      v33 = GetProcessHeap();
                                                      HeapFree(v33, 0, v31);
                                                      lpMem[1] = 0LL;
                                                    }
                                                    v34 = v793[1];
                                                    v793[0] = 0LL;
                                                    if ( v793[1] )
                                                    {
                                                      v35 = GetProcessHeap();
                                                      HeapFree(v35, 0, v34);
                                                      v793[1] = 0LL;
                                                    }
                                                    v36 = (void *)v790;
                                                    if ( v790 )
                                                    {
                                                      v37 = GetProcessHeap();
                                                      HeapFree(v37, 0, v36);
                                                    }
                                                    v38 = (void *)v787;
                                                    if ( v787 )
                                                    {
                                                      v39 = GetProcessHeap();
                                                      HeapFree(v39, 0, v38);
                                                    }
                                                    v40 = 0LL;
                                                    if ( v9 < 0 )
                                                    {
                                                      v4 = 0;
                                                      v3 = v805;
                                                      goto LABEL_813;
                                                    }
                                                    if ( !(_DWORD)v7 )
                                                    {
LABEL_811:
                                                      v765 = v799;
                                                      v3 = v805;
                                                      v784 = 0LL;
                                                      v4 = v798;
                                                      v803 = (unsigned int *)v804;
                                                      goto LABEL_8;
                                                    }
                                                    v786 = 0LL;
                                                    *(_OWORD *)v801 = 0LL;
                                                    v41 = GetProcessHeap();
                                                    v42 = HeapAlloc(v41, 8u, 0xA0uLL);
                                                    v43 = v42;
                                                    if ( !v42 )
                                                      goto LABEL_56;
                                                    v774 = v42;
                                                    v32 = v42;
                                                    *v42 = xmmword_180755AC0[0];
                                                    v42[1] = xmmword_180755AC0[1];
                                                    v42[2] = xmmword_180755AC0[2];
                                                    v42[3] = xmmword_180755AC0[3];
                                                    v42[4] = xmmword_180755AC0[4];
                                                    v42[5] = xmmword_180755AC0[5];
                                                    v42[6] = xmmword_180755AC0[6];
                                                    v42[7] = xmmword_180755AC0[7];
                                                    v42[8] = xmmword_180755AC0[8];
                                                    v42[9] = xmmword_180755AC0[9];
                                                    v44 = GetProcessHeap();
                                                    v45 = HeapAlloc(v44, 8u, 8uLL);
                                                    v46 = v45;
                                                    if ( !v45 )
                                                    {
LABEL_56:
                                                      v67 = v786;
                                                      v785 = 0LL;
                                                      if ( v786 )
                                                      {
                                                        v68 = GetProcessHeap();
                                                        HeapFree(v68, 0, v67);
                                                        v786 = 0LL;
                                                      }
                                                      v69 = v801[1];
                                                      v801[0] = 0LL;
                                                      if ( v801[1] )
                                                      {
                                                        v70 = GetProcessHeap();
                                                        HeapFree(v70, 0, v69);
                                                        v801[1] = 0LL;
                                                      }
                                                      if ( v32 )
                                                      {
                                                        v71 = GetProcessHeap();
                                                        HeapFree(v71, 0, v32);
                                                      }
                                                      if ( v40 )
                                                      {
                                                        v72 = GetProcessHeap();
                                                        HeapFree(v72, 0, v40);
                                                      }
                                                      goto LABEL_811;
                                                    }
                                                    v40 = v45;
                                                    *v45 = qword_180755A10;
                                                    v819 = v45;
                                                    v47 = __rdtsc();
                                                    dwBytes[0] = 0;
                                                    if ( (int)RtlUIntAdd(4LL, 4LL, &Size) < 0
                                                      || (int)RtlUIntAdd(0LL, (unsigned int)Size, dwBytes) < 0
                                                      || (int)RtlUIntAdd(v48, 160LL, &Size) < 0
                                                      || (v49 = RtlUIntAdd(dwBytes[0], (unsigned int)Size, dwBytes),
                                                          (v52 | v49) < 0)
                                                      || (int)RtlUIntAdd(v51, (unsigned int)(v50 + 8), &Size) < 0
                                                      || (v53 = RtlUIntAdd(dwBytes[0], (unsigned int)Size, dwBytes),
                                                          (v56 | v53) < 0)
                                                      || (int)RtlUIntAdd(v55, (unsigned int)(v54 + 8), &Size) < 0
                                                      || (v57 = RtlUIntAdd(dwBytes[0], (unsigned int)Size, dwBytes),
                                                          (v58 | v57) < 0) )
                                                    {
LABEL_55:
                                                      v32 = v43;
                                                      goto LABEL_56;
                                                    }
                                                    HIDWORD(v785) = dwBytes[0];
                                                    v59 = dwBytes[0];
                                                    v60 = GetProcessHeap();
                                                    v61 = HeapAlloc(v60, 8u, v59);
                                                    if ( !v61 )
                                                      goto LABEL_54;
                                                    v786 = v61;
                                                    LODWORD(v785) = 0;
                                                    if ( (int)RtlULongLongAdd(v61, 4LL, &v783) < 0
                                                      || v62 + 2 > (unsigned int *)((char *)v62 + HIDWORD(v785)) )
                                                    {
                                                      goto LABEL_54;
                                                    }
                                                    v64 = v783;
                                                    *v62 = v63;
                                                    *v64 = v63;
                                                    v65 = v785 + 1;
                                                    LODWORD(v785) = v785 + 1;
                                                    if ( v786 )
                                                    {
                                                      v455 = (unsigned int *)v786;
                                                      v784 = (unsigned int *)v786;
                                                      if ( v65 )
                                                      {
                                                        while ( (int)RtlUIntAdd(4LL, *v455, &Size) >= 0
                                                             && (int)RtlULongLongAdd(v456, (unsigned int)Size, &v784) >= 0 )
                                                        {
                                                          v455 = v784;
                                                          if ( v457 + 1 >= v458 )
                                                            goto LABEL_508;
                                                        }
                                                        goto LABEL_54;
                                                      }
LABEL_508:
                                                      if ( (int)RtlULongLongAdd(v455, 4LL, &v783) < 0
                                                        || v459 + 41 > (_DWORD *)((char *)v786 + HIDWORD(v785)) )
                                                      {
                                                        goto LABEL_54;
                                                      }
                                                      v460 = v783;
                                                      v461 = v66 + 124;
                                                      *v459 = 160;
                                                      *v460 = *v43;
                                                      v460[1] = v43[1];
                                                      v460[2] = v43[2];
                                                      v460[3] = v43[3];
                                                      v460[4] = v43[4];
                                                      v460[5] = v43[5];
                                                      v460[6] = v43[6];
                                                      *(_OWORD *)((char *)v460 + v461 - 16) = v43[7];
                                                      *(_OWORD *)((char *)v460 + v461) = *(_OWORD *)((char *)v43 + v461);
                                                      *(_OWORD *)((char *)v460 + v461 + 16) = *(_OWORD *)((char *)v43 + v461 + 16);
                                                    }
                                                    else if ( (int)RtlUIntAdd(v63, 160LL, &Size) < 0
                                                           || (int)RtlUIntAdd(
                                                                     HIDWORD(v785),
                                                                     (unsigned int)Size,
                                                                     (char *)&v785 + 4) < 0 )
                                                    {
                                                      goto LABEL_54;
                                                    }
                                                    v462 = v785 + 1;
                                                    LODWORD(v785) = v785 + 1;
                                                    if ( v786 )
                                                    {
                                                      v464 = (unsigned int *)v786;
                                                      v784 = (unsigned int *)v786;
                                                      if ( v462 )
                                                      {
                                                        while ( (int)RtlUIntAdd(4LL, *v464, &Size) >= 0
                                                             && (int)RtlULongLongAdd(v465, (unsigned int)Size, &v784) >= 0 )
                                                        {
                                                          v464 = v784;
                                                          if ( v467 + 1 >= v466 )
                                                            goto LABEL_519;
                                                        }
                                                        goto LABEL_54;
                                                      }
LABEL_519:
                                                      if ( (int)RtlULongLongAdd(v464, 4LL, &v783) < 0
                                                        || v468 + 3 > (_DWORD *)((char *)v786 + HIDWORD(v785)) )
                                                      {
                                                        goto LABEL_54;
                                                      }
                                                      v469 = v783;
                                                      *v468 = 8;
                                                      v463 = 4;
                                                      *v469 = *v46;
                                                    }
                                                    else if ( (int)RtlUIntAdd(v66, 8LL, &Size) < 0
                                                           || (int)RtlUIntAdd(
                                                                     HIDWORD(v785),
                                                                     (unsigned int)Size,
                                                                     (char *)&v785 + 4) < 0 )
                                                    {
                                                      goto LABEL_54;
                                                    }
                                                    v470 = v785 + 1;
                                                    LODWORD(v785) = v785 + 1;
                                                    if ( v786 )
                                                    {
                                                      v472 = (unsigned int *)v786;
                                                      v784 = (unsigned int *)v786;
                                                      if ( v470 )
                                                      {
                                                        while ( (int)RtlUIntAdd(4LL, *v472, &Size) >= 0
                                                             && (int)RtlULongLongAdd(v473, (unsigned int)Size, &v784) >= 0 )
                                                        {
                                                          v472 = v784;
                                                          if ( v475 + 1 >= v474 )
                                                            goto LABEL_530;
                                                        }
                                                        goto LABEL_54;
                                                      }
LABEL_530:
                                                      if ( (int)RtlULongLongAdd(v472, 4LL, &v783) < 0
                                                        || v476 + 3 > (_DWORD *)((char *)v786 + HIDWORD(v785)) )
                                                      {
                                                        goto LABEL_54;
                                                      }
                                                      v477 = v783;
                                                      *v476 = 8;
                                                      v471 = 4;
                                                      *v477 = v47;
                                                    }
                                                    else if ( (int)RtlUIntAdd(v463, 8LL, &Size) < 0
                                                           || (int)RtlUIntAdd(
                                                                     HIDWORD(v785),
                                                                     (unsigned int)Size,
                                                                     (char *)&v785 + 4) < 0 )
                                                    {
                                                      goto LABEL_54;
                                                    }
                                                    LODWORD(v785) = v785 + 1;
                                                    if ( (int)RtlUIntAdd(v471, v471, &Size) >= 0 )
                                                    {
                                                      v766 = Size;
                                                      if ( (int)RtlUIntAdd(v478, 8LL, &Size) >= 0
                                                        && (int)RtlUIntAdd(v479, (unsigned int)Size, &v766) >= 0 )
                                                      {
                                                        v480 = 0LL;
                                                        v768 = v766;
                                                        v780 = 0LL;
                                                        v481 = 0LL;
                                                        v775 = 0LL;
                                                        v482 = 0LL;
                                                        *(_QWORD *)&dwBytes[1] = 0LL;
                                                        v776 = 0;
                                                        v779 = 0LL;
                                                        Src = 0LL;
                                                        v782 = (LPVOID)__rdtsc();
                                                        v792 = 8;
                                                        v484 = RtlUIntAdd(8LL, HIDWORD(v785), &v792);
                                                        if ( v484 >= 0 )
                                                        {
                                                          v486 = (v792 + 7) & 0xFFFFFFF8;
                                                          if ( v486 < v792 )
                                                            goto LABEL_642;
                                                          v792 = (v792 + 7) & 0xFFFFFFF8;
                                                          v487 = v486;
                                                          v488 = GetProcessHeap();
                                                          v489 = HeapAlloc(v488, 8u, v487);
                                                          v787 = (SIZE_T)v489;
                                                          if ( !v489 )
                                                            goto LABEL_642;
                                                          v773 = (size_t)v489;
                                                          *v489 = v785;
                                                          v484 = RtlULongLongAdd(v489, 4LL, &v773);
                                                          if ( v484 < 0
                                                            || (v491 = v773,
                                                                *(_DWORD *)v773 = HIDWORD(v785),
                                                                v484 = RtlULongLongAdd(v491, v490, &v773),
                                                                v484 < 0) )
                                                          {
                                                            v493 = GetProcessHeap();
                                                            HeapFree(v493, 0, (LPVOID)v787);
                                                            v485 = 0;
                                                          }
                                                          else
                                                          {
                                                            *(_QWORD *)(v792 + v492 - 8) = v782;
                                                            memcpy_0((void *)v773, v786, HIDWORD(v785));
                                                            v480 = (unsigned __int8 *)v787;
                                                            v485 = v792;
                                                            v780 = (void *)v787;
                                                          }
                                                        }
                                                        v494 = v484 | 0x10000000;
                                                        if ( v494 < 0 )
                                                          goto LABEL_614;
                                                        v773 = 0LL;
                                                        if ( v480 )
                                                        {
                                                          v495 = v485;
                                                          v787 = v485;
                                                          if ( !v485
                                                            || (v790 = v485 + 8LL,
                                                                (v789 = (SIZE_T)DirectUI::HAlloc((DirectUI *)v790, v483)) == 0) )
                                                          {
                                                            v494 = -805306367;
                                                            goto LABEL_615;
                                                          }
                                                          v496 = 0;
                                                          v497 = 0LL;
                                                          v771 = 0;
                                                          if ( v495 )
                                                          {
                                                            do
                                                              v496 ^= v480[v497++];
                                                            while ( v497 < v495 );
                                                            v771 = v496;
                                                          }
                                                          v498 = v789;
                                                          v784 = (unsigned int *)v789;
                                                          v820 = (LPVOID)0xC81ECB17B1B54A58LL;
                                                          v499 = -1;
                                                          dwBytes[0] = 0;
                                                          LODWORD(v772) = 0;
                                                          v500 = v480;
                                                          v501 = 0;
                                                          v502 = v495 & 7;
                                                          if ( (v495 & 7) != 0 )
                                                          {
                                                            v503 = 0;
                                                            v504 = 0;
                                                            v766 = 0;
                                                            v505 = 56;
                                                            do
                                                            {
                                                              v506 = *v500++;
                                                              if ( v503 >= 4 )
                                                                v504 |= v506 << v505;
                                                              else
                                                                v501 |= v506 << (v505 - 32);
                                                              v505 -= 8;
                                                              v503 = v766 + 1;
                                                              dwBytes[0] = v504;
                                                              LODWORD(v772) = v501;
                                                              v766 = v503;
                                                            }
                                                            while ( (int)v503 < v502 );
                                                            v507 = v784;
                                                            v501 ^= 0xB17A307A;
                                                            v508 = v504 ^ 0x42F6B18D;
                                                            v780 = v480;
                                                            v509 = v508;
                                                            v510 = v501;
                                                            do
                                                            {
                                                              v782 = v507 + 1;
                                                              if ( (unsigned int)v482 >= 4 )
                                                              {
                                                                v509 = __ROL4__(v509, 8);
                                                                v511 = v509;
                                                              }
                                                              else
                                                              {
                                                                v510 = __ROL4__(v510, 8);
                                                                v511 = v510;
                                                              }
                                                              *v507 = v511;
                                                              LODWORD(v482) = (_DWORD)v482 + 1;
                                                              v507 = v782;
                                                            }
                                                            while ( (int)v482 < v502 );
                                                            v498 = (SIZE_T)v782;
                                                            v481 = (const void **)v775;
                                                            v784 = (unsigned int *)v782;
                                                            v482 = v775;
                                                            if ( (unsigned int)v502 <= 4 )
                                                            {
                                                              v499 = 0;
                                                              if ( (unsigned int)v502 >= 4 )
                                                                goto LABEL_566;
                                                              v501 = v501 >> (8 * (4 - v502)) << (8 * (4 - v502));
                                                            }
                                                            else
                                                            {
                                                              v499 = v508 >> (8 * (8 - v502)) << (8 * (8 - v502));
                                                            }
                                                            v498 = (SIZE_T)v784;
                                                          }
LABEL_566:
                                                          v512 = v495 >> 3;
                                                          if ( v495 >> 3 )
                                                          {
                                                            v513 = v500 + 2;
                                                            v514 = WORD2(v820);
                                                            v515 = v512;
                                                            v516 = dwBytes[0];
                                                            v517 = v772;
                                                            v766 = WORD1(v820);
                                                            LODWORD(Size) = HIWORD(v820);
                                                            v518 = (_BYTE *)(v498 + 7);
                                                            do
                                                            {
                                                              v519 = *(v513 - 1) | (*(v513 - 2) << 8);
                                                              v520 = v513[2] << 8;
                                                              v521 = *v513;
                                                              v513 += 8;
                                                              v522 = *(v513 - 7) | ((v521 | (v519 << 8)) << 8);
                                                              v523 = *(v513 - 3) | ((*(v513 - 4) | ((*(v513 - 5) | v520) << 8)) << 8);
                                                              v524 = v523 ^ v499;
                                                              v525 = v501 ^ v522 ^ (v524 - 19032);
                                                              v526 = (__ROR4__(v525 ^ HIDWORD(v820), 7)
                                                                    + WORD1(v820) * __ROR4__(v525, 15)) ^ v524;
                                                              v527 = (v514 * __ROR4__(v526 - 1313519016, 9)
                                                                    - __ROR4__(v526, 10)) ^ v525 ^ HIDWORD(v820);
                                                              v528 = (__ROL4__(v527, 5)
                                                                    + HIWORD(v820) * __ROL4__(v514 ^ v527, 4)) ^ v526;
                                                              v529 = (HIDWORD(v820) - (v528 ^ 0xB1B54A58)) ^ v527;
                                                              v530 = (WORD1(v820) * (v529 - 19032) - (v529 >> 6)) ^ v528;
                                                              v531 = (19032 * (v514 ^ __ROR4__(v530, 15))) ^ v529;
                                                              v532 = (v514 * (HIWORD(v820) + __ROR4__(~v531, 3))) ^ v530;
                                                              v533 = (v532 - 19032 - HIDWORD(v820)) ^ v531;
                                                              v534 = (v766 * (Size ^ v533)) ^ __ROR4__(v533, 10) ^ v532;
                                                              v535 = __ROR4__(v534, 3) ^ (v514
                                                                                        * __ROL4__(v534 ^ 0x4A58, 6)) ^ v533;
                                                              v536 = (19032 * (__ROR4__(v535, 15) - HIWORD(v820))) ^ v534;
                                                              v537 = (v536 >> 15) ^ (19032 * __ROL4__(v536 - v514, 3)) ^ (v536 >> 1) ^ (19032 * (HIWORD(v820) ^ v536)) ^ v535;
                                                              v538 = (WORD1(v820) * (v537 - v514) - (v537 >> 13)) ^ v536;
                                                              v539 = __ROR4__(v538, 11) ^ (v514
                                                                                         * __ROR4__(
                                                                                             -1313519016 - v538,
                                                                                             9)) ^ v537;
                                                              v540 = (v539 + 1313519016 - HIWORD(v820)) ^ v538;
                                                              v541 = (19032 * (v766 ^ v540) - __ROR4__(v540, 7)) ^ v539;
                                                              v542 = (WORD1(v820) * __ROL4__(v541 ^ HIWORD(v820), 4)
                                                                    - __ROR4__(v541, 16)) ^ v540;
                                                              v543 = (__ROR4__(v542, 4)
                                                                    + v514 * __ROR4__(-1313519016 - v542, 10)) ^ v541;
                                                              v544 = __ROR4__(v543, 9) ^ (HIWORD(v820)
                                                                                        * __ROR4__(v543 + 1313519016, 4)) ^ v542;
                                                              v545 = (19032 * __ROL4__(v544 ^ HIDWORD(v820), 8)
                                                                    - __ROL4__(v544, 2)) ^ v543;
                                                              v546 = (WORD1(v820) * __ROR4__(HIDWORD(v820) - v545, 11)
                                                                    - __ROR4__(v545, 12)) ^ v544;
                                                              v547 = (v546 >> 8) ^ (v514 * (WORD1(v820) ^ v546)) ^ v545;
                                                              v548 = v547 ^ v546 ^ 0xB1B54A58;
                                                              v549 = v517 ^ v547;
                                                              v550 = HIDWORD(v820) ^ v548;
                                                              v517 = v522;
                                                              *(v518 - 4) = v549;
                                                              v551 = v516 ^ v550;
                                                              *v518 = v551;
                                                              v516 = v523;
                                                              v552 = __ROR4__(v549, 8);
                                                              *(v518 - 5) = v552;
                                                              v518 += 8;
                                                              v553 = __ROR4__(v551, 8);
                                                              *(v518 - 9) = v553;
                                                              v554 = __ROR4__(v552, 8);
                                                              *(v518 - 14) = v554;
                                                              v555 = __ROR4__(v553, 8);
                                                              *(v518 - 10) = v555;
                                                              v556 = __ROR4__(v554, 8);
                                                              v557 = __ROR4__(v555, 8);
                                                              *(v518 - 15) = v556;
                                                              *(v518 - 11) = v557;
                                                              v499 = __ROR4__(v557, 8);
                                                              v501 = __ROR4__(v556, 8);
                                                              --v515;
                                                            }
                                                            while ( v515 );
                                                            v481 = (const void **)v775;
                                                            v496 = v771;
                                                            v482 = v775;
                                                            v9 = (int)v767;
                                                            v480 = (unsigned __int8 *)v780;
                                                            v495 = v787;
                                                          }
                                                          *(_QWORD *)(v789 + v495) = v496;
                                                          v558 = v790;
                                                          v817 = 160LL;
                                                          v559 = GetProcessHeap();
                                                          v560 = (unsigned int *)HeapAlloc(v559, 8u, 0x30uLL);
                                                          v561 = v560;
                                                          if ( v560 )
                                                          {
                                                            *v560 = v558;
                                                            v573 = GetProcessHeap();
                                                            v574 = HeapAlloc(v573, 8u, v558);
                                                            if ( v574 )
                                                            {
                                                              *((_QWORD *)v561 + 1) = v574;
                                                              memcpy_0(v574, (const void *)v789, v558);
                                                              v561[4] = 160;
                                                              v575 = GetProcessHeap();
                                                              v576 = HeapAlloc(v575, 8u, 0xA0uLL);
                                                              v562 = 0;
                                                              if ( v576 )
                                                              {
                                                                *((_QWORD *)v561 + 3) = v576;
                                                                *v576 = xmmword_180755A20[0];
                                                                v576[1] = xmmword_180755A20[1];
                                                                v576[2] = xmmword_180755A20[2];
                                                                v576[3] = xmmword_180755A20[3];
                                                                v576[4] = xmmword_180755A20[4];
                                                                v576[5] = xmmword_180755A20[5];
                                                                v576[6] = xmmword_180755A20[6];
                                                                v576[7] = xmmword_180755A20[7];
                                                                v576[8] = xmmword_180755A20[8];
                                                                v576[9] = xmmword_180755A20[9];
                                                                v561[8] = 8;
                                                                v577 = GetProcessHeap();
                                                                v578 = HeapAlloc(v577, 8u, 8uLL);
                                                                if ( v578 )
                                                                {
                                                                  *((_QWORD *)v561 + 5) = v578;
                                                                  *v578 = qword_180755A18;
                                                                  v481 = (const void **)v561;
                                                                  v563 = 0LL;
LABEL_573:
                                                                  v564 = GetProcessHeap();
                                                                  HeapFree(v564, 0, (LPVOID)v789);
                                                                  if ( v563 )
                                                                  {
                                                                    v782 = v563[1];
                                                                    if ( v782 )
                                                                    {
                                                                      v565 = GetProcessHeap();
                                                                      HeapFree(v565, 0, v782);
                                                                      v563[1] = 0LL;
                                                                    }
                                                                    v782 = v563[3];
                                                                    if ( v782 )
                                                                    {
                                                                      v566 = GetProcessHeap();
                                                                      HeapFree(v566, 0, v782);
                                                                      v563[3] = 0LL;
                                                                    }
                                                                    v782 = v563[5];
                                                                    if ( v782 )
                                                                    {
                                                                      v567 = GetProcessHeap();
                                                                      HeapFree(v567, 0, v782);
                                                                      v563[5] = 0LL;
                                                                    }
                                                                    v568 = GetProcessHeap();
                                                                    HeapFree(v568, 0, v563);
                                                                  }
                                                                  v494 = v562 | 0x10000000;
                                                                  if ( v494 < 0 )
                                                                    goto LABEL_614;
                                                                  v569 = *(unsigned int *)v481;
                                                                  LODWORD(v772) = 4;
                                                                  v570 = RtlUIntAdd(4LL, v569, &v772);
                                                                  if ( v570 >= 0 )
                                                                  {
                                                                    v570 = RtlUIntAdd((unsigned int)v772, v571, &v772);
                                                                    if ( v570 >= 0 )
                                                                    {
                                                                      v570 = RtlUIntAdd(
                                                                               (unsigned int)v772,
                                                                               *((unsigned int *)v481 + 4),
                                                                               &v772);
                                                                      if ( v570 >= 0 )
                                                                      {
                                                                        v570 = RtlUIntAdd(
                                                                                 (unsigned int)v772,
                                                                                 v572,
                                                                                 &v772);
                                                                        if ( v570 >= 0 )
                                                                        {
                                                                          v570 = RtlUIntAdd(
                                                                                   (unsigned int)v772,
                                                                                   *((unsigned int *)v481 + 8),
                                                                                   &v772);
                                                                          if ( v570 >= 0 )
                                                                          {
                                                                            v766 = v772;
                                                                            v583 = v772;
                                                                            v584 = GetProcessHeap();
                                                                            v585 = HeapAlloc(v584, 8u, v583);
                                                                            v586 = v585;
                                                                            if ( !v585 )
                                                                              goto LABEL_670;
                                                                            v820 = v585;
                                                                            *v585 = *(_DWORD *)v481;
                                                                            v570 = RtlULongLongAdd(v585, 4LL, &v820);
                                                                            if ( v570 >= 0 )
                                                                            {
                                                                              memcpy_0(
                                                                                v820,
                                                                                v481[1],
                                                                                *(unsigned int *)v481);
                                                                              v570 = RtlULongLongAdd(
                                                                                       v820,
                                                                                       *(unsigned int *)v481,
                                                                                       &v820);
                                                                              if ( v570 >= 0 )
                                                                              {
                                                                                v587 = v820;
                                                                                *(_DWORD *)v820 = *((_DWORD *)v481 + 4);
                                                                                v570 = RtlULongLongAdd(v587, 4LL, &v820);
                                                                                if ( v570 >= 0 )
                                                                                {
                                                                                  memcpy_0(
                                                                                    v820,
                                                                                    v481[3],
                                                                                    *((unsigned int *)v481 + 4));
                                                                                  v570 = RtlULongLongAdd(
                                                                                           v820,
                                                                                           *((unsigned int *)v481 + 4),
                                                                                           &v820);
                                                                                  if ( v570 >= 0 )
                                                                                  {
                                                                                    v588 = v820;
                                                                                    *(_DWORD *)v820 = *((_DWORD *)v481 + 8);
                                                                                    v570 = RtlULongLongAdd(
                                                                                             v588,
                                                                                             4LL,
                                                                                             &v820);
                                                                                    if ( v570 >= 0 )
                                                                                    {
                                                                                      memcpy_0(
                                                                                        v820,
                                                                                        v481[5],
                                                                                        *((unsigned int *)v481 + 8));
                                                                                      v570 = RtlULongLongAdd(
                                                                                               v820,
                                                                                               *((unsigned int *)v481 + 8),
                                                                                               &v820);
                                                                                      if ( v570 >= 0 )
                                                                                      {
                                                                                        *(_QWORD *)&dwBytes[1] = v586;
                                                                                        v589 = v766;
                                                                                        v776 = v766;
                                                                                        goto LABEL_610;
                                                                                      }
                                                                                    }
                                                                                  }
                                                                                }
                                                                              }
                                                                            }
                                                                            v590 = GetProcessHeap();
                                                                            HeapFree(v590, 0, v586);
                                                                          }
                                                                        }
                                                                      }
                                                                    }
                                                                  }
                                                                  v589 = dwBytes[1];
LABEL_610:
                                                                  v494 = v570 | 0x10000000;
                                                                  if ( v494 < 0 )
                                                                    goto LABEL_614;
                                                                  v796 = 8;
                                                                  v591 = RtlUIntAdd(8LL, v768, &v796);
                                                                  v494 = v594 | v591;
                                                                  if ( (v594 | v591) >= 0 )
                                                                  {
                                                                    v595 = (v796 + 7) & 0xFFFFFFF8;
                                                                    if ( v595 >= v796 )
                                                                    {
                                                                      v800 = (v796 + 7) & 0xFFFFFFF8;
                                                                      v494 = RtlUIntAdd(v595, v592, &v800);
                                                                      if ( v494 >= 0 )
                                                                      {
                                                                        if ( v786 && (unsigned int)v785 > 1 )
                                                                        {
                                                                          v773 = (size_t)v786;
                                                                          v494 = RtlULongLongAdd(v786, 4LL, &v773);
                                                                          if ( v494 >= 0 )
                                                                          {
                                                                            v494 = RtlULongLongAdd(v773, v617, &v773);
                                                                            if ( v494 >= 0 )
                                                                            {
                                                                              LODWORD(Size) = *(_DWORD *)v773;
                                                                              v494 = RtlULongLongAdd(v773, 4LL, &v773);
                                                                              if ( v494 >= 0 )
                                                                              {
                                                                                if ( (unsigned int)v785 > 2 )
                                                                                {
                                                                                  v619 = (unsigned int *)v786;
                                                                                  v770 = (LPVOID *)v786;
                                                                                  *(_QWORD *)&dwBytes[1] = v618;
                                                                                  v776 = v589;
                                                                                  while ( 1 )
                                                                                  {
                                                                                    v620 = *v619;
                                                                                    v494 = RtlULongLongAdd(
                                                                                             v619,
                                                                                             4LL,
                                                                                             &v770);
                                                                                    if ( v494 < 0 )
                                                                                      break;
                                                                                    v494 = RtlULongLongAdd(
                                                                                             v770,
                                                                                             v620,
                                                                                             &v770);
                                                                                    if ( v494 < 0 )
                                                                                      break;
                                                                                    v619 = (unsigned int *)v770;
                                                                                    if ( (unsigned int)(v621 + 1) >= 2 )
                                                                                    {
                                                                                      v494 = RtlULongLongAdd(
                                                                                               v770,
                                                                                               4LL,
                                                                                               &v770);
                                                                                      if ( v494 < 0 )
                                                                                        break;
                                                                                      LODWORD(v772) = 4;
                                                                                      v494 = RtlUIntAdd(
                                                                                               4LL,
                                                                                               v622,
                                                                                               &v772);
                                                                                      v623 = 0;
                                                                                      if ( v494 < 0 )
                                                                                        goto LABEL_666;
                                                                                      v494 = RtlUIntAdd(
                                                                                               (unsigned int)v772,
                                                                                               4LL,
                                                                                               &v772);
                                                                                      v623 = 0;
                                                                                      if ( v494 < 0 )
                                                                                        goto LABEL_666;
                                                                                      v494 = RtlUIntAdd(
                                                                                               (unsigned int)v772,
                                                                                               (unsigned int)Size,
                                                                                               &v772);
                                                                                      v623 = 0;
                                                                                      if ( v494 < 0 )
                                                                                        goto LABEL_666;
                                                                                      v494 = RtlUIntAdd(
                                                                                               (unsigned int)v772,
                                                                                               4LL,
                                                                                               &v772);
                                                                                      v623 = 0;
                                                                                      if ( v494 < 0 )
                                                                                        goto LABEL_666;
                                                                                      v494 = RtlUIntAdd(
                                                                                               (unsigned int)v772,
                                                                                               v624,
                                                                                               &v772);
                                                                                      v623 = 0;
                                                                                      if ( v494 < 0 )
                                                                                        goto LABEL_666;
                                                                                      v623 = v772;
                                                                                      dwBytes[0] = v772;
                                                                                      if ( (unsigned int)v772 <= 0x400000 )
                                                                                        goto LABEL_667;
                                                                                      v494 = -2147418113;
                                                                                      break;
                                                                                    }
                                                                                  }
                                                                                }
                                                                                else
                                                                                {
                                                                                  v494 = -1073741811;
                                                                                }
                                                                              }
                                                                            }
                                                                          }
                                                                        }
                                                                        else
                                                                        {
                                                                          v494 = -1073741811;
                                                                        }
                                                                      }
                                                                    }
                                                                    else
                                                                    {
                                                                      v494 = -1073741675;
                                                                    }
LABEL_614:
                                                                    if ( !v480 )
                                                                    {
LABEL_616:
                                                                      if ( v481 )
                                                                      {
                                                                        v597 = (void *)v481[1];
                                                                        if ( v597 )
                                                                        {
                                                                          v598 = GetProcessHeap();
                                                                          HeapFree(v598, 0, v597);
                                                                          v481[1] = 0LL;
                                                                        }
                                                                        v599 = (void *)v481[3];
                                                                        if ( v599 )
                                                                        {
                                                                          v600 = GetProcessHeap();
                                                                          HeapFree(v600, 0, v599);
                                                                          v481[3] = 0LL;
                                                                        }
                                                                        v601 = (void *)v481[5];
                                                                        if ( v601 )
                                                                        {
                                                                          v602 = GetProcessHeap();
                                                                          HeapFree(v602, 0, v601);
                                                                          v481[5] = 0LL;
                                                                        }
                                                                        v603 = GetProcessHeap();
                                                                        HeapFree(v603, 0, v481);
                                                                      }
                                                                      v604 = *(void **)&dwBytes[1];
                                                                      if ( *(_QWORD *)&dwBytes[1] )
                                                                      {
                                                                        v605 = GetProcessHeap();
                                                                        HeapFree(v605, 0, v604);
                                                                      }
                                                                      if ( v482 )
                                                                      {
                                                                        v606 = GetProcessHeap();
                                                                        HeapFree(v606, 0, v482);
                                                                      }
                                                                      v607 = (_QWORD *)v779;
                                                                      if ( v779 )
                                                                      {
                                                                        v608 = *(void **)(v779 + 8);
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
                                                                      v615 = Src;
                                                                      if ( Src )
                                                                      {
                                                                        v616 = GetProcessHeap();
                                                                        HeapFree(v616, 0, v615);
                                                                      }
                                                                      if ( v494 >= 0 && LODWORD(v801[0]) && v801[1] )
                                                                        RtlULongLongAdd(v801[1], 4LL, &v787);
                                                                      goto LABEL_642;
                                                                    }
LABEL_615:
                                                                    v596 = GetProcessHeap();
                                                                    HeapFree(v596, 0, v480);
                                                                    goto LABEL_616;
                                                                  }
                                                                  v623 = 0;
LABEL_666:
                                                                  dwBytes[0] = 0;
                                                                  if ( v494 < 0 )
                                                                    goto LABEL_614;
LABEL_667:
                                                                  v780 = v480;
                                                                  v775 = v481;
                                                                  v782 = v593;
                                                                  v625 = v623;
                                                                  v626 = GetProcessHeap();
                                                                  v627 = HeapAlloc(v626, 8u, v625);
                                                                  if ( v627 )
                                                                  {
                                                                    v482 = v627;
                                                                    v628 = (SIZE_T)v782;
                                                                    if ( !v782 )
                                                                    {
                                                                      v494 = -2147024809;
                                                                      *(_QWORD *)&dwBytes[1] = 0LL;
LABEL_681:
                                                                      v481 = (const void **)v775;
                                                                      goto LABEL_614;
                                                                    }
                                                                    v809 = v776;
                                                                    v810 = dwBytes[0];
                                                                    v808[0] = v782;
                                                                    v808[1] = v627;
                                                                    v811 = 0;
                                                                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                                                      && (ProcAddress = GetProcAddress(
                                                                                          hModule,
                                                                                          "NtQuerySystemInformation")) != 0LL )
                                                                    {
                                                                      v630 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(
                                                                               134LL,
                                                                               v808);
                                                                      v631 = dwBytes[0];
                                                                      v494 = v630 | 0x10000000;
                                                                      if ( v630 >= 0 )
                                                                      {
                                                                        v631 = v810;
                                                                        v632 = v480;
                                                                        v633 = (const void **)v775;
                                                                        goto LABEL_683;
                                                                      }
                                                                    }
                                                                    else
                                                                    {
                                                                      LastError = GetLastError();
                                                                      v494 = LastError;
                                                                      if ( LastError > 0 )
                                                                        v494 = (unsigned __int16)LastError | 0x80070000;
                                                                      v631 = dwBytes[0];
                                                                      if ( v494 >= 0 )
                                                                        v494 = -2147467259;
                                                                    }
                                                                    *(_QWORD *)&dwBytes[1] = v628;
                                                                    if ( v494 == -805306333 )
                                                                    {
                                                                      v494 = -2147024774;
                                                                      goto LABEL_681;
                                                                    }
                                                                    v633 = (const void **)v775;
                                                                    v632 = v480;
                                                                    v481 = (const void **)v775;
                                                                    if ( v494 < 0 )
                                                                      goto LABEL_614;
LABEL_683:
                                                                    if ( v631 >= 4 )
                                                                    {
                                                                      v635 = (unsigned int)*v482;
                                                                      v636 = v482 + 1;
                                                                      LODWORD(Size) = *v482;
                                                                      if ( v482 + 1 < v482 )
                                                                        goto LABEL_704;
                                                                      if ( v631 - 4 >= (unsigned int)v635 )
                                                                      {
                                                                        v637 = (_DWORD *)((char *)v636 + v635);
                                                                        v787 = v635;
                                                                        v790 = (SIZE_T)v636 + v635;
                                                                        if ( (_DWORD *)((char *)v636 + v635) < v636
                                                                          || (unsigned int)v635 >= 0xFFFFFFFC )
                                                                        {
                                                                          goto LABEL_704;
                                                                        }
                                                                        if ( v631 - ((_DWORD)v635 + 4) >= 4 )
                                                                        {
                                                                          v638 = *v637;
                                                                          v639 = v637 + 1;
                                                                          if ( v637 + 1 < v637 )
                                                                            goto LABEL_704;
                                                                          v640 = v635 + 8;
                                                                          if ( (int)v635 + 8 < (unsigned int)(v635 + 4) )
                                                                            goto LABEL_704;
                                                                          if ( v631 - v640 >= (unsigned int)v638 )
                                                                          {
                                                                            v782 = (char *)v639 + v638;
                                                                            if ( (unsigned int *)((char *)v639 + v638) < v639 )
                                                                              goto LABEL_704;
                                                                            v641 = v640 + v638;
                                                                            if ( v640 + (unsigned int)v638 < v640 )
                                                                              goto LABEL_704;
                                                                            if ( v631 - v641 >= 4 )
                                                                            {
                                                                              v642 = v782;
                                                                              v643 = *(unsigned int *)((char *)v639 + v638);
                                                                              v782 = (char *)v782 + 4;
                                                                              if ( v782 < v642 )
                                                                                goto LABEL_704;
                                                                              v644 = v641 + 4;
                                                                              if ( v641 + 4 < v641 )
                                                                                goto LABEL_704;
                                                                              if ( v631 - v644 >= (unsigned int)v643 )
                                                                              {
                                                                                if ( v644 + (unsigned int)v643 >= v644 )
                                                                                {
                                                                                  if ( v631 == v644 + (_DWORD)v643
                                                                                    && (unsigned int)(v643 + v638 + v635)
                                                                                     + 12LL == v631 )
                                                                                  {
                                                                                    v645 = GetProcessHeap();
                                                                                    v773 = (size_t)HeapAlloc(
                                                                                                     v645,
                                                                                                     8u,
                                                                                                     0x30uLL);
                                                                                    v647 = v773;
                                                                                    if ( !v773 )
                                                                                    {
                                                                                      v481 = (const void **)v775;
                                                                                      v494 = -805306345;
                                                                                      v480 = (unsigned __int8 *)v780;
                                                                                      *(_QWORD *)&dwBytes[1] = v628;
                                                                                      goto LABEL_614;
                                                                                    }
                                                                                    v648 = v482 + 1;
                                                                                    if ( v482 == (_DWORD *)-4LL )
                                                                                    {
                                                                                      *(_DWORD *)v773 = (_DWORD)v648;
                                                                                      *(_QWORD *)(v647 + 8) = v648;
                                                                                    }
                                                                                    else
                                                                                    {
                                                                                      *(_DWORD *)v773 = Size;
                                                                                      v649 = GetProcessHeap();
                                                                                      v650 = HeapAlloc(v649, 8u, v787);
                                                                                      if ( !v650 )
                                                                                        goto LABEL_717;
                                                                                      *(_QWORD *)(v647 + 8) = v650;
                                                                                      memcpy_0(v650, v482 + 1, v787);
                                                                                    }
                                                                                    if ( v790 == -4LL )
                                                                                    {
                                                                                      *(_DWORD *)(v647 + 16) = 0;
                                                                                      *(_QWORD *)(v647 + 24) = 0LL;
                                                                                    }
                                                                                    else
                                                                                    {
                                                                                      *(_DWORD *)(v647 + 16) = v638;
                                                                                      v651 = GetProcessHeap();
                                                                                      v652 = HeapAlloc(v651, 8u, v638);
                                                                                      if ( !v652 )
                                                                                        goto LABEL_717;
                                                                                      *(_QWORD *)(v647 + 24) = v652;
                                                                                      memcpy_0(
                                                                                        v652,
                                                                                        (const void *)(v790 + 4),
                                                                                        v638);
                                                                                    }
                                                                                    v653 = v782;
                                                                                    if ( !v782 )
                                                                                    {
                                                                                      *(_DWORD *)(v647 + 32) = 0;
                                                                                      *(_QWORD *)(v647 + 40) = 0LL;
                                                                                      goto LABEL_732;
                                                                                    }
                                                                                    *(_DWORD *)(v647 + 32) = v643;
                                                                                    v654 = GetProcessHeap();
                                                                                    v655 = HeapAlloc(v654, 8u, v643);
                                                                                    if ( v655 )
                                                                                    {
                                                                                      *(_QWORD *)(v647 + 40) = v655;
                                                                                      memcpy_0(v655, v653, v643);
LABEL_732:
                                                                                      v481 = (const void **)v775;
                                                                                      v480 = (unsigned __int8 *)v780;
                                                                                      v779 = v647;
                                                                                      v656 = 0;
                                                                                      v770 = (LPVOID *)v482;
                                                                                      *(_QWORD *)&dwBytes[1] = v628;
                                                                                      v663 = (unsigned int *)v779;
                                                                                      goto LABEL_733;
                                                                                    }
LABEL_717:
                                                                                    v481 = (const void **)v775;
                                                                                    v656 = -1073741801;
                                                                                    v480 = (unsigned __int8 *)v780;
                                                                                    v770 = (LPVOID *)v482;
                                                                                    *(_QWORD *)&dwBytes[1] = v628;
                                                                                    v657 = v773;
                                                                                    v779 = 0LL;
                                                                                    v782 = *(LPVOID *)(v773 + 8);
                                                                                    if ( v782 )
                                                                                    {
                                                                                      v658 = GetProcessHeap();
                                                                                      HeapFree(v658, 0, v782);
                                                                                      v657 = v773;
                                                                                      *(_QWORD *)(v773 + 8) = 0LL;
                                                                                    }
                                                                                    v782 = *(LPVOID *)(v657 + 24);
                                                                                    if ( v782 )
                                                                                    {
                                                                                      v659 = GetProcessHeap();
                                                                                      HeapFree(v659, 0, v782);
                                                                                      v657 = v773;
                                                                                      *(_QWORD *)(v773 + 24) = 0LL;
                                                                                    }
                                                                                    v782 = *(LPVOID *)(v657 + 40);
                                                                                    if ( v782 )
                                                                                    {
                                                                                      v660 = GetProcessHeap();
                                                                                      HeapFree(v660, 0, v782);
                                                                                      *(_QWORD *)(v773 + 40) = 0LL;
                                                                                    }
                                                                                    v661 = GetProcessHeap();
                                                                                    HeapFree(v661, 0, (LPVOID)v773);
                                                                                    v662 = v779;
                                                                                    v646 = (unsigned __int64)v481;
                                                                                    v794 = v481;
                                                                                    v790 = v628;
                                                                                    v663 = 0LL;
                                                                                    LODWORD(Size) = -1073741801;
                                                                                    v779 = 0LL;
                                                                                    v770 = (LPVOID *)v482;
                                                                                    *(_QWORD *)&dwBytes[1] = v628;
                                                                                    v775 = v481;
                                                                                    v780 = v480;
                                                                                    if ( v662 )
                                                                                    {
                                                                                      v664 = *(void **)(v662 + 8);
                                                                                      v665 = (_QWORD *)v662;
                                                                                      if ( v664 )
                                                                                      {
                                                                                        v666 = GetProcessHeap();
                                                                                        HeapFree(v666, 0, v664);
                                                                                        v665[1] = 0LL;
                                                                                      }
                                                                                      v667 = (void *)v665[3];
                                                                                      if ( v667 )
                                                                                      {
                                                                                        v668 = GetProcessHeap();
                                                                                        HeapFree(v668, 0, v667);
                                                                                        v665[3] = 0LL;
                                                                                      }
                                                                                      v669 = (void *)v665[5];
                                                                                      if ( v669 )
                                                                                      {
                                                                                        v670 = GetProcessHeap();
                                                                                        HeapFree(v670, 0, v669);
                                                                                        v665[5] = 0LL;
                                                                                      }
                                                                                      v671 = GetProcessHeap();
                                                                                      HeapFree(v671, 0, v665);
                                                                                      v628 = v790;
                                                                                      v663 = 0LL;
                                                                                      v656 = Size;
                                                                                      v779 = 0LL;
                                                                                      v481 = v794;
                                                                                      v775 = v794;
                                                                                      v770 = (LPVOID *)v482;
                                                                                      *(_QWORD *)&dwBytes[1] = v790;
                                                                                      v780 = v480;
                                                                                    }
LABEL_733:
                                                                                    v494 = v656 | 0x10000000;
                                                                                    if ( v494 < 0 )
                                                                                      goto LABEL_614;
                                                                                    pcchLength = 0LL;
                                                                                    if ( !v663
                                                                                      || (v790 = *((_QWORD *)v663 + 1)) == 0
                                                                                      || !*v663 )
                                                                                    {
                                                                                      v494 = -805306355;
                                                                                      goto LABEL_614;
                                                                                    }
                                                                                    v773 = *v663 - 8LL;
                                                                                    v672 = v773;
                                                                                    v673 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v773, v646);
                                                                                    v787 = (SIZE_T)v673;
                                                                                    v674 = 0;
                                                                                    if ( !v673 )
                                                                                    {
                                                                                      v736 = 0LL;
                                                                                      goto LABEL_807;
                                                                                    }
                                                                                    v675 = (unsigned __int8 *)v790;
                                                                                    v771 = 0;
                                                                                    v676 = (char *)v673;
                                                                                    Src = (void *)0x7F1137FAB69605ELL;
                                                                                    v677 = v672 & 7;
                                                                                    if ( (v672 & 7) != 0 )
                                                                                    {
                                                                                      v678 = 0;
                                                                                      v679 = 0;
                                                                                      v766 = 0;
                                                                                      v680 = 0;
                                                                                      if ( v677 )
                                                                                      {
                                                                                        v681 = 56;
                                                                                        v682 = 0;
                                                                                        do
                                                                                        {
                                                                                          v683 = *v675++;
                                                                                          if ( v680 >= 4 )
                                                                                            v682 |= v683 << v681;
                                                                                          else
                                                                                            v679 |= v683 << (v681 - 32);
                                                                                          v681 -= 8;
                                                                                          v680 = v766 + 1;
                                                                                          v766 = v680;
                                                                                        }
                                                                                        while ( (int)v680 < v677 );
                                                                                        v9 = (int)v767;
                                                                                        v684 = v682;
                                                                                        v776 = v679;
                                                                                        v685 = 0;
                                                                                        v686 = v679 ^ 0x92F65A5;
                                                                                        v788 = v682;
                                                                                        v673 = (DirectUI *)v787;
                                                                                        v687 = v684 ^ 0x699A899C;
                                                                                        v688 = v686;
                                                                                        dwBytes[0] = v687;
                                                                                        v689 = (_BYTE *)v787;
                                                                                        v770 = (LPVOID *)v482;
                                                                                        *(_QWORD *)&dwBytes[1] = v628;
                                                                                        v775 = v481;
                                                                                        v780 = v480;
                                                                                        do
                                                                                        {
                                                                                          v782 = v689 + 1;
                                                                                          if ( v685 >= 4 )
                                                                                          {
                                                                                            v687 = __ROL4__(v687, 8);
                                                                                            v690 = v687;
                                                                                          }
                                                                                          else
                                                                                          {
                                                                                            v688 = __ROL4__(v688, 8);
                                                                                            v690 = v688;
                                                                                          }
                                                                                          *v689 = v690;
                                                                                          ++v685;
                                                                                          v689 = v782;
                                                                                        }
                                                                                        while ( (int)v685 < v677 );
                                                                                        v676 = (char *)v782;
                                                                                        v674 = v771;
                                                                                        if ( (unsigned int)v677 > 4 )
                                                                                        {
                                                                                          v678 = dwBytes[0] >> (8 * (8 - v677)) << (8 * (8 - v677));
                                                                                          goto LABEL_758;
                                                                                        }
                                                                                        v678 = 0;
                                                                                        if ( (unsigned int)v677 >= 4 )
                                                                                        {
LABEL_758:
                                                                                          if ( v773 >> 3 )
                                                                                          {
                                                                                            v691 = v676 + 7;
                                                                                            v692 = HIDWORD(Src);
                                                                                            v693 = v675 + 2;
                                                                                            v694 = v773 >> 3;
                                                                                            v695 = HIDWORD(Src) ^ 0xAB69605E;
                                                                                            LODWORD(Size) = WORD2(Src);
                                                                                            v696 = WORD2(Src);
                                                                                            v766 = WORD1(Src);
                                                                                            LODWORD(v772) = 24670;
                                                                                            v697 = v776;
                                                                                            do
                                                                                            {
                                                                                              v698 = *(v693 - 1) | (*(v693 - 2) << 8);
                                                                                              v699 = v693[2] << 8;
                                                                                              v700 = *v693;
                                                                                              v693 += 8;
                                                                                              v701 = *(v693 - 7) | ((v700 | (v698 << 8)) << 8);
                                                                                              v702 = v701 ^ v686;
                                                                                              v703 = *(v693 - 3) | ((*(v693 - 4) | ((*(v693 - 5) | v699) << 8)) << 8);
                                                                                              v704 = v695 ^ v702 ^ v703 ^ v678;
                                                                                              v705 = (__ROL4__(v704, 10) + v696 * __ROL4__(v704 + 1419157410, 5)) ^ v702;
                                                                                              v706 = (WORD1(Src) * __ROR4__(v692 + v705, 9) - __ROL4__(v705, 2)) ^ v704;
                                                                                              v707 = (v772 * (v706 - v696) - (v706 >> 13)) ^ v705;
                                                                                              v708 = (HIWORD(Src) * __ROL4__(v707 ^ WORD1(Src), 6) - __ROL4__(v707, 2)) ^ v706;
                                                                                              v709 = (v692 - (v708 ^ 0xAB69605E)) ^ v707;
                                                                                              v710 = (v766 * (v709 ^ v696)) ^ __ROR4__(v709, 6) ^ v708;
                                                                                              v711 = (__ROL4__(v710, 2) + v772 * __ROR4__(v692 + v710, 15)) ^ v709;
                                                                                              v712 = (HIWORD(Src) * __ROR4__(v711 + 1419157410, 14) - __ROL4__(v711, 8)) ^ v710;
                                                                                              v713 = __ROR4__(v712, 10) ^ (v696 * __ROR4__(v712 ^ 0xAB69605E, 12)) ^ v711;
                                                                                              v714 = (v713 >> 10) ^ (WORD1(Src) * (v713 ^ HIWORD(Src))) ^ v712;
                                                                                              v715 = (HIWORD(Src) * (v772 + __ROR4__(~v714, 5))) ^ v713;
                                                                                              v716 = v714 ^ (v715 - HIWORD(Src)) ^ 0xAB69605E;
                                                                                              v717 = ((v716 >> 2) + v696 * __ROL4__(HIWORD(Src) ^ v716, 2)) ^ v715;
                                                                                              v718 = (__ROL4__(v717, 7) + WORD1(Src) * __ROR4__(v717 - v692, 6)) ^ v716;
                                                                                              v719 = (v772 * (v696 ^ v718) + __ROR4__(v718, 9)) ^ v717;
                                                                                              dwBytes[0] = (__ROL4__(v719, 7) + HIWORD(Src) * __ROL4__(WORD1(Src) ^ v719, 5)) ^ v718;
                                                                                              v720 = v692 ^ v719 ^ dwBytes[0] ^ 0xAB69605E;
                                                                                              v721 = (v696 * (__ROR4__(v720, 3) - WORD1(Src))) ^ dwBytes[0];
                                                                                              v722 = (v772 * __ROR4__(v721 - v692, 1) - __ROR4__(v721, 6)) ^ v720;
                                                                                              v723 = (__ROL4__(v722, 14) + HIWORD(Src) * __ROL4__(v722 - 1419157410, 3)) ^ v721;
                                                                                              v724 = (v696 * __ROL4__(v723 - 1419157410, 15) - __ROR4__(v723, 14)) ^ v722;
                                                                                              dwBytes[0] = (v724 >> 3) ^ (WORD1(Src) * (v772 ^ v724)) ^ v723;
                                                                                              v725 = v788 ^ dwBytes[0];
                                                                                              v788 = v703;
                                                                                              v726 = v697 ^ v724 ^ __ROL4__(dwBytes[0], 2) ^ (v772 * __ROL4__(v692 ^ dwBytes[0], 4));
                                                                                              v697 = v701;
                                                                                              *(v691 - 4) = v726;
                                                                                              *v691 = v725;
                                                                                              v691 += 8;
                                                                                              v727 = __ROR4__(v726, 8);
                                                                                              *(v691 - 13) = v727;
                                                                                              v728 = __ROR4__(v725, 8);
                                                                                              *(v691 - 9) = v728;
                                                                                              v729 = __ROR4__(v727, 8);
                                                                                              *(v691 - 14) = v729;
                                                                                              v730 = __ROR4__(v728, 8);
                                                                                              *(v691 - 10) = v730;
                                                                                              v731 = __ROR4__(v729, 8);
                                                                                              v732 = __ROR4__(v730, 8);
                                                                                              *(v691 - 15) = v731;
                                                                                              *(v691 - 11) = v732;
                                                                                              v678 = __ROR4__(v732, 8);
                                                                                              v686 = __ROR4__(v731, 8);
                                                                                              --v694;
                                                                                            }
                                                                                            while ( v694 );
                                                                                            v674 = v771;
                                                                                            v9 = (int)v767;
                                                                                            v481 = (const void **)v775;
                                                                                            v482 = v770;
                                                                                            v480 = (unsigned __int8 *)v780;
                                                                                            v628 = *(_QWORD *)&dwBytes[1];
                                                                                            v673 = (DirectUI *)v787;
                                                                                          }
                                                                                          for ( i = 0LL; i < v773; ++i )
                                                                                            v674 ^= *((_BYTE *)v673 + i);
                                                                                          v734 = v628;
                                                                                          v735 = v779;
                                                                                          v787 = v628;
                                                                                          *(_QWORD *)&dwBytes[1] = v628;
                                                                                          if ( v674 != *(_QWORD *)(v773 + v790) )
                                                                                          {
                                                                                            DirectUI::HFree(v673, 0LL);
                                                                                            v736 = (void *)pcchLength;
LABEL_807:
                                                                                            if ( v736 )
                                                                                            {
                                                                                              v764 = GetProcessHeap();
                                                                                              HeapFree(v764, 0, v736);
                                                                                            }
                                                                                            Src = 0LL;
                                                                                            v494 = -805306367;
                                                                                            goto LABEL_614;
                                                                                          }
                                                                                          v775 = v673;
                                                                                          dwBytes[0] = 0;
                                                                                          if ( (unsigned int)v773 >= 4 )
                                                                                          {
                                                                                            v766 = *(_DWORD *)v673;
                                                                                            v737 = RtlULongLongAdd(
                                                                                                     v673,
                                                                                                     4LL,
                                                                                                     &v775);
                                                                                            Src = v738;
                                                                                            v739 = v737;
                                                                                            v779 = v740;
                                                                                            v741 = v481;
                                                                                            *(_QWORD *)&dwBytes[1] = v742;
                                                                                            if ( v737 < 0 )
                                                                                              goto LABEL_805;
                                                                                            v743 = RtlUIntAdd(
                                                                                                     0LL,
                                                                                                     4LL,
                                                                                                     dwBytes);
                                                                                            Src = v673;
                                                                                            v739 = v743;
                                                                                            v779 = v735;
                                                                                            *(_QWORD *)&dwBytes[1] = v734;
                                                                                            if ( v743 < 0 )
                                                                                              goto LABEL_805;
                                                                                            if ( (unsigned int)(v773 - dwBytes[0]) >= 4 )
                                                                                            {
                                                                                              v776 = *(_DWORD *)v775;
                                                                                              v744 = RtlULongLongAdd(v775, 4LL, &v775);
                                                                                              Src = v745;
                                                                                              v739 = v744;
                                                                                              v779 = v746;
                                                                                              *(_QWORD *)&dwBytes[1] = v747;
                                                                                              if ( v744 < 0 )
                                                                                                goto LABEL_805;
                                                                                              v748 = RtlUIntAdd(dwBytes[0], 4LL, dwBytes);
                                                                                              Src = v673;
                                                                                              v739 = v748;
                                                                                              v779 = v735;
                                                                                              *(_QWORD *)&dwBytes[1] = v734;
                                                                                              if ( v748 < 0 )
                                                                                                goto LABEL_805;
                                                                                              if ( (int)v773
                                                                                                 - dwBytes[0] >= v776 )
                                                                                              {
                                                                                                v749 = RtlUIntAdd(dwBytes[0], v776, dwBytes);
                                                                                                Src = v673;
                                                                                                v739 = v749;
                                                                                                v779 = v735;
                                                                                                *(_QWORD *)&dwBytes[1] = v734;
                                                                                                if ( v749 < 0 )
                                                                                                  goto LABEL_805;
                                                                                                v750 = (unsigned int)v773;
                                                                                                v773 = v776;
                                                                                                if ( (char *)v673 + v750 >= (char *)v775 + v776 && (unsigned __int64)(v750 + (DirectUI *)((char *)v673 - v776) - (DirectUI *)v775) < 8 )
                                                                                                {
                                                                                                  Src = v673;
                                                                                                  v780 = 0LL;
                                                                                                  v751 = 0LL;
                                                                                                  v788 = 0;
                                                                                                  v739 = 0;
                                                                                                  v779 = v735;
                                                                                                  v481 = v741;
                                                                                                  *(_QWORD *)&dwBytes[1] = v734;
                                                                                                  if ( !v775 )
                                                                                                    goto LABEL_791;
                                                                                                  v789 = (SIZE_T)v775;
                                                                                                  v739 = RtlULongLongAdd(v775, v773, &v784);
                                                                                                  Src = v754;
                                                                                                  v779 = v752;
                                                                                                  *(_QWORD *)&dwBytes[1] = v753;
                                                                                                  if ( v739 >= 0 )
                                                                                                  {
                                                                                                    v755 = v789;
                                                                                                    Src = v754;
                                                                                                    v779 = v752;
                                                                                                    *(_QWORD *)&dwBytes[1] = v753;
                                                                                                    if ( v789 < (unsigned __int64)v784 )
                                                                                                    {
                                                                                                      v756 = v787;
                                                                                                      Src = v754;
                                                                                                      *(_QWORD *)&dwBytes[1] = v787;
                                                                                                      v779 = v752;
                                                                                                      while ( 1 )
                                                                                                      {
                                                                                                        v739 = RtlULongLongAdd(v755, 4LL, &v782);
                                                                                                        if ( v739 < 0 )
                                                                                                          break;
                                                                                                        if ( (unsigned __int64)v782 > v758 )
                                                                                                          goto LABEL_787;
                                                                                                        v739 = RtlUIntAdd(4LL, *v757, &Size);
                                                                                                        if ( v739 < 0 )
                                                                                                          goto LABEL_805;
                                                                                                        v739 = RtlULongLongAdd(v789, (unsigned int)Size, &v794);
                                                                                                        Src = v760;
                                                                                                        v779 = v759;
                                                                                                        *(_QWORD *)&dwBytes[1] = v756;
                                                                                                        if ( v739 < 0 )
                                                                                                          goto LABEL_805;
                                                                                                        v755 = (SIZE_T)v794;
                                                                                                        v789 = (SIZE_T)v794;
                                                                                                        Src = v760;
                                                                                                        v779 = v759;
                                                                                                        *(_QWORD *)&dwBytes[1] = v756;
                                                                                                        if ( v794 > (const void **)v761 )
                                                                                                          goto LABEL_787;
                                                                                                        ++v788;
                                                                                                        if ( v794 >= (const void **)v761 )
                                                                                                        {
                                                                                                          Src = v760;
                                                                                                          v779 = v759;
                                                                                                          *(_QWORD *)&dwBytes[1] = v756;
                                                                                                          goto LABEL_789;
                                                                                                        }
                                                                                                      }
LABEL_799:
                                                                                                      if ( v739 < 0 || v766 == LODWORD(v801[0]) )
                                                                                                        goto LABEL_805;
                                                                                                      goto LABEL_804;
                                                                                                    }
                                                                                                    v761 = v784;
LABEL_789:
                                                                                                    if ( (unsigned int *)v755 == v761 )
                                                                                                    {
                                                                                                      v751 = v780;
LABEL_791:
                                                                                                      if ( v776 )
                                                                                                      {
                                                                                                        v762 = GetProcessHeap();
                                                                                                        v763 = v773;
                                                                                                        v780 = HeapAlloc(v762, 8u, v773);
                                                                                                        v751 = v780;
                                                                                                        if ( !v780 )
                                                                                                        {
                                                                                                          v739 = -1073741801;
                                                                                                          goto LABEL_805;
                                                                                                        }
                                                                                                        v739 = 0;
                                                                                                      }
                                                                                                      else
                                                                                                      {
                                                                                                        v763 = v773;
                                                                                                      }
                                                                                                      if ( v775 )
                                                                                                      {
                                                                                                        memcpy_0(v751, v775, v763);
                                                                                                        v751 = v780;
                                                                                                      }
                                                                                                      LODWORD(v801[0]) = v788;
                                                                                                      v801[1] = v751;
                                                                                                      goto LABEL_799;
                                                                                                    }
LABEL_787:
                                                                                                    v739 = -1073741811;
                                                                                                  }
LABEL_805:
                                                                                                  v494 = v739 | 0x10000000;
                                                                                                  goto LABEL_614;
                                                                                                }
                                                                                                v481 = v741;
                                                                                              }
                                                                                            }
                                                                                          }
                                                                                          *(_QWORD *)&dwBytes[1] = v734;
                                                                                          v779 = v735;
                                                                                          Src = v673;
LABEL_804:
                                                                                          v739 = -1073741762;
                                                                                          goto LABEL_805;
                                                                                        }
                                                                                      }
                                                                                      else
                                                                                      {
                                                                                        v686 = 154101157;
                                                                                        v776 = 0;
                                                                                        v788 = 0;
                                                                                      }
                                                                                      v686 = v686 >> (8 * (4 - v677)) << (8 * (4 - v677));
                                                                                      goto LABEL_758;
                                                                                    }
                                                                                    v686 = 0;
                                                                                    v776 = 0;
                                                                                    v678 = 0;
                                                                                    goto LABEL_758;
                                                                                  }
                                                                                  goto LABEL_703;
                                                                                }
LABEL_704:
                                                                                v494 = -805306219;
                                                                                goto LABEL_705;
                                                                              }
                                                                            }
                                                                          }
                                                                        }
                                                                      }
                                                                    }
LABEL_703:
                                                                    v494 = -805306306;
LABEL_705:
                                                                    *(_QWORD *)&dwBytes[1] = v628;
                                                                    v481 = v633;
                                                                    v480 = v632;
                                                                    goto LABEL_614;
                                                                  }
LABEL_670:
                                                                  v494 = -805306345;
                                                                  goto LABEL_614;
                                                                }
                                                              }
                                                            }
                                                            v562 = -1073741801;
                                                            v782 = (LPVOID)*((_QWORD *)v561 + 1);
                                                            if ( v782 )
                                                            {
                                                              v579 = GetProcessHeap();
                                                              HeapFree(v579, 0, v782);
                                                              *((_QWORD *)v561 + 1) = 0LL;
                                                            }
                                                            v782 = (LPVOID)*((_QWORD *)v561 + 3);
                                                            if ( v782 )
                                                            {
                                                              v580 = GetProcessHeap();
                                                              HeapFree(v580, 0, v782);
                                                              *((_QWORD *)v561 + 3) = 0LL;
                                                            }
                                                            v782 = (LPVOID)*((_QWORD *)v561 + 5);
                                                            if ( v782 )
                                                            {
                                                              v581 = GetProcessHeap();
                                                              HeapFree(v581, 0, v782);
                                                              *((_QWORD *)v561 + 5) = 0LL;
                                                            }
                                                            v582 = GetProcessHeap();
                                                            HeapFree(v582, 0, v561);
                                                          }
                                                          else
                                                          {
                                                            v562 = -1073741801;
                                                          }
                                                          v563 = (LPVOID *)v773;
                                                          goto LABEL_573;
                                                        }
LABEL_642:
                                                        v40 = v819;
                                                        v32 = v774;
                                                        goto LABEL_56;
                                                      }
                                                    }
LABEL_54:
                                                    v40 = v46;
                                                    goto LABEL_55;
                                                  }
                                                  LODWORD(v767) = v449;
LABEL_497:
                                                  LODWORD(v7) = 0;
                                                  goto LABEL_28;
                                                }
LABEL_450:
                                                v9 = -1073741789;
                                                goto LABEL_449;
                                              }
                                            }
                                          }
LABEL_448:
                                          v9 = -1073741811;
                                          goto LABEL_449;
                                        }
                                      }
                                      v9 = -1073425151;
                                      goto LABEL_449;
                                    }
                                    v157 = 0;
                                    v158 = 0LL;
                                    v771 = 0;
                                    if ( v156 )
                                    {
                                      do
                                        v157 ^= v144[v158++];
                                      while ( v158 < v156 );
                                      v771 = v157;
                                    }
                                    v159 = (size_t)Src;
                                    v773 = (size_t)Src;
                                    v819 = (void *)0xC81ECB17B1B54A58LL;
                                    v160 = -1;
                                    LODWORD(v772) = 0;
                                    LODWORD(v767) = 0;
                                    v161 = v144;
                                    v162 = 0;
                                    v163 = v156 & 7;
                                    if ( (v156 & 7) != 0 )
                                    {
                                      v164 = 0;
                                      v165 = 0;
                                      v766 = 0;
                                      v166 = 56;
                                      do
                                      {
                                        v167 = *v161++;
                                        if ( v164 >= 4 )
                                          v165 |= v167 << v166;
                                        else
                                          v162 |= v167 << (v166 - 32);
                                        v166 -= 8;
                                        v164 = v766 + 1;
                                        LODWORD(v772) = v165;
                                        LODWORD(v767) = v162;
                                        v766 = v164;
                                      }
                                      while ( (int)v164 < (int)v163 );
                                      v162 ^= 0xB17A307A;
                                      v168 = (_BYTE *)v773;
                                      v169 = v165 ^ 0x42F6B18D;
                                      v779 = (SIZE_T)v144;
                                      v766 = 0;
                                      v170 = v169;
                                      v171 = 0;
                                      v172 = v162;
                                      do
                                      {
                                        pcchLength = (size_t)(v168 + 1);
                                        if ( v171 >= 4 )
                                        {
                                          v170 = __ROL4__(v170, 8);
                                          v173 = v170;
                                        }
                                        else
                                        {
                                          v172 = __ROL4__(v172, 8);
                                          v173 = v172;
                                        }
                                        *v168 = v173;
                                        ++v171;
                                        v168 = (_BYTE *)pcchLength;
                                      }
                                      while ( (int)v171 < (int)v163 );
                                      v159 = pcchLength;
                                      v773 = pcchLength;
                                      v7 = 0LL;
                                      if ( v163 <= 4 )
                                      {
                                        v160 = 0;
                                        if ( v163 < 4 )
                                        {
                                          v162 = v162 >> (8 * (4 - v163)) << (8 * (4 - v163));
                                          v159 = v773;
                                        }
                                      }
                                      else
                                      {
                                        v160 = v169 >> (8 * (8 - v163)) << (8 * (8 - v163));
                                        v159 = pcchLength;
                                      }
                                    }
                                    v174 = v156 >> 3;
                                    if ( v156 >> 3 )
                                    {
                                      v175 = (_BYTE *)(v159 + 7);
                                      v176 = WORD2(v819);
                                      v177 = v772;
                                      v178 = (int)v767;
                                      v766 = WORD1(v819);
                                      v179 = v161 + 2;
                                      do
                                      {
                                        v180 = *(v179 - 1) | (*(v179 - 2) << 8);
                                        v181 = v179[2] << 8;
                                        v182 = *v179;
                                        v179 += 8;
                                        v183 = *(v179 - 7) | ((v182 | (v180 << 8)) << 8);
                                        v184 = *(v179 - 3) | ((*(v179 - 4) | ((*(v179 - 5) | v181) << 8)) << 8);
                                        v185 = v184 ^ v160;
                                        v186 = v162 ^ v183 ^ (v185 - 19032);
                                        v187 = __ROR4__(v186, 15);
                                        v188 = HIDWORD(v819) ^ v186;
                                        v189 = (__ROR4__(v188, 7) + WORD1(v819) * v187) ^ v185;
                                        v190 = (v176 * __ROR4__(v189 - 1313519016, 9) - __ROR4__(v189, 10)) ^ v188;
                                        v191 = (__ROL4__(v190, 5) + HIWORD(v819) * __ROL4__(v190 ^ v176, 4)) ^ v189;
                                        v192 = (HIDWORD(v819) - (v191 ^ 0xB1B54A58)) ^ v190;
                                        v193 = (WORD1(v819) * (v192 - 19032) - (v192 >> 6)) ^ v191;
                                        v194 = (19032 * (v176 ^ __ROR4__(v193, 15))) ^ v192;
                                        v195 = (v176 * (HIWORD(v819) + __ROR4__(~v194, 3))) ^ v193;
                                        v196 = (v195 - 19032 - HIDWORD(v819)) ^ v194;
                                        v197 = (v766 * (v196 ^ HIWORD(v819))) ^ __ROR4__(v196, 10) ^ v195;
                                        v198 = __ROR4__(v197, 3) ^ (v176 * __ROL4__(v197 ^ 0x4A58, 6)) ^ v196;
                                        v199 = (19032 * (__ROR4__(v198, 15) - HIWORD(v819))) ^ v197;
                                        v200 = (v199 >> 15) ^ (19032 * __ROL4__(v199 - v176, 3)) ^ (v199 >> 1) ^ (19032 * (v199 ^ HIWORD(v819))) ^ v198;
                                        v201 = (WORD1(v819) * (v200 - v176) - (v200 >> 13)) ^ v199;
                                        v202 = __ROR4__(v201, 11) ^ (v176 * __ROR4__(-1313519016 - v201, 9)) ^ v200;
                                        v203 = (v202 + 1313519016 - HIWORD(v819)) ^ v201;
                                        v204 = (19032 * (v203 ^ WORD1(v819)) - __ROR4__(v203, 7)) ^ v202;
                                        v205 = (WORD1(v819) * __ROL4__(v204 ^ HIWORD(v819), 4) - __ROR4__(v204, 16)) ^ v203;
                                        v206 = (__ROR4__(v205, 4) + v176 * __ROR4__(-1313519016 - v205, 10)) ^ v204;
                                        v207 = __ROR4__(v206, 9) ^ (HIWORD(v819) * __ROR4__(v206 + 1313519016, 4)) ^ v205;
                                        v208 = (19032 * __ROL4__(HIDWORD(v819) ^ v207, 8) - __ROL4__(v207, 2)) ^ v206;
                                        v209 = (WORD1(v819) * __ROR4__(HIDWORD(v819) - v208, 11) - __ROR4__(v208, 12)) ^ v207;
                                        v210 = (v209 >> 8) ^ (v176 * (v209 ^ WORD1(v819))) ^ v208;
                                        v211 = v210 ^ 0xB1B54A58;
                                        v212 = v178 ^ v210;
                                        *(v175 - 4) = v212;
                                        v178 = v183;
                                        v213 = v177 ^ HIDWORD(v819) ^ v211 ^ v209;
                                        v214 = __ROR4__(v212, 8);
                                        *v175 = v213;
                                        v177 = v184;
                                        *(v175 - 5) = v214;
                                        v175 += 8;
                                        v215 = __ROR4__(v213, 8);
                                        *(v175 - 9) = v215;
                                        v216 = __ROR4__(v214, 8);
                                        *(v175 - 14) = v216;
                                        v217 = __ROR4__(v215, 8);
                                        *(v175 - 10) = v217;
                                        v218 = __ROR4__(v216, 8);
                                        v219 = __ROR4__(v217, 8);
                                        *(v175 - 15) = v218;
                                        *(v175 - 11) = v219;
                                        v160 = __ROR4__(v219, 8);
                                        v162 = __ROR4__(v218, 8);
                                        --v174;
                                      }
                                      while ( v174 );
                                      v145 = v770;
                                      v157 = v771;
                                      v7 = (unsigned int *)v770;
                                      v144 = (unsigned __int8 *)v779;
                                      v156 = v789;
                                    }
                                    *(_QWORD *)((char *)Src + v156) = v157;
                                    v220 = Size;
                                    v816 = 160LL;
                                    v221 = GetProcessHeap();
                                    v222 = HeapAlloc(v221, 8u, 0x30uLL);
                                    if ( v222 )
                                    {
                                      *(_DWORD *)v222 = v220;
                                      v224 = GetProcessHeap();
                                      v225 = HeapAlloc(v224, 8u, v220);
                                      if ( !v225 )
                                        goto LABEL_217;
                                      v222[1] = v225;
                                      memcpy_0(v225, Src, v220);
                                      *((_DWORD *)v222 + 4) = 160;
                                      v226 = GetProcessHeap();
                                      v227 = HeapAlloc(v226, 8u, 0xA0uLL);
                                      v223 = 0;
                                      if ( !v227 )
                                        goto LABEL_217;
                                      v222[3] = v227;
                                      *v227 = xmmword_180755A20[0];
                                      v227[1] = xmmword_180755A20[1];
                                      v227[2] = xmmword_180755A20[2];
                                      v227[3] = xmmword_180755A20[3];
                                      v227[4] = xmmword_180755A20[4];
                                      v227[5] = xmmword_180755A20[5];
                                      v227[6] = xmmword_180755A20[6];
                                      v227[7] = xmmword_180755A20[7];
                                      v227[8] = xmmword_180755A20[8];
                                      v227[9] = xmmword_180755A20[9];
                                      *((_DWORD *)v222 + 8) = 8;
                                      v228 = GetProcessHeap();
                                      v229 = HeapAlloc(v228, 8u, 8uLL);
                                      if ( v229 )
                                      {
                                        v222[5] = v229;
                                        *v229 = qword_180755A18;
                                        v145 = v222;
                                      }
                                      else
                                      {
LABEL_217:
                                        v223 = -1073741801;
                                        pcchLength = v222[1];
                                        if ( pcchLength )
                                        {
                                          v230 = GetProcessHeap();
                                          HeapFree(v230, 0, (LPVOID)pcchLength);
                                          v222[1] = 0LL;
                                        }
                                        pcchLength = v222[3];
                                        if ( pcchLength )
                                        {
                                          v231 = GetProcessHeap();
                                          HeapFree(v231, 0, (LPVOID)pcchLength);
                                          v222[3] = 0LL;
                                        }
                                        pcchLength = v222[5];
                                        if ( pcchLength )
                                        {
                                          v232 = GetProcessHeap();
                                          HeapFree(v232, 0, (LPVOID)pcchLength);
                                          v222[5] = 0LL;
                                        }
                                        v233 = GetProcessHeap();
                                        HeapFree(v233, 0, v222);
                                      }
                                    }
                                    else
                                    {
                                      v223 = -1073741801;
                                    }
                                    v234 = GetProcessHeap();
                                    HeapFree(v234, 0, Src);
                                    v9 = v223 | 0x10000000;
                                    LODWORD(v767) = v9;
                                    if ( v9 < 0 )
                                      goto LABEL_253;
                                    v235 = (unsigned int)*v145;
                                    LODWORD(v772) = 4;
                                    v238 = RtlUIntAdd(4LL, v235, &v772);
                                    if ( v238 >= 0 )
                                    {
                                      v238 = RtlUIntAdd((unsigned int)v772, v237, &v772);
                                      if ( v238 >= 0 )
                                      {
                                        v238 = RtlUIntAdd((unsigned int)v772, (unsigned int)v145[4], &v772);
                                        if ( v238 >= 0 )
                                        {
                                          v238 = RtlUIntAdd((unsigned int)v772, v239, &v772);
                                          if ( v238 >= 0 )
                                          {
                                            v238 = RtlUIntAdd((unsigned int)v772, (unsigned int)v145[8], &v772);
                                            if ( v238 >= 0 )
                                            {
                                              v766 = v772;
                                              v240 = v772;
                                              v241 = GetProcessHeap();
                                              v242 = HeapAlloc(v241, 8u, v240);
                                              v243 = v242;
                                              if ( !v242 )
                                                goto LABEL_309;
                                              Src = v242;
                                              *v242 = *v145;
                                              v238 = RtlULongLongAdd(v242, 4LL, &Src);
                                              if ( v238 >= 0 )
                                              {
                                                memcpy_0(Src, *((const void **)v145 + 1), (unsigned int)*v145);
                                                v238 = RtlULongLongAdd(Src, (unsigned int)*v145, &Src);
                                                if ( v238 >= 0 )
                                                {
                                                  v244 = Src;
                                                  *(_DWORD *)Src = v145[4];
                                                  v238 = RtlULongLongAdd(v244, 4LL, &Src);
                                                  if ( v238 >= 0 )
                                                  {
                                                    memcpy_0(Src, *((const void **)v145 + 3), (unsigned int)v145[4]);
                                                    v238 = RtlULongLongAdd(Src, (unsigned int)v145[4], &Src);
                                                    if ( v238 >= 0 )
                                                    {
                                                      v245 = Src;
                                                      *(_DWORD *)Src = v145[8];
                                                      v238 = RtlULongLongAdd(v245, 4LL, &Src);
                                                      if ( v238 >= 0 )
                                                      {
                                                        memcpy_0(Src, *((const void **)v145 + 5), (unsigned int)v145[8]);
                                                        v238 = RtlULongLongAdd(Src, (unsigned int)v145[8], &Src);
                                                        if ( v238 >= 0 )
                                                        {
                                                          *(_QWORD *)&dwBytes[1] = v243;
                                                          v246 = v766;
                                                          v236 = 0x10000000;
                                                          v776 = v766;
                                                          goto LABEL_241;
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                              v247 = GetProcessHeap();
                                              HeapFree(v247, 0, v243);
                                              v236 = 0x10000000;
                                            }
                                          }
                                        }
                                      }
                                    }
                                    v246 = dwBytes[1];
LABEL_241:
                                    v9 = v236 | v238;
                                    LODWORD(v767) = v9;
                                    if ( v9 < 0 )
                                      goto LABEL_253;
                                    v795 = 8;
                                    v248 = RtlUIntAdd(8LL, dwBytes[0], &v795);
                                    v9 = v251 | v248;
                                    LODWORD(v767) = v251 | v248;
                                    if ( (v251 | v248) >= 0 )
                                    {
                                      v252 = (v795 + 7) & 0xFFFFFFF8;
                                      if ( v252 < v795 )
                                      {
                                        v9 = -1073741675;
LABEL_303:
                                        LODWORD(v767) = v9;
                                        goto LABEL_253;
                                      }
                                      v797 = (v795 + 7) & 0xFFFFFFF8;
                                      LODWORD(v767) = RtlUIntAdd(v252, v249, &v797);
                                      v9 = (int)v767;
                                      if ( (int)v767 < 0 )
                                        goto LABEL_253;
                                      if ( !lpMem[1] || LODWORD(lpMem[0]) <= 1 )
                                      {
                                        v9 = -1073741811;
                                        goto LABEL_303;
                                      }
                                      v770 = (LPVOID *)lpMem[1];
                                      LODWORD(v767) = RtlULongLongAdd(lpMem[1], 4LL, &v770);
                                      v9 = (int)v767;
                                      if ( (int)v767 >= 0 )
                                      {
                                        LODWORD(v767) = RtlULongLongAdd(v770, v253, &v770);
                                        v9 = (int)v767;
                                        if ( (int)v767 >= 0 )
                                        {
                                          v766 = *(_DWORD *)v770;
                                          v9 = RtlULongLongAdd(v770, 4LL, &v770);
                                          LODWORD(v767) = v9;
                                          if ( v9 >= 0 )
                                          {
                                            if ( LODWORD(lpMem[0]) > 2 )
                                            {
                                              v280 = (LPVOID *)lpMem[1];
                                              v770 = (LPVOID *)lpMem[1];
                                              *(_QWORD *)&dwBytes[1] = v254;
                                              v776 = v246;
                                              while ( 1 )
                                              {
                                                v281 = *(_DWORD *)v280;
                                                LODWORD(v767) = RtlULongLongAdd(v280, 4LL, &v770);
                                                v9 = (int)v767;
                                                if ( (int)v767 < 0 )
                                                  break;
                                                LODWORD(v767) = RtlULongLongAdd(v770, v281, &v770);
                                                v9 = (int)v767;
                                                if ( (int)v767 < 0 )
                                                  break;
                                                v280 = v770;
                                                if ( (unsigned int)(v282 + 1) >= 2 )
                                                {
                                                  LODWORD(v767) = RtlULongLongAdd(v770, 4LL, &v770);
                                                  v9 = (int)v767;
                                                  if ( (int)v767 < 0 )
                                                    break;
                                                  LODWORD(v772) = 4;
                                                  v9 = RtlUIntAdd(4LL, v283, &v772);
                                                  LODWORD(v767) = v9;
                                                  v285 = 0;
                                                  if ( v9 < 0 )
                                                    goto LABEL_305;
                                                  v9 = RtlUIntAdd((unsigned int)v772, v284, &v772);
                                                  LODWORD(v767) = v9;
                                                  v285 = 0;
                                                  if ( v9 < 0 )
                                                    goto LABEL_305;
                                                  v9 = RtlUIntAdd((unsigned int)v772, v766, &v772);
                                                  LODWORD(v767) = v9;
                                                  v285 = 0;
                                                  if ( v9 < 0 )
                                                    goto LABEL_305;
                                                  v9 = RtlUIntAdd((unsigned int)v772, v286, &v772);
                                                  LODWORD(v767) = v9;
                                                  v285 = 0;
                                                  if ( v9 < 0 )
                                                    goto LABEL_305;
                                                  v9 = RtlUIntAdd((unsigned int)v772, v287, &v772);
                                                  LODWORD(v767) = v9;
                                                  v285 = 0;
                                                  if ( v9 < 0 )
                                                    goto LABEL_305;
                                                  v285 = v772;
                                                  dwBytes[0] = v772;
                                                  if ( (unsigned int)v772 <= 0x400000 )
                                                    goto LABEL_306;
                                                  v9 = -2147418113;
                                                  goto LABEL_303;
                                                }
                                              }
                                            }
                                            else
                                            {
                                              v9 = -1073741811;
                                              LODWORD(v767) = -1073741811;
                                            }
                                          }
                                        }
                                      }
LABEL_253:
                                      if ( !v144 )
                                        goto LABEL_255;
                                      goto LABEL_254;
                                    }
                                    v285 = 0;
LABEL_305:
                                    dwBytes[0] = 0;
                                    if ( v9 < 0 )
                                      goto LABEL_253;
LABEL_306:
                                    v775 = v144;
                                    v770 = (LPVOID *)v145;
                                    pcchLength = v250;
                                    v289 = v285;
                                    v290 = GetProcessHeap();
                                    v291 = (unsigned int *)HeapAlloc(v290, 8u, v289);
                                    if ( v291 )
                                    {
                                      v7 = v291;
                                      v292 = (void *)pcchLength;
                                      if ( !pcchLength )
                                      {
                                        v9 = -2147024809;
                                        *(_QWORD *)&dwBytes[1] = 0LL;
LABEL_321:
                                        v145 = v770;
                                        LODWORD(v767) = v9;
                                        goto LABEL_253;
                                      }
                                      v813 = v776;
                                      v814 = dwBytes[0];
                                      v812[0] = pcchLength;
                                      v812[1] = v291;
                                      v815 = 0;
                                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                        && (v293 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                      {
                                        v294 = ((__int64 (__fastcall *)(__int64, _QWORD *))v293)(134LL, v812);
                                        v295 = dwBytes[0];
                                        v9 = v294 | 0x10000000;
                                        LODWORD(v767) = v294 | 0x10000000;
                                        if ( v294 >= 0 )
                                        {
                                          v295 = v814;
                                          v296 = v144;
                                          v297 = v770;
                                          goto LABEL_323;
                                        }
                                      }
                                      else
                                      {
                                        v298 = GetLastError();
                                        v9 = v298;
                                        if ( v298 > 0 )
                                          v9 = (unsigned __int16)v298 | 0x80070000;
                                        v295 = dwBytes[0];
                                        if ( v9 >= 0 )
                                          v9 = -2147467259;
                                        LODWORD(v767) = v9;
                                      }
                                      *(_QWORD *)&dwBytes[1] = v292;
                                      if ( v9 == -805306333 )
                                      {
                                        v9 = -2147024774;
                                        goto LABEL_321;
                                      }
                                      v297 = v770;
                                      v296 = v144;
                                      v145 = v770;
                                      if ( v9 < 0 )
                                        goto LABEL_253;
LABEL_323:
                                      if ( v295 >= 4 )
                                      {
                                        v299 = *v7;
                                        v300 = v7 + 1;
                                        v766 = *v7;
                                        if ( v7 + 1 < v7 )
                                          goto LABEL_344;
                                        if ( v295 - 4 >= (unsigned int)v299 )
                                        {
                                          v301 = (unsigned int *)((char *)v300 + v299);
                                          v789 = v299;
                                          v773 = (size_t)v300 + v299;
                                          if ( (unsigned int *)((char *)v300 + v299) < v300
                                            || (unsigned int)v299 >= 0xFFFFFFFC )
                                          {
                                            goto LABEL_344;
                                          }
                                          if ( v295 - ((_DWORD)v299 + 4) >= 4 )
                                          {
                                            v302 = *v301;
                                            v303 = v301 + 1;
                                            if ( v301 + 1 < v301 )
                                              goto LABEL_344;
                                            v304 = v299 + 8;
                                            if ( (int)v299 + 8 < (unsigned int)(v299 + 4) )
                                              goto LABEL_344;
                                            if ( v295 - v304 >= (unsigned int)v302 )
                                            {
                                              pcchLength = (size_t)v303 + v302;
                                              if ( (unsigned int *)((char *)v303 + v302) < v303 )
                                                goto LABEL_344;
                                              v305 = v302 + v304;
                                              if ( (unsigned int)v302 + v304 < v304 )
                                                goto LABEL_344;
                                              if ( v295 - v305 >= 4 )
                                              {
                                                v306 = pcchLength;
                                                v307 = *(unsigned int *)((char *)v303 + v302);
                                                pcchLength += 4LL;
                                                if ( pcchLength < v306 )
                                                  goto LABEL_344;
                                                v308 = v305 + 4;
                                                if ( v305 + 4 < v305 )
                                                  goto LABEL_344;
                                                if ( v295 - v308 >= (unsigned int)v307 )
                                                {
                                                  if ( v308 + (unsigned int)v307 >= v308 )
                                                  {
                                                    if ( v295 == v308 + (_DWORD)v307
                                                      && (unsigned int)(v302 + v307 + v299) + 12LL == v295 )
                                                    {
                                                      v309 = GetProcessHeap();
                                                      Src = HeapAlloc(v309, 8u, 0x30uLL);
                                                      v311 = Src;
                                                      if ( !Src )
                                                      {
                                                        v145 = v770;
                                                        v9 = -805306345;
                                                        v144 = (unsigned __int8 *)v775;
                                                        LODWORD(v767) = -805306345;
                                                        *(_QWORD *)&dwBytes[1] = v292;
                                                        goto LABEL_253;
                                                      }
                                                      v312 = v7 + 1;
                                                      if ( v7 == (unsigned int *)-4LL )
                                                      {
                                                        *(_DWORD *)Src = (_DWORD)v312;
                                                        v311[1] = v312;
                                                      }
                                                      else
                                                      {
                                                        *(_DWORD *)Src = v766;
                                                        v313 = GetProcessHeap();
                                                        v314 = HeapAlloc(v313, 8u, v789);
                                                        if ( !v314 )
                                                          goto LABEL_357;
                                                        v311[1] = v314;
                                                        memcpy_0(v314, v7 + 1, v789);
                                                      }
                                                      if ( v773 == -4LL )
                                                      {
                                                        *((_DWORD *)v311 + 4) = 0;
                                                        v311[3] = 0LL;
                                                      }
                                                      else
                                                      {
                                                        *((_DWORD *)v311 + 4) = v302;
                                                        v315 = GetProcessHeap();
                                                        v316 = HeapAlloc(v315, 8u, v302);
                                                        if ( !v316 )
                                                          goto LABEL_357;
                                                        v311[3] = v316;
                                                        memcpy_0(v316, (const void *)(v773 + 4), v302);
                                                      }
                                                      v317 = (const void *)pcchLength;
                                                      if ( !pcchLength )
                                                      {
                                                        *((_DWORD *)v311 + 8) = 0;
                                                        v311[5] = 0LL;
                                                        goto LABEL_372;
                                                      }
                                                      *((_DWORD *)v311 + 8) = v307;
                                                      v318 = GetProcessHeap();
                                                      v319 = HeapAlloc(v318, 8u, v307);
                                                      if ( v319 )
                                                      {
                                                        v311[5] = v319;
                                                        memcpy_0(v319, v317, v307);
LABEL_372:
                                                        v145 = v770;
                                                        v144 = (unsigned __int8 *)v775;
                                                        v774 = v311;
                                                        v320 = 0;
                                                        v779 = (SIZE_T)v775;
                                                        v780 = v7;
                                                        *(_QWORD *)&dwBytes[1] = v292;
                                                        v327 = (unsigned int *)v774;
                                                        goto LABEL_373;
                                                      }
LABEL_357:
                                                      v145 = v770;
                                                      v320 = -1073741801;
                                                      v144 = (unsigned __int8 *)v775;
                                                      v779 = (SIZE_T)v775;
                                                      v780 = v7;
                                                      *(_QWORD *)&dwBytes[1] = v292;
                                                      v321 = Src;
                                                      v774 = 0LL;
                                                      pcchLength = *((_QWORD *)Src + 1);
                                                      if ( pcchLength )
                                                      {
                                                        v322 = GetProcessHeap();
                                                        HeapFree(v322, 0, (LPVOID)pcchLength);
                                                        v321 = Src;
                                                        *((_QWORD *)Src + 1) = 0LL;
                                                      }
                                                      pcchLength = v321[3];
                                                      if ( pcchLength )
                                                      {
                                                        v323 = GetProcessHeap();
                                                        HeapFree(v323, 0, (LPVOID)pcchLength);
                                                        v321 = Src;
                                                        *((_QWORD *)Src + 3) = 0LL;
                                                      }
                                                      pcchLength = v321[5];
                                                      if ( pcchLength )
                                                      {
                                                        v324 = GetProcessHeap();
                                                        HeapFree(v324, 0, (LPVOID)pcchLength);
                                                        *((_QWORD *)Src + 5) = 0LL;
                                                      }
                                                      v325 = GetProcessHeap();
                                                      HeapFree(v325, 0, Src);
                                                      v326 = v774;
                                                      v310 = (unsigned __int64)v145;
                                                      v775 = v145;
                                                      v773 = (size_t)v292;
                                                      v327 = 0LL;
                                                      v766 = -1073741801;
                                                      v774 = 0LL;
                                                      v780 = v7;
                                                      *(_QWORD *)&dwBytes[1] = v292;
                                                      v770 = (LPVOID *)v145;
                                                      v779 = (SIZE_T)v144;
                                                      if ( v326 )
                                                      {
                                                        v328 = (void *)v326[1];
                                                        v329 = v326;
                                                        if ( v328 )
                                                        {
                                                          v330 = GetProcessHeap();
                                                          HeapFree(v330, 0, v328);
                                                          v329[1] = 0LL;
                                                        }
                                                        v331 = (void *)v329[3];
                                                        if ( v331 )
                                                        {
                                                          v332 = GetProcessHeap();
                                                          HeapFree(v332, 0, v331);
                                                          v329[3] = 0LL;
                                                        }
                                                        v333 = (void *)v329[5];
                                                        if ( v333 )
                                                        {
                                                          v334 = GetProcessHeap();
                                                          HeapFree(v334, 0, v333);
                                                          v329[5] = 0LL;
                                                        }
                                                        v335 = GetProcessHeap();
                                                        HeapFree(v335, 0, v329);
                                                        v292 = (void *)v773;
                                                        v327 = 0LL;
                                                        v320 = v766;
                                                        v774 = 0LL;
                                                        v145 = v775;
                                                        v770 = (LPVOID *)v775;
                                                        v780 = v7;
                                                        *(_QWORD *)&dwBytes[1] = v773;
                                                        v779 = (SIZE_T)v144;
                                                      }
LABEL_373:
                                                      v9 = v320 | 0x10000000;
                                                      LODWORD(v767) = v9;
                                                      if ( v9 < 0 )
                                                        goto LABEL_253;
                                                      pcchLength = 0LL;
                                                      if ( !v327 || (v789 = *((_QWORD *)v327 + 1)) == 0 || !*v327 )
                                                      {
                                                        v9 = -805306355;
                                                        goto LABEL_303;
                                                      }
                                                      v819 = (void *)(*v327 - 8LL);
                                                      v336 = (char)v819;
                                                      v337 = DirectUI::HAlloc((DirectUI *)v819, v310);
                                                      v820 = v337;
                                                      v338 = 0;
                                                      if ( !v337 )
                                                      {
                                                        v403 = 0LL;
                                                        goto LABEL_443;
                                                      }
                                                      v339 = v789;
                                                      v771 = 0;
                                                      v340 = (size_t)v337;
                                                      Src = (void *)0x7F1137FAB69605ELL;
                                                      v775 = (void *)v789;
                                                      v773 = (size_t)v337;
                                                      v341 = v336 & 7;
                                                      if ( (v336 & 7) != 0 )
                                                      {
                                                        v342 = 0;
                                                        v766 = 0;
                                                        v343 = 0;
                                                        v344 = 0;
                                                        if ( v341 )
                                                        {
                                                          v345 = 56;
                                                          v346 = (unsigned __int8 *)v775;
                                                          do
                                                          {
                                                            v347 = *v346++;
                                                            if ( v342 >= 4 )
                                                              v343 |= v347 << v345;
                                                            else
                                                              v344 |= v347 << (v345 - 32);
                                                            v345 -= 8;
                                                            v342 = v766 + 1;
                                                            v766 = v342;
                                                          }
                                                          while ( (int)v342 < v341 );
                                                          v776 = v344;
                                                          v348 = v344 ^ 0x92F65A5;
                                                          LODWORD(v767) = v343;
                                                          v349 = v343 ^ 0x699A899C;
                                                          v775 = v346;
                                                          v350 = v349;
                                                          v351 = v348;
                                                          v780 = v7;
                                                          *(_QWORD *)&dwBytes[1] = v292;
                                                          v770 = (LPVOID *)v145;
                                                          v352 = v337;
                                                          v779 = (SIZE_T)v144;
                                                          do
                                                          {
                                                            v773 = (size_t)(v352 + 1);
                                                            if ( v338 >= 4 )
                                                            {
                                                              v350 = __ROL4__(v350, 8);
                                                              v353 = v350;
                                                            }
                                                            else
                                                            {
                                                              v351 = __ROL4__(v351, 8);
                                                              v353 = v351;
                                                            }
                                                            *v352 = v353;
                                                            ++v338;
                                                            v352 = (_BYTE *)v773;
                                                          }
                                                          while ( (int)v338 < v341 );
                                                          LOBYTE(v338) = v771;
                                                          v340 = v773;
                                                          v292 = *(void **)&dwBytes[1];
                                                          if ( (unsigned int)v341 > 4 )
                                                          {
                                                            v343 = v349 >> (8 * (8 - v341)) << (8 * (8 - v341));
                                                            v340 = v773;
LABEL_393:
                                                            v339 = (SIZE_T)v775;
                                                            goto LABEL_394;
                                                          }
                                                          v343 = 0;
                                                          if ( (unsigned int)v341 >= 4 )
                                                            goto LABEL_393;
                                                          v339 = (SIZE_T)v775;
                                                        }
                                                        else
                                                        {
                                                          v348 = 154101157;
                                                          v776 = 0;
                                                          LODWORD(v767) = 0;
                                                        }
                                                        v348 = v348 >> (8 * (4 - v341)) << (8 * (4 - v341));
                                                        v340 = v773;
                                                      }
                                                      else
                                                      {
                                                        v776 = 0;
                                                        LODWORD(v767) = -1;
                                                        v343 = 0;
                                                        v348 = 0;
                                                      }
LABEL_394:
                                                      v773 = (unsigned __int64)v819 >> 3;
                                                      if ( (unsigned __int64)v819 >> 3 )
                                                      {
                                                        v354 = (_BYTE *)(v340 + 7);
                                                        v355 = v776;
                                                        v356 = (unsigned __int8 *)(v339 + 2);
                                                        v357 = v773;
                                                        v358 = HIDWORD(Src);
                                                        v766 = HIDWORD(Src) ^ 0xAB69605E;
                                                        v359 = HIDWORD(Src) ^ 0xAB69605E;
                                                        dwBytes[0] = WORD2(Src);
                                                        LODWORD(v772) = 24670;
                                                        v360 = (int)v767;
                                                        LODWORD(Size) = WORD1(Src);
                                                        do
                                                        {
                                                          v361 = *(v356 - 1) | (*(v356 - 2) << 8);
                                                          v362 = v356[2] << 8;
                                                          v363 = *v356;
                                                          v356 += 8;
                                                          v364 = *(v356 - 7) | ((v363 | (v361 << 8)) << 8);
                                                          v365 = v364 ^ v348;
                                                          v366 = *(v356 - 3) | ((*(v356 - 4) | ((*(v356 - 5) | v362) << 8)) << 8);
                                                          v367 = v365 ^ v358 ^ 0xAB69605E ^ v366 ^ v343;
                                                          v368 = (__ROL4__(v367, 10)
                                                                + dwBytes[0] * __ROL4__(v367 + 1419157410, 5)) ^ v365;
                                                          v369 = (WORD1(Src) * __ROR4__(v358 + v368, 9)
                                                                - __ROL4__(v368, 2)) ^ v367;
                                                          v370 = (v772 * (v369 - dwBytes[0]) - (v369 >> 13)) ^ v368;
                                                          v371 = (HIWORD(Src) * __ROL4__(WORD1(Src) ^ v370, 6)
                                                                - __ROL4__(v370, 2)) ^ v369;
                                                          v372 = (v358 - (v371 ^ 0xAB69605E)) ^ v370;
                                                          v373 = (Size * (dwBytes[0] ^ v372)) ^ __ROR4__(v372, 6) ^ v371;
                                                          v374 = (__ROL4__(v373, 2) + v772 * __ROR4__(v358 + v373, 15)) ^ v372;
                                                          v375 = (HIWORD(Src) * __ROR4__(v374 + 1419157410, 14)
                                                                - __ROL4__(v374, 8)) ^ v373;
                                                          v376 = __ROR4__(v375, 10) ^ (dwBytes[0]
                                                                                     * __ROR4__(v375 ^ 0xAB69605E, 12)) ^ v374;
                                                          v377 = (v376 >> 10) ^ (WORD1(Src) * (HIWORD(Src) ^ v376)) ^ v375;
                                                          v378 = (HIWORD(Src) * (v772 + __ROR4__(~v377, 5))) ^ v376;
                                                          v379 = (v378 - HIWORD(Src)) ^ 0xAB69605E ^ v377;
                                                          v380 = ((v379 >> 2)
                                                                + dwBytes[0] * __ROL4__(HIWORD(Src) ^ v379, 2)) ^ v378;
                                                          v381 = (__ROL4__(v380, 7)
                                                                + WORD1(Src) * __ROR4__(v380 - v358, 6)) ^ v379;
                                                          v382 = (v772 * (dwBytes[0] ^ v381) + __ROR4__(v381, 9)) ^ v380;
                                                          v383 = (__ROL4__(v382, 7)
                                                                + HIWORD(Src) * __ROL4__(WORD1(Src) ^ v382, 5)) ^ v381;
                                                          v384 = v383 ^ v359 ^ v382;
                                                          v385 = (dwBytes[0] * (__ROR4__(v384, 3) - WORD1(Src))) ^ v383;
                                                          v386 = (v772 * __ROR4__(v385 - v358, 1) - __ROR4__(v385, 6)) ^ v384;
                                                          v387 = (__ROL4__(v386, 14)
                                                                + HIWORD(Src) * __ROL4__(v386 - 1419157410, 3)) ^ v385;
                                                          v388 = (dwBytes[0] * __ROL4__(v387 - 1419157410, 15)
                                                                - __ROR4__(v387, 14)) ^ v386;
                                                          v389 = (v388 >> 3) ^ (WORD1(Src) * (v772 ^ v388)) ^ v387;
                                                          v390 = v389 ^ v358;
                                                          v391 = v389;
                                                          v392 = v360 ^ v389;
                                                          v360 = v366;
                                                          v393 = v355 ^ __ROL4__(v391, 2) ^ (v772 * __ROL4__(v390, 4));
                                                          v355 = v364;
                                                          v394 = v393 ^ v388;
                                                          *(v354 - 4) = v394;
                                                          *v354 = v392;
                                                          v354 += 8;
                                                          v395 = __ROR4__(v394, 8);
                                                          *(v354 - 13) = v395;
                                                          v396 = __ROR4__(v392, 8);
                                                          *(v354 - 9) = v396;
                                                          v397 = __ROR4__(v395, 8);
                                                          *(v354 - 14) = v397;
                                                          v398 = __ROR4__(v396, 8);
                                                          *(v354 - 10) = v398;
                                                          v399 = __ROR4__(v397, 8);
                                                          v400 = __ROR4__(v398, 8);
                                                          *(v354 - 15) = v399;
                                                          *(v354 - 11) = v400;
                                                          v343 = __ROR4__(v400, 8);
                                                          v348 = __ROR4__(v399, 8);
                                                          --v357;
                                                        }
                                                        while ( v357 );
                                                        LOBYTE(v338) = v771;
                                                        v145 = v770;
                                                        v7 = (unsigned int *)v780;
                                                        v144 = (unsigned __int8 *)v779;
                                                        v292 = *(void **)&dwBytes[1];
                                                        v337 = v820;
                                                      }
                                                      v401 = 0LL;
                                                      if ( v819 )
                                                      {
                                                        do
                                                          LOBYTE(v338) = *((_BYTE *)v337 + v401++) ^ v338;
                                                        while ( v401 < (unsigned __int64)v819 );
                                                      }
                                                      v402 = v774;
                                                      v775 = v145;
                                                      *(_QWORD *)&dwBytes[1] = v292;
                                                      if ( (unsigned __int8)v338 != *(_QWORD *)((char *)v819 + v789) )
                                                      {
                                                        DirectUI::HFree((DirectUI *)v337, v292);
                                                        v403 = (void *)pcchLength;
LABEL_443:
                                                        if ( v403 )
                                                        {
                                                          v424 = GetProcessHeap();
                                                          HeapFree(v424, 0, v403);
                                                        }
                                                        v9 = -805306367;
                                                        LODWORD(v767) = -805306367;
                                                        v820 = 0LL;
                                                        goto LABEL_253;
                                                      }
                                                      v780 = v337;
                                                      dwBytes[0] = 0;
                                                      if ( (unsigned int)v819 >= 4 )
                                                      {
                                                        v766 = *v337;
                                                        v404 = RtlULongLongAdd(v337, 4LL, &v780);
                                                        v145 = v775;
                                                        v288 = v404;
                                                        v820 = v405;
                                                        v774 = v406;
                                                        *(_QWORD *)&dwBytes[1] = v292;
                                                        if ( v404 < 0 )
                                                          goto LABEL_302;
                                                        v407 = RtlUIntAdd(0LL, 4LL, dwBytes);
                                                        v820 = v337;
                                                        v288 = v407;
                                                        v774 = v402;
                                                        *(_QWORD *)&dwBytes[1] = v292;
                                                        if ( v407 < 0 )
                                                          goto LABEL_302;
                                                        if ( (unsigned int)((_DWORD)v819 - dwBytes[0]) >= 4 )
                                                        {
                                                          v776 = *(_DWORD *)v780;
                                                          v408 = RtlULongLongAdd(v780, 4LL, &v780);
                                                          v820 = v409;
                                                          v288 = v408;
                                                          v774 = v410;
                                                          *(_QWORD *)&dwBytes[1] = v292;
                                                          if ( v408 < 0 )
                                                            goto LABEL_302;
                                                          v411 = RtlUIntAdd(dwBytes[0], 4LL, dwBytes);
                                                          v820 = v337;
                                                          v288 = v411;
                                                          v774 = v402;
                                                          *(_QWORD *)&dwBytes[1] = v292;
                                                          if ( v411 < 0 )
                                                            goto LABEL_302;
                                                          if ( (int)v819 - dwBytes[0] >= v776 )
                                                          {
                                                            v412 = RtlUIntAdd(dwBytes[0], v776, dwBytes);
                                                            v820 = v337;
                                                            v288 = v412;
                                                            v774 = v402;
                                                            *(_QWORD *)&dwBytes[1] = v292;
                                                            if ( v412 < 0 )
                                                              goto LABEL_302;
                                                            v779 = v776;
                                                            if ( (char *)v337 + (unsigned int)v819 >= (char *)v780 + v776
                                                              && (unsigned __int64)v337
                                                               + (unsigned int)v819
                                                               - (_QWORD)v780
                                                               - v776 < 8 )
                                                            {
                                                              v820 = v337;
                                                              dwBytes[0] = 0;
                                                              v413 = 0LL;
                                                              v819 = 0LL;
                                                              v288 = 0;
                                                              v774 = v402;
                                                              *(_QWORD *)&dwBytes[1] = v292;
                                                              if ( v780 )
                                                              {
                                                                Src = v780;
                                                                v288 = RtlULongLongAdd(v780, v779, &v773);
                                                                v820 = v415;
                                                                v774 = v414;
                                                                *(_QWORD *)&dwBytes[1] = v292;
                                                                if ( v288 < 0 )
                                                                  goto LABEL_302;
                                                                v416 = Src;
                                                                v820 = v415;
                                                                v774 = v414;
                                                                *(_QWORD *)&dwBytes[1] = v292;
                                                                if ( (unsigned __int64)Src < v773 )
                                                                {
                                                                  v820 = v415;
                                                                  v774 = v414;
                                                                  *(_QWORD *)&dwBytes[1] = v292;
                                                                  while ( 1 )
                                                                  {
                                                                    v767 = v414;
                                                                    v288 = RtlULongLongAdd(v416, 4LL, &pcchLength);
                                                                    if ( v288 < 0 )
                                                                      goto LABEL_302;
                                                                    if ( pcchLength > v773 )
                                                                      goto LABEL_429;
                                                                    v288 = RtlUIntAdd(4LL, *v417, &Size);
                                                                    if ( v288 < 0 )
                                                                      goto LABEL_302;
                                                                    v419 = RtlULongLongAdd(
                                                                             v418,
                                                                             (unsigned int)Size,
                                                                             &Src);
                                                                    v820 = v420;
                                                                    v288 = v419;
                                                                    v774 = v414;
                                                                    *(_QWORD *)&dwBytes[1] = v292;
                                                                    if ( v419 < 0 )
                                                                      goto LABEL_302;
                                                                    v416 = Src;
                                                                    v421 = v773;
                                                                    v820 = v420;
                                                                    v774 = v414;
                                                                    *(_QWORD *)&dwBytes[1] = v292;
                                                                    if ( (unsigned __int64)Src > v773 )
                                                                      goto LABEL_429;
                                                                    ++dwBytes[0];
                                                                    if ( (unsigned __int64)Src >= v773 )
                                                                    {
                                                                      v820 = v420;
                                                                      v774 = v414;
                                                                      *(_QWORD *)&dwBytes[1] = v292;
                                                                      goto LABEL_431;
                                                                    }
                                                                  }
                                                                }
                                                                v421 = v773;
LABEL_431:
                                                                if ( v416 != (void *)v421 )
                                                                {
LABEL_429:
                                                                  v288 = -1073741811;
                                                                  goto LABEL_302;
                                                                }
                                                                v413 = v819;
                                                              }
                                                              if ( v776 )
                                                              {
                                                                v422 = GetProcessHeap();
                                                                v423 = v779;
                                                                v288 = 0;
                                                                v819 = HeapAlloc(v422, 8u, v779);
                                                                v413 = v819;
                                                                if ( !v819 )
                                                                {
                                                                  v288 = -1073741801;
                                                                  goto LABEL_302;
                                                                }
                                                              }
                                                              else
                                                              {
                                                                v423 = v779;
                                                              }
                                                              if ( v780 )
                                                              {
                                                                memcpy_0(v413, v780, v423);
                                                                v413 = v819;
                                                              }
                                                              LODWORD(v793[0]) = dwBytes[0];
                                                              v793[1] = v413;
                                                              if ( v288 < 0 || v766 == LODWORD(v793[0]) )
                                                                goto LABEL_302;
                                                              goto LABEL_301;
                                                            }
                                                          }
                                                        }
                                                        *(_QWORD *)&dwBytes[1] = v292;
                                                      }
                                                      else
                                                      {
                                                        *(_QWORD *)&dwBytes[1] = v292;
                                                      }
                                                      v820 = v337;
                                                      v774 = v402;
LABEL_301:
                                                      v288 = -1073741762;
LABEL_302:
                                                      v9 = v288 | 0x10000000;
                                                      goto LABEL_303;
                                                    }
                                                    goto LABEL_343;
                                                  }
LABEL_344:
                                                  v9 = -805306219;
                                                  goto LABEL_345;
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
LABEL_343:
                                      v9 = -805306306;
LABEL_345:
                                      LODWORD(v767) = v9;
                                      v145 = v297;
                                      *(_QWORD *)&dwBytes[1] = v292;
                                      v144 = v296;
                                      goto LABEL_253;
                                    }
LABEL_309:
                                    v9 = -805306345;
                                    goto LABEL_303;
                                  }
                                  v9 = -805306355;
LABEL_66:
                                  LODWORD(v767) = v9;
                                  goto LABEL_68;
                                }
                                v139 = (unsigned int *)lpMem[1];
                                v773 = (size_t)lpMem[1];
                                if ( v124 )
                                {
                                  do
                                  {
                                    LODWORD(v767) = RtlUIntAdd((unsigned int)v87, *v139, &v766);
                                    v9 = (int)v767;
                                    if ( (int)v767 < 0 )
                                      goto LABEL_68;
                                    LODWORD(v767) = RtlULongLongAdd(v140, v766, &v773);
                                    v9 = (int)v767;
                                    if ( (int)v767 < 0 )
                                      goto LABEL_68;
                                    v139 = (unsigned int *)v773;
                                  }
                                  while ( v141 + 1 < v142 );
                                }
                                LODWORD(v767) = RtlULongLongAdd(v139, 4LL, &v783);
                                v9 = (int)v767;
                                if ( (int)v767 < 0 )
                                {
LABEL_144:
                                  if ( v9 < 0 )
                                    goto LABEL_68;
                                  goto LABEL_145;
                                }
                                if ( v143 + 2 <= (unsigned int *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
                                {
                                  v138 = v783;
                                  *v143 = v125;
                                  *v138 = v125;
                                  goto LABEL_166;
                                }
LABEL_67:
                                v9 = -1073741789;
                                LODWORD(v767) = -1073741789;
                                goto LABEL_68;
                              }
                              if ( v113 + 3 <= (_DWORD *)((char *)lpMem[1] + HIDWORD(lpMem[0])) )
                              {
                                v107 = v783;
                                v108 = v794;
                                *v113 = 8;
                                *v107 = v108;
                                v106 = (int)lpMem[0];
                                goto LABEL_111;
                              }
LABEL_82:
                              v9 = -1073741789;
                              goto LABEL_66;
                            }
                          }
                          if ( v9 < 0 )
                            goto LABEL_68;
                          goto LABEL_105;
                        }
                      }
                      else
                      {
                        v87 = 4LL;
                        LODWORD(v767) = RtlUIntAdd(4LL, 160LL, &v766);
                        v9 = (int)v767;
                        if ( (int)v767 < 0 )
                          goto LABEL_497;
                        v88 = RtlUIntAdd(HIDWORD(lpMem[0]), v766, (char *)lpMem + 4);
                        v89 = (int)lpMem[0];
                        v9 = v88;
                        LODWORD(v767) = v88;
                        if ( v88 >= 0 )
                        {
                          v89 = ++LODWORD(lpMem[0]);
                          goto LABEL_92;
                        }
                      }
                      if ( v9 < 0 )
                        goto LABEL_68;
                      goto LABEL_92;
                    }
LABEL_64:
                    v9 = -1073741801;
                    goto LABEL_66;
                  }
                }
              }
            }
LABEL_68:
            LODWORD(v7) = v768;
            goto LABEL_28;
          }
        }
      }
    }
LABEL_27:
    LODWORD(v7) = v17;
    goto LABEL_28;
  }
  v9 = -2147024882;
LABEL_813:
  v765 = Size;
LABEL_8:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v784);
  if ( v9 >= 0 )
  {
    if ( v765 == 4 )
    {
      v5 = 0;
      v4 = *v803;
      goto LABEL_5;
    }
    goto LABEL_11;
  }
  switch ( v9 )
  {
    case -805306316:
      v5 = -1073418222;
      break;
    case -805306139:
    case -1073425151:
      v5 = -1073418201;
      break;
    case -805306306:
      v5 = -1073418200;
      break;
    default:
      v5 = v9;
      if ( v9 == -2147024774 )
LABEL_11:
        v5 = -1073418210;
      break;
  }
LABEL_5:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v803);
  if ( v5 >= 0 )
    *v3 = v4;
  return (unsigned int)v5;
}
