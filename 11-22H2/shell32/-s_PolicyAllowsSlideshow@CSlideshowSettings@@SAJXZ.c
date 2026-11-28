/*
 * XREFs of ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ @ 0x1800C4754
 * Callers:
 *     ?GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z @ 0x1800C4714 (-GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z.c)
 *     ?Save@CSlideshowSettings@@QEAAJXZ @ 0x18069BA70 (-Save@CSlideshowSettings@@QEAAJXZ.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180041DE0 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800C4BC8 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     RtlULongLongAdd @ 0x1800C4C00 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800C4C20 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800C4C40 (StringCchLengthW.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800CE870 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800D1FDC (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180168BC8 (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 CSlideshowSettings::s_PolicyAllowsSlideshow(void)
{
  unsigned int v0; // esi
  void *v1; // r12
  unsigned int v3; // r13d
  void *v4; // rbx
  int v5; // r14d
  int v6; // ebx
  void *v7; // r15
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
  int v23; // eax
  int v24; // eax
  unsigned int v25; // r11d
  int v26; // r9d
  int v27; // eax
  int v28; // r9d
  unsigned int v29; // esi
  HANDLE v30; // rax
  void *v31; // rax
  void *v32; // r13
  unsigned int v33; // r10d
  unsigned int v34; // r11d
  _DWORD *v35; // rax
  int v36; // r10d
  void *v37; // rsi
  HANDLE v38; // rax
  void *v39; // rsi
  HANDLE v40; // rax
  HANDLE v41; // rax
  HANDLE v42; // rax
  void *v43; // r12
  void *v44; // r15
  HANDLE v45; // rax
  _OWORD *v46; // rax
  HANDLE v47; // rax
  _QWORD *v48; // rax
  void *v49; // r13
  int v50; // eax
  int v51; // r10d
  int v52; // eax
  int v53; // r10d
  int v54; // eax
  int v55; // r10d
  unsigned int v56; // esi
  HANDLE v57; // rax
  void *v58; // rax
  unsigned int v59; // r10d
  _DWORD *v60; // r11
  _DWORD *v61; // rax
  int v62; // r11d
  void *v63; // r11
  int v64; // r9d
  int v65; // eax
  unsigned int v66; // r11d
  int v67; // r10d
  unsigned int *v68; // rax
  __int64 v69; // rdx
  int v70; // r9d
  unsigned int v71; // r10d
  unsigned int v72; // r11d
  int v73; // eax
  int v74; // eax
  LPVOID v75; // r11
  int v76; // r10d
  unsigned int *v77; // r11
  __int64 v78; // r11
  int v79; // eax
  unsigned int v80; // r10d
  unsigned int v81; // ecx
  unsigned int v82; // r9d
  unsigned int *v83; // r11
  int v84; // eax
  size_t v85; // rdx
  int v86; // r10d
  unsigned int v87; // r10d
  LPVOID v88; // r11
  int v89; // eax
  int v90; // eax
  _QWORD *v91; // rax
  size_t v92; // rcx
  unsigned int *v93; // r9
  __int64 v94; // r9
  unsigned int v95; // r10d
  _DWORD *v96; // r9
  unsigned int *v97; // r9
  __int64 v98; // r9
  _DWORD *v99; // r9
  __int64 v100; // r11
  void *v101; // rcx
  int v102; // eax
  LPVOID v103; // r11
  int v104; // r10d
  DirectUI *v105; // rsi
  _DWORD *v106; // rax
  unsigned int *v107; // r9
  __int64 v108; // r9
  unsigned int v109; // r10d
  _DWORD *v110; // r9
  unsigned int *v111; // r9
  __int64 v112; // r9
  unsigned int v113; // r10d
  _DWORD *v114; // r9
  _DWORD *v115; // rax
  __int64 v116; // rcx
  unsigned int v117; // r9d
  unsigned int v118; // r11d
  unsigned int v119; // r11d
  unsigned int v120; // r11d
  unsigned int v121; // r11d
  int v122; // r9d
  unsigned __int64 v123; // rdx
  int v124; // r9d
  int v125; // r14d
  unsigned int v126; // ecx
  unsigned int v127; // esi
  HANDLE v128; // rax
  void *v129; // rcx
  int v130; // eax
  int v131; // r11d
  HANDLE v132; // rax
  unsigned __int64 v133; // r14
  void *v134; // rax
  unsigned int v135; // r11d
  size_t v136; // rdx
  unsigned __int8 v137; // al
  unsigned __int64 v138; // rcx
  size_t v139; // rcx
  int v140; // r14d
  DirectUI *v141; // r9
  unsigned int v142; // r8d
  int v143; // r14d
  char v144; // bl
  unsigned int v145; // eax
  int v146; // edx
  int v147; // ecx
  _BYTE *v148; // rdx
  unsigned int v149; // r14d
  unsigned int v150; // ecx
  unsigned int v151; // edi
  int v152; // esi
  char v153; // r9
  unsigned int v154; // r8d
  size_t v155; // rdi
  _BYTE *v156; // r15
  int v157; // esi
  unsigned __int8 *v158; // rdx
  int v159; // r12d
  int v160; // eax
  int v161; // r9d
  int v162; // r8d
  int v163; // r14d
  int v164; // r11d
  int v165; // edx
  int v166; // r11d
  int v167; // r14d
  int v168; // r11d
  int v169; // r14d
  unsigned int v170; // r11d
  int v171; // r14d
  int v172; // r11d
  int v173; // r14d
  int v174; // r11d
  int v175; // r14d
  int v176; // r11d
  unsigned int v177; // r14d
  unsigned int v178; // r11d
  int v179; // r14d
  int v180; // r11d
  int v181; // r14d
  unsigned int v182; // r11d
  int v183; // r14d
  int v184; // r11d
  int v185; // r14d
  int v186; // r11d
  unsigned int v187; // r14d
  int v188; // r11d
  unsigned int v189; // ecx
  int v190; // r11d
  int v191; // r14d
  int v192; // r11d
  int v193; // r14d
  int v194; // r11d
  int v195; // r14d
  int v196; // r11d
  int v197; // r14d
  HANDLE v198; // rax
  _DWORD *v199; // rax
  int v200; // r14d
  void *v201; // rax
  int v202; // r14d
  HANDLE v203; // rax
  LPVOID v204; // rdx
  int v205; // eax
  _QWORD *v206; // rax
  void *v207; // rcx
  _QWORD *v208; // r14
  HANDLE v209; // rax
  LPVOID v210; // rax
  _OWORD *v211; // rcx
  HANDLE v212; // rax
  LPVOID v213; // rax
  _QWORD *v214; // rax
  HANDLE v215; // rax
  HANDLE v216; // rax
  HANDLE v217; // rax
  HANDLE v218; // rax
  LPVOID v219; // rdx
  HANDLE v220; // rax
  _QWORD *v221; // rax
  HANDLE v222; // rax
  HANDLE v223; // rax
  HANDLE v224; // rax
  HANDLE v225; // rax
  unsigned int *v226; // r9
  __int64 v227; // rdx
  unsigned int v228; // ecx
  unsigned int v229; // r11d
  int v230; // r14d
  __int64 v231; // r9
  __int64 v232; // r9
  unsigned int v233; // esi
  HANDLE v234; // rax
  _DWORD *v235; // rax
  int v236; // eax
  const void **v237; // r9
  size_t v238; // rcx
  _DWORD *v239; // r9
  LPVOID v240; // rcx
  __int64 v241; // r9
  size_t v242; // r10
  _DWORD *v243; // r9
  LPVOID v244; // rcx
  __int64 v245; // r9
  size_t v246; // r10
  HANDLE v247; // rax
  int v248; // eax
  unsigned int v249; // ecx
  void *v250; // r9
  void *v251; // r10
  unsigned int v252; // eax
  void *v253; // r9
  void *v254; // r10
  _DWORD *v255; // rcx
  unsigned int v256; // r11d
  _DWORD *v257; // rcx
  int v258; // r11d
  unsigned int v259; // ecx
  void *v260; // r9
  void *v261; // r10
  unsigned int v262; // r11d
  unsigned int v263; // r14d
  HANDLE v264; // rax
  void *v265; // rax
  void *v266; // r11
  void *v267; // rax
  HANDLE v268; // rax
  _QWORD *v269; // rsi
  HANDLE v270; // rax
  HANDLE v271; // rax
  HANDLE v272; // rax
  HANDLE v273; // rax
  void *v274; // rsi
  HANDLE v275; // rax
  void *v276; // rsi
  HANDLE v277; // rax
  _QWORD *v278; // rsi
  HANDLE v279; // rax
  HANDLE v280; // rax
  HANDLE v281; // rax
  HANDLE v282; // rax
  void *v283; // rsi
  HANDLE v284; // rax
  int v285; // r9d
  __int64 v286; // r11
  int *v287; // rax
  FARPROC ProcAddress; // rax
  int v289; // eax
  unsigned int v290; // edx
  void *v291; // r9
  void *v292; // rcx
  void *v293; // rax
  size_t v294; // r8
  void *v295; // r10
  void *v296; // r11
  signed int LastError; // eax
  void *v298; // r10
  size_t v299; // r14
  void *v300; // r9
  SIZE_T v301; // rcx
  char *v302; // r8
  unsigned int v303; // ecx
  unsigned __int64 v304; // rax
  unsigned int v305; // r8d
  HANDLE v306; // rax
  _DWORD *v307; // r8
  int v308; // r14d
  HANDLE v309; // rax
  void *v310; // rcx
  void *v311; // r9
  HANDLE v312; // rax
  void *v313; // rcx
  void *v314; // rdx
  void *v315; // rax
  void *v316; // rcx
  size_t v317; // rax
  unsigned int v318; // r14d
  HANDLE v319; // rax
  void *v320; // rcx
  _QWORD *v321; // rax
  HANDLE v322; // rax
  HANDLE v323; // rax
  HANDLE v324; // rax
  HANDLE v325; // rax
  unsigned int *v326; // r9
  _QWORD *v327; // rsi
  void *v328; // r14
  HANDLE v329; // rax
  void *v330; // r14
  HANDLE v331; // rax
  void *v332; // r14
  HANDLE v333; // rax
  HANDLE v334; // rax
  char v335; // r14
  DirectUI *v336; // r11
  int v337; // eax
  SIZE_T v338; // r9
  void *v339; // r10
  size_t v340; // rcx
  int v341; // r11d
  unsigned __int8 *v342; // rdi
  int v343; // ecx
  int v344; // ecx
  int v345; // ecx
  unsigned int v346; // r14d
  int v347; // ecx
  int v348; // r9d
  unsigned int v349; // ebx
  unsigned int v350; // r8d
  _BYTE *v351; // rdx
  char v352; // r10
  _BYTE *v353; // r12
  int v354; // ebx
  unsigned __int8 *v355; // r15
  int v356; // r11d
  int v357; // esi
  unsigned int v358; // r13d
  unsigned __int64 v359; // r10
  int v360; // eax
  int v361; // r9d
  int v362; // r8d
  int v363; // ecx
  int v364; // r9d
  int v365; // r14d
  int v366; // r8d
  int v367; // ebx
  int v368; // r14d
  unsigned int v369; // ebx
  int v370; // r14d
  int v371; // ebx
  unsigned int v372; // r14d
  int v373; // ebx
  int v374; // r14d
  int v375; // ebx
  unsigned int v376; // r14d
  int v377; // ebx
  int v378; // r14d
  unsigned int v379; // ebx
  int v380; // r14d
  int v381; // ebx
  int v382; // r14d
  int v383; // ebx
  int v384; // r14d
  int v385; // ebx
  int v386; // r14d
  int v387; // ebx
  unsigned int v388; // r14d
  int v389; // ebx
  int v390; // edx
  int v391; // ecx
  int v392; // ebx
  int v393; // edx
  int v394; // r14d
  int v395; // r14d
  int v396; // ebx
  int v397; // r14d
  int v398; // ebx
  int v399; // r14d
  int v400; // ebx
  unsigned __int64 i; // rcx
  int v402; // r14d
  void *v403; // r11
  void *v404; // r9
  void *v405; // r9
  void *v406; // r10
  void *v407; // r11
  void *v408; // r11
  void *v409; // r9
  void *v410; // r10
  void *v411; // r10
  void *v412; // r10
  void *v413; // r9
  void *v414; // r11
  void *v415; // rax
  void *v416; // r9
  void *v417; // r11
  SIZE_T v418; // r10
  SIZE_T v419; // rcx
  unsigned int *v420; // rcx
  void *v421; // r10
  void *v422; // r11
  void *v423; // r9
  SIZE_T v424; // rdx
  unsigned int v425; // edx
  HANDLE v426; // rax
  void *v427; // rcx
  LPVOID v428; // rcx
  unsigned int v429; // r10d
  int v430; // r9d
  int v431; // r9d
  __int64 v432; // r11
  size_t *v433; // rax
  LPVOID v434; // rcx
  unsigned int v435; // r10d
  int v436; // r9d
  int v437; // r9d
  __int64 v438; // r11
  _DWORD *v439; // rax
  LPVOID v440; // rcx
  unsigned int v441; // r10d
  int v442; // r9d
  int v443; // r9d
  __int64 v444; // r11
  DirectUI *v445; // rax
  LPVOID v446; // rcx
  unsigned int v447; // r10d
  int v448; // r9d
  int v449; // r9d
  int v450; // r11d
  _DWORD *v451; // rax
  _DWORD *v452; // rcx
  int v453; // r11d
  int v454; // eax
  int v455; // r11d
  int *v456; // rax
  unsigned int *v457; // r9
  __int64 v458; // r9
  unsigned int v459; // r11d
  unsigned int *v460; // r9
  unsigned int v461; // r10d
  unsigned int *v462; // r10
  __int64 v463; // r10
  unsigned int v464; // r9d
  _DWORD *v465; // r10
  int v466; // r9d
  unsigned int *v467; // r10
  __int64 v468; // r10
  unsigned int v469; // r9d
  _DWORD *v470; // r10
  _QWORD *v471; // rax
  DirectUI *v472; // rcx
  __int64 v473; // rcx
  unsigned int v474; // r9d
  unsigned __int8 *v475; // r13
  unsigned __int64 v476; // rdx
  int v477; // esi
  unsigned int v478; // r9d
  unsigned int v479; // ecx
  unsigned int v480; // esi
  HANDLE v481; // rax
  _DWORD *v482; // rax
  int v483; // eax
  DirectUI *v484; // r9
  size_t v485; // rcx
  int v486; // eax
  DirectUI *v487; // r9
  HANDLE v488; // rax
  int v489; // esi
  unsigned __int64 v490; // rsi
  unsigned __int8 v491; // al
  unsigned __int64 v492; // rcx
  SIZE_T v493; // rcx
  int v494; // esi
  unsigned __int8 *v495; // r8
  unsigned int v496; // r11d
  unsigned int v497; // edx
  int v498; // ecx
  int v499; // esi
  char v500; // bl
  int v501; // r9d
  _BYTE *v502; // rdi
  unsigned int v503; // esi
  int v504; // r8d
  unsigned int v505; // ecx
  unsigned int v506; // r9d
  char v507; // al
  size_t v508; // rdi
  _BYTE *v509; // r15
  int v510; // r13d
  unsigned __int8 *v511; // rdx
  int v512; // r12d
  int v513; // eax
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
  unsigned int v533; // r11d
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
  unsigned int *v552; // rbx
  int v553; // esi
  HANDLE v554; // rax
  void *v555; // rax
  HANDLE v556; // rax
  _OWORD *v557; // rax
  HANDLE v558; // rax
  _QWORD *v559; // rax
  HANDLE v560; // rax
  _QWORD *v561; // rax
  HANDLE v562; // rax
  HANDLE v563; // rax
  HANDLE v564; // rax
  HANDLE v565; // rax
  __int64 v566; // rdx
  int v567; // esi
  unsigned int v568; // r10d
  unsigned int v569; // r10d
  HANDLE v570; // rax
  HANDLE v571; // rax
  HANDLE v572; // rax
  HANDLE v573; // rax
  unsigned int v574; // ebx
  HANDLE v575; // rax
  _DWORD *v576; // rax
  int v577; // eax
  const void **v578; // r9
  void *v579; // rcx
  LPVOID v580; // rcx
  int v581; // eax
  void *v582; // r10
  LPVOID v583; // rcx
  int v584; // eax
  void *v585; // r10
  HANDLE v586; // rax
  int v587; // eax
  unsigned int v588; // ecx
  void *v589; // r10
  unsigned int v590; // eax
  HANDLE v591; // rax
  _QWORD *v592; // rbx
  void *v593; // rdi
  HANDLE v594; // rax
  void *v595; // rdi
  HANDLE v596; // rax
  void *v597; // rdi
  HANDLE v598; // rax
  HANDLE v599; // rax
  void *v600; // rbx
  HANDLE v601; // rax
  void *v602; // rbx
  HANDLE v603; // rax
  _QWORD *v604; // rbx
  void *v605; // rdi
  HANDLE v606; // rax
  void *v607; // rdi
  HANDLE v608; // rax
  void *v609; // rdi
  HANDLE v610; // rax
  HANDLE v611; // rax
  void *v612; // rbx
  HANDLE v613; // rax
  _DWORD *v614; // rbx
  unsigned int v615; // r9d
  void *v616; // r10
  int *v617; // rax
  void *v618; // rcx
  unsigned int v619; // ebx
  unsigned int v620; // r10d
  unsigned int v621; // r9d
  void *v622; // rsi
  HANDLE v623; // rax
  void *v624; // rbx
  HANDLE v625; // rax
  HANDLE v626; // rax
  HANDLE v627; // rax
  void *v628; // r10
  _DWORD *v629; // rcx
  unsigned int v630; // r10d
  int v631; // r11d
  _DWORD *v632; // rcx
  int v633; // r10d
  int v634; // r11d
  unsigned int v635; // ecx
  unsigned int v636; // r10d
  void *v637; // r9
  unsigned int v638; // esi
  HANDLE v639; // rax
  void *v640; // rax
  void *v641; // rbx
  FARPROC v642; // rax
  int v643; // eax
  unsigned int v644; // edx
  unsigned __int8 *v645; // r8
  size_t v646; // r11
  void *v647; // rcx
  void *v648; // r9
  signed int v649; // eax
  SIZE_T v650; // rsi
  void *v651; // r9
  void *v652; // rbx
  _DWORD *v653; // rdi
  SIZE_T v654; // r11
  _DWORD *v655; // rcx
  unsigned int v656; // eax
  unsigned int v657; // r8d
  unsigned int v658; // ecx
  HANDLE v659; // rax
  _DWORD *v660; // rdx
  int v661; // esi
  HANDLE v662; // rax
  void *v663; // rcx
  void *v664; // r8
  HANDLE v665; // rax
  void *v666; // rcx
  void *v667; // rcx
  void *v668; // rax
  size_t v669; // rax
  unsigned int v670; // esi
  HANDLE v671; // rax
  void *v672; // rcx
  _QWORD *v673; // rax
  HANDLE v674; // rax
  HANDLE v675; // rax
  HANDLE v676; // rax
  HANDLE v677; // rax
  unsigned int *v678; // r11
  _QWORD *v679; // rbx
  void *v680; // rsi
  HANDLE v681; // rax
  void *v682; // rsi
  HANDLE v683; // rax
  void *v684; // rsi
  HANDLE v685; // rax
  HANDLE v686; // rax
  char v687; // si
  DirectUI *v688; // r9
  size_t v689; // rdx
  unsigned __int8 v690; // al
  void *v691; // r11
  size_t v692; // r8
  int v693; // r9d
  int v694; // r14d
  unsigned __int8 *v695; // rsi
  int v696; // r10d
  int v697; // ecx
  unsigned int v698; // ecx
  unsigned int v699; // r10d
  int v700; // eax
  unsigned int v701; // esi
  int v702; // edi
  int v703; // r8d
  _BYTE *v704; // rdx
  char v705; // bl
  int v706; // r14d
  _BYTE *v707; // r13
  int v708; // ebx
  unsigned __int8 *v709; // r12
  unsigned __int64 v710; // r11
  int v711; // eax
  int v712; // r15d
  int v713; // r10d
  int v714; // r9d
  int v715; // ecx
  int v716; // r10d
  int v717; // esi
  int v718; // r9d
  unsigned int v719; // r8d
  int v720; // esi
  unsigned int v721; // r8d
  int v722; // esi
  int v723; // r8d
  unsigned int v724; // esi
  int v725; // r8d
  int v726; // esi
  int v727; // r8d
  unsigned int v728; // esi
  int v729; // r8d
  int v730; // esi
  unsigned int v731; // eax
  int v732; // esi
  int v733; // eax
  int v734; // esi
  int v735; // eax
  unsigned int v736; // esi
  int v737; // eax
  int v738; // esi
  int v739; // eax
  unsigned int v740; // esi
  int v741; // ecx
  int v742; // eax
  int v743; // edx
  int v744; // esi
  int v745; // esi
  int v746; // eax
  int v747; // esi
  int v748; // eax
  int v749; // esi
  int v750; // eax
  unsigned __int64 j; // rcx
  void *v752; // r10
  void *v753; // rdi
  int v754; // esi
  void *v755; // r9
  void *v756; // r10
  int v757; // eax
  void *v758; // r8
  void *v759; // r9
  void *v760; // r10
  int v761; // eax
  void *v762; // r9
  void *v763; // r10
  SIZE_T v764; // rcx
  void *v765; // r10
  void *v766; // rdi
  unsigned int *v767; // rcx
  int v768; // eax
  void *v769; // r9
  void *v770; // r11
  void *v771; // r10
  HANDLE v772; // rax
  LPVOID v773; // rbx
  DirectUI *v774; // rdi
  int v775; // [rsp+38h] [rbp-D0h]
  int v776; // [rsp+38h] [rbp-D0h]
  SIZE_T v777; // [rsp+38h] [rbp-D0h]
  int v778; // [rsp+38h] [rbp-D0h]
  void *v779; // [rsp+38h] [rbp-D0h]
  void *v780; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v781; // [rsp+48h] [rbp-C0h]
  SIZE_T dwBytes; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 v783; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID v784; // [rsp+60h] [rbp-A8h]
  LPVOID v785; // [rsp+68h] [rbp-A0h]
  size_t v786; // [rsp+70h] [rbp-98h] BYREF
  __int64 v787; // [rsp+78h] [rbp-90h]
  LPVOID v788; // [rsp+80h] [rbp-88h]
  LPVOID v789; // [rsp+88h] [rbp-80h] BYREF
  SIZE_T v790; // [rsp+90h] [rbp-78h] BYREF
  size_t v791; // [rsp+98h] [rbp-70h] BYREF
  LPVOID v792; // [rsp+A0h] [rbp-68h]
  LPVOID v793; // [rsp+A8h] [rbp-60h]
  unsigned __int64 v794; // [rsp+B0h] [rbp-58h]
  DirectUI *v795; // [rsp+B8h] [rbp-50h] BYREF
  size_t pcchLength; // [rsp+C0h] [rbp-48h] BYREF
  void *v797; // [rsp+C8h] [rbp-40h] BYREF
  LPVOID v798; // [rsp+D0h] [rbp-38h]
  size_t Size; // [rsp+D8h] [rbp-30h] BYREF
  LPVOID lpMem; // [rsp+E0h] [rbp-28h]
  LPVOID v801; // [rsp+E8h] [rbp-20h]
  SIZE_T v802; // [rsp+F0h] [rbp-18h]
  size_t v803; // [rsp+F8h] [rbp-10h] BYREF
  void *v804; // [rsp+100h] [rbp-8h] BYREF
  LPVOID Src; // [rsp+108h] [rbp+0h]
  SIZE_T v806; // [rsp+110h] [rbp+8h] BYREF
  SIZE_T v807; // [rsp+118h] [rbp+10h]
  SIZE_T v808; // [rsp+120h] [rbp+18h] BYREF
  unsigned int v809; // [rsp+128h] [rbp+20h] BYREF
  size_t v810; // [rsp+130h] [rbp+28h] BYREF
  LPVOID v811; // [rsp+138h] [rbp+30h]
  SIZE_T v812; // [rsp+140h] [rbp+38h] BYREF
  size_t v813; // [rsp+148h] [rbp+40h] BYREF
  void *v814; // [rsp+150h] [rbp+48h]
  int v815; // [rsp+158h] [rbp+50h]
  int v816; // [rsp+15Ch] [rbp+54h]
  unsigned int v817; // [rsp+160h] [rbp+58h] BYREF
  unsigned int v818; // [rsp+164h] [rbp+5Ch] BYREF
  LPVOID v819[2]; // [rsp+168h] [rbp+60h]
  unsigned int v820; // [rsp+178h] [rbp+70h] BYREF
  unsigned int v821; // [rsp+17Ch] [rbp+74h] BYREF
  LPVOID v822[2]; // [rsp+180h] [rbp+78h]
  unsigned int v823; // [rsp+190h] [rbp+88h] BYREF
  int v824; // [rsp+194h] [rbp+8Ch]
  unsigned int v825; // [rsp+198h] [rbp+90h] BYREF
  int *v826; // [rsp+1A0h] [rbp+98h] BYREF
  void *v827; // [rsp+1A8h] [rbp+A0h]
  int v828; // [rsp+1B0h] [rbp+A8h]
  unsigned int v829; // [rsp+1C4h] [rbp+BCh]
  HMODULE phModule; // [rsp+1C8h] [rbp+C0h] BYREF
  HMODULE hModule; // [rsp+1D0h] [rbp+C8h] BYREF
  _QWORD v832[2]; // [rsp+1E0h] [rbp+D8h] BYREF
  int v833; // [rsp+1F0h] [rbp+E8h]
  unsigned int v834; // [rsp+1F4h] [rbp+ECh]
  int v835; // [rsp+1F8h] [rbp+F0h]
  _QWORD v836[2]; // [rsp+200h] [rbp+F8h] BYREF
  int v837; // [rsp+210h] [rbp+108h]
  unsigned int v838; // [rsp+214h] [rbp+10Ch]
  int v839; // [rsp+218h] [rbp+110h]
  __int64 v840; // [rsp+230h] [rbp+128h]
  __int64 v841; // [rsp+238h] [rbp+130h]
  __int64 v842; // [rsp+250h] [rbp+148h]
  LPVOID v843; // [rsp+260h] [rbp+158h] BYREF
  LPVOID v844; // [rsp+268h] [rbp+160h] BYREF
  LPVOID v845; // [rsp+270h] [rbp+168h] BYREF

  v0 = 1;
  v1 = 0LL;
  if ( GetSystemMetrics(67) )
    return v0;
  v826 = 0LL;
  v3 = 0;
  v816 = 0;
  v824 = 0;
  v810 = 0LL;
  LODWORD(v781) = 0;
  v827 = LocalAlloc(0x40u, 4uLL);
  v4 = v827;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v810);
  if ( !v4 )
  {
    v810 = 0LL;
    v5 = -2147024882;
LABEL_14:
    v6 = (int)v789;
    goto LABEL_15;
  }
  v810 = (size_t)v4;
  lpMem = 0LL;
  *(_OWORD *)v819 = 0LL;
  v7 = 0LL;
  ProcessHeap = GetProcessHeap();
  v9 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v809 = -1;
  v815 = 56;
  if ( !v9 )
  {
    v5 = -1073741801;
    v775 = -1073741801;
    goto LABEL_47;
  }
  v7 = v9;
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
    v5 = -1073741801;
    v3 = 0;
    v775 = -1073741801;
    goto LABEL_47;
  }
  *v11 = qword_180824B20;
  v803 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v13 = RtlUIntAdd(4LL, 4LL, &v783);
  v14 = 0;
  v775 = v13;
  v5 = v13;
  if ( v13 < 0 )
  {
    v1 = v12;
LABEL_544:
    v3 = v14;
    goto LABEL_47;
  }
  v15 = RtlUIntAdd(0LL, (unsigned int)v783, &dwBytes);
  v1 = v12;
  v5 = v15 | 0x10000000;
  v775 = v15 | 0x10000000;
  if ( v15 < 0 )
    goto LABEL_46;
  v775 = RtlUIntAdd(v16, 160LL, &v783);
  v5 = v775;
  if ( v775 < 0 )
    goto LABEL_544;
  v17 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v783, &dwBytes);
  v5 = v17 | 0x10000000;
  v775 = v17 | 0x10000000;
  if ( v17 < 0 )
    goto LABEL_46;
  v775 = RtlUIntAdd(v18, v18 + 4, &v783);
  v5 = v775;
  if ( v775 < 0 )
    goto LABEL_544;
  v19 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v783, &dwBytes);
  v5 = v19 | 0x10000000;
  v775 = v19 | 0x10000000;
  if ( v19 < 0 )
    goto LABEL_46;
  v775 = RtlUIntAdd(v20, v20 + 4, &v783);
  v5 = v775;
  if ( v775 < 0 )
    goto LABEL_544;
  v21 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v783, &dwBytes);
  v5 = v21 | 0x10000000;
  v775 = v21 | 0x10000000;
  if ( v21 < 0 )
    goto LABEL_46;
  if ( StringCchLengthW(L"Personalization-Enabled", v22, &pcchLength) < 0 )
    goto LABEL_39;
  v775 = RtlUIntAdd(4LL, (unsigned int)(2 * (pcchLength + 1)), &v783);
  v5 = v775;
  if ( v775 < 0 )
    goto LABEL_46;
  v23 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v783, &dwBytes);
  v5 = v23 | 0x10000000;
  v775 = v23 | 0x10000000;
  if ( v23 < 0 )
    goto LABEL_46;
  v775 = RtlUIntAdd(4LL, 4LL, &v783);
  v5 = v775;
  if ( v775 < 0 )
    goto LABEL_542;
  v24 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v783, &dwBytes);
  v5 = v26 | v24;
  v775 = v26 | v24;
  if ( (v26 | v24) < 0 )
    goto LABEL_46;
  v775 = RtlUIntAdd(v25, v25, &v783);
  v5 = v775;
  if ( v775 < 0 )
  {
LABEL_542:
    v3 = 0;
    goto LABEL_47;
  }
  v27 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v783, &dwBytes);
  v5 = v28 | v27;
  v775 = v28 | v27;
  if ( (v28 | v27) < 0 )
    goto LABEL_46;
  HIDWORD(Size) = dwBytes;
  v29 = dwBytes;
  v30 = GetProcessHeap();
  v31 = HeapAlloc(v30, 8u, v29);
  if ( !v31 )
  {
    v5 = -1073741801;
LABEL_45:
    v775 = v5;
    goto LABEL_46;
  }
  lpMem = v31;
  LODWORD(Size) = 0;
  v793 = v12;
  v845 = v31;
  v32 = v827;
  v786 = (size_t)v31;
  LODWORD(dwBytes) = 8;
  v792 = v7;
  v844 = v827;
  v775 = RtlULongLongAdd(v31, 4LL, &v797);
  v5 = v775;
  if ( v775 < 0 )
    goto LABEL_46;
  if ( (char *)v845 + 8 > (char *)lpMem + HIDWORD(Size) )
  {
    v5 = -1073741789;
    v3 = v33;
    v775 = -1073741789;
    goto LABEL_47;
  }
  v35 = v797;
  *(_DWORD *)v845 = 4;
  *v35 = 0;
  v36 = Size + 1;
  LODWORD(Size) = Size + 1;
  if ( !v34 )
    goto LABEL_44;
  if ( !lpMem )
  {
    v65 = RtlUIntAdd(4LL, v34, &v783);
    v66 = 0;
    v775 = v65;
    v5 = v65;
    if ( v65 < 0 )
      goto LABEL_187;
    v5 = RtlUIntAdd(HIDWORD(Size), (unsigned int)v783, (char *)&Size + 4);
    v775 = v5;
    if ( v5 >= 0 )
    {
      v67 = Size + 1;
      LODWORD(Size) = Size + 1;
      goto LABEL_91;
    }
    goto LABEL_46;
  }
  v68 = (unsigned int *)lpMem;
  v780 = lpMem;
  v786 = (size_t)lpMem;
  LODWORD(v794) = 0;
  if ( !v36 )
    goto LABEL_85;
  while ( 1 )
  {
    v69 = *v68;
    v801 = v7;
    v775 = RtlUIntAdd(4LL, v69, &v783);
    v5 = v775;
    if ( v775 < 0 )
      goto LABEL_46;
    v775 = RtlULongLongAdd(v780, (unsigned int)v783, &v786);
    v5 = v775;
    if ( v775 < 0 )
    {
      v7 = v801;
      goto LABEL_46;
    }
    LODWORD(v794) = v794 + 1;
    if ( (unsigned int)v794 >= v71 )
      break;
    v68 = (unsigned int *)v786;
    v780 = (void *)v786;
  }
  v792 = v7;
  v68 = (unsigned int *)v786;
  v780 = (void *)v786;
  v793 = v1;
  LODWORD(dwBytes) = v70;
  v844 = v32;
LABEL_85:
  v775 = RtlULongLongAdd(v68, 4LL, &v797);
  v5 = v775;
  if ( v775 < 0 )
  {
LABEL_46:
    v3 = v781;
    goto LABEL_47;
  }
  if ( (char *)v780 + v72 + 4 > (char *)lpMem + HIDWORD(Size) )
    goto LABEL_89;
  *(_DWORD *)v780 = v72;
  memcpy_0(v797, v7, v72);
  v67 = Size + 1;
  LODWORD(Size) = Size + 1;
LABEL_91:
  if ( v1 )
  {
    if ( (_DWORD)dwBytes )
      goto LABEL_95;
    goto LABEL_44;
  }
  if ( (_DWORD)dwBytes )
    goto LABEL_44;
LABEL_95:
  if ( !lpMem )
  {
    v73 = RtlUIntAdd(4LL, (unsigned int)dwBytes, &v783);
    v66 = 0;
    v775 = v73;
    v5 = v73;
    if ( v73 < 0 )
      goto LABEL_187;
    v74 = RtlUIntAdd(HIDWORD(Size), (unsigned int)v783, (char *)&Size + 4);
    v76 = Size;
    v5 = v74;
    v775 = v74;
    if ( v74 >= 0 )
      goto LABEL_100;
LABEL_111:
    if ( v5 >= 0 )
      goto LABEL_112;
    goto LABEL_46;
  }
  v77 = (unsigned int *)lpMem;
  v786 = (size_t)lpMem;
  LODWORD(v794) = 0;
  if ( !v67 )
    goto LABEL_106;
  do
  {
    v775 = RtlUIntAdd(4LL, *v77, &v783);
    v5 = v775;
    if ( v775 < 0 )
      goto LABEL_46;
    v79 = RtlULongLongAdd(v78, (unsigned int)v783, &v786);
    v81 = 0;
    v775 = v79;
    v5 = v79;
    if ( v79 < 0 )
    {
LABEL_540:
      v3 = v81;
      goto LABEL_47;
    }
    v77 = (unsigned int *)v786;
    LODWORD(v794) = v794 + 1;
  }
  while ( (unsigned int)v794 < v80 );
  v793 = v1;
  v792 = v7;
  v844 = v32;
LABEL_106:
  v775 = RtlULongLongAdd(v77, 4LL, &v797);
  v5 = v775;
  if ( v775 < 0 )
  {
    v75 = 0LL;
    goto LABEL_111;
  }
  if ( (char *)v83 + v82 + 4 > (char *)lpMem + HIDWORD(Size) )
    goto LABEL_89;
  *v83 = v82;
  v75 = 0LL;
  if ( v1 )
  {
    memcpy_0(v797, v1, v82);
    v75 = 0LL;
  }
  v76 = Size;
LABEL_100:
  LODWORD(Size) = ++v76;
LABEL_112:
  if ( lpMem != v75 )
  {
    v93 = (unsigned int *)lpMem;
    v786 = (size_t)lpMem;
    LODWORD(v794) = (_DWORD)v75;
    if ( v76 )
    {
      do
      {
        v775 = RtlUIntAdd(4LL, *v93, &v783);
        v5 = v775;
        if ( v775 < 0 )
          goto LABEL_46;
        v775 = RtlULongLongAdd(v94, (unsigned int)v783, &v786);
        v5 = v775;
        if ( v775 < 0 )
          goto LABEL_46;
        v93 = (unsigned int *)v786;
        LODWORD(v794) = v794 + 1;
      }
      while ( (unsigned int)v794 < v95 );
      v793 = v1;
      v792 = v7;
      v844 = v32;
    }
    v775 = RtlULongLongAdd(v93, 4LL, &v797);
    v5 = v775;
    if ( v775 < 0 )
    {
LABEL_115:
      if ( v5 >= 0 )
        goto LABEL_116;
      goto LABEL_46;
    }
    if ( v96 + 3 <= (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
    {
      v91 = v797;
      v92 = v803;
      *v96 = 8;
      *v91 = v92;
      v86 = Size;
      goto LABEL_123;
    }
    goto LABEL_89;
  }
  v775 = RtlUIntAdd(4LL, 8LL, &v783);
  v5 = v775;
  if ( v775 < 0 )
    goto LABEL_46;
  v84 = RtlUIntAdd(HIDWORD(Size), (unsigned int)v783, (char *)&Size + 4);
  v86 = Size;
  v5 = v84;
  v775 = v84;
  if ( v84 < 0 )
    goto LABEL_115;
LABEL_123:
  LODWORD(Size) = v86 + 1;
LABEL_116:
  if ( StringCchLengthW(L"Personalization-Enabled", v85, &v786) < 0 )
  {
LABEL_39:
    v5 = -1073741762;
    goto LABEL_45;
  }
  v775 = RtlULongLongAdd(v786, 1LL, &v786);
  v5 = v775;
  if ( v775 < 0 )
    goto LABEL_143;
  if ( !(2 * (_DWORD)v786) )
  {
    v5 = -1073741811;
    goto LABEL_141;
  }
  if ( lpMem )
  {
    v97 = (unsigned int *)lpMem;
    v786 = (size_t)lpMem;
    LODWORD(v794) = 0;
    if ( v87 )
    {
      do
      {
        v775 = RtlUIntAdd(4LL, *v97, &v783);
        v5 = v775;
        if ( v775 < 0 )
          goto LABEL_142;
        v775 = RtlULongLongAdd(v98, (unsigned int)v783, &v786);
        v5 = v775;
        if ( v775 < 0 )
          goto LABEL_142;
        v97 = (unsigned int *)v786;
        LODWORD(v794) = v794 + 1;
      }
      while ( (unsigned int)v794 < v87 );
    }
    v775 = RtlULongLongAdd(v97, 4LL, &v797);
    v5 = v775;
    if ( v775 >= 0 )
    {
      if ( (char *)v99 + v100 + 4 > (char *)lpMem + HIDWORD(Size) )
      {
        v5 = -1073741789;
LABEL_141:
        v775 = v5;
        goto LABEL_142;
      }
      v101 = v797;
      *v99 = v100;
      memcpy_0(v101, L"Personalization-Enabled", (unsigned int)v100);
      v87 = Size + 1;
      LODWORD(Size) = Size + 1;
    }
LABEL_142:
    v88 = 0LL;
    goto LABEL_143;
  }
  v89 = RtlUIntAdd(4LL, (unsigned int)(2 * v786), &v783);
  v88 = 0LL;
  v775 = v89;
  v5 = v89;
  if ( v89 >= 0 )
  {
    v90 = RtlUIntAdd(HIDWORD(Size), (unsigned int)v783, (char *)&Size + 4);
    v87 = Size;
    v5 = v90;
    v775 = v90;
    if ( v90 >= 0 )
    {
      v87 = Size + 1;
      v775 = (int)v88;
      LODWORD(Size) = Size + 1;
      v5 = (int)v88;
    }
  }
LABEL_143:
  if ( v5 < 0 )
    goto LABEL_46;
  if ( lpMem != v88 )
  {
    v107 = (unsigned int *)lpMem;
    v786 = (size_t)lpMem;
    LODWORD(v794) = (_DWORD)v88;
    if ( v87 )
    {
      do
      {
        v775 = RtlUIntAdd(4LL, *v107, &v783);
        v5 = v775;
        if ( v775 < 0 )
          goto LABEL_46;
        v775 = RtlULongLongAdd(v108, (unsigned int)v783, &v786);
        v5 = v775;
        if ( v775 < 0 )
          goto LABEL_46;
        v107 = (unsigned int *)v786;
        LODWORD(v794) = v794 + 1;
      }
      while ( (unsigned int)v794 < v109 );
      v793 = v1;
      v792 = v7;
      v844 = v32;
    }
    v775 = RtlULongLongAdd(v107, 4LL, &v797);
    v5 = v775;
    if ( v775 < 0 )
    {
LABEL_147:
      if ( v5 >= 0 )
        goto LABEL_148;
      goto LABEL_46;
    }
    if ( v110 + 2 <= (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
    {
      v106 = v797;
      *v110 = 4;
      *v106 = (_DWORD)v103;
      v104 = Size;
      goto LABEL_152;
    }
    goto LABEL_89;
  }
  v775 = RtlUIntAdd(4LL, 4LL, &v783);
  v5 = v775;
  if ( v775 < 0 )
    goto LABEL_46;
  v102 = RtlUIntAdd(HIDWORD(Size), (unsigned int)v783, (char *)&Size + 4);
  v104 = Size;
  v5 = v102;
  v775 = v102;
  if ( v102 < 0 )
    goto LABEL_147;
LABEL_152:
  LODWORD(Size) = ++v104;
LABEL_148:
  if ( lpMem != v103 )
  {
    v111 = (unsigned int *)lpMem;
    v786 = (size_t)lpMem;
    LODWORD(v794) = (_DWORD)v103;
    if ( v104 )
    {
      do
      {
        v775 = RtlUIntAdd(4LL, *v111, &v783);
        v5 = v775;
        if ( v775 < 0 )
          goto LABEL_46;
        v775 = RtlULongLongAdd(v112, (unsigned int)v783, &v786);
        v5 = v775;
        if ( v775 < 0 )
          goto LABEL_46;
        v111 = (unsigned int *)v786;
        LODWORD(v794) = v794 + 1;
      }
      while ( (unsigned int)v794 < v113 );
      v793 = v1;
      v792 = v7;
      v844 = v32;
    }
    v775 = RtlULongLongAdd(v111, 4LL, &v797);
    v5 = v775;
    if ( v775 >= 0 )
    {
      if ( v114 + 2 <= (_DWORD *)((char *)lpMem + HIDWORD(Size)) )
      {
        v115 = v797;
        *v114 = 4;
        *v115 = 4;
        LODWORD(Size) = Size + 1;
        v105 = 0LL;
        goto LABEL_170;
      }
      goto LABEL_89;
    }
LABEL_169:
    v105 = 0LL;
    if ( v5 >= 0 )
      goto LABEL_170;
    goto LABEL_46;
  }
  v775 = RtlUIntAdd(4LL, 4LL, &v783);
  v5 = v775;
  if ( v775 < 0 )
    goto LABEL_46;
  v775 = RtlUIntAdd(HIDWORD(Size), (unsigned int)v783, (char *)&Size + 4);
  v5 = v775;
  if ( v775 < 0 )
    goto LABEL_169;
  LODWORD(Size) = Size + 1;
  v105 = 0LL;
LABEL_170:
  v775 = RtlUIntAdd(4LL, 4LL, &v783);
  v5 = v775;
  if ( v775 < 0 )
    goto LABEL_46;
  LODWORD(dwBytes) = v783;
  v775 = RtlUIntAdd(v116, 8LL, &v783);
  v5 = v775;
  if ( v775 < 0 )
    goto LABEL_46;
  v775 = RtlUIntAdd(v117, (unsigned int)v783, &dwBytes);
  v5 = v775;
  if ( v775 < 0 )
    goto LABEL_182;
  v775 = RtlUIntAdd(v118, v118, &v783);
  v5 = v775;
  if ( v775 < 0 )
    goto LABEL_46;
  v775 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v783, &dwBytes);
  v5 = v775;
  if ( v775 < 0 )
    goto LABEL_182;
  v775 = RtlUIntAdd(v119, v119, &v783);
  v5 = v775;
  if ( v775 < 0 )
    goto LABEL_46;
  v775 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v783, &dwBytes);
  v5 = v775;
  if ( v775 < 0 )
    goto LABEL_182;
  v775 = RtlUIntAdd(v120, v120, &v783);
  v5 = v775;
  if ( v775 < 0 )
    goto LABEL_46;
  v775 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v783, &dwBytes);
  v5 = v775;
  if ( v775 < 0 )
    goto LABEL_182;
  v775 = RtlUIntAdd(v121, v121, &v783);
  v5 = v775;
  if ( v775 < 0 )
    goto LABEL_46;
  v775 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v783, &dwBytes);
  v5 = v775;
  if ( v775 >= 0 )
  {
    v122 = dwBytes;
    goto LABEL_184;
  }
LABEL_182:
  if ( v5 < 0 )
    goto LABEL_46;
  v122 = v791;
LABEL_184:
  LODWORD(dwBytes) = v122;
  LODWORD(v807) = 0;
  v789 = 0LL;
  v784 = 0LL;
  LODWORD(v806) = 0;
  v785 = 0LL;
  LODWORD(v802) = 0;
  v798 = 0LL;
  v845 = 0LL;
  v788 = 0LL;
  pcchLength = __rdtsc();
  v817 = 8;
  v125 = RtlUIntAdd(8LL, HIDWORD(Size), &v817);
  if ( v125 < 0 )
    goto LABEL_194;
  v126 = (v817 + 7) & 0xFFFFFFF8;
  if ( v126 >= v817 )
  {
    v817 = (v817 + 7) & 0xFFFFFFF8;
    LODWORD(v794) = v124;
    v127 = v126;
    v128 = GetProcessHeap();
    v105 = (DirectUI *)HeapAlloc(v128, 8u, v127);
    if ( !v105 )
    {
      v5 = -805306345;
      goto LABEL_45;
    }
    *(_DWORD *)v105 = Size;
    v780 = v105;
    v125 = RtlULongLongAdd(v105, 4LL, &v780);
    Src = v105;
    LODWORD(dwBytes) = v794;
    v793 = v1;
    v792 = v7;
    v844 = v32;
    if ( v125 < 0 )
      goto LABEL_193;
    v129 = v780;
    *(_DWORD *)v780 = HIDWORD(Size);
    v130 = RtlULongLongAdd(v129, 4LL, &v780);
    Src = v105;
    v125 = v130;
    LODWORD(dwBytes) = v131;
    v793 = v1;
    v792 = v7;
    v844 = v32;
    if ( v130 < 0 )
    {
LABEL_193:
      v132 = GetProcessHeap();
      HeapFree(v132, 0, Src);
      v66 = v807;
      v105 = (DirectUI *)v788;
    }
    else
    {
      *(_QWORD *)((char *)v105 + v817 - 8) = pcchLength;
      memcpy_0(v780, lpMem, HIDWORD(Size));
      v66 = v817;
      LODWORD(v807) = v817;
      LODWORD(dwBytes) = v794;
      v788 = v105;
      v793 = v1;
      v792 = v7;
      v844 = v32;
    }
LABEL_194:
    v5 = v125 | 0x10000000;
    v775 = v5;
    if ( v5 < 0 )
      goto LABEL_297;
    v780 = 0LL;
    if ( !v105 )
    {
      v5 = -805306355;
      goto LABEL_45;
    }
    v133 = v66;
    if ( !v66
      || (v786 = v66 + 8LL,
          v134 = DirectUI::HAlloc((DirectUI *)v786, v123),
          v135 = 0,
          Src = v134,
          (v136 = (size_t)v134) == 0) )
    {
      v5 = -805306367;
      v775 = -805306367;
LABEL_298:
      v268 = GetProcessHeap();
      HeapFree(v268, 0, v105);
LABEL_299:
      v269 = v789;
      if ( v789 )
      {
        pcchLength = *((_QWORD *)v789 + 1);
        if ( pcchLength )
        {
          v270 = GetProcessHeap();
          HeapFree(v270, 0, (LPVOID)pcchLength);
          v269[1] = 0LL;
        }
        pcchLength = v269[3];
        if ( pcchLength )
        {
          v271 = GetProcessHeap();
          HeapFree(v271, 0, (LPVOID)pcchLength);
          v269[3] = 0LL;
        }
        pcchLength = v269[5];
        if ( pcchLength )
        {
          v272 = GetProcessHeap();
          HeapFree(v272, 0, (LPVOID)pcchLength);
          v269[5] = 0LL;
        }
        v273 = GetProcessHeap();
        HeapFree(v273, 0, v269);
      }
      v274 = v784;
      if ( v784 )
      {
        v275 = GetProcessHeap();
        HeapFree(v275, 0, v274);
      }
      v276 = v785;
      if ( v785 )
      {
        v277 = GetProcessHeap();
        HeapFree(v277, 0, v276);
      }
      v278 = v798;
      if ( v798 )
      {
        pcchLength = *((_QWORD *)v798 + 1);
        if ( pcchLength )
        {
          v279 = GetProcessHeap();
          HeapFree(v279, 0, (LPVOID)pcchLength);
          v278[1] = 0LL;
        }
        pcchLength = v278[3];
        if ( pcchLength )
        {
          v280 = GetProcessHeap();
          HeapFree(v280, 0, (LPVOID)pcchLength);
          v278[3] = 0LL;
        }
        pcchLength = v278[5];
        if ( pcchLength )
        {
          v281 = GetProcessHeap();
          HeapFree(v281, 0, (LPVOID)pcchLength);
          v278[5] = 0LL;
        }
        v282 = GetProcessHeap();
        HeapFree(v282, 0, v278);
      }
      v283 = v845;
      if ( v845 )
      {
        v284 = GetProcessHeap();
        HeapFree(v284, 0, v283);
      }
      if ( v5 < 0 )
        goto LABEL_46;
      if ( !LODWORD(v819[0]) )
        goto LABEL_483;
      if ( !v819[1] )
        goto LABEL_44;
      pcchLength = (size_t)v819[1];
      v775 = RtlULongLongAdd(v819[1], 4LL, &pcchLength);
      v5 = v775;
      if ( v775 < 0 )
        goto LABEL_46;
      v287 = (int *)pcchLength;
      if ( !v285 )
        v287 = 0LL;
      if ( v285 != (_DWORD)v286 )
        goto LABEL_89;
      v5 = *v287;
      v775 = *v287;
      if ( *v287 == -805306333 )
      {
        LODWORD(v794) = -2147024774;
      }
      else
      {
        LODWORD(v794) = *v287;
        if ( v5 != -2147024774 )
        {
          LODWORD(v794) = v5;
          if ( v5 < 0 )
            goto LABEL_46;
        }
      }
      if ( LODWORD(v819[0]) != 6 )
      {
LABEL_483:
        v5 = -1073425151;
        goto LABEL_45;
      }
      if ( v819[1] )
      {
        v428 = v819[1];
        v780 = v819[1];
        do
        {
          v5 = RtlULongLongAdd(v428, v286, &v780);
          v775 = v5;
          if ( v5 < 0 )
          {
LABEL_541:
            v3 = 0;
            goto LABEL_47;
          }
          v775 = RtlULongLongAdd(v780, v429, &v780);
          v5 = v775;
          if ( v775 < 0 )
            goto LABEL_46;
          v428 = v780;
        }
        while ( v430 == -1 );
        v775 = RtlULongLongAdd(v780, v286, &v780);
        v5 = v775;
        if ( v775 < 0 )
          goto LABEL_46;
        v433 = (size_t *)v780;
        if ( !v431 )
          v433 = 0LL;
        if ( v431 != 8 )
          goto LABEL_89;
        pcchLength = *v433;
        if ( !v819[1] )
          goto LABEL_44;
        v434 = v819[1];
        v780 = v819[1];
        do
        {
          v5 = RtlULongLongAdd(v434, v432, &v780);
          v775 = v5;
          if ( v5 < 0 )
            goto LABEL_541;
          v775 = RtlULongLongAdd(v780, v435, &v780);
          v5 = v775;
          if ( v775 < 0 )
            goto LABEL_46;
          v434 = v780;
        }
        while ( (unsigned int)(v436 + 1) < 2 );
        v775 = RtlULongLongAdd(v780, v432, &v780);
        v5 = v775;
        if ( v775 < 0 )
          goto LABEL_46;
        v439 = v780;
        if ( !v437 )
          v439 = 0LL;
        if ( v437 != (_DWORD)v438 )
          goto LABEL_89;
        LODWORD(v783) = *v439;
        if ( !v819[1] )
          goto LABEL_44;
        v440 = v819[1];
        v780 = v819[1];
        do
        {
          v5 = RtlULongLongAdd(v440, v438, &v780);
          v775 = v5;
          if ( v5 < 0 )
            goto LABEL_541;
          v775 = RtlULongLongAdd(v780, v441, &v780);
          v5 = v775;
          if ( v775 < 0 )
            goto LABEL_46;
          v440 = v780;
        }
        while ( (unsigned int)(v442 + 1) < 3 );
        LODWORD(v802) = *(_DWORD *)v780;
        v775 = RtlULongLongAdd(v780, v438, &v780);
        v5 = v775;
        if ( v775 < 0 )
          goto LABEL_46;
        v445 = (DirectUI *)v780;
        if ( !v443 )
          v445 = 0LL;
        v795 = v445;
        if ( v819[1] )
        {
          v446 = v819[1];
          v780 = v819[1];
          do
          {
            v5 = RtlULongLongAdd(v446, v444, &v780);
            v775 = v5;
            if ( v5 < 0 )
              goto LABEL_541;
            v775 = RtlULongLongAdd(v780, v447, &v780);
            v5 = v775;
            if ( v775 < 0 )
              goto LABEL_46;
            v446 = v780;
          }
          while ( v448 + 1 < (unsigned int)v444 );
          v775 = RtlULongLongAdd(v780, v444, &v780);
          v5 = v775;
          if ( v775 < 0 )
            goto LABEL_46;
          v451 = v780;
          if ( !v449 )
            v451 = 0LL;
          if ( v449 == v450 )
          {
            LODWORD(v806) = *v451;
            if ( !v819[1] )
              goto LABEL_44;
            v452 = v819[1];
            v780 = v819[1];
            do
            {
              LODWORD(v791) = *v452;
              v5 = RtlULongLongAdd(v452, 4LL, &v780);
              v775 = v5;
              if ( v5 < 0 )
                goto LABEL_541;
              v5 = RtlULongLongAdd(v780, (unsigned int)v791, &v780);
              v775 = v5;
              if ( v5 < 0 )
                goto LABEL_541;
              v452 = v780;
            }
            while ( (unsigned int)(v453 + 1) < 5 );
            v454 = RtlULongLongAdd(v780, 4LL, &v780);
            v81 = 0;
            v775 = v454;
            v5 = v454;
            if ( v454 < 0 )
            {
              v775 = v454;
              goto LABEL_540;
            }
            v456 = (int *)v780;
            if ( !v455 )
              v456 = 0LL;
            if ( v455 != 4 )
            {
              v5 = -1073741789;
LABEL_538:
              v775 = v5;
              goto LABEL_540;
            }
            if ( v803 != pcchLength )
              goto LABEL_483;
            v81 = *v456;
            LODWORD(v781) = *v456;
            v824 = v783;
            if ( (unsigned int)v806 > 4 || (unsigned int)v802 > 4 )
            {
              v5 = -2147024774;
              goto LABEL_538;
            }
            memcpy_0(v32, v795, (unsigned int)v802);
            v3 = v781;
            if ( (_DWORD)v794 )
            {
              v5 = v794;
              v775 = v794;
            }
            goto LABEL_47;
          }
LABEL_89:
          v5 = -1073741789;
          goto LABEL_45;
        }
      }
LABEL_44:
      v5 = -1073741811;
      goto LABEL_45;
    }
    v137 = 0;
    LOBYTE(v787) = 0;
    v138 = 0LL;
    if ( v133 )
    {
      do
        v137 ^= *((_BYTE *)v105 + v138++);
      while ( v138 < v133 );
      LOBYTE(v787) = v137;
    }
    v139 = v136;
    v791 = v136;
    v140 = -1;
    v843 = (LPVOID)0xC81ECB17B1B54A58LL;
    v776 = 0;
    v141 = v105;
    LODWORD(v794) = 0;
    v142 = v807 & 7;
    if ( (v807 & 7) != 0 )
    {
      v143 = 0;
      v144 = 56;
      v145 = 0;
      v146 = dwBytes;
      do
      {
        v147 = *(unsigned __int8 *)v141;
        v141 = (DirectUI *)((char *)v141 + 1);
        LODWORD(dwBytes) = v147;
        if ( v145 >= 4 )
        {
          LODWORD(dwBytes) = (_DWORD)dwBytes << v144;
          v143 |= dwBytes;
        }
        else
        {
          LODWORD(dwBytes) = (_DWORD)dwBytes << (v144 - 32);
          v135 |= dwBytes;
        }
        ++v145;
        v776 = v143;
        v144 -= 8;
        LODWORD(v794) = v135;
      }
      while ( (int)v145 < (int)v142 );
      v135 ^= 0xB17A307A;
      LODWORD(dwBytes) = v146;
      v148 = (_BYTE *)v791;
      v149 = v143 ^ 0x42F6B18D;
      v788 = v105;
      LODWORD(v783) = 0;
      v150 = v135;
      v137 = v787;
      v151 = v149;
      v152 = 0;
      v795 = v141;
      v793 = v1;
      v792 = v7;
      v844 = v32;
      do
      {
        pcchLength = (size_t)(v148 + 1);
        if ( v152 >= 4 )
        {
          v151 = __ROL4__(v151, 8);
          v153 = v151;
        }
        else
        {
          v150 = __ROL4__(v150, 8);
          v153 = v150;
        }
        *v148 = v153;
        ++v152;
        v148 = (_BYTE *)pcchLength;
      }
      while ( v152 < (int)v142 );
      v105 = (DirectUI *)v788;
      v139 = pcchLength;
      v141 = v795;
      v791 = pcchLength;
      if ( v142 <= 4 )
      {
        v140 = 0;
        if ( v142 < 4 )
        {
          v135 = v135 >> (8 * (4 - v142)) << (8 * (4 - v142));
          v139 = v791;
        }
      }
      else
      {
        v140 = v149 >> (8 * (8 - v142)) << (8 * (8 - v142));
        v139 = pcchLength;
      }
    }
    v154 = v807;
    pcchLength = (unsigned __int64)(unsigned int)v807 >> 3;
    if ( pcchLength )
    {
      v155 = pcchLength;
      v156 = (_BYTE *)(v139 + 7);
      v157 = v794;
      v158 = (unsigned __int8 *)v141 + 2;
      v159 = WORD2(v843);
      LODWORD(v791) = 19032;
      LODWORD(v783) = WORD1(v843);
      v160 = v776;
      do
      {
        v161 = v158[1] | ((*v158 | ((*(v158 - 1) | (*(v158 - 2) << 8)) << 8)) << 8);
        v162 = v158[5] | ((v158[4] | ((v158[3] | (v158[2] << 8)) << 8)) << 8);
        pcchLength = (size_t)(v158 + 8);
        v163 = v162 ^ v140;
        v164 = v135 ^ v161 ^ (v163 - 19032);
        v165 = __ROR4__(v164, 15);
        v166 = HIDWORD(v843) ^ v164;
        v167 = (__ROR4__(v166, 7) + WORD1(v843) * v165) ^ v163;
        v168 = (v159 * __ROR4__(v167 - 1313519016, 9) - __ROR4__(v167, 10)) ^ v166;
        v169 = (__ROL4__(v168, 5) + HIWORD(v843) * __ROL4__(v168 ^ v159, 4)) ^ v167;
        v170 = (HIDWORD(v843) - (v169 ^ 0xB1B54A58)) ^ v168;
        v171 = (WORD1(v843) * (v170 - 19032) - (v170 >> 6)) ^ v169;
        v172 = (19032 * (v159 ^ __ROR4__(v171, 15))) ^ v170;
        v173 = (v159 * (HIWORD(v843) + __ROR4__(~v172, 3))) ^ v171;
        v174 = (v173 - 19032 - HIDWORD(v843)) ^ v172;
        v175 = (v783 * (v174 ^ HIWORD(v843))) ^ __ROR4__(v174, 10) ^ v173;
        v176 = __ROR4__(v175, 3) ^ (v159 * __ROL4__(v175 ^ 0x4A58, 6)) ^ v174;
        v177 = (19032 * (__ROR4__(v176, 15) - HIWORD(v843))) ^ v175;
        v178 = (v177 >> 15) ^ (19032 * __ROL4__(v177 - v159, 3)) ^ (v177 >> 1) ^ (19032 * (v177 ^ HIWORD(v843))) ^ v176;
        v179 = (WORD1(v843) * (v178 - v159) - (v178 >> 13)) ^ v177;
        v180 = __ROR4__(v179, 11) ^ (v159 * __ROR4__(-1313519016 - v179, 9)) ^ v178;
        v181 = (v180 + 1313519016 - HIWORD(v843)) ^ v179;
        v182 = (19032 * (v783 ^ v181) - __ROR4__(v181, 7)) ^ v180;
        v183 = (WORD1(v843) * __ROL4__(v182 ^ HIWORD(v843), 4) - __ROR4__(v182, 16)) ^ v181;
        v184 = (__ROR4__(v183, 4) + v159 * __ROR4__(-1313519016 - v183, 10)) ^ v182;
        v185 = __ROR4__(v184, 9) ^ (HIWORD(v843) * __ROR4__(v184 + 1313519016, 4)) ^ v183;
        v186 = (19032 * __ROL4__(HIDWORD(v843) ^ v185, 8) - __ROL4__(v185, 2)) ^ v184;
        v187 = (WORD1(v843) * __ROR4__(HIDWORD(v843) - v186, 11) - __ROR4__(v186, 12)) ^ v185;
        v188 = (v187 >> 8) ^ (v159 * (WORD1(v843) ^ v187)) ^ v186;
        v158 = (unsigned __int8 *)pcchLength;
        v189 = v188 ^ 0xB1B54A58;
        v190 = v157 ^ v188;
        *(v156 - 4) = v190;
        v157 = v161;
        v191 = v160 ^ HIDWORD(v843) ^ v189 ^ v187;
        v192 = __ROR4__(v190, 8);
        *v156 = v191;
        v160 = v162;
        *(v156 - 5) = v192;
        v156 += 8;
        v193 = __ROR4__(v191, 8);
        *(v156 - 9) = v193;
        v194 = __ROR4__(v192, 8);
        *(v156 - 14) = v194;
        v195 = __ROR4__(v193, 8);
        *(v156 - 10) = v195;
        v196 = __ROR4__(v194, 8);
        v197 = __ROR4__(v195, 8);
        *(v156 - 15) = v196;
        *(v156 - 11) = v197;
        v140 = __ROR4__(v197, 8);
        v135 = __ROR4__(v196, 8);
        --v155;
      }
      while ( v155 );
      v137 = v787;
      v7 = v792;
      v1 = v793;
      v32 = v844;
      v105 = (DirectUI *)v788;
      v154 = v807;
    }
    LODWORD(v783) = dwBytes;
    *(_QWORD *)((char *)Src + v154) = v137;
    v840 = 8LL;
    v841 = 160LL;
    v198 = GetProcessHeap();
    v199 = HeapAlloc(v198, 8u, 0x30uLL);
    v843 = v199;
    if ( !v199 )
    {
      v200 = -1073741801;
      v201 = 0LL;
      goto LABEL_237;
    }
    v202 = v783;
    *v199 = v786;
    LODWORD(dwBytes) = v202;
    v203 = GetProcessHeap();
    v204 = HeapAlloc(v203, 8u, (unsigned int)v786);
    if ( v204 )
    {
      v206 = v843;
      *((_QWORD *)v843 + 1) = v204;
      v207 = (void *)v206[1];
      v843 = v206;
      memcpy_0(v207, Src, (unsigned int)v786);
      LODWORD(v783) = v202;
      v208 = v843;
      v786 = (size_t)v105;
      *((_DWORD *)v843 + 4) = 160;
      v209 = GetProcessHeap();
      v210 = HeapAlloc(v209, 8u, 0xA0uLL);
      if ( !v210 )
      {
LABEL_229:
        v200 = -1073741801;
        v214 = v843;
        pcchLength = *((_QWORD *)v843 + 1);
        if ( pcchLength )
        {
          v215 = GetProcessHeap();
          HeapFree(v215, 0, (LPVOID)pcchLength);
          v214 = v843;
          *((_QWORD *)v843 + 1) = 0LL;
        }
        pcchLength = v214[3];
        if ( pcchLength )
        {
          v216 = GetProcessHeap();
          HeapFree(v216, 0, (LPVOID)pcchLength);
          v214 = v843;
          *((_QWORD *)v843 + 3) = 0LL;
        }
        pcchLength = v214[5];
        if ( pcchLength )
        {
          v217 = GetProcessHeap();
          HeapFree(v217, 0, (LPVOID)pcchLength);
          *((_QWORD *)v843 + 5) = 0LL;
        }
        v218 = GetProcessHeap();
        HeapFree(v218, 0, v843);
        v201 = v780;
LABEL_237:
        v788 = v105;
        v789 = v201;
        v220 = GetProcessHeap();
        HeapFree(v220, 0, Src);
        v221 = v780;
        if ( v780 )
        {
          pcchLength = *((_QWORD *)v780 + 1);
          if ( pcchLength )
          {
            v222 = GetProcessHeap();
            HeapFree(v222, 0, (LPVOID)pcchLength);
            v221 = v780;
            *((_QWORD *)v780 + 1) = 0LL;
          }
          pcchLength = v221[3];
          if ( pcchLength )
          {
            v223 = GetProcessHeap();
            HeapFree(v223, 0, (LPVOID)pcchLength);
            v221 = v780;
            *((_QWORD *)v780 + 3) = 0LL;
          }
          pcchLength = v221[5];
          if ( pcchLength )
          {
            v224 = GetProcessHeap();
            HeapFree(v224, 0, (LPVOID)pcchLength);
            *((_QWORD *)v780 + 5) = 0LL;
          }
          v225 = GetProcessHeap();
          HeapFree(v225, 0, v780);
          v226 = (unsigned int *)v789;
          v788 = v105;
        }
        else
        {
          v226 = (unsigned int *)v789;
        }
        v5 = v200 | 0x10000000;
        v794 = (unsigned __int64)v105;
        v775 = v5;
        LODWORD(v807) = dwBytes;
        v844 = v226;
        if ( v5 < 0 )
          goto LABEL_297;
        v227 = *v226;
        v786 = (size_t)v226;
        LODWORD(dwBytes) = 4;
        v230 = RtlUIntAdd(4LL, v227, &dwBytes);
        if ( v230 >= 0 )
        {
          v230 = RtlUIntAdd((unsigned int)dwBytes, v228, &dwBytes);
          if ( v230 >= 0 )
          {
            v230 = RtlUIntAdd((unsigned int)dwBytes, *(unsigned int *)(v231 + 16), &dwBytes);
            if ( v230 >= 0 )
            {
              v230 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes);
              if ( v230 >= 0 )
              {
                v230 = RtlUIntAdd((unsigned int)dwBytes, *(unsigned int *)(v232 + 32), &dwBytes);
                if ( v230 >= 0 )
                {
                  LODWORD(v783) = dwBytes;
                  v233 = dwBytes;
                  v234 = GetProcessHeap();
                  v235 = HeapAlloc(v234, 8u, v233);
                  Src = v235;
                  if ( !v235 )
                    goto LABEL_296;
                  v843 = v235;
                  *v235 = *(_DWORD *)v786;
                  v236 = RtlULongLongAdd(v235, 4LL, &v843);
                  v105 = (DirectUI *)v794;
                  v230 = v236;
                  v791 = v238;
                  v789 = v237;
                  LODWORD(dwBytes) = v807;
                  v788 = (LPVOID)v794;
                  if ( v236 < 0 )
                    goto LABEL_261;
                  memcpy_0(v843, v237[1], *(unsigned int *)v237);
                  v230 = RtlULongLongAdd(v843, *(unsigned int *)v786, &v843);
                  v791 = (size_t)Src;
                  v789 = v239;
                  LODWORD(dwBytes) = v807;
                  v788 = v105;
                  if ( v230 < 0 )
                    goto LABEL_261;
                  v240 = v843;
                  *(_DWORD *)v843 = v239[4];
                  v230 = RtlULongLongAdd(v240, 4LL, &v843);
                  v791 = v242;
                  v789 = (LPVOID)v241;
                  LODWORD(dwBytes) = v807;
                  v788 = v105;
                  if ( v230 < 0 )
                    goto LABEL_261;
                  memcpy_0(v843, *(const void **)(v241 + 24), *(unsigned int *)(v241 + 16));
                  v230 = RtlULongLongAdd(v843, *(unsigned int *)(v786 + 16), &v843);
                  v791 = (size_t)Src;
                  v789 = v243;
                  LODWORD(dwBytes) = v807;
                  v788 = v105;
                  if ( v230 < 0 )
                    goto LABEL_261;
                  v244 = v843;
                  *(_DWORD *)v843 = v243[8];
                  v230 = RtlULongLongAdd(v244, 4LL, &v843);
                  v791 = v246;
                  v789 = (LPVOID)v245;
                  LODWORD(dwBytes) = v807;
                  v788 = v105;
                  if ( v230 < 0
                    || (memcpy_0(v843, *(const void **)(v245 + 40), *(unsigned int *)(v245 + 32)),
                        v230 = RtlULongLongAdd(v843, *(unsigned int *)(v786 + 32), &v843),
                        v229 = v807,
                        v791 = (size_t)Src,
                        v789 = v844,
                        LODWORD(dwBytes) = v807,
                        v788 = v105,
                        v230 < 0) )
                  {
LABEL_261:
                    v247 = GetProcessHeap();
                    HeapFree(v247, 0, (LPVOID)v791);
                    v229 = dwBytes;
                  }
                  else
                  {
                    v784 = Src;
                    LODWORD(v806) = v783;
                    v789 = v844;
                    v788 = v105;
                  }
                }
              }
            }
          }
        }
        v5 = v230 | 0x10000000;
        v775 = v5;
        if ( v5 < 0 )
          goto LABEL_297;
        v820 = 8;
        v248 = RtlUIntAdd(8LL, v229, &v820);
        v5 = v248 | 0x10000000;
        v775 = v248 | 0x10000000;
        if ( v248 < 0 )
          goto LABEL_297;
        v252 = (v820 + 7) & 0xFFFFFFF8;
        if ( v252 < v820 )
        {
          v5 = -1073741675;
LABEL_417:
          v775 = v5;
          goto LABEL_297;
        }
        v823 = (v820 + 7) & 0xFFFFFFF8;
        v784 = v251;
        v789 = v250;
        v775 = RtlUIntAdd(v252, v249, &v823);
        v5 = v775;
        if ( v775 < 0 )
          goto LABEL_297;
        v789 = v253;
        v784 = v254;
        if ( !lpMem )
          goto LABEL_287;
        v789 = v253;
        v784 = v254;
        if ( (unsigned int)Size <= 1 )
          goto LABEL_287;
        v255 = lpMem;
        v780 = lpMem;
        LODWORD(v783) = 0;
        v788 = v105;
        do
        {
          LODWORD(v791) = *v255;
          v775 = RtlULongLongAdd(v255, 4LL, &v780);
          v5 = v775;
          if ( v775 < 0 )
            goto LABEL_297;
          v775 = RtlULongLongAdd(v780, (unsigned int)v791, &v780);
          v5 = v775;
          if ( v775 < 0 )
            goto LABEL_297;
          v255 = v780;
          LODWORD(v783) = v256 + v783;
        }
        while ( (unsigned int)v783 < v256 );
        LODWORD(v794) = *(_DWORD *)v780;
        v775 = RtlULongLongAdd(v780, 4LL, &v780);
        v5 = v775;
        if ( v775 < 0 )
          goto LABEL_297;
        if ( !lpMem || (unsigned int)Size <= 2 )
        {
LABEL_287:
          v5 = -1073741811;
          goto LABEL_417;
        }
        v257 = lpMem;
        v780 = lpMem;
        LODWORD(v783) = 0;
        do
        {
          LODWORD(v791) = *v257;
          v775 = RtlULongLongAdd(v257, 4LL, &v780);
          v5 = v775;
          if ( v775 < 0 )
            goto LABEL_297;
          v775 = RtlULongLongAdd(v780, (unsigned int)v791, &v780);
          v5 = v775;
          if ( v775 < 0 )
            goto LABEL_297;
          v257 = v780;
          LODWORD(v783) = v258 + v783;
        }
        while ( (unsigned int)v783 < 2 );
        v775 = RtlULongLongAdd(v780, 4LL, &v780);
        v5 = v775;
        if ( v775 < 0 )
          goto LABEL_297;
        LODWORD(dwBytes) = 4;
        v775 = RtlUIntAdd(4LL, v823, &dwBytes);
        v5 = v775;
        if ( v775 < 0 )
          goto LABEL_288;
        v775 = RtlUIntAdd((unsigned int)dwBytes, v259, &dwBytes);
        v5 = v775;
        if ( v775 < 0
          || (v775 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v794, &dwBytes), v5 = v775, v775 < 0)
          || (v775 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v5 = v775, v775 < 0)
          || (v775 = RtlUIntAdd((unsigned int)dwBytes, v262, &dwBytes), v5 = v775, v775 < 0) )
        {
LABEL_288:
          if ( v5 < 0 )
            goto LABEL_297;
          v263 = v829;
        }
        else
        {
          v263 = dwBytes;
        }
        LODWORD(v802) = v263;
        if ( v263 > 0x400000 )
        {
          v5 = -2147418113;
          goto LABEL_417;
        }
        v792 = v261;
        v786 = (size_t)v105;
        v793 = v32;
        v844 = v7;
        v843 = v1;
        v780 = v260;
        v264 = GetProcessHeap();
        v265 = HeapAlloc(v264, 8u, v263);
        if ( v265 )
        {
          v266 = v265;
          v785 = v265;
          v267 = v792;
          if ( !v792 )
          {
            v105 = (DirectUI *)v786;
            v5 = -2147024809;
            v785 = v266;
            v789 = v780;
LABEL_373:
            v775 = v5;
            v784 = v267;
            goto LABEL_297;
          }
          v836[0] = v792;
          v837 = v806;
          v836[1] = v266;
          v838 = v263;
          v839 = 0;
          if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
            && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
          {
            v289 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v836);
            v290 = v802;
            v5 = v289 | 0x10000000;
            v775 = v289 | 0x10000000;
            if ( v289 >= 0 )
            {
              v290 = v838;
              v291 = v32;
              v292 = v792;
              v293 = v7;
              v294 = v786;
              v295 = v1;
              v296 = v780;
              goto LABEL_344;
            }
          }
          else
          {
            LastError = GetLastError();
            v5 = LastError;
            if ( LastError > 0 )
              v5 = (unsigned __int16)LastError | 0x80070000;
            v290 = v802;
            if ( v5 >= 0 )
              v5 = -2147467259;
            v775 = v5;
          }
          v296 = v780;
          v789 = v780;
          if ( v5 == -805306333 )
          {
            v5 = -2147024774;
            v105 = (DirectUI *)v786;
            v298 = v792;
LABEL_342:
            v775 = v5;
            v784 = v298;
            goto LABEL_297;
          }
          v294 = v786;
          v295 = v1;
          v292 = v792;
          v105 = (DirectUI *)v786;
          v784 = v792;
          v293 = v7;
          v291 = v32;
          if ( v5 < 0 )
            goto LABEL_297;
LABEL_344:
          v801 = 0LL;
          v32 = v291;
          if ( v290 < 4 )
          {
            v5 = -805306306;
            v1 = v295;
            v789 = v296;
            v105 = (DirectUI *)v294;
LABEL_348:
            v7 = v844;
LABEL_350:
            v775 = v5;
            v784 = v292;
            goto LABEL_297;
          }
          v7 = v293;
          v299 = *(unsigned int *)v785;
          Src = (char *)v785 + 4;
          v105 = (DirectUI *)v294;
          LODWORD(v806) = v299;
          if ( (char *)v785 + 4 < v785 )
          {
            v5 = -805306219;
            v789 = v780;
            v1 = v295;
            goto LABEL_350;
          }
          v300 = v780;
          v1 = v843;
          v298 = v292;
          v784 = v292;
          v789 = v780;
          if ( v290 - 4 < (unsigned int)v299 )
          {
            v5 = -805306306;
          }
          else
          {
            pcchLength = v299;
            v811 = (char *)Src + (unsigned int)v299;
            if ( v811 >= Src )
            {
              if ( (unsigned int)v299 < 0xFFFFFFFC )
              {
                if ( v290 - ((_DWORD)v299 + 4) < 4 )
                  goto LABEL_368;
                v784 = v292;
                v789 = v780;
                v301 = *(unsigned int *)v811;
                v302 = (char *)v811 + 4;
                LODWORD(v794) = *(_DWORD *)v811;
                if ( (char *)v811 + 4 < v811 )
                  goto LABEL_480;
                LODWORD(v783) = v299 + 8;
                if ( (int)v299 + 8 < (unsigned int)(v299 + 4) )
                  goto LABEL_341;
                if ( v290 - (unsigned int)v783 < (unsigned int)v301 )
                  goto LABEL_368;
                v777 = v301;
                v784 = v298;
                v789 = v780;
                if ( &v302[(unsigned int)v301] < v302 )
                  goto LABEL_480;
                v303 = v783 + v301;
                LODWORD(v791) = v303;
                if ( v303 < (unsigned int)v783 )
                  goto LABEL_341;
                if ( v290 - v303 < 4 )
                  goto LABEL_368;
                v304 = (unsigned __int64)&v302[v777];
                v784 = v298;
                v789 = v780;
                v305 = *(_DWORD *)&v302[v777];
                LODWORD(v802) = v305;
                v780 = (void *)(v304 + 4);
                if ( v304 + 4 < v304 )
                {
LABEL_480:
                  v5 = -805306219;
                  goto LABEL_417;
                }
                LODWORD(v783) = v791 + 4;
                if ( (int)v791 + 4 >= (unsigned int)v791 )
                {
                  v807 = (SIZE_T)v300;
                  v292 = v298;
                  v795 = (DirectUI *)v298;
                  v786 = (size_t)v785;
                  if ( v290 - (unsigned int)v783 >= v305 )
                  {
                    LODWORD(v791) = v783 + v305;
                    if ( (unsigned int)v783 + v305 >= (unsigned int)v783 )
                    {
                      v789 = (LPVOID)v807;
                      v785 = (LPVOID)v786;
                      v784 = v298;
                      v788 = v105;
                      v844 = v32;
                      v792 = v7;
                      v793 = v843;
                      if ( v290 != (_DWORD)v791 )
                      {
                        v785 = (LPVOID)v786;
                        v5 = -805306306;
                        v789 = (LPVOID)v807;
                        goto LABEL_350;
                      }
                      if ( (unsigned int)v299 + v305 + (_DWORD)v794 + 12LL != v290 )
                      {
                        v5 = -805306306;
LABEL_372:
                        v785 = (LPVOID)v786;
                        v789 = (LPVOID)v807;
                        v267 = v795;
                        goto LABEL_373;
                      }
                      v306 = GetProcessHeap();
                      v307 = HeapAlloc(v306, 8u, 0x30uLL);
                      v843 = v307;
                      if ( !v307 )
                      {
                        v5 = -805306345;
                        goto LABEL_372;
                      }
                      v308 = 0;
                      if ( Src )
                      {
                        *v307 = v806;
                        v309 = GetProcessHeap();
                        v310 = HeapAlloc(v309, 8u, pcchLength);
                        if ( !v310 )
                          goto LABEL_386;
                        *((_QWORD *)v843 + 1) = v310;
                        memcpy_0(v310, Src, pcchLength);
                        v307 = v843;
                        v311 = v780;
                      }
                      else
                      {
                        v311 = v780;
                        *v307 = 0;
                        v780 = v311;
                        *((_QWORD *)v307 + 1) = 0LL;
                      }
                      v788 = v105;
                      v844 = v32;
                      v792 = v7;
                      v793 = v1;
                      v843 = v307;
                      if ( v811 == (LPVOID)-4LL )
                      {
                        v315 = v789;
                        v316 = v784;
                        v314 = v785;
                        v307[4] = 0;
                        *((_QWORD *)v307 + 3) = 0LL;
                      }
                      else
                      {
                        v307[4] = v794;
                        v312 = GetProcessHeap();
                        v313 = HeapAlloc(v312, 8u, v777);
                        if ( !v313 )
                          goto LABEL_386;
                        *((_QWORD *)v843 + 3) = v313;
                        v308 = 0;
                        memcpy_0(v313, (char *)v811 + 4, v777);
                        v307 = v843;
                        v311 = v780;
                        v314 = v785;
                        v315 = v789;
                        v316 = v784;
                        v793 = v1;
                        v792 = v7;
                        v844 = v32;
                        v788 = v105;
                      }
                      if ( !v311 )
                      {
                        v307[8] = 0;
                        *((_QWORD *)v307 + 5) = 0LL;
                        goto LABEL_394;
                      }
                      v317 = (unsigned int)v802;
                      v307[8] = v802;
                      v318 = v317;
                      pcchLength = v317;
                      v319 = GetProcessHeap();
                      v320 = HeapAlloc(v319, 8u, v318);
                      if ( v320 )
                      {
                        *((_QWORD *)v843 + 5) = v320;
                        v308 = 0;
                        memcpy_0(v320, v780, pcchLength);
                        v314 = v785;
                        v315 = v789;
                        v316 = v784;
                        v307 = v843;
                        v793 = v1;
                        v792 = v7;
                        v844 = v32;
                        v788 = v105;
LABEL_394:
                        v801 = v307;
                        goto LABEL_395;
                      }
LABEL_386:
                      v308 = -1073741801;
                      v321 = v843;
                      pcchLength = *((_QWORD *)v843 + 1);
                      if ( pcchLength )
                      {
                        v322 = GetProcessHeap();
                        HeapFree(v322, 0, (LPVOID)pcchLength);
                        v321 = v843;
                        *((_QWORD *)v843 + 1) = 0LL;
                      }
                      pcchLength = v321[3];
                      if ( pcchLength )
                      {
                        v323 = GetProcessHeap();
                        HeapFree(v323, 0, (LPVOID)pcchLength);
                        v321 = v843;
                        *((_QWORD *)v843 + 3) = 0LL;
                      }
                      pcchLength = v321[5];
                      if ( pcchLength )
                      {
                        v324 = GetProcessHeap();
                        HeapFree(v324, 0, (LPVOID)pcchLength);
                        *((_QWORD *)v843 + 5) = 0LL;
                      }
                      v325 = GetProcessHeap();
                      HeapFree(v325, 0, v843);
                      v315 = v789;
                      v316 = v784;
                      v314 = v785;
                      v307 = v801;
LABEL_395:
                      Src = v316;
                      v811 = v105;
                      v795 = (DirectUI *)v7;
                      v812 = (SIZE_T)v315;
                      v808 = (SIZE_T)v314;
                      v326 = 0LL;
                      LODWORD(v783) = v308;
                      if ( v308 < 0 )
                      {
                        v798 = 0LL;
                        v785 = v314;
                        v789 = v315;
                        v793 = v1;
                        v792 = v7;
                        v844 = v32;
                        v788 = v105;
                        v784 = v316;
                        if ( v307 )
                        {
                          v327 = v801;
                          v328 = (void *)*((_QWORD *)v801 + 1);
                          if ( v328 )
                          {
                            v329 = GetProcessHeap();
                            HeapFree(v329, 0, v328);
                            v327[1] = 0LL;
                          }
                          v330 = (void *)v327[3];
                          if ( v330 )
                          {
                            v331 = GetProcessHeap();
                            HeapFree(v331, 0, v330);
                            v327[3] = 0LL;
                          }
                          v332 = (void *)v327[5];
                          if ( v332 )
                          {
                            v333 = GetProcessHeap();
                            HeapFree(v333, 0, v332);
                            v327[5] = 0LL;
                          }
                          v334 = GetProcessHeap();
                          HeapFree(v334, 0, v327);
                          v326 = 0LL;
                          v105 = (DirectUI *)v811;
                          v308 = v783;
                          v785 = (LPVOID)v808;
                          v789 = (LPVOID)v812;
                          v798 = 0LL;
                          v7 = v795;
                          v784 = Src;
                          v793 = v1;
                          v792 = v795;
                          v844 = v32;
                          v788 = v811;
                        }
                      }
                      else
                      {
                        v326 = v307;
                        v798 = v307;
                      }
                      v5 = v308 | 0x10000000;
                      v775 = v5;
                      if ( v5 >= 0 )
                      {
                        if ( !v326 || (v808 = *((_QWORD *)v326 + 1)) == 0 || !*v326 )
                        {
                          v5 = -805306355;
                          goto LABEL_417;
                        }
                        v794 = *v326 - 8LL;
                        v335 = v794;
                        v336 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v794, (unsigned __int64)v314);
                        v795 = v336;
                        v337 = 0;
                        if ( !v336 )
                        {
LABEL_436:
                          v845 = 0LL;
                          v5 = -805306367;
                          goto LABEL_417;
                        }
                        v338 = v808;
                        v339 = v798;
                        v340 = (size_t)v336;
                        pcchLength = v335 & 7;
                        LOBYTE(v787) = 0;
                        v845 = (LPVOID)0x7F1137FAB69605ELL;
                        v780 = (void *)v808;
                        v801 = v336;
                        if ( (v335 & 7) != 0 )
                        {
                          v778 = 0;
                          v341 = 0;
                          v342 = (unsigned __int8 *)v780;
                          LODWORD(dwBytes) = 56;
                          do
                          {
                            v343 = *v342++;
                            LODWORD(v802) = v343;
                            v344 = dwBytes;
                            if ( (unsigned int)v778 >= 4 )
                            {
                              LODWORD(v802) = (_DWORD)v802 << dwBytes;
                              v341 |= v802;
                            }
                            else
                            {
                              LODWORD(v802) = (_DWORD)v802 << (dwBytes - 32);
                              v337 |= v802;
                              v344 = dwBytes;
                            }
                            ++v778;
                            LODWORD(dwBytes) = v344 - 8;
                          }
                          while ( v778 < (int)pcchLength );
                          LODWORD(v806) = v341;
                          v345 = v341;
                          LODWORD(v807) = v337;
                          v336 = v795;
                          v346 = v337 ^ 0x92F65A5;
                          v347 = v345 ^ 0x699A899C;
                          v780 = v342;
                          LOBYTE(v337) = 0;
                          v348 = 0;
                          v349 = v346;
                          v350 = pcchLength;
                          LODWORD(v791) = 0;
                          v351 = v795;
                          LODWORD(v802) = v347;
                          v793 = v1;
                          v792 = v7;
                          v844 = v32;
                          v788 = v105;
                          do
                          {
                            pcchLength = (size_t)(v351 + 1);
                            if ( v348 >= 4 )
                            {
                              v347 = __ROL4__(v347, 8);
                              v352 = v347;
                            }
                            else
                            {
                              v349 = __ROL4__(v349, 8);
                              v352 = v349;
                            }
                            *v351 = v352;
                            ++v348;
                            v351 = (_BYTE *)pcchLength;
                          }
                          while ( v348 < (int)v350 );
                          v340 = pcchLength;
                          v339 = v798;
                          v801 = (LPVOID)pcchLength;
                          if ( v350 > 4 )
                          {
                            v340 = (size_t)v801;
                            LODWORD(v802) = (unsigned int)v802 >> (8 * (8 - v350)) << (8 * (8 - v350));
LABEL_427:
                            v338 = (SIZE_T)v780;
                            goto LABEL_428;
                          }
                          LODWORD(v802) = 0;
                          if ( v350 >= 4 )
                            goto LABEL_427;
                          v338 = (SIZE_T)v780;
                          v346 = v346 >> (8 * (4 - v350)) << (8 * (4 - v350));
                          v340 = (size_t)v801;
                        }
                        else
                        {
                          v346 = 0;
                          LODWORD(v807) = 0;
                          LODWORD(v806) = -1;
                          LODWORD(v802) = 0;
                        }
LABEL_428:
                        if ( v794 >> 3 )
                        {
                          v353 = (_BYTE *)(v340 + 7);
                          v354 = v802;
                          v355 = (unsigned __int8 *)(v338 + 2);
                          v356 = v806;
                          v357 = HIDWORD(v845);
                          v358 = HIDWORD(v845) ^ 0xAB69605E;
                          v359 = v794 >> 3;
                          LODWORD(dwBytes) = WORD2(v845);
                          LODWORD(v791) = WORD1(v845);
                          v360 = v807;
                          do
                          {
                            v361 = *(v355 - 1) | (*(v355 - 2) << 8);
                            v362 = v355[2] << 8;
                            v363 = *v355;
                            v355 += 8;
                            v364 = *(v355 - 7) | ((v363 | (v361 << 8)) << 8);
                            v365 = v364 ^ v346;
                            v366 = *(v355 - 3) | ((*(v355 - 4) | ((*(v355 - 5) | v362) << 8)) << 8);
                            v367 = v358 ^ v365 ^ v366 ^ v354;
                            v368 = (__ROL4__(v367, 10) + dwBytes * __ROL4__(v367 + 1419157410, 5)) ^ v365;
                            v369 = (WORD1(v845) * __ROR4__(v357 + v368, 9) - __ROL4__(v368, 2)) ^ v367;
                            v370 = (24670 * (v369 - dwBytes) - (v369 >> 13)) ^ v368;
                            v371 = (HIWORD(v845) * __ROL4__(WORD1(v845) ^ v370, 6) - __ROL4__(v370, 2)) ^ v369;
                            v372 = (v357 - (v371 ^ 0xAB69605E)) ^ v370;
                            v373 = (v791 * (dwBytes ^ v372)) ^ __ROR4__(v372, 6) ^ v371;
                            v374 = (__ROL4__(v373, 2) + 24670 * __ROR4__(v357 + v373, 15)) ^ v372;
                            v375 = (HIWORD(v845) * __ROR4__(v374 + 1419157410, 14) - __ROL4__(v374, 8)) ^ v373;
                            v376 = __ROR4__(v375, 10) ^ (dwBytes * __ROR4__(v375 ^ 0xAB69605E, 12)) ^ v374;
                            v377 = (v376 >> 10) ^ (WORD1(v845) * (HIWORD(v845) ^ v376)) ^ v375;
                            v378 = (HIWORD(v845) * (__ROR4__(~v377, 5) + 24670)) ^ v376;
                            v379 = (v378 - HIWORD(v845)) ^ 0xAB69605E ^ v377;
                            v380 = ((v379 >> 2) + dwBytes * __ROL4__(HIWORD(v845) ^ v379, 2)) ^ v378;
                            v381 = (__ROL4__(v380, 7) + WORD1(v845) * __ROR4__(v380 - v357, 6)) ^ v379;
                            v382 = (24670 * (dwBytes ^ v381) + __ROR4__(v381, 9)) ^ v380;
                            v383 = (__ROL4__(v382, 7) + HIWORD(v845) * __ROL4__(WORD1(v845) ^ v382, 5)) ^ v381;
                            v384 = v358 ^ v383 ^ v382;
                            v385 = (dwBytes * (__ROR4__(v384, 3) - WORD1(v845))) ^ v383;
                            v386 = (24670 * __ROR4__(v385 - v357, 1) - __ROR4__(v385, 6)) ^ v384;
                            v387 = (__ROL4__(v386, 14) + HIWORD(v845) * __ROL4__(v386 - 1419157410, 3)) ^ v385;
                            v388 = (dwBytes * __ROL4__(v387 - 1419157410, 15) - __ROR4__(v387, 14)) ^ v386;
                            v389 = (v388 >> 3) ^ (WORD1(v845) * (v388 ^ 0x605E)) ^ v387;
                            v390 = v389 ^ v357;
                            v391 = v389;
                            v392 = v356 ^ v389;
                            v356 = v366;
                            v393 = v360 ^ __ROL4__(v391, 2) ^ (24670 * __ROL4__(v390, 4));
                            v360 = v364;
                            v394 = v393 ^ v388;
                            *(v353 - 4) = v394;
                            *v353 = v392;
                            v353 += 8;
                            v395 = __ROR4__(v394, 8);
                            *(v353 - 13) = v395;
                            v396 = __ROR4__(v392, 8);
                            *(v353 - 9) = v396;
                            v397 = __ROR4__(v395, 8);
                            *(v353 - 14) = v397;
                            v398 = __ROR4__(v396, 8);
                            *(v353 - 10) = v398;
                            v399 = __ROR4__(v397, 8);
                            v400 = __ROR4__(v398, 8);
                            *(v353 - 15) = v399;
                            *(v353 - 11) = v400;
                            v354 = __ROR4__(v400, 8);
                            v346 = __ROR4__(v399, 8);
                            --v359;
                          }
                          while ( v359 );
                          LOBYTE(v337) = v787;
                          v7 = v792;
                          v1 = v793;
                          v32 = v844;
                          v105 = (DirectUI *)v788;
                          v339 = v798;
                          v336 = v795;
                        }
                        for ( i = 0LL; i < v794; ++i )
                          LOBYTE(v337) = *((_BYTE *)v336 + i) ^ v337;
                        v780 = v789;
                        v793 = v784;
                        v843 = v105;
                        v779 = v785;
                        v798 = v339;
                        if ( (unsigned __int8)v337 != *(_QWORD *)(v794 + v808) )
                        {
                          DirectUI::HFree(v336, v784);
                          goto LABEL_436;
                        }
                        v806 = (SIZE_T)v336;
                        LODWORD(dwBytes) = 0;
                        if ( (unsigned int)v794 < 4 )
                        {
                          v402 = -1073741762;
                          v789 = v780;
                          v845 = v336;
                          v798 = v339;
                          goto LABEL_416;
                        }
                        LODWORD(v783) = *(_DWORD *)v336;
                        v402 = RtlULongLongAdd(v336, 4LL, &v806);
                        v789 = v780;
                        v845 = v403;
                        v798 = v404;
                        v785 = v779;
                        v784 = v793;
                        if ( v402 < 0 )
                          goto LABEL_416;
                        v402 = RtlUIntAdd(0LL, 4LL, &dwBytes);
                        v784 = v793;
                        v845 = v407;
                        v798 = v405;
                        v785 = v406;
                        v789 = v780;
                        if ( v402 < 0 )
                          goto LABEL_416;
                        if ( (unsigned int)(v794 - dwBytes) < 4 )
                        {
                          v785 = v406;
                          v789 = v780;
LABEL_448:
                          v402 = -1073741762;
                          v784 = v793;
                          v798 = v405;
                          v845 = v407;
                          goto LABEL_416;
                        }
                        LODWORD(v802) = *(_DWORD *)v806;
                        v402 = RtlULongLongAdd(v806, 4LL, &v806);
                        v845 = v408;
                        v789 = v780;
                        v784 = v793;
                        v798 = v409;
                        v785 = v410;
                        if ( v402 < 0 )
                          goto LABEL_416;
                        v402 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes);
                        v784 = v793;
                        v845 = v407;
                        v798 = v405;
                        v785 = v411;
                        v789 = v780;
                        if ( v402 < 0 )
                          goto LABEL_416;
                        if ( (int)v794 - (int)dwBytes < (unsigned int)v802 )
                        {
                          v785 = v411;
                          v789 = v780;
                        }
                        else
                        {
                          v402 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v802, &dwBytes);
                          v105 = (DirectUI *)v843;
                          v784 = v793;
                          v845 = v407;
                          v798 = v405;
                          v785 = v412;
                          v789 = v780;
                          if ( v402 < 0 )
                            goto LABEL_416;
                          if ( (unsigned __int64)v407 + (unsigned int)v794 >= (unsigned int)v802 + v806
                            && (unsigned __int64)v407 + (unsigned int)v794 - v806 - (unsigned int)v802 < 8 )
                          {
                            v105 = (DirectUI *)v843;
                            v402 = 0;
                            v785 = v779;
                            v784 = v793;
                            v790 = 0LL;
                            LODWORD(v794) = 0;
                            v845 = v407;
                            v798 = v405;
                            v789 = v780;
                            v788 = v843;
                            if ( v806 )
                            {
                              v807 = v806;
                              v402 = RtlULongLongAdd(v806, (unsigned int)v802, &dwBytes);
                              v788 = v843;
                              v784 = v793;
                              v845 = v414;
                              v798 = v413;
                              v785 = v779;
                              v789 = v780;
                              if ( v402 < 0 )
                              {
LABEL_415:
                                v105 = (DirectUI *)v788;
LABEL_416:
                                v5 = v402 | 0x10000000;
                                goto LABEL_417;
                              }
                              v105 = (DirectUI *)v843;
                              v784 = v793;
                              v845 = v414;
                              v798 = v413;
                              v785 = v779;
                              v789 = v780;
                              v788 = v843;
                              if ( v807 < dwBytes )
                              {
                                v785 = v779;
                                v415 = v413;
                                v845 = v414;
                                v416 = v780;
                                v417 = v779;
                                v798 = v415;
                                v418 = (SIZE_T)v793;
                                v784 = v793;
                                v419 = v807;
                                v789 = v780;
                                v788 = v843;
                                while ( 1 )
                                {
                                  Src = v415;
                                  v808 = v418;
                                  v843 = v416;
                                  v786 = (size_t)v845;
                                  v780 = v417;
                                  v402 = RtlULongLongAdd(v419, 4LL, &v795);
                                  if ( v402 < 0 )
                                    goto LABEL_415;
                                  if ( (unsigned __int64)v795 > dwBytes )
                                    goto LABEL_467;
                                  v402 = RtlUIntAdd(4LL, *v420, &v791);
                                  if ( v402 < 0 )
                                    goto LABEL_416;
                                  v402 = RtlULongLongAdd(v807, (unsigned int)v791, &v812);
                                  v798 = v421;
                                  v785 = v422;
                                  v789 = v423;
                                  v845 = (LPVOID)v786;
                                  v788 = v105;
                                  v784 = (LPVOID)v808;
                                  if ( v402 < 0 )
                                    goto LABEL_415;
                                  v419 = v812;
                                  v424 = dwBytes;
                                  v807 = v812;
                                  v784 = (LPVOID)v808;
                                  v845 = (LPVOID)v786;
                                  if ( v812 > dwBytes )
                                  {
                                    v402 = -1073741811;
                                    v785 = v780;
                                    v789 = v843;
                                    v798 = Src;
                                    goto LABEL_416;
                                  }
                                  LODWORD(v794) = v794 + 1;
                                  v418 = v808;
                                  v415 = Src;
                                  v417 = v780;
                                  v416 = v843;
                                  v798 = Src;
                                  v785 = v780;
                                  v789 = v843;
                                  v788 = v105;
                                  if ( v812 >= dwBytes )
                                  {
                                    v845 = (LPVOID)v786;
                                    v798 = Src;
                                    v785 = v780;
                                    v789 = v843;
                                    v788 = v105;
                                    v784 = (LPVOID)v808;
                                    goto LABEL_469;
                                  }
                                }
                              }
                              v419 = v807;
                              v424 = dwBytes;
LABEL_469:
                              if ( v419 != v424 )
                              {
LABEL_467:
                                v402 = -1073741811;
                                goto LABEL_416;
                              }
                            }
                            v425 = v802;
                            if ( (_DWORD)v802 )
                            {
                              v426 = GetProcessHeap();
                              v402 = 0;
                              v790 = (SIZE_T)HeapAlloc(v426, 8u, (unsigned int)v802);
                              v427 = (void *)v790;
                              if ( !v790 )
                              {
                                v402 = -1073741801;
                                goto LABEL_416;
                              }
                              v425 = v802;
                            }
                            else
                            {
                              v427 = (void *)v790;
                            }
                            if ( v806 )
                              memcpy_0(v427, (const void *)v806, v425);
                            v819[1] = (LPVOID)v790;
                            LODWORD(v819[0]) = v794;
                            v105 = (DirectUI *)v788;
                            if ( (_DWORD)v783 != (_DWORD)v794 )
                              v402 = -1073741762;
                            goto LABEL_416;
                          }
                          v785 = v779;
                          v789 = v780;
                        }
                        v105 = (DirectUI *)v843;
                        goto LABEL_448;
                      }
LABEL_297:
                      if ( !v105 )
                        goto LABEL_299;
                      goto LABEL_298;
                    }
                    goto LABEL_341;
                  }
LABEL_368:
                  v5 = -805306306;
                  goto LABEL_417;
                }
              }
LABEL_341:
              v5 = -805306219;
              v789 = v300;
              goto LABEL_342;
            }
            v5 = -805306219;
          }
          v32 = v793;
          v789 = v780;
          goto LABEL_348;
        }
LABEL_296:
        v105 = (DirectUI *)v788;
        v5 = -805306345;
        v775 = -805306345;
        goto LABEL_297;
      }
      v208[3] = v210;
      v211 = (_OWORD *)v208[3];
      LODWORD(dwBytes) = v783;
      *v211 = xmmword_180824A80[0];
      v211[1] = xmmword_180824A80[1];
      v211[2] = xmmword_180824A80[2];
      v211[3] = xmmword_180824A80[3];
      v211[4] = xmmword_180824A80[4];
      v211[5] = xmmword_180824A80[5];
      v211[6] = xmmword_180824A80[6];
      v211[7] = xmmword_180824A80[7];
      v211[8] = xmmword_180824A80[8];
      v211[9] = xmmword_180824A80[9];
      *((_DWORD *)v208 + 8) = 8;
      v212 = GetProcessHeap();
      v213 = HeapAlloc(v212, 8u, 8uLL);
      if ( v213 )
      {
        v208[5] = v213;
        v219 = v843;
        v200 = 0;
        **((_QWORD **)v843 + 5) = qword_180824A78;
        v201 = v219;
        v780 = 0LL;
        goto LABEL_237;
      }
      v205 = v783;
      v105 = (DirectUI *)v786;
      v843 = v208;
    }
    else
    {
      v205 = v202;
    }
    LODWORD(dwBytes) = v205;
    goto LABEL_229;
  }
  v5 = -805306219;
  v775 = -805306219;
LABEL_187:
  v3 = v66;
LABEL_47:
  Size = 0LL;
  v37 = lpMem;
  if ( lpMem )
  {
    v38 = GetProcessHeap();
    HeapFree(v38, 0, v37);
    lpMem = 0LL;
  }
  v819[0] = 0LL;
  v39 = v819[1];
  if ( v819[1] )
  {
    v40 = GetProcessHeap();
    HeapFree(v40, 0, v39);
    v819[1] = 0LL;
  }
  if ( v7 )
  {
    v41 = GetProcessHeap();
    HeapFree(v41, 0, v7);
  }
  if ( v1 )
  {
    v42 = GetProcessHeap();
    HeapFree(v42, 0, v1);
  }
  v43 = 0LL;
  if ( v5 < 0 )
    goto LABEL_14;
  if ( v3 )
  {
    v814 = 0LL;
    v44 = 0LL;
    *(_OWORD *)v822 = 0LL;
    v45 = GetProcessHeap();
    v46 = HeapAlloc(v45, 8u, 0xA0uLL);
    if ( !v46 )
      goto LABEL_693;
    v44 = v46;
    *v46 = xmmword_180824B30[0];
    v46[1] = xmmword_180824B30[1];
    v46[2] = xmmword_180824B30[2];
    v46[3] = xmmword_180824B30[3];
    v46[4] = xmmword_180824B30[4];
    v46[5] = xmmword_180824B30[5];
    v46[6] = xmmword_180824B30[6];
    v46[7] = xmmword_180824B30[7];
    v46[8] = xmmword_180824B30[8];
    v46[9] = xmmword_180824B30[9];
    v47 = GetProcessHeap();
    v48 = HeapAlloc(v47, 8u, 8uLL);
    v49 = v48;
    if ( !v48 )
      goto LABEL_693;
    *v48 = qword_180824B20;
    v795 = (DirectUI *)__rdtsc();
    LODWORD(dwBytes) = 0;
    v43 = v49;
    if ( (int)RtlUIntAdd(4LL, 4LL, &v791) < 0 )
      goto LABEL_693;
    if ( (int)RtlUIntAdd(0LL, (unsigned int)v791, &dwBytes) < 0 )
      goto LABEL_693;
    if ( (int)RtlUIntAdd(4LL, 160LL, &v791) < 0 )
      goto LABEL_693;
    v50 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v791, &dwBytes);
    if ( (v51 | v50) < 0 )
      goto LABEL_693;
    if ( (int)RtlUIntAdd(4LL, 8LL, &v791) < 0 )
      goto LABEL_693;
    v52 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v791, &dwBytes);
    if ( (v53 | v52) < 0 )
      goto LABEL_693;
    if ( (int)RtlUIntAdd(4LL, 8LL, &v791) < 0 )
      goto LABEL_693;
    v54 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v791, &dwBytes);
    if ( (v55 | v54) < 0 )
      goto LABEL_693;
    HIDWORD(v813) = dwBytes;
    v56 = dwBytes;
    v57 = GetProcessHeap();
    v58 = HeapAlloc(v57, 8u, v56);
    if ( !v58 )
      goto LABEL_693;
    v814 = v58;
    LODWORD(v813) = 0;
    v843 = v49;
    LODWORD(v791) = 8;
    v801 = v58;
    v845 = v44;
    if ( (int)RtlULongLongAdd(v58, 4LL, &v804) < 0 || v60 + 2 > (_DWORD *)((char *)v60 + HIDWORD(v813)) )
      goto LABEL_693;
    v61 = v804;
    *v60 = 4;
    *v61 = 4;
    v62 = v813 + 1;
    LODWORD(v813) = v813 + 1;
    if ( v814 )
    {
      v457 = (unsigned int *)v814;
      v790 = (SIZE_T)v814;
      LODWORD(v783) = 0;
      if ( v62 )
      {
        while ( (int)RtlUIntAdd(4LL, *v457, &v791) >= 0 && (int)RtlULongLongAdd(v458, (unsigned int)v791, &v790) >= 0 )
        {
          v457 = (unsigned int *)v790;
          LODWORD(v783) = v783 + 1;
          v843 = v49;
          v845 = v44;
          if ( (unsigned int)v783 >= v459 )
            goto LABEL_549;
        }
        goto LABEL_693;
      }
LABEL_549:
      if ( (int)RtlULongLongAdd(v457, 4LL, &v804) < 0 || (char *)v460 + v461 + 4 > (char *)v814 + HIDWORD(v813) )
        goto LABEL_693;
      *v460 = v461;
      memcpy_0(v804, v44, v461);
      v64 = v813 + 1;
      v63 = 0LL;
    }
    else
    {
      if ( (int)RtlUIntAdd(4LL, v59, &v791) < 0
        || (int)RtlUIntAdd(HIDWORD(v813), (unsigned int)v791, (char *)&v813 + 4) < 0 )
      {
        goto LABEL_693;
      }
      v64 = v813 + 1;
    }
    LODWORD(v813) = v64;
    if ( !v49 )
      goto LABEL_693;
    if ( v814 == v63 )
    {
      if ( (int)RtlUIntAdd(4LL, 8LL, &v791) < 0
        || (int)RtlUIntAdd(HIDWORD(v813), (unsigned int)v791, (char *)&v813 + 4) < 0 )
      {
        goto LABEL_693;
      }
    }
    else
    {
      v462 = (unsigned int *)v814;
      v790 = (SIZE_T)v814;
      LODWORD(v783) = (_DWORD)v63;
      if ( v64 )
      {
        while ( (int)RtlUIntAdd(4LL, *v462, &v791) >= 0 && (int)RtlULongLongAdd(v463, (unsigned int)v791, &v790) >= 0 )
        {
          v462 = (unsigned int *)v790;
          LODWORD(v783) = v783 + 1;
          v843 = v49;
          v845 = v44;
          if ( (unsigned int)v783 >= v464 )
            goto LABEL_561;
        }
        goto LABEL_693;
      }
LABEL_561:
      if ( (int)RtlULongLongAdd(v462, 4LL, &v804) < 0 || v465 + 3 > (_DWORD *)((char *)v814 + HIDWORD(v813)) )
        goto LABEL_693;
      *v465 = 8;
      memcpy_0(v804, v49, 8uLL);
    }
    v466 = v813 + 1;
    LODWORD(v813) = v813 + 1;
    if ( v814 )
    {
      v467 = (unsigned int *)v814;
      v790 = (SIZE_T)v814;
      LODWORD(v783) = 0;
      if ( v466 )
      {
        while ( (int)RtlUIntAdd(4LL, *v467, &v791) >= 0 && (int)RtlULongLongAdd(v468, (unsigned int)v791, &v790) >= 0 )
        {
          v467 = (unsigned int *)v790;
          LODWORD(v783) = v783 + 1;
          v843 = v49;
          v845 = v44;
          if ( (unsigned int)v783 >= v469 )
            goto LABEL_572;
        }
        goto LABEL_693;
      }
LABEL_572:
      if ( (int)RtlULongLongAdd(v467, 4LL, &v804) < 0 || v470 + 3 > (_DWORD *)((char *)v814 + HIDWORD(v813)) )
        goto LABEL_693;
      v471 = v804;
      v472 = v795;
      *v470 = 8;
      *v471 = v472;
    }
    else if ( (int)RtlUIntAdd(4LL, 8LL, &v791) < 0
           || (int)RtlUIntAdd(HIDWORD(v813), (unsigned int)v791, (char *)&v813 + 4) < 0 )
    {
      goto LABEL_693;
    }
    LODWORD(v813) = v813 + 1;
    if ( (int)RtlUIntAdd(4LL, 4LL, &v791) < 0 )
      goto LABEL_693;
    LODWORD(v783) = v791;
    if ( (int)RtlUIntAdd(v473, (unsigned int)(v473 + 4), &v791) < 0
      || (int)RtlUIntAdd(v474, (unsigned int)v791, &v783) < 0 )
    {
      goto LABEL_693;
    }
    LODWORD(v789) = v783;
    v475 = 0LL;
    v792 = 0LL;
    LODWORD(v806) = 0;
    v784 = 0LL;
    v785 = 0LL;
    LODWORD(v807) = 0;
    v788 = 0LL;
    LODWORD(v802) = 0;
    v798 = 0LL;
    v793 = 0LL;
    v808 = __rdtsc();
    v818 = 8;
    v477 = RtlUIntAdd(8LL, HIDWORD(v813), &v818);
    if ( v477 >= 0 )
    {
      v479 = (v818 + 7) & 0xFFFFFFF8;
      if ( v479 < v818 )
        goto LABEL_693;
      v818 = (v818 + 7) & 0xFFFFFFF8;
      v480 = v479;
      v481 = GetProcessHeap();
      v482 = HeapAlloc(v481, 8u, v480);
      v812 = (SIZE_T)v482;
      if ( !v482 )
        goto LABEL_693;
      v786 = (size_t)v482;
      *v482 = v813;
      v483 = RtlULongLongAdd(v482, 4LL, &v786);
      v795 = v484;
      v477 = v483;
      v843 = v43;
      v845 = v44;
      if ( v483 < 0
        || (v485 = v786,
            *(_DWORD *)v786 = HIDWORD(v813),
            v486 = RtlULongLongAdd(v485, 4LL, &v786),
            v795 = v487,
            v477 = v486,
            v843 = v43,
            v845 = v44,
            v486 < 0) )
      {
        v488 = GetProcessHeap();
        HeapFree(v488, 0, v795);
        v478 = 0;
      }
      else
      {
        *(_QWORD *)((char *)v487 + v818 - 8) = v808;
        memcpy_0((void *)v786, v814, HIDWORD(v813));
        v475 = (unsigned __int8 *)v812;
        v478 = v818;
        v792 = (LPVOID)v812;
        LODWORD(v806) = v818;
        v843 = v43;
        v845 = v44;
      }
    }
    v489 = v477 | 0x10000000;
    if ( v489 < 0 )
      goto LABEL_654;
    v780 = 0LL;
    if ( v475 )
    {
      v490 = v478;
      if ( !v478 || (v790 = v478 + 8LL, (v808 = (SIZE_T)DirectUI::HAlloc((DirectUI *)v790, v476)) == 0) )
      {
        v489 = -805306367;
LABEL_655:
        v591 = GetProcessHeap();
        HeapFree(v591, 0, v475);
LABEL_656:
        v592 = v784;
        if ( v784 )
        {
          v593 = (void *)*((_QWORD *)v784 + 1);
          if ( v593 )
          {
            v594 = GetProcessHeap();
            HeapFree(v594, 0, v593);
            v592[1] = 0LL;
          }
          v595 = (void *)v592[3];
          if ( v595 )
          {
            v596 = GetProcessHeap();
            HeapFree(v596, 0, v595);
            v592[3] = 0LL;
          }
          v597 = (void *)v592[5];
          if ( v597 )
          {
            v598 = GetProcessHeap();
            HeapFree(v598, 0, v597);
            v592[5] = 0LL;
          }
          v599 = GetProcessHeap();
          HeapFree(v599, 0, v592);
        }
        v600 = v785;
        if ( v785 )
        {
          v601 = GetProcessHeap();
          HeapFree(v601, 0, v600);
        }
        v602 = v788;
        if ( v788 )
        {
          v603 = GetProcessHeap();
          HeapFree(v603, 0, v602);
        }
        v604 = v798;
        if ( v798 )
        {
          v605 = (void *)*((_QWORD *)v798 + 1);
          if ( v605 )
          {
            v606 = GetProcessHeap();
            HeapFree(v606, 0, v605);
            v604[1] = 0LL;
          }
          v607 = (void *)v604[3];
          if ( v607 )
          {
            v608 = GetProcessHeap();
            HeapFree(v608, 0, v607);
            v604[3] = 0LL;
          }
          v609 = (void *)v604[5];
          if ( v609 )
          {
            v610 = GetProcessHeap();
            HeapFree(v610, 0, v609);
            v604[5] = 0LL;
          }
          v611 = GetProcessHeap();
          HeapFree(v611, 0, v604);
        }
        v612 = v793;
        if ( v793 )
        {
          v613 = GetProcessHeap();
          HeapFree(v613, 0, v612);
        }
        if ( v489 >= 0 )
        {
          if ( LODWORD(v822[0]) )
          {
            v614 = v822[1];
            if ( v822[1] )
            {
              v803 = (size_t)v822[1];
              if ( (int)RtlULongLongAdd(v822[1], 4LL, &v803) >= 0 )
              {
                v617 = (int *)v803;
                if ( !*v614 )
                  v617 = 0LL;
                v44 = v616;
                if ( *v614 == 4 && *v617 >= 0 )
                {
                  if ( v614 && LODWORD(v822[0]) > v615 )
                  {
                    v618 = v614;
                    v780 = v614;
                    v619 = 0;
                    v44 = v616;
                    while ( (int)RtlULongLongAdd(v618, 4LL, &v780) >= 0 && (int)RtlULongLongAdd(v780, v620, &v780) >= 0 )
                    {
                      v618 = v780;
                      v619 += v621;
                      if ( v619 >= v621 )
                      {
                        RtlULongLongAdd(v780, 4LL, &v780);
                        goto LABEL_693;
                      }
                    }
                  }
                  else
                  {
                    v44 = v616;
                  }
                }
              }
            }
          }
        }
        goto LABEL_693;
      }
      v491 = 0;
      LOBYTE(v787) = 0;
      v492 = 0LL;
      if ( v490 )
      {
        do
          v491 ^= v475[v492++];
        while ( v492 < v490 );
        LOBYTE(v787) = v491;
      }
      v493 = v808;
      v786 = v808;
      v844 = (LPVOID)0xC81ECB17B1B54A58LL;
      LODWORD(dwBytes) = 0;
      v494 = -1;
      v495 = v475;
      LODWORD(v794) = 0;
      v496 = 0;
      v497 = v806 & 7;
      if ( (v806 & 7) != 0 )
      {
        v498 = 0;
        v499 = 0;
        LODWORD(v783) = 0;
        v500 = 56;
        do
        {
          v501 = *v495++;
          if ( (unsigned int)v498 >= 4 )
            v499 |= v501 << v500;
          else
            v496 |= v501 << (v500 - 32);
          v500 -= 8;
          v498 = v783 + 1;
          LODWORD(v794) = v499;
          LODWORD(dwBytes) = v496;
          LODWORD(v783) = v498;
        }
        while ( v498 < (int)v497 );
        v502 = (_BYTE *)v786;
        v496 ^= 0xB17A307A;
        v503 = v499 ^ 0x42F6B18D;
        pcchLength = (size_t)v495;
        v843 = v43;
        v504 = 0;
        v845 = v44;
        v505 = v496;
        v792 = v475;
        v506 = v503;
        do
        {
          v803 = (size_t)(v502 + 1);
          if ( v504 >= 4 )
          {
            v506 = __ROL4__(v506, 8);
            v507 = v506;
          }
          else
          {
            v505 = __ROL4__(v505, 8);
            v507 = v505;
          }
          *v502 = v507;
          ++v504;
          v502 = (_BYTE *)v803;
        }
        while ( v504 < (int)v497 );
        v495 = (unsigned __int8 *)pcchLength;
        v493 = v803;
        v786 = v803;
        v491 = v787;
        if ( v497 <= 4 )
        {
          v494 = 0;
          if ( v497 >= 4 )
            goto LABEL_608;
          v496 = v496 >> (8 * (4 - v497)) << (8 * (4 - v497));
        }
        else
        {
          v494 = v503 >> (8 * (8 - v497)) << (8 * (8 - v497));
        }
        v493 = v786;
      }
LABEL_608:
      v803 = (unsigned __int64)(unsigned int)v806 >> 3;
      if ( v803 )
      {
        v508 = v803;
        v509 = (_BYTE *)(v493 + 7);
        v510 = dwBytes;
        v511 = v495 + 2;
        v512 = WORD2(v844);
        LODWORD(v791) = 19032;
        LODWORD(v783) = WORD1(v844);
        LODWORD(v781) = HIWORD(v844);
        v513 = v794;
        do
        {
          v514 = v511[1] | ((*v511 | ((*(v511 - 1) | (*(v511 - 2) << 8)) << 8)) << 8);
          v515 = v511[5] | ((v511[4] | ((v511[3] | (v511[2] << 8)) << 8)) << 8);
          v803 = (size_t)(v511 + 8);
          v516 = v515 ^ v494;
          v517 = v496 ^ v514 ^ (v516 - 19032);
          v518 = (__ROR4__(v517 ^ HIDWORD(v844), 7) + WORD1(v844) * __ROR4__(v517, 15)) ^ v516;
          v519 = (v512 * __ROR4__(v518 - 1313519016, 9) - __ROR4__(v518, 10)) ^ v517 ^ HIDWORD(v844);
          v520 = (__ROL4__(v519, 5) + HIWORD(v844) * __ROL4__(v512 ^ v519, 4)) ^ v518;
          v521 = (HIDWORD(v844) - (v520 ^ 0xB1B54A58)) ^ v519;
          v522 = (WORD1(v844) * (v521 - 19032) - (v521 >> 6)) ^ v520;
          v523 = (19032 * (v512 ^ __ROR4__(v522, 15))) ^ v521;
          v524 = (v512 * (HIWORD(v844) + __ROR4__(~v523, 3))) ^ v522;
          v525 = (v524 - 19032 - HIDWORD(v844)) ^ v523;
          v526 = (v783 * (v781 ^ v525)) ^ __ROR4__(v525, 10) ^ v524;
          v527 = __ROR4__(v526, 3) ^ (v512 * __ROL4__(v526 ^ 0x4A58, 6)) ^ v525;
          v528 = (19032 * (__ROR4__(v527, 15) - HIWORD(v844))) ^ v526;
          v529 = (v528 >> 15) ^ (19032 * __ROL4__(v528 - v512, 3)) ^ (v528 >> 1) ^ (19032 * (HIWORD(v844) ^ v528)) ^ v527;
          v530 = (WORD1(v844) * (v529 - v512) - (v529 >> 13)) ^ v528;
          v531 = __ROR4__(v530, 11) ^ (v512 * __ROR4__(-1313519016 - v530, 9)) ^ v529;
          v532 = (v531 - HIWORD(v844) + 1313519016) ^ v530;
          v533 = (19032 * (v783 ^ v532) - __ROR4__(v532, 7)) ^ v531;
          v534 = (WORD1(v844) * __ROL4__(HIWORD(v844) ^ v533, 4) - __ROR4__(v533, 16)) ^ v532;
          v535 = (__ROR4__(v534, 4) + v512 * __ROR4__(-1313519016 - v534, 10)) ^ v533;
          v536 = __ROR4__(v535, 9) ^ (HIWORD(v844) * __ROR4__(v535 + 1313519016, 4)) ^ v534;
          v537 = (19032 * __ROL4__(v536 ^ HIDWORD(v844), 8) - __ROL4__(v536, 2)) ^ v535;
          v538 = (WORD1(v844) * __ROR4__(HIDWORD(v844) - v537, 11) - __ROR4__(v537, 12)) ^ v536;
          v539 = (v538 >> 8) ^ (v512 * (v538 ^ WORD1(v844))) ^ v537;
          v511 = (unsigned __int8 *)v803;
          v540 = v539 ^ v538 ^ 0xB1B54A58;
          v541 = v510 ^ v539;
          v542 = HIDWORD(v844) ^ v540;
          v510 = v514;
          *(v509 - 4) = v541;
          v543 = v513 ^ v542;
          *v509 = v543;
          v513 = v515;
          v544 = __ROR4__(v541, 8);
          *(v509 - 5) = v544;
          v509 += 8;
          v545 = __ROR4__(v543, 8);
          *(v509 - 9) = v545;
          v546 = __ROR4__(v544, 8);
          *(v509 - 14) = v546;
          v547 = __ROR4__(v545, 8);
          *(v509 - 10) = v547;
          v548 = __ROR4__(v546, 8);
          v549 = __ROR4__(v547, 8);
          *(v509 - 15) = v548;
          *(v509 - 11) = v549;
          v494 = __ROR4__(v549, 8);
          v496 = __ROR4__(v548, 8);
          --v508;
        }
        while ( v508 );
        v491 = v787;
        v5 = v775;
        v44 = v845;
        v43 = v843;
        v475 = (unsigned __int8 *)v792;
      }
      v550 = (const void *)v808;
      *(_QWORD *)(v808 + (unsigned int)v806) = v491;
      v842 = 160LL;
      v551 = GetProcessHeap();
      v552 = (unsigned int *)HeapAlloc(v551, 8u, 0x30uLL);
      if ( v552 )
      {
        *v552 = v790;
        v554 = GetProcessHeap();
        v555 = HeapAlloc(v554, 8u, (unsigned int)v790);
        if ( !v555 )
          goto LABEL_633;
        *((_QWORD *)v552 + 1) = v555;
        memcpy_0(v555, v550, (unsigned int)v790);
        v552[4] = 160;
        v556 = GetProcessHeap();
        v557 = HeapAlloc(v556, 8u, 0xA0uLL);
        if ( !v557 )
          goto LABEL_633;
        *((_QWORD *)v552 + 3) = v557;
        *v557 = xmmword_180824A80[0];
        v557[1] = xmmword_180824A80[1];
        v557[2] = xmmword_180824A80[2];
        v557[3] = xmmword_180824A80[3];
        v557[4] = xmmword_180824A80[4];
        v557[5] = xmmword_180824A80[5];
        v557[6] = xmmword_180824A80[6];
        v557[7] = xmmword_180824A80[7];
        v557[8] = xmmword_180824A80[8];
        v557[9] = xmmword_180824A80[9];
        v552[8] = 8;
        v558 = GetProcessHeap();
        v559 = HeapAlloc(v558, 8u, 8uLL);
        v553 = 0;
        if ( v559 )
        {
          *((_QWORD *)v552 + 5) = v559;
          *v559 = qword_180824A78;
          v780 = 0LL;
        }
        else
        {
LABEL_633:
          v553 = -1073741801;
          v803 = *((_QWORD *)v552 + 1);
          if ( v803 )
          {
            v570 = GetProcessHeap();
            HeapFree(v570, 0, (LPVOID)v803);
            *((_QWORD *)v552 + 1) = 0LL;
          }
          v803 = *((_QWORD *)v552 + 3);
          if ( v803 )
          {
            v571 = GetProcessHeap();
            HeapFree(v571, 0, (LPVOID)v803);
            *((_QWORD *)v552 + 3) = 0LL;
          }
          v803 = *((_QWORD *)v552 + 5);
          if ( v803 )
          {
            v572 = GetProcessHeap();
            HeapFree(v572, 0, (LPVOID)v803);
            *((_QWORD *)v552 + 5) = 0LL;
          }
          v573 = GetProcessHeap();
          HeapFree(v573, 0, v552);
          v552 = 0LL;
        }
      }
      else
      {
        v553 = -1073741801;
        v552 = 0LL;
      }
      v784 = v552;
      v560 = GetProcessHeap();
      HeapFree(v560, 0, (LPVOID)v808);
      v561 = v780;
      if ( v780 )
      {
        v803 = *((_QWORD *)v780 + 1);
        if ( v803 )
        {
          v562 = GetProcessHeap();
          HeapFree(v562, 0, (LPVOID)v803);
          v561 = v780;
          *((_QWORD *)v780 + 1) = 0LL;
        }
        v803 = v561[3];
        if ( v803 )
        {
          v563 = GetProcessHeap();
          HeapFree(v563, 0, (LPVOID)v803);
          v561 = v780;
          *((_QWORD *)v780 + 3) = 0LL;
        }
        v803 = v561[5];
        if ( v803 )
        {
          v564 = GetProcessHeap();
          HeapFree(v564, 0, (LPVOID)v803);
          *((_QWORD *)v780 + 5) = 0LL;
        }
        v565 = GetProcessHeap();
        HeapFree(v565, 0, v780);
        v784 = v552;
      }
      v489 = v553 | 0x10000000;
      if ( v489 < 0 )
        goto LABEL_654;
      v566 = *v552;
      v786 = (size_t)v552;
      LODWORD(dwBytes) = 4;
      v567 = RtlUIntAdd(4LL, v566, &dwBytes);
      if ( v567 >= 0 )
      {
        v567 = RtlUIntAdd((unsigned int)dwBytes, v568, &dwBytes);
        if ( v567 >= 0 )
        {
          v567 = RtlUIntAdd((unsigned int)dwBytes, v552[4], &dwBytes);
          if ( v567 >= 0 )
          {
            v567 = RtlUIntAdd((unsigned int)dwBytes, v569, &dwBytes);
            if ( v567 >= 0 )
            {
              v567 = RtlUIntAdd((unsigned int)dwBytes, v552[8], &dwBytes);
              if ( v567 >= 0 )
              {
                LODWORD(v783) = dwBytes;
                v574 = dwBytes;
                v575 = GetProcessHeap();
                v576 = HeapAlloc(v575, 8u, v574);
                v790 = (SIZE_T)v576;
                if ( !v576 )
                  goto LABEL_731;
                v845 = v576;
                *v576 = *(_DWORD *)v786;
                v577 = RtlULongLongAdd(v576, 4LL, &v845);
                v792 = v579;
                v552 = (unsigned int *)v578;
                v784 = v578;
                v567 = v577;
                if ( v577 < 0 )
                  goto LABEL_649;
                memcpy_0(v845, v578[1], *(unsigned int *)v578);
                v567 = RtlULongLongAdd(v845, *v552, &v845);
                v792 = (LPVOID)v790;
                v784 = v552;
                if ( v567 < 0 )
                  goto LABEL_649;
                v580 = v845;
                *(_DWORD *)v845 = v552[4];
                v581 = RtlULongLongAdd(v580, 4LL, &v845);
                v792 = v582;
                v567 = v581;
                v784 = v552;
                if ( v581 < 0 )
                  goto LABEL_649;
                memcpy_0(v845, *((const void **)v552 + 3), v552[4]);
                v567 = RtlULongLongAdd(v845, v552[4], &v845);
                v792 = (LPVOID)v790;
                v784 = v552;
                if ( v567 < 0 )
                  goto LABEL_649;
                v583 = v845;
                *(_DWORD *)v845 = v552[8];
                v584 = RtlULongLongAdd(v583, 4LL, &v845);
                v792 = v585;
                v567 = v584;
                v784 = v552;
                if ( v584 < 0
                  || (memcpy_0(v845, *((const void **)v552 + 5), v552[8]),
                      v567 = RtlULongLongAdd(v845, v552[8], &v845),
                      v784 = v552,
                      v792 = (LPVOID)v790,
                      v567 < 0) )
                {
LABEL_649:
                  v586 = GetProcessHeap();
                  HeapFree(v586, 0, v792);
                }
                else
                {
                  v785 = (LPVOID)v790;
                  LODWORD(v807) = v783;
                  v784 = v552;
                }
              }
            }
          }
        }
      }
      v489 = v567 | 0x10000000;
      if ( v489 < 0 )
        goto LABEL_654;
      v821 = 8;
      v587 = RtlUIntAdd(8LL, (unsigned int)v789, &v821);
      v489 = v587 | 0x10000000;
      if ( v587 < 0 )
        goto LABEL_654;
      v590 = (v821 + 7) & 0xFFFFFFF8;
      if ( v590 < v821 )
      {
        v489 = -1073741675;
        goto LABEL_654;
      }
      v825 = (v821 + 7) & 0xFFFFFFF8;
      v785 = v589;
      v784 = v552;
      v489 = RtlUIntAdd(v590, v588, &v825);
      if ( v489 < 0 )
        goto LABEL_654;
      v784 = v552;
      v785 = v628;
      if ( !v814 )
        goto LABEL_723;
      v784 = v552;
      v785 = v628;
      if ( (unsigned int)v813 <= 1 )
        goto LABEL_723;
      v629 = v814;
      v780 = v814;
      do
      {
        LODWORD(v789) = *v629;
        v489 = RtlULongLongAdd(v629, 4LL, &v780);
        if ( v489 < 0 )
          goto LABEL_654;
        v489 = RtlULongLongAdd(v780, (unsigned int)v789, &v780);
        if ( v489 < 0 )
          goto LABEL_654;
        v629 = v780;
      }
      while ( v630 + v631 < v630 );
      LODWORD(v791) = *(_DWORD *)v780;
      v489 = RtlULongLongAdd(v780, 4LL, &v780);
      if ( v489 < 0 )
        goto LABEL_654;
      if ( !v814 || (unsigned int)v813 <= 2 )
      {
LABEL_723:
        v489 = -1073741811;
        goto LABEL_654;
      }
      v632 = v814;
      v780 = v814;
      do
      {
        LODWORD(v789) = *v632;
        v489 = RtlULongLongAdd(v632, 4LL, &v780);
        if ( v489 < 0 )
          goto LABEL_654;
        v489 = RtlULongLongAdd(v780, (unsigned int)v789, &v780);
        if ( v489 < 0 )
          goto LABEL_654;
        v632 = v780;
      }
      while ( (unsigned int)(v633 + v634) < 2 );
      v489 = RtlULongLongAdd(v780, 4LL, &v780);
      if ( v489 < 0 )
        goto LABEL_654;
      LODWORD(dwBytes) = 4;
      v489 = RtlUIntAdd(4LL, v825, &dwBytes);
      if ( v489 < 0 )
        goto LABEL_654;
      v489 = RtlUIntAdd((unsigned int)dwBytes, v635, &dwBytes);
      if ( v489 < 0 )
        goto LABEL_654;
      v489 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v791, &dwBytes);
      if ( v489 < 0 )
        goto LABEL_654;
      v489 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes);
      if ( v489 < 0 )
        goto LABEL_654;
      v489 = RtlUIntAdd((unsigned int)dwBytes, v636, &dwBytes);
      if ( v489 < 0 )
        goto LABEL_654;
      v638 = dwBytes;
      LODWORD(v802) = dwBytes;
      if ( (unsigned int)dwBytes > 0x400000 )
      {
        v489 = -2147418113;
        goto LABEL_654;
      }
      v843 = v637;
      v786 = (size_t)v44;
      v845 = v43;
      v780 = v552;
      v639 = GetProcessHeap();
      v640 = HeapAlloc(v639, 8u, v638);
      if ( v640 )
      {
        v788 = v640;
        v641 = v843;
        if ( !v843 )
        {
          v44 = (void *)v786;
          v489 = -2147024809;
          v788 = v640;
          v784 = v780;
LABEL_747:
          v785 = v641;
          goto LABEL_654;
        }
        v833 = v807;
        v832[0] = v843;
        v832[1] = v640;
        v834 = v638;
        v835 = 0;
        if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
          && (v642 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
        {
          v643 = ((__int64 (__fastcall *)(__int64, _QWORD *))v642)(134LL, v832);
          v644 = v802;
          v489 = v643 | 0x10000000;
          if ( v643 >= 0 )
          {
            v644 = v834;
            v645 = v475;
            v646 = v786;
            v647 = v43;
            v648 = v780;
            goto LABEL_743;
          }
        }
        else
        {
          v649 = GetLastError();
          v489 = v649;
          if ( v649 > 0 )
            v489 = (unsigned __int16)v649 | 0x80070000;
          v644 = v802;
          if ( v489 >= 0 )
            v489 = -2147467259;
        }
        v785 = v641;
        if ( v489 == -805306333 )
        {
          v489 = -2147024774;
          v44 = (void *)v786;
          v784 = v780;
          goto LABEL_654;
        }
        v648 = v780;
        v647 = v43;
        v646 = v786;
        v645 = v475;
        v784 = v780;
        v44 = (void *)v786;
        if ( v489 < 0 )
          goto LABEL_654;
LABEL_743:
        v811 = 0LL;
        v44 = (void *)v646;
        v475 = v645;
        if ( v644 < 4 )
        {
          v489 = -805306306;
          v43 = v845;
LABEL_746:
          v784 = v648;
          goto LABEL_747;
        }
        v43 = v647;
        v650 = *(unsigned int *)v788;
        LODWORD(v791) = *(_DWORD *)v788;
        v790 = (SIZE_T)v788 + 4;
        if ( (char *)v788 + 4 < v788 )
        {
          v489 = -805306219;
          goto LABEL_746;
        }
        v651 = v641;
        v785 = v641;
        v652 = v780;
        v784 = v780;
        if ( v644 - 4 < (unsigned int)v650 )
        {
          v489 = -805306306;
LABEL_752:
          v784 = v652;
LABEL_754:
          v785 = v651;
          goto LABEL_654;
        }
        v808 = v650;
        v653 = (_DWORD *)(v790 + v650);
        v801 = (LPVOID)(v790 + v650);
        if ( v790 + v650 >= v790 && (unsigned int)v650 < 0xFFFFFFFC )
        {
          if ( v644 - ((_DWORD)v650 + 4) < 4 )
            goto LABEL_770;
          v785 = v651;
          v784 = v780;
          v654 = (unsigned int)*v653;
          v655 = v653 + 1;
          LODWORD(v794) = *v653;
          if ( v653 + 1 < v653 )
            goto LABEL_877;
          LODWORD(v783) = v650 + 8;
          if ( (int)v650 + 8 < (unsigned int)(v650 + 4) )
            goto LABEL_751;
          if ( v644 - (unsigned int)v783 < (unsigned int)v654 )
            goto LABEL_770;
          v812 = v654;
          v785 = v651;
          v784 = v780;
          if ( (_DWORD *)((char *)v655 + v654) < v655 )
            goto LABEL_877;
          v656 = v783;
          LODWORD(v783) = v783 + v654;
          if ( (unsigned int)v783 < v656 )
            goto LABEL_751;
          if ( v644 - (unsigned int)v783 < 4 )
            goto LABEL_770;
          v657 = *(_DWORD *)((char *)v655 + v654);
          LODWORD(v806) = v657;
          v780 = (char *)v655 + v654 + 4;
          v785 = v651;
          v784 = v652;
          if ( v780 < (char *)v655 + v654 )
          {
LABEL_877:
            v489 = -805306219;
            goto LABEL_654;
          }
          v658 = v783;
          LODWORD(v783) = v783 + 4;
          if ( (unsigned int)v783 >= v658 )
          {
            v786 = (size_t)v788;
            v795 = (DirectUI *)v651;
            if ( v644 - (unsigned int)v783 >= v657 )
            {
              v784 = v652;
              LODWORD(v789) = v783 + v657;
              if ( (unsigned int)v783 + v657 < (unsigned int)v783 )
              {
                v489 = -805306219;
                goto LABEL_754;
              }
              v788 = (LPVOID)v786;
              v785 = v651;
              v792 = v475;
              v845 = v44;
              v843 = v43;
              if ( v644 != (_DWORD)v789 )
              {
                v489 = -805306306;
                v788 = (LPVOID)v786;
                v784 = v652;
                v785 = v651;
                goto LABEL_654;
              }
              if ( v657 + (_DWORD)v654 + (_DWORD)v650 + 12LL != v644 )
              {
                v489 = -805306306;
LABEL_774:
                v788 = (LPVOID)v786;
                v785 = v795;
                v784 = v652;
                goto LABEL_654;
              }
              v659 = GetProcessHeap();
              v660 = HeapAlloc(v659, 8u, 0x30uLL);
              v844 = v660;
              if ( !v660 )
              {
                v489 = -805306345;
                goto LABEL_774;
              }
              v661 = 0;
              if ( v790 )
              {
                *v660 = v791;
                v662 = GetProcessHeap();
                v663 = HeapAlloc(v662, 8u, v808);
                if ( !v663 )
                  goto LABEL_787;
                *((_QWORD *)v844 + 1) = v663;
                memcpy_0(v663, (const void *)v790, v808);
                v660 = v844;
                v664 = v780;
              }
              else
              {
                v664 = v780;
                *v660 = 0;
                v780 = v664;
                *((_QWORD *)v660 + 1) = 0LL;
              }
              v792 = v475;
              v845 = v44;
              v843 = v43;
              v784 = v652;
              v844 = v660;
              if ( v801 == (LPVOID)-4LL )
              {
                v668 = v785;
                v667 = v788;
                v660[4] = 0;
                *((_QWORD *)v660 + 3) = 0LL;
              }
              else
              {
                v660[4] = v794;
                v665 = GetProcessHeap();
                v666 = HeapAlloc(v665, 8u, v812);
                if ( !v666 )
                  goto LABEL_787;
                *((_QWORD *)v844 + 3) = v666;
                v661 = 0;
                memcpy_0(v666, (char *)v801 + 4, v812);
                v660 = v844;
                v664 = v780;
                v667 = v788;
                v668 = v785;
                v784 = v652;
                v843 = v43;
                v845 = v44;
                v792 = v475;
              }
              if ( !v664 )
              {
                v660[8] = 0;
                *((_QWORD *)v660 + 5) = 0LL;
                goto LABEL_795;
              }
              v669 = (unsigned int)v806;
              v660[8] = v806;
              v670 = v669;
              v803 = v669;
              v671 = GetProcessHeap();
              v672 = HeapAlloc(v671, 8u, v670);
              if ( v672 )
              {
                *((_QWORD *)v844 + 5) = v672;
                v661 = 0;
                memcpy_0(v672, v780, v803);
                v667 = v788;
                v668 = v785;
                v660 = v844;
                v784 = v652;
                v843 = v43;
                v845 = v44;
                v792 = v475;
LABEL_795:
                v811 = v660;
                goto LABEL_796;
              }
LABEL_787:
              v661 = -1073741801;
              v673 = v844;
              v803 = *((_QWORD *)v844 + 1);
              if ( v803 )
              {
                v674 = GetProcessHeap();
                HeapFree(v674, 0, (LPVOID)v803);
                v673 = v844;
                *((_QWORD *)v844 + 1) = 0LL;
              }
              v803 = v673[3];
              if ( v803 )
              {
                v675 = GetProcessHeap();
                HeapFree(v675, 0, (LPVOID)v803);
                v673 = v844;
                *((_QWORD *)v844 + 3) = 0LL;
              }
              v803 = v673[5];
              if ( v803 )
              {
                v676 = GetProcessHeap();
                HeapFree(v676, 0, (LPVOID)v803);
                *((_QWORD *)v844 + 5) = 0LL;
              }
              v677 = GetProcessHeap();
              HeapFree(v677, 0, v844);
              v668 = v785;
              v667 = v788;
              v660 = v811;
LABEL_796:
              v790 = (SIZE_T)v668;
              v808 = (SIZE_T)v44;
              v803 = (size_t)v652;
              pcchLength = (size_t)v667;
              v678 = 0LL;
              LODWORD(v783) = v661;
              if ( v661 < 0 )
              {
                v798 = 0LL;
                v788 = v667;
                v784 = v652;
                v843 = v43;
                v845 = v44;
                v792 = v475;
                v785 = v668;
                if ( v660 )
                {
                  v679 = v811;
                  v680 = (void *)*((_QWORD *)v811 + 1);
                  if ( v680 )
                  {
                    v681 = GetProcessHeap();
                    HeapFree(v681, 0, v680);
                    v679[1] = 0LL;
                  }
                  v682 = (void *)v679[3];
                  if ( v682 )
                  {
                    v683 = GetProcessHeap();
                    HeapFree(v683, 0, v682);
                    v679[3] = 0LL;
                  }
                  v684 = (void *)v679[5];
                  if ( v684 )
                  {
                    v685 = GetProcessHeap();
                    HeapFree(v685, 0, v684);
                    v679[5] = 0LL;
                  }
                  v686 = GetProcessHeap();
                  HeapFree(v686, 0, v679);
                  v678 = 0LL;
                  v652 = (void *)v803;
                  v661 = v783;
                  v788 = (LPVOID)pcchLength;
                  v798 = 0LL;
                  v44 = (void *)v808;
                  v785 = (LPVOID)v790;
                  v784 = (LPVOID)v803;
                  v843 = v43;
                  v845 = (LPVOID)v808;
                  v792 = v475;
                }
              }
              else
              {
                v678 = v660;
                v798 = v660;
              }
              v489 = v661 | 0x10000000;
              if ( v489 >= 0 )
              {
                if ( !v678 || (pcchLength = *((_QWORD *)v678 + 1)) == 0 || !*v678 )
                {
                  v489 = -805306355;
                  goto LABEL_654;
                }
                v783 = *v678 - 8LL;
                v687 = v783;
                v803 = (size_t)DirectUI::HAlloc((DirectUI *)v783, (unsigned __int64)v660);
                v688 = (DirectUI *)v803;
                if ( !v803 )
                  goto LABEL_834;
                v689 = pcchLength;
                v690 = 0;
                v844 = (LPVOID)0x7F1137FAB69605ELL;
                v691 = v798;
                v790 = v687 & 7;
                v692 = v803;
                LOBYTE(v787) = 0;
                v780 = (void *)pcchLength;
                if ( (v687 & 7) != 0 )
                {
                  v809 = 0;
                  LODWORD(v806) = 0;
                  v693 = 0;
                  v694 = 0;
                  v695 = (unsigned __int8 *)v780;
                  do
                  {
                    v696 = *v695++;
                    v697 = v815;
                    if ( (unsigned int)v694 >= 4 )
                    {
                      v809 |= v696 << v815;
                    }
                    else
                    {
                      v697 = v815;
                      v693 |= v696 << (v815 - 32);
                    }
                    ++v694;
                    v815 = v697 - 8;
                    v698 = v790;
                  }
                  while ( v694 < (int)v790 );
                  v5 = v775;
                  v699 = v809 ^ 0x699A899C;
                  v780 = v695;
                  v700 = v809 ^ 0x699A899C;
                  LODWORD(v806) = v693;
                  v701 = v693 ^ 0x92F65A5;
                  LODWORD(v789) = 0;
                  v702 = v693 ^ 0x92F65A5;
                  v688 = (DirectUI *)v803;
                  v703 = 0;
                  v704 = (_BYTE *)v803;
                  v784 = v652;
                  v843 = v43;
                  v845 = v44;
                  v792 = v475;
                  do
                  {
                    v795 = (DirectUI *)(v704 + 1);
                    if ( v703 >= 4 )
                    {
                      v700 = __ROL4__(v700, 8);
                      v705 = v700;
                    }
                    else
                    {
                      v702 = __ROL4__(v702, 8);
                      v705 = v702;
                    }
                    *v704 = v705;
                    ++v703;
                    v704 = v795;
                  }
                  while ( v703 < (int)v698 );
                  v690 = v787;
                  v692 = (size_t)v795;
                  v652 = v784;
                  if ( v698 > 4 )
                  {
                    v815 = v699 >> (8 * (8 - v790)) << (8 * (8 - v790));
LABEL_825:
                    v689 = (size_t)v780;
                    goto LABEL_826;
                  }
                  v815 = 0;
                  if ( v698 >= 4 )
                    goto LABEL_825;
                  v689 = (size_t)v780;
                  v701 = v701 >> (8 * (4 - v790)) << (8 * (4 - v790));
                }
                else
                {
                  LODWORD(v806) = 0;
                  v701 = 0;
                  v815 = 0;
                }
LABEL_826:
                if ( v783 >> 3 )
                {
                  v706 = HIDWORD(v844);
                  v707 = (_BYTE *)(v692 + 7);
                  v708 = v806;
                  v709 = (unsigned __int8 *)(v689 + 2);
                  v710 = v783 >> 3;
                  LODWORD(dwBytes) = 24670;
                  v711 = v815;
                  v712 = WORD2(v844);
                  do
                  {
                    v713 = *(v709 - 1) | (*(v709 - 2) << 8);
                    v714 = v709[2] << 8;
                    v715 = *v709;
                    v709 += 8;
                    v716 = *(v709 - 7) | ((v715 | (v713 << 8)) << 8);
                    v717 = v716 ^ v701;
                    v718 = *(v709 - 3) | ((*(v709 - 4) | ((*(v709 - 5) | v714) << 8)) << 8);
                    v719 = v706 ^ v717 ^ v718 ^ v711 ^ 0xAB69605E;
                    v720 = (__ROL4__(v719, 10) + v712 * __ROL4__(v719 + 1419157410, 5)) ^ v717;
                    v721 = (WORD1(v844) * __ROR4__(v706 + v720, 9) - __ROL4__(v720, 2)) ^ v719;
                    v722 = (dwBytes * (v721 - v712) - (v721 >> 13)) ^ v720;
                    v723 = (HIWORD(v844) * __ROL4__(v722 ^ WORD1(v844), 6) - __ROL4__(v722, 2)) ^ v721;
                    v724 = (v706 - (v723 ^ 0xAB69605E)) ^ v722;
                    v725 = (WORD1(v844) * (v724 ^ v712)) ^ __ROR4__(v724, 6) ^ v723;
                    v726 = (__ROL4__(v725, 2) + dwBytes * __ROR4__(v706 + v725, 15)) ^ v724;
                    v727 = (HIWORD(v844) * __ROR4__(v726 + 1419157410, 14) - __ROL4__(v726, 8)) ^ v725;
                    v728 = __ROR4__(v727, 10) ^ (v712 * __ROR4__(v727 ^ 0xAB69605E, 12)) ^ v726;
                    v729 = (v728 >> 10) ^ (WORD1(v844) * (v728 ^ HIWORD(v844))) ^ v727;
                    v730 = (HIWORD(v844) * (dwBytes + __ROR4__(~v729, 5))) ^ v728;
                    v731 = v729 ^ (v730 - HIWORD(v844)) ^ 0xAB69605E;
                    v732 = ((v731 >> 2) + v712 * __ROL4__(HIWORD(v844) ^ v731, 2)) ^ v730;
                    v733 = (__ROL4__(v732, 7) + WORD1(v844) * __ROR4__(v732 - v706, 6)) ^ v731;
                    v734 = (dwBytes * (v712 ^ v733) + __ROR4__(v733, 9)) ^ v732;
                    v735 = (__ROL4__(v734, 7) + HIWORD(v844) * __ROL4__(WORD1(v844) ^ v734, 5)) ^ v733;
                    v736 = v706 ^ v735 ^ v734 ^ 0xAB69605E;
                    v737 = (v712 * (__ROR4__(v736, 3) - WORD1(v844))) ^ v735;
                    v738 = (dwBytes * __ROR4__(v737 - v706, 1) - __ROR4__(v737, 6)) ^ v736;
                    v739 = (__ROL4__(v738, 14) + HIWORD(v844) * __ROL4__(v738 - 1419157410, 3)) ^ v737;
                    v740 = (v712 * __ROL4__(v739 - 1419157410, 15) - __ROR4__(v739, 14)) ^ v738;
                    v741 = (v740 >> 3) ^ (WORD1(v844) * (dwBytes ^ v740)) ^ v739;
                    v742 = v809 ^ v741;
                    v809 = v718;
                    v743 = v708 ^ __ROL4__(v741, 2) ^ (dwBytes * __ROL4__(v706 ^ v741, 4));
                    v708 = v716;
                    v744 = v743 ^ v740;
                    *(v707 - 4) = v744;
                    *v707 = v742;
                    v707 += 8;
                    v745 = __ROR4__(v744, 8);
                    *(v707 - 13) = v745;
                    v746 = __ROR4__(v742, 8);
                    *(v707 - 9) = v746;
                    v747 = __ROR4__(v745, 8);
                    *(v707 - 14) = v747;
                    v748 = __ROR4__(v746, 8);
                    *(v707 - 10) = v748;
                    v749 = __ROR4__(v747, 8);
                    v750 = __ROR4__(v748, 8);
                    *(v707 - 15) = v749;
                    *(v707 - 11) = v750;
                    v711 = __ROR4__(v750, 8);
                    v701 = __ROR4__(v749, 8);
                    --v710;
                  }
                  while ( v710 );
                  v690 = v787;
                  v5 = v775;
                  v44 = v845;
                  v43 = v843;
                  v475 = (unsigned __int8 *)v792;
                  v652 = v784;
                  v691 = v798;
                  v688 = (DirectUI *)v803;
                }
                for ( j = 0LL; j < v783; ++j )
                  v690 ^= *((_BYTE *)v688 + j);
                v752 = v691;
                v845 = v785;
                v753 = v788;
                v803 = (size_t)v788;
                v784 = v652;
                v798 = v691;
                if ( v690 != *(_QWORD *)(v783 + pcchLength) )
                {
                  DirectUI::HFree(v688, v788);
LABEL_834:
                  v489 = -805306367;
                  v793 = 0LL;
                  goto LABEL_654;
                }
                v844 = v688;
                v809 = 0;
                if ( (unsigned int)v783 >= 4 )
                {
                  LODWORD(v791) = *(_DWORD *)v688;
                  v754 = RtlULongLongAdd(v688, 4LL, &v844);
                  v793 = v755;
                  v785 = v845;
                  v798 = v756;
                  v788 = v753;
                  v784 = v652;
                  if ( v754 < 0 )
                    goto LABEL_876;
                  v757 = RtlUIntAdd(0LL, 4LL, &v809);
                  v758 = v845;
                  v754 = v757;
                  v785 = v845;
                  v793 = v688;
                  v798 = v752;
                  v788 = v753;
                  v784 = v652;
                  if ( v757 < 0 )
                    goto LABEL_876;
                  if ( (unsigned int)v783 - v809 < 4 )
                    goto LABEL_863;
                  LODWORD(v794) = *(_DWORD *)v844;
                  v754 = RtlULongLongAdd(v844, 4LL, &v844);
                  v793 = v759;
                  v785 = v845;
                  v798 = v760;
                  v788 = v753;
                  v784 = v652;
                  if ( v754 < 0 )
                    goto LABEL_876;
                  v761 = RtlUIntAdd(v809, 4LL, &v809);
                  v758 = v845;
                  v754 = v761;
                  v785 = v845;
                  v793 = v688;
                  v798 = v752;
                  v788 = v753;
                  v784 = v652;
                  if ( v761 < 0 )
                    goto LABEL_876;
                  if ( (unsigned int)v783 - v809 < (unsigned int)v794 )
                  {
LABEL_863:
                    v788 = v753;
                    v785 = v758;
LABEL_874:
                    v793 = v688;
                    v798 = v752;
                    v784 = v652;
                    goto LABEL_875;
                  }
                  v754 = RtlUIntAdd(v809, (unsigned int)v794, &v809);
                  v793 = v688;
                  v785 = v845;
                  v798 = v752;
                  v788 = v753;
                  v784 = v652;
                  if ( v754 < 0 )
                    goto LABEL_876;
                  Src = (LPVOID)(unsigned int)v794;
                  if ( (char *)v688 + (unsigned int)v783 >= (char *)v844 + (unsigned int)v794
                    && (unsigned __int64)(unsigned int)v783
                     + (DirectUI *)((char *)v688 - (unsigned int)v794)
                     - (DirectUI *)v844 < 8 )
                  {
                    v793 = v688;
                    v783 = 0LL;
                    v754 = 0;
                    v815 = 0;
                    v785 = v845;
                    v798 = v752;
                    v788 = v753;
                    v784 = v652;
                    if ( !v844 )
                    {
LABEL_860:
                      if ( (_DWORD)v794 )
                      {
                        v772 = GetProcessHeap();
                        v773 = Src;
                        v754 = 0;
                        v774 = (DirectUI *)HeapAlloc(v772, 8u, (SIZE_T)Src);
                        if ( !v774 )
                        {
                          v754 = -1073741801;
                          goto LABEL_876;
                        }
                      }
                      else
                      {
                        v773 = Src;
                        v774 = (DirectUI *)v783;
                      }
                      if ( v844 )
                        memcpy_0(v774, v844, (size_t)v773);
                      LODWORD(v822[0]) = v815;
                      v822[1] = v774;
                      if ( v754 < 0 || (_DWORD)v791 == LODWORD(v822[0]) )
                        goto LABEL_876;
LABEL_875:
                      v754 = -1073741762;
                      goto LABEL_876;
                    }
                    v792 = v844;
                    v754 = RtlULongLongAdd(v844, (unsigned int)v794, &v810);
                    v793 = v762;
                    v785 = v845;
                    v798 = v763;
                    v788 = v753;
                    v784 = v652;
                    if ( v754 >= 0 )
                    {
                      v764 = (SIZE_T)v792;
                      v793 = v762;
                      v798 = v763;
                      v788 = v753;
                      v784 = v652;
                      v785 = v845;
                      if ( (unsigned __int64)v792 < v810 )
                      {
                        v798 = v763;
                        v765 = (void *)v803;
                        v766 = v762;
                        v793 = v762;
                        v788 = (LPVOID)v803;
                        v784 = v652;
                        v785 = v845;
                        while ( 1 )
                        {
                          v811 = v765;
                          v754 = RtlULongLongAdd(v764, 4LL, &v803);
                          if ( v754 < 0 )
                            goto LABEL_876;
                          if ( v803 > v810 )
                            goto LABEL_865;
                          v754 = RtlUIntAdd(4LL, *v767, &v789);
                          if ( v754 < 0 )
                            goto LABEL_876;
                          v768 = RtlULongLongAdd(v792, (unsigned int)v789, &v808);
                          v788 = v771;
                          v754 = v768;
                          v793 = v766;
                          v798 = v770;
                          v784 = v652;
                          v785 = v769;
                          if ( v768 < 0 )
                            goto LABEL_876;
                          v764 = v808;
                          v792 = (LPVOID)v808;
                          v793 = v766;
                          v798 = v770;
                          v784 = v652;
                          v785 = v769;
                          if ( v808 > v810 )
                          {
                            v754 = -1073741811;
                            v788 = v811;
                            goto LABEL_876;
                          }
                          ++v815;
                          v765 = v811;
                          v788 = v811;
                          if ( v808 >= v810 )
                          {
                            v793 = v766;
                            v798 = v770;
                            v788 = v811;
                            v784 = v652;
                            v785 = v769;
                            break;
                          }
                        }
                      }
                      if ( v764 != v810 )
                      {
LABEL_865:
                        v754 = -1073741811;
                        goto LABEL_876;
                      }
                      goto LABEL_860;
                    }
LABEL_876:
                    v489 = v754 | 0x10000000;
                    goto LABEL_654;
                  }
                  v788 = v753;
                }
                v785 = v845;
                goto LABEL_874;
              }
LABEL_654:
              if ( !v475 )
                goto LABEL_656;
              goto LABEL_655;
            }
LABEL_770:
            v489 = -805306306;
            goto LABEL_654;
          }
        }
LABEL_751:
        v489 = -805306219;
        goto LABEL_752;
      }
LABEL_731:
      v489 = -805306345;
      goto LABEL_654;
    }
LABEL_693:
    v813 = 0LL;
    v622 = v814;
    if ( v814 )
    {
      v623 = GetProcessHeap();
      HeapFree(v623, 0, v622);
      v622 = 0LL;
      v814 = 0LL;
    }
    v822[0] = 0LL;
    v624 = v822[1];
    if ( v822[1] )
    {
      v625 = GetProcessHeap();
      HeapFree(v625, 0, v624);
      v822[1] = v622;
    }
    if ( v44 )
    {
      v626 = GetProcessHeap();
      HeapFree(v626, 0, v44);
    }
    if ( v43 )
    {
      v627 = GetProcessHeap();
      HeapFree(v627, 0, v43);
    }
  }
  v6 = v824;
  v826 = (int *)v827;
  v810 = 0LL;
LABEL_15:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v810);
  if ( v5 < 0 )
  {
    switch ( v5 )
    {
      case -805306316:
        v816 = -1073418222;
        goto LABEL_5;
      case -805306139:
      case -1073425151:
        v816 = -1073418201;
        goto LABEL_5;
      case -805306306:
        v816 = -1073418200;
        goto LABEL_5;
    }
    v816 = v5;
    if ( v5 != -2147024774 )
      goto LABEL_5;
    goto LABEL_10;
  }
  if ( v6 != 4 )
  {
LABEL_10:
    v816 = -1073418210;
    goto LABEL_5;
  }
  v828 = *v826;
LABEL_5:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v826);
  return v816 < 0
      || !v828
      || IsOS(0x1Du)
      && ((int)SHRegGetBOOLWithREGSAM(
                 HKEY_LOCAL_MACHINE,
                 L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Personalization",
                 L"AllowPersonalization",
                 0,
                 (int *)&v789) < 0
       || !(_DWORD)v789);
}
