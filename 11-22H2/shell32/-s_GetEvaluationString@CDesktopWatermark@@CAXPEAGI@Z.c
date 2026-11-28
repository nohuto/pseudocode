/*
 * XREFs of ?s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z @ 0x1800C4960
 * Callers:
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z @ 0x180149F74 (-s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180041DE0 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z @ 0x1800C4AC4 (-s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800C4BC8 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     RtlULongLongAdd @ 0x1800C4C00 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800C4C20 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800C4C40 (StringCchLengthW.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800D1FDC (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180168BC8 (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CDesktopWatermark::s_GetEvaluationString(unsigned __int16 *a1)
{
  LPVOID v1; // rsi
  void *v2; // r15
  unsigned int v3; // r13d
  LPWSTR v4; // r12
  void *v5; // rbx
  char v6; // r14
  bool v7; // bl
  unsigned int v8; // edi
  int v9; // r14d
  void *v10; // r12
  HANDLE ProcessHeap; // rax
  _OWORD *v12; // rax
  HANDLE v13; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // r13
  int v16; // eax
  unsigned int v17; // r9d
  int v18; // eax
  unsigned int v19; // r9d
  int v20; // r11d
  int v21; // eax
  unsigned int v22; // r9d
  int v23; // r11d
  int v24; // eax
  size_t v25; // rdx
  int v26; // eax
  unsigned int v27; // r9d
  int v28; // eax
  unsigned int v29; // r9d
  int v30; // r11d
  int v31; // eax
  int v32; // r11d
  unsigned int v33; // esi
  HANDLE v34; // rax
  void *v35; // rax
  void *v36; // r13
  unsigned int v37; // r9d
  unsigned int v38; // r10d
  _DWORD *v39; // r11
  _DWORD *v40; // rax
  int v41; // r10d
  int v42; // eax
  void *v43; // r11
  int v44; // r10d
  unsigned int *v45; // r11
  __int64 v46; // r11
  unsigned int v47; // r10d
  unsigned int v48; // r9d
  unsigned int *v49; // r11
  DirectUI *v50; // rsi
  int v51; // eax
  int v52; // r10d
  unsigned int *v53; // r9
  __int64 v54; // r9
  unsigned int v55; // r10d
  _DWORD *v56; // r9
  int v57; // eax
  size_t v58; // rdx
  int v59; // r10d
  _QWORD *v60; // rax
  size_t v61; // rcx
  unsigned int *v62; // r9
  __int64 v63; // r9
  unsigned int v64; // r10d
  _DWORD *v65; // r9
  unsigned int v66; // r10d
  int v67; // eax
  unsigned int *v68; // r9
  __int64 v69; // r9
  _DWORD *v70; // r9
  __int64 v71; // r11
  void *v72; // rcx
  int v73; // eax
  __int64 v74; // r11
  int v75; // r10d
  unsigned int v76; // r11d
  __int64 v77; // rcx
  unsigned int v78; // r9d
  unsigned int v79; // r11d
  unsigned int v80; // r11d
  unsigned int v81; // r11d
  unsigned int v82; // r11d
  int v83; // r9d
  _DWORD *v84; // rax
  unsigned int *v85; // r9
  __int64 v86; // r9
  unsigned int v87; // r10d
  _DWORD *v88; // r9
  _DWORD *v89; // rax
  unsigned int *v90; // r9
  __int64 v91; // r9
  unsigned int v92; // r10d
  unsigned int *v93; // r9
  unsigned __int64 v94; // rdx
  int v95; // r9d
  unsigned int v96; // r11d
  int v97; // r14d
  unsigned int v98; // ecx
  unsigned int v99; // esi
  HANDLE v100; // rax
  void *v101; // rcx
  int v102; // eax
  int v103; // r11d
  HANDLE v104; // rax
  unsigned __int64 v105; // r14
  unsigned __int8 v106; // al
  unsigned __int64 v107; // rcx
  size_t v108; // rcx
  int v109; // r11d
  DirectUI *v110; // r9
  unsigned int v111; // r10d
  unsigned int v112; // r8d
  int v113; // r11d
  unsigned int v114; // ecx
  char v115; // di
  int v116; // r14d
  _BYTE *v117; // rdx
  unsigned int v118; // r11d
  unsigned int v119; // ecx
  unsigned int v120; // r14d
  int v121; // ebx
  char v122; // si
  DirectUI *v123; // r14
  _BYTE *v124; // r12
  int v125; // r13d
  unsigned __int8 *v126; // r15
  size_t v127; // rdi
  int v128; // esi
  int v129; // r14d
  int v130; // r9d
  int v131; // r8d
  int v132; // ecx
  int v133; // r9d
  int v134; // r8d
  int v135; // r11d
  int v136; // r10d
  int v137; // edx
  int v138; // r10d
  int v139; // r11d
  int v140; // r10d
  int v141; // r11d
  unsigned int v142; // r10d
  int v143; // r11d
  int v144; // r10d
  int v145; // r11d
  int v146; // r10d
  int v147; // r11d
  int v148; // r10d
  unsigned int v149; // r11d
  unsigned int v150; // r10d
  int v151; // r11d
  int v152; // r10d
  int v153; // r11d
  int v154; // r10d
  int v155; // r11d
  int v156; // r10d
  int v157; // r11d
  int v158; // r10d
  unsigned int v159; // r11d
  int v160; // r10d
  unsigned int v161; // ecx
  int v162; // r10d
  int v163; // r11d
  int v164; // r10d
  int v165; // r11d
  int v166; // r10d
  int v167; // r11d
  int v168; // r10d
  int v169; // r11d
  HANDLE v170; // rax
  _DWORD *v171; // rax
  int v172; // r14d
  void *v173; // rax
  HANDLE v174; // rax
  _QWORD *v175; // rax
  HANDLE v176; // rax
  HANDLE v177; // rax
  HANDLE v178; // rax
  HANDLE v179; // rax
  unsigned int *v180; // r9
  int v181; // r14d
  HANDLE v182; // rax
  LPVOID v183; // rdx
  int v184; // eax
  _QWORD *v185; // rax
  void *v186; // rcx
  _QWORD *v187; // r14
  HANDLE v188; // rax
  LPVOID v189; // rax
  _OWORD *v190; // rcx
  HANDLE v191; // rax
  LPVOID v192; // rax
  _QWORD *v193; // rax
  HANDLE v194; // rax
  HANDLE v195; // rax
  HANDLE v196; // rax
  HANDLE v197; // rax
  LPVOID v198; // rdx
  __int64 v199; // rdx
  unsigned int v200; // ecx
  unsigned int v201; // r11d
  int v202; // r14d
  __int64 v203; // r9
  __int64 v204; // r9
  unsigned int v205; // esi
  HANDLE v206; // rax
  _DWORD *v207; // rax
  int v208; // eax
  const void **v209; // r9
  void *v210; // rcx
  _DWORD *v211; // r9
  LPVOID v212; // rcx
  __int64 v213; // r9
  void *v214; // r10
  _DWORD *v215; // r9
  LPVOID v216; // rcx
  __int64 v217; // r9
  void *v218; // r10
  HANDLE v219; // rax
  int v220; // eax
  unsigned int v221; // ecx
  void *v222; // r9
  void *v223; // r10
  unsigned int v224; // eax
  void *v225; // r9
  void *v226; // r10
  _DWORD *v227; // rcx
  int v228; // r11d
  _DWORD *v229; // rcx
  int v230; // r11d
  unsigned int v231; // ecx
  unsigned int v232; // r11d
  void *v233; // r9
  void *v234; // r10
  unsigned int v235; // r14d
  HANDLE v236; // rax
  void *v237; // rax
  void *v238; // r11
  void *v239; // rax
  HANDLE v240; // rax
  _QWORD *v241; // rsi
  HANDLE v242; // rax
  HANDLE v243; // rax
  HANDLE v244; // rax
  HANDLE v245; // rax
  void *v246; // rsi
  HANDLE v247; // rax
  void *v248; // rsi
  HANDLE v249; // rax
  _QWORD *v250; // rsi
  HANDLE v251; // rax
  HANDLE v252; // rax
  HANDLE v253; // rax
  HANDLE v254; // rax
  void *v255; // rsi
  HANDLE v256; // rax
  FARPROC ProcAddress; // rax
  int v258; // eax
  unsigned int v259; // edx
  void *v260; // r9
  void *v261; // rcx
  void *v262; // rax
  size_t v263; // r8
  void *v264; // r10
  void *v265; // r11
  signed int LastError; // eax
  void *v267; // r10
  size_t v268; // r14
  void *v269; // r9
  SIZE_T v270; // rcx
  unsigned int *v271; // r8
  unsigned int v272; // eax
  unsigned int v273; // ecx
  unsigned __int64 v274; // rax
  unsigned int v275; // r8d
  unsigned int v276; // ecx
  unsigned int v277; // eax
  HANDLE v278; // rax
  _DWORD *v279; // r8
  int v280; // r14d
  HANDLE v281; // rax
  void *v282; // rcx
  void *v283; // r9
  HANDLE v284; // rax
  void *v285; // rcx
  void *v286; // rdx
  void *v287; // rax
  void *v288; // rcx
  size_t v289; // rax
  unsigned int v290; // r14d
  HANDLE v291; // rax
  void *v292; // rcx
  _QWORD *v293; // rax
  HANDLE v294; // rax
  HANDLE v295; // rax
  HANDLE v296; // rax
  HANDLE v297; // rax
  unsigned int *v298; // r9
  _QWORD *v299; // rsi
  void *v300; // r14
  HANDLE v301; // rax
  void *v302; // r14
  HANDLE v303; // rax
  void *v304; // r14
  HANDLE v305; // rax
  HANDLE v306; // rax
  char v307; // r14
  void *v308; // rdx
  DirectUI *v309; // r11
  void *v310; // r10
  SIZE_T v311; // rax
  size_t v312; // r9
  int v313; // edx
  int v314; // r11d
  unsigned __int8 *v315; // rdi
  int v316; // ecx
  unsigned int v317; // ecx
  int v318; // ecx
  unsigned int v319; // r14d
  int v320; // ecx
  int v321; // r9d
  unsigned int v322; // ebx
  unsigned int v323; // r8d
  _BYTE *v324; // rax
  char v325; // r10
  unsigned int v326; // ecx
  _BYTE *v327; // r13
  int v328; // ebx
  unsigned __int8 *v329; // r12
  size_t v330; // r11
  int v331; // r10d
  int v332; // r15d
  unsigned int v333; // esi
  int v334; // r9d
  int v335; // r8d
  int v336; // eax
  int v337; // r9d
  int v338; // r14d
  unsigned int v339; // r8d
  int v340; // r14d
  int v341; // r14d
  int v342; // eax
  unsigned int v343; // r14d
  int v344; // r14d
  int v345; // eax
  unsigned int v346; // r14d
  int v347; // r14d
  int v348; // r14d
  int v349; // r14d
  int v350; // r14d
  int v351; // r14d
  unsigned int v352; // r14d
  int v353; // ecx
  int v354; // r14d
  unsigned int v355; // ecx
  int v356; // r14d
  int v357; // ecx
  int v358; // r14d
  int v359; // ecx
  int v360; // r14d
  int v361; // ecx
  unsigned __int64 v362; // rax
  int v363; // r14d
  void *v364; // r11
  void *v365; // r9
  void *v366; // r9
  void *v367; // r10
  char *v368; // r11
  void *v369; // r11
  void *v370; // r9
  void *v371; // r10
  void *v372; // r10
  void *v373; // r10
  void *v374; // r9
  void *v375; // r11
  void *v376; // rax
  LPVOID v377; // r9
  void *v378; // r11
  SIZE_T v379; // r10
  SIZE_T v380; // rcx
  unsigned int *v381; // rcx
  void *v382; // r10
  void *v383; // r11
  void *v384; // r9
  SIZE_T v385; // rdx
  unsigned int v386; // edx
  HANDLE v387; // rax
  void *v388; // rcx
  _DWORD *v389; // rsi
  int v390; // eax
  __int64 v391; // r11
  unsigned int v392; // ecx
  int *v393; // rax
  LPVOID v394; // rcx
  unsigned int v395; // r10d
  int v396; // r9d
  int v397; // r9d
  __int64 v398; // r11
  size_t *v399; // rax
  LPVOID v400; // rcx
  unsigned int v401; // r10d
  int v402; // r9d
  int v403; // r9d
  __int64 v404; // r11
  unsigned int *v405; // rax
  LPVOID v406; // rcx
  unsigned int v407; // r10d
  int v408; // r9d
  int v409; // r11d
  DirectUI *v410; // rax
  LPVOID v411; // rcx
  unsigned int v412; // r10d
  int v413; // r9d
  int v414; // r9d
  _DWORD *v415; // rax
  _DWORD *v416; // rcx
  int v417; // r10d
  int v418; // eax
  int v419; // r10d
  size_t v420; // r11
  unsigned int *v421; // rax
  void *v422; // rsi
  HANDLE v423; // rax
  HANDLE v424; // rax
  HANDLE v425; // rax
  HANDLE v426; // rax
  void *v427; // r15
  void *v428; // r12
  HANDLE v429; // rax
  _OWORD *v430; // rax
  HANDLE v431; // rax
  _QWORD *v432; // rax
  void *v433; // r13
  int v434; // eax
  int v435; // r10d
  int v436; // eax
  int v437; // r10d
  int v438; // eax
  int v439; // r10d
  unsigned int v440; // esi
  HANDLE v441; // rax
  void *v442; // rsi
  unsigned int v443; // r10d
  _DWORD *v444; // r11
  _DWORD *v445; // rax
  int v446; // r11d
  unsigned int *v447; // r9
  __int64 v448; // r9
  unsigned int v449; // r11d
  unsigned int *v450; // r9
  unsigned int v451; // r10d
  int v452; // r9d
  unsigned int *v453; // r10
  __int64 v454; // r10
  unsigned int v455; // r9d
  _DWORD *v456; // r10
  int v457; // r9d
  unsigned int *v458; // r10
  unsigned int v459; // r13d
  __int64 v460; // r10
  unsigned int v461; // r9d
  _DWORD *v462; // r10
  _QWORD *v463; // rax
  size_t v464; // rcx
  __int64 v465; // rcx
  unsigned int v466; // r9d
  void *v467; // r13
  unsigned __int64 v468; // rdx
  int v469; // esi
  unsigned int v470; // r9d
  unsigned int v471; // ecx
  unsigned int v472; // esi
  HANDLE v473; // rax
  _DWORD *v474; // rax
  int v475; // eax
  DirectUI *v476; // r9
  size_t v477; // rcx
  int v478; // eax
  DirectUI *v479; // r9
  HANDLE v480; // rax
  int v481; // esi
  size_t v482; // rsi
  unsigned __int8 v483; // al
  size_t v484; // rcx
  size_t v485; // rcx
  int v486; // r11d
  DirectUI *v487; // r8
  unsigned int v488; // r10d
  unsigned int v489; // edx
  unsigned int v490; // ecx
  int v491; // r11d
  char v492; // bl
  int v493; // r9d
  _BYTE *v494; // rdi
  unsigned int v495; // r11d
  int v496; // esi
  unsigned int v497; // ecx
  unsigned int v498; // r9d
  char v499; // r8
  size_t v500; // rdx
  _BYTE *v501; // r12
  int v502; // esi
  unsigned __int8 *v503; // r15
  int v504; // r14d
  size_t v505; // rdi
  int v506; // eax
  int v507; // r9d
  int v508; // r8d
  int v509; // ecx
  int v510; // r9d
  int v511; // r8d
  int v512; // r11d
  int v513; // r10d
  int v514; // r11d
  int v515; // r10d
  int v516; // r11d
  unsigned int v517; // r10d
  int v518; // r11d
  int v519; // r10d
  int v520; // r11d
  int v521; // r10d
  int v522; // r11d
  int v523; // r10d
  unsigned int v524; // r11d
  unsigned int v525; // r10d
  int v526; // r11d
  int v527; // r10d
  int v528; // r11d
  int v529; // r10d
  int v530; // r11d
  int v531; // r10d
  int v532; // r11d
  int v533; // r10d
  unsigned int v534; // r11d
  int v535; // r10d
  unsigned int v536; // r11d
  int v537; // r10d
  int v538; // r11d
  int v539; // r11d
  int v540; // r10d
  int v541; // r11d
  int v542; // r10d
  int v543; // r11d
  int v544; // r10d
  int v545; // r11d
  unsigned int v546; // esi
  HANDLE v547; // rax
  unsigned int *v548; // rax
  unsigned int *v549; // rbx
  int v550; // esi
  HANDLE v551; // rax
  _QWORD *v552; // rax
  HANDLE v553; // rax
  HANDLE v554; // rax
  HANDLE v555; // rax
  HANDLE v556; // rax
  __int64 v557; // rdx
  int v558; // esi
  unsigned int v559; // r10d
  unsigned int v560; // r10d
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
  int v574; // eax
  const void **v575; // r9
  void *v576; // rcx
  LPVOID v577; // rcx
  int v578; // eax
  void *v579; // r10
  LPVOID v580; // rcx
  int v581; // eax
  void *v582; // r10
  HANDLE v583; // rax
  int v584; // eax
  unsigned int v585; // ecx
  void *v586; // r10
  unsigned int v587; // eax
  HANDLE v588; // rax
  _QWORD *v589; // rbx
  void *v590; // rdi
  HANDLE v591; // rax
  void *v592; // rdi
  HANDLE v593; // rax
  void *v594; // rdi
  HANDLE v595; // rax
  HANDLE v596; // rax
  void *v597; // rbx
  HANDLE v598; // rax
  void *v599; // rbx
  HANDLE v600; // rax
  _QWORD *v601; // rbx
  void *v602; // rdi
  HANDLE v603; // rax
  void *v604; // rdi
  HANDLE v605; // rax
  void *v606; // rdi
  HANDLE v607; // rax
  HANDLE v608; // rax
  void *v609; // r13
  HANDLE v610; // rax
  _DWORD *v611; // rbx
  LPVOID v612; // rcx
  int *v613; // rax
  unsigned int v614; // r9d
  int v615; // r11d
  HANDLE v616; // rax
  void *v617; // rbx
  HANDLE v618; // rax
  HANDLE v619; // rax
  HANDLE v620; // rax
  unsigned int v621; // ebx
  void *v622; // r10
  void *v623; // rcx
  unsigned int v624; // r11d
  int v625; // r10d
  void *v626; // rcx
  unsigned int v627; // r11d
  int v628; // r10d
  unsigned int v629; // ecx
  unsigned int v630; // r10d
  void *v631; // r9
  unsigned int v632; // esi
  HANDLE v633; // rax
  void *v634; // rax
  void *v635; // rbx
  FARPROC v636; // rax
  int v637; // eax
  unsigned int v638; // edx
  void *v639; // r8
  size_t v640; // r11
  void *v641; // rcx
  void *v642; // r9
  signed int v643; // eax
  SIZE_T v644; // rsi
  void *v645; // r9
  void *v646; // rbx
  unsigned int *v647; // rdi
  SIZE_T v648; // r11
  unsigned int *v649; // rcx
  unsigned int v650; // eax
  unsigned int v651; // r8d
  unsigned int v652; // ecx
  unsigned int v653; // eax
  HANDLE v654; // rax
  _DWORD *v655; // rdx
  int v656; // esi
  HANDLE v657; // rax
  void *v658; // rcx
  void *v659; // r8
  HANDLE v660; // rax
  void *v661; // rcx
  void *v662; // rcx
  void *v663; // rax
  size_t v664; // rax
  unsigned int v665; // esi
  HANDLE v666; // rax
  void *v667; // rcx
  _QWORD *v668; // rax
  HANDLE v669; // rax
  HANDLE v670; // rax
  HANDLE v671; // rax
  HANDLE v672; // rax
  unsigned int *v673; // r11
  _QWORD *v674; // rbx
  void *v675; // rsi
  HANDLE v676; // rax
  void *v677; // rsi
  HANDLE v678; // rax
  void *v679; // rsi
  HANDLE v680; // rax
  HANDLE v681; // rax
  char v682; // si
  DirectUI *v683; // rax
  unsigned __int64 v684; // rdx
  unsigned int v685; // r11d
  DirectUI *v686; // r9
  char *v687; // r8
  void *v688; // r10
  unsigned int v689; // eax
  unsigned int v690; // esi
  int v691; // r14d
  unsigned __int8 *v692; // rdi
  int v693; // esi
  int v694; // ecx
  unsigned int v695; // esi
  int v696; // ecx
  _BYTE *v697; // r8
  int v698; // r9d
  char v699; // bl
  size_t v700; // rcx
  _BYTE *v701; // r13
  size_t v702; // rbx
  unsigned __int8 *v703; // r12
  int v704; // r10d
  int v705; // r15d
  unsigned int v706; // r14d
  int v707; // r9d
  int v708; // r8d
  int v709; // eax
  unsigned int v710; // r9d
  int v711; // r11d
  int v712; // r8d
  int v713; // esi
  int v714; // r11d
  unsigned int v715; // esi
  int v716; // r11d
  int v717; // esi
  unsigned int v718; // r11d
  int v719; // esi
  int v720; // r11d
  int v721; // esi
  unsigned int v722; // r11d
  int v723; // esi
  int v724; // r11d
  unsigned int v725; // esi
  int v726; // r11d
  int v727; // esi
  int v728; // r11d
  int v729; // esi
  int v730; // r11d
  int v731; // esi
  int v732; // r11d
  int v733; // esi
  unsigned int v734; // r11d
  int v735; // esi
  int v736; // ecx
  int v737; // eax
  int v738; // esi
  int v739; // ecx
  int v740; // r11d
  int v741; // r11d
  int v742; // esi
  int v743; // r11d
  int v744; // esi
  int v745; // r11d
  int v746; // esi
  unsigned __int64 i; // rax
  void *v748; // r11
  void *v749; // rdi
  int v750; // esi
  void *v751; // r9
  void *v752; // r11
  int v753; // eax
  void *v754; // r8
  void *v755; // r9
  void *v756; // r11
  int v757; // eax
  void *v758; // r9
  void *v759; // r11
  void *v760; // r10
  unsigned int *v761; // rdi
  int v762; // eax
  void *v763; // r9
  void *v764; // r11
  void *v765; // r10
  HANDLE v766; // rax
  LPVOID v767; // rbx
  void *v768; // rdi
  BOOL v769; // ecx
  unsigned int v770; // ebx
  int v771; // [rsp+38h] [rbp-D0h]
  int v772; // [rsp+38h] [rbp-D0h]
  unsigned int *v773; // [rsp+38h] [rbp-D0h]
  unsigned int v774; // [rsp+38h] [rbp-D0h]
  unsigned int v775; // [rsp+38h] [rbp-D0h]
  unsigned int v776; // [rsp+38h] [rbp-D0h]
  unsigned int v777; // [rsp+38h] [rbp-D0h]
  int v778; // [rsp+38h] [rbp-D0h]
  int v779; // [rsp+38h] [rbp-D0h]
  unsigned int v780; // [rsp+38h] [rbp-D0h]
  int v781; // [rsp+38h] [rbp-D0h]
  int v782; // [rsp+38h] [rbp-D0h]
  int v783; // [rsp+38h] [rbp-D0h]
  int v784; // [rsp+38h] [rbp-D0h]
  int v785; // [rsp+38h] [rbp-D0h]
  void *v786; // [rsp+38h] [rbp-D0h]
  LPVOID v787; // [rsp+40h] [rbp-C8h] BYREF
  unsigned int v788; // [rsp+48h] [rbp-C0h]
  __int64 v789; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID v790; // [rsp+58h] [rbp-B0h]
  SIZE_T dwBytes; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID v792; // [rsp+68h] [rbp-A0h]
  size_t v793; // [rsp+70h] [rbp-98h] BYREF
  LPVOID v794; // [rsp+78h] [rbp-90h] BYREF
  LPVOID v795; // [rsp+80h] [rbp-88h]
  void *v796; // [rsp+88h] [rbp-80h]
  unsigned __int8 v797; // [rsp+90h] [rbp-78h]
  _DWORD v798[3]; // [rsp+94h] [rbp-74h] BYREF
  LPVOID v799; // [rsp+A0h] [rbp-68h] BYREF
  void *v800; // [rsp+A8h] [rbp-60h] BYREF
  LPVOID v801; // [rsp+B0h] [rbp-58h] BYREF
  unsigned int v802; // [rsp+B8h] [rbp-50h] BYREF
  size_t pcchLength; // [rsp+C0h] [rbp-48h] BYREF
  void *v804; // [rsp+C8h] [rbp-40h] BYREF
  DirectUI *v805; // [rsp+D0h] [rbp-38h] BYREF
  LPVOID v806; // [rsp+D8h] [rbp-30h]
  size_t Size; // [rsp+E0h] [rbp-28h] BYREF
  void *Src; // [rsp+E8h] [rbp-20h]
  size_t v809; // [rsp+F0h] [rbp-18h] BYREF
  void *v810; // [rsp+F8h] [rbp-10h] BYREF
  LPVOID v811; // [rsp+100h] [rbp-8h]
  size_t v812; // [rsp+108h] [rbp+0h] BYREF
  SIZE_T v813; // [rsp+110h] [rbp+8h]
  void *v814; // [rsp+118h] [rbp+10h] BYREF
  unsigned int v815; // [rsp+120h] [rbp+18h] BYREF
  LPVOID lpMem; // [rsp+128h] [rbp+20h]
  size_t v817; // [rsp+130h] [rbp+28h] BYREF
  void *v818; // [rsp+138h] [rbp+30h]
  SIZE_T v819; // [rsp+140h] [rbp+38h] BYREF
  int v820; // [rsp+148h] [rbp+40h]
  int v821; // [rsp+14Ch] [rbp+44h]
  unsigned int v822; // [rsp+150h] [rbp+48h] BYREF
  unsigned int v823; // [rsp+154h] [rbp+4Ch] BYREF
  LPVOID v824[2]; // [rsp+158h] [rbp+50h]
  unsigned int v825; // [rsp+168h] [rbp+60h]
  unsigned int v826; // [rsp+16Ch] [rbp+64h] BYREF
  unsigned int v827; // [rsp+170h] [rbp+68h] BYREF
  LPVOID v828[2]; // [rsp+178h] [rbp+70h]
  unsigned int v829; // [rsp+188h] [rbp+80h] BYREF
  unsigned int v830; // [rsp+18Ch] [rbp+84h] BYREF
  unsigned int v831; // [rsp+190h] [rbp+88h]
  _DWORD *v832; // [rsp+198h] [rbp+90h] BYREF
  void *v833; // [rsp+1A0h] [rbp+98h]
  LPWSTR lpBuffer; // [rsp+1A8h] [rbp+A0h]
  HMODULE phModule; // [rsp+1C0h] [rbp+B8h] BYREF
  HMODULE hModule; // [rsp+1C8h] [rbp+C0h] BYREF
  _QWORD v837[2]; // [rsp+1E0h] [rbp+D8h] BYREF
  unsigned int v838; // [rsp+1F0h] [rbp+E8h]
  unsigned int v839; // [rsp+1F4h] [rbp+ECh]
  int v840; // [rsp+1F8h] [rbp+F0h]
  _QWORD v841[2]; // [rsp+200h] [rbp+F8h] BYREF
  unsigned int v842; // [rsp+210h] [rbp+108h]
  unsigned int v843; // [rsp+214h] [rbp+10Ch]
  int v844; // [rsp+218h] [rbp+110h]
  __int64 v845; // [rsp+238h] [rbp+130h]
  __int64 v846; // [rsp+250h] [rbp+148h]
  LPVOID v847; // [rsp+260h] [rbp+158h]
  LPVOID v848; // [rsp+268h] [rbp+160h]
  unsigned __int64 v849; // [rsp+270h] [rbp+168h]
  unsigned int v850[4]; // [rsp+278h] [rbp+170h] BYREF
  WCHAR v851[128]; // [rsp+288h] [rbp+180h] BYREF
  WCHAR Buffer[128]; // [rsp+388h] [rbp+280h] BYREF

  LODWORD(v1) = 0;
  lpBuffer = a1;
  v2 = 0LL;
  v825 = 0;
  v832 = 0LL;
  v3 = 0;
  v821 = 0;
  v4 = a1;
  v831 = 0;
  v812 = 0LL;
  v788 = 0;
  v833 = LocalAlloc(0x40u, 4uLL);
  v5 = v833;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v812);
  if ( !v5 )
  {
    v812 = 0LL;
    v9 = -2147024882;
    goto LABEL_880;
  }
  v812 = (size_t)v5;
  *(_OWORD *)v824 = 0LL;
  v10 = 0LL;
  Src = 0LL;
  ProcessHeap = GetProcessHeap();
  v12 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v815 = -1;
  v820 = 56;
  if ( v12 )
  {
    v2 = v12;
    *v12 = xmmword_180824B30[0];
    v12[1] = xmmword_180824B30[1];
    v12[2] = xmmword_180824B30[2];
    v12[3] = xmmword_180824B30[3];
    v12[4] = xmmword_180824B30[4];
    v12[5] = xmmword_180824B30[5];
    v12[6] = xmmword_180824B30[6];
    v12[7] = xmmword_180824B30[7];
    v12[8] = xmmword_180824B30[8];
    v12[9] = xmmword_180824B30[9];
    v13 = GetProcessHeap();
    v14 = HeapAlloc(v13, 8u, 8uLL);
    v15 = v14;
    if ( !v14 )
    {
      v9 = -1073741801;
LABEL_441:
      v771 = v9;
      goto LABEL_443;
    }
    *v14 = qword_180824B20;
    v809 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v771 = RtlUIntAdd(4LL, 4LL, &v789);
    v9 = v771;
    if ( v771 < 0 )
    {
      v10 = v15;
      goto LABEL_443;
    }
    v16 = RtlUIntAdd(0LL, (unsigned int)v789, &dwBytes);
    v9 = v16 | 0x10000000;
    v10 = v15;
    v771 = v16 | 0x10000000;
    if ( v16 < 0 )
      goto LABEL_443;
    v771 = RtlUIntAdd(v17, 160LL, &v789);
    v9 = v771;
    if ( v771 < 0 )
      goto LABEL_443;
    v18 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v789, &dwBytes);
    v9 = v20 | v18;
    v771 = v20 | v18;
    if ( (v20 | v18) < 0 )
      goto LABEL_443;
    v771 = RtlUIntAdd(v19, v19 + 4, &v789);
    v9 = v771;
    if ( v771 < 0 )
      goto LABEL_443;
    v21 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v789, &dwBytes);
    v9 = v23 | v21;
    v771 = v23 | v21;
    if ( (v23 | v21) < 0 )
      goto LABEL_443;
    v771 = RtlUIntAdd(v22, v22 + 4, &v789);
    v9 = v771;
    if ( v771 < 0 )
      goto LABEL_443;
    v24 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v789, &dwBytes);
    v9 = v24 | 0x10000000;
    v771 = v24 | 0x10000000;
    if ( v24 < 0 )
      goto LABEL_443;
    if ( StringCchLengthW(L"Security-SPP-Reserved-TBLProductKeyType", v25, &pcchLength) < 0 )
    {
      v9 = -1073741762;
      goto LABEL_441;
    }
    v771 = RtlUIntAdd(4LL, (unsigned int)(2 * (pcchLength + 1)), &v789);
    v9 = v771;
    if ( v771 < 0 )
      goto LABEL_443;
    v26 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v789, &dwBytes);
    v9 = v26 | 0x10000000;
    v771 = v26 | 0x10000000;
    if ( v26 < 0 )
      goto LABEL_443;
    v771 = RtlUIntAdd(v27, v27, &v789);
    v9 = v771;
    if ( v771 < 0 )
      goto LABEL_443;
    v28 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v789, &dwBytes);
    v9 = v30 | v28;
    v771 = v30 | v28;
    if ( (v30 | v28) < 0 )
      goto LABEL_443;
    v771 = RtlUIntAdd(v29, v29, &v789);
    v9 = v771;
    if ( v771 < 0 )
      goto LABEL_443;
    v31 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v789, &dwBytes);
    v9 = v32 | v31;
    v771 = v32 | v31;
    if ( (v32 | v31) < 0 )
      goto LABEL_443;
    HIDWORD(Size) = dwBytes;
    v33 = dwBytes;
    v34 = GetProcessHeap();
    v35 = HeapAlloc(v34, 8u, v33);
    if ( !v35 )
    {
      v9 = -1073741801;
      v3 = 0;
      v771 = -1073741801;
      goto LABEL_514;
    }
    Src = v35;
    LODWORD(Size) = 0;
    v796 = v15;
    v793 = (size_t)v35;
    v36 = v833;
    v799 = v2;
    v794 = v833;
    v771 = RtlULongLongAdd(v35, 4LL, &v804);
    v9 = v771;
    if ( v771 < 0 )
      goto LABEL_507;
    if ( v39 + 2 > (_DWORD *)((char *)v39 + HIDWORD(Size)) )
    {
      v9 = -1073741789;
      v771 = -1073741789;
      v3 = v38;
      goto LABEL_514;
    }
    v40 = v804;
    *v39 = 4;
    *v40 = 0;
    v41 = Size + 1;
    LODWORD(Size) = Size + 1;
    if ( !v37 )
      goto LABEL_43;
    if ( Src )
    {
      v45 = (unsigned int *)Src;
      v793 = (size_t)Src;
      LODWORD(v801) = 0;
      if ( v41 )
      {
        do
        {
          v9 = RtlUIntAdd(4LL, *v45, &v789);
          v771 = v9;
          if ( v9 < 0 )
            goto LABEL_147;
          v9 = RtlULongLongAdd(v46, (unsigned int)v789, &v793);
          v771 = v9;
          if ( v9 < 0 )
            goto LABEL_147;
          v45 = (unsigned int *)v793;
          LODWORD(v801) = (_DWORD)v801 + 1;
        }
        while ( (unsigned int)v801 < v47 );
        v796 = v10;
        v799 = v2;
        v794 = v36;
      }
      v771 = RtlULongLongAdd(v45, 4LL, &v804);
      v9 = v771;
      if ( v771 >= 0 )
      {
        if ( (char *)v49 + v48 + 4 > (char *)Src + HIDWORD(Size) )
          goto LABEL_89;
        *v49 = v48;
        memcpy_0(v804, v2, v48);
        v43 = 0LL;
        v44 = Size;
        goto LABEL_48;
      }
      v43 = 0LL;
    }
    else
    {
      v771 = RtlUIntAdd(4LL, v37, &v789);
      v9 = v771;
      if ( v771 < 0 )
        goto LABEL_507;
      v42 = RtlUIntAdd(HIDWORD(Size), (unsigned int)v789, (char *)&Size + 4);
      v44 = Size;
      v9 = v42;
      v771 = v42;
      if ( v42 >= 0 )
      {
LABEL_48:
        LODWORD(Size) = ++v44;
        goto LABEL_59;
      }
    }
    if ( v9 < 0 )
      goto LABEL_507;
LABEL_59:
    if ( v10 )
    {
      if ( Src == v43 )
      {
        v50 = 0LL;
        v771 = RtlUIntAdd(4LL, 8LL, &v789);
        v9 = v771;
        if ( v771 < 0 )
        {
LABEL_443:
          v3 = 0;
          goto LABEL_514;
        }
        v51 = RtlUIntAdd(HIDWORD(Size), (unsigned int)v789, (char *)&Size + 4);
        v52 = Size;
        v9 = v51;
        v771 = v51;
        if ( v51 >= 0 )
        {
LABEL_63:
          LODWORD(Size) = ++v52;
          goto LABEL_74;
        }
      }
      else
      {
        v53 = (unsigned int *)Src;
        v793 = (size_t)Src;
        LODWORD(v801) = (_DWORD)v43;
        if ( v44 )
        {
          do
          {
            v9 = RtlUIntAdd(4LL, *v53, &v789);
            v771 = v9;
            if ( v9 < 0 )
              goto LABEL_147;
            v9 = RtlULongLongAdd(v54, (unsigned int)v789, &v793);
            v771 = v9;
            if ( v9 < 0 )
              goto LABEL_147;
            v53 = (unsigned int *)v793;
            LODWORD(v801) = (_DWORD)v801 + 1;
          }
          while ( (unsigned int)v801 < v55 );
          v796 = v10;
          v799 = v2;
          v794 = v36;
        }
        v771 = RtlULongLongAdd(v53, 4LL, &v804);
        v9 = v771;
        if ( v771 >= 0 )
        {
          if ( v56 + 3 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
            goto LABEL_89;
          *v56 = 8;
          v50 = 0LL;
          memcpy_0(v804, v10, 8uLL);
          v52 = Size;
          goto LABEL_63;
        }
        v50 = 0LL;
      }
      if ( v9 < 0 )
        goto LABEL_507;
LABEL_74:
      if ( Src )
      {
        v62 = (unsigned int *)Src;
        v793 = (size_t)Src;
        LODWORD(v801) = 0;
        if ( v52 )
        {
          do
          {
            v9 = RtlUIntAdd(4LL, *v62, &v789);
            v771 = v9;
            if ( v9 < 0 )
              goto LABEL_147;
            v9 = RtlULongLongAdd(v63, (unsigned int)v789, &v793);
            v771 = v9;
            if ( v9 < 0 )
              goto LABEL_147;
            v62 = (unsigned int *)v793;
            LODWORD(v801) = (_DWORD)v801 + 1;
          }
          while ( (unsigned int)v801 < v64 );
          v796 = v10;
          v50 = 0LL;
          v799 = v2;
          v794 = v36;
        }
        v771 = RtlULongLongAdd(v62, 4LL, &v804);
        v9 = v771;
        if ( v771 < 0 )
        {
LABEL_77:
          if ( v9 < 0 )
            goto LABEL_507;
LABEL_78:
          if ( StringCchLengthW(L"Security-SPP-Reserved-TBLProductKeyType", v58, &v793) < 0 )
          {
            v9 = -1073741762;
            goto LABEL_506;
          }
          v771 = RtlULongLongAdd(v793, 1LL, &v793);
          v9 = v771;
          if ( v771 >= 0 )
          {
            if ( 2 * (_DWORD)v793 )
            {
              if ( !Src )
              {
                v771 = RtlUIntAdd(4LL, (unsigned int)(2 * v793), &v789);
                v9 = v771;
                if ( v771 >= 0 )
                {
                  v67 = RtlUIntAdd(HIDWORD(Size), (unsigned int)v789, (char *)&Size + 4);
                  v66 = Size;
                  v9 = v67;
                  v771 = v67;
                  if ( v67 >= 0 )
                  {
                    v66 = Size + 1;
                    v771 = 0;
                    LODWORD(Size) = Size + 1;
                    v9 = 0;
                  }
                }
                goto LABEL_107;
              }
              v68 = (unsigned int *)Src;
              v793 = (size_t)Src;
              if ( v66 )
              {
                while ( 1 )
                {
                  v771 = RtlUIntAdd(4LL, *v68, &v789);
                  v9 = v771;
                  if ( v771 < 0 )
                    break;
                  v771 = RtlULongLongAdd(v69, (unsigned int)v789, &v793);
                  v9 = v771;
                  if ( v771 < 0 )
                    break;
                  v68 = (unsigned int *)v793;
                  LODWORD(v50) = (_DWORD)v50 + 1;
                  if ( (unsigned int)v50 >= v66 )
                    goto LABEL_100;
                }
                v50 = 0LL;
                goto LABEL_107;
              }
LABEL_100:
              v50 = 0LL;
              v771 = RtlULongLongAdd(v68, 4LL, &v804);
              v9 = v771;
              if ( v771 < 0 )
                goto LABEL_107;
              if ( (char *)v70 + v71 + 4 <= (char *)Src + HIDWORD(Size) )
              {
                v72 = v804;
                *v70 = v71;
                memcpy_0(v72, L"Security-SPP-Reserved-TBLProductKeyType", (unsigned int)v71);
                v66 = Size + 1;
                LODWORD(Size) = Size + 1;
                goto LABEL_107;
              }
              v9 = -1073741789;
            }
            else
            {
              v9 = -1073741811;
            }
            v771 = v9;
          }
LABEL_107:
          if ( v9 < 0 )
            goto LABEL_507;
          if ( Src )
          {
            v85 = (unsigned int *)Src;
            v793 = (size_t)Src;
            LODWORD(v801) = 0;
            if ( v66 )
            {
              do
              {
                v9 = RtlUIntAdd(4LL, *v85, &v789);
                v771 = v9;
                if ( v9 < 0 )
                  goto LABEL_147;
                v9 = RtlULongLongAdd(v86, (unsigned int)v789, &v793);
                v771 = v9;
                if ( v9 < 0 )
                  goto LABEL_147;
                v85 = (unsigned int *)v793;
                LODWORD(v801) = (_DWORD)v801 + 1;
              }
              while ( (unsigned int)v801 < v87 );
              v796 = v10;
              v50 = 0LL;
              v799 = v2;
              v794 = v36;
            }
            v771 = RtlULongLongAdd(v85, 4LL, &v804);
            v9 = v771;
            if ( v771 < 0 )
            {
LABEL_111:
              if ( v9 < 0 )
                goto LABEL_507;
              goto LABEL_112;
            }
            if ( v88 + 2 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
              goto LABEL_89;
            v84 = v804;
            *v88 = v74;
            *v84 = 0;
            v75 = Size;
          }
          else
          {
            v771 = RtlUIntAdd(4LL, 4LL, &v789);
            v9 = v771;
            if ( v771 < 0 )
              goto LABEL_507;
            v73 = RtlUIntAdd(HIDWORD(Size), (unsigned int)v789, (char *)&Size + 4);
            v75 = Size;
            v9 = v73;
            v771 = v73;
            if ( v73 < 0 )
              goto LABEL_111;
          }
          LODWORD(Size) = ++v75;
LABEL_112:
          if ( !Src )
          {
            v771 = RtlUIntAdd((unsigned int)v74, (unsigned int)v74, &v789);
            v9 = v771;
            if ( v771 < 0 )
              goto LABEL_507;
            v771 = RtlUIntAdd(HIDWORD(Size), (unsigned int)v789, (char *)&Size + 4);
            v9 = v771;
            if ( v771 < 0 )
              goto LABEL_115;
LABEL_137:
            LODWORD(Size) = Size + 1;
LABEL_116:
            v771 = RtlUIntAdd(v76, v76, &v789);
            v9 = v771;
            if ( v771 < 0 )
              goto LABEL_507;
            LODWORD(dwBytes) = v789;
            v771 = RtlUIntAdd(v77, 8LL, &v789);
            v9 = v771;
            if ( v771 < 0 )
              goto LABEL_507;
            v771 = RtlUIntAdd(v78, (unsigned int)v789, &dwBytes);
            v9 = v771;
            if ( v771 >= 0 )
            {
              v771 = RtlUIntAdd(v79, v79, &v789);
              v9 = v771;
              if ( v771 < 0 )
                goto LABEL_507;
              v771 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v789, &dwBytes);
              v9 = v771;
              if ( v771 >= 0 )
              {
                v771 = RtlUIntAdd(v80, v80, &v789);
                v9 = v771;
                if ( v771 < 0 )
                  goto LABEL_507;
                v771 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v789, &dwBytes);
                v9 = v771;
                if ( v771 >= 0 )
                {
                  v771 = RtlUIntAdd(v81, v81, &v789);
                  v9 = v771;
                  if ( v771 < 0 )
                    goto LABEL_507;
                  v771 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v789, &dwBytes);
                  v9 = v771;
                  if ( v771 >= 0 )
                  {
                    v771 = RtlUIntAdd(v82, v82, &v789);
                    v9 = v771;
                    if ( v771 < 0 )
                      goto LABEL_507;
                    v771 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v789, &dwBytes);
                    v9 = v771;
                    if ( v771 >= 0 )
                    {
                      v83 = dwBytes;
                      goto LABEL_150;
                    }
                  }
                }
              }
            }
            if ( v9 >= 0 )
            {
              v83 = v789;
LABEL_150:
              LODWORD(dwBytes) = v83;
              LODWORD(v814) = 0;
              v790 = 0LL;
              v792 = 0LL;
              v802 = 0;
              v795 = 0LL;
              v798[0] = 0;
              v806 = 0LL;
              v848 = 0LL;
              v849 = 0LL;
              pcchLength = __rdtsc();
              v822 = 8;
              v97 = RtlUIntAdd(8LL, HIDWORD(Size), &v822);
              if ( v97 >= 0 )
              {
                v98 = (v822 + 7) & 0xFFFFFFF8;
                if ( v98 < v822 )
                {
                  v9 = -805306219;
                  v3 = 0;
                  v771 = -805306219;
                  goto LABEL_514;
                }
                v822 = (v822 + 7) & 0xFFFFFFF8;
                LODWORD(v801) = v95;
                v99 = v98;
                v100 = GetProcessHeap();
                v50 = (DirectUI *)HeapAlloc(v100, 8u, v99);
                if ( !v50 )
                {
                  v9 = -805306345;
                  v771 = -805306345;
LABEL_147:
                  v3 = 0;
                  goto LABEL_514;
                }
                *(_DWORD *)v50 = Size;
                v800 = v50;
                v97 = RtlULongLongAdd(v50, 4LL, &v800);
                v793 = (size_t)v50;
                LODWORD(dwBytes) = (_DWORD)v801;
                v796 = v10;
                v799 = v2;
                v794 = v36;
                if ( v97 < 0 )
                  goto LABEL_157;
                v101 = v800;
                *(_DWORD *)v800 = HIDWORD(Size);
                v102 = RtlULongLongAdd(v101, 4LL, &v800);
                v793 = (size_t)v50;
                v97 = v102;
                LODWORD(dwBytes) = v103;
                v796 = v10;
                v799 = v2;
                v794 = v36;
                if ( v102 < 0 )
                {
LABEL_157:
                  v104 = GetProcessHeap();
                  HeapFree(v104, 0, (LPVOID)v793);
                  v96 = (unsigned int)v814;
                  v50 = (DirectUI *)v849;
                }
                else
                {
                  *(_QWORD *)((char *)v50 + v822 - 8) = pcchLength;
                  memcpy_0(v800, Src, HIDWORD(Size));
                  v96 = v822;
                  LODWORD(v814) = v822;
                  LODWORD(dwBytes) = (_DWORD)v801;
                  v849 = (unsigned __int64)v50;
                  v796 = v10;
                  v799 = v2;
                  v794 = v36;
                }
              }
              v9 = v97 | 0x10000000;
              v771 = v9;
              if ( v9 < 0 )
                goto LABEL_259;
              v787 = 0LL;
              if ( !v50 )
              {
                v9 = -805306355;
                goto LABEL_506;
              }
              v105 = v96;
              v805 = (DirectUI *)v96;
              if ( !v96 || (v793 = v96 + 8LL, (lpMem = DirectUI::HAlloc((DirectUI *)v793, v94)) == 0LL) )
              {
                v9 = -805306367;
                v771 = -805306367;
LABEL_260:
                v240 = GetProcessHeap();
                HeapFree(v240, 0, v50);
LABEL_261:
                v241 = v790;
                if ( v790 )
                {
                  pcchLength = *((_QWORD *)v790 + 1);
                  if ( pcchLength )
                  {
                    v242 = GetProcessHeap();
                    HeapFree(v242, 0, (LPVOID)pcchLength);
                    v241[1] = 0LL;
                  }
                  pcchLength = v241[3];
                  if ( pcchLength )
                  {
                    v243 = GetProcessHeap();
                    HeapFree(v243, 0, (LPVOID)pcchLength);
                    v241[3] = 0LL;
                  }
                  pcchLength = v241[5];
                  if ( pcchLength )
                  {
                    v244 = GetProcessHeap();
                    HeapFree(v244, 0, (LPVOID)pcchLength);
                    v241[5] = 0LL;
                  }
                  v245 = GetProcessHeap();
                  HeapFree(v245, 0, v241);
                }
                v246 = v792;
                if ( v792 )
                {
                  v247 = GetProcessHeap();
                  HeapFree(v247, 0, v246);
                }
                v248 = v795;
                if ( v795 )
                {
                  v249 = GetProcessHeap();
                  HeapFree(v249, 0, v248);
                }
                v250 = v806;
                if ( v806 )
                {
                  pcchLength = *((_QWORD *)v806 + 1);
                  if ( pcchLength )
                  {
                    v251 = GetProcessHeap();
                    HeapFree(v251, 0, (LPVOID)pcchLength);
                    v250[1] = 0LL;
                  }
                  pcchLength = v250[3];
                  if ( pcchLength )
                  {
                    v252 = GetProcessHeap();
                    HeapFree(v252, 0, (LPVOID)pcchLength);
                    v250[3] = 0LL;
                  }
                  pcchLength = v250[5];
                  if ( pcchLength )
                  {
                    v253 = GetProcessHeap();
                    HeapFree(v253, 0, (LPVOID)pcchLength);
                    v250[5] = 0LL;
                  }
                  v254 = GetProcessHeap();
                  HeapFree(v254, 0, v250);
                }
                v255 = v848;
                if ( v848 )
                {
                  v256 = GetProcessHeap();
                  HeapFree(v256, 0, v255);
                }
                if ( v9 < 0 )
                  goto LABEL_443;
                if ( !LODWORD(v824[0]) )
                {
                  v9 = -1073425151;
                  goto LABEL_441;
                }
                if ( !v824[1] )
                {
                  v9 = -1073741811;
                  goto LABEL_441;
                }
                v389 = v824[1];
                pcchLength = (size_t)v824[1];
                v390 = RtlULongLongAdd(v824[1], 4LL, &pcchLength);
                v392 = 0;
                v771 = v390;
                v9 = v390;
                if ( v390 >= 0 )
                {
                  v393 = (int *)pcchLength;
                  if ( !*v389 )
                    v393 = 0LL;
                  if ( *v389 == (_DWORD)v391 )
                  {
                    v9 = *v393;
                    v771 = *v393;
                    if ( *v393 == -805306333 )
                    {
                      LODWORD(v801) = -2147024774;
                    }
                    else
                    {
                      LODWORD(v801) = *v393;
                      if ( v9 != -2147024774 )
                      {
                        LODWORD(v801) = v9;
                        if ( v9 < 0 )
                          goto LABEL_513;
                      }
                    }
                    if ( LODWORD(v824[0]) == 6 )
                    {
                      if ( v824[1] )
                      {
                        v394 = v824[1];
                        v787 = v824[1];
                        while ( 1 )
                        {
                          v771 = RtlULongLongAdd(v394, v391, &v787);
                          v9 = v771;
                          if ( v771 < 0 )
                            goto LABEL_507;
                          v771 = RtlULongLongAdd(v787, v395, &v787);
                          v9 = v771;
                          if ( v771 < 0 )
                            goto LABEL_507;
                          v394 = v787;
                          if ( v396 != -1 )
                          {
                            v771 = RtlULongLongAdd(v787, v391, &v787);
                            v9 = v771;
                            if ( v771 < 0 )
                              goto LABEL_507;
                            v399 = (size_t *)v787;
                            if ( !v397 )
                              v399 = 0LL;
                            if ( v397 != 8 )
                              goto LABEL_89;
                            pcchLength = *v399;
                            if ( !v824[1] )
                              goto LABEL_43;
                            v400 = v824[1];
                            v787 = v824[1];
                            while ( 1 )
                            {
                              v771 = RtlULongLongAdd(v400, v398, &v787);
                              v9 = v771;
                              if ( v771 < 0 )
                                goto LABEL_507;
                              v771 = RtlULongLongAdd(v787, v401, &v787);
                              v9 = v771;
                              if ( v771 < 0 )
                                goto LABEL_507;
                              v400 = v787;
                              if ( (unsigned int)(v402 + 1) >= 2 )
                              {
                                v771 = RtlULongLongAdd(v787, v398, &v787);
                                v9 = v771;
                                if ( v771 < 0 )
                                  goto LABEL_507;
                                v405 = (unsigned int *)v787;
                                if ( !v403 )
                                  v405 = 0LL;
                                if ( v403 != (_DWORD)v404 )
                                  goto LABEL_89;
                                v802 = *v405;
                                if ( !v824[1] )
                                  goto LABEL_43;
                                v406 = v824[1];
                                v787 = v824[1];
                                while ( 1 )
                                {
                                  v771 = RtlULongLongAdd(v406, v404, &v787);
                                  v9 = v771;
                                  if ( v771 < 0 )
                                    goto LABEL_507;
                                  v771 = RtlULongLongAdd(v787, v407, &v787);
                                  v9 = v771;
                                  if ( v771 < 0 )
                                    goto LABEL_507;
                                  v406 = v787;
                                  if ( (unsigned int)(v408 + 1) >= 3 )
                                  {
                                    v771 = RtlULongLongAdd(v787, 4LL, &v787);
                                    v9 = v771;
                                    if ( v771 < 0 )
                                      goto LABEL_507;
                                    v410 = (DirectUI *)v787;
                                    if ( !v409 )
                                      v410 = 0LL;
                                    v805 = v410;
                                    if ( v824[1] )
                                    {
                                      v411 = v824[1];
                                      v787 = v824[1];
                                      while ( 1 )
                                      {
                                        v771 = RtlULongLongAdd(v411, 4LL, &v787);
                                        v9 = v771;
                                        if ( v771 < 0 )
                                          goto LABEL_507;
                                        v771 = RtlULongLongAdd(v787, v412, &v787);
                                        v9 = v771;
                                        if ( v771 < 0 )
                                          goto LABEL_507;
                                        v411 = v787;
                                        if ( (unsigned int)(v413 + 1) >= 4 )
                                        {
                                          v771 = RtlULongLongAdd(v787, 4LL, &v787);
                                          v9 = v771;
                                          if ( v771 < 0 )
                                            goto LABEL_507;
                                          v415 = v787;
                                          if ( !v414 )
                                            v415 = 0LL;
                                          if ( v414 != 4 )
                                            goto LABEL_89;
                                          v798[0] = *v415;
                                          if ( !v824[1] )
                                            goto LABEL_43;
                                          v416 = v824[1];
                                          v787 = v824[1];
                                          while ( 1 )
                                          {
                                            LODWORD(v789) = *v416;
                                            v9 = RtlULongLongAdd(v416, 4LL, &v787);
                                            v771 = v9;
                                            if ( v9 < 0 )
                                              goto LABEL_147;
                                            v9 = RtlULongLongAdd(v787, (unsigned int)v789, &v787);
                                            v771 = v9;
                                            if ( v9 < 0 )
                                              goto LABEL_147;
                                            v416 = v787;
                                            if ( (unsigned int)(v417 + 1) >= 5 )
                                            {
                                              v418 = RtlULongLongAdd(v787, 4LL, &v787);
                                              v392 = 0;
                                              v771 = v418;
                                              v9 = v418;
                                              if ( v418 < 0 )
                                              {
                                                v771 = v418;
                                                goto LABEL_513;
                                              }
                                              v421 = (unsigned int *)v787;
                                              if ( !v419 )
                                                v421 = 0LL;
                                              if ( v419 == 4 )
                                              {
                                                if ( v809 != pcchLength )
                                                {
                                                  v9 = -1073425151;
                                                  goto LABEL_506;
                                                }
                                                v392 = *v421;
                                                v831 = v802;
                                                v788 = v392;
                                                if ( v798[0] > 4u || (unsigned int)v420 > 4 )
                                                {
                                                  v9 = -2147024774;
                                                  goto LABEL_455;
                                                }
                                                memcpy_0(v36, v805, v420);
                                                v3 = v788;
                                                if ( (_DWORD)v801 )
                                                {
                                                  v9 = (int)v801;
                                                  v771 = (int)v801;
                                                }
                                                goto LABEL_514;
                                              }
                                              goto LABEL_453;
                                            }
                                          }
                                        }
                                      }
                                    }
                                    goto LABEL_43;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                      v9 = -1073741811;
                    }
                    else
                    {
                      v9 = -1073425151;
                    }
                  }
                  else
                  {
LABEL_453:
                    v9 = -1073741789;
                  }
LABEL_455:
                  v771 = v9;
                }
LABEL_513:
                v3 = v392;
                goto LABEL_514;
              }
              v106 = 0;
              v107 = 0LL;
              v797 = 0;
              if ( v105 )
              {
                do
                  v106 ^= *((_BYTE *)v50 + v107++);
                while ( v107 < v105 );
                v797 = v106;
              }
              v108 = (size_t)lpMem;
              v800 = lpMem;
              v847 = (LPVOID)0xC81ECB17B1B54A58LL;
              v109 = -1;
              v772 = 0;
              LODWORD(v801) = 0;
              v110 = v50;
              v111 = 0;
              v112 = v105 & 7;
              if ( (v105 & 7) != 0 )
              {
                LODWORD(v789) = 0;
                v113 = 0;
                v114 = 0;
                v115 = 56;
                do
                {
                  v116 = *(unsigned __int8 *)v110;
                  v110 = (DirectUI *)((char *)v110 + 1);
                  if ( v114 >= 4 )
                    v113 |= v116 << v115;
                  else
                    v111 |= v116 << (v115 - 32);
                  v115 -= 8;
                  v114 = v789 + 1;
                  v772 = v113;
                  LODWORD(v801) = v111;
                  LODWORD(v789) = v114;
                }
                while ( (int)v114 < (int)v112 );
                v111 ^= 0xB17A307A;
                v117 = v800;
                v118 = v113 ^ 0x42F6B18D;
                v119 = v111;
                v796 = v10;
                v120 = v118;
                v799 = v2;
                v121 = 0;
                v794 = v36;
                v849 = (unsigned __int64)v50;
                do
                {
                  pcchLength = (size_t)(v117 + 1);
                  if ( v121 >= 4 )
                  {
                    v120 = __ROL4__(v120, 8);
                    v122 = v120;
                  }
                  else
                  {
                    v119 = __ROL4__(v119, 8);
                    v122 = v119;
                  }
                  *v117 = v122;
                  ++v121;
                  v117 = (_BYTE *)pcchLength;
                }
                while ( v121 < (int)v112 );
                v108 = pcchLength;
                v50 = (DirectUI *)v849;
                v800 = (void *)pcchLength;
                if ( v112 <= 4 )
                {
                  v109 = 0;
                  if ( v112 < 4 )
                  {
                    v111 = v111 >> (8 * (4 - v112)) << (8 * (4 - v112));
                    v108 = (size_t)v800;
                  }
                }
                else
                {
                  v109 = v118 >> (8 * (8 - v112)) << (8 * (8 - v112));
                  v108 = pcchLength;
                }
              }
              v123 = (DirectUI *)(unsigned int)v814;
              pcchLength = (unsigned __int64)(unsigned int)v814 >> 3;
              if ( pcchLength )
              {
                v124 = (_BYTE *)(v108 + 7);
                v125 = WORD2(v847);
                v126 = (unsigned __int8 *)v110 + 2;
                v127 = pcchLength;
                v128 = v772;
                v129 = (int)v801;
                LODWORD(v789) = WORD1(v847);
                do
                {
                  v130 = *(v126 - 1) | (*(v126 - 2) << 8);
                  v131 = v126[2] << 8;
                  v132 = *v126;
                  v126 += 8;
                  v133 = *(v126 - 7) | ((v132 | (v130 << 8)) << 8);
                  v134 = *(v126 - 3) | ((*(v126 - 4) | ((*(v126 - 5) | v131) << 8)) << 8);
                  v135 = v134 ^ v109;
                  v136 = v111 ^ v133 ^ (v135 - 19032);
                  v137 = __ROR4__(v136, 15);
                  v138 = HIDWORD(v847) ^ v136;
                  v139 = (__ROR4__(v138, 7) + WORD1(v847) * v137) ^ v135;
                  v140 = (v125 * __ROR4__(v139 - 1313519016, 9) - __ROR4__(v139, 10)) ^ v138;
                  v141 = (__ROL4__(v140, 5) + HIWORD(v847) * __ROL4__(v140 ^ v125, 4)) ^ v139;
                  v142 = (HIDWORD(v847) - (v141 ^ 0xB1B54A58)) ^ v140;
                  v143 = (WORD1(v847) * (v142 - 19032) - (v142 >> 6)) ^ v141;
                  v144 = (19032 * (v125 ^ __ROR4__(v143, 15))) ^ v142;
                  v145 = (v125 * (HIWORD(v847) + __ROR4__(~v144, 3))) ^ v143;
                  v146 = (v145 - 19032 - HIDWORD(v847)) ^ v144;
                  v147 = (v789 * (v146 ^ HIWORD(v847))) ^ __ROR4__(v146, 10) ^ v145;
                  v148 = __ROR4__(v147, 3) ^ (v125 * __ROL4__(v147 ^ 0x4A58, 6)) ^ v146;
                  v149 = (19032 * (__ROR4__(v148, 15) - HIWORD(v847))) ^ v147;
                  v150 = (v149 >> 15) ^ (19032 * __ROL4__(v149 - v125, 3)) ^ (v149 >> 1) ^ (19032 * (v149 ^ HIWORD(v847))) ^ v148;
                  v151 = (WORD1(v847) * (v150 - v125) - (v150 >> 13)) ^ v149;
                  v152 = __ROR4__(v151, 11) ^ (v125 * __ROR4__(-1313519016 - v151, 9)) ^ v150;
                  v153 = (v152 + 1313519016 - HIWORD(v847)) ^ v151;
                  v154 = (19032 * (v153 ^ WORD1(v847)) - __ROR4__(v153, 7)) ^ v152;
                  v155 = (WORD1(v847) * __ROL4__(v154 ^ HIWORD(v847), 4) - __ROR4__(v154, 16)) ^ v153;
                  v156 = (__ROR4__(v155, 4) + v125 * __ROR4__(-1313519016 - v155, 10)) ^ v154;
                  v157 = __ROR4__(v156, 9) ^ (HIWORD(v847) * __ROR4__(v156 + 1313519016, 4)) ^ v155;
                  v158 = (19032 * __ROL4__(HIDWORD(v847) ^ v157, 8) - __ROL4__(v157, 2)) ^ v156;
                  v159 = (WORD1(v847) * __ROR4__(HIDWORD(v847) - v158, 11) - __ROR4__(v158, 12)) ^ v157;
                  v160 = (v159 >> 8) ^ (v125 * (WORD1(v847) ^ v159)) ^ v158;
                  v161 = v160 ^ 0xB1B54A58;
                  v162 = v129 ^ v160;
                  *(v124 - 4) = v162;
                  v129 = v133;
                  v163 = v128 ^ HIDWORD(v847) ^ v161 ^ v159;
                  v164 = __ROR4__(v162, 8);
                  *v124 = v163;
                  v128 = v134;
                  *(v124 - 5) = v164;
                  v124 += 8;
                  v165 = __ROR4__(v163, 8);
                  *(v124 - 9) = v165;
                  v166 = __ROR4__(v164, 8);
                  *(v124 - 14) = v166;
                  v167 = __ROR4__(v165, 8);
                  *(v124 - 10) = v167;
                  v168 = __ROR4__(v166, 8);
                  v169 = __ROR4__(v167, 8);
                  *(v124 - 15) = v168;
                  *(v124 - 11) = v169;
                  v109 = __ROR4__(v169, 8);
                  v111 = __ROR4__(v168, 8);
                  --v127;
                }
                while ( v127 );
                v106 = v797;
                v2 = v799;
                v10 = v796;
                v36 = v794;
                v50 = (DirectUI *)v849;
                v123 = v805;
              }
              LODWORD(v789) = dwBytes;
              *(_QWORD *)((char *)v123 + (_QWORD)lpMem) = v106;
              v845 = 160LL;
              v170 = GetProcessHeap();
              v171 = HeapAlloc(v170, 8u, 0x30uLL);
              v794 = v171;
              if ( !v171 )
              {
                v172 = -1073741801;
LABEL_187:
                v173 = 0LL;
                goto LABEL_188;
              }
              v181 = v789;
              *v171 = v793;
              LODWORD(dwBytes) = v181;
              v182 = GetProcessHeap();
              v183 = HeapAlloc(v182, 8u, (unsigned int)v793);
              if ( v183 )
              {
                v185 = v794;
                *((_QWORD *)v794 + 1) = v183;
                v186 = (void *)v185[1];
                v794 = v185;
                memcpy_0(v186, lpMem, (unsigned int)v793);
                LODWORD(v789) = v181;
                v187 = v794;
                v800 = v50;
                *((_DWORD *)v794 + 4) = 160;
                v188 = GetProcessHeap();
                v189 = HeapAlloc(v188, 8u, 0xA0uLL);
                if ( !v189 )
                {
LABEL_202:
                  v172 = -1073741801;
                  v193 = v794;
                  pcchLength = *((_QWORD *)v794 + 1);
                  if ( pcchLength )
                  {
                    v194 = GetProcessHeap();
                    HeapFree(v194, 0, (LPVOID)pcchLength);
                    v193 = v794;
                    *((_QWORD *)v794 + 1) = 0LL;
                  }
                  pcchLength = v193[3];
                  if ( pcchLength )
                  {
                    v195 = GetProcessHeap();
                    HeapFree(v195, 0, (LPVOID)pcchLength);
                    v193 = v794;
                    *((_QWORD *)v794 + 3) = 0LL;
                  }
                  pcchLength = v193[5];
                  if ( pcchLength )
                  {
                    v196 = GetProcessHeap();
                    HeapFree(v196, 0, (LPVOID)pcchLength);
                    *((_QWORD *)v794 + 5) = 0LL;
                  }
                  v197 = GetProcessHeap();
                  HeapFree(v197, 0, v794);
                  goto LABEL_187;
                }
                v187[3] = v189;
                v190 = (_OWORD *)v187[3];
                LODWORD(dwBytes) = v789;
                *v190 = xmmword_180824A80[0];
                v190[1] = xmmword_180824A80[1];
                v190[2] = xmmword_180824A80[2];
                v190[3] = xmmword_180824A80[3];
                v190[4] = xmmword_180824A80[4];
                v190[5] = xmmword_180824A80[5];
                v190[6] = xmmword_180824A80[6];
                v190[7] = xmmword_180824A80[7];
                v190[8] = xmmword_180824A80[8];
                v190[9] = xmmword_180824A80[9];
                *((_DWORD *)v187 + 8) = 8;
                v191 = GetProcessHeap();
                v192 = HeapAlloc(v191, 8u, 8uLL);
                if ( v192 )
                {
                  v187[5] = v192;
                  v198 = v794;
                  v172 = 0;
                  **((_QWORD **)v794 + 5) = qword_180824A78;
                  v173 = v198;
                  v787 = 0LL;
LABEL_188:
                  v849 = (unsigned __int64)v50;
                  v790 = v173;
                  v174 = GetProcessHeap();
                  HeapFree(v174, 0, lpMem);
                  v175 = v787;
                  if ( v787 )
                  {
                    pcchLength = *((_QWORD *)v787 + 1);
                    if ( pcchLength )
                    {
                      v176 = GetProcessHeap();
                      HeapFree(v176, 0, (LPVOID)pcchLength);
                      v175 = v787;
                      *((_QWORD *)v787 + 1) = 0LL;
                    }
                    pcchLength = v175[3];
                    if ( pcchLength )
                    {
                      v177 = GetProcessHeap();
                      HeapFree(v177, 0, (LPVOID)pcchLength);
                      v175 = v787;
                      *((_QWORD *)v787 + 3) = 0LL;
                    }
                    pcchLength = v175[5];
                    if ( pcchLength )
                    {
                      v178 = GetProcessHeap();
                      HeapFree(v178, 0, (LPVOID)pcchLength);
                      *((_QWORD *)v787 + 5) = 0LL;
                    }
                    v179 = GetProcessHeap();
                    HeapFree(v179, 0, v787);
                    v180 = (unsigned int *)v790;
                    v849 = (unsigned __int64)v50;
                  }
                  else
                  {
                    v180 = (unsigned int *)v790;
                  }
                  v9 = v172 | 0x10000000;
                  v793 = (size_t)v50;
                  v771 = v9;
                  LODWORD(v814) = dwBytes;
                  v796 = v180;
                  if ( v9 < 0 )
                    goto LABEL_259;
                  v199 = *v180;
                  v800 = v180;
                  LODWORD(dwBytes) = 4;
                  v202 = RtlUIntAdd(4LL, v199, &dwBytes);
                  if ( v202 >= 0 )
                  {
                    v202 = RtlUIntAdd((unsigned int)dwBytes, v200, &dwBytes);
                    if ( v202 >= 0 )
                    {
                      v202 = RtlUIntAdd((unsigned int)dwBytes, *(unsigned int *)(v203 + 16), &dwBytes);
                      if ( v202 >= 0 )
                      {
                        v202 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes);
                        if ( v202 >= 0 )
                        {
                          v202 = RtlUIntAdd((unsigned int)dwBytes, *(unsigned int *)(v204 + 32), &dwBytes);
                          if ( v202 >= 0 )
                          {
                            LODWORD(v789) = dwBytes;
                            v205 = dwBytes;
                            v206 = GetProcessHeap();
                            v207 = HeapAlloc(v206, 8u, v205);
                            lpMem = v207;
                            if ( !v207 )
                              goto LABEL_258;
                            v794 = v207;
                            *v207 = *(_DWORD *)v800;
                            v208 = RtlULongLongAdd(v207, 4LL, &v794);
                            v50 = (DirectUI *)v793;
                            v202 = v208;
                            v801 = v210;
                            v790 = v209;
                            LODWORD(dwBytes) = (_DWORD)v814;
                            v849 = v793;
                            if ( v208 < 0 )
                              goto LABEL_226;
                            memcpy_0(v794, v209[1], *(unsigned int *)v209);
                            v202 = RtlULongLongAdd(v794, *(unsigned int *)v800, &v794);
                            v801 = lpMem;
                            v790 = v211;
                            LODWORD(dwBytes) = (_DWORD)v814;
                            v849 = (unsigned __int64)v50;
                            if ( v202 < 0 )
                              goto LABEL_226;
                            v212 = v794;
                            *(_DWORD *)v794 = v211[4];
                            v202 = RtlULongLongAdd(v212, 4LL, &v794);
                            v801 = v214;
                            v790 = (LPVOID)v213;
                            LODWORD(dwBytes) = (_DWORD)v814;
                            v849 = (unsigned __int64)v50;
                            if ( v202 < 0 )
                              goto LABEL_226;
                            memcpy_0(v794, *(const void **)(v213 + 24), *(unsigned int *)(v213 + 16));
                            v202 = RtlULongLongAdd(v794, *((unsigned int *)v800 + 4), &v794);
                            v801 = lpMem;
                            v790 = v215;
                            LODWORD(dwBytes) = (_DWORD)v814;
                            v849 = (unsigned __int64)v50;
                            if ( v202 < 0 )
                              goto LABEL_226;
                            v216 = v794;
                            *(_DWORD *)v794 = v215[8];
                            v202 = RtlULongLongAdd(v216, 4LL, &v794);
                            v801 = v218;
                            v790 = (LPVOID)v217;
                            LODWORD(dwBytes) = (_DWORD)v814;
                            v849 = (unsigned __int64)v50;
                            if ( v202 < 0
                              || (memcpy_0(v794, *(const void **)(v217 + 40), *(unsigned int *)(v217 + 32)),
                                  v202 = RtlULongLongAdd(v794, *((unsigned int *)v800 + 8), &v794),
                                  v201 = (unsigned int)v814,
                                  v801 = lpMem,
                                  v790 = v796,
                                  LODWORD(dwBytes) = (_DWORD)v814,
                                  v849 = (unsigned __int64)v50,
                                  v202 < 0) )
                            {
LABEL_226:
                              v219 = GetProcessHeap();
                              HeapFree(v219, 0, v801);
                              v201 = dwBytes;
                            }
                            else
                            {
                              v792 = lpMem;
                              v802 = v789;
                              v790 = v796;
                              v849 = (unsigned __int64)v50;
                            }
                          }
                        }
                      }
                    }
                  }
                  v9 = v202 | 0x10000000;
                  v771 = v9;
                  if ( v9 < 0 )
                    goto LABEL_259;
                  v826 = 8;
                  v220 = RtlUIntAdd(8LL, v201, &v826);
                  v9 = v220 | 0x10000000;
                  v771 = v220 | 0x10000000;
                  if ( v220 < 0 )
                    goto LABEL_259;
                  v224 = (v826 + 7) & 0xFFFFFFF8;
                  if ( v224 < v826 )
                  {
                    v9 = -1073741675;
LABEL_373:
                    v771 = v9;
                    goto LABEL_259;
                  }
                  v829 = (v826 + 7) & 0xFFFFFFF8;
                  v792 = v223;
                  v790 = v222;
                  v771 = RtlUIntAdd(v224, v221, &v829);
                  v9 = v771;
                  if ( v771 < 0 )
                    goto LABEL_259;
                  v790 = v225;
                  v792 = v226;
                  if ( !Src )
                    goto LABEL_253;
                  v790 = v225;
                  v792 = v226;
                  if ( (unsigned int)Size <= 1 )
                    goto LABEL_253;
                  v227 = Src;
                  v787 = Src;
                  v849 = (unsigned __int64)v50;
                  do
                  {
                    LODWORD(v789) = *v227;
                    v771 = RtlULongLongAdd(v227, 4LL, &v787);
                    v9 = v771;
                    if ( v771 < 0 )
                      goto LABEL_259;
                    v771 = RtlULongLongAdd(v787, (unsigned int)v789, &v787);
                    v9 = v771;
                    if ( v771 < 0 )
                      goto LABEL_259;
                    v227 = v787;
                  }
                  while ( v228 == -1 );
                  LODWORD(v801) = *(_DWORD *)v787;
                  v771 = RtlULongLongAdd(v787, 4LL, &v787);
                  v9 = v771;
                  if ( v771 < 0 )
                    goto LABEL_259;
                  if ( !Src || (unsigned int)Size <= 2 )
                  {
LABEL_253:
                    v9 = -1073741811;
                    goto LABEL_373;
                  }
                  v229 = Src;
                  v787 = Src;
                  do
                  {
                    LODWORD(v789) = *v229;
                    v771 = RtlULongLongAdd(v229, 4LL, &v787);
                    v9 = v771;
                    if ( v771 < 0 )
                      goto LABEL_259;
                    v771 = RtlULongLongAdd(v787, (unsigned int)v789, &v787);
                    v9 = v771;
                    if ( v771 < 0 )
                      goto LABEL_259;
                    v229 = v787;
                  }
                  while ( (unsigned int)(v230 + 1) < 2 );
                  v771 = RtlULongLongAdd(v787, 4LL, &v787);
                  v9 = v771;
                  if ( v771 < 0 )
                    goto LABEL_259;
                  LODWORD(dwBytes) = 4;
                  v771 = RtlUIntAdd(4LL, v829, &dwBytes);
                  v9 = v771;
                  if ( v771 < 0 )
                    goto LABEL_259;
                  v771 = RtlUIntAdd((unsigned int)dwBytes, v231, &dwBytes);
                  v9 = v771;
                  if ( v771 < 0 )
                    goto LABEL_259;
                  v771 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v801, &dwBytes);
                  v9 = v771;
                  if ( v771 < 0 )
                    goto LABEL_259;
                  v771 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes);
                  v9 = v771;
                  if ( v771 < 0 )
                    goto LABEL_259;
                  v771 = RtlUIntAdd((unsigned int)dwBytes, v232, &dwBytes);
                  v9 = v771;
                  if ( v771 < 0 )
                    goto LABEL_259;
                  v235 = dwBytes;
                  v798[0] = dwBytes;
                  if ( (unsigned int)dwBytes > 0x400000 )
                  {
                    v9 = -2147418113;
                    goto LABEL_373;
                  }
                  v800 = v234;
                  v793 = (size_t)v50;
                  v799 = v36;
                  v796 = v2;
                  v794 = v10;
                  v787 = v233;
                  v236 = GetProcessHeap();
                  v237 = HeapAlloc(v236, 8u, v235);
                  if ( v237 )
                  {
                    v238 = v237;
                    v795 = v237;
                    v239 = v800;
                    if ( !v800 )
                    {
                      v50 = (DirectUI *)v793;
                      v9 = -2147024809;
                      v795 = v238;
                      v790 = v787;
LABEL_329:
                      v771 = v9;
                      v792 = v239;
                      goto LABEL_259;
                    }
                    v837[0] = v800;
                    v838 = v802;
                    v837[1] = v238;
                    v839 = v235;
                    v840 = 0;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                      && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                    {
                      v258 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v837);
                      v259 = v798[0];
                      v9 = v258 | 0x10000000;
                      v771 = v258 | 0x10000000;
                      if ( v258 >= 0 )
                      {
                        v259 = v839;
                        v260 = v36;
                        v261 = v800;
                        v262 = v2;
                        v263 = v793;
                        v264 = v10;
                        v265 = v787;
                        goto LABEL_300;
                      }
                    }
                    else
                    {
                      LastError = GetLastError();
                      v9 = LastError;
                      if ( LastError > 0 )
                        v9 = (unsigned __int16)LastError | 0x80070000;
                      v259 = v798[0];
                      if ( v9 >= 0 )
                        v9 = -2147467259;
                      v771 = v9;
                    }
                    v265 = v787;
                    v790 = v787;
                    if ( v9 == -805306333 )
                    {
                      v9 = -2147024774;
                      v50 = (DirectUI *)v793;
                      v267 = v800;
LABEL_298:
                      v771 = v9;
                      v792 = v267;
                      goto LABEL_259;
                    }
                    v263 = v793;
                    v264 = v10;
                    v261 = v800;
                    v50 = (DirectUI *)v793;
                    v792 = v800;
                    v262 = v2;
                    v260 = v36;
                    if ( v9 < 0 )
                      goto LABEL_259;
LABEL_300:
                    v811 = 0LL;
                    v36 = v260;
                    if ( v259 < 4 )
                    {
                      v9 = -805306306;
                      v10 = v264;
                      v790 = v265;
                      v50 = (DirectUI *)v263;
LABEL_304:
                      v2 = v796;
LABEL_306:
                      v771 = v9;
                      v792 = v261;
                      goto LABEL_259;
                    }
                    v2 = v262;
                    v268 = *(unsigned int *)v795;
                    lpMem = (char *)v795 + 4;
                    v50 = (DirectUI *)v263;
                    v802 = v268;
                    if ( (char *)v795 + 4 < v795 )
                    {
                      v9 = -805306219;
                      v790 = v787;
                      v10 = v264;
                      goto LABEL_306;
                    }
                    v269 = v787;
                    v10 = v794;
                    v267 = v261;
                    v792 = v261;
                    v790 = v787;
                    if ( v259 - 4 < (unsigned int)v268 )
                    {
                      v9 = -805306306;
                    }
                    else
                    {
                      pcchLength = v268;
                      v773 = (unsigned int *)((char *)lpMem + (unsigned int)v268);
                      if ( v773 >= lpMem )
                      {
                        if ( (unsigned int)v268 < 0xFFFFFFFC )
                        {
                          if ( v259 - ((_DWORD)v268 + 4) < 4 )
                            goto LABEL_324;
                          v792 = v261;
                          v790 = v787;
                          v270 = *v773;
                          v271 = v773 + 1;
                          LODWORD(v801) = *v773;
                          if ( v773 + 1 < v773 )
                            goto LABEL_437;
                          LODWORD(v789) = v268 + 8;
                          if ( (int)v268 + 8 < (unsigned int)(v268 + 4) )
                            goto LABEL_297;
                          if ( v259 - (unsigned int)v789 < (unsigned int)v270 )
                            goto LABEL_324;
                          dwBytes = v270;
                          v792 = v267;
                          v790 = v787;
                          if ( (unsigned int *)((char *)v271 + (unsigned int)v270) < v271 )
                            goto LABEL_437;
                          v272 = v789;
                          v273 = v789 + v270;
                          LODWORD(v789) = v273;
                          if ( v273 < v272 )
                            goto LABEL_297;
                          if ( v259 - v273 < 4 )
                            goto LABEL_324;
                          v274 = (unsigned __int64)v271 + dwBytes;
                          v792 = v267;
                          v790 = v787;
                          v275 = *(unsigned int *)((char *)v271 + dwBytes);
                          v798[0] = v275;
                          v787 = (LPVOID)(v274 + 4);
                          if ( v274 + 4 < v274 )
                          {
LABEL_437:
                            v9 = -805306219;
                            goto LABEL_373;
                          }
                          v276 = v789;
                          LODWORD(v789) = v789 + 4;
                          if ( (unsigned int)v789 >= v276 )
                          {
                            v800 = v269;
                            v261 = v267;
                            v805 = (DirectUI *)v267;
                            v793 = (size_t)v795;
                            if ( v259 - (unsigned int)v789 >= v275 )
                            {
                              v277 = v789;
                              LODWORD(v789) = v789 + v275;
                              if ( (unsigned int)v789 >= v277 )
                              {
                                v790 = v800;
                                v795 = (LPVOID)v793;
                                v792 = v267;
                                v849 = (unsigned __int64)v50;
                                v794 = v36;
                                v799 = v2;
                                v796 = v10;
                                if ( v259 != (_DWORD)v789 )
                                {
                                  v795 = (LPVOID)v793;
                                  v9 = -805306306;
                                  v790 = v800;
                                  goto LABEL_306;
                                }
                                if ( (unsigned int)v268 + v275 + (_DWORD)v801 + 12LL != v259 )
                                {
                                  v9 = -805306306;
LABEL_328:
                                  v795 = (LPVOID)v793;
                                  v790 = v800;
                                  v239 = v805;
                                  goto LABEL_329;
                                }
                                v278 = GetProcessHeap();
                                v279 = HeapAlloc(v278, 8u, 0x30uLL);
                                v847 = v279;
                                if ( !v279 )
                                {
                                  v9 = -805306345;
                                  goto LABEL_328;
                                }
                                v280 = 0;
                                if ( lpMem )
                                {
                                  *v279 = v802;
                                  v281 = GetProcessHeap();
                                  v282 = HeapAlloc(v281, 8u, pcchLength);
                                  if ( !v282 )
                                    goto LABEL_342;
                                  *((_QWORD *)v847 + 1) = v282;
                                  memcpy_0(v282, lpMem, pcchLength);
                                  v279 = v847;
                                  v283 = v787;
                                }
                                else
                                {
                                  v283 = v787;
                                  *v279 = 0;
                                  v787 = v283;
                                  *((_QWORD *)v279 + 1) = 0LL;
                                }
                                v849 = (unsigned __int64)v50;
                                v794 = v36;
                                v799 = v2;
                                v796 = v10;
                                v847 = v279;
                                if ( v773 == (unsigned int *)-4LL )
                                {
                                  v287 = v790;
                                  v288 = v792;
                                  v286 = v795;
                                  v279[4] = 0;
                                  *((_QWORD *)v279 + 3) = 0LL;
                                }
                                else
                                {
                                  v279[4] = (_DWORD)v801;
                                  v284 = GetProcessHeap();
                                  v285 = HeapAlloc(v284, 8u, dwBytes);
                                  if ( !v285 )
                                    goto LABEL_342;
                                  *((_QWORD *)v847 + 3) = v285;
                                  v280 = 0;
                                  memcpy_0(v285, v773 + 1, dwBytes);
                                  v279 = v847;
                                  v283 = v787;
                                  v286 = v795;
                                  v287 = v790;
                                  v288 = v792;
                                  v796 = v10;
                                  v799 = v2;
                                  v794 = v36;
                                  v849 = (unsigned __int64)v50;
                                }
                                if ( !v283 )
                                {
                                  v279[8] = 0;
                                  *((_QWORD *)v279 + 5) = 0LL;
                                  goto LABEL_350;
                                }
                                v289 = v798[0];
                                v279[8] = v798[0];
                                v290 = v289;
                                pcchLength = v289;
                                v291 = GetProcessHeap();
                                v292 = HeapAlloc(v291, 8u, v290);
                                if ( v292 )
                                {
                                  *((_QWORD *)v847 + 5) = v292;
                                  v280 = 0;
                                  memcpy_0(v292, v787, pcchLength);
                                  v286 = v795;
                                  v287 = v790;
                                  v288 = v792;
                                  v279 = v847;
                                  v796 = v10;
                                  v799 = v2;
                                  v794 = v36;
                                  v849 = (unsigned __int64)v50;
LABEL_350:
                                  v811 = v279;
                                  goto LABEL_351;
                                }
LABEL_342:
                                v280 = -1073741801;
                                v293 = v847;
                                pcchLength = *((_QWORD *)v847 + 1);
                                if ( pcchLength )
                                {
                                  v294 = GetProcessHeap();
                                  HeapFree(v294, 0, (LPVOID)pcchLength);
                                  v293 = v847;
                                  *((_QWORD *)v847 + 1) = 0LL;
                                }
                                pcchLength = v293[3];
                                if ( pcchLength )
                                {
                                  v295 = GetProcessHeap();
                                  HeapFree(v295, 0, (LPVOID)pcchLength);
                                  v293 = v847;
                                  *((_QWORD *)v847 + 3) = 0LL;
                                }
                                pcchLength = v293[5];
                                if ( pcchLength )
                                {
                                  v296 = GetProcessHeap();
                                  HeapFree(v296, 0, (LPVOID)pcchLength);
                                  *((_QWORD *)v847 + 5) = 0LL;
                                }
                                v297 = GetProcessHeap();
                                HeapFree(v297, 0, v847);
                                v287 = v790;
                                v288 = v792;
                                v286 = v795;
                                v279 = v811;
LABEL_351:
                                v793 = (size_t)v288;
                                lpMem = v50;
                                v805 = (DirectUI *)v2;
                                v819 = (SIZE_T)v287;
                                v813 = (SIZE_T)v286;
                                v298 = 0LL;
                                LODWORD(v789) = v280;
                                if ( v280 < 0 )
                                {
                                  v806 = 0LL;
                                  v795 = v286;
                                  v790 = v287;
                                  v796 = v10;
                                  v799 = v2;
                                  v794 = v36;
                                  v849 = (unsigned __int64)v50;
                                  v792 = v288;
                                  if ( v279 )
                                  {
                                    v299 = v811;
                                    v300 = (void *)*((_QWORD *)v811 + 1);
                                    if ( v300 )
                                    {
                                      v301 = GetProcessHeap();
                                      HeapFree(v301, 0, v300);
                                      v299[1] = 0LL;
                                    }
                                    v302 = (void *)v299[3];
                                    if ( v302 )
                                    {
                                      v303 = GetProcessHeap();
                                      HeapFree(v303, 0, v302);
                                      v299[3] = 0LL;
                                    }
                                    v304 = (void *)v299[5];
                                    if ( v304 )
                                    {
                                      v305 = GetProcessHeap();
                                      HeapFree(v305, 0, v304);
                                      v299[5] = 0LL;
                                    }
                                    v306 = GetProcessHeap();
                                    HeapFree(v306, 0, v299);
                                    v298 = 0LL;
                                    v50 = (DirectUI *)lpMem;
                                    v280 = v789;
                                    v795 = (LPVOID)v813;
                                    v790 = (LPVOID)v819;
                                    v806 = 0LL;
                                    v2 = v805;
                                    v792 = (LPVOID)v793;
                                    v796 = v10;
                                    v799 = v805;
                                    v794 = v36;
                                    v849 = (unsigned __int64)lpMem;
                                  }
                                }
                                else
                                {
                                  v298 = v279;
                                  v806 = v279;
                                }
                                v9 = v280 | 0x10000000;
                                v771 = v9;
                                if ( v9 >= 0 )
                                {
                                  if ( !v298 || (v813 = *((_QWORD *)v298 + 1)) == 0 || !*v298 )
                                  {
                                    v9 = -805306355;
                                    goto LABEL_373;
                                  }
                                  v800 = (void *)(*v298 - 8LL);
                                  v307 = (char)v800;
                                  v309 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v800, (unsigned __int64)v286);
                                  v805 = v309;
                                  if ( !v309 )
                                  {
LABEL_393:
                                    v848 = 0LL;
                                    v9 = -805306367;
                                    goto LABEL_373;
                                  }
                                  v310 = v806;
                                  LOBYTE(v308) = 0;
                                  v797 = 0;
                                  v311 = v813;
                                  pcchLength = v307 & 7;
                                  v312 = (size_t)v309;
                                  v848 = (LPVOID)0x7F1137FAB69605ELL;
                                  v787 = (LPVOID)v813;
                                  if ( (v307 & 7) == 0 )
                                  {
                                    LODWORD(v814) = -1;
                                    v326 = 0;
                                    v798[0] = 0;
                                    v319 = 0;
LABEL_385:
                                    pcchLength = (unsigned __int64)v800 >> 3;
                                    if ( (unsigned __int64)v800 >> 3 )
                                    {
                                      v327 = (_BYTE *)(v312 + 7);
                                      v328 = v798[0];
                                      v329 = (unsigned __int8 *)(v311 + 2);
                                      v330 = pcchLength;
                                      v331 = HIDWORD(v848);
                                      v332 = WORD2(v848);
                                      LODWORD(v801) = WORD1(v848);
                                      LODWORD(dwBytes) = 24670;
                                      LODWORD(v789) = HIWORD(v848);
                                      LODWORD(v308) = (_DWORD)v814;
                                      v333 = HIDWORD(v848) ^ 0xAB69605E;
                                      do
                                      {
                                        v334 = *(v329 - 1) | (*(v329 - 2) << 8);
                                        v335 = v329[2] << 8;
                                        v336 = *v329;
                                        v329 += 8;
                                        v337 = *(v329 - 7) | ((v336 | (v334 << 8)) << 8);
                                        v338 = v337 ^ v319;
                                        v339 = *(v329 - 3) | ((*(v329 - 4) | ((*(v329 - 5) | v335) << 8)) << 8);
                                        v776 = v331 ^ v338 ^ v339 ^ v326 ^ 0xAB69605E;
                                        v340 = (__ROL4__(v776, 10) + v332 * __ROL4__(v776 + 1419157410, 5)) ^ v338;
                                        v777 = (WORD1(v848) * __ROR4__(v331 + v340, 9) - __ROL4__(v340, 2)) ^ v776;
                                        v341 = (dwBytes * (v777 - v332) - (v777 >> 13)) ^ v340;
                                        v342 = (HIWORD(v848) * __ROL4__(WORD1(v848) ^ v341, 6) - __ROL4__(v341, 2)) ^ v777;
                                        v343 = (v331 - (v342 ^ 0xAB69605E)) ^ v341;
                                        v778 = ((_DWORD)v801 * (v332 ^ v343)) ^ __ROR4__(v343, 6) ^ v342;
                                        v344 = (__ROL4__(v778, 2) + dwBytes * __ROR4__(v331 + v778, 15)) ^ v343;
                                        v345 = (HIWORD(v848) * __ROR4__(v344 + 1419157410, 14) - __ROL4__(v344, 8)) ^ v778;
                                        v346 = __ROR4__(v345, 10) ^ (v332 * __ROR4__(v345 ^ 0xAB69605E, 12)) ^ v344;
                                        v779 = (v346 >> 10) ^ (WORD1(v848) * (HIWORD(v848) ^ v346)) ^ v345;
                                        v347 = (v789 * (dwBytes + __ROR4__(~v779, 5))) ^ v346;
                                        v780 = (v347 - v789) ^ 0xAB69605E ^ v779;
                                        v348 = ((v780 >> 2) + v332 * __ROL4__(HIWORD(v848) ^ v780, 2)) ^ v347;
                                        v781 = (__ROL4__(v348, 7) + WORD1(v848) * __ROR4__(v348 - v331, 6)) ^ v780;
                                        v349 = (dwBytes * (v332 ^ v781) + __ROR4__(v781, 9)) ^ v348;
                                        v782 = (__ROL4__(v349, 7) + HIWORD(v848) * __ROL4__(WORD1(v848) ^ v349, 5)) ^ v781;
                                        v350 = v333 ^ v782 ^ v349;
                                        v783 = (v332 * (__ROR4__(v350, 3) - (_DWORD)v801)) ^ v782;
                                        v351 = (dwBytes * __ROR4__(v783 - v331, 1) - __ROR4__(v783, 6)) ^ v350;
                                        v784 = (__ROL4__(v351, 14) + HIWORD(v848) * __ROL4__(v351 - 1419157410, 3)) ^ v783;
                                        v352 = (v332 * __ROL4__(v784 - 1419157410, 15) - __ROR4__(v784, 14)) ^ v351;
                                        v785 = (v352 >> 3) ^ (WORD1(v848) * (dwBytes ^ v352)) ^ v784;
                                        v353 = v328 ^ __ROL4__(v785, 2) ^ (dwBytes * __ROL4__(v785 ^ v331, 4));
                                        v328 = v337;
                                        v354 = v353 ^ v352;
                                        *(v327 - 4) = v354;
                                        v355 = (unsigned int)v308 ^ v785;
                                        *v327 = (unsigned __int8)v308 ^ v785;
                                        v308 = (void *)v339;
                                        v356 = __ROR4__(v354, 8);
                                        *(v327 - 5) = v356;
                                        v327 += 8;
                                        v357 = __ROR4__(v355, 8);
                                        *(v327 - 9) = v357;
                                        v358 = __ROR4__(v356, 8);
                                        *(v327 - 14) = v358;
                                        v359 = __ROR4__(v357, 8);
                                        *(v327 - 10) = v359;
                                        v360 = __ROR4__(v358, 8);
                                        v361 = __ROR4__(v359, 8);
                                        *(v327 - 15) = v360;
                                        *(v327 - 11) = v361;
                                        v326 = __ROR4__(v361, 8);
                                        v319 = __ROR4__(v360, 8);
                                        --v330;
                                      }
                                      while ( v330 );
                                      LOBYTE(v308) = v797;
                                      v2 = v799;
                                      v10 = v796;
                                      v36 = v794;
                                      v50 = (DirectUI *)v849;
                                      v310 = v806;
                                      v309 = v805;
                                    }
                                    v362 = 0LL;
                                    if ( v800 )
                                    {
                                      do
                                        LOBYTE(v308) = *((_BYTE *)v309 + v362++) ^ (unsigned __int8)v308;
                                      while ( v362 < (unsigned __int64)v800 );
                                    }
                                    v799 = v792;
                                    v787 = v790;
                                    v794 = v50;
                                    v786 = v795;
                                    v806 = v310;
                                    if ( (unsigned __int8)v308 != *(_QWORD *)((char *)v800 + v813) )
                                    {
                                      DirectUI::HFree(v309, v308);
                                      goto LABEL_393;
                                    }
                                    v814 = v309;
                                    LODWORD(dwBytes) = 0;
                                    if ( (unsigned int)v800 < 4 )
                                    {
                                      v363 = -1073741762;
                                      v790 = v787;
                                      v792 = v799;
                                      v848 = v309;
                                      v806 = v310;
                                      goto LABEL_372;
                                    }
                                    v802 = *(_DWORD *)v309;
                                    v363 = RtlULongLongAdd(v309, 4LL, &v814);
                                    v790 = v787;
                                    v848 = v364;
                                    v806 = v365;
                                    v795 = v786;
                                    v792 = v799;
                                    if ( v363 < 0 )
                                      goto LABEL_372;
                                    v363 = RtlUIntAdd(0LL, 4LL, &dwBytes);
                                    v792 = v799;
                                    v848 = v368;
                                    v806 = v366;
                                    v795 = v367;
                                    v790 = v787;
                                    if ( v363 < 0 )
                                      goto LABEL_372;
                                    if ( (unsigned int)((_DWORD)v800 - dwBytes) < 4 )
                                    {
                                      v795 = v367;
                                      v790 = v787;
LABEL_405:
                                      v363 = -1073741762;
                                      v792 = v799;
                                      v806 = v366;
                                      v848 = v368;
                                      goto LABEL_372;
                                    }
                                    v798[0] = *(_DWORD *)v814;
                                    v363 = RtlULongLongAdd(v814, 4LL, &v814);
                                    v848 = v369;
                                    v790 = v787;
                                    v792 = v799;
                                    v806 = v370;
                                    v795 = v371;
                                    if ( v363 < 0 )
                                      goto LABEL_372;
                                    v363 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes);
                                    v792 = v799;
                                    v848 = v368;
                                    v806 = v366;
                                    v795 = v372;
                                    v790 = v787;
                                    if ( v363 < 0 )
                                      goto LABEL_372;
                                    if ( (unsigned int)((_DWORD)v800 - dwBytes) < v798[0] )
                                    {
                                      v795 = v372;
                                      v790 = v787;
                                    }
                                    else
                                    {
                                      v363 = RtlUIntAdd((unsigned int)dwBytes, v798[0], &dwBytes);
                                      v50 = (DirectUI *)v794;
                                      v792 = v799;
                                      v848 = v368;
                                      v806 = v366;
                                      v795 = v373;
                                      v790 = v787;
                                      if ( v363 < 0 )
                                        goto LABEL_372;
                                      if ( &v368[(unsigned int)v800] >= (char *)v814 + v798[0]
                                        && (unsigned __int64)&v368[(unsigned int)v800 - (_QWORD)v814 - v798[0]] < 8 )
                                      {
                                        v50 = (DirectUI *)v794;
                                        v363 = 0;
                                        v795 = v786;
                                        v792 = v799;
                                        *(_QWORD *)&v798[1] = 0LL;
                                        LODWORD(v801) = 0;
                                        v848 = v368;
                                        v806 = v366;
                                        v790 = v787;
                                        v849 = (unsigned __int64)v794;
                                        if ( v814 )
                                        {
                                          v800 = v814;
                                          v363 = RtlULongLongAdd(v814, v798[0], &dwBytes);
                                          v849 = (unsigned __int64)v794;
                                          v792 = v799;
                                          v848 = v375;
                                          v806 = v374;
                                          v795 = v786;
                                          v790 = v787;
                                          if ( v363 < 0 )
                                          {
LABEL_371:
                                            v50 = (DirectUI *)v849;
LABEL_372:
                                            v9 = v363 | 0x10000000;
                                            goto LABEL_373;
                                          }
                                          v50 = (DirectUI *)v794;
                                          v792 = v799;
                                          v848 = v375;
                                          v806 = v374;
                                          v795 = v786;
                                          v790 = v787;
                                          v849 = (unsigned __int64)v794;
                                          if ( (unsigned __int64)v800 < dwBytes )
                                          {
                                            v795 = v786;
                                            v376 = v374;
                                            v848 = v375;
                                            v377 = v787;
                                            v378 = v786;
                                            v806 = v376;
                                            v379 = (SIZE_T)v799;
                                            v792 = v799;
                                            v380 = (SIZE_T)v800;
                                            v790 = v787;
                                            v849 = (unsigned __int64)v794;
                                            while ( 1 )
                                            {
                                              v787 = v376;
                                              v813 = v379;
                                              v796 = v377;
                                              v793 = (size_t)v848;
                                              v794 = v378;
                                              v363 = RtlULongLongAdd(v380, 4LL, &v805);
                                              if ( v363 < 0 )
                                                goto LABEL_371;
                                              if ( (unsigned __int64)v805 > dwBytes )
                                                goto LABEL_424;
                                              v363 = RtlUIntAdd(4LL, *v381, &v789);
                                              if ( v363 < 0 )
                                                goto LABEL_372;
                                              v363 = RtlULongLongAdd(v800, (unsigned int)v789, &v819);
                                              v806 = v382;
                                              v795 = v383;
                                              v790 = v384;
                                              v848 = (LPVOID)v793;
                                              v849 = (unsigned __int64)v50;
                                              v792 = (LPVOID)v813;
                                              if ( v363 < 0 )
                                                goto LABEL_371;
                                              v380 = v819;
                                              v385 = dwBytes;
                                              v800 = (void *)v819;
                                              v792 = (LPVOID)v813;
                                              v848 = (LPVOID)v793;
                                              if ( v819 > dwBytes )
                                              {
                                                v363 = -1073741811;
                                                v795 = v794;
                                                v790 = v796;
                                                v806 = v787;
                                                goto LABEL_372;
                                              }
                                              LODWORD(v801) = (_DWORD)v801 + 1;
                                              v379 = v813;
                                              v376 = v787;
                                              v378 = v794;
                                              v377 = v796;
                                              v806 = v787;
                                              v795 = v794;
                                              v790 = v796;
                                              v849 = (unsigned __int64)v50;
                                              if ( v819 >= dwBytes )
                                              {
                                                v848 = (LPVOID)v793;
                                                v806 = v787;
                                                v795 = v794;
                                                v790 = v796;
                                                v849 = (unsigned __int64)v50;
                                                v792 = (LPVOID)v813;
                                                goto LABEL_426;
                                              }
                                            }
                                          }
                                          v380 = (SIZE_T)v800;
                                          v385 = dwBytes;
LABEL_426:
                                          if ( v380 != v385 )
                                          {
LABEL_424:
                                            v363 = -1073741811;
                                            goto LABEL_372;
                                          }
                                        }
                                        v386 = v798[0];
                                        if ( v798[0] )
                                        {
                                          v387 = GetProcessHeap();
                                          v363 = 0;
                                          *(_QWORD *)&v798[1] = HeapAlloc(v387, 8u, v798[0]);
                                          v388 = *(void **)&v798[1];
                                          if ( !*(_QWORD *)&v798[1] )
                                          {
                                            v363 = -1073741801;
                                            goto LABEL_372;
                                          }
                                          v386 = v798[0];
                                        }
                                        else
                                        {
                                          v388 = *(void **)&v798[1];
                                        }
                                        if ( v814 )
                                          memcpy_0(v388, v814, v386);
                                        v824[1] = *(LPVOID *)&v798[1];
                                        LODWORD(v824[0]) = (_DWORD)v801;
                                        v50 = (DirectUI *)v849;
                                        if ( v802 != (_DWORD)v801 )
                                          v363 = -1073741762;
                                        goto LABEL_372;
                                      }
                                      v795 = v786;
                                      v790 = v787;
                                    }
                                    v50 = (DirectUI *)v794;
                                    goto LABEL_405;
                                  }
                                  v798[0] = 0;
                                  LODWORD(dwBytes) = 0;
                                  v313 = 0;
                                  v314 = 0;
                                  v315 = (unsigned __int8 *)v787;
                                  v802 = 56;
                                  do
                                  {
                                    v316 = *v315++;
                                    v798[0] = v316;
                                    v317 = v802;
                                    if ( (unsigned int)dwBytes >= 4 )
                                    {
                                      v798[0] <<= v802;
                                      v314 |= v798[0];
                                    }
                                    else
                                    {
                                      v798[0] <<= v802 - 32;
                                      v313 |= v798[0];
                                      v317 = v802;
                                    }
                                    LODWORD(dwBytes) = dwBytes + 1;
                                    v802 = v317 - 8;
                                  }
                                  while ( (int)dwBytes < (int)pcchLength );
                                  LODWORD(v814) = v314;
                                  v318 = v314;
                                  v798[0] = v313;
                                  v309 = v805;
                                  v319 = v313 ^ 0x92F65A5;
                                  v320 = v318 ^ 0x699A899C;
                                  v787 = v315;
                                  v308 = 0LL;
                                  v321 = 0;
                                  v322 = v319;
                                  v323 = pcchLength;
                                  LODWORD(v789) = 0;
                                  v324 = v805;
                                  v774 = v320;
                                  v796 = v10;
                                  v799 = v2;
                                  v794 = v36;
                                  v849 = (unsigned __int64)v50;
                                  do
                                  {
                                    pcchLength = (size_t)(v324 + 1);
                                    if ( v321 >= 4 )
                                    {
                                      v320 = __ROL4__(v320, 8);
                                      v325 = v320;
                                    }
                                    else
                                    {
                                      v322 = __ROL4__(v322, 8);
                                      v325 = v322;
                                    }
                                    *v324 = v325;
                                    ++v321;
                                    v324 = (_BYTE *)pcchLength;
                                  }
                                  while ( v321 < (int)v323 );
                                  v312 = pcchLength;
                                  v310 = v806;
                                  if ( v323 <= 4 )
                                  {
                                    v775 = 0;
                                    v326 = 0;
                                    if ( v323 >= 4 )
                                      goto LABEL_384;
                                    v319 = v319 >> (8 * (4 - v323)) << (8 * (4 - v323));
                                  }
                                  else
                                  {
                                    v775 = v774 >> (8 * (8 - v323)) << (8 * (8 - v323));
                                  }
                                  v326 = v775;
LABEL_384:
                                  v311 = (SIZE_T)v787;
                                  goto LABEL_385;
                                }
LABEL_259:
                                if ( !v50 )
                                  goto LABEL_261;
                                goto LABEL_260;
                              }
                              goto LABEL_297;
                            }
LABEL_324:
                            v9 = -805306306;
                            goto LABEL_373;
                          }
                        }
LABEL_297:
                        v9 = -805306219;
                        v790 = v269;
                        goto LABEL_298;
                      }
                      v9 = -805306219;
                    }
                    v36 = v799;
                    v790 = v787;
                    goto LABEL_304;
                  }
LABEL_258:
                  v50 = (DirectUI *)v849;
                  v9 = -805306345;
                  v771 = -805306345;
                  goto LABEL_259;
                }
                v184 = v789;
                v50 = (DirectUI *)v800;
                v794 = v187;
              }
              else
              {
                v184 = v181;
              }
              LODWORD(dwBytes) = v184;
              goto LABEL_202;
            }
LABEL_507:
            v3 = v788;
            goto LABEL_514;
          }
          v90 = (unsigned int *)Src;
          v793 = (size_t)Src;
          LODWORD(v801) = 0;
          if ( v75 )
          {
            do
            {
              v9 = RtlUIntAdd(4LL, *v90, &v789);
              v771 = v9;
              if ( v9 < 0 )
                goto LABEL_147;
              v9 = RtlULongLongAdd(v91, (unsigned int)v789, &v793);
              v771 = v9;
              if ( v9 < 0 )
                goto LABEL_147;
              v90 = (unsigned int *)v793;
              LODWORD(v801) = (_DWORD)v801 + 1;
            }
            while ( (unsigned int)v801 < v92 );
            v50 = 0LL;
            v796 = v10;
            v799 = v2;
            v794 = v36;
            v74 = 4LL;
          }
          v771 = RtlULongLongAdd(v90, v74, &v804);
          v9 = v771;
          if ( v771 < 0 )
          {
LABEL_115:
            if ( v9 < 0 )
              goto LABEL_507;
            goto LABEL_116;
          }
          if ( v93 + 2 <= (unsigned int *)((char *)Src + HIDWORD(Size)) )
          {
            v89 = v804;
            *v93 = v76;
            *v89 = v76;
            goto LABEL_137;
          }
LABEL_89:
          v9 = -1073741789;
          goto LABEL_506;
        }
        if ( v65 + 3 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
          goto LABEL_89;
        v60 = v804;
        v61 = v809;
        *v65 = 8;
        *v60 = v61;
        v59 = Size;
      }
      else
      {
        v771 = RtlUIntAdd(4LL, 8LL, &v789);
        v9 = v771;
        if ( v771 < 0 )
          goto LABEL_507;
        v57 = RtlUIntAdd(HIDWORD(Size), (unsigned int)v789, (char *)&Size + 4);
        v59 = Size;
        v9 = v57;
        v771 = v57;
        if ( v57 < 0 )
          goto LABEL_77;
      }
      LODWORD(Size) = v59 + 1;
      goto LABEL_78;
    }
LABEL_43:
    v9 = -1073741811;
LABEL_506:
    v771 = v9;
    goto LABEL_507;
  }
  v9 = -1073741801;
  v771 = -1073741801;
LABEL_514:
  Size = 0LL;
  v422 = Src;
  if ( Src )
  {
    v423 = GetProcessHeap();
    HeapFree(v423, 0, v422);
    Src = 0LL;
  }
  v824[0] = 0LL;
  v1 = v824[1];
  if ( v824[1] )
  {
    v424 = GetProcessHeap();
    HeapFree(v424, 0, v1);
    v1 = 0LL;
    v824[1] = 0LL;
  }
  if ( v2 )
  {
    v425 = GetProcessHeap();
    HeapFree(v425, 0, v2);
  }
  if ( v10 )
  {
    v426 = GetProcessHeap();
    HeapFree(v426, 0, v10);
  }
  if ( v9 >= 0 )
  {
    if ( !v3 )
    {
LABEL_698:
      LODWORD(v2) = v825;
      v621 = v831;
      v4 = lpBuffer;
      v832 = v833;
      v812 = (size_t)v1;
      goto LABEL_13;
    }
    v818 = v1;
    *(_OWORD *)v828 = 0LL;
    v427 = v1;
    v428 = v1;
    v429 = GetProcessHeap();
    v430 = HeapAlloc(v429, 8u, 0xA0uLL);
    if ( !v430 )
      goto LABEL_690;
    v427 = v430;
    *v430 = xmmword_180824B30[0];
    v430[1] = xmmword_180824B30[1];
    v430[2] = xmmword_180824B30[2];
    v430[3] = xmmword_180824B30[3];
    v430[4] = xmmword_180824B30[4];
    v430[5] = xmmword_180824B30[5];
    v430[6] = xmmword_180824B30[6];
    v430[7] = xmmword_180824B30[7];
    v430[8] = xmmword_180824B30[8];
    v430[9] = xmmword_180824B30[9];
    v431 = GetProcessHeap();
    v432 = HeapAlloc(v431, 8u, 8uLL);
    v433 = v432;
    if ( !v432 )
      goto LABEL_690;
    *v432 = qword_180824B20;
    pcchLength = __rdtsc();
    LODWORD(dwBytes) = (_DWORD)v1;
    v428 = v433;
    if ( (int)RtlUIntAdd(4LL, 4LL, &v789) < 0 )
      goto LABEL_690;
    if ( (int)RtlUIntAdd(0LL, (unsigned int)v789, &dwBytes) < 0 )
      goto LABEL_690;
    if ( (int)RtlUIntAdd(4LL, 160LL, &v789) < 0 )
      goto LABEL_690;
    v434 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v789, &dwBytes);
    if ( (v435 | v434) < 0 )
      goto LABEL_690;
    if ( (int)RtlUIntAdd(4LL, 8LL, &v789) < 0 )
      goto LABEL_690;
    v436 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v789, &dwBytes);
    if ( (v437 | v436) < 0 )
      goto LABEL_690;
    if ( (int)RtlUIntAdd(4LL, 8LL, &v789) < 0 )
      goto LABEL_690;
    v438 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v789, &dwBytes);
    if ( (v439 | v438) < 0 )
      goto LABEL_690;
    HIDWORD(v817) = dwBytes;
    v440 = dwBytes;
    v441 = GetProcessHeap();
    v442 = HeapAlloc(v441, 8u, v440);
    if ( !v442 )
      goto LABEL_690;
    v818 = v442;
    LODWORD(v817) = 0;
    v811 = v442;
    v796 = v433;
    v794 = v427;
    if ( (int)RtlULongLongAdd(v442, 4LL, &v810) < 0 || v444 + 2 > (_DWORD *)((char *)v444 + HIDWORD(v817)) )
      goto LABEL_690;
    v445 = v810;
    *v444 = 4;
    *v445 = 4;
    v446 = v817 + 1;
    LODWORD(v817) = v817 + 1;
    if ( v818 )
    {
      v447 = (unsigned int *)v818;
      *(_QWORD *)&v798[1] = v818;
      LODWORD(v789) = 0;
      if ( v446 )
      {
        while ( (int)RtlUIntAdd(4LL, *v447, &v802) >= 0 && (int)RtlULongLongAdd(v448, v802, &v798[1]) >= 0 )
        {
          v447 = *(unsigned int **)&v798[1];
          LODWORD(v789) = v789 + 1;
          v796 = v433;
          v794 = v427;
          if ( (unsigned int)v789 >= v449 )
            goto LABEL_545;
        }
        goto LABEL_690;
      }
LABEL_545:
      if ( (int)RtlULongLongAdd(v447, 4LL, &v810) < 0 || (char *)v450 + v451 + 4 > (char *)v818 + HIDWORD(v817) )
        goto LABEL_690;
      *v450 = v451;
      memcpy_0(v810, v427, v451);
    }
    else if ( (int)RtlUIntAdd(4LL, v443, &v789) < 0
           || (int)RtlUIntAdd(HIDWORD(v817), (unsigned int)v789, (char *)&v817 + 4) < 0 )
    {
      goto LABEL_690;
    }
    v452 = v817 + 1;
    LODWORD(v817) = v817 + 1;
    if ( !v433 )
      goto LABEL_690;
    if ( v818 )
    {
      v453 = (unsigned int *)v818;
      *(_QWORD *)&v798[1] = v818;
      LODWORD(v789) = 0;
      if ( v452 )
      {
        while ( (int)RtlUIntAdd(4LL, *v453, &v802) >= 0 && (int)RtlULongLongAdd(v454, v802, &v798[1]) >= 0 )
        {
          v453 = *(unsigned int **)&v798[1];
          LODWORD(v789) = v789 + 1;
          v796 = v433;
          v794 = v427;
          if ( (unsigned int)v789 >= v455 )
            goto LABEL_557;
        }
        goto LABEL_690;
      }
LABEL_557:
      if ( (int)RtlULongLongAdd(v453, 4LL, &v810) < 0 || v456 + 3 > (_DWORD *)((char *)v818 + HIDWORD(v817)) )
        goto LABEL_690;
      *v456 = 8;
      memcpy_0(v810, v433, 8uLL);
    }
    else if ( (int)RtlUIntAdd(4LL, 8LL, &v789) < 0
           || (int)RtlUIntAdd(HIDWORD(v817), (unsigned int)v789, (char *)&v817 + 4) < 0 )
    {
      goto LABEL_690;
    }
    v457 = v817 + 1;
    LODWORD(v817) = v817 + 1;
    if ( v818 )
    {
      v458 = (unsigned int *)v818;
      v459 = 0;
      *(_QWORD *)&v798[1] = v818;
      if ( v457 )
      {
        while ( (int)RtlUIntAdd(4LL, *v458, &v789) >= 0 && (int)RtlULongLongAdd(v460, (unsigned int)v789, &v798[1]) >= 0 )
        {
          v458 = *(unsigned int **)&v798[1];
          ++v459;
          v796 = v428;
          v794 = v427;
          if ( v459 >= v461 )
            goto LABEL_568;
        }
        goto LABEL_690;
      }
LABEL_568:
      if ( (int)RtlULongLongAdd(v458, 4LL, &v810) < 0 || v462 + 3 > (_DWORD *)((char *)v818 + HIDWORD(v817)) )
        goto LABEL_690;
      v463 = v810;
      v464 = pcchLength;
      *v462 = 8;
      *v463 = v464;
    }
    else if ( (int)RtlUIntAdd(4LL, 8LL, &v789) < 0
           || (int)RtlUIntAdd(HIDWORD(v817), (unsigned int)v789, (char *)&v817 + 4) < 0 )
    {
      goto LABEL_690;
    }
    LODWORD(v817) = v817 + 1;
    if ( (int)RtlUIntAdd(4LL, 4LL, &v789) < 0
      || (int)RtlUIntAdd(v465, (unsigned int)(v465 + 4), &v801) < 0
      || (int)RtlUIntAdd(v466, (unsigned int)v801, &v789) < 0 )
    {
      goto LABEL_690;
    }
    v467 = 0LL;
    v788 = v789;
    v847 = 0LL;
    v790 = 0LL;
    v792 = 0LL;
    v802 = 0;
    v795 = 0LL;
    v798[0] = 0;
    v806 = 0LL;
    v848 = 0LL;
    v813 = __rdtsc();
    v823 = 8;
    v469 = RtlUIntAdd(8LL, HIDWORD(v817), &v823);
    if ( v469 >= 0 )
    {
      v471 = (v823 + 7) & 0xFFFFFFF8;
      if ( v471 < v823 )
        goto LABEL_690;
      v823 = (v823 + 7) & 0xFFFFFFF8;
      v472 = v471;
      v473 = GetProcessHeap();
      v474 = HeapAlloc(v473, 8u, v472);
      v819 = (SIZE_T)v474;
      if ( !v474 )
        goto LABEL_690;
      v793 = (size_t)v474;
      *v474 = v817;
      v475 = RtlULongLongAdd(v474, 4LL, &v793);
      v805 = v476;
      v469 = v475;
      v796 = v428;
      v794 = v427;
      if ( v475 < 0
        || (v477 = v793,
            *(_DWORD *)v793 = HIDWORD(v817),
            v478 = RtlULongLongAdd(v477, 4LL, &v793),
            v805 = v479,
            v469 = v478,
            v796 = v428,
            v794 = v427,
            v478 < 0) )
      {
        v480 = GetProcessHeap();
        HeapFree(v480, 0, v805);
        v470 = 0;
      }
      else
      {
        *(_QWORD *)((char *)v479 + v823 - 8) = v813;
        memcpy_0((void *)v793, v818, HIDWORD(v817));
        v467 = (void *)v819;
        v470 = v823;
        v847 = (LPVOID)v819;
        v796 = v428;
        v794 = v427;
      }
    }
    v481 = v469 | 0x10000000;
    if ( v481 < 0 )
      goto LABEL_651;
    v787 = 0LL;
    if ( v467 )
    {
      v482 = v470;
      v809 = v470;
      if ( !v470 || (v813 = v470 + 8LL, (*(_QWORD *)&v798[1] = DirectUI::HAlloc((DirectUI *)v813, v468)) == 0LL) )
      {
        v481 = -805306367;
LABEL_652:
        v588 = GetProcessHeap();
        HeapFree(v588, 0, v467);
LABEL_653:
        v589 = v790;
        if ( v790 )
        {
          v590 = (void *)*((_QWORD *)v790 + 1);
          if ( v590 )
          {
            v591 = GetProcessHeap();
            HeapFree(v591, 0, v590);
            v589[1] = 0LL;
          }
          v592 = (void *)v589[3];
          if ( v592 )
          {
            v593 = GetProcessHeap();
            HeapFree(v593, 0, v592);
            v589[3] = 0LL;
          }
          v594 = (void *)v589[5];
          if ( v594 )
          {
            v595 = GetProcessHeap();
            HeapFree(v595, 0, v594);
            v589[5] = 0LL;
          }
          v596 = GetProcessHeap();
          HeapFree(v596, 0, v589);
        }
        v597 = v792;
        if ( v792 )
        {
          v598 = GetProcessHeap();
          HeapFree(v598, 0, v597);
        }
        v599 = v795;
        if ( v795 )
        {
          v600 = GetProcessHeap();
          HeapFree(v600, 0, v599);
        }
        v601 = v806;
        if ( v806 )
        {
          v602 = (void *)*((_QWORD *)v806 + 1);
          if ( v602 )
          {
            v603 = GetProcessHeap();
            HeapFree(v603, 0, v602);
            v601[1] = 0LL;
          }
          v604 = (void *)v601[3];
          if ( v604 )
          {
            v605 = GetProcessHeap();
            HeapFree(v605, 0, v604);
            v601[3] = 0LL;
          }
          v606 = (void *)v601[5];
          if ( v606 )
          {
            v607 = GetProcessHeap();
            HeapFree(v607, 0, v606);
            v601[5] = 0LL;
          }
          v608 = GetProcessHeap();
          HeapFree(v608, 0, v601);
        }
        v609 = v848;
        if ( v848 )
        {
          v610 = GetProcessHeap();
          HeapFree(v610, 0, v609);
        }
        if ( v481 >= 0 )
        {
          if ( LODWORD(v828[0]) )
          {
            v611 = v828[1];
            if ( v828[1] )
            {
              v809 = (size_t)v828[1];
              if ( (int)RtlULongLongAdd(v828[1], 4LL, &v809) >= 0 )
              {
                v613 = (int *)v809;
                if ( !*v611 )
                  v613 = 0LL;
                if ( *v611 == 4 && *v613 >= 0 && v611 && LODWORD(v828[0]) > 1 )
                {
                  v787 = v611;
                  while ( (int)RtlULongLongAdd(v612, 4LL, &v787) >= 0 && (int)RtlULongLongAdd(v787, v614, &v787) >= 0 )
                  {
                    v612 = v787;
                    if ( v615 != -1 )
                    {
                      RtlULongLongAdd(v787, 4LL, &v787);
                      goto LABEL_690;
                    }
                  }
                }
              }
            }
          }
        }
        goto LABEL_690;
      }
      v483 = 0;
      v484 = 0LL;
      v797 = 0;
      if ( v482 )
      {
        do
          v483 ^= *((_BYTE *)v467 + v484++);
        while ( v484 < v482 );
        v797 = v483;
      }
      v485 = *(_QWORD *)&v798[1];
      v793 = *(_QWORD *)&v798[1];
      v849 = 0xC81ECB17B1B54A58uLL;
      v486 = -1;
      LODWORD(v801) = 0;
      LODWORD(v814) = 0;
      v487 = (DirectUI *)v467;
      v488 = 0;
      v489 = v482 & 7;
      if ( (v482 & 7) != 0 )
      {
        v490 = 0;
        v491 = 0;
        LODWORD(v789) = 0;
        v492 = 56;
        do
        {
          v493 = *(unsigned __int8 *)v487;
          v487 = (DirectUI *)((char *)v487 + 1);
          if ( v490 >= 4 )
            v491 |= v493 << v492;
          else
            v488 |= v493 << (v492 - 32);
          v492 -= 8;
          v490 = v789 + 1;
          LODWORD(v801) = v491;
          LODWORD(v814) = v488;
          LODWORD(v789) = v490;
        }
        while ( (int)v490 < (int)v489 );
        v494 = (_BYTE *)v793;
        v488 ^= 0xB17A307A;
        v495 = v491 ^ 0x42F6B18D;
        v805 = v487;
        v796 = v428;
        v496 = 0;
        v794 = v427;
        v497 = v488;
        v847 = v467;
        v498 = v495;
        do
        {
          pcchLength = (size_t)(v494 + 1);
          if ( v496 >= 4 )
          {
            v498 = __ROL4__(v498, 8);
            v499 = v498;
          }
          else
          {
            v497 = __ROL4__(v497, 8);
            v499 = v497;
          }
          *v494 = v499;
          ++v496;
          v494 = (_BYTE *)pcchLength;
        }
        while ( v496 < (int)v489 );
        v482 = v809;
        v485 = pcchLength;
        v487 = v805;
        v793 = pcchLength;
        if ( v489 <= 4 )
        {
          v486 = 0;
          if ( v489 >= 4 )
            goto LABEL_604;
          v488 = v488 >> (8 * (4 - v489)) << (8 * (4 - v489));
        }
        else
        {
          v486 = v495 >> (8 * (8 - v489)) << (8 * (8 - v489));
        }
        v485 = v793;
      }
LABEL_604:
      v500 = v482 >> 3;
      if ( v482 >> 3 )
      {
        v501 = (_BYTE *)(v485 + 7);
        v502 = (int)v801;
        v503 = (unsigned __int8 *)v487 + 2;
        v504 = WORD2(v849);
        v505 = v500;
        LODWORD(dwBytes) = WORD1(v849);
        LODWORD(v789) = HIWORD(v849);
        v506 = (int)v814;
        do
        {
          v507 = *(v503 - 1) | (*(v503 - 2) << 8);
          v508 = v503[2] << 8;
          v509 = *v503;
          v503 += 8;
          v510 = *(v503 - 7) | ((v509 | (v507 << 8)) << 8);
          v511 = *(v503 - 3) | ((*(v503 - 4) | ((*(v503 - 5) | v508) << 8)) << 8);
          v512 = v511 ^ v486;
          v513 = v510 ^ HIDWORD(v849) ^ (v512 - 19032) ^ v488;
          v514 = (__ROR4__(v513, 7) + WORD1(v849) * __ROR4__(HIDWORD(v849) ^ v513, 15)) ^ v512;
          v515 = (v504 * __ROR4__(v514 - 1313519016, 9) - __ROR4__(v514, 10)) ^ v513;
          v516 = (__ROL4__(v515, 5) + HIWORD(v849) * __ROL4__(v504 ^ v515, 4)) ^ v514;
          v517 = (HIDWORD(v849) - (v516 ^ 0xB1B54A58)) ^ v515;
          v518 = (WORD1(v849) * (v517 - 19032) - (v517 >> 6)) ^ v516;
          v519 = (19032 * (v504 ^ __ROR4__(v518, 15))) ^ v517;
          v520 = (v504 * (HIWORD(v849) + __ROR4__(~v519, 3))) ^ v518;
          v521 = (v520 - 19032 - HIDWORD(v849)) ^ v519;
          v522 = (dwBytes * (v789 ^ v521)) ^ __ROR4__(v521, 10) ^ v520;
          v523 = __ROR4__(v522, 3) ^ (v504 * __ROL4__(v522 ^ 0x4A58, 6)) ^ v521;
          v524 = (19032 * (__ROR4__(v523, 15) - HIWORD(v849))) ^ v522;
          v525 = (v524 >> 15) ^ (19032 * __ROL4__(v524 - v504, 3)) ^ (v524 >> 1) ^ (19032 * (HIWORD(v849) ^ v524)) ^ v523;
          v526 = (WORD1(v849) * (v525 - v504) - (v525 >> 13)) ^ v524;
          v527 = __ROR4__(v526, 11) ^ (v504 * __ROR4__(-1313519016 - v526, 9)) ^ v525;
          v528 = (v527 + 1313519016 - HIWORD(v849)) ^ v526;
          v529 = (19032 * (v528 ^ WORD1(v849)) - __ROR4__(v528, 7)) ^ v527;
          v530 = (WORD1(v849) * __ROL4__(v529 ^ HIWORD(v849), 4) - __ROR4__(v529, 16)) ^ v528;
          v531 = (__ROR4__(v530, 4) + v504 * __ROR4__(-1313519016 - v530, 10)) ^ v529;
          v532 = __ROR4__(v531, 9) ^ (HIWORD(v849) * __ROR4__(v531 + 1313519016, 4)) ^ v530;
          v533 = (19032 * __ROL4__(v532 ^ HIDWORD(v849), 8) - __ROL4__(v532, 2)) ^ v531;
          v534 = (WORD1(v849) * __ROR4__(HIDWORD(v849) - v533, 11) - __ROR4__(v533, 12)) ^ v532;
          v535 = (v534 >> 8) ^ (v504 * (WORD1(v849) ^ v534)) ^ v533;
          v536 = v535 ^ v534 ^ 0xB1B54A58;
          v537 = v506 ^ v535;
          v538 = HIDWORD(v849) ^ v536;
          v506 = v510;
          *(v501 - 4) = v537;
          v539 = v502 ^ v538;
          *v501 = v539;
          v502 = v511;
          v540 = __ROR4__(v537, 8);
          *(v501 - 5) = v540;
          v501 += 8;
          v541 = __ROR4__(v539, 8);
          *(v501 - 9) = v541;
          v542 = __ROR4__(v540, 8);
          *(v501 - 14) = v542;
          v543 = __ROR4__(v541, 8);
          *(v501 - 10) = v543;
          v544 = __ROR4__(v542, 8);
          v545 = __ROR4__(v543, 8);
          *(v501 - 15) = v544;
          *(v501 - 11) = v545;
          v486 = __ROR4__(v545, 8);
          v488 = __ROR4__(v544, 8);
          --v505;
        }
        while ( v505 );
        v483 = v797;
        v9 = v771;
        v427 = v794;
        v428 = v796;
        v467 = v847;
        v482 = v809;
      }
      *(_QWORD *)(*(_QWORD *)&v798[1] + v482) = v483;
      v546 = v813;
      v846 = 160LL;
      v547 = GetProcessHeap();
      v548 = (unsigned int *)HeapAlloc(v547, 8u, 0x30uLL);
      v549 = v548;
      if ( v548 )
      {
        *v548 = v546;
        v561 = GetProcessHeap();
        v562 = HeapAlloc(v561, 8u, v546);
        if ( v562 )
        {
          *((_QWORD *)v549 + 1) = v562;
          memcpy_0(v562, *(const void **)&v798[1], v546);
          v549[4] = 160;
          v563 = GetProcessHeap();
          v564 = HeapAlloc(v563, 8u, 0xA0uLL);
          if ( v564 )
          {
            *((_QWORD *)v549 + 3) = v564;
            *v564 = xmmword_180824A80[0];
            v564[1] = xmmword_180824A80[1];
            v564[2] = xmmword_180824A80[2];
            v564[3] = xmmword_180824A80[3];
            v564[4] = xmmword_180824A80[4];
            v564[5] = xmmword_180824A80[5];
            v564[6] = xmmword_180824A80[6];
            v564[7] = xmmword_180824A80[7];
            v564[8] = xmmword_180824A80[8];
            v564[9] = xmmword_180824A80[9];
            v549[8] = 8;
            v565 = GetProcessHeap();
            v566 = HeapAlloc(v565, 8u, 8uLL);
            v550 = 0;
            if ( v566 )
            {
              *((_QWORD *)v549 + 5) = v566;
              *v566 = qword_180824A78;
              v787 = 0LL;
LABEL_611:
              v790 = v549;
              v551 = GetProcessHeap();
              HeapFree(v551, 0, *(LPVOID *)&v798[1]);
              v552 = v787;
              if ( v787 )
              {
                v809 = *((_QWORD *)v787 + 1);
                if ( v809 )
                {
                  v553 = GetProcessHeap();
                  HeapFree(v553, 0, (LPVOID)v809);
                  v552 = v787;
                  *((_QWORD *)v787 + 1) = 0LL;
                }
                v809 = v552[3];
                if ( v809 )
                {
                  v554 = GetProcessHeap();
                  HeapFree(v554, 0, (LPVOID)v809);
                  v552 = v787;
                  *((_QWORD *)v787 + 3) = 0LL;
                }
                v809 = v552[5];
                if ( v809 )
                {
                  v555 = GetProcessHeap();
                  HeapFree(v555, 0, (LPVOID)v809);
                  *((_QWORD *)v787 + 5) = 0LL;
                }
                v556 = GetProcessHeap();
                HeapFree(v556, 0, v787);
                v790 = v549;
              }
              v481 = v550 | 0x10000000;
              if ( v481 < 0 )
                goto LABEL_651;
              v557 = *v549;
              v793 = (size_t)v549;
              LODWORD(dwBytes) = 4;
              v558 = RtlUIntAdd(4LL, v557, &dwBytes);
              if ( v558 >= 0 )
              {
                v558 = RtlUIntAdd((unsigned int)dwBytes, v559, &dwBytes);
                if ( v558 >= 0 )
                {
                  v558 = RtlUIntAdd((unsigned int)dwBytes, v549[4], &dwBytes);
                  if ( v558 >= 0 )
                  {
                    v558 = RtlUIntAdd((unsigned int)dwBytes, v560, &dwBytes);
                    if ( v558 >= 0 )
                    {
                      v558 = RtlUIntAdd((unsigned int)dwBytes, v549[8], &dwBytes);
                      if ( v558 >= 0 )
                      {
                        LODWORD(v789) = dwBytes;
                        v571 = dwBytes;
                        v572 = GetProcessHeap();
                        v573 = HeapAlloc(v572, 8u, v571);
                        *(_QWORD *)&v798[1] = v573;
                        if ( !v573 )
                          goto LABEL_728;
                        v794 = v573;
                        *v573 = *(_DWORD *)v793;
                        v574 = RtlULongLongAdd(v573, 4LL, &v794);
                        v847 = v576;
                        v549 = (unsigned int *)v575;
                        v790 = v575;
                        v558 = v574;
                        if ( v574 < 0 )
                          goto LABEL_646;
                        memcpy_0(v794, v575[1], *(unsigned int *)v575);
                        v558 = RtlULongLongAdd(v794, *v549, &v794);
                        v847 = *(LPVOID *)&v798[1];
                        v790 = v549;
                        if ( v558 < 0 )
                          goto LABEL_646;
                        v577 = v794;
                        *(_DWORD *)v794 = v549[4];
                        v578 = RtlULongLongAdd(v577, 4LL, &v794);
                        v847 = v579;
                        v558 = v578;
                        v790 = v549;
                        if ( v578 < 0 )
                          goto LABEL_646;
                        memcpy_0(v794, *((const void **)v549 + 3), v549[4]);
                        v558 = RtlULongLongAdd(v794, v549[4], &v794);
                        v847 = *(LPVOID *)&v798[1];
                        v790 = v549;
                        if ( v558 < 0 )
                          goto LABEL_646;
                        v580 = v794;
                        *(_DWORD *)v794 = v549[8];
                        v581 = RtlULongLongAdd(v580, 4LL, &v794);
                        v847 = v582;
                        v558 = v581;
                        v790 = v549;
                        if ( v581 < 0
                          || (memcpy_0(v794, *((const void **)v549 + 5), v549[8]),
                              v558 = RtlULongLongAdd(v794, v549[8], &v794),
                              v790 = v549,
                              v847 = *(LPVOID *)&v798[1],
                              v558 < 0) )
                        {
LABEL_646:
                          v583 = GetProcessHeap();
                          HeapFree(v583, 0, v847);
                        }
                        else
                        {
                          v792 = *(LPVOID *)&v798[1];
                          v802 = v789;
                          v790 = v549;
                        }
                      }
                    }
                  }
                }
              }
              v481 = v558 | 0x10000000;
              if ( v481 < 0 )
                goto LABEL_651;
              v827 = 8;
              v584 = RtlUIntAdd(8LL, v788, &v827);
              v481 = v584 | 0x10000000;
              if ( v584 < 0 )
                goto LABEL_651;
              v587 = (v827 + 7) & 0xFFFFFFF8;
              if ( v587 < v827 )
              {
                v481 = -1073741675;
                goto LABEL_651;
              }
              v830 = (v827 + 7) & 0xFFFFFFF8;
              v792 = v586;
              v790 = v549;
              v481 = RtlUIntAdd(v587, v585, &v830);
              if ( v481 < 0 )
                goto LABEL_651;
              v790 = v549;
              v792 = v622;
              if ( !v818 )
                goto LABEL_720;
              v790 = v549;
              v792 = v622;
              if ( (unsigned int)v817 <= 1 )
                goto LABEL_720;
              v623 = v818;
              v787 = v818;
              do
              {
                v481 = RtlULongLongAdd(v623, 4LL, &v787);
                if ( v481 < 0 )
                  goto LABEL_651;
                v481 = RtlULongLongAdd(v787, v624, &v787);
                if ( v481 < 0 )
                  goto LABEL_651;
                v623 = v787;
              }
              while ( v625 == -1 );
              LODWORD(v789) = *(_DWORD *)v787;
              v481 = RtlULongLongAdd(v787, 4LL, &v787);
              if ( v481 < 0 )
                goto LABEL_651;
              if ( !v818 || (unsigned int)v817 <= 2 )
              {
LABEL_720:
                v481 = -1073741811;
                goto LABEL_651;
              }
              v626 = v818;
              v787 = v818;
              do
              {
                v481 = RtlULongLongAdd(v626, 4LL, &v787);
                if ( v481 < 0 )
                  goto LABEL_651;
                v481 = RtlULongLongAdd(v787, v627, &v787);
                if ( v481 < 0 )
                  goto LABEL_651;
                v626 = v787;
              }
              while ( (unsigned int)(v628 + 1) < 2 );
              v481 = RtlULongLongAdd(v787, 4LL, &v787);
              if ( v481 < 0 )
                goto LABEL_651;
              LODWORD(dwBytes) = 4;
              v481 = RtlUIntAdd(4LL, v830, &dwBytes);
              if ( v481 < 0 )
                goto LABEL_651;
              v481 = RtlUIntAdd((unsigned int)dwBytes, v629, &dwBytes);
              if ( v481 < 0 )
                goto LABEL_651;
              v481 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v789, &dwBytes);
              if ( v481 < 0 )
                goto LABEL_651;
              v481 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes);
              if ( v481 < 0 )
                goto LABEL_651;
              v481 = RtlUIntAdd((unsigned int)dwBytes, v630, &dwBytes);
              if ( v481 < 0 )
                goto LABEL_651;
              v632 = dwBytes;
              v798[0] = dwBytes;
              if ( (unsigned int)dwBytes > 0x400000 )
              {
                v481 = -2147418113;
                goto LABEL_651;
              }
              v796 = v631;
              v793 = (size_t)v427;
              v800 = v428;
              v787 = v549;
              v633 = GetProcessHeap();
              v634 = HeapAlloc(v633, 8u, v632);
              if ( v634 )
              {
                v795 = v634;
                v635 = v796;
                if ( !v796 )
                {
                  v427 = (void *)v793;
                  v481 = -2147024809;
                  v795 = v634;
                  v790 = v787;
LABEL_744:
                  v792 = v635;
                  goto LABEL_651;
                }
                v842 = v802;
                v841[0] = v796;
                v841[1] = v634;
                v843 = v632;
                v844 = 0;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                  && (v636 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                {
                  v637 = ((__int64 (__fastcall *)(__int64, _QWORD *))v636)(134LL, v841);
                  v638 = v798[0];
                  v481 = v637 | 0x10000000;
                  if ( v637 >= 0 )
                  {
                    v638 = v843;
                    v639 = v467;
                    v640 = v793;
                    v641 = v428;
                    v642 = v787;
                    goto LABEL_740;
                  }
                }
                else
                {
                  v643 = GetLastError();
                  v481 = v643;
                  if ( v643 > 0 )
                    v481 = (unsigned __int16)v643 | 0x80070000;
                  v638 = v798[0];
                  if ( v481 >= 0 )
                    v481 = -2147467259;
                }
                v792 = v635;
                if ( v481 == -805306333 )
                {
                  v481 = -2147024774;
                  v427 = (void *)v793;
                  v790 = v787;
                  goto LABEL_651;
                }
                v642 = v787;
                v641 = v428;
                v640 = v793;
                v639 = v467;
                v790 = v787;
                v427 = (void *)v793;
                if ( v481 < 0 )
                  goto LABEL_651;
LABEL_740:
                lpMem = 0LL;
                v427 = (void *)v640;
                v467 = v639;
                if ( v638 < 4 )
                {
                  v481 = -805306306;
                  v428 = v800;
LABEL_743:
                  v790 = v642;
                  goto LABEL_744;
                }
                v428 = v641;
                v644 = *(unsigned int *)v795;
                LODWORD(v801) = *(_DWORD *)v795;
                *(_QWORD *)&v798[1] = (char *)v795 + 4;
                if ( (char *)v795 + 4 < v795 )
                {
                  v481 = -805306219;
                  goto LABEL_743;
                }
                v645 = v635;
                v792 = v635;
                v646 = v787;
                v790 = v787;
                if ( v638 - 4 < (unsigned int)v644 )
                {
                  v481 = -805306306;
LABEL_749:
                  v790 = v646;
LABEL_751:
                  v792 = v645;
                  goto LABEL_651;
                }
                v813 = v644;
                v647 = (unsigned int *)(*(_QWORD *)&v798[1] + v644);
                v811 = (LPVOID)(*(_QWORD *)&v798[1] + v644);
                if ( *(_QWORD *)&v798[1] + v644 >= *(_QWORD *)&v798[1] && (unsigned int)v644 < 0xFFFFFFFC )
                {
                  if ( v638 - ((_DWORD)v644 + 4) < 4 )
                    goto LABEL_767;
                  v792 = v645;
                  v790 = v787;
                  v648 = *v647;
                  v649 = v647 + 1;
                  v802 = *v647;
                  if ( v647 + 1 < v647 )
                    goto LABEL_877;
                  LODWORD(v789) = v644 + 8;
                  if ( (int)v644 + 8 < (unsigned int)(v644 + 4) )
                    goto LABEL_748;
                  if ( v638 - (unsigned int)v789 < (unsigned int)v648 )
                    goto LABEL_767;
                  v819 = v648;
                  v792 = v645;
                  v790 = v787;
                  if ( (unsigned int *)((char *)v649 + v648) < v649 )
                    goto LABEL_877;
                  v650 = v789;
                  LODWORD(v789) = v789 + v648;
                  if ( (unsigned int)v789 < v650 )
                    goto LABEL_748;
                  if ( v638 - (unsigned int)v789 < 4 )
                    goto LABEL_767;
                  v651 = *(unsigned int *)((char *)v649 + v648);
                  v798[0] = v651;
                  v787 = (char *)v649 + v648 + 4;
                  v792 = v645;
                  v790 = v646;
                  if ( v787 < (char *)v649 + v648 )
                  {
LABEL_877:
                    v481 = -805306219;
                    goto LABEL_651;
                  }
                  v652 = v789;
                  LODWORD(v789) = v789 + 4;
                  if ( (unsigned int)v789 >= v652 )
                  {
                    v793 = (size_t)v795;
                    v805 = (DirectUI *)v645;
                    if ( v638 - (unsigned int)v789 >= v651 )
                    {
                      v653 = v789;
                      v790 = v646;
                      LODWORD(v789) = v789 + v651;
                      if ( (unsigned int)v789 < v653 )
                      {
                        v481 = -805306219;
                        goto LABEL_751;
                      }
                      v795 = (LPVOID)v793;
                      v792 = v645;
                      v847 = v467;
                      v794 = v427;
                      v796 = v428;
                      if ( v638 != (_DWORD)v789 )
                      {
                        v481 = -805306306;
                        v795 = (LPVOID)v793;
                        v790 = v646;
                        v792 = v645;
                        goto LABEL_651;
                      }
                      if ( v651 + (_DWORD)v648 + (_DWORD)v644 + 12LL != v638 )
                      {
                        v481 = -805306306;
LABEL_771:
                        v795 = (LPVOID)v793;
                        v792 = v805;
                        v790 = v646;
                        goto LABEL_651;
                      }
                      v654 = GetProcessHeap();
                      v655 = HeapAlloc(v654, 8u, 0x30uLL);
                      v799 = v655;
                      if ( !v655 )
                      {
                        v481 = -805306345;
                        goto LABEL_771;
                      }
                      v656 = 0;
                      if ( *(_QWORD *)&v798[1] )
                      {
                        *v655 = (_DWORD)v801;
                        v657 = GetProcessHeap();
                        v658 = HeapAlloc(v657, 8u, v813);
                        if ( !v658 )
                          goto LABEL_784;
                        *((_QWORD *)v799 + 1) = v658;
                        memcpy_0(v658, *(const void **)&v798[1], v813);
                        v655 = v799;
                        v659 = v787;
                      }
                      else
                      {
                        v659 = v787;
                        *v655 = 0;
                        v787 = v659;
                        *((_QWORD *)v655 + 1) = 0LL;
                      }
                      v847 = v467;
                      v794 = v427;
                      v796 = v428;
                      v790 = v646;
                      v799 = v655;
                      if ( v811 == (LPVOID)-4LL )
                      {
                        v663 = v792;
                        v662 = v795;
                        v655[4] = 0;
                        *((_QWORD *)v655 + 3) = 0LL;
                      }
                      else
                      {
                        v655[4] = v802;
                        v660 = GetProcessHeap();
                        v661 = HeapAlloc(v660, 8u, v819);
                        if ( !v661 )
                          goto LABEL_784;
                        *((_QWORD *)v799 + 3) = v661;
                        v656 = 0;
                        memcpy_0(v661, (char *)v811 + 4, v819);
                        v655 = v799;
                        v659 = v787;
                        v662 = v795;
                        v663 = v792;
                        v790 = v646;
                        v796 = v428;
                        v794 = v427;
                        v847 = v467;
                      }
                      if ( !v659 )
                      {
                        v655[8] = 0;
                        *((_QWORD *)v655 + 5) = 0LL;
                        goto LABEL_792;
                      }
                      v664 = v798[0];
                      v655[8] = v798[0];
                      v665 = v664;
                      v809 = v664;
                      v666 = GetProcessHeap();
                      v667 = HeapAlloc(v666, 8u, v665);
                      if ( v667 )
                      {
                        *((_QWORD *)v799 + 5) = v667;
                        v656 = 0;
                        memcpy_0(v667, v787, v809);
                        v662 = v795;
                        v663 = v792;
                        v655 = v799;
                        v790 = v646;
                        v796 = v428;
                        v794 = v427;
                        v847 = v467;
LABEL_792:
                        lpMem = v655;
                        goto LABEL_793;
                      }
LABEL_784:
                      v656 = -1073741801;
                      v668 = v799;
                      v809 = *((_QWORD *)v799 + 1);
                      if ( v809 )
                      {
                        v669 = GetProcessHeap();
                        HeapFree(v669, 0, (LPVOID)v809);
                        v668 = v799;
                        *((_QWORD *)v799 + 1) = 0LL;
                      }
                      v809 = v668[3];
                      if ( v809 )
                      {
                        v670 = GetProcessHeap();
                        HeapFree(v670, 0, (LPVOID)v809);
                        v668 = v799;
                        *((_QWORD *)v799 + 3) = 0LL;
                      }
                      v809 = v668[5];
                      if ( v809 )
                      {
                        v671 = GetProcessHeap();
                        HeapFree(v671, 0, (LPVOID)v809);
                        *((_QWORD *)v799 + 5) = 0LL;
                      }
                      v672 = GetProcessHeap();
                      HeapFree(v672, 0, v799);
                      v663 = v792;
                      v662 = v795;
                      v655 = lpMem;
LABEL_793:
                      *(_QWORD *)&v798[1] = v663;
                      v813 = (SIZE_T)v427;
                      v809 = (size_t)v646;
                      pcchLength = (size_t)v662;
                      v673 = 0LL;
                      LODWORD(v789) = v656;
                      if ( v656 < 0 )
                      {
                        v806 = 0LL;
                        v795 = v662;
                        v790 = v646;
                        v796 = v428;
                        v794 = v427;
                        v847 = v467;
                        v792 = v663;
                        if ( v655 )
                        {
                          v674 = lpMem;
                          v675 = (void *)*((_QWORD *)lpMem + 1);
                          if ( v675 )
                          {
                            v676 = GetProcessHeap();
                            HeapFree(v676, 0, v675);
                            v674[1] = 0LL;
                          }
                          v677 = (void *)v674[3];
                          if ( v677 )
                          {
                            v678 = GetProcessHeap();
                            HeapFree(v678, 0, v677);
                            v674[3] = 0LL;
                          }
                          v679 = (void *)v674[5];
                          if ( v679 )
                          {
                            v680 = GetProcessHeap();
                            HeapFree(v680, 0, v679);
                            v674[5] = 0LL;
                          }
                          v681 = GetProcessHeap();
                          HeapFree(v681, 0, v674);
                          v673 = 0LL;
                          v646 = (void *)v809;
                          v656 = v789;
                          v795 = (LPVOID)pcchLength;
                          v806 = 0LL;
                          v427 = (void *)v813;
                          v792 = *(LPVOID *)&v798[1];
                          v790 = (LPVOID)v809;
                          v796 = v428;
                          v794 = (LPVOID)v813;
                          v847 = v467;
                        }
                      }
                      else
                      {
                        v673 = v655;
                        v806 = v655;
                      }
                      v481 = v656 | 0x10000000;
                      if ( v481 >= 0 )
                      {
                        if ( !v673 || (v805 = (DirectUI *)*((_QWORD *)v673 + 1)) == 0LL || !*v673 )
                        {
                          v481 = -805306355;
                          goto LABEL_651;
                        }
                        v849 = *v673 - 8LL;
                        v682 = v849;
                        v683 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v849, (unsigned __int64)v655);
                        v685 = 0;
                        pcchLength = (size_t)v683;
                        v686 = v683;
                        if ( !v683 )
                          goto LABEL_832;
                        v687 = (char *)v805;
                        LOBYTE(v684) = 0;
                        v688 = v806;
                        v793 = (size_t)v683;
                        v689 = v682 & 7;
                        v797 = 0;
                        v809 = v682 & 7;
                        v848 = (LPVOID)0x7F1137FAB69605ELL;
                        v800 = v805;
                        if ( (v682 & 7) != 0 )
                        {
                          v690 = 0;
                          v815 = 0;
                          v798[0] = 0;
                          if ( v689 )
                          {
                            v691 = 0;
                            v692 = (unsigned __int8 *)v800;
                            do
                            {
                              v693 = *v692++;
                              if ( (unsigned int)v691 >= 4 )
                              {
                                v815 |= v693 << v820;
                                v694 = v798[0];
                              }
                              else
                              {
                                v694 = (v693 << (v820 - 32)) | v798[0];
                                v798[0] = v694;
                              }
                              v820 -= 8;
                              ++v691;
                            }
                            while ( v691 < (int)v809 );
                            v9 = v771;
                            v685 = v694 ^ 0x92F65A5;
                            v695 = v815 ^ 0x699A899C;
                            v800 = v692;
                            v696 = v694 ^ 0x92F65A5;
                            v697 = (_BYTE *)v793;
                            v698 = v815 ^ 0x699A899C;
                            LODWORD(v684) = 0;
                            v689 = v809;
                            v790 = v646;
                            v796 = v428;
                            v794 = v427;
                            v847 = v467;
                            do
                            {
                              v809 = (size_t)(v697 + 1);
                              if ( (int)v684 >= 4 )
                              {
                                v698 = __ROL4__(v698, 8);
                                v699 = v698;
                              }
                              else
                              {
                                v696 = __ROL4__(v696, 8);
                                v699 = v696;
                              }
                              *v697 = v699;
                              v684 = (unsigned int)(v684 + 1);
                              v697 = (_BYTE *)v809;
                            }
                            while ( (int)v684 < (int)v689 );
                            LOBYTE(v684) = v797;
                            v700 = v809;
                            v686 = (DirectUI *)pcchLength;
                            v793 = v809;
                            v646 = v790;
                            if ( v689 > 4 )
                            {
                              v690 = v695 >> (8 * (8 - v689)) << (8 * (8 - v689));
                              v700 = v809;
LABEL_823:
                              v687 = (char *)v800;
                              goto LABEL_824;
                            }
                            v690 = 0;
                            if ( v689 >= 4 )
                              goto LABEL_823;
                            v687 = (char *)v800;
                          }
                          else
                          {
                            v685 = 154101157;
                            v798[0] = 0;
                            v815 = 0;
                          }
                          v685 = v685 >> (8 * (4 - v689)) << (8 * (4 - v689));
                          v700 = v793;
                        }
                        else
                        {
                          v700 = (size_t)v686;
                          v798[0] = 0;
                          v690 = 0;
                        }
LABEL_824:
                        v809 = v849 >> 3;
                        if ( v849 >> 3 )
                        {
                          v701 = (_BYTE *)(v700 + 7);
                          v702 = v809;
                          v703 = (unsigned __int8 *)(v687 + 2);
                          v704 = HIDWORD(v848);
                          LODWORD(v801) = WORD2(v848);
                          v705 = WORD2(v848);
                          LODWORD(v789) = HIDWORD(v848) ^ 0xAB69605E;
                          LODWORD(v684) = v798[0];
                          v706 = HIDWORD(v848) ^ 0xAB69605E;
                          v820 = WORD1(v848);
                          LODWORD(dwBytes) = 24670;
                          do
                          {
                            v707 = *(v703 - 1) | (*(v703 - 2) << 8);
                            v708 = v703[2] << 8;
                            v709 = *v703;
                            v703 += 8;
                            v710 = *(v703 - 7) | ((v709 | (v707 << 8)) << 8);
                            v711 = v710 ^ v685;
                            v712 = *(v703 - 3) | ((*(v703 - 4) | ((*(v703 - 5) | v708) << 8)) << 8);
                            v713 = v711 ^ v706 ^ v712 ^ v690;
                            v714 = (__ROL4__(v713, 10) + v705 * __ROL4__(v713 + 1419157410, 5)) ^ v711;
                            v715 = (WORD1(v848) * __ROR4__(v704 + v714, 9) - __ROL4__(v714, 2)) ^ v713;
                            v716 = (dwBytes * (v715 - v705) - (v715 >> 13)) ^ v714;
                            v717 = (HIWORD(v848) * __ROL4__(v716 ^ WORD1(v848), 6) - __ROL4__(v716, 2)) ^ v715;
                            v718 = (v704 - (v717 ^ 0xAB69605E)) ^ v716;
                            v719 = (v820 * (v718 ^ v705)) ^ __ROR4__(v718, 6) ^ v717;
                            v720 = (__ROL4__(v719, 2) + dwBytes * __ROR4__(v704 + v719, 15)) ^ v718;
                            v721 = (HIWORD(v848) * __ROR4__(v720 + 1419157410, 14) - __ROL4__(v720, 8)) ^ v719;
                            v722 = __ROR4__(v721, 10) ^ (v705 * __ROR4__(v721 ^ 0xAB69605E, 12)) ^ v720;
                            v723 = (v722 >> 10) ^ (WORD1(v848) * (v722 ^ HIWORD(v848))) ^ v721;
                            v724 = (HIWORD(v848) * (dwBytes + __ROR4__(~v723, 5))) ^ v722;
                            v725 = (v724 - HIWORD(v848)) ^ 0xAB69605E ^ v723;
                            v726 = ((v725 >> 2) + v705 * __ROL4__(v725 ^ HIWORD(v848), 2)) ^ v724;
                            v727 = (__ROL4__(v726, 7) + WORD1(v848) * __ROR4__(v726 - v704, 6)) ^ v725;
                            v728 = (dwBytes * (v727 ^ v705) + __ROR4__(v727, 9)) ^ v726;
                            v729 = (__ROL4__(v728, 7) + HIWORD(v848) * __ROL4__(v728 ^ WORD1(v848), 5)) ^ v727;
                            v730 = v729 ^ v706 ^ v728;
                            v731 = (v705 * (__ROR4__(v730, 3) - WORD1(v848))) ^ v729;
                            v732 = (dwBytes * __ROR4__(v731 - v704, 1) - __ROR4__(v731, 6)) ^ v730;
                            v733 = (__ROL4__(v732, 14) + HIWORD(v848) * __ROL4__(v732 - 1419157410, 3)) ^ v731;
                            v734 = (v705 * __ROL4__(v733 - 1419157410, 15) - __ROR4__(v733, 14)) ^ v732;
                            v735 = (v734 >> 3) ^ (WORD1(v848) * (v734 ^ dwBytes)) ^ v733;
                            v736 = v735 ^ v704;
                            v737 = v735;
                            v738 = v815 ^ v735;
                            v815 = v712;
                            v739 = v684 ^ __ROL4__(v737, 2) ^ (dwBytes * __ROL4__(v736, 4));
                            v684 = v710;
                            v740 = v739 ^ v734;
                            *(v701 - 4) = v740;
                            *v701 = v738;
                            v701 += 8;
                            v741 = __ROR4__(v740, 8);
                            *(v701 - 13) = v741;
                            v742 = __ROR4__(v738, 8);
                            *(v701 - 9) = v742;
                            v743 = __ROR4__(v741, 8);
                            *(v701 - 14) = v743;
                            v744 = __ROR4__(v742, 8);
                            *(v701 - 10) = v744;
                            v745 = __ROR4__(v743, 8);
                            v746 = __ROR4__(v744, 8);
                            *(v701 - 15) = v745;
                            *(v701 - 11) = v746;
                            v690 = __ROR4__(v746, 8);
                            v685 = __ROR4__(v745, 8);
                            --v702;
                          }
                          while ( v702 );
                          LOBYTE(v684) = v797;
                          v9 = v771;
                          v427 = v794;
                          v428 = v796;
                          v467 = v847;
                          v646 = v790;
                          v688 = v806;
                          v686 = (DirectUI *)pcchLength;
                        }
                        for ( i = 0LL; i < v849; ++i )
                          LOBYTE(v684) = *((_BYTE *)v686 + i) ^ v684;
                        v748 = v688;
                        v749 = v795;
                        v794 = v792;
                        v790 = v646;
                        v806 = v688;
                        if ( (unsigned __int8)v684 != *(_QWORD *)((char *)v805 + v849) )
                        {
                          DirectUI::HFree(v686, (void *)v684);
LABEL_832:
                          v481 = -805306367;
                          v848 = 0LL;
                          goto LABEL_651;
                        }
                        v799 = v686;
                        v815 = 0;
                        if ( (unsigned int)v849 >= 4 )
                        {
                          v802 = *(_DWORD *)v686;
                          v750 = RtlULongLongAdd(v686, 4LL, &v799);
                          v848 = v751;
                          v792 = v794;
                          v806 = v752;
                          v795 = v749;
                          v790 = v646;
                          if ( v750 < 0 )
                            goto LABEL_876;
                          v753 = RtlUIntAdd(0LL, 4LL, &v815);
                          v754 = v794;
                          v750 = v753;
                          v792 = v794;
                          v848 = v686;
                          v806 = v748;
                          v795 = v749;
                          v790 = v646;
                          if ( v753 < 0 )
                            goto LABEL_876;
                          if ( (unsigned int)v849 - v815 < 4 )
                            goto LABEL_859;
                          LODWORD(v801) = *(_DWORD *)v799;
                          v750 = RtlULongLongAdd(v799, 4LL, &v799);
                          v848 = v755;
                          v792 = v794;
                          v806 = v756;
                          v795 = v749;
                          v790 = v646;
                          if ( v750 < 0 )
                            goto LABEL_876;
                          v757 = RtlUIntAdd(v815, 4LL, &v815);
                          v754 = v794;
                          v750 = v757;
                          v792 = v794;
                          v848 = v686;
                          v806 = v748;
                          v795 = v749;
                          v790 = v646;
                          if ( v757 < 0 )
                            goto LABEL_876;
                          if ( (unsigned int)v849 - v815 < (unsigned int)v801 )
                          {
LABEL_859:
                            v792 = v754;
LABEL_874:
                            v790 = v646;
                            v795 = v749;
                            v806 = v748;
                            v848 = v686;
                            goto LABEL_875;
                          }
                          v750 = RtlUIntAdd(v815, (unsigned int)v801, &v815);
                          v848 = v686;
                          v792 = v794;
                          v806 = v748;
                          v795 = v749;
                          v790 = v646;
                          if ( v750 < 0 )
                            goto LABEL_876;
                          lpMem = (LPVOID)(unsigned int)v801;
                          if ( (char *)v686 + (unsigned int)v849 >= (char *)v799 + (unsigned int)v801
                            && (unsigned __int64)(unsigned int)v849
                             + (DirectUI *)((char *)v686 - (unsigned int)v801)
                             - (DirectUI *)v799 < 8 )
                          {
                            v848 = v686;
                            v847 = 0LL;
                            v750 = 0;
                            v820 = 0;
                            v792 = v794;
                            v806 = v748;
                            v795 = v749;
                            v790 = v646;
                            if ( !v799 )
                            {
LABEL_864:
                              if ( (_DWORD)v801 )
                              {
                                v766 = GetProcessHeap();
                                v767 = lpMem;
                                v750 = 0;
                                v768 = HeapAlloc(v766, 8u, (SIZE_T)lpMem);
                                if ( !v768 )
                                {
                                  v750 = -1073741801;
                                  goto LABEL_876;
                                }
                              }
                              else
                              {
                                v767 = lpMem;
                                v768 = v847;
                              }
                              if ( v799 )
                                memcpy_0(v768, v799, (size_t)v767);
                              LODWORD(v828[0]) = v820;
                              v828[1] = v768;
                              if ( v750 < 0 || v802 == LODWORD(v828[0]) )
                                goto LABEL_876;
LABEL_875:
                              v750 = -1073741762;
                              goto LABEL_876;
                            }
                            *(_QWORD *)&v798[1] = v799;
                            v750 = RtlULongLongAdd(v799, (unsigned int)v801, &v812);
                            v848 = v758;
                            v792 = v794;
                            v806 = v759;
                            v795 = v749;
                            v790 = v646;
                            if ( v750 >= 0 )
                            {
                              v848 = v758;
                              v806 = v759;
                              v795 = v749;
                              v790 = v646;
                              v792 = v794;
                              if ( *(_QWORD *)&v798[1] < v812 )
                              {
                                v848 = v758;
                                v760 = v749;
                                v795 = v749;
                                v761 = *(unsigned int **)&v798[1];
                                v806 = v759;
                                v790 = v646;
                                v792 = v794;
                                while ( 1 )
                                {
                                  v811 = v760;
                                  *(_QWORD *)&v798[1] = v848;
                                  v750 = RtlULongLongAdd(v761, 4LL, &v809);
                                  if ( v750 < 0 )
                                    goto LABEL_876;
                                  if ( v809 > v812 )
                                    goto LABEL_861;
                                  v750 = RtlUIntAdd(4LL, *v761, &v789);
                                  if ( v750 < 0 )
                                    goto LABEL_876;
                                  v762 = RtlULongLongAdd(v761, (unsigned int)v789, &v819);
                                  v848 = v765;
                                  v750 = v762;
                                  v760 = v811;
                                  v795 = v811;
                                  v806 = v764;
                                  v790 = v646;
                                  v792 = v763;
                                  if ( v762 < 0 )
                                    goto LABEL_876;
                                  v761 = (unsigned int *)v819;
                                  v806 = v764;
                                  v795 = v811;
                                  v790 = v646;
                                  v792 = v763;
                                  if ( v819 > v812 )
                                  {
                                    v750 = -1073741811;
                                    v848 = *(LPVOID *)&v798[1];
                                    goto LABEL_876;
                                  }
                                  ++v820;
                                  v848 = *(LPVOID *)&v798[1];
                                  if ( v819 >= v812 )
                                  {
                                    v848 = *(LPVOID *)&v798[1];
                                    v795 = v811;
                                    v806 = v764;
                                    v790 = v646;
                                    v792 = v763;
                                    goto LABEL_863;
                                  }
                                }
                              }
                              v761 = *(unsigned int **)&v798[1];
LABEL_863:
                              if ( v761 == (unsigned int *)v812 )
                                goto LABEL_864;
LABEL_861:
                              v750 = -1073741811;
                            }
LABEL_876:
                            v481 = v750 | 0x10000000;
                            goto LABEL_651;
                          }
                        }
                        v792 = v794;
                        goto LABEL_874;
                      }
LABEL_651:
                      if ( !v467 )
                        goto LABEL_653;
                      goto LABEL_652;
                    }
LABEL_767:
                    v481 = -805306306;
                    goto LABEL_651;
                  }
                }
LABEL_748:
                v481 = -805306219;
                goto LABEL_749;
              }
LABEL_728:
              v481 = -805306345;
              goto LABEL_651;
            }
          }
        }
        v550 = -1073741801;
        v809 = *((_QWORD *)v549 + 1);
        if ( v809 )
        {
          v567 = GetProcessHeap();
          HeapFree(v567, 0, (LPVOID)v809);
          *((_QWORD *)v549 + 1) = 0LL;
        }
        v809 = *((_QWORD *)v549 + 3);
        if ( v809 )
        {
          v568 = GetProcessHeap();
          HeapFree(v568, 0, (LPVOID)v809);
          *((_QWORD *)v549 + 3) = 0LL;
        }
        v809 = *((_QWORD *)v549 + 5);
        if ( v809 )
        {
          v569 = GetProcessHeap();
          HeapFree(v569, 0, (LPVOID)v809);
          *((_QWORD *)v549 + 5) = 0LL;
        }
        v570 = GetProcessHeap();
        HeapFree(v570, 0, v549);
      }
      else
      {
        v550 = -1073741801;
      }
      v549 = (unsigned int *)v790;
      goto LABEL_611;
    }
LABEL_690:
    v817 = 0LL;
    v1 = v818;
    if ( v818 )
    {
      v616 = GetProcessHeap();
      HeapFree(v616, 0, v1);
      v1 = 0LL;
      v818 = 0LL;
    }
    v828[0] = 0LL;
    v617 = v828[1];
    if ( v828[1] )
    {
      v618 = GetProcessHeap();
      HeapFree(v618, 0, v617);
      v828[1] = v1;
    }
    if ( v427 )
    {
      v619 = GetProcessHeap();
      HeapFree(v619, 0, v427);
    }
    if ( v428 )
    {
      v620 = GetProcessHeap();
      HeapFree(v620, 0, v428);
    }
    goto LABEL_698;
  }
  LODWORD(v2) = v825;
  v4 = lpBuffer;
LABEL_880:
  v621 = v825;
LABEL_13:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v812);
  if ( v9 >= 0 )
  {
    if ( v621 == 4 )
    {
      LODWORD(v2) = *v832;
      goto LABEL_4;
    }
    goto LABEL_3;
  }
  if ( v9 == -805306316 )
  {
    v821 = -1073418222;
    goto LABEL_4;
  }
  if ( v9 != -805306139 && v9 != -1073425151 )
  {
    if ( v9 == -805306306 )
    {
      v821 = -1073418200;
      goto LABEL_4;
    }
    v821 = v9;
    if ( v9 != -2147024774 )
      goto LABEL_4;
LABEL_3:
    v821 = -1073418210;
    goto LABEL_4;
  }
  v821 = -1073418201;
LABEL_4:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v832);
  if ( v821 < (int)v1 )
  {
    *v4 = (unsigned __int16)v1;
  }
  else
  {
    v850[0] = (unsigned int)v2;
    if ( (unsigned int)((_DWORD)v2 - 1) <= 2 || (v6 = 1, v7 = 0, v8 = 0, (_DWORD)v2 == 4) )
    {
      LOBYTE(v1) = 1;
      v6 = 1;
      v7 = 0;
      v8 = 0;
      if ( CDesktopWatermark::s_GetLicensePolicyValueDWORD(v850, L"Security-SPP-Reserved-TBLRemainingTime") >= 0 )
      {
        if ( v850[0] )
        {
          v8 = v850[0];
          if ( CDesktopWatermark::s_GetLicensePolicyValueDWORD(v850, L"Security-SPP-Reserved-TBLState") >= 0 )
          {
            v7 = v850[0] == 3;
            LOBYTE(v1) = v850[0] != 1;
          }
          v6 = 0;
        }
      }
    }
    *v4 = 0;
    if ( (_BYTE)v1 )
    {
      if ( v6 )
      {
        LoadStringW(g_hinst, 0x8158u, v4, 128);
      }
      else
      {
        v769 = v7;
        if ( v8 >= 0x5A0 )
          v770 = (v8 + 720) / 0x5A0;
        else
          v770 = v8 / 0x3C;
        Buffer[0] = 0;
        LoadStringW(g_hinst, v769 + 33115, Buffer, 128);
        v851[0] = 0;
        LoadStringW(g_hinst, (v8 < 0x5A0) + 33113, v851, 128);
        StringCchPrintfW(v4, 128LL, Buffer, v770, v851);
      }
    }
  }
}
