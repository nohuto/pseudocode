/*
 * XREFs of ?s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ @ 0x1805CEDB0
 * Callers:
 *     ?_SetViewColors@CDefView@@AEAAXXZ @ 0x180072284 (-_SetViewColors@CDefView@@AEAAXXZ.c)
 *     DoesDesktopHaveWatermarkText @ 0x1800ABF90 (DoesDesktopHaveWatermarkText.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180041DE0 (-HFree@DirectUI@@YAXPEAX@Z.c)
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

char CDesktopWatermark::s_IsTimeBasedLicenseOn(void)
{
  LPVOID v0; // rsi
  unsigned int v1; // edi
  int v2; // r13d
  void *v3; // rbx
  int v4; // r14d
  void *v5; // r15
  void *v6; // r12
  HANDLE ProcessHeap; // rax
  _OWORD *v8; // rax
  HANDLE v9; // rax
  _QWORD *v10; // rax
  _QWORD *v11; // r13
  int v12; // eax
  unsigned int v13; // r9d
  int v14; // eax
  unsigned int v15; // r9d
  int v16; // r11d
  int v17; // eax
  unsigned int v18; // r9d
  int v19; // r11d
  int v20; // eax
  size_t v21; // rdx
  int v22; // eax
  unsigned int v23; // r9d
  int v24; // eax
  unsigned int v25; // r9d
  int v26; // r11d
  int v27; // eax
  int v28; // r11d
  unsigned int v29; // esi
  HANDLE v30; // rax
  void *v31; // rax
  void *v32; // r13
  int v33; // r9d
  int v34; // r10d
  _DWORD *v35; // r11
  _DWORD *v36; // rax
  int v37; // r10d
  int v38; // eax
  void *v39; // r11
  int v40; // r10d
  int *v41; // r11
  unsigned __int64 v42; // r11
  unsigned int v43; // r10d
  unsigned int v44; // r9d
  unsigned int *v45; // r11
  DirectUI *v46; // rsi
  int v47; // eax
  int v48; // r10d
  int *v49; // r9
  unsigned __int64 v50; // r9
  unsigned int v51; // r10d
  _DWORD *v52; // r9
  int v53; // eax
  size_t v54; // rdx
  int v55; // r10d
  int *v56; // r9
  unsigned __int64 v57; // r9
  unsigned int v58; // r10d
  _DWORD *v59; // r9
  _QWORD *v60; // rax
  size_t v61; // rcx
  unsigned int v62; // r10d
  int v63; // eax
  int *v64; // r9
  unsigned __int64 v65; // r9
  _DWORD *v66; // r9
  __int64 v67; // r11
  void *v68; // rcx
  int v69; // eax
  __int64 v70; // r11
  int v71; // r10d
  int *v72; // r9
  unsigned __int64 v73; // r9
  unsigned int v74; // r10d
  _DWORD *v75; // r9
  _DWORD *v76; // rax
  unsigned int v77; // r11d
  int *v78; // r9
  unsigned __int64 v79; // r9
  unsigned int v80; // r10d
  unsigned int *v81; // r9
  _DWORD *v82; // rax
  unsigned int v83; // ecx
  unsigned int v84; // r9d
  unsigned int v85; // r11d
  unsigned int v86; // r11d
  unsigned int v87; // r11d
  unsigned int v88; // r11d
  int v89; // r9d
  int v90; // r9d
  unsigned int v91; // r11d
  int v92; // r14d
  unsigned int v93; // ecx
  unsigned int v94; // esi
  HANDLE v95; // rax
  void *v96; // rcx
  int v97; // eax
  int v98; // r11d
  HANDLE v99; // rax
  unsigned __int64 v100; // r14
  unsigned __int8 v101; // al
  unsigned __int64 v102; // rcx
  size_t v103; // rcx
  int v104; // r11d
  DirectUI *v105; // r9
  unsigned int v106; // r10d
  unsigned int v107; // r8d
  int v108; // r11d
  unsigned int v109; // ecx
  char v110; // di
  int v111; // r14d
  _BYTE *v112; // rdx
  unsigned int v113; // r11d
  unsigned int v114; // ecx
  unsigned int v115; // r14d
  int v116; // ebx
  char v117; // si
  DirectUI *v118; // r14
  _BYTE *v119; // r12
  int v120; // r13d
  unsigned __int8 *v121; // r15
  size_t v122; // rdi
  int v123; // esi
  int v124; // r14d
  int v125; // r9d
  int v126; // r8d
  int v127; // ecx
  int v128; // r9d
  int v129; // r8d
  int v130; // r11d
  int v131; // r10d
  int v132; // edx
  int v133; // r10d
  int v134; // r11d
  int v135; // r10d
  int v136; // r11d
  unsigned int v137; // r10d
  int v138; // r11d
  int v139; // r10d
  int v140; // r11d
  int v141; // r10d
  int v142; // r11d
  int v143; // r10d
  unsigned int v144; // r11d
  unsigned int v145; // r10d
  int v146; // r11d
  int v147; // r10d
  int v148; // r11d
  int v149; // r10d
  int v150; // r11d
  int v151; // r10d
  int v152; // r11d
  int v153; // r10d
  unsigned int v154; // r11d
  int v155; // r10d
  unsigned int v156; // ecx
  int v157; // r10d
  int v158; // r11d
  int v159; // r10d
  int v160; // r11d
  int v161; // r10d
  int v162; // r11d
  int v163; // r10d
  int v164; // r11d
  HANDLE v165; // rax
  _DWORD *v166; // rax
  int v167; // r14d
  void *v168; // rax
  HANDLE v169; // rax
  _QWORD *v170; // rax
  HANDLE v171; // rax
  HANDLE v172; // rax
  HANDLE v173; // rax
  HANDLE v174; // rax
  int *v175; // r9
  int v176; // r14d
  HANDLE v177; // rax
  LPVOID v178; // rdx
  int v179; // eax
  _QWORD *v180; // rax
  void *v181; // rcx
  _QWORD *v182; // r14
  HANDLE v183; // rax
  LPVOID v184; // rax
  _OWORD *v185; // rcx
  HANDLE v186; // rax
  LPVOID v187; // rax
  _QWORD *v188; // rax
  HANDLE v189; // rax
  HANDLE v190; // rax
  HANDLE v191; // rax
  HANDLE v192; // rax
  LPVOID v193; // rdx
  int v194; // edx
  int v195; // ecx
  int v196; // r11d
  int v197; // r14d
  __int64 v198; // r9
  __int64 v199; // r9
  unsigned int v200; // esi
  HANDLE v201; // rax
  _DWORD *v202; // rax
  int v203; // eax
  const void **v204; // r9
  void *v205; // rcx
  _DWORD *v206; // r9
  LPVOID v207; // rcx
  __int64 v208; // r9
  void *v209; // r10
  _DWORD *v210; // r9
  LPVOID v211; // rcx
  __int64 v212; // r9
  void *v213; // r10
  HANDLE v214; // rax
  int v215; // eax
  int v216; // ecx
  void *v217; // r9
  void *v218; // r10
  unsigned int v219; // eax
  void *v220; // r9
  void *v221; // r10
  _DWORD *v222; // rcx
  int v223; // r11d
  _DWORD *v224; // rcx
  int v225; // r11d
  int v226; // ecx
  int v227; // r11d
  void *v228; // r9
  void *v229; // r10
  unsigned int v230; // r14d
  HANDLE v231; // rax
  void *v232; // rax
  HANDLE v233; // rax
  _QWORD *v234; // rsi
  HANDLE v235; // rax
  HANDLE v236; // rax
  HANDLE v237; // rax
  HANDLE v238; // rax
  void *v239; // rsi
  HANDLE v240; // rax
  void *v241; // rsi
  HANDLE v242; // rax
  _QWORD *v243; // rsi
  HANDLE v244; // rax
  HANDLE v245; // rax
  HANDLE v246; // rax
  HANDLE v247; // rax
  void *v248; // rsi
  HANDLE v249; // rax
  void *v250; // r11
  void *v251; // rax
  signed int v252; // eax
  unsigned int v253; // edx
  void *v254; // r11
  void *v255; // r10
  FARPROC v256; // rax
  int v257; // eax
  void *v258; // r9
  void *v259; // rcx
  void *v260; // rax
  size_t v261; // r8
  void *v262; // r10
  size_t v263; // r14
  void *v264; // r9
  SIZE_T v265; // rcx
  unsigned int *v266; // r8
  unsigned int v267; // eax
  unsigned int v268; // ecx
  unsigned __int64 v269; // rax
  unsigned int v270; // r8d
  unsigned int v271; // ecx
  unsigned int v272; // eax
  HANDLE v273; // rax
  _DWORD *v274; // r8
  int v275; // r14d
  HANDLE v276; // rax
  void *v277; // rcx
  void *v278; // r9
  HANDLE v279; // rax
  void *v280; // rcx
  void *v281; // rdx
  void *v282; // rax
  void *v283; // rcx
  size_t v284; // rax
  unsigned int v285; // r14d
  HANDLE v286; // rax
  void *v287; // rcx
  SIZE_T v288; // rax
  HANDLE v289; // rax
  HANDLE v290; // rax
  HANDLE v291; // rax
  HANDLE v292; // rax
  unsigned int *v293; // r9
  _QWORD *v294; // rsi
  void *v295; // r14
  HANDLE v296; // rax
  void *v297; // r14
  HANDLE v298; // rax
  void *v299; // r14
  HANDLE v300; // rax
  HANDLE v301; // rax
  char v302; // r14
  void *v303; // rdx
  DirectUI *v304; // r11
  SIZE_T v305; // r9
  void *v306; // r10
  size_t v307; // rcx
  int v308; // edx
  unsigned int v309; // r11d
  unsigned __int8 *v310; // rdi
  int v311; // ecx
  int v312; // ecx
  unsigned int v313; // ecx
  unsigned int v314; // r14d
  int v315; // ecx
  int v316; // r9d
  unsigned int v317; // ebx
  unsigned int v318; // r8d
  _BYTE *v319; // rax
  char v320; // r10
  _BYTE *v321; // r12
  int v322; // ebx
  unsigned __int8 *v323; // r15
  unsigned int v324; // r11d
  size_t v325; // r10
  int v326; // esi
  unsigned int v327; // r13d
  int v328; // r9d
  int v329; // r8d
  int v330; // eax
  unsigned int v331; // r9d
  int v332; // r14d
  int v333; // r8d
  int v334; // ebx
  int v335; // r14d
  unsigned int v336; // ebx
  int v337; // r14d
  int v338; // ebx
  unsigned int v339; // r14d
  int v340; // ebx
  int v341; // r14d
  int v342; // ebx
  unsigned int v343; // r14d
  int v344; // ebx
  int v345; // r14d
  unsigned int v346; // ebx
  int v347; // r14d
  int v348; // ebx
  int v349; // r14d
  int v350; // ebx
  int v351; // r14d
  int v352; // ebx
  int v353; // r14d
  int v354; // ebx
  unsigned int v355; // r14d
  int v356; // ebx
  int v357; // ecx
  int v358; // eax
  int v359; // ebx
  unsigned int v360; // ecx
  int v361; // r14d
  int v362; // r14d
  int v363; // ebx
  int v364; // r14d
  int v365; // ebx
  int v366; // r14d
  int v367; // ebx
  unsigned __int64 v368; // rax
  int v369; // r14d
  void *v370; // r11
  void *v371; // r9
  void *v372; // r9
  void *v373; // r10
  char *v374; // r11
  void *v375; // r11
  void *v376; // r9
  void *v377; // r10
  void *v378; // r10
  void *v379; // r10
  void *v380; // r9
  void *v381; // r11
  void *v382; // rax
  LPVOID v383; // r9
  void *v384; // r11
  SIZE_T v385; // r10
  unsigned __int64 v386; // rcx
  int *v387; // rcx
  void *v388; // r10
  void *v389; // r11
  void *v390; // r9
  SIZE_T v391; // rdx
  unsigned int v392; // edx
  HANDLE v393; // rax
  void *v394; // rcx
  _DWORD *v395; // rsi
  int v396; // eax
  __int64 v397; // r11
  int v398; // ecx
  int *v399; // rax
  void *v400; // rsi
  HANDLE v401; // rax
  HANDLE v402; // rax
  HANDLE v403; // rax
  HANDLE v404; // rax
  void *v405; // r15
  void *v406; // r12
  HANDLE v407; // rax
  _OWORD *v408; // rax
  HANDLE v409; // rax
  _QWORD *v410; // rax
  void *v411; // r13
  int v412; // eax
  int v413; // r10d
  int v414; // eax
  int v415; // r10d
  int v416; // eax
  int v417; // r10d
  unsigned int v418; // esi
  HANDLE v419; // rax
  void *v420; // rsi
  int v421; // r10d
  _DWORD *v422; // r11
  _DWORD *v423; // rax
  int v424; // r11d
  LPVOID v425; // rcx
  unsigned int v426; // r10d
  int v427; // r9d
  int v428; // r9d
  __int64 v429; // r11
  size_t *v430; // rax
  LPVOID v431; // rcx
  unsigned int v432; // r10d
  int v433; // r9d
  int v434; // r9d
  __int64 v435; // r11
  unsigned int *v436; // rax
  LPVOID v437; // rcx
  unsigned int v438; // r10d
  int v439; // r9d
  int v440; // r11d
  DirectUI *v441; // rax
  LPVOID v442; // rcx
  unsigned int v443; // r10d
  int v444; // r9d
  int v445; // r9d
  int *v446; // rax
  _DWORD *v447; // rcx
  int v448; // r10d
  int v449; // eax
  int v450; // r10d
  size_t v451; // r11
  int *v452; // rax
  int *v453; // r9
  unsigned __int64 v454; // r9
  unsigned int v455; // r11d
  unsigned int *v456; // r9
  unsigned int v457; // r10d
  int v458; // r9d
  int *v459; // r10
  unsigned __int64 v460; // r10
  unsigned int v461; // r9d
  _DWORD *v462; // r10
  int v463; // r9d
  int *v464; // r10
  unsigned int v465; // r13d
  unsigned __int64 v466; // r10
  unsigned int v467; // r9d
  _DWORD *v468; // r10
  _QWORD *v469; // rax
  size_t v470; // rcx
  unsigned int v471; // ecx
  unsigned int v472; // r9d
  void *v473; // r13
  int v474; // esi
  unsigned int v475; // r9d
  unsigned int v476; // ecx
  unsigned int v477; // esi
  HANDLE v478; // rax
  _DWORD *v479; // rax
  int v480; // eax
  DirectUI *v481; // r9
  size_t v482; // rcx
  int v483; // eax
  DirectUI *v484; // r9
  HANDLE v485; // rax
  int v486; // esi
  size_t v487; // rsi
  unsigned __int8 v488; // al
  size_t v489; // rcx
  size_t v490; // rcx
  int v491; // r11d
  DirectUI *v492; // r8
  unsigned int v493; // r10d
  unsigned int v494; // edx
  unsigned int v495; // ecx
  int v496; // r11d
  char v497; // bl
  int v498; // r9d
  _BYTE *v499; // rdi
  unsigned int v500; // r11d
  int v501; // esi
  unsigned int v502; // ecx
  unsigned int v503; // r9d
  char v504; // r8
  size_t v505; // rdx
  int v506; // esi
  _BYTE *v507; // r12
  int v508; // r14d
  unsigned __int8 *v509; // r15
  size_t v510; // rdi
  int v511; // eax
  int v512; // r9d
  int v513; // r8d
  int v514; // ecx
  int v515; // r9d
  int v516; // r8d
  int v517; // r11d
  int v518; // edx
  int v519; // r11d
  int v520; // r10d
  int v521; // r11d
  unsigned int v522; // r10d
  int v523; // r11d
  int v524; // r10d
  int v525; // r11d
  int v526; // r10d
  int v527; // r11d
  int v528; // r10d
  unsigned int v529; // r11d
  unsigned int v530; // r10d
  int v531; // r11d
  int v532; // r10d
  int v533; // r11d
  int v534; // r10d
  int v535; // r11d
  int v536; // r10d
  int v537; // r11d
  int v538; // r10d
  unsigned int v539; // r11d
  int v540; // r10d
  unsigned int v541; // r11d
  int v542; // r10d
  int v543; // r11d
  int v544; // r10d
  int v545; // r11d
  int v546; // r10d
  int v547; // r11d
  int v548; // r10d
  int v549; // r11d
  unsigned int v550; // esi
  HANDLE v551; // rax
  int *v552; // rax
  int *v553; // rbx
  int v554; // esi
  HANDLE v555; // rax
  _QWORD *v556; // rax
  HANDLE v557; // rax
  HANDLE v558; // rax
  HANDLE v559; // rax
  HANDLE v560; // rax
  int v561; // edx
  int v562; // esi
  int v563; // r10d
  int v564; // r10d
  HANDLE v565; // rax
  void *v566; // rax
  HANDLE v567; // rax
  _OWORD *v568; // rax
  HANDLE v569; // rax
  _QWORD *v570; // rax
  HANDLE v571; // rax
  HANDLE v572; // rax
  HANDLE v573; // rax
  HANDLE v574; // rax
  unsigned int v575; // ebx
  HANDLE v576; // rax
  _DWORD *v577; // rax
  int v578; // eax
  const void **v579; // r9
  SIZE_T v580; // rcx
  LPVOID v581; // rcx
  int v582; // eax
  SIZE_T v583; // r10
  LPVOID v584; // rcx
  int v585; // eax
  SIZE_T v586; // r10
  HANDLE v587; // rax
  int v588; // eax
  int v589; // ecx
  void *v590; // r10
  unsigned int v591; // eax
  HANDLE v592; // rax
  _QWORD *v593; // rbx
  void *v594; // rdi
  HANDLE v595; // rax
  void *v596; // rdi
  HANDLE v597; // rax
  void *v598; // rdi
  HANDLE v599; // rax
  HANDLE v600; // rax
  void *v601; // rbx
  HANDLE v602; // rax
  void *v603; // rbx
  HANDLE v604; // rax
  _QWORD *v605; // rbx
  void *v606; // rdi
  HANDLE v607; // rax
  void *v608; // rdi
  HANDLE v609; // rax
  void *v610; // rdi
  HANDLE v611; // rax
  HANDLE v612; // rax
  void *v613; // rbx
  HANDLE v614; // rax
  _DWORD *v615; // rbx
  LPVOID v616; // rcx
  int *v617; // rax
  unsigned int v618; // r9d
  int v619; // r11d
  HANDLE v620; // rax
  void *v621; // rbx
  HANDLE v622; // rax
  HANDLE v623; // rax
  HANDLE v624; // rax
  unsigned int v625; // ebx
  void *v626; // r10
  void *v627; // rcx
  unsigned int v628; // r11d
  int v629; // r10d
  void *v630; // rcx
  unsigned int v631; // r11d
  int v632; // r10d
  int v633; // ecx
  int v634; // r10d
  void *v635; // r9
  unsigned int v636; // esi
  HANDLE v637; // rax
  void *v638; // rax
  void *v639; // rbx
  signed int LastError; // eax
  unsigned int v641; // edx
  FARPROC ProcAddress; // rax
  int v643; // eax
  void *v644; // r8
  size_t v645; // r11
  void *v646; // rcx
  void *v647; // r9
  SIZE_T v648; // rsi
  void *v649; // r9
  void *v650; // rbx
  SIZE_T v651; // r11
  char *v652; // rcx
  unsigned int v653; // eax
  unsigned int v654; // r8d
  unsigned int v655; // ecx
  unsigned int v656; // eax
  HANDLE v657; // rax
  _DWORD *v658; // rdx
  int v659; // esi
  HANDLE v660; // rax
  void *v661; // rcx
  void *v662; // r8
  HANDLE v663; // rax
  void *v664; // rcx
  void *v665; // rcx
  void *v666; // rax
  size_t v667; // rax
  unsigned int v668; // esi
  HANDLE v669; // rax
  void *v670; // rcx
  _QWORD *v671; // rax
  HANDLE v672; // rax
  HANDLE v673; // rax
  HANDLE v674; // rax
  HANDLE v675; // rax
  unsigned int *v676; // r11
  _QWORD *v677; // rbx
  void *v678; // rsi
  HANDLE v679; // rax
  void *v680; // rsi
  HANDLE v681; // rax
  void *v682; // rsi
  HANDLE v683; // rax
  HANDLE v684; // rax
  char v685; // si
  DirectUI *v686; // rax
  unsigned __int64 v687; // rdx
  DirectUI *v688; // r9
  char *v689; // r10
  void *v690; // r11
  int v691; // r14d
  unsigned __int8 *v692; // rdi
  int v693; // esi
  int v694; // ecx
  unsigned int v695; // esi
  unsigned int v696; // r10d
  int v697; // ecx
  unsigned int v698; // r8d
  unsigned int v699; // r9d
  _BYTE *v700; // rax
  char v701; // bl
  int v702; // ecx
  unsigned __int8 *v703; // r12
  unsigned int v704; // r14d
  size_t v705; // rbx
  _BYTE *v706; // r13
  int v707; // r11d
  int v708; // r15d
  int v709; // r10d
  int v710; // r9d
  int v711; // eax
  unsigned int v712; // r10d
  int v713; // esi
  int v714; // r9d
  int v715; // r8d
  int v716; // esi
  unsigned int v717; // r8d
  int v718; // esi
  int v719; // r8d
  unsigned int v720; // esi
  int v721; // r8d
  int v722; // esi
  int v723; // r8d
  unsigned int v724; // esi
  int v725; // r8d
  int v726; // esi
  unsigned int v727; // r8d
  int v728; // esi
  int v729; // r8d
  int v730; // esi
  int v731; // r8d
  int v732; // esi
  int v733; // r8d
  int v734; // esi
  unsigned int v735; // r8d
  int v736; // ecx
  unsigned int v737; // esi
  int v738; // esi
  int v739; // ecx
  int v740; // esi
  int v741; // ecx
  int v742; // esi
  int v743; // ecx
  unsigned __int64 i; // rax
  void *v745; // r10
  void *v746; // rdi
  int v747; // esi
  void *v748; // r9
  void *v749; // r10
  int v750; // eax
  void *v751; // r8
  void *v752; // r9
  void *v753; // r10
  int v754; // eax
  void *v755; // r9
  void *v756; // r10
  void *v757; // rcx
  void *v758; // r10
  void *v759; // rdi
  int *v760; // rcx
  int v761; // eax
  void *v762; // r9
  void *v763; // r11
  void *v764; // r10
  HANDLE v765; // rax
  SIZE_T v766; // rbx
  DirectUI *v767; // rdi
  char v768; // bl
  int v770; // [rsp+38h] [rbp-D0h]
  int v771; // [rsp+38h] [rbp-D0h]
  unsigned int *v772; // [rsp+38h] [rbp-D0h]
  int v773; // [rsp+38h] [rbp-D0h]
  unsigned int *v774; // [rsp+38h] [rbp-D0h]
  int v775; // [rsp+40h] [rbp-C8h]
  int v776; // [rsp+40h] [rbp-C8h]
  LPVOID v777; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v778; // [rsp+50h] [rbp-B8h] BYREF
  SIZE_T dwBytes; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID v780; // [rsp+60h] [rbp-A8h]
  LPVOID v781; // [rsp+68h] [rbp-A0h]
  size_t v782; // [rsp+70h] [rbp-98h] BYREF
  LPVOID v783; // [rsp+78h] [rbp-90h]
  unsigned __int8 v784; // [rsp+80h] [rbp-88h]
  int v785[3]; // [rsp+84h] [rbp-84h] BYREF
  void *v786; // [rsp+90h] [rbp-78h] BYREF
  void *v787; // [rsp+98h] [rbp-70h] BYREF
  LPVOID v788; // [rsp+A0h] [rbp-68h]
  LPVOID v789; // [rsp+A8h] [rbp-60h] BYREF
  unsigned int v790; // [rsp+B0h] [rbp-58h] BYREF
  size_t pcchLength; // [rsp+B8h] [rbp-50h] BYREF
  void *v792; // [rsp+C0h] [rbp-48h] BYREF
  LPVOID v793; // [rsp+C8h] [rbp-40h]
  DirectUI *v794; // [rsp+D0h] [rbp-38h] BYREF
  size_t Size; // [rsp+D8h] [rbp-30h] BYREF
  void *Src; // [rsp+E0h] [rbp-28h]
  unsigned __int64 v797; // [rsp+E8h] [rbp-20h]
  LPVOID v798; // [rsp+F0h] [rbp-18h]
  size_t v799; // [rsp+F8h] [rbp-10h] BYREF
  void *v800; // [rsp+100h] [rbp-8h] BYREF
  void *v801; // [rsp+108h] [rbp+0h] BYREF
  SIZE_T v802; // [rsp+110h] [rbp+8h] BYREF
  void *v803; // [rsp+118h] [rbp+10h] BYREF
  unsigned int v804; // [rsp+120h] [rbp+18h] BYREF
  LPVOID lpMem; // [rsp+128h] [rbp+20h]
  size_t v806; // [rsp+130h] [rbp+28h] BYREF
  void *v807; // [rsp+138h] [rbp+30h]
  SIZE_T v808; // [rsp+140h] [rbp+38h] BYREF
  int v809; // [rsp+148h] [rbp+40h]
  int v810; // [rsp+14Ch] [rbp+44h]
  unsigned int v811; // [rsp+150h] [rbp+48h] BYREF
  unsigned int v812; // [rsp+154h] [rbp+4Ch] BYREF
  LPVOID v813[2]; // [rsp+158h] [rbp+50h]
  unsigned int v814; // [rsp+168h] [rbp+60h]
  unsigned int v815; // [rsp+16Ch] [rbp+64h] BYREF
  unsigned int v816; // [rsp+170h] [rbp+68h] BYREF
  LPVOID v817[2]; // [rsp+178h] [rbp+70h]
  unsigned int v818; // [rsp+188h] [rbp+80h]
  unsigned int v819; // [rsp+18Ch] [rbp+84h] BYREF
  unsigned int v820; // [rsp+190h] [rbp+88h] BYREF
  unsigned int *v821; // [rsp+198h] [rbp+90h] BYREF
  void *v822; // [rsp+1A0h] [rbp+98h]
  HMODULE phModule; // [rsp+1C0h] [rbp+B8h] BYREF
  HMODULE hModule; // [rsp+1C8h] [rbp+C0h] BYREF
  _QWORD v825[2]; // [rsp+1D0h] [rbp+C8h] BYREF
  unsigned int v826; // [rsp+1E0h] [rbp+D8h]
  unsigned int v827; // [rsp+1E4h] [rbp+DCh]
  int v828; // [rsp+1E8h] [rbp+E0h]
  _QWORD v829[2]; // [rsp+1F0h] [rbp+E8h] BYREF
  unsigned int v830; // [rsp+200h] [rbp+F8h]
  unsigned int v831; // [rsp+204h] [rbp+FCh]
  int v832; // [rsp+208h] [rbp+100h]
  __int64 v833; // [rsp+228h] [rbp+120h]
  __int64 v834; // [rsp+240h] [rbp+138h]
  LPVOID v835; // [rsp+250h] [rbp+148h] BYREF
  LPVOID v836; // [rsp+258h] [rbp+150h] BYREF
  SIZE_T v837; // [rsp+260h] [rbp+158h]
  unsigned int v838; // [rsp+268h] [rbp+160h] BYREF

  LODWORD(v0) = 0;
  v1 = 0;
  v814 = 0;
  v821 = 0LL;
  v2 = 0;
  v810 = 0;
  v818 = 0;
  v801 = 0LL;
  v822 = LocalAlloc(0x40u, 4uLL);
  v3 = v822;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v801);
  if ( v3 )
  {
    v801 = v3;
    *(_OWORD *)v813 = 0LL;
    v5 = 0LL;
    Src = 0LL;
    v6 = 0LL;
    ProcessHeap = GetProcessHeap();
    v8 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v804 = -1;
    v809 = 56;
    if ( !v8 )
    {
      v4 = -1073741801;
      v770 = -1073741801;
      goto LABEL_435;
    }
    v5 = v8;
    *v8 = xmmword_180824B30[0];
    v8[1] = *((_OWORD *)&_ImageBase + 533684);
    v8[2] = *((_OWORD *)&_ImageBase + 533685);
    v8[3] = *((_OWORD *)&_ImageBase + 533686);
    v8[4] = *((_OWORD *)&_ImageBase + 533687);
    v8[5] = *((_OWORD *)&_ImageBase + 533688);
    v8[6] = *((_OWORD *)&_ImageBase + 533689);
    v8[7] = *((_OWORD *)&_ImageBase + 533690);
    v8[8] = xmmword_180824B30[8];
    v8[9] = xmmword_180824B30[9];
    v9 = GetProcessHeap();
    v10 = HeapAlloc(v9, 8u, 8uLL);
    v11 = v10;
    if ( !v10 )
    {
      v4 = -1073741801;
LABEL_269:
      v770 = v4;
      goto LABEL_270;
    }
    *v10 = qword_180824B20;
    v799 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v770 = RtlUIntAdd(4u, 4, (unsigned int *)&v778);
    v4 = v770;
    if ( v770 < 0 )
    {
      v6 = v11;
      goto LABEL_270;
    }
    v12 = RtlUIntAdd(0, v778, (unsigned int *)&dwBytes);
    v4 = v12 | 0x10000000;
    v6 = v11;
    v770 = v12 | 0x10000000;
    if ( v12 < 0 )
      goto LABEL_270;
    v770 = RtlUIntAdd(v13, 160, (unsigned int *)&v778);
    v4 = v770;
    if ( v770 < 0 )
      goto LABEL_270;
    v14 = RtlUIntAdd(dwBytes, v778, (unsigned int *)&dwBytes);
    v4 = v16 | v14;
    v770 = v16 | v14;
    if ( (v16 | v14) < 0 )
      goto LABEL_270;
    v770 = RtlUIntAdd(v15, v15 + 4, (unsigned int *)&v778);
    v4 = v770;
    if ( v770 < 0 )
      goto LABEL_270;
    v17 = RtlUIntAdd(dwBytes, v778, (unsigned int *)&dwBytes);
    v4 = v19 | v17;
    v770 = v19 | v17;
    if ( (v19 | v17) < 0 )
      goto LABEL_270;
    v770 = RtlUIntAdd(v18, v18 + 4, (unsigned int *)&v778);
    v4 = v770;
    if ( v770 < 0 )
      goto LABEL_270;
    v20 = RtlUIntAdd(dwBytes, v778, (unsigned int *)&dwBytes);
    v4 = v20 | 0x10000000;
    v770 = v20 | 0x10000000;
    if ( v20 < 0 )
      goto LABEL_270;
    if ( StringCchLengthW(L"Security-SPP-Reserved-TBLProductKeyType", v21, &pcchLength) < 0 )
    {
      v4 = -1073741762;
      goto LABEL_269;
    }
    v770 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (unsigned int *)&v778);
    v4 = v770;
    if ( v770 < 0 )
      goto LABEL_270;
    v22 = RtlUIntAdd(dwBytes, v778, (unsigned int *)&dwBytes);
    v4 = v22 | 0x10000000;
    v770 = v22 | 0x10000000;
    if ( v22 < 0 )
      goto LABEL_270;
    v770 = RtlUIntAdd(v23, v23, (unsigned int *)&v778);
    v4 = v770;
    if ( v770 < 0 )
      goto LABEL_270;
    v24 = RtlUIntAdd(dwBytes, v778, (unsigned int *)&dwBytes);
    v4 = v26 | v24;
    v770 = v26 | v24;
    if ( (v26 | v24) < 0 )
      goto LABEL_270;
    v770 = RtlUIntAdd(v25, v25, (unsigned int *)&v778);
    v4 = v770;
    if ( v770 < 0 )
      goto LABEL_270;
    v27 = RtlUIntAdd(dwBytes, v778, (unsigned int *)&dwBytes);
    v4 = v28 | v27;
    v770 = v28 | v27;
    if ( (v28 | v27) < 0 )
      goto LABEL_270;
    HIDWORD(Size) = dwBytes;
    v29 = dwBytes;
    v30 = GetProcessHeap();
    v31 = HeapAlloc(v30, 8u, v29);
    if ( !v31 )
    {
      v4 = -1073741801;
      v2 = 0;
      v770 = -1073741801;
      goto LABEL_435;
    }
    Src = v31;
    LODWORD(Size) = 0;
    *(_QWORD *)&v785[1] = v11;
    v782 = (size_t)v31;
    v32 = v822;
    v788 = v5;
    v835 = v822;
    v770 = RtlULongLongAdd((unsigned __int64)v31, 4LL, (unsigned __int64 *)&v792);
    v4 = v770;
    if ( v770 < 0 )
      goto LABEL_519;
    if ( v35 + 2 > (_DWORD *)((char *)v35 + HIDWORD(Size)) )
    {
      v4 = -1073741789;
      v770 = -1073741789;
      v2 = v34;
      goto LABEL_435;
    }
    v36 = v792;
    *v35 = 4;
    *v36 = 0;
    v37 = Size + 1;
    LODWORD(Size) = Size + 1;
    if ( !v33 )
      goto LABEL_489;
    if ( Src )
    {
      v41 = (int *)Src;
      v782 = (size_t)Src;
      LODWORD(v789) = 0;
      if ( v37 )
      {
        do
        {
          v4 = RtlUIntAdd(4u, *v41, (unsigned int *)&v778);
          v770 = v4;
          if ( v4 < 0 )
            goto LABEL_138;
          v4 = RtlULongLongAdd(v42, (unsigned int)v778, &v782);
          v770 = v4;
          if ( v4 < 0 )
            goto LABEL_138;
          v41 = (int *)v782;
          LODWORD(v789) = (_DWORD)v789 + 1;
        }
        while ( (unsigned int)v789 < v43 );
        *(_QWORD *)&v785[1] = v6;
        v788 = v5;
        v835 = v32;
      }
      v770 = RtlULongLongAdd((unsigned __int64)v41, 4LL, (unsigned __int64 *)&v792);
      v4 = v770;
      if ( v770 >= 0 )
      {
        if ( (char *)v45 + v44 + 4 > (char *)Src + HIDWORD(Size) )
          goto LABEL_506;
        *v45 = v44;
        memcpy_0(v792, v5, v44);
        v39 = 0LL;
        v40 = Size;
        goto LABEL_34;
      }
      v39 = 0LL;
    }
    else
    {
      v770 = RtlUIntAdd(4u, v33, (unsigned int *)&v778);
      v4 = v770;
      if ( v770 < 0 )
        goto LABEL_519;
      v38 = RtlUIntAdd(HIDWORD(Size), v778, (unsigned int *)&Size + 1);
      v40 = Size;
      v4 = v38;
      v770 = v38;
      if ( v38 >= 0 )
      {
LABEL_34:
        LODWORD(Size) = ++v40;
        goto LABEL_45;
      }
    }
    if ( v4 < 0 )
      goto LABEL_519;
LABEL_45:
    if ( v6 )
    {
      if ( Src == v39 )
      {
        v46 = 0LL;
        v770 = RtlUIntAdd(4u, 8, (unsigned int *)&v778);
        v4 = v770;
        if ( v770 < 0 )
        {
LABEL_270:
          v2 = 0;
          goto LABEL_435;
        }
        v47 = RtlUIntAdd(HIDWORD(Size), v778, (unsigned int *)&Size + 1);
        v48 = Size;
        v4 = v47;
        v770 = v47;
        if ( v47 >= 0 )
        {
LABEL_49:
          LODWORD(Size) = ++v48;
          goto LABEL_60;
        }
      }
      else
      {
        v49 = (int *)Src;
        v782 = (size_t)Src;
        LODWORD(v789) = (_DWORD)v39;
        if ( v40 )
        {
          do
          {
            v4 = RtlUIntAdd(4u, *v49, (unsigned int *)&v778);
            v770 = v4;
            if ( v4 < 0 )
              goto LABEL_138;
            v4 = RtlULongLongAdd(v50, (unsigned int)v778, &v782);
            v770 = v4;
            if ( v4 < 0 )
              goto LABEL_138;
            v49 = (int *)v782;
            LODWORD(v789) = (_DWORD)v789 + 1;
          }
          while ( (unsigned int)v789 < v51 );
          *(_QWORD *)&v785[1] = v6;
          v788 = v5;
          v835 = v32;
        }
        v770 = RtlULongLongAdd((unsigned __int64)v49, 4LL, (unsigned __int64 *)&v792);
        v4 = v770;
        if ( v770 >= 0 )
        {
          if ( v52 + 3 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
            goto LABEL_506;
          *v52 = 8;
          v46 = 0LL;
          memcpy_0(v792, v6, 8uLL);
          v48 = Size;
          goto LABEL_49;
        }
        v46 = 0LL;
      }
      if ( v4 < 0 )
        goto LABEL_519;
LABEL_60:
      if ( Src )
      {
        v56 = (int *)Src;
        v782 = (size_t)Src;
        LODWORD(v789) = 0;
        if ( v48 )
        {
          do
          {
            v4 = RtlUIntAdd(4u, *v56, (unsigned int *)&v778);
            v770 = v4;
            if ( v4 < 0 )
              goto LABEL_138;
            v4 = RtlULongLongAdd(v57, (unsigned int)v778, &v782);
            v770 = v4;
            if ( v4 < 0 )
              goto LABEL_138;
            v56 = (int *)v782;
            LODWORD(v789) = (_DWORD)v789 + 1;
          }
          while ( (unsigned int)v789 < v58 );
          *(_QWORD *)&v785[1] = v6;
          v46 = 0LL;
          v788 = v5;
          v835 = v32;
        }
        v770 = RtlULongLongAdd((unsigned __int64)v56, 4LL, (unsigned __int64 *)&v792);
        v4 = v770;
        if ( v770 >= 0 )
        {
          if ( v59 + 3 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
            goto LABEL_506;
          v60 = v792;
          v61 = v799;
          *v59 = 8;
          *v60 = v61;
          v55 = Size;
          goto LABEL_63;
        }
      }
      else
      {
        v770 = RtlUIntAdd(4u, 8, (unsigned int *)&v778);
        v4 = v770;
        if ( v770 < 0 )
          goto LABEL_519;
        v53 = RtlUIntAdd(HIDWORD(Size), v778, (unsigned int *)&Size + 1);
        v55 = Size;
        v4 = v53;
        v770 = v53;
        if ( v53 >= 0 )
        {
LABEL_63:
          LODWORD(Size) = v55 + 1;
          goto LABEL_73;
        }
      }
      if ( v4 < 0 )
        goto LABEL_519;
LABEL_73:
      if ( StringCchLengthW(L"Security-SPP-Reserved-TBLProductKeyType", v54, &v782) < 0 )
      {
        v4 = -1073741762;
LABEL_518:
        v770 = v4;
        goto LABEL_519;
      }
      v770 = RtlULongLongAdd(v782, 1LL, &v782);
      v4 = v770;
      if ( v770 >= 0 )
      {
        if ( 2 * (_DWORD)v782 )
        {
          if ( !Src )
          {
            v770 = RtlUIntAdd(4u, 2 * (int)v782, (unsigned int *)&v778);
            v4 = v770;
            if ( v770 >= 0 )
            {
              v63 = RtlUIntAdd(HIDWORD(Size), v778, (unsigned int *)&Size + 1);
              v62 = Size;
              v4 = v63;
              v770 = v63;
              if ( v63 >= 0 )
              {
                v62 = Size + 1;
                v770 = 0;
                LODWORD(Size) = Size + 1;
                v4 = 0;
              }
            }
            goto LABEL_92;
          }
          v64 = (int *)Src;
          v782 = (size_t)Src;
          if ( v62 )
          {
            while ( 1 )
            {
              v770 = RtlUIntAdd(4u, *v64, (unsigned int *)&v778);
              v4 = v770;
              if ( v770 < 0 )
                break;
              v770 = RtlULongLongAdd(v65, (unsigned int)v778, &v782);
              v4 = v770;
              if ( v770 < 0 )
                break;
              v64 = (int *)v782;
              LODWORD(v46) = (_DWORD)v46 + 1;
              if ( (unsigned int)v46 >= v62 )
                goto LABEL_85;
            }
            v46 = 0LL;
            goto LABEL_92;
          }
LABEL_85:
          v46 = 0LL;
          v770 = RtlULongLongAdd((unsigned __int64)v64, 4LL, (unsigned __int64 *)&v792);
          v4 = v770;
          if ( v770 < 0 )
            goto LABEL_92;
          if ( (char *)v66 + v67 + 4 <= (char *)Src + HIDWORD(Size) )
          {
            v68 = v792;
            *v66 = v67;
            memcpy_0(v68, L"Security-SPP-Reserved-TBLProductKeyType", (unsigned int)v67);
            v62 = Size + 1;
            LODWORD(Size) = Size + 1;
            goto LABEL_92;
          }
          v4 = -1073741789;
        }
        else
        {
          v4 = -1073741811;
        }
        v770 = v4;
      }
LABEL_92:
      if ( v4 < 0 )
        goto LABEL_519;
      if ( Src )
      {
        v72 = (int *)Src;
        v782 = (size_t)Src;
        LODWORD(v789) = 0;
        if ( v62 )
        {
          do
          {
            v4 = RtlUIntAdd(4u, *v72, (unsigned int *)&v778);
            v770 = v4;
            if ( v4 < 0 )
              goto LABEL_138;
            v4 = RtlULongLongAdd(v73, (unsigned int)v778, &v782);
            v770 = v4;
            if ( v4 < 0 )
              goto LABEL_138;
            v72 = (int *)v782;
            LODWORD(v789) = (_DWORD)v789 + 1;
          }
          while ( (unsigned int)v789 < v74 );
          *(_QWORD *)&v785[1] = v6;
          v46 = 0LL;
          v788 = v5;
          v835 = v32;
        }
        v770 = RtlULongLongAdd((unsigned __int64)v72, 4LL, (unsigned __int64 *)&v792);
        v4 = v770;
        if ( v770 >= 0 )
        {
          if ( v75 + 2 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
            goto LABEL_506;
          v76 = v792;
          *v75 = v70;
          *v76 = 0;
          v71 = Size;
          goto LABEL_96;
        }
      }
      else
      {
        v770 = RtlUIntAdd(4u, 4, (unsigned int *)&v778);
        v4 = v770;
        if ( v770 < 0 )
          goto LABEL_519;
        v69 = RtlUIntAdd(HIDWORD(Size), v778, (unsigned int *)&Size + 1);
        v71 = Size;
        v4 = v69;
        v770 = v69;
        if ( v69 >= 0 )
        {
LABEL_96:
          LODWORD(Size) = ++v71;
LABEL_106:
          if ( !Src )
          {
            v770 = RtlUIntAdd(v70, v70, (unsigned int *)&v778);
            v4 = v770;
            if ( v770 < 0 )
              goto LABEL_519;
            v770 = RtlUIntAdd(HIDWORD(Size), v778, (unsigned int *)&Size + 1);
            v4 = v770;
            if ( v770 >= 0 )
              goto LABEL_109;
LABEL_118:
            if ( v4 < 0 )
              goto LABEL_519;
            goto LABEL_119;
          }
          v78 = (int *)Src;
          v782 = (size_t)Src;
          LODWORD(v789) = 0;
          if ( v71 )
          {
            do
            {
              v4 = RtlUIntAdd(4u, *v78, (unsigned int *)&v778);
              v770 = v4;
              if ( v4 < 0 )
                goto LABEL_138;
              v4 = RtlULongLongAdd(v79, (unsigned int)v778, &v782);
              v770 = v4;
              if ( v4 < 0 )
                goto LABEL_138;
              v78 = (int *)v782;
              LODWORD(v789) = (_DWORD)v789 + 1;
            }
            while ( (unsigned int)v789 < v80 );
            v46 = 0LL;
            *(_QWORD *)&v785[1] = v6;
            v788 = v5;
            v835 = v32;
            v70 = 4LL;
          }
          v770 = RtlULongLongAdd((unsigned __int64)v78, v70, (unsigned __int64 *)&v792);
          v4 = v770;
          if ( v770 < 0 )
            goto LABEL_118;
          if ( v81 + 2 <= (unsigned int *)((char *)Src + HIDWORD(Size)) )
          {
            v82 = v792;
            *v81 = v77;
            *v82 = v77;
LABEL_109:
            LODWORD(Size) = Size + 1;
LABEL_119:
            v770 = RtlUIntAdd(v77, v77, (unsigned int *)&v778);
            v4 = v770;
            if ( v770 < 0 )
              goto LABEL_519;
            LODWORD(dwBytes) = v778;
            v770 = RtlUIntAdd(v83, 8, (unsigned int *)&v778);
            v4 = v770;
            if ( v770 < 0 )
              goto LABEL_519;
            v770 = RtlUIntAdd(v84, v778, (unsigned int *)&dwBytes);
            v4 = v770;
            if ( v770 >= 0 )
            {
              v770 = RtlUIntAdd(v85, v85, (unsigned int *)&v778);
              v4 = v770;
              if ( v770 < 0 )
                goto LABEL_519;
              v770 = RtlUIntAdd(dwBytes, v778, (unsigned int *)&dwBytes);
              v4 = v770;
              if ( v770 >= 0 )
              {
                v770 = RtlUIntAdd(v86, v86, (unsigned int *)&v778);
                v4 = v770;
                if ( v770 < 0 )
                  goto LABEL_519;
                v770 = RtlUIntAdd(dwBytes, v778, (unsigned int *)&dwBytes);
                v4 = v770;
                if ( v770 >= 0 )
                {
                  v770 = RtlUIntAdd(v87, v87, (unsigned int *)&v778);
                  v4 = v770;
                  if ( v770 < 0 )
                    goto LABEL_519;
                  v770 = RtlUIntAdd(dwBytes, v778, (unsigned int *)&dwBytes);
                  v4 = v770;
                  if ( v770 >= 0 )
                  {
                    v770 = RtlUIntAdd(v88, v88, (unsigned int *)&v778);
                    v4 = v770;
                    if ( v770 < 0 )
                      goto LABEL_519;
                    v770 = RtlUIntAdd(dwBytes, v778, (unsigned int *)&dwBytes);
                    v4 = v770;
                    if ( v770 >= 0 )
                    {
                      v89 = dwBytes;
                      goto LABEL_133;
                    }
                  }
                }
              }
            }
            if ( v4 >= 0 )
            {
              v89 = v778;
LABEL_133:
              LODWORD(dwBytes) = v89;
              LODWORD(v803) = 0;
              v780 = 0LL;
              v781 = 0LL;
              v790 = 0;
              v783 = 0LL;
              v785[0] = 0;
              v793 = 0LL;
              v836 = 0LL;
              v797 = 0LL;
              pcchLength = __rdtsc();
              v811 = 8;
              v92 = RtlUIntAdd(8u, SHIDWORD(Size), &v811);
              if ( v92 >= 0 )
              {
                v93 = (v811 + 7) & 0xFFFFFFF8;
                if ( v93 < v811 )
                {
                  v4 = -805306219;
                  v2 = 0;
                  v770 = -805306219;
                  goto LABEL_435;
                }
                v811 = (v811 + 7) & 0xFFFFFFF8;
                LODWORD(v789) = v90;
                v94 = v93;
                v95 = GetProcessHeap();
                v46 = (DirectUI *)HeapAlloc(v95, 8u, v94);
                if ( !v46 )
                {
                  v4 = -805306345;
                  v770 = -805306345;
LABEL_138:
                  v2 = 0;
LABEL_435:
                  Size = 0LL;
                  v400 = Src;
                  if ( Src )
                  {
                    v401 = GetProcessHeap();
                    HeapFree(v401, 0, v400);
                    Src = 0LL;
                  }
                  v813[0] = 0LL;
                  v0 = v813[1];
                  if ( v813[1] )
                  {
                    v402 = GetProcessHeap();
                    HeapFree(v402, 0, v0);
                    v0 = 0LL;
                    v813[1] = 0LL;
                  }
                  if ( v5 )
                  {
                    v403 = GetProcessHeap();
                    HeapFree(v403, 0, v5);
                  }
                  if ( v6 )
                  {
                    v404 = GetProcessHeap();
                    HeapFree(v404, 0, v6);
                  }
                  if ( v4 < 0 )
                  {
                    v1 = v814;
                    goto LABEL_862;
                  }
                  if ( !v2 )
                  {
LABEL_684:
                    v1 = v814;
                    v625 = v818;
                    v821 = (unsigned int *)v822;
                    v801 = v0;
                    goto LABEL_863;
                  }
                  v807 = v0;
                  *(_OWORD *)v817 = 0LL;
                  v405 = v0;
                  v406 = v0;
                  v407 = GetProcessHeap();
                  v408 = HeapAlloc(v407, 8u, 0xA0uLL);
                  if ( !v408 )
                    goto LABEL_676;
                  v405 = v408;
                  *v408 = xmmword_180824B30[0];
                  v408[1] = xmmword_180824B30[1];
                  v408[2] = xmmword_180824B30[2];
                  v408[3] = xmmword_180824B30[3];
                  v408[4] = xmmword_180824B30[4];
                  v408[5] = xmmword_180824B30[5];
                  v408[6] = xmmword_180824B30[6];
                  v408[7] = xmmword_180824B30[7];
                  v408[8] = xmmword_180824B30[8];
                  v408[9] = xmmword_180824B30[9];
                  v409 = GetProcessHeap();
                  v410 = HeapAlloc(v409, 8u, 8uLL);
                  v411 = v410;
                  if ( !v410 )
                    goto LABEL_676;
                  *v410 = qword_180824B20;
                  pcchLength = __rdtsc();
                  LODWORD(dwBytes) = (_DWORD)v0;
                  v406 = v411;
                  if ( (int)RtlUIntAdd(4u, 4, (unsigned int *)&v778) < 0 )
                    goto LABEL_676;
                  if ( (int)RtlUIntAdd(0, v778, (unsigned int *)&dwBytes) < 0 )
                    goto LABEL_676;
                  if ( (int)RtlUIntAdd(4u, 160, (unsigned int *)&v778) < 0 )
                    goto LABEL_676;
                  v412 = RtlUIntAdd(dwBytes, v778, (unsigned int *)&dwBytes);
                  if ( (v413 | v412) < 0 )
                    goto LABEL_676;
                  if ( (int)RtlUIntAdd(4u, 8, (unsigned int *)&v778) < 0 )
                    goto LABEL_676;
                  v414 = RtlUIntAdd(dwBytes, v778, (unsigned int *)&dwBytes);
                  if ( (v415 | v414) < 0 )
                    goto LABEL_676;
                  if ( (int)RtlUIntAdd(4u, 8, (unsigned int *)&v778) < 0 )
                    goto LABEL_676;
                  v416 = RtlUIntAdd(dwBytes, v778, (unsigned int *)&dwBytes);
                  if ( (v417 | v416) < 0 )
                    goto LABEL_676;
                  HIDWORD(v806) = dwBytes;
                  v418 = dwBytes;
                  v419 = GetProcessHeap();
                  v420 = HeapAlloc(v419, 8u, v418);
                  if ( !v420 )
                    goto LABEL_676;
                  v807 = v420;
                  LODWORD(v806) = 0;
                  v798 = v420;
                  *(_QWORD *)&v785[1] = v411;
                  v836 = v405;
                  if ( (int)RtlULongLongAdd((unsigned __int64)v420, 4LL, (unsigned __int64 *)&v800) < 0
                    || v422 + 2 > (_DWORD *)((char *)v422 + HIDWORD(v806)) )
                  {
                    goto LABEL_676;
                  }
                  v423 = v800;
                  *v422 = 4;
                  *v423 = 4;
                  v424 = v806 + 1;
                  LODWORD(v806) = v806 + 1;
                  if ( v807 )
                  {
                    v453 = (int *)v807;
                    v787 = v807;
                    LODWORD(v778) = 0;
                    if ( v424 )
                    {
                      while ( (int)RtlUIntAdd(4u, *v453, &v790) >= 0
                           && (int)RtlULongLongAdd(v454, v790, (unsigned __int64 *)&v787) >= 0 )
                      {
                        v453 = (int *)v787;
                        LODWORD(v778) = v778 + 1;
                        *(_QWORD *)&v785[1] = v411;
                        v836 = v405;
                        if ( (unsigned int)v778 >= v455 )
                          goto LABEL_531;
                      }
                      goto LABEL_676;
                    }
LABEL_531:
                    if ( (int)RtlULongLongAdd((unsigned __int64)v453, 4LL, (unsigned __int64 *)&v800) < 0
                      || (char *)v456 + v457 + 4 > (char *)v807 + HIDWORD(v806) )
                    {
                      goto LABEL_676;
                    }
                    *v456 = v457;
                    memcpy_0(v800, v405, v457);
                  }
                  else if ( (int)RtlUIntAdd(4u, v421, (unsigned int *)&v778) < 0
                         || (int)RtlUIntAdd(HIDWORD(v806), v778, (unsigned int *)&v806 + 1) < 0 )
                  {
                    goto LABEL_676;
                  }
                  v458 = v806 + 1;
                  LODWORD(v806) = v806 + 1;
                  if ( !v411 )
                    goto LABEL_676;
                  if ( v807 )
                  {
                    v459 = (int *)v807;
                    v787 = v807;
                    LODWORD(v778) = 0;
                    if ( v458 )
                    {
                      while ( (int)RtlUIntAdd(4u, *v459, &v790) >= 0
                           && (int)RtlULongLongAdd(v460, v790, (unsigned __int64 *)&v787) >= 0 )
                      {
                        v459 = (int *)v787;
                        LODWORD(v778) = v778 + 1;
                        *(_QWORD *)&v785[1] = v411;
                        v836 = v405;
                        if ( (unsigned int)v778 >= v461 )
                          goto LABEL_543;
                      }
                      goto LABEL_676;
                    }
LABEL_543:
                    if ( (int)RtlULongLongAdd((unsigned __int64)v459, 4LL, (unsigned __int64 *)&v800) < 0
                      || v462 + 3 > (_DWORD *)((char *)v807 + HIDWORD(v806)) )
                    {
                      goto LABEL_676;
                    }
                    *v462 = 8;
                    memcpy_0(v800, v411, 8uLL);
                  }
                  else if ( (int)RtlUIntAdd(4u, 8, (unsigned int *)&v778) < 0
                         || (int)RtlUIntAdd(HIDWORD(v806), v778, (unsigned int *)&v806 + 1) < 0 )
                  {
                    goto LABEL_676;
                  }
                  v463 = v806 + 1;
                  LODWORD(v806) = v806 + 1;
                  if ( v807 )
                  {
                    v464 = (int *)v807;
                    v465 = 0;
                    v787 = v807;
                    if ( v463 )
                    {
                      while ( (int)RtlUIntAdd(4u, *v464, (unsigned int *)&v778) >= 0
                           && (int)RtlULongLongAdd(v466, (unsigned int)v778, (unsigned __int64 *)&v787) >= 0 )
                      {
                        v464 = (int *)v787;
                        ++v465;
                        *(_QWORD *)&v785[1] = v406;
                        v836 = v405;
                        if ( v465 >= v467 )
                          goto LABEL_554;
                      }
                      goto LABEL_676;
                    }
LABEL_554:
                    if ( (int)RtlULongLongAdd((unsigned __int64)v464, 4LL, (unsigned __int64 *)&v800) < 0
                      || v468 + 3 > (_DWORD *)((char *)v807 + HIDWORD(v806)) )
                    {
                      goto LABEL_676;
                    }
                    v469 = v800;
                    v470 = pcchLength;
                    *v468 = 8;
                    *v469 = v470;
                  }
                  else if ( (int)RtlUIntAdd(4u, 8, (unsigned int *)&v778) < 0
                         || (int)RtlUIntAdd(HIDWORD(v806), v778, (unsigned int *)&v806 + 1) < 0 )
                  {
                    goto LABEL_676;
                  }
                  LODWORD(v806) = v806 + 1;
                  if ( (int)RtlUIntAdd(4u, 4, (unsigned int *)&v778) < 0
                    || (int)RtlUIntAdd(v471, v471 + 4, (unsigned int *)&v789) < 0
                    || (int)RtlUIntAdd(v472, (int)v789, (unsigned int *)&v778) < 0 )
                  {
                    goto LABEL_676;
                  }
                  v473 = 0LL;
                  v776 = v778;
                  v837 = 0LL;
                  v780 = 0LL;
                  v781 = 0LL;
                  v790 = 0;
                  v783 = 0LL;
                  v785[0] = 0;
                  v793 = 0LL;
                  v788 = 0LL;
                  v802 = __rdtsc();
                  v812 = 8;
                  v474 = RtlUIntAdd(8u, SHIDWORD(v806), &v812);
                  if ( v474 >= 0 )
                  {
                    v476 = (v812 + 7) & 0xFFFFFFF8;
                    if ( v476 < v812 )
                      goto LABEL_676;
                    v812 = (v812 + 7) & 0xFFFFFFF8;
                    v477 = v476;
                    v478 = GetProcessHeap();
                    v479 = HeapAlloc(v478, 8u, v477);
                    v808 = (SIZE_T)v479;
                    if ( !v479 )
                      goto LABEL_676;
                    v782 = (size_t)v479;
                    *v479 = v806;
                    v480 = RtlULongLongAdd((unsigned __int64)v479, 4LL, &v782);
                    v794 = v481;
                    v474 = v480;
                    *(_QWORD *)&v785[1] = v406;
                    v836 = v405;
                    if ( v480 < 0
                      || (v482 = v782,
                          *(_DWORD *)v782 = HIDWORD(v806),
                          v483 = RtlULongLongAdd(v482, 4LL, &v782),
                          v794 = v484,
                          v474 = v483,
                          *(_QWORD *)&v785[1] = v406,
                          v836 = v405,
                          v483 < 0) )
                    {
                      v485 = GetProcessHeap();
                      HeapFree(v485, 0, v794);
                      v475 = 0;
                    }
                    else
                    {
                      *(_QWORD *)((char *)v484 + v812 - 8) = v802;
                      memcpy_0((void *)v782, v807, HIDWORD(v806));
                      v473 = (void *)v808;
                      v475 = v812;
                      v837 = v808;
                      *(_QWORD *)&v785[1] = v406;
                      v836 = v405;
                    }
                  }
                  v486 = v474 | 0x10000000;
                  if ( v486 < 0 )
                    goto LABEL_637;
                  v777 = 0LL;
                  if ( v473 )
                  {
                    v487 = v475;
                    v799 = v475;
                    if ( !v475 || (v802 = v475 + 8LL, (v787 = DirectUI::HAlloc((DirectUI *)v802)) == 0LL) )
                    {
                      v486 = -805306367;
LABEL_638:
                      v592 = GetProcessHeap();
                      HeapFree(v592, 0, v473);
LABEL_639:
                      v593 = v780;
                      if ( v780 )
                      {
                        v594 = (void *)*((_QWORD *)v780 + 1);
                        if ( v594 )
                        {
                          v595 = GetProcessHeap();
                          HeapFree(v595, 0, v594);
                          v593[1] = 0LL;
                        }
                        v596 = (void *)v593[3];
                        if ( v596 )
                        {
                          v597 = GetProcessHeap();
                          HeapFree(v597, 0, v596);
                          v593[3] = 0LL;
                        }
                        v598 = (void *)v593[5];
                        if ( v598 )
                        {
                          v599 = GetProcessHeap();
                          HeapFree(v599, 0, v598);
                          v593[5] = 0LL;
                        }
                        v600 = GetProcessHeap();
                        HeapFree(v600, 0, v593);
                      }
                      v601 = v781;
                      if ( v781 )
                      {
                        v602 = GetProcessHeap();
                        HeapFree(v602, 0, v601);
                      }
                      v603 = v783;
                      if ( v783 )
                      {
                        v604 = GetProcessHeap();
                        HeapFree(v604, 0, v603);
                      }
                      v605 = v793;
                      if ( v793 )
                      {
                        v606 = (void *)*((_QWORD *)v793 + 1);
                        if ( v606 )
                        {
                          v607 = GetProcessHeap();
                          HeapFree(v607, 0, v606);
                          v605[1] = 0LL;
                        }
                        v608 = (void *)v605[3];
                        if ( v608 )
                        {
                          v609 = GetProcessHeap();
                          HeapFree(v609, 0, v608);
                          v605[3] = 0LL;
                        }
                        v610 = (void *)v605[5];
                        if ( v610 )
                        {
                          v611 = GetProcessHeap();
                          HeapFree(v611, 0, v610);
                          v605[5] = 0LL;
                        }
                        v612 = GetProcessHeap();
                        HeapFree(v612, 0, v605);
                      }
                      v613 = v788;
                      if ( v788 )
                      {
                        v614 = GetProcessHeap();
                        HeapFree(v614, 0, v613);
                      }
                      if ( v486 >= 0 )
                      {
                        if ( LODWORD(v817[0]) )
                        {
                          v615 = v817[1];
                          if ( v817[1] )
                          {
                            v799 = (size_t)v817[1];
                            if ( (int)RtlULongLongAdd((unsigned __int64)v817[1], 4LL, &v799) >= 0 )
                            {
                              v617 = (int *)v799;
                              if ( !*v615 )
                                v617 = 0LL;
                              if ( *v615 == 4 && *v617 >= 0 && v615 && LODWORD(v817[0]) > 1 )
                              {
                                v777 = v615;
                                while ( (int)RtlULongLongAdd((unsigned __int64)v616, 4LL, (unsigned __int64 *)&v777) >= 0
                                     && (int)RtlULongLongAdd((unsigned __int64)v777, v618, (unsigned __int64 *)&v777) >= 0 )
                                {
                                  v616 = v777;
                                  if ( v619 != -1 )
                                  {
                                    RtlULongLongAdd((unsigned __int64)v777, 4LL, (unsigned __int64 *)&v777);
                                    goto LABEL_676;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                      goto LABEL_676;
                    }
                    v488 = 0;
                    v489 = 0LL;
                    v784 = 0;
                    if ( v487 )
                    {
                      do
                        v488 ^= *((_BYTE *)v473 + v489++);
                      while ( v489 < v487 );
                      v784 = v488;
                    }
                    v490 = (size_t)v787;
                    v782 = (size_t)v787;
                    v835 = (LPVOID)0xC81ECB17B1B54A58LL;
                    v491 = -1;
                    LODWORD(v789) = 0;
                    LODWORD(v803) = 0;
                    v492 = (DirectUI *)v473;
                    v493 = 0;
                    v494 = v487 & 7;
                    if ( (v487 & 7) != 0 )
                    {
                      v495 = 0;
                      v496 = 0;
                      LODWORD(v778) = 0;
                      v497 = 56;
                      do
                      {
                        v498 = *(unsigned __int8 *)v492;
                        v492 = (DirectUI *)((char *)v492 + 1);
                        if ( v495 >= 4 )
                          v496 |= v498 << v497;
                        else
                          v493 |= v498 << (v497 - 32);
                        v497 -= 8;
                        v495 = v778 + 1;
                        LODWORD(v789) = v496;
                        LODWORD(v803) = v493;
                        LODWORD(v778) = v495;
                      }
                      while ( (int)v495 < (int)v494 );
                      v499 = (_BYTE *)v782;
                      v493 ^= 0xB17A307A;
                      v500 = v496 ^ 0x42F6B18D;
                      v794 = v492;
                      *(_QWORD *)&v785[1] = v406;
                      v501 = 0;
                      v836 = v405;
                      v502 = v493;
                      v837 = (SIZE_T)v473;
                      v503 = v500;
                      do
                      {
                        pcchLength = (size_t)(v499 + 1);
                        if ( v501 >= 4 )
                        {
                          v503 = __ROL4__(v503, 8);
                          v504 = v503;
                        }
                        else
                        {
                          v502 = __ROL4__(v502, 8);
                          v504 = v502;
                        }
                        *v499 = v504;
                        ++v501;
                        v499 = (_BYTE *)pcchLength;
                      }
                      while ( v501 < (int)v494 );
                      v487 = v799;
                      v490 = pcchLength;
                      v492 = v794;
                      v782 = pcchLength;
                      if ( v494 <= 4 )
                      {
                        v491 = 0;
                        if ( v494 >= 4 )
                          goto LABEL_590;
                        v493 = v493 >> (8 * (4 - v494)) << (8 * (4 - v494));
                      }
                      else
                      {
                        v491 = v500 >> (8 * (8 - v494)) << (8 * (8 - v494));
                      }
                      v490 = v782;
                    }
LABEL_590:
                    v505 = v487 >> 3;
                    if ( v487 >> 3 )
                    {
                      v506 = (int)v789;
                      v507 = (_BYTE *)(v490 + 7);
                      v508 = WORD2(v835);
                      v509 = (unsigned __int8 *)v492 + 2;
                      v510 = v505;
                      LODWORD(dwBytes) = 19032;
                      LODWORD(v778) = WORD1(v835);
                      v511 = (int)v803;
                      do
                      {
                        v512 = *(v509 - 1) | (*(v509 - 2) << 8);
                        v513 = v509[2] << 8;
                        v514 = *v509;
                        v509 += 8;
                        v515 = *(v509 - 7) | ((v514 | (v512 << 8)) << 8);
                        v516 = *(v509 - 3) | ((*(v509 - 4) | ((*(v509 - 5) | v513) << 8)) << 8);
                        v517 = v516 ^ v491;
                        v518 = v493 ^ v515 ^ (v517 - 19032);
                        v519 = (__ROR4__(v518 ^ HIDWORD(v835), 7) + WORD1(v835) * __ROR4__(v518, 15)) ^ v517;
                        v520 = (v508 * __ROR4__(v519 - 1313519016, 9) - __ROR4__(v519, 10)) ^ v518 ^ HIDWORD(v835);
                        v521 = (__ROL4__(v520, 5) + HIWORD(v835) * __ROL4__(v520 ^ v508, 4)) ^ v519;
                        v522 = (HIDWORD(v835) - (v521 ^ 0xB1B54A58)) ^ v520;
                        v523 = (WORD1(v835) * (v522 - 19032) - (v522 >> 6)) ^ v521;
                        v524 = (19032 * (v508 ^ __ROR4__(v523, 15))) ^ v522;
                        v525 = (v508 * (HIWORD(v835) + __ROR4__(~v524, 3))) ^ v523;
                        v526 = (v525 - 19032 - HIDWORD(v835)) ^ v524;
                        v527 = (v778 * (v526 ^ HIWORD(v835))) ^ __ROR4__(v526, 10) ^ v525;
                        v528 = __ROR4__(v527, 3) ^ (v508 * __ROL4__(v527 ^ 0x4A58, 6)) ^ v526;
                        v529 = (19032 * (__ROR4__(v528, 15) - HIWORD(v835))) ^ v527;
                        v530 = (v529 >> 15) ^ (19032 * __ROL4__(v529 - v508, 3)) ^ (v529 >> 1) ^ (19032
                                                                                                * (v529 ^ HIWORD(v835))) ^ v528;
                        v531 = (WORD1(v835) * (v530 - v508) - (v530 >> 13)) ^ v529;
                        v532 = __ROR4__(v531, 11) ^ (v508 * __ROR4__(-1313519016 - v531, 9)) ^ v530;
                        v533 = (v532 - HIWORD(v835) + 1313519016) ^ v531;
                        v534 = (19032 * (v778 ^ v533) - __ROR4__(v533, 7)) ^ v532;
                        v535 = (WORD1(v835) * __ROL4__(v534 ^ HIWORD(v835), 4) - __ROR4__(v534, 16)) ^ v533;
                        v536 = (__ROR4__(v535, 4) + v508 * __ROR4__(-1313519016 - v535, 10)) ^ v534;
                        v537 = __ROR4__(v536, 9) ^ (HIWORD(v835) * __ROR4__(v536 + 1313519016, 4)) ^ v535;
                        v538 = (19032 * __ROL4__(v537 ^ HIDWORD(v835), 8) - __ROL4__(v537, 2)) ^ v536;
                        v539 = (WORD1(v835) * __ROR4__(HIDWORD(v835) - v538, 11) - __ROR4__(v538, 12)) ^ v537;
                        v540 = (v539 >> 8) ^ (v508 * (v539 ^ WORD1(v835))) ^ v538;
                        v541 = v540 ^ HIDWORD(v835) ^ v539 ^ 0xB1B54A58;
                        v542 = v511 ^ v540;
                        *(v507 - 4) = v542;
                        v543 = v506 ^ v541;
                        *v507 = v543;
                        v511 = v515;
                        v544 = __ROR4__(v542, 8);
                        v506 = v516;
                        *(v507 - 5) = v544;
                        v507 += 8;
                        v545 = __ROR4__(v543, 8);
                        *(v507 - 9) = v545;
                        v546 = __ROR4__(v544, 8);
                        *(v507 - 14) = v546;
                        v547 = __ROR4__(v545, 8);
                        *(v507 - 10) = v547;
                        v548 = __ROR4__(v546, 8);
                        v549 = __ROR4__(v547, 8);
                        *(v507 - 15) = v548;
                        *(v507 - 11) = v549;
                        v491 = __ROR4__(v549, 8);
                        v493 = __ROR4__(v548, 8);
                        --v510;
                      }
                      while ( v510 );
                      v488 = v784;
                      v4 = v770;
                      v405 = v836;
                      v406 = *(void **)&v785[1];
                      v473 = (void *)v837;
                      v487 = v799;
                    }
                    *(_QWORD *)((char *)v787 + v487) = v488;
                    v550 = v802;
                    v834 = 160LL;
                    v551 = GetProcessHeap();
                    v552 = (int *)HeapAlloc(v551, 8u, 0x30uLL);
                    v553 = v552;
                    if ( v552 )
                    {
                      *v552 = v550;
                      v565 = GetProcessHeap();
                      v566 = HeapAlloc(v565, 8u, v550);
                      if ( v566 )
                      {
                        *((_QWORD *)v553 + 1) = v566;
                        memcpy_0(v566, v787, v550);
                        v553[4] = 160;
                        v567 = GetProcessHeap();
                        v568 = HeapAlloc(v567, 8u, 0xA0uLL);
                        if ( v568 )
                        {
                          *((_QWORD *)v553 + 3) = v568;
                          *v568 = xmmword_180824A80[0];
                          v568[1] = xmmword_180824A80[1];
                          v568[2] = xmmword_180824A80[2];
                          v568[3] = xmmword_180824A80[3];
                          v568[4] = xmmword_180824A80[4];
                          v568[5] = xmmword_180824A80[5];
                          v568[6] = xmmword_180824A80[6];
                          v568[7] = xmmword_180824A80[7];
                          v568[8] = xmmword_180824A80[8];
                          v568[9] = xmmword_180824A80[9];
                          v553[8] = 8;
                          v569 = GetProcessHeap();
                          v570 = HeapAlloc(v569, 8u, 8uLL);
                          v554 = 0;
                          if ( v570 )
                          {
                            *((_QWORD *)v553 + 5) = v570;
                            *v570 = qword_180824A78;
                            v777 = 0LL;
                            goto LABEL_597;
                          }
                        }
                      }
                      v554 = -1073741801;
                      v799 = *((_QWORD *)v553 + 1);
                      if ( v799 )
                      {
                        v571 = GetProcessHeap();
                        HeapFree(v571, 0, (LPVOID)v799);
                        *((_QWORD *)v553 + 1) = 0LL;
                      }
                      v799 = *((_QWORD *)v553 + 3);
                      if ( v799 )
                      {
                        v572 = GetProcessHeap();
                        HeapFree(v572, 0, (LPVOID)v799);
                        *((_QWORD *)v553 + 3) = 0LL;
                      }
                      v799 = *((_QWORD *)v553 + 5);
                      if ( v799 )
                      {
                        v573 = GetProcessHeap();
                        HeapFree(v573, 0, (LPVOID)v799);
                        *((_QWORD *)v553 + 5) = 0LL;
                      }
                      v574 = GetProcessHeap();
                      HeapFree(v574, 0, v553);
                    }
                    else
                    {
                      v554 = -1073741801;
                    }
                    v553 = (int *)v780;
LABEL_597:
                    v780 = v553;
                    v555 = GetProcessHeap();
                    HeapFree(v555, 0, v787);
                    v556 = v777;
                    if ( v777 )
                    {
                      v799 = *((_QWORD *)v777 + 1);
                      if ( v799 )
                      {
                        v557 = GetProcessHeap();
                        HeapFree(v557, 0, (LPVOID)v799);
                        v556 = v777;
                        *((_QWORD *)v777 + 1) = 0LL;
                      }
                      v799 = v556[3];
                      if ( v799 )
                      {
                        v558 = GetProcessHeap();
                        HeapFree(v558, 0, (LPVOID)v799);
                        v556 = v777;
                        *((_QWORD *)v777 + 3) = 0LL;
                      }
                      v799 = v556[5];
                      if ( v799 )
                      {
                        v559 = GetProcessHeap();
                        HeapFree(v559, 0, (LPVOID)v799);
                        *((_QWORD *)v777 + 5) = 0LL;
                      }
                      v560 = GetProcessHeap();
                      HeapFree(v560, 0, v777);
                      v780 = v553;
                    }
                    v486 = v554 | 0x10000000;
                    if ( v486 < 0 )
                      goto LABEL_637;
                    v561 = *v553;
                    v782 = (size_t)v553;
                    LODWORD(dwBytes) = 4;
                    v562 = RtlUIntAdd(4u, v561, (unsigned int *)&dwBytes);
                    if ( v562 >= 0 )
                    {
                      v562 = RtlUIntAdd(dwBytes, v563, (unsigned int *)&dwBytes);
                      if ( v562 >= 0 )
                      {
                        v562 = RtlUIntAdd(dwBytes, v553[4], (unsigned int *)&dwBytes);
                        if ( v562 >= 0 )
                        {
                          v562 = RtlUIntAdd(dwBytes, v564, (unsigned int *)&dwBytes);
                          if ( v562 >= 0 )
                          {
                            v562 = RtlUIntAdd(dwBytes, v553[8], (unsigned int *)&dwBytes);
                            if ( v562 >= 0 )
                            {
                              LODWORD(v778) = dwBytes;
                              v575 = dwBytes;
                              v576 = GetProcessHeap();
                              v577 = HeapAlloc(v576, 8u, v575);
                              v787 = v577;
                              if ( !v577 )
                              {
LABEL_712:
                                v486 = -805306345;
                                goto LABEL_637;
                              }
                              v836 = v577;
                              *v577 = *(_DWORD *)v782;
                              v578 = RtlULongLongAdd((unsigned __int64)v577, 4LL, (unsigned __int64 *)&v836);
                              v837 = v580;
                              v553 = (int *)v579;
                              v780 = v579;
                              v562 = v578;
                              if ( v578 < 0 )
                                goto LABEL_632;
                              memcpy_0(v836, v579[1], *(unsigned int *)v579);
                              v562 = RtlULongLongAdd(
                                       (unsigned __int64)v836,
                                       (unsigned int)*v553,
                                       (unsigned __int64 *)&v836);
                              v837 = (SIZE_T)v787;
                              v780 = v553;
                              if ( v562 < 0 )
                                goto LABEL_632;
                              v581 = v836;
                              *(_DWORD *)v836 = v553[4];
                              v582 = RtlULongLongAdd((unsigned __int64)v581, 4LL, (unsigned __int64 *)&v836);
                              v837 = v583;
                              v562 = v582;
                              v780 = v553;
                              if ( v582 < 0 )
                                goto LABEL_632;
                              memcpy_0(v836, *((const void **)v553 + 3), (unsigned int)v553[4]);
                              v562 = RtlULongLongAdd(
                                       (unsigned __int64)v836,
                                       (unsigned int)v553[4],
                                       (unsigned __int64 *)&v836);
                              v837 = (SIZE_T)v787;
                              v780 = v553;
                              if ( v562 < 0 )
                                goto LABEL_632;
                              v584 = v836;
                              *(_DWORD *)v836 = v553[8];
                              v585 = RtlULongLongAdd((unsigned __int64)v584, 4LL, (unsigned __int64 *)&v836);
                              v837 = v586;
                              v562 = v585;
                              v780 = v553;
                              if ( v585 < 0
                                || (memcpy_0(v836, *((const void **)v553 + 5), (unsigned int)v553[8]),
                                    v562 = RtlULongLongAdd(
                                             (unsigned __int64)v836,
                                             (unsigned int)v553[8],
                                             (unsigned __int64 *)&v836),
                                    v780 = v553,
                                    v837 = (SIZE_T)v787,
                                    v562 < 0) )
                              {
LABEL_632:
                                v587 = GetProcessHeap();
                                HeapFree(v587, 0, (LPVOID)v837);
                              }
                              else
                              {
                                v781 = v787;
                                v790 = v778;
                                v780 = v553;
                              }
                            }
                          }
                        }
                      }
                    }
                    v486 = v562 | 0x10000000;
                    if ( v486 < 0 )
                      goto LABEL_637;
                    v816 = 8;
                    v588 = RtlUIntAdd(8u, v776, &v816);
                    v486 = v588 | 0x10000000;
                    if ( v588 < 0 )
                      goto LABEL_637;
                    v591 = (v816 + 7) & 0xFFFFFFF8;
                    if ( v591 < v816 )
                    {
                      v486 = -1073741675;
                      goto LABEL_637;
                    }
                    v819 = (v816 + 7) & 0xFFFFFFF8;
                    v781 = v590;
                    v780 = v553;
                    v486 = RtlUIntAdd(v591, v589, &v819);
                    if ( v486 < 0 )
                      goto LABEL_637;
                    v780 = v553;
                    v781 = v626;
                    if ( !v807 )
                      goto LABEL_688;
                    v780 = v553;
                    v781 = v626;
                    if ( (unsigned int)v806 <= 1 )
                      goto LABEL_688;
                    v627 = v807;
                    v777 = v807;
                    do
                    {
                      v486 = RtlULongLongAdd((unsigned __int64)v627, 4LL, (unsigned __int64 *)&v777);
                      if ( v486 < 0 )
                        goto LABEL_637;
                      v486 = RtlULongLongAdd((unsigned __int64)v777, v628, (unsigned __int64 *)&v777);
                      if ( v486 < 0 )
                        goto LABEL_637;
                      v627 = v777;
                    }
                    while ( v629 == -1 );
                    LODWORD(v778) = *(_DWORD *)v777;
                    v486 = RtlULongLongAdd((unsigned __int64)v777, 4LL, (unsigned __int64 *)&v777);
                    if ( v486 < 0 )
                      goto LABEL_637;
                    if ( !v807 || (unsigned int)v806 <= 2 )
                    {
LABEL_688:
                      v486 = -1073741811;
                      goto LABEL_637;
                    }
                    v630 = v807;
                    v777 = v807;
                    do
                    {
                      v486 = RtlULongLongAdd((unsigned __int64)v630, 4LL, (unsigned __int64 *)&v777);
                      if ( v486 < 0 )
                        goto LABEL_637;
                      v486 = RtlULongLongAdd((unsigned __int64)v777, v631, (unsigned __int64 *)&v777);
                      if ( v486 < 0 )
                        goto LABEL_637;
                      v630 = v777;
                    }
                    while ( (unsigned int)(v632 + 1) < 2 );
                    v486 = RtlULongLongAdd((unsigned __int64)v777, 4LL, (unsigned __int64 *)&v777);
                    if ( v486 < 0 )
                      goto LABEL_637;
                    LODWORD(dwBytes) = 4;
                    v486 = RtlUIntAdd(4u, v819, (unsigned int *)&dwBytes);
                    if ( v486 < 0 )
                      goto LABEL_637;
                    v486 = RtlUIntAdd(dwBytes, v633, (unsigned int *)&dwBytes);
                    if ( v486 < 0 )
                      goto LABEL_637;
                    v486 = RtlUIntAdd(dwBytes, v778, (unsigned int *)&dwBytes);
                    if ( v486 < 0 )
                      goto LABEL_637;
                    v486 = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes);
                    if ( v486 < 0 )
                      goto LABEL_637;
                    v486 = RtlUIntAdd(dwBytes, v634, (unsigned int *)&dwBytes);
                    if ( v486 < 0 )
                      goto LABEL_637;
                    v636 = dwBytes;
                    v785[0] = dwBytes;
                    if ( (unsigned int)dwBytes > 0x400000 )
                    {
                      v486 = -2147418113;
                      goto LABEL_637;
                    }
                    v835 = v635;
                    v782 = (size_t)v405;
                    v786 = v406;
                    v777 = v553;
                    v637 = GetProcessHeap();
                    v638 = HeapAlloc(v637, 8u, v636);
                    if ( !v638 )
                      goto LABEL_712;
                    v783 = v638;
                    v639 = v835;
                    if ( !v835 )
                    {
                      v405 = (void *)v782;
                      v486 = -2147024809;
                      v783 = v638;
                      v780 = v777;
LABEL_729:
                      v781 = v639;
                      goto LABEL_637;
                    }
                    v826 = v790;
                    v825[0] = v835;
                    v825[1] = v638;
                    v827 = v636;
                    v828 = 0;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                      && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                    {
                      v643 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v825);
                      v641 = v785[0];
                      v486 = v643 | 0x10000000;
                      if ( v643 >= 0 )
                      {
                        v641 = v827;
                        v644 = v473;
                        v645 = v782;
                        v646 = v406;
                        v647 = v777;
                        goto LABEL_726;
                      }
                    }
                    else
                    {
                      LastError = GetLastError();
                      v486 = LastError;
                      if ( LastError > 0 )
                        v486 = (unsigned __int16)LastError | 0x80070000;
                      v641 = v785[0];
                      if ( v486 >= 0 )
                        v486 = -2147467259;
                    }
                    v781 = v639;
                    if ( v486 == -805306333 )
                    {
                      v486 = -2147024774;
                      v405 = (void *)v782;
                      v780 = v777;
                      goto LABEL_637;
                    }
                    v647 = v777;
                    v646 = v406;
                    v645 = v782;
                    v644 = v473;
                    v780 = v777;
                    v405 = (void *)v782;
                    if ( v486 < 0 )
                      goto LABEL_637;
LABEL_726:
                    lpMem = 0LL;
                    v405 = (void *)v645;
                    v473 = v644;
                    if ( v641 < 4 )
                    {
                      v486 = -805306306;
                      v406 = v786;
LABEL_728:
                      v780 = v647;
                      goto LABEL_729;
                    }
                    v406 = v646;
                    v648 = *(unsigned int *)v783;
                    LODWORD(v789) = *(_DWORD *)v783;
                    v787 = (char *)v783 + 4;
                    if ( (char *)v783 + 4 < v783 )
                    {
                      v486 = -805306219;
                      goto LABEL_728;
                    }
                    v649 = v639;
                    v781 = v639;
                    v650 = v777;
                    v780 = v777;
                    if ( v641 - 4 < (unsigned int)v648 )
                    {
                      v486 = -805306306;
LABEL_733:
                      v780 = v650;
LABEL_734:
                      v781 = v649;
                      goto LABEL_637;
                    }
                    v802 = v648;
                    v798 = (char *)v787 + v648;
                    if ( (char *)v787 + v648 >= v787 && (unsigned int)v648 < 0xFFFFFFFC )
                    {
                      if ( v641 - ((_DWORD)v648 + 4) < 4 )
                      {
LABEL_738:
                        v486 = -805306306;
                        goto LABEL_637;
                      }
                      v781 = v649;
                      v780 = v777;
                      v651 = *(unsigned int *)v798;
                      v652 = (char *)v798 + 4;
                      v790 = *(_DWORD *)v798;
                      if ( (char *)v798 + 4 < v798 )
                        goto LABEL_857;
                      LODWORD(v778) = v648 + 8;
                      if ( (int)v648 + 8 < (unsigned int)(v648 + 4) )
                        goto LABEL_858;
                      if ( v641 - (unsigned int)v778 < (unsigned int)v651 )
                        goto LABEL_738;
                      v808 = v651;
                      v781 = v649;
                      v780 = v777;
                      if ( &v652[v651] < v652 )
                        goto LABEL_857;
                      v653 = v778;
                      LODWORD(v778) = v778 + v651;
                      if ( (unsigned int)v778 < v653 )
                        goto LABEL_858;
                      if ( v641 - (unsigned int)v778 < 4 )
                        goto LABEL_738;
                      v654 = *(_DWORD *)&v652[v651];
                      v785[0] = v654;
                      v777 = &v652[v651 + 4];
                      v781 = v649;
                      v780 = v650;
                      if ( v777 < &v652[v651] )
                      {
LABEL_857:
                        v486 = -805306219;
                        goto LABEL_637;
                      }
                      v655 = v778;
                      LODWORD(v778) = v778 + 4;
                      if ( (unsigned int)v778 >= v655 )
                      {
                        v782 = (size_t)v783;
                        v794 = (DirectUI *)v649;
                        if ( v641 - (unsigned int)v778 < v654 )
                          goto LABEL_738;
                        v656 = v778;
                        v780 = v650;
                        LODWORD(v778) = v778 + v654;
                        if ( (unsigned int)v778 < v656 )
                        {
                          v486 = -805306219;
                          goto LABEL_734;
                        }
                        v783 = (LPVOID)v782;
                        v781 = v649;
                        v837 = (SIZE_T)v473;
                        v836 = v405;
                        *(_QWORD *)&v785[1] = v406;
                        if ( v641 != (_DWORD)v778 )
                        {
                          v486 = -805306306;
                          v783 = (LPVOID)v782;
                          v780 = v650;
                          v781 = v649;
                          goto LABEL_637;
                        }
                        if ( v654 + (_DWORD)v651 + (_DWORD)v648 + 12LL != v641 )
                        {
                          v486 = -805306306;
LABEL_753:
                          v783 = (LPVOID)v782;
                          v781 = v794;
                          v780 = v650;
                          goto LABEL_637;
                        }
                        v657 = GetProcessHeap();
                        v658 = HeapAlloc(v657, 8u, 0x30uLL);
                        v835 = v658;
                        if ( !v658 )
                        {
                          v486 = -805306345;
                          goto LABEL_753;
                        }
                        v659 = 0;
                        if ( v787 )
                        {
                          *v658 = (_DWORD)v789;
                          v660 = GetProcessHeap();
                          v661 = HeapAlloc(v660, 8u, v802);
                          if ( !v661 )
                            goto LABEL_766;
                          *((_QWORD *)v835 + 1) = v661;
                          memcpy_0(v661, v787, v802);
                          v658 = v835;
                          v662 = v777;
                        }
                        else
                        {
                          v662 = v777;
                          *v658 = 0;
                          v777 = v662;
                          *((_QWORD *)v658 + 1) = 0LL;
                        }
                        v837 = (SIZE_T)v473;
                        v836 = v405;
                        *(_QWORD *)&v785[1] = v406;
                        v780 = v650;
                        v835 = v658;
                        if ( v798 == (LPVOID)-4LL )
                        {
                          v666 = v781;
                          v665 = v783;
                          v658[4] = 0;
                          *((_QWORD *)v658 + 3) = 0LL;
LABEL_764:
                          if ( v662 )
                          {
                            v667 = (unsigned int)v785[0];
                            v658[8] = v785[0];
                            v668 = v667;
                            v799 = v667;
                            v669 = GetProcessHeap();
                            v670 = HeapAlloc(v669, 8u, v668);
                            if ( !v670 )
                              goto LABEL_766;
                            *((_QWORD *)v835 + 5) = v670;
                            v659 = 0;
                            memcpy_0(v670, v777, v799);
                            v665 = v783;
                            v666 = v781;
                            v658 = v835;
                            v780 = v650;
                            *(_QWORD *)&v785[1] = v406;
                            v836 = v405;
                            v837 = (SIZE_T)v473;
                          }
                          else
                          {
                            v658[8] = 0;
                            *((_QWORD *)v658 + 5) = 0LL;
                          }
                          lpMem = v658;
                          goto LABEL_776;
                        }
                        v658[4] = v790;
                        v663 = GetProcessHeap();
                        v664 = HeapAlloc(v663, 8u, v808);
                        if ( v664 )
                        {
                          *((_QWORD *)v835 + 3) = v664;
                          v659 = 0;
                          memcpy_0(v664, (char *)v798 + 4, v808);
                          v658 = v835;
                          v662 = v777;
                          v665 = v783;
                          v666 = v781;
                          v780 = v650;
                          *(_QWORD *)&v785[1] = v406;
                          v836 = v405;
                          v837 = (SIZE_T)v473;
                          goto LABEL_764;
                        }
LABEL_766:
                        v659 = -1073741801;
                        v671 = v835;
                        v799 = *((_QWORD *)v835 + 1);
                        if ( v799 )
                        {
                          v672 = GetProcessHeap();
                          HeapFree(v672, 0, (LPVOID)v799);
                          v671 = v835;
                          *((_QWORD *)v835 + 1) = 0LL;
                        }
                        v799 = v671[3];
                        if ( v799 )
                        {
                          v673 = GetProcessHeap();
                          HeapFree(v673, 0, (LPVOID)v799);
                          v671 = v835;
                          *((_QWORD *)v835 + 3) = 0LL;
                        }
                        v799 = v671[5];
                        if ( v799 )
                        {
                          v674 = GetProcessHeap();
                          HeapFree(v674, 0, (LPVOID)v799);
                          *((_QWORD *)v835 + 5) = 0LL;
                        }
                        v675 = GetProcessHeap();
                        HeapFree(v675, 0, v835);
                        v666 = v781;
                        v665 = v783;
                        v658 = lpMem;
LABEL_776:
                        v787 = v666;
                        v802 = (SIZE_T)v405;
                        v799 = (size_t)v650;
                        pcchLength = (size_t)v665;
                        v676 = 0LL;
                        LODWORD(v778) = v659;
                        if ( v659 < 0 )
                        {
                          v793 = 0LL;
                          v783 = v665;
                          v780 = v650;
                          *(_QWORD *)&v785[1] = v406;
                          v836 = v405;
                          v837 = (SIZE_T)v473;
                          v781 = v666;
                          if ( v658 )
                          {
                            v677 = lpMem;
                            v678 = (void *)*((_QWORD *)lpMem + 1);
                            if ( v678 )
                            {
                              v679 = GetProcessHeap();
                              HeapFree(v679, 0, v678);
                              v677[1] = 0LL;
                            }
                            v680 = (void *)v677[3];
                            if ( v680 )
                            {
                              v681 = GetProcessHeap();
                              HeapFree(v681, 0, v680);
                              v677[3] = 0LL;
                            }
                            v682 = (void *)v677[5];
                            if ( v682 )
                            {
                              v683 = GetProcessHeap();
                              HeapFree(v683, 0, v682);
                              v677[5] = 0LL;
                            }
                            v684 = GetProcessHeap();
                            HeapFree(v684, 0, v677);
                            v676 = 0LL;
                            v650 = (void *)v799;
                            v659 = v778;
                            v783 = (LPVOID)pcchLength;
                            v793 = 0LL;
                            v405 = (void *)v802;
                            v781 = v787;
                            v780 = (LPVOID)v799;
                            *(_QWORD *)&v785[1] = v406;
                            v836 = (LPVOID)v802;
                            v837 = (SIZE_T)v473;
                          }
                        }
                        else
                        {
                          v676 = v658;
                          v793 = v658;
                        }
                        v486 = v659 | 0x10000000;
                        if ( v486 >= 0 )
                        {
                          if ( !v676 || (v794 = (DirectUI *)*((_QWORD *)v676 + 1)) == 0LL || !*v676 )
                          {
                            v486 = -805306355;
                            goto LABEL_637;
                          }
                          v797 = *v676 - 8LL;
                          v685 = v797;
                          v686 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v797);
                          pcchLength = (size_t)v686;
                          v688 = v686;
                          if ( !v686 )
                            goto LABEL_814;
                          v689 = (char *)v794;
                          LOBYTE(v687) = 0;
                          v835 = (LPVOID)0x7F1137FAB69605ELL;
                          v690 = v793;
                          v799 = v685 & 7;
                          v784 = 0;
                          v786 = v794;
                          v787 = v686;
                          if ( (v685 & 7) != 0 )
                          {
                            v804 = 0;
                            v785[0] = 0;
                            v691 = 0;
                            v692 = (unsigned __int8 *)v786;
                            do
                            {
                              v693 = *v692++;
                              if ( (unsigned int)v691 >= 4 )
                              {
                                v804 |= v693 << v809;
                                v694 = v785[0];
                              }
                              else
                              {
                                v694 = (v693 << (v809 - 32)) | v785[0];
                                v785[0] = v694;
                              }
                              v809 -= 8;
                              ++v691;
                            }
                            while ( v691 < (int)v799 );
                            v4 = v770;
                            v695 = v694 ^ 0x92F65A5;
                            v696 = v804 ^ 0x699A899C;
                            v786 = v692;
                            v697 = v694 ^ 0x92F65A5;
                            v698 = v799;
                            v699 = v804 ^ 0x699A899C;
                            LODWORD(v687) = 0;
                            v700 = v787;
                            v780 = v650;
                            *(_QWORD *)&v785[1] = v406;
                            v836 = v405;
                            v837 = (SIZE_T)v473;
                            do
                            {
                              v799 = (size_t)(v700 + 1);
                              if ( (int)v687 >= 4 )
                              {
                                v699 = __ROL4__(v699, 8);
                                v701 = v699;
                              }
                              else
                              {
                                v697 = __ROL4__(v697, 8);
                                v701 = v697;
                              }
                              *v700 = v701;
                              v687 = (unsigned int)(v687 + 1);
                              v700 = (_BYTE *)v799;
                            }
                            while ( (int)v687 < (int)v698 );
                            LOBYTE(v687) = v784;
                            v688 = (DirectUI *)pcchLength;
                            v787 = (void *)v799;
                            v650 = v780;
                            if ( v698 > 4 )
                            {
                              LODWORD(dwBytes) = v696 >> (8 * (8 - v698)) << (8 * (8 - v698));
                              v702 = dwBytes;
LABEL_805:
                              v689 = (char *)v786;
                              goto LABEL_806;
                            }
                            LODWORD(dwBytes) = 0;
                            v702 = 0;
                            if ( v698 >= 4 )
                              goto LABEL_805;
                            v689 = (char *)v786;
                            v695 = v695 >> (8 * (4 - v698)) << (8 * (4 - v698));
                            v702 = dwBytes;
                          }
                          else
                          {
                            v695 = 0;
                            v785[0] = 0;
                            v702 = 0;
                          }
LABEL_806:
                          v799 = v797 >> 3;
                          if ( v797 >> 3 )
                          {
                            v703 = (unsigned __int8 *)(v689 + 2);
                            LODWORD(v687) = v785[0];
                            v704 = HIDWORD(v835) ^ 0xAB69605E;
                            v705 = v799;
                            v706 = (char *)v787 + 7;
                            v707 = HIDWORD(v835);
                            LODWORD(v778) = WORD2(v835);
                            v708 = WORD2(v835);
                            LODWORD(v789) = WORD1(v835);
                            do
                            {
                              v709 = *(v703 - 1) | (*(v703 - 2) << 8);
                              v710 = v703[2] << 8;
                              v711 = *v703;
                              v703 += 8;
                              v712 = *(v703 - 7) | ((v711 | (v709 << 8)) << 8);
                              v713 = v712 ^ v695;
                              v714 = *(v703 - 3) | ((*(v703 - 4) | ((*(v703 - 5) | v710) << 8)) << 8);
                              v715 = v704 ^ v713 ^ v714 ^ v702;
                              v716 = (__ROL4__(v715, 10) + v708 * __ROL4__(v715 + 1419157410, 5)) ^ v713;
                              v717 = (WORD1(v835) * __ROR4__(v707 + v716, 9) - __ROL4__(v716, 2)) ^ v715;
                              v718 = (24670 * (v717 - v708) - (v717 >> 13)) ^ v716;
                              v719 = (HIWORD(v835) * __ROL4__(v718 ^ WORD1(v835), 6) - __ROL4__(v718, 2)) ^ v717;
                              v720 = (v707 - (v719 ^ 0xAB69605E)) ^ v718;
                              v721 = ((_DWORD)v789 * (v720 ^ v708)) ^ __ROR4__(v720, 6) ^ v719;
                              v722 = (__ROL4__(v721, 2) + 24670 * __ROR4__(v707 + v721, 15)) ^ v720;
                              v723 = (HIWORD(v835) * __ROR4__(v722 + 1419157410, 14) - __ROL4__(v722, 8)) ^ v721;
                              v724 = __ROR4__(v723, 10) ^ (v708 * __ROR4__(v723 ^ 0xAB69605E, 12)) ^ v722;
                              v725 = (v724 >> 10) ^ (WORD1(v835) * (v724 ^ HIWORD(v835))) ^ v723;
                              v726 = (HIWORD(v835) * (__ROR4__(~v725, 5) + 24670)) ^ v724;
                              v727 = v725 ^ (v726 - HIWORD(v835)) ^ 0xAB69605E;
                              v728 = ((v727 >> 2) + v708 * __ROL4__(HIWORD(v835) ^ v727, 2)) ^ v726;
                              v729 = (__ROL4__(v728, 7) + WORD1(v835) * __ROR4__(v728 - v707, 6)) ^ v727;
                              v730 = (24670 * (v708 ^ v729) + __ROR4__(v729, 9)) ^ v728;
                              LODWORD(dwBytes) = (__ROL4__(v730, 7) + HIWORD(v835) * __ROL4__(WORD1(v835) ^ v730, 5)) ^ v729;
                              v731 = v707 ^ v730 ^ dwBytes ^ 0xAB69605E;
                              v732 = (v708 * (__ROR4__(v731, 3) - WORD1(v835))) ^ dwBytes;
                              v733 = (24670 * __ROR4__(v732 - v707, 1) - __ROR4__(v732, 6)) ^ v731;
                              v734 = (__ROL4__(v733, 14) + HIWORD(v835) * __ROL4__(v733 - 1419157410, 3)) ^ v732;
                              v735 = (v708 * __ROL4__(v734 - 1419157410, 15) - __ROR4__(v734, 14)) ^ v733;
                              LODWORD(dwBytes) = (v735 >> 3) ^ (WORD1(v835) * (v735 ^ 0x605E)) ^ v734;
                              v736 = v804 ^ dwBytes;
                              v804 = v714;
                              v737 = v687 ^ v735 ^ __ROL4__(dwBytes, 2) ^ (24670 * __ROL4__(v707 ^ dwBytes, 4));
                              v687 = v712;
                              *(v706 - 4) = v737;
                              *v706 = v736;
                              v706 += 8;
                              v738 = __ROR4__(v737, 8);
                              *(v706 - 13) = v738;
                              v739 = __ROR4__(v736, 8);
                              *(v706 - 9) = v739;
                              v740 = __ROR4__(v738, 8);
                              *(v706 - 14) = v740;
                              v741 = __ROR4__(v739, 8);
                              *(v706 - 10) = v741;
                              v742 = __ROR4__(v740, 8);
                              v743 = __ROR4__(v741, 8);
                              *(v706 - 15) = v742;
                              *(v706 - 11) = v743;
                              v702 = __ROR4__(v743, 8);
                              v695 = __ROR4__(v742, 8);
                              --v705;
                            }
                            while ( v705 );
                            LOBYTE(v687) = v784;
                            v4 = v770;
                            v405 = v836;
                            v406 = *(void **)&v785[1];
                            v473 = (void *)v837;
                            v650 = v780;
                            v690 = v793;
                            v688 = (DirectUI *)pcchLength;
                          }
                          for ( i = 0LL; i < v797; ++i )
                            LOBYTE(v687) = *((_BYTE *)v688 + i) ^ v687;
                          v745 = v690;
                          v746 = v783;
                          v799 = (size_t)v783;
                          v836 = v781;
                          v780 = v650;
                          v793 = v690;
                          if ( (unsigned __int8)v687 != *(_QWORD *)((char *)v794 + v797) )
                          {
                            DirectUI::HFree(v688, (void *)v687);
LABEL_814:
                            v486 = -805306367;
                            v788 = 0LL;
                            goto LABEL_637;
                          }
                          *(_QWORD *)&v785[1] = v688;
                          v804 = 0;
                          if ( (unsigned int)v797 >= 4 )
                          {
                            v790 = *(_DWORD *)v688;
                            v747 = RtlULongLongAdd((unsigned __int64)v688, 4LL, (unsigned __int64 *)&v785[1]);
                            v788 = v748;
                            v781 = v836;
                            v793 = v749;
                            v783 = v746;
                            v780 = v650;
                            if ( v747 < 0 )
                              goto LABEL_855;
                            v750 = RtlUIntAdd(0, 4, &v804);
                            v751 = v836;
                            v747 = v750;
                            v781 = v836;
                            v788 = v688;
                            v793 = v745;
                            v783 = v746;
                            v780 = v650;
                            if ( v750 < 0 )
                              goto LABEL_855;
                            if ( (unsigned int)v797 - v804 < 4 )
                              goto LABEL_822;
                            LODWORD(v789) = **(_DWORD **)&v785[1];
                            v747 = RtlULongLongAdd(*(unsigned __int64 *)&v785[1], 4LL, (unsigned __int64 *)&v785[1]);
                            v788 = v752;
                            v781 = v836;
                            v793 = v753;
                            v783 = v746;
                            v780 = v650;
                            if ( v747 < 0 )
                              goto LABEL_855;
                            v754 = RtlUIntAdd(v804, 4, &v804);
                            v751 = v836;
                            v747 = v754;
                            v781 = v836;
                            v788 = v688;
                            v793 = v745;
                            v783 = v746;
                            v780 = v650;
                            if ( v754 < 0 )
                              goto LABEL_855;
                            if ( (unsigned int)v797 - v804 < (unsigned int)v789 )
                            {
LABEL_822:
                              v781 = v751;
LABEL_853:
                              v788 = v688;
                              v793 = v745;
                              v783 = v746;
                              v780 = v650;
                              goto LABEL_854;
                            }
                            v747 = RtlUIntAdd(v804, (int)v789, &v804);
                            v788 = v688;
                            v781 = v836;
                            v793 = v745;
                            v783 = v746;
                            v780 = v650;
                            if ( v747 < 0 )
                              goto LABEL_855;
                            v837 = (unsigned int)v789;
                            if ( (unsigned __int64)v688 + (unsigned int)v797 >= (unsigned __int64)(unsigned int)v789
                                                                              + *(_QWORD *)&v785[1]
                              && (unsigned __int64)v688 + (unsigned int)v797 - *(_QWORD *)&v785[1] - (unsigned int)v789 < 8 )
                            {
                              v788 = v688;
                              v797 = 0LL;
                              v747 = 0;
                              v809 = 0;
                              v781 = v836;
                              v793 = v745;
                              v783 = v746;
                              v780 = v650;
                              if ( !*(_QWORD *)&v785[1] )
                              {
LABEL_841:
                                if ( (_DWORD)v789 )
                                {
                                  v765 = GetProcessHeap();
                                  v766 = v837;
                                  v747 = 0;
                                  v767 = (DirectUI *)HeapAlloc(v765, 8u, v837);
                                  if ( !v767 )
                                  {
                                    v747 = -1073741801;
                                    goto LABEL_855;
                                  }
                                }
                                else
                                {
                                  v766 = v837;
                                  v767 = (DirectUI *)v797;
                                }
                                if ( *(_QWORD *)&v785[1] )
                                  memcpy_0(v767, *(const void **)&v785[1], v766);
                                LODWORD(v817[0]) = v809;
                                v817[1] = v767;
                                if ( v747 < 0 || v790 == LODWORD(v817[0]) )
                                  goto LABEL_855;
LABEL_854:
                                v747 = -1073741762;
                                goto LABEL_855;
                              }
                              v786 = *(void **)&v785[1];
                              v747 = RtlULongLongAdd(
                                       *(unsigned __int64 *)&v785[1],
                                       (unsigned int)v789,
                                       (unsigned __int64 *)&v801);
                              v788 = v755;
                              v781 = v836;
                              v793 = v756;
                              v783 = v746;
                              v780 = v650;
                              if ( v747 >= 0 )
                              {
                                v757 = v786;
                                v788 = v755;
                                v793 = v756;
                                v783 = v746;
                                v780 = v650;
                                v781 = v836;
                                if ( v786 < v801 )
                                {
                                  v793 = v756;
                                  v758 = (void *)v799;
                                  v759 = v755;
                                  v788 = v755;
                                  v783 = (LPVOID)v799;
                                  v780 = v650;
                                  v781 = v836;
                                  while ( 1 )
                                  {
                                    lpMem = v758;
                                    v747 = RtlULongLongAdd((unsigned __int64)v757, 4LL, &v799);
                                    if ( v747 < 0 )
                                      goto LABEL_855;
                                    if ( v799 > (unsigned __int64)v801 )
                                      goto LABEL_845;
                                    v747 = RtlUIntAdd(4u, *v760, (unsigned int *)&v778);
                                    if ( v747 < 0 )
                                      goto LABEL_855;
                                    v761 = RtlULongLongAdd((unsigned __int64)v786, (unsigned int)v778, &v802);
                                    v783 = v764;
                                    v747 = v761;
                                    v788 = v759;
                                    v793 = v763;
                                    v780 = v650;
                                    v781 = v762;
                                    if ( v761 < 0 )
                                      goto LABEL_855;
                                    v757 = (void *)v802;
                                    v786 = (void *)v802;
                                    v788 = v759;
                                    v793 = v763;
                                    v780 = v650;
                                    v781 = v762;
                                    if ( v802 > (unsigned __int64)v801 )
                                    {
                                      v747 = -1073741811;
                                      v783 = lpMem;
                                      goto LABEL_855;
                                    }
                                    ++v809;
                                    v758 = lpMem;
                                    v783 = lpMem;
                                    if ( v802 >= (unsigned __int64)v801 )
                                    {
                                      v788 = v759;
                                      v793 = v763;
                                      v783 = lpMem;
                                      v780 = v650;
                                      v781 = v762;
                                      break;
                                    }
                                  }
                                }
                                if ( v757 != v801 )
                                {
LABEL_845:
                                  v747 = -1073741811;
                                  goto LABEL_855;
                                }
                                goto LABEL_841;
                              }
LABEL_855:
                              v486 = v747 | 0x10000000;
                              goto LABEL_637;
                            }
                          }
                          v781 = v836;
                          goto LABEL_853;
                        }
LABEL_637:
                        if ( !v473 )
                          goto LABEL_639;
                        goto LABEL_638;
                      }
                    }
LABEL_858:
                    v486 = -805306219;
                    goto LABEL_733;
                  }
LABEL_676:
                  v806 = 0LL;
                  v0 = v807;
                  if ( v807 )
                  {
                    v620 = GetProcessHeap();
                    HeapFree(v620, 0, v0);
                    v0 = 0LL;
                    v807 = 0LL;
                  }
                  v817[0] = 0LL;
                  v621 = v817[1];
                  if ( v817[1] )
                  {
                    v622 = GetProcessHeap();
                    HeapFree(v622, 0, v621);
                    v817[1] = v0;
                  }
                  if ( v405 )
                  {
                    v623 = GetProcessHeap();
                    HeapFree(v623, 0, v405);
                  }
                  if ( v406 )
                  {
                    v624 = GetProcessHeap();
                    HeapFree(v624, 0, v406);
                  }
                  goto LABEL_684;
                }
                *(_DWORD *)v46 = Size;
                v786 = v46;
                v92 = RtlULongLongAdd((unsigned __int64)v46, 4LL, (unsigned __int64 *)&v786);
                v782 = (size_t)v46;
                LODWORD(dwBytes) = (_DWORD)v789;
                *(_QWORD *)&v785[1] = v6;
                v788 = v5;
                v835 = v32;
                if ( v92 < 0 )
                  goto LABEL_142;
                v96 = v786;
                *(_DWORD *)v786 = HIDWORD(Size);
                v97 = RtlULongLongAdd((unsigned __int64)v96, 4LL, (unsigned __int64 *)&v786);
                v782 = (size_t)v46;
                v92 = v97;
                LODWORD(dwBytes) = v98;
                *(_QWORD *)&v785[1] = v6;
                v788 = v5;
                v835 = v32;
                if ( v97 < 0 )
                {
LABEL_142:
                  v99 = GetProcessHeap();
                  HeapFree(v99, 0, (LPVOID)v782);
                  v91 = (unsigned int)v803;
                  v46 = (DirectUI *)v797;
                }
                else
                {
                  *(_QWORD *)((char *)v46 + v811 - 8) = pcchLength;
                  memcpy_0(v786, Src, HIDWORD(Size));
                  v91 = v811;
                  LODWORD(v803) = v811;
                  LODWORD(dwBytes) = (_DWORD)v789;
                  v797 = (unsigned __int64)v46;
                  *(_QWORD *)&v785[1] = v6;
                  v788 = v5;
                  v835 = v32;
                }
              }
              v4 = v92 | 0x10000000;
              v770 = v4;
              if ( v4 < 0 )
                goto LABEL_242;
              v777 = 0LL;
              if ( !v46 )
              {
                v4 = -805306355;
                goto LABEL_518;
              }
              v100 = v91;
              v794 = (DirectUI *)v91;
              if ( !v91 || (v782 = v91 + 8LL, (lpMem = DirectUI::HAlloc((DirectUI *)v782)) == 0LL) )
              {
                v4 = -805306367;
                v770 = -805306367;
LABEL_243:
                v233 = GetProcessHeap();
                HeapFree(v233, 0, v46);
LABEL_244:
                v234 = v780;
                if ( v780 )
                {
                  pcchLength = *((_QWORD *)v780 + 1);
                  if ( pcchLength )
                  {
                    v235 = GetProcessHeap();
                    HeapFree(v235, 0, (LPVOID)pcchLength);
                    v234[1] = 0LL;
                  }
                  pcchLength = v234[3];
                  if ( pcchLength )
                  {
                    v236 = GetProcessHeap();
                    HeapFree(v236, 0, (LPVOID)pcchLength);
                    v234[3] = 0LL;
                  }
                  pcchLength = v234[5];
                  if ( pcchLength )
                  {
                    v237 = GetProcessHeap();
                    HeapFree(v237, 0, (LPVOID)pcchLength);
                    v234[5] = 0LL;
                  }
                  v238 = GetProcessHeap();
                  HeapFree(v238, 0, v234);
                }
                v239 = v781;
                if ( v781 )
                {
                  v240 = GetProcessHeap();
                  HeapFree(v240, 0, v239);
                }
                v241 = v783;
                if ( v783 )
                {
                  v242 = GetProcessHeap();
                  HeapFree(v242, 0, v241);
                }
                v243 = v793;
                if ( v793 )
                {
                  pcchLength = *((_QWORD *)v793 + 1);
                  if ( pcchLength )
                  {
                    v244 = GetProcessHeap();
                    HeapFree(v244, 0, (LPVOID)pcchLength);
                    v243[1] = 0LL;
                  }
                  pcchLength = v243[3];
                  if ( pcchLength )
                  {
                    v245 = GetProcessHeap();
                    HeapFree(v245, 0, (LPVOID)pcchLength);
                    v243[3] = 0LL;
                  }
                  pcchLength = v243[5];
                  if ( pcchLength )
                  {
                    v246 = GetProcessHeap();
                    HeapFree(v246, 0, (LPVOID)pcchLength);
                    v243[5] = 0LL;
                  }
                  v247 = GetProcessHeap();
                  HeapFree(v247, 0, v243);
                }
                v248 = v836;
                if ( v836 )
                {
                  v249 = GetProcessHeap();
                  HeapFree(v249, 0, v248);
                }
                if ( v4 < 0 )
                  goto LABEL_270;
                if ( !LODWORD(v813[0]) )
                {
                  v4 = -1073425151;
                  goto LABEL_269;
                }
                if ( !v813[1] )
                {
                  v4 = -1073741811;
                  goto LABEL_269;
                }
                v395 = v813[1];
                pcchLength = (size_t)v813[1];
                v396 = RtlULongLongAdd((unsigned __int64)v813[1], 4LL, &pcchLength);
                v398 = 0;
                v770 = v396;
                v4 = v396;
                if ( v396 < 0 )
                  goto LABEL_434;
                v399 = (int *)pcchLength;
                if ( !*v395 )
                  v399 = 0LL;
                if ( *v395 == (_DWORD)v397 )
                {
                  v4 = *v399;
                  v770 = *v399;
                  if ( *v399 == -805306333 )
                  {
                    LODWORD(v789) = -2147024774;
                  }
                  else
                  {
                    LODWORD(v789) = *v399;
                    if ( v4 != -2147024774 )
                    {
                      LODWORD(v789) = v4;
                      if ( v4 < 0 )
                        goto LABEL_434;
                    }
                  }
                  if ( LODWORD(v813[0]) == 6 )
                  {
                    if ( v813[1] )
                    {
                      v425 = v813[1];
                      v777 = v813[1];
                      while ( 1 )
                      {
                        v770 = RtlULongLongAdd((unsigned __int64)v425, v397, (unsigned __int64 *)&v777);
                        v4 = v770;
                        if ( v770 < 0 )
                          goto LABEL_519;
                        v770 = RtlULongLongAdd((unsigned __int64)v777, v426, (unsigned __int64 *)&v777);
                        v4 = v770;
                        if ( v770 < 0 )
                          goto LABEL_519;
                        v425 = v777;
                        if ( v427 != -1 )
                        {
                          v770 = RtlULongLongAdd((unsigned __int64)v777, v397, (unsigned __int64 *)&v777);
                          v4 = v770;
                          if ( v770 < 0 )
                            goto LABEL_519;
                          v430 = (size_t *)v777;
                          if ( !v428 )
                            v430 = 0LL;
                          if ( v428 != 8 )
                            goto LABEL_506;
                          pcchLength = *v430;
                          if ( !v813[1] )
                            goto LABEL_489;
                          v431 = v813[1];
                          v777 = v813[1];
                          while ( 1 )
                          {
                            v770 = RtlULongLongAdd((unsigned __int64)v431, v429, (unsigned __int64 *)&v777);
                            v4 = v770;
                            if ( v770 < 0 )
                              goto LABEL_519;
                            v770 = RtlULongLongAdd((unsigned __int64)v777, v432, (unsigned __int64 *)&v777);
                            v4 = v770;
                            if ( v770 < 0 )
                              goto LABEL_519;
                            v431 = v777;
                            if ( (unsigned int)(v433 + 1) >= 2 )
                            {
                              v770 = RtlULongLongAdd((unsigned __int64)v777, v429, (unsigned __int64 *)&v777);
                              v4 = v770;
                              if ( v770 < 0 )
                                goto LABEL_519;
                              v436 = (unsigned int *)v777;
                              if ( !v434 )
                                v436 = 0LL;
                              if ( v434 != (_DWORD)v435 )
                                goto LABEL_506;
                              v790 = *v436;
                              if ( !v813[1] )
                                goto LABEL_489;
                              v437 = v813[1];
                              v777 = v813[1];
                              while ( 1 )
                              {
                                v770 = RtlULongLongAdd((unsigned __int64)v437, v435, (unsigned __int64 *)&v777);
                                v4 = v770;
                                if ( v770 < 0 )
                                  goto LABEL_519;
                                v770 = RtlULongLongAdd((unsigned __int64)v777, v438, (unsigned __int64 *)&v777);
                                v4 = v770;
                                if ( v770 < 0 )
                                  goto LABEL_519;
                                v437 = v777;
                                if ( (unsigned int)(v439 + 1) >= 3 )
                                {
                                  v770 = RtlULongLongAdd((unsigned __int64)v777, 4LL, (unsigned __int64 *)&v777);
                                  v4 = v770;
                                  if ( v770 < 0 )
                                    goto LABEL_519;
                                  v441 = (DirectUI *)v777;
                                  if ( !v440 )
                                    v441 = 0LL;
                                  v794 = v441;
                                  if ( v813[1] )
                                  {
                                    v442 = v813[1];
                                    v777 = v813[1];
                                    while ( 1 )
                                    {
                                      v770 = RtlULongLongAdd((unsigned __int64)v442, 4LL, (unsigned __int64 *)&v777);
                                      v4 = v770;
                                      if ( v770 < 0 )
                                        goto LABEL_519;
                                      v770 = RtlULongLongAdd((unsigned __int64)v777, v443, (unsigned __int64 *)&v777);
                                      v4 = v770;
                                      if ( v770 < 0 )
                                        goto LABEL_519;
                                      v442 = v777;
                                      if ( (unsigned int)(v444 + 1) >= 4 )
                                      {
                                        v770 = RtlULongLongAdd((unsigned __int64)v777, 4LL, (unsigned __int64 *)&v777);
                                        v4 = v770;
                                        if ( v770 < 0 )
                                          goto LABEL_519;
                                        v446 = (int *)v777;
                                        if ( !v445 )
                                          v446 = 0LL;
                                        if ( v445 != 4 )
                                          goto LABEL_506;
                                        v785[0] = *v446;
                                        if ( !v813[1] )
                                          goto LABEL_489;
                                        v447 = v813[1];
                                        v777 = v813[1];
                                        while ( 1 )
                                        {
                                          LODWORD(v778) = *v447;
                                          v4 = RtlULongLongAdd((unsigned __int64)v447, 4LL, (unsigned __int64 *)&v777);
                                          v770 = v4;
                                          if ( v4 < 0 )
                                            goto LABEL_138;
                                          v4 = RtlULongLongAdd(
                                                 (unsigned __int64)v777,
                                                 (unsigned int)v778,
                                                 (unsigned __int64 *)&v777);
                                          v770 = v4;
                                          if ( v4 < 0 )
                                            goto LABEL_138;
                                          v447 = v777;
                                          if ( (unsigned int)(v448 + 1) >= 5 )
                                          {
                                            v449 = RtlULongLongAdd(
                                                     (unsigned __int64)v777,
                                                     4LL,
                                                     (unsigned __int64 *)&v777);
                                            v398 = 0;
                                            v770 = v449;
                                            v4 = v449;
                                            if ( v449 < 0 )
                                            {
                                              v770 = v449;
                                              goto LABEL_434;
                                            }
                                            v452 = (int *)v777;
                                            if ( !v450 )
                                              v452 = 0LL;
                                            if ( v450 == 4 )
                                            {
                                              if ( v799 != pcchLength )
                                              {
                                                v4 = -1073425151;
                                                goto LABEL_518;
                                              }
                                              v398 = *v452;
                                              v818 = v790;
                                              v775 = v398;
                                              if ( v785[0] > 4u || (unsigned int)v451 > 4 )
                                              {
                                                v4 = -2147024774;
                                                goto LABEL_433;
                                              }
                                              memcpy_0(v32, v794, v451);
                                              v2 = v775;
                                              if ( (_DWORD)v789 )
                                              {
                                                v4 = (int)v789;
                                                v770 = (int)v789;
                                              }
                                              goto LABEL_435;
                                            }
                                            goto LABEL_432;
                                          }
                                        }
                                      }
                                    }
                                  }
                                  goto LABEL_489;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    v4 = -1073741811;
                  }
                  else
                  {
                    v4 = -1073425151;
                  }
                }
                else
                {
LABEL_432:
                  v4 = -1073741789;
                }
LABEL_433:
                v770 = v4;
LABEL_434:
                v2 = v398;
                goto LABEL_435;
              }
              v101 = 0;
              v102 = 0LL;
              v784 = 0;
              if ( v100 )
              {
                do
                  v101 ^= *((_BYTE *)v46 + v102++);
                while ( v102 < v100 );
                v784 = v101;
              }
              v103 = (size_t)lpMem;
              v786 = lpMem;
              v837 = 0xC81ECB17B1B54A58uLL;
              v104 = -1;
              v771 = 0;
              LODWORD(v789) = 0;
              v105 = v46;
              v106 = 0;
              v107 = v100 & 7;
              if ( (v100 & 7) != 0 )
              {
                LODWORD(v778) = 0;
                v108 = 0;
                v109 = 0;
                v110 = 56;
                do
                {
                  v111 = *(unsigned __int8 *)v105;
                  v105 = (DirectUI *)((char *)v105 + 1);
                  if ( v109 >= 4 )
                    v108 |= v111 << v110;
                  else
                    v106 |= v111 << (v110 - 32);
                  v110 -= 8;
                  v109 = v778 + 1;
                  v771 = v108;
                  LODWORD(v789) = v106;
                  LODWORD(v778) = v109;
                }
                while ( (int)v109 < (int)v107 );
                v106 ^= 0xB17A307A;
                v112 = v786;
                v113 = v108 ^ 0x42F6B18D;
                v114 = v106;
                *(_QWORD *)&v785[1] = v6;
                v115 = v113;
                v788 = v5;
                v116 = 0;
                v835 = v32;
                v797 = (unsigned __int64)v46;
                do
                {
                  pcchLength = (size_t)(v112 + 1);
                  if ( v116 >= 4 )
                  {
                    v115 = __ROL4__(v115, 8);
                    v117 = v115;
                  }
                  else
                  {
                    v114 = __ROL4__(v114, 8);
                    v117 = v114;
                  }
                  *v112 = v117;
                  ++v116;
                  v112 = (_BYTE *)pcchLength;
                }
                while ( v116 < (int)v107 );
                v103 = pcchLength;
                v46 = (DirectUI *)v797;
                v786 = (void *)pcchLength;
                if ( v107 <= 4 )
                {
                  v104 = 0;
                  if ( v107 < 4 )
                  {
                    v106 = v106 >> (8 * (4 - v107)) << (8 * (4 - v107));
                    v103 = (size_t)v786;
                  }
                }
                else
                {
                  v104 = v113 >> (8 * (8 - v107)) << (8 * (8 - v107));
                  v103 = pcchLength;
                }
              }
              v118 = (DirectUI *)(unsigned int)v803;
              pcchLength = (unsigned __int64)(unsigned int)v803 >> 3;
              if ( pcchLength )
              {
                v119 = (_BYTE *)(v103 + 7);
                v120 = WORD2(v837);
                v121 = (unsigned __int8 *)v105 + 2;
                v122 = pcchLength;
                v123 = v771;
                v124 = (int)v789;
                LODWORD(v778) = WORD1(v837);
                do
                {
                  v125 = *(v121 - 1) | (*(v121 - 2) << 8);
                  v126 = v121[2] << 8;
                  v127 = *v121;
                  v121 += 8;
                  v128 = *(v121 - 7) | ((v127 | (v125 << 8)) << 8);
                  v129 = *(v121 - 3) | ((*(v121 - 4) | ((*(v121 - 5) | v126) << 8)) << 8);
                  v130 = v129 ^ v104;
                  v131 = v106 ^ v128 ^ (v130 - 19032);
                  v132 = __ROR4__(v131, 15);
                  v133 = HIDWORD(v837) ^ v131;
                  v134 = (__ROR4__(v133, 7) + WORD1(v837) * v132) ^ v130;
                  v135 = (v120 * __ROR4__(v134 - 1313519016, 9) - __ROR4__(v134, 10)) ^ v133;
                  v136 = (__ROL4__(v135, 5) + HIWORD(v837) * __ROL4__(v135 ^ v120, 4)) ^ v134;
                  v137 = (HIDWORD(v837) - (v136 ^ 0xB1B54A58)) ^ v135;
                  v138 = (WORD1(v837) * (v137 - 19032) - (v137 >> 6)) ^ v136;
                  v139 = (19032 * (v120 ^ __ROR4__(v138, 15))) ^ v137;
                  v140 = (v120 * (HIWORD(v837) + __ROR4__(~v139, 3))) ^ v138;
                  v141 = (v140 - 19032 - HIDWORD(v837)) ^ v139;
                  v142 = (v778 * (v141 ^ HIWORD(v837))) ^ __ROR4__(v141, 10) ^ v140;
                  v143 = __ROR4__(v142, 3) ^ (v120 * __ROL4__(v142 ^ 0x4A58, 6)) ^ v141;
                  v144 = (19032 * (__ROR4__(v143, 15) - HIWORD(v837))) ^ v142;
                  v145 = (v144 >> 15) ^ (19032 * __ROL4__(v144 - v120, 3)) ^ (v144 >> 1) ^ (19032 * (v144 ^ HIWORD(v837))) ^ v143;
                  v146 = (WORD1(v837) * (v145 - v120) - (v145 >> 13)) ^ v144;
                  v147 = __ROR4__(v146, 11) ^ (v120 * __ROR4__(-1313519016 - v146, 9)) ^ v145;
                  v148 = (v147 + 1313519016 - HIWORD(v837)) ^ v146;
                  v149 = (19032 * (v148 ^ WORD1(v837)) - __ROR4__(v148, 7)) ^ v147;
                  v150 = (WORD1(v837) * __ROL4__(v149 ^ HIWORD(v837), 4) - __ROR4__(v149, 16)) ^ v148;
                  v151 = (__ROR4__(v150, 4) + v120 * __ROR4__(-1313519016 - v150, 10)) ^ v149;
                  v152 = __ROR4__(v151, 9) ^ (HIWORD(v837) * __ROR4__(v151 + 1313519016, 4)) ^ v150;
                  v153 = (19032 * __ROL4__(HIDWORD(v837) ^ v152, 8) - __ROL4__(v152, 2)) ^ v151;
                  v154 = (WORD1(v837) * __ROR4__(HIDWORD(v837) - v153, 11) - __ROR4__(v153, 12)) ^ v152;
                  v155 = (v154 >> 8) ^ (v120 * (v154 ^ WORD1(v837))) ^ v153;
                  v156 = v155 ^ 0xB1B54A58;
                  v157 = v124 ^ v155;
                  *(v119 - 4) = v157;
                  v124 = v128;
                  v158 = v123 ^ HIDWORD(v837) ^ v156 ^ v154;
                  v159 = __ROR4__(v157, 8);
                  *v119 = v158;
                  v123 = v129;
                  *(v119 - 5) = v159;
                  v119 += 8;
                  v160 = __ROR4__(v158, 8);
                  *(v119 - 9) = v160;
                  v161 = __ROR4__(v159, 8);
                  *(v119 - 14) = v161;
                  v162 = __ROR4__(v160, 8);
                  *(v119 - 10) = v162;
                  v163 = __ROR4__(v161, 8);
                  v164 = __ROR4__(v162, 8);
                  *(v119 - 15) = v163;
                  *(v119 - 11) = v164;
                  v104 = __ROR4__(v164, 8);
                  v106 = __ROR4__(v163, 8);
                  --v122;
                }
                while ( v122 );
                v101 = v784;
                v5 = v788;
                v6 = *(void **)&v785[1];
                v32 = v835;
                v46 = (DirectUI *)v797;
                v118 = v794;
              }
              LODWORD(v778) = dwBytes;
              *(_QWORD *)((char *)v118 + (_QWORD)lpMem) = v101;
              v833 = 160LL;
              v165 = GetProcessHeap();
              v166 = HeapAlloc(v165, 8u, 0x30uLL);
              v835 = v166;
              if ( !v166 )
              {
                v167 = -1073741801;
LABEL_172:
                v168 = 0LL;
LABEL_173:
                v797 = (unsigned __int64)v46;
                v780 = v168;
                v169 = GetProcessHeap();
                HeapFree(v169, 0, lpMem);
                v170 = v777;
                if ( v777 )
                {
                  pcchLength = *((_QWORD *)v777 + 1);
                  if ( pcchLength )
                  {
                    v171 = GetProcessHeap();
                    HeapFree(v171, 0, (LPVOID)pcchLength);
                    v170 = v777;
                    *((_QWORD *)v777 + 1) = 0LL;
                  }
                  pcchLength = v170[3];
                  if ( pcchLength )
                  {
                    v172 = GetProcessHeap();
                    HeapFree(v172, 0, (LPVOID)pcchLength);
                    v170 = v777;
                    *((_QWORD *)v777 + 3) = 0LL;
                  }
                  pcchLength = v170[5];
                  if ( pcchLength )
                  {
                    v173 = GetProcessHeap();
                    HeapFree(v173, 0, (LPVOID)pcchLength);
                    *((_QWORD *)v777 + 5) = 0LL;
                  }
                  v174 = GetProcessHeap();
                  HeapFree(v174, 0, v777);
                  v175 = (int *)v780;
                  v797 = (unsigned __int64)v46;
                }
                else
                {
                  v175 = (int *)v780;
                }
                v4 = v167 | 0x10000000;
                v782 = (size_t)v46;
                v770 = v4;
                LODWORD(v803) = dwBytes;
                *(_QWORD *)&v785[1] = v175;
                if ( v4 < 0 )
                  goto LABEL_242;
                v194 = *v175;
                v786 = v175;
                LODWORD(dwBytes) = 4;
                v197 = RtlUIntAdd(4u, v194, (unsigned int *)&dwBytes);
                if ( v197 >= 0 )
                {
                  v197 = RtlUIntAdd(dwBytes, v195, (unsigned int *)&dwBytes);
                  if ( v197 >= 0 )
                  {
                    v197 = RtlUIntAdd(dwBytes, *(_DWORD *)(v198 + 16), (unsigned int *)&dwBytes);
                    if ( v197 >= 0 )
                    {
                      v197 = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes);
                      if ( v197 >= 0 )
                      {
                        v197 = RtlUIntAdd(dwBytes, *(_DWORD *)(v199 + 32), (unsigned int *)&dwBytes);
                        if ( v197 >= 0 )
                        {
                          LODWORD(v778) = dwBytes;
                          v200 = dwBytes;
                          v201 = GetProcessHeap();
                          v202 = HeapAlloc(v201, 8u, v200);
                          lpMem = v202;
                          if ( !v202 )
                          {
LABEL_241:
                            v46 = (DirectUI *)v797;
                            v4 = -805306345;
                            v770 = -805306345;
                            goto LABEL_242;
                          }
                          v835 = v202;
                          *v202 = *(_DWORD *)v786;
                          v203 = RtlULongLongAdd((unsigned __int64)v202, 4LL, (unsigned __int64 *)&v835);
                          v46 = (DirectUI *)v782;
                          v197 = v203;
                          v789 = v205;
                          v780 = v204;
                          LODWORD(dwBytes) = (_DWORD)v803;
                          v797 = v782;
                          if ( v203 < 0 )
                            goto LABEL_211;
                          memcpy_0(v835, v204[1], *(unsigned int *)v204);
                          v197 = RtlULongLongAdd(
                                   (unsigned __int64)v835,
                                   *(unsigned int *)v786,
                                   (unsigned __int64 *)&v835);
                          v789 = lpMem;
                          v780 = v206;
                          LODWORD(dwBytes) = (_DWORD)v803;
                          v797 = (unsigned __int64)v46;
                          if ( v197 < 0 )
                            goto LABEL_211;
                          v207 = v835;
                          *(_DWORD *)v835 = v206[4];
                          v197 = RtlULongLongAdd((unsigned __int64)v207, 4LL, (unsigned __int64 *)&v835);
                          v789 = v209;
                          v780 = (LPVOID)v208;
                          LODWORD(dwBytes) = (_DWORD)v803;
                          v797 = (unsigned __int64)v46;
                          if ( v197 < 0 )
                            goto LABEL_211;
                          memcpy_0(v835, *(const void **)(v208 + 24), *(unsigned int *)(v208 + 16));
                          v197 = RtlULongLongAdd(
                                   (unsigned __int64)v835,
                                   *((unsigned int *)v786 + 4),
                                   (unsigned __int64 *)&v835);
                          v789 = lpMem;
                          v780 = v210;
                          LODWORD(dwBytes) = (_DWORD)v803;
                          v797 = (unsigned __int64)v46;
                          if ( v197 < 0 )
                            goto LABEL_211;
                          v211 = v835;
                          *(_DWORD *)v835 = v210[8];
                          v197 = RtlULongLongAdd((unsigned __int64)v211, 4LL, (unsigned __int64 *)&v835);
                          v789 = v213;
                          v780 = (LPVOID)v212;
                          LODWORD(dwBytes) = (_DWORD)v803;
                          v797 = (unsigned __int64)v46;
                          if ( v197 < 0
                            || (memcpy_0(v835, *(const void **)(v212 + 40), *(unsigned int *)(v212 + 32)),
                                v197 = RtlULongLongAdd(
                                         (unsigned __int64)v835,
                                         *((unsigned int *)v786 + 8),
                                         (unsigned __int64 *)&v835),
                                v196 = (int)v803,
                                v789 = lpMem,
                                v780 = *(LPVOID *)&v785[1],
                                LODWORD(dwBytes) = (_DWORD)v803,
                                v797 = (unsigned __int64)v46,
                                v197 < 0) )
                          {
LABEL_211:
                            v214 = GetProcessHeap();
                            HeapFree(v214, 0, v789);
                            v196 = dwBytes;
                          }
                          else
                          {
                            v781 = lpMem;
                            v790 = v778;
                            v780 = *(LPVOID *)&v785[1];
                            v797 = (unsigned __int64)v46;
                          }
                        }
                      }
                    }
                  }
                }
                v4 = v197 | 0x10000000;
                v770 = v4;
                if ( v4 < 0 )
                  goto LABEL_242;
                v815 = 8;
                v215 = RtlUIntAdd(8u, v196, &v815);
                v4 = v215 | 0x10000000;
                v770 = v215 | 0x10000000;
                if ( v215 < 0 )
                  goto LABEL_242;
                v219 = (v815 + 7) & 0xFFFFFFF8;
                if ( v219 < v815 )
                {
                  v4 = -1073741675;
LABEL_349:
                  v770 = v4;
                  goto LABEL_242;
                }
                v820 = (v815 + 7) & 0xFFFFFFF8;
                v781 = v218;
                v780 = v217;
                v770 = RtlUIntAdd(v219, v216, &v820);
                v4 = v770;
                if ( v770 < 0 )
                  goto LABEL_242;
                v780 = v220;
                v781 = v221;
                if ( !Src || (v780 = v220, v781 = v221, (unsigned int)Size <= 1) )
                {
LABEL_219:
                  v4 = -1073741811;
                  goto LABEL_349;
                }
                v222 = Src;
                v777 = Src;
                v797 = (unsigned __int64)v46;
                do
                {
                  LODWORD(v778) = *v222;
                  v770 = RtlULongLongAdd((unsigned __int64)v222, 4LL, (unsigned __int64 *)&v777);
                  v4 = v770;
                  if ( v770 < 0 )
                    goto LABEL_242;
                  v770 = RtlULongLongAdd((unsigned __int64)v777, (unsigned int)v778, (unsigned __int64 *)&v777);
                  v4 = v770;
                  if ( v770 < 0 )
                    goto LABEL_242;
                  v222 = v777;
                }
                while ( v223 == -1 );
                LODWORD(v789) = *(_DWORD *)v777;
                v770 = RtlULongLongAdd((unsigned __int64)v777, 4LL, (unsigned __int64 *)&v777);
                v4 = v770;
                if ( v770 < 0 )
                  goto LABEL_242;
                if ( !Src || (unsigned int)Size <= 2 )
                  goto LABEL_219;
                v224 = Src;
                v777 = Src;
                do
                {
                  LODWORD(v778) = *v224;
                  v770 = RtlULongLongAdd((unsigned __int64)v224, 4LL, (unsigned __int64 *)&v777);
                  v4 = v770;
                  if ( v770 < 0 )
                    goto LABEL_242;
                  v770 = RtlULongLongAdd((unsigned __int64)v777, (unsigned int)v778, (unsigned __int64 *)&v777);
                  v4 = v770;
                  if ( v770 < 0 )
                    goto LABEL_242;
                  v224 = v777;
                }
                while ( (unsigned int)(v225 + 1) < 2 );
                v770 = RtlULongLongAdd((unsigned __int64)v777, 4LL, (unsigned __int64 *)&v777);
                v4 = v770;
                if ( v770 < 0 )
                  goto LABEL_242;
                LODWORD(dwBytes) = 4;
                v770 = RtlUIntAdd(4u, v820, (unsigned int *)&dwBytes);
                v4 = v770;
                if ( v770 < 0 )
                  goto LABEL_242;
                v770 = RtlUIntAdd(dwBytes, v226, (unsigned int *)&dwBytes);
                v4 = v770;
                if ( v770 < 0 )
                  goto LABEL_242;
                v770 = RtlUIntAdd(dwBytes, (int)v789, (unsigned int *)&dwBytes);
                v4 = v770;
                if ( v770 < 0 )
                  goto LABEL_242;
                v770 = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes);
                v4 = v770;
                if ( v770 < 0 )
                  goto LABEL_242;
                v770 = RtlUIntAdd(dwBytes, v227, (unsigned int *)&dwBytes);
                v4 = v770;
                if ( v770 < 0 )
                  goto LABEL_242;
                v230 = dwBytes;
                v785[0] = dwBytes;
                if ( (unsigned int)dwBytes > 0x400000 )
                {
                  v4 = -2147418113;
                  goto LABEL_349;
                }
                v786 = v229;
                v782 = (size_t)v46;
                v788 = v32;
                *(_QWORD *)&v785[1] = v5;
                v835 = v6;
                v777 = v228;
                v231 = GetProcessHeap();
                v232 = HeapAlloc(v231, 8u, v230);
                if ( !v232 )
                  goto LABEL_241;
                v250 = v232;
                v783 = v232;
                v251 = v786;
                if ( !v786 )
                {
                  v46 = (DirectUI *)v782;
                  v4 = -2147024809;
                  v783 = v250;
                  v780 = v777;
LABEL_313:
                  v770 = v4;
                  v781 = v251;
                  goto LABEL_242;
                }
                v829[0] = v786;
                v830 = v790;
                v829[1] = v250;
                v831 = v230;
                v832 = 0;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                  && (v256 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                {
                  v257 = ((__int64 (__fastcall *)(__int64, _QWORD *))v256)(134LL, v829);
                  v253 = v785[0];
                  v4 = v257 | 0x10000000;
                  v770 = v257 | 0x10000000;
                  if ( v257 >= 0 )
                  {
                    v253 = v831;
                    v258 = v32;
                    v259 = v786;
                    v260 = v5;
                    v261 = v782;
                    v262 = v6;
                    v254 = v777;
                    goto LABEL_286;
                  }
                }
                else
                {
                  v252 = GetLastError();
                  v4 = v252;
                  if ( v252 > 0 )
                    v4 = (unsigned __int16)v252 | 0x80070000;
                  v253 = v785[0];
                  if ( v4 >= 0 )
                    v4 = -2147467259;
                  v770 = v4;
                }
                v254 = v777;
                v780 = v777;
                if ( v4 == -805306333 )
                {
                  v4 = -2147024774;
                  v46 = (DirectUI *)v782;
                  v255 = v786;
LABEL_281:
                  v770 = v4;
                  v781 = v255;
                  goto LABEL_242;
                }
                v261 = v782;
                v262 = v6;
                v259 = v786;
                v46 = (DirectUI *)v782;
                v781 = v786;
                v260 = v5;
                v258 = v32;
                if ( v4 < 0 )
                  goto LABEL_242;
LABEL_286:
                v798 = 0LL;
                v32 = v258;
                if ( v253 < 4 )
                {
                  v4 = -805306306;
                  v6 = v262;
                  v780 = v254;
                  v46 = (DirectUI *)v261;
LABEL_288:
                  v5 = *(void **)&v785[1];
LABEL_289:
                  v770 = v4;
                  v781 = v259;
                  goto LABEL_242;
                }
                v5 = v260;
                v263 = *(unsigned int *)v783;
                lpMem = (char *)v783 + 4;
                v46 = (DirectUI *)v261;
                v790 = v263;
                if ( (char *)v783 + 4 < v783 )
                {
                  v4 = -805306219;
                  v780 = v777;
                  v6 = v262;
                  goto LABEL_289;
                }
                v264 = v777;
                v6 = v835;
                v255 = v259;
                v781 = v259;
                v780 = v777;
                if ( v253 - 4 < (unsigned int)v263 )
                {
                  v4 = -805306306;
LABEL_293:
                  v32 = v788;
                  v780 = v777;
                  goto LABEL_288;
                }
                pcchLength = v263;
                v772 = (unsigned int *)((char *)lpMem + v263);
                if ( (char *)lpMem + v263 < lpMem )
                {
                  v4 = -805306219;
                  goto LABEL_293;
                }
                if ( (unsigned int)v263 < 0xFFFFFFFC )
                {
                  if ( v253 - ((_DWORD)v263 + 4) < 4 )
                  {
LABEL_297:
                    v4 = -805306306;
                    goto LABEL_349;
                  }
                  v781 = v259;
                  v780 = v777;
                  v265 = *v772;
                  v266 = v772 + 1;
                  LODWORD(v789) = *v772;
                  if ( v772 + 1 < v772 )
                    goto LABEL_421;
                  LODWORD(v778) = v263 + 8;
                  if ( (int)v263 + 8 >= (unsigned int)(v263 + 4) )
                  {
                    if ( v253 - (unsigned int)v778 < (unsigned int)v265 )
                      goto LABEL_297;
                    dwBytes = v265;
                    v781 = v255;
                    v780 = v777;
                    if ( (unsigned int *)((char *)v266 + (unsigned int)v265) < v266 )
                      goto LABEL_421;
                    v267 = v778;
                    v268 = v778 + v265;
                    LODWORD(v778) = v268;
                    if ( v268 >= v267 )
                    {
                      if ( v253 - v268 < 4 )
                        goto LABEL_297;
                      v269 = (unsigned __int64)v266 + dwBytes;
                      v781 = v255;
                      v780 = v777;
                      v270 = *(unsigned int *)((char *)v266 + dwBytes);
                      v785[0] = v270;
                      v777 = (LPVOID)(v269 + 4);
                      if ( v269 + 4 >= v269 )
                      {
                        v271 = v778;
                        LODWORD(v778) = v778 + 4;
                        if ( (unsigned int)v778 >= v271 )
                        {
                          v786 = v264;
                          v259 = v255;
                          v794 = (DirectUI *)v255;
                          v782 = (size_t)v783;
                          if ( v253 - (unsigned int)v778 < v270 )
                            goto LABEL_297;
                          v272 = v778;
                          LODWORD(v778) = v778 + v270;
                          if ( (unsigned int)v778 >= v272 )
                          {
                            v780 = v786;
                            v783 = (LPVOID)v782;
                            v781 = v255;
                            v797 = (unsigned __int64)v46;
                            v835 = v32;
                            v788 = v5;
                            *(_QWORD *)&v785[1] = v6;
                            if ( v253 != (_DWORD)v778 )
                            {
                              v783 = (LPVOID)v782;
                              v4 = -805306306;
                              v780 = v786;
                              goto LABEL_289;
                            }
                            if ( (unsigned int)v263 + v270 + (_DWORD)v789 + 12LL != v253 )
                            {
                              v4 = -805306306;
LABEL_312:
                              v783 = (LPVOID)v782;
                              v780 = v786;
                              v251 = v794;
                              goto LABEL_313;
                            }
                            v273 = GetProcessHeap();
                            v274 = HeapAlloc(v273, 8u, 0x30uLL);
                            v837 = (SIZE_T)v274;
                            if ( !v274 )
                            {
                              v4 = -805306345;
                              goto LABEL_312;
                            }
                            v275 = 0;
                            if ( lpMem )
                            {
                              *v274 = v790;
                              v276 = GetProcessHeap();
                              v277 = HeapAlloc(v276, 8u, pcchLength);
                              if ( !v277 )
                                goto LABEL_326;
                              *(_QWORD *)(v837 + 8) = v277;
                              memcpy_0(v277, lpMem, pcchLength);
                              v274 = (_DWORD *)v837;
                              v278 = v777;
                            }
                            else
                            {
                              v278 = v777;
                              *v274 = 0;
                              v777 = v278;
                              *((_QWORD *)v274 + 1) = 0LL;
                            }
                            v797 = (unsigned __int64)v46;
                            v835 = v32;
                            v788 = v5;
                            *(_QWORD *)&v785[1] = v6;
                            v837 = (SIZE_T)v274;
                            if ( v772 == (unsigned int *)-4LL )
                            {
                              v282 = v780;
                              v283 = v781;
                              v281 = v783;
                              v274[4] = 0;
                              *((_QWORD *)v274 + 3) = 0LL;
LABEL_324:
                              if ( v278 )
                              {
                                v284 = (unsigned int)v785[0];
                                v274[8] = v785[0];
                                v285 = v284;
                                pcchLength = v284;
                                v286 = GetProcessHeap();
                                v287 = HeapAlloc(v286, 8u, v285);
                                if ( !v287 )
                                  goto LABEL_326;
                                *(_QWORD *)(v837 + 40) = v287;
                                v275 = 0;
                                memcpy_0(v287, v777, pcchLength);
                                v281 = v783;
                                v282 = v780;
                                v283 = v781;
                                v274 = (_DWORD *)v837;
                                *(_QWORD *)&v785[1] = v6;
                                v788 = v5;
                                v835 = v32;
                                v797 = (unsigned __int64)v46;
                              }
                              else
                              {
                                v274[8] = 0;
                                *((_QWORD *)v274 + 5) = 0LL;
                              }
                              v798 = v274;
                              goto LABEL_336;
                            }
                            v274[4] = (_DWORD)v789;
                            v279 = GetProcessHeap();
                            v280 = HeapAlloc(v279, 8u, dwBytes);
                            if ( v280 )
                            {
                              *(_QWORD *)(v837 + 24) = v280;
                              v275 = 0;
                              memcpy_0(v280, v772 + 1, dwBytes);
                              v274 = (_DWORD *)v837;
                              v278 = v777;
                              v281 = v783;
                              v282 = v780;
                              v283 = v781;
                              *(_QWORD *)&v785[1] = v6;
                              v788 = v5;
                              v835 = v32;
                              v797 = (unsigned __int64)v46;
                              goto LABEL_324;
                            }
LABEL_326:
                            v275 = -1073741801;
                            v288 = v837;
                            pcchLength = *(_QWORD *)(v837 + 8);
                            if ( pcchLength )
                            {
                              v289 = GetProcessHeap();
                              HeapFree(v289, 0, (LPVOID)pcchLength);
                              v288 = v837;
                              *(_QWORD *)(v837 + 8) = 0LL;
                            }
                            pcchLength = *(_QWORD *)(v288 + 24);
                            if ( pcchLength )
                            {
                              v290 = GetProcessHeap();
                              HeapFree(v290, 0, (LPVOID)pcchLength);
                              v288 = v837;
                              *(_QWORD *)(v837 + 24) = 0LL;
                            }
                            pcchLength = *(_QWORD *)(v288 + 40);
                            if ( pcchLength )
                            {
                              v291 = GetProcessHeap();
                              HeapFree(v291, 0, (LPVOID)pcchLength);
                              *(_QWORD *)(v837 + 40) = 0LL;
                            }
                            v292 = GetProcessHeap();
                            HeapFree(v292, 0, (LPVOID)v837);
                            v282 = v780;
                            v283 = v781;
                            v281 = v783;
                            v274 = v798;
LABEL_336:
                            v782 = (size_t)v283;
                            lpMem = v46;
                            v794 = (DirectUI *)v5;
                            v808 = (SIZE_T)v282;
                            v802 = (SIZE_T)v281;
                            v293 = 0LL;
                            LODWORD(v778) = v275;
                            if ( v275 < 0 )
                            {
                              v793 = 0LL;
                              v783 = v281;
                              v780 = v282;
                              *(_QWORD *)&v785[1] = v6;
                              v788 = v5;
                              v835 = v32;
                              v797 = (unsigned __int64)v46;
                              v781 = v283;
                              if ( v274 )
                              {
                                v294 = v798;
                                v295 = (void *)*((_QWORD *)v798 + 1);
                                if ( v295 )
                                {
                                  v296 = GetProcessHeap();
                                  HeapFree(v296, 0, v295);
                                  v294[1] = 0LL;
                                }
                                v297 = (void *)v294[3];
                                if ( v297 )
                                {
                                  v298 = GetProcessHeap();
                                  HeapFree(v298, 0, v297);
                                  v294[3] = 0LL;
                                }
                                v299 = (void *)v294[5];
                                if ( v299 )
                                {
                                  v300 = GetProcessHeap();
                                  HeapFree(v300, 0, v299);
                                  v294[5] = 0LL;
                                }
                                v301 = GetProcessHeap();
                                HeapFree(v301, 0, v294);
                                v293 = 0LL;
                                v46 = (DirectUI *)lpMem;
                                v275 = v778;
                                v783 = (LPVOID)v802;
                                v780 = (LPVOID)v808;
                                v793 = 0LL;
                                v5 = v794;
                                v781 = (LPVOID)v782;
                                *(_QWORD *)&v785[1] = v6;
                                v788 = v794;
                                v835 = v32;
                                v797 = (unsigned __int64)lpMem;
                              }
                            }
                            else
                            {
                              v293 = v274;
                              v793 = v274;
                            }
                            v4 = v275 | 0x10000000;
                            v770 = v4;
                            if ( v4 >= 0 )
                            {
                              if ( !v293 || (v802 = *((_QWORD *)v293 + 1)) == 0 || !*v293 )
                              {
                                v4 = -805306355;
                                goto LABEL_349;
                              }
                              v786 = (void *)(*v293 - 8LL);
                              v302 = (char)v786;
                              v304 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v786);
                              v794 = v304;
                              if ( !v304 )
                              {
LABEL_375:
                                v836 = 0LL;
                                v4 = -805306367;
                                goto LABEL_349;
                              }
                              v305 = v802;
                              v306 = v793;
                              v307 = (size_t)v304;
                              pcchLength = v302 & 7;
                              LOBYTE(v303) = 0;
                              v784 = 0;
                              v836 = (LPVOID)0x7F1137FAB69605ELL;
                              v777 = (LPVOID)v802;
                              v798 = v304;
                              if ( (v302 & 7) != 0 )
                              {
                                v773 = 0;
                                v308 = 0;
                                v309 = 0;
                                v310 = (unsigned __int8 *)v777;
                                LODWORD(dwBytes) = 56;
                                do
                                {
                                  v311 = *v310++;
                                  v785[0] = v311;
                                  v312 = dwBytes;
                                  if ( (unsigned int)v773 >= 4 )
                                  {
                                    v785[0] <<= dwBytes;
                                    v309 |= v785[0];
                                  }
                                  else
                                  {
                                    v785[0] <<= dwBytes - 32;
                                    v308 |= v785[0];
                                    v312 = dwBytes;
                                  }
                                  ++v773;
                                  LODWORD(dwBytes) = v312 - 8;
                                }
                                while ( v773 < (int)pcchLength );
                                v790 = v309;
                                v313 = v309;
                                LODWORD(v803) = v308;
                                v304 = v794;
                                v314 = v308 ^ 0x92F65A5;
                                v315 = v313 ^ 0x699A899C;
                                v777 = v310;
                                v303 = 0LL;
                                v316 = 0;
                                v317 = v314;
                                v318 = pcchLength;
                                LODWORD(v778) = 0;
                                v319 = v794;
                                v785[0] = v315;
                                *(_QWORD *)&v785[1] = v6;
                                v788 = v5;
                                v835 = v32;
                                v797 = (unsigned __int64)v46;
                                do
                                {
                                  pcchLength = (size_t)(v319 + 1);
                                  if ( v316 >= 4 )
                                  {
                                    v315 = __ROL4__(v315, 8);
                                    v320 = v315;
                                  }
                                  else
                                  {
                                    v317 = __ROL4__(v317, 8);
                                    v320 = v317;
                                  }
                                  *v319 = v320;
                                  ++v316;
                                  v319 = (_BYTE *)pcchLength;
                                }
                                while ( v316 < (int)v318 );
                                v307 = pcchLength;
                                v306 = v793;
                                v798 = (LPVOID)pcchLength;
                                if ( v318 > 4 )
                                {
                                  v307 = (size_t)v798;
                                  v785[0] = (unsigned int)v785[0] >> (8 * (8 - v318)) << (8 * (8 - v318));
LABEL_366:
                                  v305 = (SIZE_T)v777;
                                  goto LABEL_367;
                                }
                                v785[0] = 0;
                                if ( v318 >= 4 )
                                  goto LABEL_366;
                                v305 = (SIZE_T)v777;
                                v314 = v314 >> (8 * (4 - v318)) << (8 * (4 - v318));
                                v307 = (size_t)v798;
                              }
                              else
                              {
                                v314 = 0;
                                LODWORD(v803) = 0;
                                v790 = -1;
                                v785[0] = 0;
                              }
LABEL_367:
                              pcchLength = (unsigned __int64)v786 >> 3;
                              if ( (unsigned __int64)v786 >> 3 )
                              {
                                v321 = (_BYTE *)(v307 + 7);
                                v322 = v785[0];
                                v323 = (unsigned __int8 *)(v305 + 2);
                                v324 = v790;
                                v325 = pcchLength;
                                v326 = HIDWORD(v836);
                                LODWORD(dwBytes) = WORD2(v836);
                                LODWORD(v778) = HIDWORD(v836) ^ 0xAB69605E;
                                LODWORD(v303) = (_DWORD)v803;
                                v327 = HIDWORD(v836) ^ 0xAB69605E;
                                LODWORD(v789) = WORD1(v836);
                                do
                                {
                                  v328 = *(v323 - 1) | (*(v323 - 2) << 8);
                                  v329 = v323[2] << 8;
                                  v330 = *v323;
                                  v323 += 8;
                                  v331 = *(v323 - 7) | ((v330 | (v328 << 8)) << 8);
                                  v332 = v331 ^ v314;
                                  v333 = *(v323 - 3) | ((*(v323 - 4) | ((*(v323 - 5) | v329) << 8)) << 8);
                                  v334 = v327 ^ v332 ^ v333 ^ v322;
                                  v335 = (__ROL4__(v334, 10) + dwBytes * __ROL4__(v334 + 1419157410, 5)) ^ v332;
                                  v336 = (WORD1(v836) * __ROR4__(v326 + v335, 9) - __ROL4__(v335, 2)) ^ v334;
                                  v337 = (24670 * (v336 - dwBytes) - (v336 >> 13)) ^ v335;
                                  v338 = (HIWORD(v836) * __ROL4__(WORD1(v836) ^ v337, 6) - __ROL4__(v337, 2)) ^ v336;
                                  v339 = (v326 - (v338 ^ 0xAB69605E)) ^ v337;
                                  v340 = ((_DWORD)v789 * (dwBytes ^ v339)) ^ __ROR4__(v339, 6) ^ v338;
                                  v341 = (__ROL4__(v340, 2) + 24670 * __ROR4__(v326 + v340, 15)) ^ v339;
                                  v342 = (HIWORD(v836) * __ROR4__(v341 + 1419157410, 14) - __ROL4__(v341, 8)) ^ v340;
                                  v343 = __ROR4__(v342, 10) ^ (dwBytes * __ROR4__(v342 ^ 0xAB69605E, 12)) ^ v341;
                                  v344 = (v343 >> 10) ^ (WORD1(v836) * (HIWORD(v836) ^ v343)) ^ v342;
                                  v345 = (HIWORD(v836) * (__ROR4__(~v344, 5) + 24670)) ^ v343;
                                  v346 = (v345 - HIWORD(v836)) ^ 0xAB69605E ^ v344;
                                  v347 = ((v346 >> 2) + dwBytes * __ROL4__(HIWORD(v836) ^ v346, 2)) ^ v345;
                                  v348 = (__ROL4__(v347, 7) + WORD1(v836) * __ROR4__(v347 - v326, 6)) ^ v346;
                                  v349 = (24670 * (dwBytes ^ v348) + __ROR4__(v348, 9)) ^ v347;
                                  v350 = (__ROL4__(v349, 7) + HIWORD(v836) * __ROL4__(WORD1(v836) ^ v349, 5)) ^ v348;
                                  v351 = v327 ^ v350 ^ v349;
                                  v352 = (dwBytes * (__ROR4__(v351, 3) - WORD1(v836))) ^ v350;
                                  v353 = (24670 * __ROR4__(v352 - v326, 1) - __ROR4__(v352, 6)) ^ v351;
                                  v354 = (__ROL4__(v353, 14) + HIWORD(v836) * __ROL4__(v353 - 1419157410, 3)) ^ v352;
                                  v355 = (dwBytes * __ROL4__(v354 - 1419157410, 15) - __ROR4__(v354, 14)) ^ v353;
                                  v356 = (v355 >> 3) ^ (WORD1(v836) * (v355 ^ 0x605E)) ^ v354;
                                  v357 = v356 ^ v326;
                                  v358 = v356;
                                  v359 = v324 ^ v356;
                                  v324 = v333;
                                  v360 = (unsigned int)v303 ^ __ROL4__(v358, 2) ^ (24670 * __ROL4__(v357, 4));
                                  v303 = (void *)v331;
                                  v361 = v360 ^ v355;
                                  *(v321 - 4) = v361;
                                  *v321 = v359;
                                  v321 += 8;
                                  v362 = __ROR4__(v361, 8);
                                  *(v321 - 13) = v362;
                                  v363 = __ROR4__(v359, 8);
                                  *(v321 - 9) = v363;
                                  v364 = __ROR4__(v362, 8);
                                  *(v321 - 14) = v364;
                                  v365 = __ROR4__(v363, 8);
                                  *(v321 - 10) = v365;
                                  v366 = __ROR4__(v364, 8);
                                  v367 = __ROR4__(v365, 8);
                                  *(v321 - 15) = v366;
                                  *(v321 - 11) = v367;
                                  v322 = __ROR4__(v367, 8);
                                  v314 = __ROR4__(v366, 8);
                                  --v325;
                                }
                                while ( v325 );
                                LOBYTE(v303) = v784;
                                v5 = v788;
                                v6 = *(void **)&v785[1];
                                v32 = v835;
                                v46 = (DirectUI *)v797;
                                v306 = v793;
                                v304 = v794;
                              }
                              v368 = 0LL;
                              if ( v786 )
                              {
                                do
                                  LOBYTE(v303) = *((_BYTE *)v304 + v368++) ^ (unsigned __int8)v303;
                                while ( v368 < (unsigned __int64)v786 );
                              }
                              v788 = v781;
                              v777 = v780;
                              v835 = v46;
                              v774 = (unsigned int *)v783;
                              v793 = v306;
                              if ( (unsigned __int8)v303 != *(_QWORD *)((char *)v786 + v802) )
                              {
                                DirectUI::HFree(v304, v303);
                                goto LABEL_375;
                              }
                              v803 = v304;
                              LODWORD(dwBytes) = 0;
                              if ( (unsigned int)v786 < 4 )
                              {
                                v369 = -1073741762;
                                v780 = v777;
                                v781 = v788;
                                v836 = v304;
                                v793 = v306;
LABEL_420:
                                v4 = v369 | 0x10000000;
                                goto LABEL_349;
                              }
                              v790 = *(_DWORD *)v304;
                              v369 = RtlULongLongAdd((unsigned __int64)v304, 4LL, (unsigned __int64 *)&v803);
                              v780 = v777;
                              v836 = v370;
                              v793 = v371;
                              v783 = v774;
                              v781 = v788;
                              if ( v369 < 0 )
                                goto LABEL_420;
                              v369 = RtlUIntAdd(0, 4, (unsigned int *)&dwBytes);
                              v781 = v788;
                              v836 = v374;
                              v793 = v372;
                              v783 = v373;
                              v780 = v777;
                              if ( v369 < 0 )
                                goto LABEL_420;
                              if ( (unsigned int)((_DWORD)v786 - dwBytes) < 4 )
                              {
                                v783 = v373;
                                v780 = v777;
LABEL_385:
                                v369 = -1073741762;
                                v781 = v788;
                                v793 = v372;
                                v836 = v374;
                                goto LABEL_420;
                              }
                              v785[0] = *(_DWORD *)v803;
                              v369 = RtlULongLongAdd((unsigned __int64)v803, 4LL, (unsigned __int64 *)&v803);
                              v836 = v375;
                              v780 = v777;
                              v781 = v788;
                              v793 = v376;
                              v783 = v377;
                              if ( v369 < 0 )
                                goto LABEL_420;
                              v369 = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes);
                              v781 = v788;
                              v836 = v374;
                              v793 = v372;
                              v783 = v378;
                              v780 = v777;
                              if ( v369 < 0 )
                                goto LABEL_420;
                              if ( (unsigned int)((_DWORD)v786 - dwBytes) < v785[0] )
                              {
                                v783 = v378;
                                v780 = v777;
LABEL_390:
                                v46 = (DirectUI *)v835;
                                goto LABEL_385;
                              }
                              v369 = RtlUIntAdd(dwBytes, v785[0], (unsigned int *)&dwBytes);
                              v46 = (DirectUI *)v835;
                              v781 = v788;
                              v836 = v374;
                              v793 = v372;
                              v783 = v379;
                              v780 = v777;
                              if ( v369 < 0 )
                                goto LABEL_420;
                              if ( &v374[(unsigned int)v786] < (char *)v803 + (unsigned int)v785[0]
                                || (unsigned __int64)&v374[(unsigned int)v786 - (_QWORD)v803 - (unsigned int)v785[0]] >= 8 )
                              {
                                v783 = v774;
                                v780 = v777;
                                goto LABEL_390;
                              }
                              v46 = (DirectUI *)v835;
                              v369 = 0;
                              v783 = v774;
                              v781 = v788;
                              v787 = 0LL;
                              LODWORD(v789) = 0;
                              v836 = v374;
                              v793 = v372;
                              v780 = v777;
                              v797 = (unsigned __int64)v835;
                              if ( v803 )
                              {
                                v786 = v803;
                                v369 = RtlULongLongAdd((unsigned __int64)v803, (unsigned int)v785[0], &dwBytes);
                                v797 = (unsigned __int64)v835;
                                v781 = v788;
                                v836 = v381;
                                v793 = v380;
                                v783 = v774;
                                v780 = v777;
                                if ( v369 < 0 )
                                {
LABEL_419:
                                  v46 = (DirectUI *)v797;
                                  goto LABEL_420;
                                }
                                v46 = (DirectUI *)v835;
                                v781 = v788;
                                v836 = v381;
                                v793 = v380;
                                v783 = v774;
                                v780 = v777;
                                v797 = (unsigned __int64)v835;
                                if ( (unsigned __int64)v786 < dwBytes )
                                {
                                  v783 = v774;
                                  v382 = v380;
                                  v836 = v381;
                                  v383 = v777;
                                  v384 = v774;
                                  v793 = v382;
                                  v385 = (SIZE_T)v788;
                                  v781 = v788;
                                  v386 = (unsigned __int64)v786;
                                  v780 = v777;
                                  v797 = (unsigned __int64)v835;
                                  while ( 1 )
                                  {
                                    v777 = v382;
                                    v802 = v385;
                                    *(_QWORD *)&v785[1] = v383;
                                    v782 = (size_t)v836;
                                    v835 = v384;
                                    v369 = RtlULongLongAdd(v386, 4LL, (unsigned __int64 *)&v794);
                                    if ( v369 < 0 )
                                      goto LABEL_419;
                                    if ( (unsigned __int64)v794 > dwBytes )
                                      goto LABEL_406;
                                    v369 = RtlUIntAdd(4u, *v387, (unsigned int *)&v778);
                                    if ( v369 < 0 )
                                      goto LABEL_420;
                                    v369 = RtlULongLongAdd((unsigned __int64)v786, (unsigned int)v778, &v808);
                                    v793 = v388;
                                    v783 = v389;
                                    v780 = v390;
                                    v836 = (LPVOID)v782;
                                    v797 = (unsigned __int64)v46;
                                    v781 = (LPVOID)v802;
                                    if ( v369 < 0 )
                                      goto LABEL_419;
                                    v386 = v808;
                                    v391 = dwBytes;
                                    v786 = (void *)v808;
                                    v781 = (LPVOID)v802;
                                    v836 = (LPVOID)v782;
                                    if ( v808 > dwBytes )
                                    {
                                      v369 = -1073741811;
                                      v783 = v835;
                                      v780 = *(LPVOID *)&v785[1];
                                      v793 = v777;
                                      goto LABEL_420;
                                    }
                                    LODWORD(v789) = (_DWORD)v789 + 1;
                                    v385 = v802;
                                    v382 = v777;
                                    v384 = v835;
                                    v383 = *(LPVOID *)&v785[1];
                                    v793 = v777;
                                    v783 = v835;
                                    v780 = *(LPVOID *)&v785[1];
                                    v797 = (unsigned __int64)v46;
                                    if ( v808 >= dwBytes )
                                    {
                                      v836 = (LPVOID)v782;
                                      v793 = v777;
                                      v783 = v835;
                                      v780 = *(LPVOID *)&v785[1];
                                      v797 = (unsigned __int64)v46;
                                      v781 = (LPVOID)v802;
                                      goto LABEL_408;
                                    }
                                  }
                                }
                                v386 = (unsigned __int64)v786;
                                v391 = dwBytes;
LABEL_408:
                                if ( v386 != v391 )
                                {
LABEL_406:
                                  v369 = -1073741811;
                                  goto LABEL_420;
                                }
                              }
                              v392 = v785[0];
                              if ( v785[0] )
                              {
                                v393 = GetProcessHeap();
                                v369 = 0;
                                v787 = HeapAlloc(v393, 8u, (unsigned int)v785[0]);
                                v394 = v787;
                                if ( !v787 )
                                {
                                  v369 = -1073741801;
                                  goto LABEL_420;
                                }
                                v392 = v785[0];
                              }
                              else
                              {
                                v394 = v787;
                              }
                              if ( v803 )
                                memcpy_0(v394, v803, v392);
                              v813[1] = v787;
                              LODWORD(v813[0]) = (_DWORD)v789;
                              v46 = (DirectUI *)v797;
                              if ( v790 != (_DWORD)v789 )
                                v369 = -1073741762;
                              goto LABEL_420;
                            }
LABEL_242:
                            if ( !v46 )
                              goto LABEL_244;
                            goto LABEL_243;
                          }
                        }
                        goto LABEL_422;
                      }
LABEL_421:
                      v4 = -805306219;
                      goto LABEL_349;
                    }
                  }
                }
LABEL_422:
                v4 = -805306219;
                v780 = v264;
                goto LABEL_281;
              }
              v176 = v778;
              *v166 = v782;
              LODWORD(dwBytes) = v176;
              v177 = GetProcessHeap();
              v178 = HeapAlloc(v177, 8u, (unsigned int)v782);
              if ( v178 )
              {
                v180 = v835;
                *((_QWORD *)v835 + 1) = v178;
                v181 = (void *)v180[1];
                v835 = v180;
                memcpy_0(v181, lpMem, (unsigned int)v782);
                LODWORD(v778) = v176;
                v182 = v835;
                v786 = v46;
                *((_DWORD *)v835 + 4) = 160;
                v183 = GetProcessHeap();
                v184 = HeapAlloc(v183, 8u, 0xA0uLL);
                if ( !v184 )
                {
LABEL_187:
                  v167 = -1073741801;
                  v188 = v835;
                  pcchLength = *((_QWORD *)v835 + 1);
                  if ( pcchLength )
                  {
                    v189 = GetProcessHeap();
                    HeapFree(v189, 0, (LPVOID)pcchLength);
                    v188 = v835;
                    *((_QWORD *)v835 + 1) = 0LL;
                  }
                  pcchLength = v188[3];
                  if ( pcchLength )
                  {
                    v190 = GetProcessHeap();
                    HeapFree(v190, 0, (LPVOID)pcchLength);
                    v188 = v835;
                    *((_QWORD *)v835 + 3) = 0LL;
                  }
                  pcchLength = v188[5];
                  if ( pcchLength )
                  {
                    v191 = GetProcessHeap();
                    HeapFree(v191, 0, (LPVOID)pcchLength);
                    *((_QWORD *)v835 + 5) = 0LL;
                  }
                  v192 = GetProcessHeap();
                  HeapFree(v192, 0, v835);
                  goto LABEL_172;
                }
                v182[3] = v184;
                v185 = (_OWORD *)v182[3];
                LODWORD(dwBytes) = v778;
                *v185 = xmmword_180824A80[0];
                v185[1] = xmmword_180824A80[1];
                v185[2] = xmmword_180824A80[2];
                v185[3] = xmmword_180824A80[3];
                v185[4] = xmmword_180824A80[4];
                v185[5] = xmmword_180824A80[5];
                v185[6] = xmmword_180824A80[6];
                v185[7] = xmmword_180824A80[7];
                v185[8] = xmmword_180824A80[8];
                v185[9] = xmmword_180824A80[9];
                *((_DWORD *)v182 + 8) = 8;
                v186 = GetProcessHeap();
                v187 = HeapAlloc(v186, 8u, 8uLL);
                if ( v187 )
                {
                  v182[5] = v187;
                  v193 = v835;
                  v167 = 0;
                  **((_QWORD **)v835 + 5) = qword_180824A78;
                  v168 = v193;
                  v777 = 0LL;
                  goto LABEL_173;
                }
                v179 = v778;
                v46 = (DirectUI *)v786;
                v835 = v182;
              }
              else
              {
                v179 = v176;
              }
              LODWORD(dwBytes) = v179;
              goto LABEL_187;
            }
LABEL_519:
            v2 = 0;
            goto LABEL_435;
          }
LABEL_506:
          v4 = -1073741789;
          goto LABEL_518;
        }
      }
      if ( v4 < 0 )
        goto LABEL_519;
      goto LABEL_106;
    }
LABEL_489:
    v4 = -1073741811;
    goto LABEL_518;
  }
  v801 = 0LL;
  v4 = -2147024882;
LABEL_862:
  v625 = v814;
LABEL_863:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v801);
  if ( v4 >= 0 )
  {
    if ( v625 == 4 )
    {
      v1 = *v821;
      goto LABEL_875;
    }
    goto LABEL_871;
  }
  if ( v4 != -805306316 )
  {
    if ( v4 == -805306139 || v4 == -1073425151 )
    {
      v810 = -1073418201;
      goto LABEL_875;
    }
    if ( v4 == -805306306 )
    {
      v810 = -1073418200;
      goto LABEL_875;
    }
    v810 = v4;
    if ( v4 != -2147024774 )
      goto LABEL_875;
LABEL_871:
    v810 = -1073418210;
    goto LABEL_875;
  }
  v810 = -1073418222;
LABEL_875:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v821);
  if ( v810 < (int)v0 )
    return (char)v0;
  v838 = v1;
  if ( v1 - 1 <= 2 || (v768 = (char)v0, v1 == 4) )
  {
    v768 = 1;
    if ( (int)CDesktopWatermark::s_GetLicensePolicyValueDWORD(&v838, L"Security-SPP-Reserved-TBLRemainingTime") >= 0
      && v838 > (unsigned int)v0
      && (int)CDesktopWatermark::s_GetLicensePolicyValueDWORD(&v838, L"Security-SPP-Reserved-TBLState") >= 0
      && v838 == 1 )
    {
      return (char)v0;
    }
  }
  return v768;
}
