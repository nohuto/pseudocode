/*
 * XREFs of ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z @ 0x18012AAA8
 * Callers:
 *     ?IsDesktopSpotlightAllowedByPolicy@CDesktopWallpaper@@AEAA_NXZ @ 0x180130708 (-IsDesktopSpotlightAllowedByPolicy@CDesktopWallpaper@@AEAA_NXZ.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18001FD90 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     RtlULongLongAdd @ 0x1800A2534 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800A2558 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800A2578 (StringCchLengthW.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800DEF8C (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800DEFBC (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800DF440 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?IsAnyMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ @ 0x180124DDC (-IsAnyMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

bool __fastcall CreativeFramework::Policy::IsContentDeliverySkuPolicyAllowed(CreativeFramework::Policy *this)
{
  int v1; // r14d
  int v2; // edi
  unsigned int v3; // r13d
  HLOCAL v4; // rax
  int v5; // r15d
  HANDLE ProcessHeap; // rax
  _OWORD *v7; // rax
  _OWORD *v8; // r12
  HANDLE v9; // rax
  DirectUI *v10; // rax
  DirectUI *v11; // r13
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
  __int64 v34; // rsi
  _DWORD *v35; // r9
  _DWORD *v36; // rax
  int v37; // r11d
  int v38; // eax
  int v39; // r11d
  int *v40; // r9
  unsigned __int64 v41; // r9
  int v42; // r10d
  unsigned int v43; // r11d
  _DWORD *v44; // r9
  _OWORD *v45; // rax
  int v46; // eax
  int v47; // r11d
  int *v48; // r9
  unsigned __int64 v49; // r9
  int v50; // r10d
  unsigned int v51; // r11d
  _DWORD *v52; // r9
  _QWORD *v53; // rax
  int v54; // eax
  size_t v55; // rdx
  int v56; // r11d
  int *v57; // r9
  unsigned __int64 v58; // r9
  int v59; // r10d
  unsigned int v60; // r11d
  _DWORD *v61; // r9
  _QWORD *v62; // rax
  void *v63; // rcx
  unsigned int v64; // r11d
  int v65; // eax
  int *v66; // r9
  int v67; // esi
  __int64 v68; // rcx
  unsigned __int64 v69; // r9
  _DWORD *v70; // r9
  __int64 v71; // r10
  void *v72; // rcx
  int v73; // eax
  int v74; // r11d
  int *v75; // r9
  unsigned __int64 v76; // r9
  int v77; // r10d
  unsigned int v78; // r11d
  _DWORD *v79; // r9
  _DWORD *v80; // rax
  int *v81; // r9
  unsigned __int64 v82; // r9
  int v83; // r10d
  unsigned int v84; // r11d
  _DWORD *v85; // r9
  _DWORD *v86; // rax
  unsigned int v87; // ecx
  unsigned int v88; // r9d
  unsigned __int8 *v89; // r13
  unsigned int *v90; // r12
  unsigned int v91; // r9d
  int v92; // r15d
  unsigned int v93; // ecx
  unsigned int v94; // esi
  HANDLE v95; // rax
  _DWORD *v96; // rsi
  unsigned int v97; // r9d
  size_t v98; // rcx
  HANDLE v99; // rax
  unsigned __int64 v100; // r15
  unsigned __int8 v101; // al
  unsigned __int64 v102; // rcx
  size_t v103; // rcx
  int v104; // r11d
  unsigned __int8 *v105; // r8
  unsigned int v106; // r10d
  unsigned int v107; // edx
  unsigned int v108; // ecx
  int v109; // r11d
  char v110; // di
  int v111; // esi
  _BYTE *v112; // r9
  unsigned int v113; // r11d
  unsigned int v114; // esi
  unsigned int v115; // ecx
  unsigned int v116; // ebx
  char v117; // r12
  unsigned __int64 v118; // rsi
  _BYTE *v119; // r13
  int v120; // r15d
  int v121; // edi
  int v122; // r12d
  unsigned __int8 *v123; // rax
  int v124; // r9d
  int v125; // r8d
  int v126; // ecx
  int v127; // r9d
  int v128; // r8d
  int v129; // r11d
  int v130; // r10d
  int v131; // edx
  int v132; // r10d
  int v133; // r11d
  int v134; // r10d
  int v135; // r11d
  unsigned int v136; // r10d
  int v137; // r11d
  int v138; // r10d
  int v139; // r11d
  int v140; // r10d
  int v141; // r11d
  int v142; // r10d
  unsigned int v143; // r11d
  unsigned int v144; // r10d
  int v145; // r11d
  int v146; // r10d
  int v147; // r11d
  int v148; // r10d
  int v149; // r11d
  int v150; // r10d
  int v151; // r11d
  int v152; // r10d
  unsigned int v153; // r11d
  int v154; // r10d
  unsigned int v155; // r11d
  int v156; // r10d
  int v157; // r11d
  int v158; // r10d
  int v159; // r11d
  int v160; // r10d
  int v161; // r11d
  int v162; // r10d
  int v163; // r11d
  unsigned int v164; // r15d
  HANDLE v165; // rax
  unsigned int *v166; // rax
  unsigned int *v167; // rsi
  int v168; // r15d
  HANDLE v169; // rax
  void *v170; // rax
  HANDLE v171; // rax
  _OWORD *v172; // rax
  HANDLE v173; // rax
  _QWORD *v174; // rax
  HANDLE v175; // rax
  HANDLE v176; // rax
  HANDLE v177; // rax
  HANDLE v178; // rax
  HANDLE v179; // rax
  int v180; // edx
  int v181; // r11d
  int v182; // r15d
  int v183; // r11d
  unsigned int v184; // esi
  HANDLE v185; // rax
  _DWORD *v186; // rax
  void *v187; // rsi
  SIZE_T v188; // rcx
  SIZE_T v189; // rcx
  int v190; // esi
  HANDLE v191; // rax
  int v192; // eax
  int v193; // ecx
  SIZE_T v194; // r9
  int v195; // r11d
  unsigned int v196; // eax
  unsigned int v197; // r10d
  void *v198; // r9
  HANDLE v199; // rax
  void *v200; // rsi
  HANDLE v201; // rax
  void *v202; // rsi
  HANDLE v203; // rax
  void *v204; // rsi
  HANDLE v205; // rax
  HANDLE v206; // rax
  void *v207; // rsi
  HANDLE v208; // rax
  void *v209; // rsi
  HANDLE v210; // rax
  _QWORD *v211; // rsi
  void *v212; // r12
  HANDLE v213; // rax
  void *v214; // r12
  HANDLE v215; // rax
  void *v216; // r12
  HANDLE v217; // rax
  HANDLE v218; // rax
  void *v219; // r12
  HANDLE v220; // rax
  unsigned int *v221; // rcx
  unsigned int v222; // esi
  int v223; // r10d
  int v224; // r11d
  int v225; // r10d
  unsigned int v226; // eax
  SIZE_T v227; // r15
  unsigned int v228; // esi
  HANDLE v229; // rax
  void *v230; // rax
  _DWORD *v231; // rsi
  signed int v232; // eax
  unsigned int v233; // ecx
  FARPROC ProcAddress; // rax
  signed int LastError; // eax
  int v236; // eax
  _DWORD *v237; // r9
  void *v238; // r10
  unsigned __int8 *v239; // r11
  unsigned int *v240; // rax
  int v241; // eax
  int v242; // r15d
  void *v243; // r10
  void *v244; // rsi
  void *v245; // r9
  unsigned __int8 *v246; // r11
  int v247; // eax
  void *v248; // r11
  int v249; // eax
  void *v250; // r9
  void *v251; // r10
  void *v252; // r11
  int v253; // eax
  void *v254; // r11
  int v255; // eax
  void *v256; // r9
  void *v257; // r10
  void *v258; // r11
  int v259; // eax
  void *v260; // r11
  int v261; // eax
  void *v262; // r9
  void *v263; // r10
  void *v264; // r11
  int v265; // eax
  void *v266; // r11
  int v267; // eax
  void *v268; // r9
  void *v269; // r10
  void *v270; // r11
  int v271; // eax
  void *v272; // r11
  int v273; // eax
  unsigned int *v274; // rdx
  SIZE_T v275; // r15
  int v276; // r13d
  SIZE_T v277; // r12
  HANDLE v278; // rax
  _QWORD *v279; // rax
  _QWORD *v280; // rsi
  HANDLE v281; // rax
  SIZE_T v282; // r13
  void *v283; // rax
  const void *v284; // r13
  HANDLE v285; // rax
  void *v286; // rax
  HANDLE v287; // rax
  void *v288; // rax
  size_t v289; // rax
  HANDLE v290; // rax
  HANDLE v291; // rax
  HANDLE v292; // rax
  HANDLE v293; // rax
  unsigned int *v294; // r10
  char v295; // r15
  DirectUI *v296; // r10
  SIZE_T v297; // rax
  char v298; // r9
  unsigned __int8 v299; // dl
  SIZE_T v300; // rcx
  unsigned int v301; // r15d
  int v302; // r9d
  char v303; // dl
  unsigned int v304; // r10d
  unsigned __int8 *v305; // rbx
  int v306; // r11d
  int v307; // ecx
  unsigned int v308; // r11d
  unsigned int v309; // r15d
  int v310; // edi
  unsigned int v311; // ecx
  _BYTE *v312; // rax
  unsigned int i; // r8d
  char v314; // si
  int v315; // esi
  _BYTE *v316; // r14
  int v317; // ebx
  unsigned __int8 *v318; // r12
  unsigned __int64 v319; // r10
  int v320; // r13d
  int v321; // edx
  int v322; // r9d
  int v323; // r8d
  int v324; // eax
  int v325; // r9d
  int v326; // r11d
  int v327; // r8d
  unsigned int v328; // r15d
  int v329; // r11d
  unsigned int v330; // r15d
  int v331; // r11d
  int v332; // r15d
  unsigned int v333; // r11d
  int v334; // r15d
  int v335; // r11d
  int v336; // r15d
  unsigned int v337; // r11d
  int v338; // r15d
  int v339; // r11d
  unsigned int v340; // r15d
  int v341; // r11d
  int v342; // r15d
  int v343; // r11d
  int v344; // r15d
  unsigned int v345; // r11d
  int v346; // r15d
  int v347; // r11d
  int v348; // r15d
  unsigned int v349; // r11d
  int v350; // ecx
  int v351; // r15d
  int v352; // ecx
  int v353; // r11d
  int v354; // r11d
  int v355; // r15d
  int v356; // r11d
  int v357; // r15d
  int v358; // r11d
  int v359; // r15d
  unsigned __int64 j; // rax
  void *v361; // r11
  void *v362; // r9
  int v363; // eax
  void *v364; // rsi
  int v365; // r15d
  void *v366; // r10
  void *v367; // r9
  void *v368; // r11
  int v369; // eax
  int v370; // eax
  void *v371; // r10
  void *v372; // r9
  void *v373; // r11
  int v374; // eax
  int v375; // eax
  void *v376; // r9
  void *v377; // r10
  void *v378; // r11
  LPVOID v379; // r11
  int *v380; // r11
  unsigned __int64 v381; // r11
  void *v382; // r9
  void *v383; // r10
  SIZE_T v384; // rax
  HANDLE v385; // rax
  SIZE_T v386; // rsi
  void *v387; // rcx
  _DWORD *v388; // rsi
  __int64 v389; // r11
  int *v390; // rax
  int v391; // esi
  unsigned int v392; // r9d
  __int64 v393; // r11
  int v394; // r9d
  __int64 v395; // r11
  SIZE_T *v396; // rax
  void *v397; // rcx
  unsigned int v398; // r10d
  int v399; // r9d
  int v400; // r9d
  __int64 v401; // r11
  _DWORD *v402; // rax
  void *v403; // rcx
  unsigned int v404; // r10d
  int v405; // r9d
  unsigned int *v406; // rcx
  unsigned int v407; // r12d
  int v408; // r9d
  int v409; // r9d
  unsigned int *v410; // rax
  unsigned int *v411; // rcx
  unsigned int v412; // r13d
  unsigned int v413; // r12d
  int v414; // r9d
  int v415; // eax
  int v416; // r9d
  size_t v417; // r10
  const void *v418; // r11
  unsigned int *v419; // rax
  unsigned int v420; // ecx
  void *v421; // rsi
  HANDLE v422; // rax
  void *v423; // rsi
  HANDLE v424; // rax
  void *v425; // rsi
  HANDLE v426; // rax
  DirectUI *v427; // rsi
  HANDLE v428; // rax
  void *v429; // r13
  void *v430; // rsi
  HANDLE v431; // rax
  _OWORD *v432; // rax
  _OWORD *v433; // r12
  HANDLE v434; // rax
  _QWORD *v435; // rax
  _QWORD *v436; // r13
  unsigned int v437; // r9d
  int v438; // eax
  unsigned int v439; // r9d
  int v440; // r10d
  int v441; // eax
  unsigned int v442; // r9d
  int v443; // r10d
  int v444; // eax
  int v445; // r10d
  unsigned int v446; // esi
  HANDLE v447; // rax
  void *v448; // rax
  _DWORD *v449; // r9
  _DWORD *v450; // rax
  int v451; // r11d
  void *v452; // rbx
  HANDLE v453; // rax
  void *v454; // rbx
  HANDLE v455; // rax
  HANDLE v456; // rax
  HANDLE v457; // rax
  int v458; // ebx
  int *v459; // r9
  unsigned __int64 v460; // r9
  int v461; // r10d
  unsigned int v462; // r11d
  _DWORD *v463; // r9
  _OWORD *v464; // rax
  int v465; // r9d
  int *v466; // r10
  unsigned __int64 v467; // r10
  unsigned int v468; // r9d
  int v469; // r11d
  _DWORD *v470; // r10
  _QWORD *v471; // rax
  int v472; // r9d
  int *v473; // r10
  unsigned __int64 v474; // r10
  unsigned int v475; // r9d
  int v476; // r11d
  _DWORD *v477; // r10
  SIZE_T *v478; // rax
  SIZE_T v479; // rcx
  unsigned int v480; // ecx
  unsigned int v481; // r9d
  unsigned __int8 *v482; // r13
  DirectUI *v483; // r12
  int v484; // esi
  unsigned int v485; // r9d
  unsigned int v486; // ecx
  unsigned int v487; // esi
  HANDLE v488; // rax
  DirectUI *v489; // rax
  unsigned int v490; // r10d
  size_t v491; // rcx
  __int64 v492; // r9
  HANDLE v493; // rax
  int v494; // esi
  unsigned __int64 v495; // rsi
  unsigned __int8 v496; // al
  unsigned __int64 v497; // rcx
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
  char v511; // si
  unsigned __int8 *v512; // r15
  int v513; // r14d
  unsigned __int64 v514; // rdi
  int v515; // esi
  int v516; // r12d
  _BYTE *v517; // rax
  int v518; // r9d
  int v519; // r8d
  int v520; // ecx
  int v521; // r9d
  int v522; // r8d
  int v523; // r11d
  int v524; // edx
  int v525; // r11d
  int v526; // r10d
  int v527; // r11d
  unsigned int v528; // r10d
  int v529; // r11d
  int v530; // r10d
  int v531; // r11d
  int v532; // r10d
  int v533; // r11d
  int v534; // r10d
  unsigned int v535; // r11d
  unsigned int v536; // r10d
  int v537; // r11d
  int v538; // r10d
  int v539; // r11d
  int v540; // r10d
  int v541; // r11d
  int v542; // r10d
  int v543; // r11d
  int v544; // r10d
  unsigned int v545; // r11d
  int v546; // r10d
  unsigned int v547; // r11d
  int v548; // r10d
  int v549; // r11d
  int v550; // r10d
  int v551; // r11d
  int v552; // r10d
  int v553; // r11d
  int v554; // r10d
  int v555; // r11d
  unsigned int v556; // esi
  HANDLE v557; // rax
  _DWORD *v558; // rax
  _DWORD *v559; // rbx
  int v560; // esi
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
  HANDLE v571; // rax
  int v572; // edx
  int v573; // esi
  int v574; // r11d
  int v575; // r11d
  unsigned int v576; // ebx
  HANDLE v577; // rax
  _DWORD *v578; // rax
  void *v579; // rbx
  SIZE_T v580; // rcx
  SIZE_T v581; // rcx
  int v582; // ebx
  HANDLE v583; // rax
  int v584; // eax
  int v585; // ecx
  void *v586; // r9
  int v587; // r11d
  unsigned int v588; // eax
  HANDLE v589; // rax
  void *v590; // rbx
  HANDLE v591; // rax
  void *v592; // rbx
  HANDLE v593; // rax
  void *v594; // rbx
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
  void *v609; // rbx
  HANDLE v610; // rax
  unsigned int v611; // r10d
  void *v612; // r9
  unsigned int *v613; // rcx
  unsigned int v614; // ebx
  int v615; // r10d
  int v616; // r11d
  int v617; // r10d
  unsigned int v618; // eax
  void *v619; // rsi
  unsigned int v620; // ebx
  HANDLE v621; // rax
  _DWORD *v622; // rax
  _DWORD *v623; // rbx
  signed int v624; // eax
  unsigned int v625; // ecx
  FARPROC v626; // rax
  signed int v627; // eax
  int v628; // eax
  _DWORD *v629; // r9
  void *v630; // r10
  unsigned __int8 *v631; // r11
  DirectUI *v632; // rax
  int v633; // eax
  void *v634; // r10
  void *v635; // rbx
  int v636; // esi
  unsigned __int8 *v637; // r11
  void *v638; // r9
  int v639; // eax
  void *v640; // r11
  int v641; // eax
  void *v642; // r9
  void *v643; // r11
  int v644; // eax
  void *v645; // r11
  int v646; // eax
  void *v647; // r9
  void *v648; // r11
  int v649; // eax
  void *v650; // r11
  int v651; // eax
  void *v652; // r9
  void *v653; // r11
  int v654; // eax
  void *v655; // r11
  int v656; // eax
  void *v657; // r9
  void *v658; // r11
  int v659; // eax
  void *v660; // r11
  int v661; // eax
  DirectUI *v662; // rdx
  SIZE_T v663; // rsi
  int v664; // r13d
  SIZE_T v665; // r12
  HANDLE v666; // rax
  _QWORD *v667; // rax
  _QWORD *v668; // rbx
  HANDLE v669; // rax
  SIZE_T v670; // r13
  void *v671; // rax
  const void *v672; // r13
  HANDLE v673; // rax
  void *v674; // rax
  HANDLE v675; // rax
  void *v676; // rax
  SIZE_T v677; // rax
  HANDLE v678; // rax
  HANDLE v679; // rax
  HANDLE v680; // rax
  HANDLE v681; // rax
  unsigned int *v682; // r10
  char v683; // si
  DirectUI *v684; // r9
  size_t v685; // rax
  char v686; // r10
  unsigned __int8 v687; // dl
  SIZE_T v688; // r8
  unsigned int v689; // esi
  int v690; // r10d
  unsigned int v691; // ecx
  char v692; // r15
  unsigned __int8 *v693; // rdi
  int v694; // r11d
  unsigned int v695; // r11d
  unsigned int v696; // esi
  unsigned int v697; // r8d
  _BYTE *v698; // rax
  unsigned int v699; // ecx
  unsigned int v700; // r9d
  char v701; // dl
  int v702; // r14d
  _BYTE *v703; // r12
  int v704; // edx
  unsigned __int8 *v705; // r13
  SIZE_T v706; // rbx
  int v707; // r15d
  int v708; // r10d
  int v709; // r9d
  int v710; // eax
  int v711; // r10d
  int v712; // r11d
  int v713; // r9d
  unsigned int v714; // r8d
  int v715; // r11d
  unsigned int v716; // r8d
  int v717; // r11d
  int v718; // r8d
  unsigned int v719; // r11d
  int v720; // r8d
  int v721; // r11d
  int v722; // r8d
  unsigned int v723; // r11d
  int v724; // r8d
  int v725; // r11d
  unsigned int v726; // esi
  int v727; // r11d
  int v728; // esi
  int v729; // r11d
  int v730; // esi
  unsigned int v731; // r11d
  int v732; // esi
  int v733; // r11d
  int v734; // esi
  unsigned int v735; // r11d
  int v736; // eax
  int v737; // esi
  int v738; // ecx
  int v739; // r11d
  int v740; // r11d
  int v741; // esi
  int v742; // r11d
  int v743; // esi
  int v744; // r11d
  int v745; // esi
  unsigned __int64 v746; // rax
  void *v747; // r10
  int v748; // eax
  void *v749; // r9
  int v750; // esi
  void *v751; // r10
  void *v752; // r11
  int v753; // eax
  void *v754; // r11
  int v755; // eax
  void *v756; // r9
  void *v757; // r10
  void *v758; // r11
  int v759; // eax
  int v760; // eax
  void *v761; // rcx
  unsigned __int64 v762; // rcx
  void *v763; // r9
  void *v764; // r10
  void *v765; // r11
  LPVOID v766; // rdi
  int *v767; // rcx
  void *v768; // r9
  void *v769; // r10
  void *v770; // r11
  HANDLE v771; // rax
  SIZE_T v772; // rbx
  CreativeFramework::Policy *v773; // rcx
  unsigned int v775; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v776; // [rsp+40h] [rbp-C8h] BYREF
  size_t pcchLength; // [rsp+48h] [rbp-C0h] BYREF
  SIZE_T v778; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID v779; // [rsp+58h] [rbp-B0h]
  SIZE_T dwBytes; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID v781; // [rsp+68h] [rbp-A0h]
  SIZE_T v782; // [rsp+70h] [rbp-98h] BYREF
  __int64 v783; // [rsp+78h] [rbp-90h]
  void *v784; // [rsp+80h] [rbp-88h] BYREF
  void *v785; // [rsp+88h] [rbp-80h] BYREF
  SIZE_T v786; // [rsp+90h] [rbp-78h]
  LPVOID v787; // [rsp+98h] [rbp-70h]
  LPVOID v788; // [rsp+A0h] [rbp-68h]
  LPVOID v789; // [rsp+A8h] [rbp-60h]
  LPVOID lpMem; // [rsp+B0h] [rbp-58h] BYREF
  void *Src[2]; // [rsp+B8h] [rbp-50h] BYREF
  SIZE_T v792; // [rsp+C8h] [rbp-40h] BYREF
  void *v793; // [rsp+D0h] [rbp-38h] BYREF
  DirectUI *v794; // [rsp+D8h] [rbp-30h] BYREF
  size_t v795; // [rsp+E0h] [rbp-28h] BYREF
  LPVOID v796; // [rsp+E8h] [rbp-20h]
  void *v797; // [rsp+F0h] [rbp-18h] BYREF
  int v798; // [rsp+F8h] [rbp-10h]
  unsigned int v799; // [rsp+FCh] [rbp-Ch] BYREF
  unsigned int v800; // [rsp+100h] [rbp-8h] BYREF
  SIZE_T v801; // [rsp+108h] [rbp+0h]
  _DWORD *v802; // [rsp+110h] [rbp+8h] BYREF
  LPVOID v803; // [rsp+118h] [rbp+10h]
  LPVOID v804[2]; // [rsp+120h] [rbp+18h]
  unsigned int v805; // [rsp+130h] [rbp+28h] BYREF
  unsigned int v806; // [rsp+134h] [rbp+2Ch] BYREF
  void *v807; // [rsp+138h] [rbp+30h] BYREF
  unsigned int v808; // [rsp+140h] [rbp+38h] BYREF
  unsigned int v809; // [rsp+144h] [rbp+3Ch] BYREF
  int v810; // [rsp+148h] [rbp+40h]
  int v811; // [rsp+14Ch] [rbp+44h]
  LPVOID v812[2]; // [rsp+150h] [rbp+48h]
  int *v813; // [rsp+160h] [rbp+58h] BYREF
  int v814; // [rsp+168h] [rbp+60h]
  void *v815; // [rsp+170h] [rbp+68h]
  HMODULE phModule; // [rsp+188h] [rbp+80h] BYREF
  HMODULE hModule; // [rsp+198h] [rbp+90h] BYREF
  unsigned int v818; // [rsp+1A8h] [rbp+A0h]
  _QWORD v819[2]; // [rsp+1B0h] [rbp+A8h] BYREF
  int v820; // [rsp+1C0h] [rbp+B8h]
  unsigned int v821; // [rsp+1C4h] [rbp+BCh]
  int v822; // [rsp+1C8h] [rbp+C0h]
  _QWORD v823[2]; // [rsp+1D0h] [rbp+C8h] BYREF
  int v824; // [rsp+1E0h] [rbp+D8h]
  unsigned int v825; // [rsp+1E4h] [rbp+DCh]
  int v826; // [rsp+1E8h] [rbp+E0h]
  __int64 v827; // [rsp+200h] [rbp+F8h]
  __int64 v828; // [rsp+208h] [rbp+100h]
  __int64 v829; // [rsp+220h] [rbp+118h]
  __int64 v830; // [rsp+228h] [rbp+120h]
  SIZE_T Size; // [rsp+230h] [rbp+128h] BYREF
  SIZE_T v832; // [rsp+238h] [rbp+130h]
  SIZE_T v833; // [rsp+240h] [rbp+138h]
  LPVOID v834; // [rsp+248h] [rbp+140h] BYREF

  v1 = 0;
  v2 = 0;
  v811 = 0;
  v813 = 0LL;
  v3 = 0;
  v810 = 0;
  v797 = 0LL;
  v775 = 0;
  v4 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v797, v4);
  v815 = v797;
  if ( !v797 )
  {
    v5 = -2147024882;
LABEL_777:
    v458 = (int)v785;
    goto LABEL_778;
  }
  v803 = 0LL;
  v794 = 0LL;
  *(_OWORD *)Src = 0LL;
  *(_OWORD *)v804 = 0LL;
  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v798 = -1;
  v8 = v7;
  v5 = -1073741801;
  if ( !v7 )
  {
    LODWORD(v776) = -1073741801;
    goto LABEL_446;
  }
  v803 = v7;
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
  v10 = (DirectUI *)HeapAlloc(v9, 8u, 8uLL);
  v11 = v10;
  if ( !v10 )
    goto LABEL_6;
  *(_QWORD *)v10 = qword_180755A10;
  v794 = v10;
  v807 = (void *)__rdtsc();
  LODWORD(dwBytes) = 0;
  LODWORD(v776) = RtlUIntAdd(4u, 4, (int *)&v782);
  v5 = v776;
  if ( (int)v776 < 0 )
    goto LABEL_7;
  v12 = RtlUIntAdd(0, v782, (int *)&dwBytes);
  v5 = v12 | 0x10000000;
  LODWORD(v776) = v12 | 0x10000000;
  if ( v12 < 0 )
    goto LABEL_7;
  LODWORD(v776) = RtlUIntAdd(v13, 160, (int *)&v782);
  v5 = v776;
  if ( (int)v776 < 0 )
    goto LABEL_7;
  v14 = RtlUIntAdd(dwBytes, v782, (int *)&dwBytes);
  v5 = v16 | v14;
  LODWORD(v776) = v16 | v14;
  if ( (v16 | v14) < 0 )
    goto LABEL_7;
  LODWORD(v776) = RtlUIntAdd(v15, 8, (int *)&v782);
  v5 = v776;
  if ( (int)v776 < 0 )
    goto LABEL_7;
  v17 = RtlUIntAdd(dwBytes, v782, (int *)&dwBytes);
  v5 = v19 | v17;
  LODWORD(v776) = v19 | v17;
  if ( (v19 | v17) < 0 )
    goto LABEL_7;
  LODWORD(v776) = RtlUIntAdd(v18, 8, (int *)&v782);
  v5 = v776;
  if ( (int)v776 < 0 )
    goto LABEL_7;
  v20 = RtlUIntAdd(dwBytes, v782, (int *)&dwBytes);
  v5 = v22 | v20;
  LODWORD(v776) = v22 | v20;
  if ( (v22 | v20) < 0 )
    goto LABEL_7;
  if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v21, &pcchLength) < 0 )
    goto LABEL_17;
  LODWORD(v776) = RtlUIntAdd(v23, 2 * ((int)pcchLength + 1), (int *)&v782);
  v5 = v776;
  if ( (int)v776 < 0 )
    goto LABEL_7;
  v24 = RtlUIntAdd(dwBytes, v782, (int *)&dwBytes);
  v5 = v24 | 0x10000000;
  LODWORD(v776) = v24 | 0x10000000;
  if ( v24 < 0 )
    goto LABEL_7;
  LODWORD(v776) = RtlUIntAdd(v25, v25, (int *)&v782);
  v5 = v776;
  if ( (int)v776 < 0 )
    goto LABEL_7;
  v26 = RtlUIntAdd(dwBytes, v782, (int *)&dwBytes);
  v5 = v28 | v26;
  LODWORD(v776) = v28 | v26;
  if ( (v28 | v26) < 0 )
    goto LABEL_7;
  LODWORD(v776) = RtlUIntAdd(v27, v27, (int *)&v782);
  v5 = v776;
  if ( (int)v776 < 0 )
    goto LABEL_7;
  v29 = RtlUIntAdd(dwBytes, v782, (int *)&dwBytes);
  v5 = v30 | v29;
  LODWORD(v776) = v30 | v29;
  if ( (v30 | v29) < 0 )
    goto LABEL_7;
  HIDWORD(Src[0]) = dwBytes;
  v31 = dwBytes;
  v32 = GetProcessHeap();
  v33 = HeapAlloc(v32, 8u, v31);
  if ( !v33 )
  {
    v5 = -1073741801;
    goto LABEL_6;
  }
  Src[1] = v33;
  LODWORD(Src[0]) = 0;
  v34 = 4LL;
  LODWORD(v776) = RtlULongLongAdd((unsigned __int64)v33, 4LL, (__int64 *)&v793);
  v5 = v776;
  if ( (int)v776 < 0 )
    goto LABEL_7;
  if ( v35 + 2 > (_DWORD *)((char *)v35 + HIDWORD(Src[0])) )
  {
LABEL_28:
    v5 = -1073741789;
    goto LABEL_6;
  }
  v36 = v793;
  *v35 = 4;
  *v36 = 0;
  v37 = ++LODWORD(Src[0]);
  if ( Src[1] )
  {
    v40 = (int *)Src[1];
    pcchLength = (size_t)Src[1];
    if ( v37 )
    {
      do
      {
        LODWORD(v776) = RtlUIntAdd(4u, *v40, (int *)&v782);
        v5 = v776;
        if ( (int)v776 < 0 )
          goto LABEL_7;
        LODWORD(v776) = RtlULongLongAdd(v41, (unsigned int)v782, (__int64 *)&pcchLength);
        v5 = v776;
        if ( (int)v776 < 0 )
          goto LABEL_7;
        v40 = (int *)pcchLength;
      }
      while ( v42 + 1 < v43 );
    }
    LODWORD(v776) = RtlULongLongAdd((unsigned __int64)v40, 4LL, (__int64 *)&v793);
    v5 = v776;
    if ( (int)v776 >= 0 )
    {
      if ( v44 + 41 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
        goto LABEL_28;
      v45 = v793;
      *v44 = 160;
      *v45 = *v8;
      v45[1] = v8[1];
      v45[2] = v8[2];
      v45[3] = v8[3];
      v45[4] = v8[4];
      v45[5] = v8[5];
      v45[6] = v8[6];
      v45[7] = v8[7];
      v45[8] = v8[8];
      v45[9] = v8[9];
      v39 = (int)Src[0];
      goto LABEL_32;
    }
  }
  else
  {
    LODWORD(v776) = RtlUIntAdd(4u, 160, (int *)&v782);
    v5 = v776;
    if ( (int)v776 < 0 )
      goto LABEL_7;
    v38 = RtlUIntAdd(HIDWORD(Src[0]), v782, (int *)Src + 1);
    v39 = (int)Src[0];
    v5 = v38;
    LODWORD(v776) = v38;
    if ( v38 >= 0 )
    {
LABEL_32:
      LODWORD(Src[0]) = ++v39;
      goto LABEL_41;
    }
  }
  if ( v5 < 0 )
    goto LABEL_7;
LABEL_41:
  if ( Src[1] )
  {
    v48 = (int *)Src[1];
    pcchLength = (size_t)Src[1];
    if ( v39 )
    {
      do
      {
        LODWORD(v776) = RtlUIntAdd(4u, *v48, (int *)&v782);
        v5 = v776;
        if ( (int)v776 < 0 )
          goto LABEL_7;
        LODWORD(v776) = RtlULongLongAdd(v49, (unsigned int)v782, (__int64 *)&pcchLength);
        v5 = v776;
        if ( (int)v776 < 0 )
          goto LABEL_7;
        v48 = (int *)pcchLength;
      }
      while ( v50 + 1 < v51 );
    }
    LODWORD(v776) = RtlULongLongAdd((unsigned __int64)v48, 4LL, (__int64 *)&v793);
    v5 = v776;
    if ( (int)v776 >= 0 )
    {
      if ( v52 + 3 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
        goto LABEL_28;
      v53 = v793;
      *v52 = 8;
      *v53 = *(_QWORD *)v11;
      v47 = (int)Src[0];
      goto LABEL_44;
    }
  }
  else
  {
    LODWORD(v776) = RtlUIntAdd(4u, 8, (int *)&v782);
    v5 = v776;
    if ( (int)v776 < 0 )
      goto LABEL_7;
    v46 = RtlUIntAdd(HIDWORD(Src[0]), v782, (int *)Src + 1);
    v47 = (int)Src[0];
    v5 = v46;
    LODWORD(v776) = v46;
    if ( v46 >= 0 )
    {
LABEL_44:
      LODWORD(Src[0]) = ++v47;
      goto LABEL_53;
    }
  }
  if ( v5 < 0 )
    goto LABEL_7;
LABEL_53:
  if ( Src[1] )
  {
    v57 = (int *)Src[1];
    pcchLength = (size_t)Src[1];
    if ( v47 )
    {
      do
      {
        LODWORD(v776) = RtlUIntAdd(4u, *v57, (int *)&v782);
        v5 = v776;
        if ( (int)v776 < 0 )
          goto LABEL_7;
        LODWORD(v776) = RtlULongLongAdd(v58, (unsigned int)v782, (__int64 *)&pcchLength);
        v5 = v776;
        if ( (int)v776 < 0 )
          goto LABEL_7;
        v57 = (int *)pcchLength;
      }
      while ( v59 + 1 < v60 );
    }
    LODWORD(v776) = RtlULongLongAdd((unsigned __int64)v57, 4LL, (__int64 *)&v793);
    v5 = v776;
    if ( (int)v776 >= 0 )
    {
      if ( v61 + 3 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
        goto LABEL_28;
      v62 = v793;
      v63 = v807;
      *v61 = 8;
      *v62 = v63;
      v56 = (int)Src[0];
      goto LABEL_56;
    }
  }
  else
  {
    LODWORD(v776) = RtlUIntAdd(4u, 8, (int *)&v782);
    v5 = v776;
    if ( (int)v776 < 0 )
      goto LABEL_7;
    v54 = RtlUIntAdd(HIDWORD(Src[0]), v782, (int *)Src + 1);
    v56 = (int)Src[0];
    v5 = v54;
    LODWORD(v776) = v54;
    if ( v54 >= 0 )
    {
LABEL_56:
      LODWORD(Src[0]) = v56 + 1;
      goto LABEL_65;
    }
  }
  if ( v5 < 0 )
    goto LABEL_7;
LABEL_65:
  if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v55, &pcchLength) < 0 )
  {
LABEL_17:
    v5 = -1073741762;
LABEL_6:
    LODWORD(v776) = v5;
LABEL_7:
    v3 = 0;
    goto LABEL_446;
  }
  LODWORD(v776) = RtlULongLongAdd(pcchLength, 1LL, (__int64 *)&pcchLength);
  v5 = v776;
  if ( (int)v776 >= 0 )
  {
    if ( 2 * (_DWORD)pcchLength )
    {
      if ( Src[1] )
      {
        v66 = (int *)Src[1];
        v67 = 0;
        pcchLength = (size_t)Src[1];
        if ( v64 )
        {
          while ( 1 )
          {
            LODWORD(v776) = RtlUIntAdd(4u, *v66, (int *)&v782);
            v5 = v776;
            if ( (int)v776 < 0 )
            {
              v34 = v68;
              goto LABEL_83;
            }
            LODWORD(v776) = RtlULongLongAdd(v69, (unsigned int)v782, (__int64 *)&pcchLength);
            v5 = v776;
            if ( (int)v776 < 0 )
              break;
            v66 = (int *)pcchLength;
            if ( ++v67 >= v64 )
              goto LABEL_76;
          }
          v34 = 4LL;
        }
        else
        {
LABEL_76:
          v34 = 4LL;
          LODWORD(v776) = RtlULongLongAdd((unsigned __int64)v66, 4LL, (__int64 *)&v793);
          v5 = v776;
          if ( (int)v776 >= 0 )
          {
            if ( (char *)v70 + v71 + 4 <= (char *)Src[1] + HIDWORD(Src[0]) )
            {
              v72 = v793;
              *v70 = v71;
              memcpy_0(v72, L"ContentDeliveryManager-License-ContentDeliveryAllowed", (unsigned int)v71);
              v64 = ++LODWORD(Src[0]);
            }
            else
            {
              v5 = -1073741789;
              LODWORD(v776) = -1073741789;
            }
          }
        }
      }
      else
      {
        LODWORD(v776) = RtlUIntAdd(4u, 2 * (int)pcchLength, (int *)&v782);
        v5 = v776;
        if ( (int)v776 >= 0 )
        {
          v65 = RtlUIntAdd(HIDWORD(Src[0]), v782, (int *)Src + 1);
          v64 = (unsigned int)Src[0];
          v5 = v65;
          LODWORD(v776) = v65;
          if ( v65 >= 0 )
          {
            v64 = LODWORD(Src[0]) + 1;
            LODWORD(v776) = 0;
            ++LODWORD(Src[0]);
            v5 = 0;
          }
        }
      }
    }
    else
    {
      v5 = -1073741811;
      LODWORD(v776) = -1073741811;
    }
  }
LABEL_83:
  if ( v5 < 0 )
    goto LABEL_7;
  if ( Src[1] )
  {
    v75 = (int *)Src[1];
    pcchLength = (size_t)Src[1];
    if ( v64 )
    {
      do
      {
        LODWORD(v776) = RtlUIntAdd(v34, *v75, (int *)&v782);
        v5 = v776;
        if ( (int)v776 < 0 )
          goto LABEL_7;
        LODWORD(v776) = RtlULongLongAdd(v76, (unsigned int)v782, (__int64 *)&pcchLength);
        v5 = v776;
        if ( (int)v776 < 0 )
          goto LABEL_7;
        v75 = (int *)pcchLength;
      }
      while ( v77 + 1 < v78 );
    }
    LODWORD(v776) = RtlULongLongAdd((unsigned __int64)v75, v34, (__int64 *)&v793);
    v5 = v776;
    if ( (int)v776 >= 0 )
    {
      if ( v79 + 2 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
        goto LABEL_94;
      v80 = v793;
      *v79 = v34;
      *v80 = 0;
      v74 = (int)Src[0];
      goto LABEL_87;
    }
  }
  else
  {
    LODWORD(v776) = RtlUIntAdd(v34, v34, (int *)&v782);
    v5 = v776;
    if ( (int)v776 < 0 )
      goto LABEL_7;
    v73 = RtlUIntAdd(HIDWORD(Src[0]), v782, (int *)Src + 1);
    v74 = (int)Src[0];
    v5 = v73;
    LODWORD(v776) = v73;
    if ( v73 >= 0 )
    {
LABEL_87:
      LODWORD(Src[0]) = ++v74;
      goto LABEL_97;
    }
  }
  if ( v5 < 0 )
    goto LABEL_7;
LABEL_97:
  if ( Src[1] )
  {
    v81 = (int *)Src[1];
    pcchLength = (size_t)Src[1];
    if ( v74 )
    {
      do
      {
        LODWORD(v776) = RtlUIntAdd(v34, *v81, (int *)&v782);
        v5 = v776;
        if ( (int)v776 < 0 )
          goto LABEL_7;
        LODWORD(v776) = RtlULongLongAdd(v82, (unsigned int)v782, (__int64 *)&pcchLength);
        v5 = v776;
        if ( (int)v776 < 0 )
          goto LABEL_7;
        v81 = (int *)pcchLength;
      }
      while ( v83 + 1 < v84 );
    }
    LODWORD(v776) = RtlULongLongAdd((unsigned __int64)v81, v34, (__int64 *)&v793);
    v5 = v776;
    if ( (int)v776 < 0 )
      goto LABEL_108;
    if ( v85 + 2 <= (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
    {
      v86 = v793;
      *v85 = v34;
      *v86 = v34;
LABEL_100:
      ++LODWORD(Src[0]);
      goto LABEL_109;
    }
LABEL_94:
    v5 = -1073741789;
    LODWORD(v776) = -1073741789;
    goto LABEL_7;
  }
  LODWORD(v776) = RtlUIntAdd(v34, v34, (int *)&v782);
  v5 = v776;
  if ( (int)v776 < 0 )
    goto LABEL_7;
  LODWORD(v776) = RtlUIntAdd(HIDWORD(Src[0]), v782, (int *)Src + 1);
  v5 = v776;
  if ( (int)v776 >= 0 )
    goto LABEL_100;
LABEL_108:
  if ( v5 < 0 )
    goto LABEL_7;
LABEL_109:
  LODWORD(v776) = RtlUIntAdd(v34, v34, (int *)&v782);
  v5 = v776;
  if ( (int)v776 < 0 )
    goto LABEL_7;
  LODWORD(dwBytes) = v782;
  LODWORD(v776) = RtlUIntAdd(v87, 8, (int *)&v782);
  v5 = v776;
  if ( (int)v776 < 0 )
    goto LABEL_7;
  LODWORD(v776) = RtlUIntAdd(v88, v782, (int *)&dwBytes);
  v5 = v776;
  if ( (int)v776 < 0 )
    goto LABEL_121;
  LODWORD(v776) = RtlUIntAdd(v34, v34, (int *)&v782);
  v5 = v776;
  if ( (int)v776 < 0 )
    goto LABEL_7;
  LODWORD(v776) = RtlUIntAdd(dwBytes, v782, (int *)&dwBytes);
  v5 = v776;
  if ( (int)v776 < 0 )
    goto LABEL_121;
  LODWORD(v776) = RtlUIntAdd(v34, v34, (int *)&v782);
  v5 = v776;
  if ( (int)v776 < 0 )
    goto LABEL_7;
  LODWORD(v776) = RtlUIntAdd(dwBytes, v782, (int *)&dwBytes);
  v5 = v776;
  if ( (int)v776 < 0 )
    goto LABEL_121;
  LODWORD(v776) = RtlUIntAdd(v34, v34, (int *)&v782);
  v5 = v776;
  if ( (int)v776 < 0 )
    goto LABEL_7;
  LODWORD(v776) = RtlUIntAdd(dwBytes, v782, (int *)&dwBytes);
  v5 = v776;
  if ( (int)v776 < 0 )
    goto LABEL_121;
  LODWORD(v776) = RtlUIntAdd(v34, v34, (int *)&v782);
  v5 = v776;
  if ( (int)v776 < 0 )
    goto LABEL_7;
  LODWORD(v776) = RtlUIntAdd(dwBytes, v782, (int *)&dwBytes);
  v5 = v776;
  if ( (int)v776 < 0 )
  {
LABEL_121:
    if ( v5 < 0 )
      goto LABEL_7;
    LODWORD(v778) = v814;
  }
  else
  {
    LODWORD(v778) = dwBytes;
  }
  v89 = 0LL;
  v788 = 0LL;
  v779 = 0LL;
  v90 = 0LL;
  LODWORD(v786) = 0;
  v781 = 0LL;
  v787 = 0LL;
  v789 = 0LL;
  v784 = (void *)__rdtsc();
  v799 = 8;
  v92 = RtlUIntAdd(8u, SHIDWORD(Src[0]), (int *)&v799);
  if ( v92 >= 0 )
  {
    v93 = (v799 + 7) & 0xFFFFFFF8;
    if ( v93 < v799 )
    {
      v5 = -805306219;
      goto LABEL_6;
    }
    v799 = (v799 + 7) & 0xFFFFFFF8;
    v94 = v93;
    v95 = GetProcessHeap();
    v96 = HeapAlloc(v95, 8u, v94);
    if ( !v96 )
    {
      v5 = -805306345;
      goto LABEL_6;
    }
    pcchLength = (size_t)v96;
    *v96 = Src[0];
    v92 = RtlULongLongAdd((unsigned __int64)v96, 4LL, (__int64 *)&pcchLength);
    if ( v92 < 0
      || (v98 = pcchLength,
          *(_DWORD *)pcchLength = HIDWORD(Src[0]),
          v92 = RtlULongLongAdd(v98, v97, (__int64 *)&pcchLength),
          v92 < 0) )
    {
      v99 = GetProcessHeap();
      HeapFree(v99, 0, v96);
      v91 = 0;
    }
    else
    {
      *(_QWORD *)((char *)v96 + v799 - 8) = v784;
      memcpy_0((void *)pcchLength, Src[1], HIDWORD(Src[0]));
      v91 = v799;
      v89 = (unsigned __int8 *)v96;
      v788 = v96;
    }
  }
  v5 = v92 | 0x10000000;
  LODWORD(v776) = v5;
  if ( v5 < 0 )
    goto LABEL_202;
  if ( !v89 )
  {
    v5 = -805306355;
    goto LABEL_6;
  }
  v100 = v91;
  lpMem = (LPVOID)v91;
  if ( v91 )
  {
    Size = v91 + 8LL;
    v784 = DirectUI::HAlloc((DirectUI *)Size);
    if ( v784 )
    {
      v101 = 0;
      v102 = 0LL;
      LOBYTE(v783) = 0;
      if ( v100 )
      {
        do
          v101 ^= v89[v102++];
        while ( v102 < v100 );
        LOBYTE(v783) = v101;
      }
      v103 = (size_t)v784;
      pcchLength = (size_t)v784;
      v833 = 0xC81ECB17B1B54A58uLL;
      v104 = -1;
      LODWORD(dwBytes) = 0;
      LODWORD(v776) = 0;
      v105 = v89;
      v106 = 0;
      v107 = v100 & 7;
      if ( (v100 & 7) != 0 )
      {
        v108 = 0;
        v109 = 0;
        LODWORD(v782) = 0;
        v110 = 56;
        do
        {
          v111 = *v105++;
          if ( v108 >= 4 )
            v109 |= v111 << v110;
          else
            v106 |= v111 << (v110 - 32);
          v110 -= 8;
          v108 = v782 + 1;
          LODWORD(dwBytes) = v109;
          LODWORD(v776) = v106;
          LODWORD(v782) = v108;
        }
        while ( (int)v108 < (int)v107 );
        v106 ^= 0xB17A307A;
        v112 = (_BYTE *)pcchLength;
        v113 = v109 ^ 0x42F6B18D;
        v114 = v113;
        v788 = v89;
        v115 = v106;
        v116 = 0;
        do
        {
          pcchLength = (size_t)(v112 + 1);
          if ( v116 >= 4 )
          {
            v114 = __ROL4__(v114, 8);
            v117 = v114;
          }
          else
          {
            v115 = __ROL4__(v115, 8);
            v117 = v115;
          }
          *v112 = v117;
          ++v116;
          v112 = (_BYTE *)pcchLength;
        }
        while ( (int)v116 < (int)v107 );
        v103 = pcchLength;
        v90 = 0LL;
        if ( v107 <= 4 )
        {
          v104 = 0;
          if ( v107 < 4 )
          {
            v106 = v106 >> (8 * (4 - v107)) << (8 * (4 - v107));
            v103 = pcchLength;
          }
        }
        else
        {
          v104 = v113 >> (8 * (8 - v107)) << (8 * (8 - v107));
          v103 = pcchLength;
        }
      }
      v118 = v100 >> 3;
      if ( v100 >> 3 )
      {
        v119 = (_BYTE *)(v103 + 7);
        v120 = WORD2(v833);
        v121 = dwBytes;
        v122 = v776;
        LODWORD(v782) = WORD1(v833);
        LODWORD(v785) = HIWORD(v833);
        v123 = v105 + 2;
        do
        {
          v124 = *(v123 - 1) | (*(v123 - 2) << 8);
          v125 = v123[2] << 8;
          v126 = *v123;
          v123 += 8;
          v127 = *(v123 - 7) | ((v126 | (v124 << 8)) << 8);
          v128 = *(v123 - 3) | ((*(v123 - 4) | ((*(v123 - 5) | v125) << 8)) << 8);
          v129 = v128 ^ v104;
          v130 = v106 ^ v127 ^ (v129 - 19032);
          v131 = __ROR4__(v130, 15);
          v132 = HIDWORD(v833) ^ v130;
          v133 = (__ROR4__(v132, 7) + WORD1(v833) * v131) ^ v129;
          v134 = (v120 * __ROR4__(v133 - 1313519016, 9) - __ROR4__(v133, 10)) ^ v132;
          v135 = (__ROL4__(v134, 5) + HIWORD(v833) * __ROL4__(v120 ^ v134, 4)) ^ v133;
          v136 = (HIDWORD(v833) - (v135 ^ 0xB1B54A58)) ^ v134;
          v137 = (WORD1(v833) * (v136 - 19032) - (v136 >> 6)) ^ v135;
          v138 = (19032 * (v120 ^ __ROR4__(v137, 15))) ^ v136;
          v139 = (v120 * (HIWORD(v833) + __ROR4__(~v138, 3))) ^ v137;
          v140 = (v139 - 19032 - HIDWORD(v833)) ^ v138;
          v141 = (v782 * ((unsigned int)v785 ^ v140)) ^ __ROR4__(v140, 10) ^ v139;
          v142 = __ROR4__(v141, 3) ^ (v120 * __ROL4__(v141 ^ 0x4A58, 6)) ^ v140;
          v143 = (19032 * (__ROR4__(v142, 15) - HIWORD(v833))) ^ v141;
          v144 = (v143 >> 15) ^ (19032 * __ROL4__(v143 - v120, 3)) ^ (v143 >> 1) ^ (19032 * (HIWORD(v833) ^ v143)) ^ v142;
          v145 = (WORD1(v833) * (v144 - v120) - (v144 >> 13)) ^ v143;
          v146 = __ROR4__(v145, 11) ^ (v120 * __ROR4__(-1313519016 - v145, 9)) ^ v144;
          v147 = (v146 + 1313519016 - HIWORD(v833)) ^ v145;
          v148 = (19032 * (v782 ^ v147) - __ROR4__(v147, 7)) ^ v146;
          v149 = (WORD1(v833) * __ROL4__(HIWORD(v833) ^ v148, 4) - __ROR4__(v148, 16)) ^ v147;
          v150 = (__ROR4__(v149, 4) + v120 * __ROR4__(-1313519016 - v149, 10)) ^ v148;
          v151 = __ROR4__(v150, 9) ^ (HIWORD(v833) * __ROR4__(v150 + 1313519016, 4)) ^ v149;
          v152 = (19032 * __ROL4__(v151 ^ HIDWORD(v833), 8) - __ROL4__(v151, 2)) ^ v150;
          v153 = (WORD1(v833) * __ROR4__(HIDWORD(v833) - v152, 11) - __ROR4__(v152, 12)) ^ v151;
          v154 = (v153 >> 8) ^ (v120 * (WORD1(v833) ^ v153)) ^ v152;
          v155 = v154 ^ HIDWORD(v833) ^ v153 ^ 0xB1B54A58;
          v156 = v122 ^ v154;
          *(v119 - 4) = v156;
          v157 = v121 ^ v155;
          *v119 = v157;
          v122 = v127;
          v158 = __ROR4__(v156, 8);
          v121 = v128;
          *(v119 - 5) = v158;
          v119 += 8;
          v159 = __ROR4__(v157, 8);
          *(v119 - 9) = v159;
          v160 = __ROR4__(v158, 8);
          *(v119 - 14) = v160;
          v161 = __ROR4__(v159, 8);
          *(v119 - 10) = v161;
          v162 = __ROR4__(v160, 8);
          v163 = __ROR4__(v161, 8);
          *(v119 - 15) = v162;
          *(v119 - 11) = v163;
          v104 = __ROR4__(v163, 8);
          v106 = __ROR4__(v162, 8);
          --v118;
        }
        while ( v118 );
        v101 = v783;
        v1 = 0;
        v89 = (unsigned __int8 *)v788;
        v90 = 0LL;
        v100 = (unsigned __int64)lpMem;
      }
      *(_QWORD *)((char *)v784 + v100) = v101;
      v164 = Size;
      v827 = 8LL;
      v828 = 160LL;
      v165 = GetProcessHeap();
      v166 = (unsigned int *)HeapAlloc(v165, 8u, 0x30uLL);
      v167 = v166;
      if ( v166 )
      {
        *v166 = v164;
        v169 = GetProcessHeap();
        v170 = HeapAlloc(v169, 8u, v164);
        if ( !v170 )
          goto LABEL_164;
        *((_QWORD *)v167 + 1) = v170;
        memcpy_0(v170, v784, v164);
        v167[4] = 160;
        v171 = GetProcessHeap();
        v172 = HeapAlloc(v171, 8u, 0xA0uLL);
        if ( !v172 )
          goto LABEL_164;
        *((_QWORD *)v167 + 3) = v172;
        *v172 = xmmword_180755A20[0];
        v172[1] = xmmword_180755A20[1];
        v172[2] = xmmword_180755A20[2];
        v172[3] = xmmword_180755A20[3];
        v172[4] = xmmword_180755A20[4];
        v172[5] = xmmword_180755A20[5];
        v172[6] = xmmword_180755A20[6];
        v172[7] = xmmword_180755A20[7];
        v172[8] = xmmword_180755A20[8];
        v172[9] = xmmword_180755A20[9];
        v167[8] = 8;
        v173 = GetProcessHeap();
        v174 = HeapAlloc(v173, 8u, 8uLL);
        if ( v174 )
        {
          *((_QWORD *)v167 + 5) = v174;
          v168 = 0;
          *v174 = qword_180755A18;
          v90 = v167;
        }
        else
        {
LABEL_164:
          v168 = -1073741801;
          lpMem = (LPVOID)*((_QWORD *)v167 + 1);
          if ( lpMem )
          {
            v175 = GetProcessHeap();
            HeapFree(v175, 0, lpMem);
            *((_QWORD *)v167 + 1) = 0LL;
          }
          lpMem = (LPVOID)*((_QWORD *)v167 + 3);
          if ( lpMem )
          {
            v176 = GetProcessHeap();
            HeapFree(v176, 0, lpMem);
            *((_QWORD *)v167 + 3) = 0LL;
          }
          lpMem = (LPVOID)*((_QWORD *)v167 + 5);
          if ( lpMem )
          {
            v177 = GetProcessHeap();
            HeapFree(v177, 0, lpMem);
            *((_QWORD *)v167 + 5) = 0LL;
          }
          v178 = GetProcessHeap();
          HeapFree(v178, 0, v167);
        }
      }
      else
      {
        v168 = -1073741801;
      }
      v179 = GetProcessHeap();
      HeapFree(v179, 0, v784);
      v5 = v168 | 0x10000000;
      LODWORD(v776) = v5;
      if ( v5 < 0 )
        goto LABEL_202;
      v180 = *v90;
      LODWORD(dwBytes) = 4;
      v182 = RtlUIntAdd(4u, v180, (int *)&dwBytes);
      if ( v182 >= 0 )
      {
        v182 = RtlUIntAdd(dwBytes, v181, (int *)&dwBytes);
        if ( v182 >= 0 )
        {
          v182 = RtlUIntAdd(dwBytes, v90[4], (int *)&dwBytes);
          if ( v182 >= 0 )
          {
            v182 = RtlUIntAdd(dwBytes, v183, (int *)&dwBytes);
            if ( v182 >= 0 )
            {
              v182 = RtlUIntAdd(dwBytes, v90[8], (int *)&dwBytes);
              if ( v182 >= 0 )
              {
                LODWORD(v782) = dwBytes;
                v184 = dwBytes;
                v185 = GetProcessHeap();
                v186 = HeapAlloc(v185, 8u, v184);
                v187 = v186;
                if ( !v186 )
                  goto LABEL_248;
                Size = (SIZE_T)v186;
                *v186 = *v90;
                v182 = RtlULongLongAdd((unsigned __int64)v186, 4LL, (__int64 *)&Size);
                if ( v182 >= 0 )
                {
                  memcpy_0((void *)Size, *((const void **)v90 + 1), *v90);
                  v182 = RtlULongLongAdd(Size, *v90, (__int64 *)&Size);
                  if ( v182 >= 0 )
                  {
                    v188 = Size;
                    *(_DWORD *)Size = v90[4];
                    v182 = RtlULongLongAdd(v188, 4LL, (__int64 *)&Size);
                    if ( v182 >= 0 )
                    {
                      memcpy_0((void *)Size, *((const void **)v90 + 3), v90[4]);
                      v182 = RtlULongLongAdd(Size, v90[4], (__int64 *)&Size);
                      if ( v182 >= 0 )
                      {
                        v189 = Size;
                        *(_DWORD *)Size = v90[8];
                        v182 = RtlULongLongAdd(v189, 4LL, (__int64 *)&Size);
                        if ( v182 >= 0 )
                        {
                          memcpy_0((void *)Size, *((const void **)v90 + 5), v90[8]);
                          v182 = RtlULongLongAdd(Size, v90[8], (__int64 *)&Size);
                          if ( v182 >= 0 )
                          {
                            v779 = v187;
                            v190 = v782;
                            LODWORD(v786) = v782;
                            goto LABEL_189;
                          }
                        }
                      }
                    }
                  }
                }
                v191 = GetProcessHeap();
                HeapFree(v191, 0, v187);
              }
            }
          }
        }
      }
      v190 = v786;
LABEL_189:
      v5 = v182 | 0x10000000;
      LODWORD(v776) = v5;
      if ( v5 < 0 )
        goto LABEL_202;
      v805 = 8;
      v192 = RtlUIntAdd(8u, v778, (int *)&v805);
      v5 = v195 | v192;
      LODWORD(v776) = v195 | v192;
      if ( (v195 | v192) >= 0 )
      {
        v196 = (v805 + 7) & 0xFFFFFFF8;
        if ( v196 < v805 )
        {
          v5 = -1073741675;
LABEL_245:
          LODWORD(v776) = v5;
          goto LABEL_202;
        }
        v808 = (v805 + 7) & 0xFFFFFFF8;
        LODWORD(v776) = RtlUIntAdd(v196, v193, (int *)&v808);
        v5 = v776;
        if ( (int)v776 < 0 )
          goto LABEL_202;
        if ( !Src[1] || LODWORD(Src[0]) <= 1 )
        {
          v5 = -1073741811;
          goto LABEL_245;
        }
        pcchLength = (size_t)Src[1];
        LODWORD(v776) = RtlULongLongAdd((unsigned __int64)Src[1], 4LL, (__int64 *)&pcchLength);
        v5 = v776;
        if ( (int)v776 >= 0 )
        {
          LODWORD(v776) = RtlULongLongAdd(pcchLength, v197, (__int64 *)&pcchLength);
          v5 = v776;
          if ( (int)v776 >= 0 )
          {
            LODWORD(v785) = *(_DWORD *)pcchLength;
            LODWORD(v776) = RtlULongLongAdd(pcchLength, 4LL, (__int64 *)&pcchLength);
            v5 = v776;
            if ( (int)v776 >= 0 )
            {
              if ( LODWORD(Src[0]) > 2 )
              {
                v221 = (unsigned int *)Src[1];
                pcchLength = (size_t)Src[1];
                v779 = v198;
                LODWORD(v786) = v190;
                while ( 1 )
                {
                  v222 = *v221;
                  LODWORD(v776) = RtlULongLongAdd((unsigned __int64)v221, 4LL, (__int64 *)&pcchLength);
                  v5 = v776;
                  if ( (int)v776 < 0 )
                    break;
                  LODWORD(v776) = RtlULongLongAdd(pcchLength, v222, (__int64 *)&pcchLength);
                  v5 = v776;
                  if ( (int)v776 < 0 )
                    break;
                  v221 = (unsigned int *)pcchLength;
                  if ( (unsigned int)(v223 + 1) >= 2 )
                  {
                    LODWORD(v776) = RtlULongLongAdd(pcchLength, 4LL, (__int64 *)&pcchLength);
                    v5 = v776;
                    if ( (int)v776 < 0 )
                      break;
                    LODWORD(dwBytes) = 4;
                    LODWORD(v776) = RtlUIntAdd(4u, v224, (int *)&dwBytes);
                    v5 = v776;
                    if ( (int)v776 < 0 )
                      goto LABEL_241;
                    LODWORD(v776) = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                    v5 = v776;
                    if ( (int)v776 < 0
                      || (LODWORD(v776) = RtlUIntAdd(dwBytes, (int)v785, (int *)&dwBytes), v5 = v776, (int)v776 < 0)
                      || (LODWORD(v776) = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v5 = v776, (int)v776 < 0)
                      || (LODWORD(v776) = RtlUIntAdd(dwBytes, v225, (int *)&dwBytes), v5 = v776, (int)v776 < 0) )
                    {
LABEL_241:
                      if ( v5 < 0 )
                        goto LABEL_246;
                      v226 = v818;
                    }
                    else
                    {
                      v226 = dwBytes;
                    }
                    LODWORD(dwBytes) = v226;
                    if ( v226 > 0x400000 )
                    {
                      v5 = -2147418113;
                      goto LABEL_245;
                    }
                    goto LABEL_247;
                  }
                }
              }
              else
              {
                v5 = -1073741811;
                LODWORD(v776) = -1073741811;
              }
            }
          }
        }
LABEL_202:
        if ( !v89 )
          goto LABEL_204;
        goto LABEL_203;
      }
LABEL_246:
      v226 = 0;
      LODWORD(dwBytes) = 0;
      if ( v5 < 0 )
        goto LABEL_202;
LABEL_247:
      v785 = v89;
      v227 = v194;
      v832 = (SIZE_T)v90;
      v833 = v194;
      v228 = v226;
      v229 = GetProcessHeap();
      v230 = HeapAlloc(v229, 8u, v228);
      v784 = v230;
      v231 = v230;
      if ( !v230 )
      {
LABEL_248:
        v5 = -805306345;
        goto LABEL_245;
      }
      if ( !v227 )
      {
        v5 = -2147024809;
        v781 = v230;
LABEL_259:
        v779 = (LPVOID)v833;
        LODWORD(v776) = v5;
        goto LABEL_202;
      }
      v824 = v786;
      v825 = dwBytes;
      v823[0] = v227;
      v823[1] = v230;
      v826 = 0;
      if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
      {
        ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation");
        if ( ProcAddress )
        {
          v236 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v823);
          v233 = dwBytes;
          v5 = v236 | 0x10000000;
          LODWORD(v776) = v236 | 0x10000000;
          if ( v236 >= 0 )
          {
            v233 = v825;
            v237 = v231;
            v238 = (void *)v833;
            v239 = v89;
            LODWORD(dwBytes) = v825;
            v240 = v90;
LABEL_269:
            LODWORD(v776) = 0;
            Size = (SIZE_T)v237;
            if ( v233 < 4 )
            {
              v90 = v240;
LABEL_271:
              v5 = -805306306;
              v779 = v238;
              LODWORD(v776) = -805306306;
              v89 = v239;
              v781 = v237;
              goto LABEL_202;
            }
            LODWORD(v778) = *v237;
            v241 = RtlULongLongAdd((unsigned __int64)v237, 4LL, (__int64 *)&Size);
            v90 = (unsigned int *)v832;
            v242 = v241;
            v834 = (LPVOID)v832;
            v244 = v243;
            v781 = v245;
            v89 = v246;
            v779 = v243;
            v788 = v246;
            if ( v241 < 0 )
              goto LABEL_311;
            v247 = RtlUIntAdd(0, 4, (int *)&v776);
            v781 = v237;
            v834 = v90;
            v242 = v247;
            v779 = v238;
            v788 = v248;
            if ( v247 < 0 )
              goto LABEL_311;
            if ( (int)dwBytes - (int)v776 < (unsigned int)v778 )
            {
LABEL_275:
              v5 = -805306306;
              v781 = v237;
              LODWORD(v776) = -805306306;
              v779 = v238;
              goto LABEL_202;
            }
            lpMem = (LPVOID)Size;
            v801 = (unsigned int)v778;
            v249 = RtlULongLongAdd(Size, (unsigned int)v778, (__int64 *)&Size);
            v781 = v250;
            v242 = v249;
            v779 = v251;
            v834 = v90;
            v788 = v252;
            if ( v249 < 0 )
              goto LABEL_311;
            v253 = RtlUIntAdd(v776, v778, (int *)&v776);
            v781 = v237;
            v834 = v90;
            v242 = v253;
            v779 = v238;
            v788 = v254;
            if ( v253 < 0 )
              goto LABEL_311;
            if ( (unsigned int)(dwBytes - v776) < 4 )
              goto LABEL_275;
            LODWORD(v786) = *(_DWORD *)Size;
            v255 = RtlULongLongAdd(Size, 4LL, (__int64 *)&Size);
            v781 = v256;
            v242 = v255;
            v779 = v257;
            v834 = v90;
            v788 = v258;
            if ( v255 < 0 )
              goto LABEL_311;
            v259 = RtlUIntAdd(v776, 4, (int *)&v776);
            v781 = v237;
            v834 = v90;
            v242 = v259;
            v779 = v238;
            v788 = v260;
            if ( v259 < 0 )
              goto LABEL_311;
            if ( (int)dwBytes - (int)v776 < (unsigned int)v786 )
              goto LABEL_275;
            v792 = Size;
            v261 = RtlULongLongAdd(Size, (unsigned int)v786, (__int64 *)&Size);
            v781 = v262;
            v242 = v261;
            v779 = v263;
            v834 = v90;
            v788 = v264;
            if ( v261 < 0 )
              goto LABEL_311;
            v265 = RtlUIntAdd(v776, v786, (int *)&v776);
            v781 = v237;
            v834 = v90;
            v242 = v265;
            v779 = v238;
            v788 = v266;
            if ( v265 < 0 )
              goto LABEL_311;
            if ( (unsigned int)(dwBytes - v776) < 4 )
              goto LABEL_275;
            LODWORD(v782) = *(_DWORD *)Size;
            v267 = RtlULongLongAdd(Size, 4LL, (__int64 *)&Size);
            v781 = v268;
            v242 = v267;
            v779 = v269;
            v834 = v90;
            v788 = v270;
            if ( v267 < 0 )
              goto LABEL_311;
            v271 = RtlUIntAdd(v776, 4, (int *)&v776);
            v781 = v237;
            v834 = v90;
            v242 = v271;
            v779 = v238;
            v788 = v272;
            if ( v271 < 0 )
              goto LABEL_311;
            if ( (int)dwBytes - (int)v776 < (unsigned int)v782 )
              goto LABEL_275;
            v273 = RtlUIntAdd(v776, v782, (int *)&v776);
            v781 = v237;
            v274 = v90;
            v834 = v90;
            v242 = v273;
            v779 = v238;
            v788 = v239;
            if ( v273 < 0 )
            {
LABEL_311:
              v294 = 0LL;
              goto LABEL_312;
            }
            if ( (_DWORD)dwBytes != (_DWORD)v776 )
              goto LABEL_275;
            v275 = (unsigned int)v786;
            v276 = v778;
            v277 = (unsigned int)v782;
            if ( (unsigned int)(v782 + v786 + v778) + 12LL != (unsigned int)dwBytes )
            {
              v90 = v274;
              goto LABEL_271;
            }
            v278 = GetProcessHeap();
            v279 = HeapAlloc(v278, 8u, 0x30uLL);
            pcchLength = (size_t)v279;
            v280 = v279;
            if ( !v279 )
            {
              v5 = -805306345;
              v90 = (unsigned int *)v832;
              v89 = (unsigned __int8 *)v785;
              v781 = v784;
              v779 = (LPVOID)v833;
              LODWORD(v776) = -805306345;
              goto LABEL_202;
            }
            if ( lpMem )
            {
              *(_DWORD *)v279 = v276;
              v281 = GetProcessHeap();
              v282 = v801;
              v283 = HeapAlloc(v281, 8u, v801);
              if ( !v283 )
                goto LABEL_304;
              v280[1] = v283;
              memcpy_0(v283, lpMem, v282);
            }
            else
            {
              *(_DWORD *)v279 = 0;
              v279[1] = 0LL;
            }
            v284 = (const void *)v792;
            if ( !v792 )
            {
              *((_DWORD *)v280 + 4) = 0;
              v280[3] = 0LL;
LABEL_302:
              if ( Size )
              {
                *((_DWORD *)v280 + 8) = v277;
                v287 = GetProcessHeap();
                v288 = HeapAlloc(v287, 8u, v277);
                if ( !v288 )
                  goto LABEL_304;
                v280[5] = v288;
                memcpy_0(v288, (const void *)Size, v277);
              }
              else
              {
                *((_DWORD *)v280 + 8) = 0;
                v280[5] = 0LL;
              }
              v90 = (unsigned int *)v832;
              v242 = 0;
              v89 = (unsigned __int8 *)v785;
              v787 = v280;
              v781 = v784;
              v244 = (void *)v833;
              v779 = (LPVOID)v833;
              v834 = (LPVOID)v832;
              v788 = v785;
              v294 = (unsigned int *)v787;
              goto LABEL_312;
            }
            *((_DWORD *)v280 + 4) = v275;
            v285 = GetProcessHeap();
            v286 = HeapAlloc(v285, 8u, v275);
            if ( v286 )
            {
              v280[3] = v286;
              memcpy_0(v286, v284, v275);
              goto LABEL_302;
            }
LABEL_304:
            v242 = -1073741801;
            v90 = (unsigned int *)v832;
            v89 = (unsigned __int8 *)v785;
            v781 = v784;
            v244 = (void *)v833;
            v779 = (LPVOID)v833;
            v834 = (LPVOID)v832;
            v788 = v785;
            v289 = pcchLength;
            v787 = 0LL;
            v792 = *(_QWORD *)(pcchLength + 8);
            if ( v792 )
            {
              v290 = GetProcessHeap();
              HeapFree(v290, 0, (LPVOID)v792);
              v289 = pcchLength;
              *(_QWORD *)(pcchLength + 8) = 0LL;
            }
            v792 = *(_QWORD *)(v289 + 24);
            if ( v792 )
            {
              v291 = GetProcessHeap();
              HeapFree(v291, 0, (LPVOID)v792);
              v289 = pcchLength;
              *(_QWORD *)(pcchLength + 24) = 0LL;
            }
            v792 = *(_QWORD *)(v289 + 40);
            if ( v792 )
            {
              v292 = GetProcessHeap();
              HeapFree(v292, 0, (LPVOID)v792);
              *(_QWORD *)(pcchLength + 40) = 0LL;
            }
            v293 = GetProcessHeap();
            HeapFree(v293, 0, (LPVOID)pcchLength);
            v801 = (SIZE_T)v781;
            pcchLength = (size_t)v244;
            LODWORD(v785) = -1073741801;
            v787 = 0LL;
            v294 = 0LL;
            v779 = v244;
            v834 = v90;
            v788 = v89;
LABEL_312:
            v5 = v242 | 0x10000000;
            LODWORD(v776) = v5;
            if ( v5 < 0 )
              goto LABEL_202;
            if ( !v294 || (v833 = *((_QWORD *)v294 + 1)) == 0 || !*v294 )
            {
              v5 = -805306355;
              goto LABEL_245;
            }
            v832 = *v294 - 8LL;
            v295 = v832;
            lpMem = DirectUI::HAlloc((DirectUI *)v832);
            v296 = (DirectUI *)lpMem;
            if ( !lpMem )
              goto LABEL_343;
            v297 = v833;
            v298 = v295;
            Size = 0x7F1137FAB69605ELL;
            v299 = 0;
            LOBYTE(v783) = 0;
            v300 = (SIZE_T)lpMem;
            pcchLength = v833;
            v301 = 0;
            v784 = lpMem;
            v302 = v298 & 7;
            if ( v302 )
            {
              LODWORD(dwBytes) = 0;
              v303 = 56;
              v304 = 0;
              v305 = (unsigned __int8 *)pcchLength;
              do
              {
                v306 = *v305++;
                if ( v304 >= 4 )
                {
                  v307 = (v306 << v303) | dwBytes;
                  LODWORD(dwBytes) = v307;
                }
                else
                {
                  v307 = dwBytes;
                  v301 |= v306 << (v303 - 32);
                }
                ++v304;
                v303 -= 8;
              }
              while ( (int)v304 < v302 );
              v296 = (DirectUI *)lpMem;
              LODWORD(v786) = v301;
              v308 = v301 ^ 0x92F65A5;
              pcchLength = (size_t)v305;
              v309 = v307 ^ 0x699A899C;
              v310 = v307 ^ 0x699A899C;
              v311 = v308;
              v779 = v244;
              v834 = v90;
              v299 = 0;
              v788 = v89;
              v312 = lpMem;
              for ( i = 0; (int)i < v302; ++i )
              {
                v792 = (SIZE_T)(v312 + 1);
                if ( i >= 4 )
                {
                  v310 = __ROL4__(v310, 8);
                  v314 = v310;
                }
                else
                {
                  v311 = __ROL4__(v311, 8);
                  v314 = v311;
                }
                *v312 = v314;
                v312 = (_BYTE *)v792;
              }
              v300 = v792;
              v244 = v779;
              v784 = (void *)v792;
              if ( (unsigned int)v302 > 4 )
              {
                v301 = v309 >> (8 * (8 - v302)) << (8 * (8 - v302));
                v300 = v792;
LABEL_334:
                v297 = pcchLength;
                goto LABEL_335;
              }
              v301 = 0;
              if ( (unsigned int)v302 >= 4 )
                goto LABEL_334;
              v297 = pcchLength;
              v308 = v308 >> (8 * (4 - v302)) << (8 * (4 - v302));
              v300 = (SIZE_T)v784;
            }
            else
            {
              LODWORD(v786) = 0;
              LODWORD(dwBytes) = -1;
              v308 = 0;
            }
LABEL_335:
            if ( v832 >> 3 )
            {
              v315 = HIDWORD(Size);
              v316 = (_BYTE *)(v300 + 7);
              v317 = v786;
              v318 = (unsigned __int8 *)(v297 + 2);
              v319 = v832 >> 3;
              LODWORD(v785) = WORD2(Size);
              v320 = WORD2(Size);
              LODWORD(v782) = WORD1(Size);
              LODWORD(v778) = 24670;
              v321 = dwBytes;
              do
              {
                v322 = *(v318 - 1) | (*(v318 - 2) << 8);
                v323 = v318[2] << 8;
                v324 = *v318;
                v318 += 8;
                v325 = *(v318 - 7) | ((v324 | (v322 << 8)) << 8);
                v326 = v325 ^ v308;
                v327 = *(v318 - 3) | ((*(v318 - 4) | ((*(v318 - 5) | v323) << 8)) << 8);
                v328 = v315 ^ v326 ^ v327 ^ v301 ^ 0xAB69605E;
                v329 = (__ROL4__(v328, 10) + v320 * __ROL4__(v328 + 1419157410, 5)) ^ v326;
                v330 = (WORD1(Size) * __ROR4__(v329 + v315, 9) - __ROL4__(v329, 2)) ^ v328;
                v331 = (v778 * (v330 - v320) - (v330 >> 13)) ^ v329;
                v332 = (HIWORD(Size) * __ROL4__(WORD1(Size) ^ v331, 6) - __ROL4__(v331, 2)) ^ v330;
                v333 = (v315 - (v332 ^ 0xAB69605E)) ^ v331;
                v334 = (v782 * (v320 ^ v333)) ^ __ROR4__(v333, 6) ^ v332;
                v335 = (__ROL4__(v334, 2) + v778 * __ROR4__(v334 + v315, 15)) ^ v333;
                v336 = (HIWORD(Size) * __ROR4__(v335 + 1419157410, 14) - __ROL4__(v335, 8)) ^ v334;
                v337 = __ROR4__(v336, 10) ^ (v320 * __ROR4__(v336 ^ 0xAB69605E, 12)) ^ v335;
                v338 = (v337 >> 10) ^ (WORD1(Size) * (HIWORD(Size) ^ v337)) ^ v336;
                v339 = (HIWORD(Size) * (v778 + __ROR4__(~v338, 5))) ^ v337;
                v340 = (v339 - HIWORD(Size)) ^ 0xAB69605E ^ v338;
                v341 = ((v340 >> 2) + v320 * __ROL4__(HIWORD(Size) ^ v340, 2)) ^ v339;
                v342 = (__ROL4__(v341, 7) + WORD1(Size) * __ROR4__(v341 - v315, 6)) ^ v340;
                v343 = (v778 * (v320 ^ v342) + __ROR4__(v342, 9)) ^ v341;
                v344 = (__ROL4__(v343, 7) + HIWORD(Size) * __ROL4__(WORD1(Size) ^ v343, 5)) ^ v342;
                v345 = v315 ^ v344 ^ 0xAB69605E ^ v343;
                v346 = (v320 * (__ROR4__(v345, 3) - WORD1(Size))) ^ v344;
                v347 = (v778 * __ROR4__(v346 - v315, 1) - __ROR4__(v346, 6)) ^ v345;
                v348 = (__ROL4__(v347, 14) + HIWORD(Size) * __ROL4__(v347 - 1419157410, 3)) ^ v346;
                v349 = (v320 * __ROL4__(v348 - 1419157410, 15) - __ROR4__(v348, 14)) ^ v347;
                v350 = (v349 >> 3) ^ (WORD1(Size) * (v778 ^ v349)) ^ v348;
                v351 = v321 ^ v350;
                v321 = v327;
                v352 = v317 ^ __ROL4__(v350, 2) ^ (v778 * __ROL4__(v315 ^ v350, 4));
                v317 = v325;
                v353 = v352 ^ v349;
                *(v316 - 4) = v353;
                *v316 = v351;
                v316 += 8;
                v354 = __ROR4__(v353, 8);
                *(v316 - 13) = v354;
                v355 = __ROR4__(v351, 8);
                *(v316 - 9) = v355;
                v356 = __ROR4__(v354, 8);
                *(v316 - 14) = v356;
                v357 = __ROR4__(v355, 8);
                *(v316 - 10) = v357;
                v358 = __ROR4__(v356, 8);
                v359 = __ROR4__(v357, 8);
                *(v316 - 15) = v358;
                *(v316 - 11) = v359;
                v301 = __ROR4__(v359, 8);
                v308 = __ROR4__(v358, 8);
                --v319;
              }
              while ( v319 );
              v299 = v783;
              v90 = (unsigned int *)v834;
              v1 = 0;
              v89 = (unsigned __int8 *)v788;
              v244 = v779;
              v296 = (DirectUI *)lpMem;
            }
            for ( j = 0LL; j < v832; ++j )
              v299 ^= *((_BYTE *)v296 + j);
            v361 = v781;
            v362 = v787;
            v792 = (SIZE_T)v244;
            v779 = v244;
            if ( v299 != *(_QWORD *)(v832 + v833) )
            {
              DirectUI::HFree(v296, (void *)v833);
LABEL_343:
              v5 = -805306367;
              v789 = 0LL;
              LODWORD(v776) = -805306367;
              goto LABEL_202;
            }
            LODWORD(v778) = 0;
            lpMem = v296;
            if ( (unsigned int)v832 < 4 )
            {
              v779 = v244;
LABEL_384:
              v781 = v361;
              v787 = v362;
              v789 = v296;
LABEL_385:
              v365 = -1073741762;
              goto LABEL_386;
            }
            LODWORD(v782) = *(_DWORD *)v296;
            v363 = RtlULongLongAdd((unsigned __int64)v296, 4LL, (__int64 *)&lpMem);
            v364 = (void *)v792;
            v365 = v363;
            v779 = (LPVOID)v792;
            v789 = v366;
            v787 = v367;
            v781 = v368;
            if ( v363 < 0 )
              goto LABEL_386;
            v369 = RtlUIntAdd(0, 4, (int *)&v778);
            v789 = v296;
            v365 = v369;
            v787 = v362;
            v781 = v361;
            v779 = v364;
            if ( v369 < 0 )
              goto LABEL_386;
            if ( (unsigned int)(v832 - v778) >= 4 )
            {
              LODWORD(v786) = *(_DWORD *)lpMem;
              v370 = RtlULongLongAdd((unsigned __int64)lpMem, 4LL, (__int64 *)&lpMem);
              v789 = v371;
              v365 = v370;
              v787 = v372;
              v781 = v373;
              v779 = v364;
              if ( v370 < 0 )
                goto LABEL_386;
              v374 = RtlUIntAdd(v778, 4, (int *)&v778);
              v789 = v296;
              v365 = v374;
              v787 = v362;
              v781 = v361;
              v779 = v364;
              if ( v374 < 0 )
                goto LABEL_386;
              if ( (int)v832 - (int)v778 >= (unsigned int)v786 )
              {
                v375 = RtlUIntAdd(v778, v786, (int *)&v778);
                v789 = v296;
                v365 = v375;
                v787 = v362;
                v781 = v361;
                v779 = v364;
                if ( v375 < 0 )
                  goto LABEL_386;
                v833 = (unsigned int)v786;
                if ( (char *)v296 + (unsigned int)v832 >= (char *)lpMem + (unsigned int)v786
                  && (unsigned int)v832 + v296 - (DirectUI *)lpMem - (unsigned __int64)(unsigned int)v786 < 8 )
                {
                  v832 = 0LL;
                  v365 = 0;
                  LODWORD(v778) = 0;
                  v789 = v296;
                  v787 = v362;
                  v781 = v361;
                  v779 = v364;
                  if ( !lpMem )
                    goto LABEL_372;
                  v834 = lpMem;
                  v365 = RtlULongLongAdd((unsigned __int64)lpMem, v833, (__int64 *)&Size);
                  v789 = v377;
                  v787 = v376;
                  v781 = v378;
                  v779 = v364;
                  if ( v365 >= 0 )
                  {
                    v789 = v377;
                    v787 = v376;
                    v781 = v378;
                    v779 = v364;
                    if ( (unsigned __int64)v834 < Size )
                    {
                      v789 = v377;
                      v787 = v376;
                      v781 = v378;
                      v379 = v834;
                      v779 = v364;
                      while ( 1 )
                      {
                        v801 = (SIZE_T)v789;
                        v365 = RtlULongLongAdd((unsigned __int64)v379, 4LL, (__int64 *)&v792);
                        if ( v365 < 0 )
                          break;
                        if ( v792 > Size )
                          goto LABEL_369;
                        v365 = RtlUIntAdd(4u, *v380, (int *)&v785);
                        if ( v365 < 0 )
                          goto LABEL_386;
                        v365 = RtlULongLongAdd(v381, (unsigned int)v785, (__int64 *)&v834);
                        v789 = (LPVOID)v801;
                        v787 = v383;
                        v781 = v382;
                        v779 = v364;
                        if ( v365 < 0 )
                          break;
                        v379 = v834;
                        v384 = Size;
                        v789 = (LPVOID)v801;
                        v787 = v383;
                        v781 = v382;
                        v779 = v364;
                        if ( (unsigned __int64)v834 > Size )
                          goto LABEL_369;
                        LODWORD(v778) = v778 + 1;
                        if ( (unsigned __int64)v834 >= Size )
                        {
                          v789 = (LPVOID)v801;
                          v787 = v383;
                          v781 = v382;
                          v779 = v364;
                          goto LABEL_371;
                        }
                      }
LABEL_380:
                      if ( v365 < 0 || (_DWORD)v782 == LODWORD(v804[0]) )
                        goto LABEL_386;
                      goto LABEL_385;
                    }
                    v379 = v834;
                    v384 = Size;
LABEL_371:
                    if ( v379 == (LPVOID)v384 )
                    {
LABEL_372:
                      if ( (_DWORD)v786 )
                      {
                        v385 = GetProcessHeap();
                        v386 = v833;
                        v832 = (SIZE_T)HeapAlloc(v385, 8u, v833);
                        v387 = (void *)v832;
                        if ( !v832 )
                        {
                          v365 = -1073741801;
                          goto LABEL_386;
                        }
                        v365 = 0;
                      }
                      else
                      {
                        v386 = v833;
                        v387 = 0LL;
                      }
                      if ( lpMem )
                        memcpy_0(v387, lpMem, v386);
                      v804[1] = (LPVOID)v832;
                      LODWORD(v804[0]) = v778;
                      goto LABEL_380;
                    }
LABEL_369:
                    v365 = -1073741811;
                  }
LABEL_386:
                  v5 = v365 | 0x10000000;
                  goto LABEL_245;
                }
              }
            }
            v779 = v364;
            goto LABEL_384;
          }
        }
        else
        {
          LastError = GetLastError();
          v5 = LastError;
          if ( LastError > 0 )
            v5 = (unsigned __int16)LastError | 0x80070000;
          v233 = dwBytes;
          if ( v5 >= 0 )
            v5 = -2147467259;
          LODWORD(v776) = v5;
        }
      }
      else
      {
        v232 = GetLastError();
        v5 = v232;
        if ( v232 > 0 )
          v5 = (unsigned __int16)v232 | 0x80070000;
        v233 = dwBytes;
        if ( v5 >= 0 )
          v5 = -2147467259;
        LODWORD(v776) = v5;
      }
      v781 = v231;
      if ( v5 == -805306333 )
      {
        v5 = -2147024774;
        goto LABEL_259;
      }
      v238 = (void *)v833;
      v237 = v231;
      v779 = (LPVOID)v833;
      v240 = v90;
      v239 = v89;
      if ( v5 < 0 )
        goto LABEL_202;
      goto LABEL_269;
    }
  }
  v5 = -805306367;
  LODWORD(v776) = -805306367;
LABEL_203:
  v199 = GetProcessHeap();
  HeapFree(v199, 0, v89);
LABEL_204:
  if ( v90 )
  {
    v200 = (void *)*((_QWORD *)v90 + 1);
    if ( v200 )
    {
      v201 = GetProcessHeap();
      HeapFree(v201, 0, v200);
      *((_QWORD *)v90 + 1) = 0LL;
    }
    v202 = (void *)*((_QWORD *)v90 + 3);
    if ( v202 )
    {
      v203 = GetProcessHeap();
      HeapFree(v203, 0, v202);
      *((_QWORD *)v90 + 3) = 0LL;
    }
    v204 = (void *)*((_QWORD *)v90 + 5);
    if ( v204 )
    {
      v205 = GetProcessHeap();
      HeapFree(v205, 0, v204);
      *((_QWORD *)v90 + 5) = 0LL;
    }
    v206 = GetProcessHeap();
    HeapFree(v206, 0, v90);
  }
  v207 = v779;
  if ( v779 )
  {
    v208 = GetProcessHeap();
    HeapFree(v208, 0, v207);
  }
  v209 = v781;
  if ( v781 )
  {
    v210 = GetProcessHeap();
    HeapFree(v210, 0, v209);
  }
  v211 = v787;
  if ( v787 )
  {
    v212 = (void *)*((_QWORD *)v787 + 1);
    if ( v212 )
    {
      v213 = GetProcessHeap();
      HeapFree(v213, 0, v212);
      v211[1] = 0LL;
    }
    v214 = (void *)v211[3];
    if ( v214 )
    {
      v215 = GetProcessHeap();
      HeapFree(v215, 0, v214);
      v211[3] = 0LL;
    }
    v216 = (void *)v211[5];
    if ( v216 )
    {
      v217 = GetProcessHeap();
      HeapFree(v217, 0, v216);
      v211[5] = 0LL;
    }
    v218 = GetProcessHeap();
    HeapFree(v218, 0, v211);
  }
  v219 = v789;
  if ( v789 )
  {
    v220 = GetProcessHeap();
    HeapFree(v220, 0, v219);
  }
  if ( v5 < 0 )
    goto LABEL_445;
  if ( LODWORD(v804[0]) )
  {
    if ( !v804[1] )
      goto LABEL_389;
    v388 = v804[1];
    pcchLength = (size_t)v804[1];
    LODWORD(v776) = RtlULongLongAdd((unsigned __int64)v804[1], 4LL, (__int64 *)&pcchLength);
    v5 = v776;
    if ( (int)v776 < 0 )
      goto LABEL_445;
    v390 = (int *)pcchLength;
    if ( !*v388 )
      v390 = 0LL;
    if ( *v388 == (_DWORD)v389 )
    {
      v5 = *v390;
      LODWORD(v776) = v5;
      if ( v5 == -805306333 )
      {
        v391 = -2147024774;
      }
      else
      {
        v391 = v5;
        if ( v5 != -2147024774 && v5 < 0 )
          goto LABEL_445;
      }
      if ( LODWORD(v804[0]) != 6 )
        goto LABEL_228;
      if ( !v804[1] )
      {
LABEL_389:
        v5 = -1073741811;
        goto LABEL_229;
      }
      pcchLength = (size_t)v804[1];
      LODWORD(v776) = RtlULongLongAdd((unsigned __int64)v804[1], v389, (__int64 *)&pcchLength);
      v5 = v776;
      if ( (int)v776 < 0 )
        goto LABEL_445;
      LODWORD(v776) = RtlULongLongAdd(pcchLength, v392, (__int64 *)&pcchLength);
      v5 = v776;
      if ( (int)v776 < 0 )
        goto LABEL_445;
      LODWORD(v776) = RtlULongLongAdd(pcchLength, v393, (__int64 *)&pcchLength);
      v5 = v776;
      if ( (int)v776 < 0 )
        goto LABEL_445;
      v396 = (SIZE_T *)pcchLength;
      if ( !v394 )
        v396 = 0LL;
      if ( v394 == 8 )
      {
        v792 = *v396;
        if ( v804[1] )
        {
          v397 = v804[1];
          v784 = v804[1];
          while ( 1 )
          {
            LODWORD(v776) = RtlULongLongAdd((unsigned __int64)v397, v395, (__int64 *)&v784);
            v5 = v776;
            if ( (int)v776 < 0 )
              goto LABEL_445;
            LODWORD(v776) = RtlULongLongAdd((unsigned __int64)v784, v398, (__int64 *)&v784);
            v5 = v776;
            if ( (int)v776 < 0 )
              goto LABEL_445;
            v397 = v784;
            if ( (unsigned int)(v399 + 1) >= 2 )
            {
              LODWORD(v776) = RtlULongLongAdd((unsigned __int64)v784, v395, (__int64 *)&v784);
              v5 = v776;
              if ( (int)v776 < 0 )
                goto LABEL_445;
              v402 = v784;
              if ( !v400 )
                v402 = 0LL;
              if ( v400 != (_DWORD)v401 )
                goto LABEL_394;
              LODWORD(v785) = *v402;
              if ( !v804[1] )
                goto LABEL_389;
              v403 = v804[1];
              v784 = v804[1];
              while ( 1 )
              {
                LODWORD(v776) = RtlULongLongAdd((unsigned __int64)v403, v401, (__int64 *)&v784);
                v5 = v776;
                if ( (int)v776 < 0 )
                  goto LABEL_445;
                LODWORD(v776) = RtlULongLongAdd((unsigned __int64)v784, v404, (__int64 *)&v784);
                v5 = v776;
                if ( (int)v776 < 0 )
                  goto LABEL_445;
                v403 = v784;
                if ( (unsigned int)(v405 + 1) >= 3 )
                {
                  LODWORD(v776) = RtlULongLongAdd((unsigned __int64)v784, v401, (__int64 *)&v784);
                  v5 = v776;
                  if ( (int)v776 >= 0 )
                  {
                    v406 = (unsigned int *)v804[1];
                    v784 = v804[1];
                    while ( 1 )
                    {
                      v407 = *v406;
                      LODWORD(v776) = RtlULongLongAdd((unsigned __int64)v406, 4LL, (__int64 *)&v784);
                      v5 = v776;
                      if ( (int)v776 < 0 )
                        break;
                      LODWORD(v776) = RtlULongLongAdd((unsigned __int64)v784, v407, (__int64 *)&v784);
                      v5 = v776;
                      if ( (int)v776 < 0 )
                        break;
                      v406 = (unsigned int *)v784;
                      if ( (unsigned int)(v408 + 1) >= 4 )
                      {
                        LODWORD(v776) = RtlULongLongAdd((unsigned __int64)v784, 4LL, (__int64 *)&v784);
                        v5 = v776;
                        if ( (int)v776 < 0 )
                          goto LABEL_445;
                        v410 = (unsigned int *)v784;
                        if ( !v409 )
                          v410 = 0LL;
                        if ( v409 == 4 )
                        {
                          v411 = (unsigned int *)v804[1];
                          v412 = *v410;
                          v784 = v804[1];
                          while ( 1 )
                          {
                            v413 = *v411;
                            LODWORD(v776) = RtlULongLongAdd((unsigned __int64)v411, 4LL, (__int64 *)&v784);
                            v5 = v776;
                            if ( (int)v776 < 0 )
                              goto LABEL_445;
                            LODWORD(v776) = RtlULongLongAdd((unsigned __int64)v784, v413, (__int64 *)&v784);
                            v5 = v776;
                            if ( (int)v776 < 0 )
                              goto LABEL_445;
                            v411 = (unsigned int *)v784;
                            if ( (unsigned int)(v414 + 1) >= 5 )
                            {
                              v415 = RtlULongLongAdd((unsigned __int64)v784, 4LL, (__int64 *)&v784);
                              LODWORD(v776) = v415;
                              v5 = v415;
                              if ( v415 < 0 )
                              {
                                LODWORD(v776) = v415;
                                goto LABEL_445;
                              }
                              v419 = (unsigned int *)v784;
                              if ( !v416 )
                                v419 = 0LL;
                              if ( v416 == 4 )
                              {
                                if ( v807 != (void *)v792 )
                                  goto LABEL_228;
                                v420 = *v419;
                                v810 = (int)v785;
                                v775 = v420;
                                if ( v412 > 4 || (unsigned int)v417 > 4 )
                                {
                                  v5 = -2147024774;
                                  v3 = v420;
                                  LODWORD(v776) = -2147024774;
                                }
                                else
                                {
                                  memcpy_0(v815, v418, v417);
                                  v3 = v775;
                                  if ( v391 )
                                  {
                                    v5 = v391;
                                    LODWORD(v776) = v391;
                                  }
                                }
                                goto LABEL_446;
                              }
                              goto LABEL_394;
                            }
                          }
                        }
                        goto LABEL_394;
                      }
                    }
                  }
                  goto LABEL_445;
                }
              }
            }
          }
        }
        goto LABEL_389;
      }
    }
LABEL_394:
    v5 = -1073741789;
    goto LABEL_229;
  }
LABEL_228:
  v5 = -1073425151;
LABEL_229:
  LODWORD(v776) = v5;
LABEL_445:
  v3 = v775;
LABEL_446:
  Src[0] = 0LL;
  v421 = Src[1];
  if ( Src[1] )
  {
    v422 = GetProcessHeap();
    HeapFree(v422, 0, v421);
    Src[1] = 0LL;
  }
  v804[0] = 0LL;
  v423 = v804[1];
  if ( v804[1] )
  {
    v424 = GetProcessHeap();
    HeapFree(v424, 0, v423);
    v804[1] = 0LL;
  }
  v425 = v803;
  if ( v803 )
  {
    v426 = GetProcessHeap();
    HeapFree(v426, 0, v425);
  }
  v427 = v794;
  if ( v794 )
  {
    v428 = GetProcessHeap();
    HeapFree(v428, 0, v427);
  }
  if ( v5 < 0 )
  {
    v2 = v811;
    goto LABEL_777;
  }
  if ( v3 )
  {
    v796 = 0LL;
    *(_OWORD *)v812 = 0LL;
    v429 = 0LL;
    v430 = 0LL;
    v431 = GetProcessHeap();
    v432 = HeapAlloc(v431, 8u, 0xA0uLL);
    v433 = v432;
    if ( !v432 )
    {
LABEL_474:
      v795 = 0LL;
      v452 = v796;
      if ( v796 )
      {
        v453 = GetProcessHeap();
        HeapFree(v453, 0, v452);
        v796 = 0LL;
      }
      v812[0] = 0LL;
      v454 = v812[1];
      if ( v812[1] )
      {
        v455 = GetProcessHeap();
        HeapFree(v455, 0, v454);
        v812[1] = 0LL;
      }
      if ( v429 )
      {
        v456 = GetProcessHeap();
        HeapFree(v456, 0, v429);
      }
      if ( v430 )
      {
        v457 = GetProcessHeap();
        HeapFree(v457, 0, v430);
      }
      goto LABEL_482;
    }
    v787 = v432;
    *v432 = xmmword_180755AC0[0];
    v432[1] = xmmword_180755AC0[1];
    v432[2] = xmmword_180755AC0[2];
    v432[3] = xmmword_180755AC0[3];
    v432[4] = xmmword_180755AC0[4];
    v432[5] = xmmword_180755AC0[5];
    v432[6] = xmmword_180755AC0[6];
    v432[7] = xmmword_180755AC0[7];
    v432[8] = xmmword_180755AC0[8];
    v432[9] = xmmword_180755AC0[9];
    v434 = GetProcessHeap();
    v435 = HeapAlloc(v434, 8u, 8uLL);
    v436 = v435;
    if ( !v435 )
      goto LABEL_473;
    v430 = v435;
    *v435 = qword_180755A10;
    v833 = (SIZE_T)v435;
    v792 = __rdtsc();
    LODWORD(v778) = 0;
    if ( (int)RtlUIntAdd(4u, 4, (int *)&v785) < 0
      || (int)RtlUIntAdd(0, (int)v785, (int *)&v778) < 0
      || (int)RtlUIntAdd(v437, 160, (int *)&v785) < 0
      || (v438 = RtlUIntAdd(v778, (int)v785, (int *)&v778), (v440 | v438) < 0)
      || (int)RtlUIntAdd(v439, v439 + 4, (int *)&v785) < 0
      || (v441 = RtlUIntAdd(v778, (int)v785, (int *)&v778), (v443 | v441) < 0)
      || (int)RtlUIntAdd(v442, v442 + 4, (int *)&v785) < 0
      || (v444 = RtlUIntAdd(v778, (int)v785, (int *)&v778), (v445 | v444) < 0) )
    {
LABEL_473:
      v429 = v433;
      goto LABEL_474;
    }
    HIDWORD(v795) = v778;
    v446 = v778;
    v447 = GetProcessHeap();
    v448 = HeapAlloc(v447, 8u, v446);
    if ( !v448 )
      goto LABEL_472;
    v796 = v448;
    LODWORD(v795) = 0;
    if ( (int)RtlULongLongAdd((unsigned __int64)v448, 4LL, (__int64 *)&v802) < 0
      || v449 + 2 > (_DWORD *)((char *)v449 + HIDWORD(v795)) )
    {
      goto LABEL_472;
    }
    v450 = v802;
    *v449 = 4;
    *v450 = 4;
    v451 = v795 + 1;
    LODWORD(v795) = v795 + 1;
    if ( v796 )
    {
      v459 = (int *)v796;
      v797 = v796;
      if ( v451 )
      {
        while ( (int)RtlUIntAdd(4u, *v459, (int *)&v785) >= 0
             && (int)RtlULongLongAdd(v460, (unsigned int)v785, (__int64 *)&v797) >= 0 )
        {
          v459 = (int *)v797;
          if ( v461 + 1 >= v462 )
            goto LABEL_487;
        }
        goto LABEL_472;
      }
LABEL_487:
      if ( (int)RtlULongLongAdd((unsigned __int64)v459, 4LL, (__int64 *)&v802) < 0
        || v463 + 41 > (_DWORD *)((char *)v796 + HIDWORD(v795)) )
      {
        goto LABEL_472;
      }
      v464 = v802;
      *v463 = 160;
      *v464 = *v433;
      v464[1] = v433[1];
      v464[2] = v433[2];
      v464[3] = v433[3];
      v464[4] = v433[4];
      v464[5] = v433[5];
      v464[6] = v433[6];
      v464[7] = v433[7];
      v464[8] = v433[8];
      v464[9] = v433[9];
    }
    else if ( (int)RtlUIntAdd(4u, 160, (int *)&v785) < 0
           || (int)RtlUIntAdd(HIDWORD(v795), (int)v785, (int *)&v795 + 1) < 0 )
    {
      goto LABEL_472;
    }
    v465 = v795 + 1;
    LODWORD(v795) = v795 + 1;
    if ( v796 )
    {
      v466 = (int *)v796;
      v797 = v796;
      if ( v465 )
      {
        while ( (int)RtlUIntAdd(4u, *v466, (int *)&v785) >= 0
             && (int)RtlULongLongAdd(v467, (unsigned int)v785, (__int64 *)&v797) >= 0 )
        {
          v466 = (int *)v797;
          if ( v469 + 1 >= v468 )
            goto LABEL_498;
        }
        goto LABEL_472;
      }
LABEL_498:
      if ( (int)RtlULongLongAdd((unsigned __int64)v466, 4LL, (__int64 *)&v802) < 0
        || v470 + 3 > (_DWORD *)((char *)v796 + HIDWORD(v795)) )
      {
        goto LABEL_472;
      }
      v471 = v802;
      *v470 = 8;
      *v471 = *v436;
    }
    else if ( (int)RtlUIntAdd(4u, 8, (int *)&v785) < 0
           || (int)RtlUIntAdd(HIDWORD(v795), (int)v785, (int *)&v795 + 1) < 0 )
    {
      goto LABEL_472;
    }
    v472 = v795 + 1;
    LODWORD(v795) = v795 + 1;
    if ( v796 )
    {
      v473 = (int *)v796;
      v797 = v796;
      if ( v472 )
      {
        while ( (int)RtlUIntAdd(4u, *v473, (int *)&v785) >= 0
             && (int)RtlULongLongAdd(v474, (unsigned int)v785, (__int64 *)&v797) >= 0 )
        {
          v473 = (int *)v797;
          if ( v476 + 1 >= v475 )
            goto LABEL_509;
        }
        goto LABEL_472;
      }
LABEL_509:
      if ( (int)RtlULongLongAdd((unsigned __int64)v473, 4LL, (__int64 *)&v802) < 0
        || v477 + 3 > (_DWORD *)((char *)v796 + HIDWORD(v795)) )
      {
        goto LABEL_472;
      }
      v478 = (SIZE_T *)v802;
      v479 = v792;
      *v477 = 8;
      *v478 = v479;
    }
    else if ( (int)RtlUIntAdd(4u, 8, (int *)&v785) < 0
           || (int)RtlUIntAdd(HIDWORD(v795), (int)v785, (int *)&v795 + 1) < 0 )
    {
      goto LABEL_472;
    }
    LODWORD(v795) = v795 + 1;
    if ( (int)RtlUIntAdd(4u, 4, (int *)&v785) >= 0 )
    {
      LODWORD(v782) = (_DWORD)v785;
      if ( (int)RtlUIntAdd(v480, 8, (int *)&v785) >= 0 && (int)RtlUIntAdd(v481, (int)v785, (int *)&v782) >= 0 )
      {
        v482 = 0LL;
        v775 = v782;
        v789 = 0LL;
        v483 = 0LL;
        v779 = 0LL;
        LODWORD(v786) = 0;
        v781 = 0LL;
        v788 = 0LL;
        v834 = 0LL;
        v792 = __rdtsc();
        v800 = 8;
        v484 = RtlUIntAdd(8u, SHIDWORD(v795), (int *)&v800);
        if ( v484 >= 0 )
        {
          v486 = (v800 + 7) & 0xFFFFFFF8;
          if ( v486 < v800 )
            goto LABEL_611;
          v800 = (v800 + 7) & 0xFFFFFFF8;
          v487 = v486;
          v488 = GetProcessHeap();
          v489 = (DirectUI *)HeapAlloc(v488, 8u, v487);
          v794 = v489;
          if ( !v489 )
            goto LABEL_611;
          pcchLength = (size_t)v489;
          *(_DWORD *)v489 = v795;
          v484 = RtlULongLongAdd((unsigned __int64)v489, 4LL, (__int64 *)&pcchLength);
          if ( v484 < 0
            || (v491 = pcchLength,
                *(_DWORD *)pcchLength = HIDWORD(v795),
                v484 = RtlULongLongAdd(v491, v490, (__int64 *)&pcchLength),
                v484 < 0) )
          {
            v493 = GetProcessHeap();
            HeapFree(v493, 0, v794);
            v485 = 0;
          }
          else
          {
            *(_QWORD *)(v800 + v492 - 8) = v792;
            memcpy_0((void *)pcchLength, v796, HIDWORD(v795));
            v482 = (unsigned __int8 *)v794;
            v485 = v800;
            v789 = v794;
          }
        }
        v494 = v484 | 0x10000000;
        if ( v494 < 0 )
          goto LABEL_583;
        if ( v482 )
        {
          v495 = v485;
          v794 = (DirectUI *)v485;
          if ( !v485 || (v801 = v485 + 8LL, (v797 = DirectUI::HAlloc((DirectUI *)v801)) == 0LL) )
          {
            v494 = -805306367;
            goto LABEL_584;
          }
          v496 = 0;
          v497 = 0LL;
          LOBYTE(v783) = 0;
          if ( v495 )
          {
            do
              v496 ^= v482[v497++];
            while ( v497 < v495 );
            LOBYTE(v783) = v496;
          }
          v498 = (SIZE_T)v797;
          pcchLength = (size_t)v797;
          v832 = 0xC81ECB17B1B54A58uLL;
          v499 = -1;
          LODWORD(v778) = 0;
          LODWORD(dwBytes) = 0;
          v500 = v482;
          v501 = 0;
          v502 = v495 & 7;
          if ( (v495 & 7) != 0 )
          {
            v503 = 0;
            v504 = 0;
            LODWORD(v782) = 0;
            v505 = 56;
            do
            {
              v506 = *v500++;
              if ( v503 >= 4 )
                v504 |= v506 << v505;
              else
                v501 |= v506 << (v505 - 32);
              v505 -= 8;
              v503 = v782 + 1;
              LODWORD(v778) = v504;
              LODWORD(dwBytes) = v501;
              LODWORD(v782) = v503;
            }
            while ( (int)v503 < v502 );
            v507 = (_BYTE *)pcchLength;
            v501 ^= 0xB17A307A;
            v508 = v504 ^ 0x42F6B18D;
            v789 = v482;
            v509 = v508;
            v510 = v501;
            do
            {
              v792 = (SIZE_T)(v507 + 1);
              if ( (unsigned int)v483 >= 4 )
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
              LODWORD(v483) = (_DWORD)v483 + 1;
              v507 = (_BYTE *)v792;
            }
            while ( (int)v483 < v502 );
            v498 = v792;
            v495 = (unsigned __int64)v794;
            pcchLength = v792;
            v483 = 0LL;
            if ( (unsigned int)v502 <= 4 )
            {
              v499 = 0;
              if ( (unsigned int)v502 >= 4 )
                goto LABEL_545;
              v501 = v501 >> (8 * (4 - v502)) << (8 * (4 - v502));
            }
            else
            {
              v499 = v508 >> (8 * (8 - v502)) << (8 * (8 - v502));
            }
            v498 = pcchLength;
          }
LABEL_545:
          if ( v495 >> 3 )
          {
            v512 = v500 + 2;
            v513 = WORD2(v832);
            v514 = v495 >> 3;
            v515 = v778;
            v516 = dwBytes;
            LODWORD(v782) = WORD1(v832);
            LODWORD(v785) = HIWORD(v832);
            v517 = (_BYTE *)(v498 + 7);
            do
            {
              v518 = *(v512 - 1) | (*(v512 - 2) << 8);
              v519 = v512[2] << 8;
              v520 = *v512;
              v512 += 8;
              v521 = *(v512 - 7) | ((v520 | (v518 << 8)) << 8);
              v522 = *(v512 - 3) | ((*(v512 - 4) | ((*(v512 - 5) | v519) << 8)) << 8);
              v523 = v522 ^ v499;
              v524 = v501 ^ v521 ^ (v523 - 19032);
              v525 = (__ROR4__(v524 ^ HIDWORD(v832), 7) + WORD1(v832) * __ROR4__(v524, 15)) ^ v523;
              v526 = (v513 * __ROR4__(v525 - 1313519016, 9) - __ROR4__(v525, 10)) ^ v524 ^ HIDWORD(v832);
              v527 = (__ROL4__(v526, 5) + HIWORD(v832) * __ROL4__(v513 ^ v526, 4)) ^ v525;
              v528 = (HIDWORD(v832) - (v527 ^ 0xB1B54A58)) ^ v526;
              v529 = (WORD1(v832) * (v528 - 19032) - (v528 >> 6)) ^ v527;
              v530 = (19032 * (v513 ^ __ROR4__(v529, 15))) ^ v528;
              v531 = (v513 * (HIWORD(v832) + __ROR4__(~v530, 3))) ^ v529;
              v532 = (v531 - HIDWORD(v832) - 19032) ^ v530;
              v533 = (v782 * ((unsigned int)v785 ^ v532)) ^ __ROR4__(v532, 10) ^ v531;
              v534 = __ROR4__(v533, 3) ^ (v513 * __ROL4__(v533 ^ 0x4A58, 6)) ^ v532;
              v535 = (19032 * (__ROR4__(v534, 15) - HIWORD(v832))) ^ v533;
              v536 = (v535 >> 15) ^ (19032 * __ROL4__(v535 - v513, 3)) ^ (v535 >> 1) ^ (19032 * (HIWORD(v832) ^ v535)) ^ v534;
              v537 = (WORD1(v832) * (v536 - v513) - (v536 >> 13)) ^ v535;
              v538 = __ROR4__(v537, 11) ^ (v513 * __ROR4__(-1313519016 - v537, 9)) ^ v536;
              v539 = (v538 + 1313519016 - HIWORD(v832)) ^ v537;
              v540 = (19032 * (v782 ^ v539) - __ROR4__(v539, 7)) ^ v538;
              v541 = (WORD1(v832) * __ROL4__(HIWORD(v832) ^ v540, 4) - __ROR4__(v540, 16)) ^ v539;
              v542 = (__ROR4__(v541, 4) + v513 * __ROR4__(-1313519016 - v541, 10)) ^ v540;
              v543 = __ROR4__(v542, 9) ^ (HIWORD(v832) * __ROR4__(v542 + 1313519016, 4)) ^ v541;
              v544 = (19032 * __ROL4__(v543 ^ HIDWORD(v832), 8) - __ROL4__(v543, 2)) ^ v542;
              v545 = (WORD1(v832) * __ROR4__(HIDWORD(v832) - v544, 11) - __ROR4__(v544, 12)) ^ v543;
              v546 = (v545 >> 8) ^ (v513 * (WORD1(v832) ^ v545)) ^ v544;
              v547 = v546 ^ HIDWORD(v832) ^ v545 ^ 0xB1B54A58;
              v548 = v516 ^ v546;
              *(v517 - 4) = v548;
              v549 = v515 ^ v547;
              *v517 = v549;
              v516 = v521;
              v550 = __ROR4__(v548, 8);
              v515 = v522;
              *(v517 - 5) = v550;
              v517 += 8;
              v551 = __ROR4__(v549, 8);
              *(v517 - 9) = v551;
              v552 = __ROR4__(v550, 8);
              *(v517 - 14) = v552;
              v553 = __ROR4__(v551, 8);
              *(v517 - 10) = v553;
              v554 = __ROR4__(v552, 8);
              v555 = __ROR4__(v553, 8);
              *(v517 - 15) = v554;
              *(v517 - 11) = v555;
              v499 = __ROR4__(v555, 8);
              v501 = __ROR4__(v554, 8);
              --v514;
            }
            while ( v514 );
            v496 = v783;
            v1 = 0;
            v5 = v776;
            v483 = 0LL;
            v482 = (unsigned __int8 *)v789;
            v495 = (unsigned __int64)v794;
          }
          *(_QWORD *)((char *)v797 + v495) = v496;
          v556 = v801;
          v830 = 8LL;
          v829 = 160LL;
          v557 = GetProcessHeap();
          v558 = HeapAlloc(v557, 8u, 0x30uLL);
          v559 = v558;
          if ( v558 )
          {
            *v558 = v556;
            v561 = GetProcessHeap();
            v562 = HeapAlloc(v561, 8u, v556);
            if ( !v562 )
              goto LABEL_554;
            *((_QWORD *)v559 + 1) = v562;
            memcpy_0(v562, v797, v556);
            v559[4] = 160;
            v563 = GetProcessHeap();
            v564 = HeapAlloc(v563, 8u, 0xA0uLL);
            if ( !v564 )
              goto LABEL_554;
            *((_QWORD *)v559 + 3) = v564;
            *v564 = xmmword_180755A20[0];
            v564[1] = xmmword_180755A20[1];
            v564[2] = xmmword_180755A20[2];
            v564[3] = xmmword_180755A20[3];
            v564[4] = xmmword_180755A20[4];
            v564[5] = xmmword_180755A20[5];
            v564[6] = xmmword_180755A20[6];
            v564[7] = xmmword_180755A20[7];
            v564[8] = xmmword_180755A20[8];
            v564[9] = xmmword_180755A20[9];
            v559[8] = 8;
            v565 = GetProcessHeap();
            v566 = HeapAlloc(v565, 8u, 8uLL);
            if ( v566 )
            {
              *((_QWORD *)v559 + 5) = v566;
              v560 = 0;
              *v566 = qword_180755A18;
              v483 = (DirectUI *)v559;
            }
            else
            {
LABEL_554:
              v560 = -1073741801;
              v792 = *((_QWORD *)v559 + 1);
              if ( v792 )
              {
                v567 = GetProcessHeap();
                HeapFree(v567, 0, (LPVOID)v792);
                *((_QWORD *)v559 + 1) = 0LL;
              }
              v792 = *((_QWORD *)v559 + 3);
              if ( v792 )
              {
                v568 = GetProcessHeap();
                HeapFree(v568, 0, (LPVOID)v792);
                *((_QWORD *)v559 + 3) = 0LL;
              }
              v792 = *((_QWORD *)v559 + 5);
              if ( v792 )
              {
                v569 = GetProcessHeap();
                HeapFree(v569, 0, (LPVOID)v792);
                *((_QWORD *)v559 + 5) = 0LL;
              }
              v570 = GetProcessHeap();
              HeapFree(v570, 0, v559);
            }
          }
          else
          {
            v560 = -1073741801;
          }
          v571 = GetProcessHeap();
          HeapFree(v571, 0, v797);
          v494 = v560 | 0x10000000;
          if ( v494 < 0 )
            goto LABEL_583;
          v572 = *(_DWORD *)v483;
          LODWORD(dwBytes) = 4;
          v573 = RtlUIntAdd(4u, v572, (int *)&dwBytes);
          if ( v573 >= 0 )
          {
            v573 = RtlUIntAdd(dwBytes, v574, (int *)&dwBytes);
            if ( v573 >= 0 )
            {
              v573 = RtlUIntAdd(dwBytes, *((_DWORD *)v483 + 4), (int *)&dwBytes);
              if ( v573 >= 0 )
              {
                v573 = RtlUIntAdd(dwBytes, v575, (int *)&dwBytes);
                if ( v573 >= 0 )
                {
                  v573 = RtlUIntAdd(dwBytes, *((_DWORD *)v483 + 8), (int *)&dwBytes);
                  if ( v573 >= 0 )
                  {
                    LODWORD(v782) = dwBytes;
                    v576 = dwBytes;
                    v577 = GetProcessHeap();
                    v578 = HeapAlloc(v577, 8u, v576);
                    v579 = v578;
                    if ( !v578 )
                      goto LABEL_638;
                    Size = (SIZE_T)v578;
                    *v578 = *(_DWORD *)v483;
                    v573 = RtlULongLongAdd((unsigned __int64)v578, 4LL, (__int64 *)&Size);
                    if ( v573 >= 0 )
                    {
                      memcpy_0((void *)Size, *((const void **)v483 + 1), *(unsigned int *)v483);
                      v573 = RtlULongLongAdd(Size, *(unsigned int *)v483, (__int64 *)&Size);
                      if ( v573 >= 0 )
                      {
                        v580 = Size;
                        *(_DWORD *)Size = *((_DWORD *)v483 + 4);
                        v573 = RtlULongLongAdd(v580, 4LL, (__int64 *)&Size);
                        if ( v573 >= 0 )
                        {
                          memcpy_0((void *)Size, *((const void **)v483 + 3), *((unsigned int *)v483 + 4));
                          v573 = RtlULongLongAdd(Size, *((unsigned int *)v483 + 4), (__int64 *)&Size);
                          if ( v573 >= 0 )
                          {
                            v581 = Size;
                            *(_DWORD *)Size = *((_DWORD *)v483 + 8);
                            v573 = RtlULongLongAdd(v581, 4LL, (__int64 *)&Size);
                            if ( v573 >= 0 )
                            {
                              memcpy_0((void *)Size, *((const void **)v483 + 5), *((unsigned int *)v483 + 8));
                              v573 = RtlULongLongAdd(Size, *((unsigned int *)v483 + 8), (__int64 *)&Size);
                              if ( v573 >= 0 )
                              {
                                v779 = v579;
                                v582 = v782;
                                LODWORD(v786) = v782;
                                goto LABEL_579;
                              }
                            }
                          }
                        }
                      }
                    }
                    v583 = GetProcessHeap();
                    HeapFree(v583, 0, v579);
                  }
                }
              }
            }
          }
          v582 = v786;
LABEL_579:
          v494 = v573 | 0x10000000;
          if ( v494 < 0 )
            goto LABEL_583;
          v806 = 8;
          v584 = RtlUIntAdd(8u, v775, (int *)&v806);
          v494 = v587 | v584;
          if ( (v587 | v584) >= 0 )
          {
            v588 = (v806 + 7) & 0xFFFFFFF8;
            if ( v588 >= v806 )
            {
              v809 = (v806 + 7) & 0xFFFFFFF8;
              v494 = RtlUIntAdd(v588, v585, (int *)&v809);
              if ( v494 >= 0 )
              {
                if ( v796 && (unsigned int)v795 > 1 )
                {
                  pcchLength = (size_t)v796;
                  v494 = RtlULongLongAdd((unsigned __int64)v796, 4LL, (__int64 *)&pcchLength);
                  if ( v494 >= 0 )
                  {
                    v494 = RtlULongLongAdd(pcchLength, v611, (__int64 *)&pcchLength);
                    if ( v494 >= 0 )
                    {
                      LODWORD(v785) = *(_DWORD *)pcchLength;
                      v494 = RtlULongLongAdd(pcchLength, 4LL, (__int64 *)&pcchLength);
                      if ( v494 >= 0 )
                      {
                        if ( (unsigned int)v795 > 2 )
                        {
                          v613 = (unsigned int *)v796;
                          pcchLength = (size_t)v796;
                          v779 = v612;
                          LODWORD(v786) = v582;
                          while ( 1 )
                          {
                            v614 = *v613;
                            v494 = RtlULongLongAdd((unsigned __int64)v613, 4LL, (__int64 *)&pcchLength);
                            if ( v494 < 0 )
                              break;
                            v494 = RtlULongLongAdd(pcchLength, v614, (__int64 *)&pcchLength);
                            if ( v494 < 0 )
                              break;
                            v613 = (unsigned int *)pcchLength;
                            if ( (unsigned int)(v615 + 1) >= 2 )
                            {
                              v494 = RtlULongLongAdd(pcchLength, 4LL, (__int64 *)&pcchLength);
                              if ( v494 < 0 )
                                break;
                              LODWORD(dwBytes) = 4;
                              v494 = RtlUIntAdd(4u, v616, (int *)&dwBytes);
                              if ( v494 < 0 )
                                goto LABEL_636;
                              v494 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                              if ( v494 < 0 )
                                goto LABEL_636;
                              v494 = RtlUIntAdd(dwBytes, (int)v785, (int *)&dwBytes);
                              if ( v494 < 0 )
                                goto LABEL_636;
                              v494 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                              if ( v494 < 0 )
                                goto LABEL_636;
                              v494 = RtlUIntAdd(dwBytes, v617, (int *)&dwBytes);
                              if ( v494 < 0 )
                                goto LABEL_636;
                              v618 = dwBytes;
                              if ( (unsigned int)dwBytes > 0x400000 )
                              {
                                v494 = -2147418113;
                                break;
                              }
                              goto LABEL_637;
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
LABEL_583:
            if ( !v482 )
            {
LABEL_585:
              if ( v483 )
              {
                v590 = (void *)*((_QWORD *)v483 + 1);
                if ( v590 )
                {
                  v591 = GetProcessHeap();
                  HeapFree(v591, 0, v590);
                  *((_QWORD *)v483 + 1) = 0LL;
                }
                v592 = (void *)*((_QWORD *)v483 + 3);
                if ( v592 )
                {
                  v593 = GetProcessHeap();
                  HeapFree(v593, 0, v592);
                  *((_QWORD *)v483 + 3) = 0LL;
                }
                v594 = (void *)*((_QWORD *)v483 + 5);
                if ( v594 )
                {
                  v595 = GetProcessHeap();
                  HeapFree(v595, 0, v594);
                  *((_QWORD *)v483 + 5) = 0LL;
                }
                v596 = GetProcessHeap();
                HeapFree(v596, 0, v483);
              }
              v597 = v779;
              if ( v779 )
              {
                v598 = GetProcessHeap();
                HeapFree(v598, 0, v597);
              }
              v599 = v781;
              if ( v781 )
              {
                v600 = GetProcessHeap();
                HeapFree(v600, 0, v599);
              }
              v601 = v788;
              if ( v788 )
              {
                v602 = (void *)*((_QWORD *)v788 + 1);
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
              v609 = v834;
              if ( v834 )
              {
                v610 = GetProcessHeap();
                HeapFree(v610, 0, v609);
              }
              if ( v494 >= 0 && LODWORD(v812[0]) && v812[1] )
                RtlULongLongAdd((unsigned __int64)v812[1], 4LL, (__int64 *)&v794);
              goto LABEL_611;
            }
LABEL_584:
            v589 = GetProcessHeap();
            HeapFree(v589, 0, v482);
            goto LABEL_585;
          }
LABEL_636:
          v618 = 0;
          LODWORD(dwBytes) = 0;
          if ( v494 < 0 )
            goto LABEL_583;
LABEL_637:
          v784 = v482;
          v619 = v586;
          v832 = (SIZE_T)v483;
          lpMem = v586;
          v620 = v618;
          v621 = GetProcessHeap();
          v622 = HeapAlloc(v621, 8u, v620);
          pcchLength = (size_t)v622;
          v623 = v622;
          if ( !v622 )
          {
LABEL_638:
            v494 = -805306345;
            goto LABEL_583;
          }
          if ( !v619 )
          {
            v494 = -2147024809;
            v781 = v622;
LABEL_648:
            v779 = lpMem;
            goto LABEL_583;
          }
          v820 = v786;
          v821 = dwBytes;
          v819[0] = v619;
          v819[1] = v622;
          v822 = 0;
          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule) )
          {
            v626 = GetProcAddress(hModule, "NtQuerySystemInformation");
            if ( v626 )
            {
              v628 = ((__int64 (__fastcall *)(__int64, _QWORD *))v626)(134LL, v819);
              v625 = dwBytes;
              v494 = v628 | 0x10000000;
              if ( v628 >= 0 )
              {
                v625 = v821;
                v629 = v623;
                v630 = lpMem;
                v631 = v482;
                LODWORD(dwBytes) = v821;
                v632 = v483;
LABEL_658:
                v775 = 0;
                v785 = v629;
                if ( v625 < 4 )
                {
                  v483 = v632;
LABEL_660:
                  v779 = v630;
                  v494 = -805306306;
                  v781 = v629;
                  v482 = v631;
                  goto LABEL_583;
                }
                LODWORD(v778) = *v629;
                v633 = RtlULongLongAdd((unsigned __int64)v629, 4LL, (__int64 *)&v785);
                v483 = (DirectUI *)v832;
                v635 = v634;
                v779 = v634;
                v636 = v633;
                Size = v832;
                v482 = v637;
                v781 = v638;
                v789 = v637;
                if ( v633 < 0 )
                  goto LABEL_700;
                v639 = RtlUIntAdd(0, 4, (int *)&v775);
                v781 = v629;
                Size = (SIZE_T)v483;
                v636 = v639;
                v779 = v635;
                v789 = v640;
                if ( v639 < 0 )
                  goto LABEL_700;
                if ( (unsigned int)dwBytes - v775 < (unsigned int)v778 )
                {
LABEL_664:
                  v494 = -805306306;
                  v781 = v629;
                  v779 = v630;
                  goto LABEL_583;
                }
                v794 = (DirectUI *)v785;
                v792 = (unsigned int)v778;
                v641 = RtlULongLongAdd((unsigned __int64)v785, (unsigned int)v778, (__int64 *)&v785);
                v781 = v642;
                v636 = v641;
                v779 = v635;
                Size = (SIZE_T)v483;
                v789 = v643;
                if ( v641 < 0 )
                  goto LABEL_700;
                v644 = RtlUIntAdd(v775, v778, (int *)&v775);
                v781 = v629;
                Size = (SIZE_T)v483;
                v636 = v644;
                v779 = v635;
                v789 = v645;
                if ( v644 < 0 )
                  goto LABEL_700;
                if ( (unsigned int)dwBytes - v775 < 4 )
                  goto LABEL_664;
                LODWORD(v786) = *(_DWORD *)v785;
                v646 = RtlULongLongAdd((unsigned __int64)v785, 4LL, (__int64 *)&v785);
                v781 = v647;
                v636 = v646;
                v779 = v635;
                Size = (SIZE_T)v483;
                v789 = v648;
                if ( v646 < 0 )
                  goto LABEL_700;
                v649 = RtlUIntAdd(v775, 4, (int *)&v775);
                v781 = v629;
                Size = (SIZE_T)v483;
                v636 = v649;
                v779 = v635;
                v789 = v650;
                if ( v649 < 0 )
                  goto LABEL_700;
                if ( (unsigned int)dwBytes - v775 < (unsigned int)v786 )
                  goto LABEL_664;
                v801 = (SIZE_T)v785;
                v651 = RtlULongLongAdd((unsigned __int64)v785, (unsigned int)v786, (__int64 *)&v785);
                v781 = v652;
                v636 = v651;
                v779 = v635;
                Size = (SIZE_T)v483;
                v789 = v653;
                if ( v651 < 0 )
                  goto LABEL_700;
                v654 = RtlUIntAdd(v775, v786, (int *)&v775);
                v781 = v629;
                Size = (SIZE_T)v483;
                v636 = v654;
                v779 = v635;
                v789 = v655;
                if ( v654 < 0 )
                  goto LABEL_700;
                if ( (unsigned int)dwBytes - v775 < 4 )
                  goto LABEL_664;
                LODWORD(v782) = *(_DWORD *)v785;
                v656 = RtlULongLongAdd((unsigned __int64)v785, 4LL, (__int64 *)&v785);
                v781 = v657;
                v636 = v656;
                v779 = v635;
                Size = (SIZE_T)v483;
                v789 = v658;
                if ( v656 < 0 )
                  goto LABEL_700;
                v659 = RtlUIntAdd(v775, 4, (int *)&v775);
                v781 = v629;
                Size = (SIZE_T)v483;
                v636 = v659;
                v779 = v635;
                v789 = v660;
                if ( v659 < 0 )
                  goto LABEL_700;
                if ( (unsigned int)dwBytes - v775 < (unsigned int)v782 )
                  goto LABEL_664;
                v661 = RtlUIntAdd(v775, v782, (int *)&v775);
                v781 = v629;
                v662 = v483;
                Size = (SIZE_T)v483;
                v636 = v661;
                v779 = v635;
                v789 = v631;
                if ( v661 < 0 )
                {
LABEL_700:
                  v682 = 0LL;
                  goto LABEL_701;
                }
                if ( (_DWORD)dwBytes != v775 )
                  goto LABEL_664;
                v663 = (unsigned int)v786;
                v664 = v778;
                v665 = (unsigned int)v782;
                if ( (unsigned int)(v782 + v786 + v778) + 12LL != (unsigned int)dwBytes )
                {
                  v483 = v662;
                  goto LABEL_660;
                }
                v666 = GetProcessHeap();
                v667 = HeapAlloc(v666, 8u, 0x30uLL);
                v782 = (SIZE_T)v667;
                v668 = v667;
                if ( !v667 )
                {
                  v494 = -805306345;
                  v483 = (DirectUI *)v832;
                  v482 = (unsigned __int8 *)v784;
                  v781 = (LPVOID)pcchLength;
                  v779 = lpMem;
                  goto LABEL_583;
                }
                if ( v794 )
                {
                  *(_DWORD *)v667 = v664;
                  v669 = GetProcessHeap();
                  v670 = v792;
                  v671 = HeapAlloc(v669, 8u, v792);
                  if ( !v671 )
                    goto LABEL_693;
                  v668[1] = v671;
                  memcpy_0(v671, v794, v670);
                }
                else
                {
                  *(_DWORD *)v667 = 0;
                  v667[1] = 0LL;
                }
                v672 = (const void *)v801;
                if ( !v801 )
                {
                  *((_DWORD *)v668 + 4) = 0;
                  v668[3] = 0LL;
LABEL_691:
                  if ( v785 )
                  {
                    *((_DWORD *)v668 + 8) = v665;
                    v675 = GetProcessHeap();
                    v676 = HeapAlloc(v675, 8u, v665);
                    if ( !v676 )
                      goto LABEL_693;
                    v668[5] = v676;
                    memcpy_0(v676, v785, v665);
                  }
                  else
                  {
                    *((_DWORD *)v668 + 8) = 0;
                    v668[5] = 0LL;
                  }
                  v483 = (DirectUI *)v832;
                  v636 = 0;
                  v482 = (unsigned __int8 *)v784;
                  v788 = v668;
                  v781 = (LPVOID)pcchLength;
                  v635 = lpMem;
                  v779 = lpMem;
                  Size = v832;
                  v789 = v784;
                  v682 = (unsigned int *)v788;
                  goto LABEL_701;
                }
                *((_DWORD *)v668 + 4) = v663;
                v673 = GetProcessHeap();
                v674 = HeapAlloc(v673, 8u, v663);
                if ( v674 )
                {
                  v668[3] = v674;
                  memcpy_0(v674, v672, v663);
                  goto LABEL_691;
                }
LABEL_693:
                v636 = -1073741801;
                v483 = (DirectUI *)v832;
                v482 = (unsigned __int8 *)v784;
                v781 = (LPVOID)pcchLength;
                v635 = lpMem;
                v779 = lpMem;
                Size = v832;
                v789 = v784;
                v677 = v782;
                v788 = 0LL;
                v792 = *(_QWORD *)(v782 + 8);
                if ( v792 )
                {
                  v678 = GetProcessHeap();
                  HeapFree(v678, 0, (LPVOID)v792);
                  v677 = v782;
                  *(_QWORD *)(v782 + 8) = 0LL;
                }
                v792 = *(_QWORD *)(v677 + 24);
                if ( v792 )
                {
                  v679 = GetProcessHeap();
                  HeapFree(v679, 0, (LPVOID)v792);
                  v677 = v782;
                  *(_QWORD *)(v782 + 24) = 0LL;
                }
                v792 = *(_QWORD *)(v677 + 40);
                if ( v792 )
                {
                  v680 = GetProcessHeap();
                  HeapFree(v680, 0, (LPVOID)v792);
                  *(_QWORD *)(v782 + 40) = 0LL;
                }
                v681 = GetProcessHeap();
                HeapFree(v681, 0, (LPVOID)v782);
                v801 = (SIZE_T)v781;
                v794 = (DirectUI *)v635;
                LODWORD(v785) = -1073741801;
                v788 = 0LL;
                v682 = 0LL;
                v779 = v635;
                Size = (SIZE_T)v483;
                v789 = v482;
LABEL_701:
                v494 = v636 | 0x10000000;
                if ( v494 < 0 )
                  goto LABEL_583;
                if ( !v682 || (v803 = (LPVOID)*((_QWORD *)v682 + 1)) == 0LL || !*v682 )
                {
                  v494 = -805306355;
                  goto LABEL_583;
                }
                lpMem = (LPVOID)(*v682 - 8LL);
                v683 = (char)lpMem;
                v794 = (DirectUI *)DirectUI::HAlloc((DirectUI *)lpMem);
                v684 = v794;
                if ( !v794 )
                  goto LABEL_732;
                v685 = (size_t)v803;
                v686 = v683;
                v834 = (LPVOID)0x7F1137FAB69605ELL;
                v687 = 0;
                LOBYTE(v783) = 0;
                v688 = (SIZE_T)v794;
                pcchLength = (size_t)v803;
                v689 = 0;
                v792 = (SIZE_T)v794;
                v690 = v686 & 7;
                if ( v690 )
                {
                  v691 = 0;
                  LODWORD(v782) = 0;
                  v692 = 56;
                  v693 = (unsigned __int8 *)pcchLength;
                  do
                  {
                    v694 = *v693++;
                    if ( v691 >= 4 )
                      v1 |= v694 << v692;
                    else
                      v689 |= v694 << (v692 - 32);
                    v692 -= 8;
                    v691 = v782 + 1;
                    LODWORD(v782) = v691;
                  }
                  while ( (int)v691 < v690 );
                  v5 = v776;
                  LODWORD(v786) = v689;
                  v695 = v689 ^ 0x92F65A5;
                  v798 = v1;
                  v696 = v1 ^ 0x699A899C;
                  pcchLength = (size_t)v693;
                  LOBYTE(v1) = 0;
                  v697 = 0;
                  v698 = (_BYTE *)v792;
                  v699 = v695;
                  v700 = v696;
                  v779 = v635;
                  Size = (SIZE_T)v483;
                  v789 = v482;
                  do
                  {
                    v792 = (SIZE_T)(v698 + 1);
                    if ( v697 >= 4 )
                    {
                      v700 = __ROL4__(v700, 8);
                      v701 = v700;
                    }
                    else
                    {
                      v699 = __ROL4__(v699, 8);
                      v701 = v699;
                    }
                    *v698 = v701;
                    ++v697;
                    v698 = (_BYTE *)v792;
                  }
                  while ( (int)v697 < v690 );
                  v684 = v794;
                  v688 = v792;
                  v687 = v783;
                  if ( (unsigned int)v690 > 4 )
                  {
                    v689 = v696 >> (8 * (8 - v690)) << (8 * (8 - v690));
LABEL_723:
                    v685 = pcchLength;
                    goto LABEL_724;
                  }
                  v689 = 0;
                  if ( (unsigned int)v690 >= 4 )
                    goto LABEL_723;
                  v685 = pcchLength;
                  v695 = v695 >> (8 * (4 - v690)) << (8 * (4 - v690));
                }
                else
                {
                  LODWORD(v786) = 0;
                  v695 = 0;
                }
LABEL_724:
                v792 = (unsigned __int64)lpMem >> 3;
                if ( (unsigned __int64)lpMem >> 3 )
                {
                  v702 = HIDWORD(v834);
                  v703 = (_BYTE *)(v688 + 7);
                  v704 = v786;
                  v705 = (unsigned __int8 *)(v685 + 2);
                  v706 = v792;
                  LODWORD(v778) = 24670;
                  v707 = WORD2(v834);
                  do
                  {
                    v708 = *(v705 - 1) | (*(v705 - 2) << 8);
                    v709 = v705[2] << 8;
                    v710 = *v705;
                    v705 += 8;
                    v711 = *(v705 - 7) | ((v710 | (v708 << 8)) << 8);
                    v712 = v711 ^ v695;
                    v713 = *(v705 - 3) | ((*(v705 - 4) | ((*(v705 - 5) | v709) << 8)) << 8);
                    v714 = v702 ^ v712 ^ v713 ^ v689 ^ 0xAB69605E;
                    v715 = (__ROL4__(v714, 10) + v707 * __ROL4__(v714 + 1419157410, 5)) ^ v712;
                    v716 = (WORD1(v834) * __ROR4__(v715 + v702, 9) - __ROL4__(v715, 2)) ^ v714;
                    v717 = (v778 * (v716 - v707) - (v716 >> 13)) ^ v715;
                    v718 = (HIWORD(v834) * __ROL4__(WORD1(v834) ^ v717, 6) - __ROL4__(v717, 2)) ^ v716;
                    v719 = (v702 - (v718 ^ 0xAB69605E)) ^ v717;
                    v720 = (WORD1(v834) * (v707 ^ v719)) ^ __ROR4__(v719, 6) ^ v718;
                    v721 = (__ROL4__(v720, 2) + v778 * __ROR4__(v720 + v702, 15)) ^ v719;
                    v722 = (HIWORD(v834) * __ROR4__(v721 + 1419157410, 14) - __ROL4__(v721, 8)) ^ v720;
                    v723 = __ROR4__(v722, 10) ^ (v707 * __ROR4__(v722 ^ 0xAB69605E, 12)) ^ v721;
                    v724 = (v723 >> 10) ^ (WORD1(v834) * (v723 ^ HIWORD(v834))) ^ v722;
                    v725 = (HIWORD(v834) * (v778 + __ROR4__(~v724, 5))) ^ v723;
                    v726 = v724 ^ (v725 - HIWORD(v834)) ^ 0xAB69605E;
                    v727 = ((v726 >> 2) + v707 * __ROL4__(HIWORD(v834) ^ v726, 2)) ^ v725;
                    v728 = (__ROL4__(v727, 7) + WORD1(v834) * __ROR4__(v727 - v702, 6)) ^ v726;
                    v729 = (v778 * (v707 ^ v728) + __ROR4__(v728, 9)) ^ v727;
                    v730 = (__ROL4__(v729, 7) + HIWORD(v834) * __ROL4__(WORD1(v834) ^ v729, 5)) ^ v728;
                    v731 = v702 ^ v730 ^ v729 ^ 0xAB69605E;
                    v732 = (v707 * (__ROR4__(v731, 3) - WORD1(v834))) ^ v730;
                    v733 = (v778 * __ROR4__(v732 - v702, 1) - __ROR4__(v732, 6)) ^ v731;
                    v734 = (__ROL4__(v733, 14) + HIWORD(v834) * __ROL4__(v733 - 1419157410, 3)) ^ v732;
                    v735 = (v707 * __ROL4__(v734 - 1419157410, 15) - __ROR4__(v734, 14)) ^ v733;
                    v736 = (v735 >> 3) ^ (WORD1(v834) * (v778 ^ v735)) ^ v734;
                    v737 = v798 ^ v736;
                    v798 = v713;
                    v738 = v704 ^ __ROL4__(v736, 2) ^ (v778 * __ROL4__(v702 ^ v736, 4));
                    v704 = v711;
                    v739 = v738 ^ v735;
                    *(v703 - 4) = v739;
                    *v703 = v737;
                    v703 += 8;
                    v740 = __ROR4__(v739, 8);
                    *(v703 - 13) = v740;
                    v741 = __ROR4__(v737, 8);
                    *(v703 - 9) = v741;
                    v742 = __ROR4__(v740, 8);
                    *(v703 - 14) = v742;
                    v743 = __ROR4__(v741, 8);
                    *(v703 - 10) = v743;
                    v744 = __ROR4__(v742, 8);
                    v745 = __ROR4__(v743, 8);
                    *(v703 - 15) = v744;
                    *(v703 - 11) = v745;
                    v689 = __ROR4__(v745, 8);
                    v695 = __ROR4__(v744, 8);
                    --v706;
                  }
                  while ( v706 );
                  v687 = v783;
                  LOBYTE(v1) = 0;
                  v5 = v776;
                  v483 = (DirectUI *)Size;
                  v482 = (unsigned __int8 *)v789;
                  v635 = v779;
                  v684 = v794;
                }
                v746 = 0LL;
                if ( lpMem )
                {
                  do
                    v687 ^= *((_BYTE *)v684 + v746++);
                  while ( v746 < (unsigned __int64)lpMem );
                }
                v747 = v788;
                v794 = (DirectUI *)v781;
                v779 = v635;
                if ( v687 != *(_QWORD *)((char *)v803 + (_QWORD)lpMem) )
                {
                  DirectUI::HFree(v684, v803);
LABEL_732:
                  v494 = -805306367;
                  v834 = 0LL;
                  goto LABEL_583;
                }
                LODWORD(v778) = 0;
                v784 = v684;
                if ( (unsigned int)lpMem >= 4 )
                {
                  LODWORD(v782) = *(_DWORD *)v684;
                  v748 = RtlULongLongAdd((unsigned __int64)v684, 4LL, (__int64 *)&v784);
                  v834 = v749;
                  v750 = v748;
                  v788 = v751;
                  v781 = v752;
                  v779 = v635;
                  if ( v748 < 0 )
                    goto LABEL_774;
                  v753 = RtlUIntAdd(0, 4, (int *)&v778);
                  v834 = v684;
                  v750 = v753;
                  v788 = v747;
                  v781 = v754;
                  v779 = v635;
                  if ( v753 < 0 )
                    goto LABEL_774;
                  if ( (unsigned int)((_DWORD)lpMem - v778) >= 4 )
                  {
                    LODWORD(v786) = *(_DWORD *)v784;
                    v755 = RtlULongLongAdd((unsigned __int64)v784, 4LL, (__int64 *)&v784);
                    v834 = v756;
                    v750 = v755;
                    v788 = v757;
                    v781 = v758;
                    v779 = v635;
                    if ( v755 < 0 )
                      goto LABEL_774;
                    v759 = RtlUIntAdd(v778, 4, (int *)&v778);
                    v834 = v684;
                    v750 = v759;
                    v788 = v747;
                    v781 = v754;
                    v779 = v635;
                    if ( v759 < 0 )
                      goto LABEL_774;
                    if ( (int)lpMem - (int)v778 >= (unsigned int)v786 )
                    {
                      v760 = RtlUIntAdd(v778, v786, (int *)&v778);
                      v834 = v684;
                      v750 = v760;
                      v788 = v747;
                      v781 = v754;
                      v779 = v635;
                      if ( v760 < 0 )
                        goto LABEL_774;
                      Size = (unsigned int)v786;
                      if ( (char *)v684 + (unsigned int)lpMem >= (char *)v784 + (unsigned int)v786
                        && (unsigned __int64)v684
                         + (unsigned int)lpMem
                         - (unsigned __int64)(unsigned int)v786
                         - (_QWORD)v784 < 8 )
                      {
                        v798 = 0;
                        v761 = 0LL;
                        v803 = 0LL;
                        v750 = 0;
                        v834 = v684;
                        v788 = v747;
                        v781 = v754;
                        v779 = v635;
                        if ( !v784 )
                          goto LABEL_759;
                        v797 = v784;
                        v750 = RtlULongLongAdd((unsigned __int64)v784, Size, (__int64 *)&lpMem);
                        v834 = v763;
                        v788 = v764;
                        v781 = v765;
                        v779 = v635;
                        if ( v750 >= 0 )
                        {
                          v766 = lpMem;
                          v834 = v763;
                          v788 = v764;
                          v781 = v765;
                          v779 = v635;
                          if ( v762 < (unsigned __int64)lpMem )
                          {
                            v834 = v763;
                            v781 = v794;
                            v788 = v764;
                            v779 = v635;
                            while ( 1 )
                            {
                              v750 = RtlULongLongAdd(v762, 4LL, (__int64 *)&v792);
                              if ( v750 < 0 )
                                break;
                              if ( v792 > (unsigned __int64)v766 )
                                goto LABEL_762;
                              v750 = RtlUIntAdd(4u, *v767, (int *)&v785);
                              if ( v750 < 0 )
                                goto LABEL_774;
                              v750 = RtlULongLongAdd((unsigned __int64)v797, (unsigned int)v785, (__int64 *)&v807);
                              v834 = v770;
                              v788 = v769;
                              v781 = v768;
                              v779 = v635;
                              if ( v750 < 0 )
                                goto LABEL_774;
                              v762 = (unsigned __int64)v807;
                              v797 = v807;
                              v834 = v770;
                              v788 = v769;
                              v781 = v768;
                              v779 = v635;
                              if ( v807 > v766 )
                                goto LABEL_762;
                              ++v798;
                              if ( v807 >= v766 )
                              {
                                v834 = v770;
                                v788 = v769;
                                v781 = v768;
                                v779 = v635;
                                goto LABEL_757;
                              }
                            }
LABEL_768:
                            if ( v750 < 0 || (_DWORD)v782 == LODWORD(v812[0]) )
                              goto LABEL_774;
                            goto LABEL_773;
                          }
LABEL_757:
                          if ( (LPVOID)v762 != v766 )
                          {
LABEL_762:
                            v750 = -1073741811;
                            goto LABEL_774;
                          }
                          v761 = 0LL;
LABEL_759:
                          if ( (_DWORD)v786 )
                          {
                            v771 = GetProcessHeap();
                            v772 = Size;
                            v803 = HeapAlloc(v771, 8u, Size);
                            v761 = v803;
                            if ( !v803 )
                            {
                              v750 = -1073741801;
                              goto LABEL_774;
                            }
                            v750 = 0;
                          }
                          else
                          {
                            v772 = Size;
                          }
                          if ( v784 )
                          {
                            memcpy_0(v761, v784, v772);
                            v761 = v803;
                          }
                          LODWORD(v812[0]) = v798;
                          v812[1] = v761;
                          goto LABEL_768;
                        }
LABEL_774:
                        v494 = v750 | 0x10000000;
                        goto LABEL_583;
                      }
                    }
                  }
                  v781 = v754;
                }
                v779 = v635;
                v788 = v747;
                v834 = v684;
LABEL_773:
                v750 = -1073741762;
                goto LABEL_774;
              }
            }
            else
            {
              v627 = GetLastError();
              v494 = v627;
              if ( v627 > 0 )
                v494 = (unsigned __int16)v627 | 0x80070000;
              v625 = dwBytes;
              if ( v494 >= 0 )
                v494 = -2147467259;
            }
          }
          else
          {
            v624 = GetLastError();
            v494 = v624;
            if ( v624 > 0 )
              v494 = (unsigned __int16)v624 | 0x80070000;
            v625 = dwBytes;
            if ( v494 >= 0 )
              v494 = -2147467259;
          }
          v781 = v623;
          if ( v494 == -805306333 )
          {
            v494 = -2147024774;
            goto LABEL_648;
          }
          v630 = lpMem;
          v629 = v623;
          v779 = lpMem;
          v632 = v483;
          v631 = v482;
          if ( v494 < 0 )
            goto LABEL_583;
          goto LABEL_658;
        }
LABEL_611:
        v430 = (void *)v833;
        v429 = v787;
        goto LABEL_474;
      }
    }
LABEL_472:
    v430 = v436;
    goto LABEL_473;
  }
LABEL_482:
  v458 = v810;
  v2 = v811;
  v813 = (int *)v815;
  v797 = 0LL;
LABEL_778:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v797);
  if ( v5 >= 0 && v458 == 4 )
    v2 = *v813;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v813);
  if ( v2 || CreativeFramework::Policy::IsAnyMicrosoftDomainAccount(v773) )
    LOBYTE(v1) = 1;
  return v1;
}
