/*
 * XREFs of ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x180124E6C
 * Callers:
 *     ?IsDesktopSpotlightPlacementPolicyAllowed@CDesktopWallpaper@@AEAA_NXZ @ 0x180130734 (-IsDesktopSpotlightPlacementPolicyAllowed@CDesktopWallpaper@@AEAA_NXZ.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18001FD90 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     RtlULongLongAdd @ 0x1800A2534 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800A2558 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800A2578 (StringCchLengthW.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800DEF8C (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800DEFBC (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800DF440 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801325FC (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRest.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

bool __fastcall CreativeFramework::Policy::IsContentDeliveryPolicyEnforced(CreativeFramework::Policy *this)
{
  int v1; // r14d
  unsigned int v2; // r13d
  HLOCAL v3; // rax
  int v4; // r15d
  int v5; // ebx
  HANDLE ProcessHeap; // rax
  _OWORD *v8; // rax
  _OWORD *v9; // r12
  HANDLE v10; // rax
  DirectUI *v11; // rax
  DirectUI *v12; // r13
  int v13; // eax
  unsigned int v14; // r11d
  int v15; // eax
  unsigned int v16; // r11d
  int v17; // r9d
  int v18; // eax
  unsigned int v19; // r11d
  int v20; // r9d
  int v21; // eax
  size_t v22; // rdx
  int v23; // r9d
  unsigned int v24; // r11d
  int v25; // eax
  unsigned int v26; // r11d
  int v27; // eax
  unsigned int v28; // r11d
  int v29; // r9d
  int v30; // eax
  int v31; // r9d
  unsigned int v32; // esi
  HANDLE v33; // rax
  void *v34; // rax
  __int64 v35; // rsi
  _DWORD *v36; // r9
  _DWORD *v37; // rax
  int v38; // r11d
  int v39; // eax
  int v40; // r11d
  int *v41; // r9
  unsigned __int64 v42; // r9
  int v43; // r10d
  unsigned int v44; // r11d
  _DWORD *v45; // r9
  _OWORD *v46; // rax
  int v47; // eax
  int v48; // r11d
  int *v49; // r9
  unsigned __int64 v50; // r9
  int v51; // r10d
  unsigned int v52; // r11d
  _DWORD *v53; // r9
  _QWORD *v54; // rax
  int v55; // eax
  size_t v56; // rdx
  int v57; // r11d
  int *v58; // r9
  unsigned __int64 v59; // r9
  int v60; // r10d
  unsigned int v61; // r11d
  _DWORD *v62; // r9
  _QWORD *v63; // rax
  void *v64; // rcx
  unsigned int v65; // r11d
  int v66; // eax
  int *v67; // r9
  int v68; // esi
  __int64 v69; // rcx
  unsigned __int64 v70; // r9
  _DWORD *v71; // r9
  __int64 v72; // r10
  void *v73; // rcx
  int v74; // eax
  int v75; // r11d
  int *v76; // r9
  unsigned __int64 v77; // r9
  int v78; // r10d
  unsigned int v79; // r11d
  _DWORD *v80; // r9
  _DWORD *v81; // rax
  int *v82; // r9
  unsigned __int64 v83; // r9
  int v84; // r10d
  unsigned int v85; // r11d
  _DWORD *v86; // r9
  _DWORD *v87; // rax
  unsigned int v88; // ecx
  unsigned int v89; // r9d
  unsigned __int8 *v90; // r13
  int *v91; // r12
  unsigned int v92; // r9d
  int v93; // r15d
  unsigned int v94; // ecx
  unsigned int v95; // esi
  HANDLE v96; // rax
  _DWORD *v97; // rsi
  unsigned int v98; // r9d
  size_t v99; // rcx
  HANDLE v100; // rax
  unsigned __int64 v101; // r15
  unsigned __int8 v102; // al
  unsigned __int64 v103; // rcx
  size_t v104; // rcx
  int v105; // r11d
  unsigned __int8 *v106; // r8
  unsigned int v107; // r10d
  unsigned int v108; // edx
  unsigned int v109; // ecx
  int v110; // r11d
  char v111; // di
  int v112; // esi
  _BYTE *v113; // r9
  unsigned int v114; // r11d
  unsigned int v115; // esi
  unsigned int v116; // ecx
  unsigned int v117; // ebx
  char v118; // r12
  unsigned __int64 v119; // rsi
  _BYTE *v120; // r13
  int v121; // r15d
  int v122; // edi
  int v123; // r12d
  unsigned __int8 *v124; // rax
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
  unsigned int v156; // r11d
  int v157; // r10d
  int v158; // r11d
  int v159; // r10d
  int v160; // r11d
  int v161; // r10d
  int v162; // r11d
  int v163; // r10d
  int v164; // r11d
  unsigned int v165; // r15d
  HANDLE v166; // rax
  _DWORD *v167; // rax
  _DWORD *v168; // rsi
  int v169; // r15d
  HANDLE v170; // rax
  void *v171; // rax
  HANDLE v172; // rax
  _OWORD *v173; // rax
  HANDLE v174; // rax
  _QWORD *v175; // rax
  HANDLE v176; // rax
  HANDLE v177; // rax
  HANDLE v178; // rax
  HANDLE v179; // rax
  HANDLE v180; // rax
  int v181; // edx
  int v182; // r11d
  int v183; // r15d
  int v184; // r11d
  unsigned int v185; // esi
  HANDLE v186; // rax
  _DWORD *v187; // rax
  void *v188; // rsi
  SIZE_T v189; // rcx
  SIZE_T v190; // rcx
  int v191; // esi
  HANDLE v192; // rax
  int v193; // eax
  int v194; // ecx
  SIZE_T v195; // r9
  int v196; // r11d
  unsigned int v197; // eax
  unsigned int v198; // r10d
  void *v199; // r9
  HANDLE v200; // rax
  void *v201; // rsi
  HANDLE v202; // rax
  void *v203; // rsi
  HANDLE v204; // rax
  void *v205; // rsi
  HANDLE v206; // rax
  HANDLE v207; // rax
  void *v208; // rsi
  HANDLE v209; // rax
  void *v210; // rsi
  HANDLE v211; // rax
  _QWORD *v212; // rsi
  void *v213; // r12
  HANDLE v214; // rax
  void *v215; // r12
  HANDLE v216; // rax
  void *v217; // r12
  HANDLE v218; // rax
  HANDLE v219; // rax
  void *v220; // r12
  HANDLE v221; // rax
  unsigned int *v222; // rcx
  unsigned int v223; // esi
  int v224; // r10d
  int v225; // r11d
  int v226; // r10d
  unsigned int v227; // eax
  SIZE_T v228; // r15
  unsigned int v229; // esi
  HANDLE v230; // rax
  void *v231; // rax
  _DWORD *v232; // rsi
  signed int v233; // eax
  unsigned int v234; // ecx
  FARPROC v235; // rax
  signed int v236; // eax
  int v237; // eax
  _DWORD *v238; // r9
  void *v239; // r10
  unsigned __int8 *v240; // r11
  int *v241; // rax
  int v242; // eax
  int v243; // r15d
  void *v244; // r10
  void *v245; // rsi
  void *v246; // r9
  unsigned __int8 *v247; // r11
  int v248; // eax
  void *v249; // r11
  int v250; // eax
  void *v251; // r9
  void *v252; // r10
  void *v253; // r11
  int v254; // eax
  void *v255; // r11
  int v256; // eax
  void *v257; // r9
  void *v258; // r10
  void *v259; // r11
  int v260; // eax
  void *v261; // r11
  int v262; // eax
  void *v263; // r9
  void *v264; // r10
  void *v265; // r11
  int v266; // eax
  void *v267; // r11
  int v268; // eax
  void *v269; // r9
  void *v270; // r10
  void *v271; // r11
  int v272; // eax
  void *v273; // r11
  int v274; // eax
  int *v275; // rdx
  SIZE_T v276; // r15
  SIZE_T v277; // r12
  int v278; // r13d
  HANDLE v279; // rax
  _QWORD *v280; // rax
  _QWORD *v281; // rsi
  HANDLE v282; // rax
  SIZE_T v283; // r13
  void *v284; // rax
  const void *v285; // r13
  HANDLE v286; // rax
  void *v287; // rax
  HANDLE v288; // rax
  void *v289; // rax
  size_t v290; // rax
  HANDLE v291; // rax
  HANDLE v292; // rax
  HANDLE v293; // rax
  HANDLE v294; // rax
  unsigned int *v295; // r10
  char v296; // r15
  DirectUI *v297; // r10
  SIZE_T v298; // rax
  char v299; // r9
  unsigned __int8 v300; // dl
  SIZE_T v301; // rcx
  unsigned int v302; // r15d
  int v303; // r9d
  char v304; // dl
  unsigned int v305; // r10d
  unsigned __int8 *v306; // rbx
  int v307; // r11d
  int v308; // ecx
  unsigned int v309; // r11d
  unsigned int v310; // r15d
  int v311; // edi
  unsigned int v312; // ecx
  _BYTE *v313; // rax
  unsigned int i; // r8d
  char v315; // si
  int v316; // esi
  _BYTE *v317; // r14
  int v318; // ebx
  unsigned __int8 *v319; // r12
  unsigned __int64 v320; // r10
  int v321; // r13d
  int v322; // edx
  int v323; // r9d
  int v324; // r8d
  int v325; // eax
  int v326; // r9d
  int v327; // r11d
  int v328; // r8d
  unsigned int v329; // r15d
  int v330; // r11d
  unsigned int v331; // r15d
  int v332; // r11d
  int v333; // r15d
  unsigned int v334; // r11d
  int v335; // r15d
  int v336; // r11d
  int v337; // r15d
  unsigned int v338; // r11d
  int v339; // r15d
  int v340; // r11d
  unsigned int v341; // r15d
  int v342; // r11d
  int v343; // r15d
  int v344; // r11d
  int v345; // r15d
  unsigned int v346; // r11d
  int v347; // r15d
  int v348; // r11d
  int v349; // r15d
  unsigned int v350; // r11d
  int v351; // ecx
  int v352; // r15d
  int v353; // ecx
  int v354; // r11d
  int v355; // r11d
  int v356; // r15d
  int v357; // r11d
  int v358; // r15d
  int v359; // r11d
  int v360; // r15d
  unsigned __int64 j; // rax
  void *v362; // r11
  void *v363; // r9
  int v364; // eax
  void *v365; // rsi
  int v366; // r15d
  void *v367; // r10
  void *v368; // r9
  void *v369; // r11
  int v370; // eax
  int v371; // eax
  void *v372; // r10
  void *v373; // r9
  void *v374; // r11
  int v375; // eax
  int v376; // eax
  void *v377; // r9
  void *v378; // r10
  void *v379; // r11
  LPVOID v380; // r11
  int *v381; // r11
  unsigned __int64 v382; // r11
  void *v383; // r9
  void *v384; // r10
  SIZE_T v385; // rax
  HANDLE v386; // rax
  SIZE_T v387; // rsi
  void *v388; // rcx
  _DWORD *v389; // rsi
  __int64 v390; // r11
  int *v391; // rax
  int v392; // esi
  unsigned int v393; // r9d
  __int64 v394; // r11
  int v395; // r9d
  __int64 v396; // r11
  SIZE_T *v397; // rax
  void *v398; // rcx
  unsigned int v399; // r10d
  int v400; // r9d
  int v401; // r9d
  __int64 v402; // r11
  _DWORD *v403; // rax
  void *v404; // rcx
  unsigned int v405; // r10d
  int v406; // r9d
  unsigned int *v407; // rcx
  unsigned int v408; // r12d
  int v409; // r9d
  int v410; // r9d
  unsigned int *v411; // rax
  unsigned int *v412; // rcx
  unsigned int v413; // r13d
  unsigned int v414; // r12d
  int v415; // r9d
  int v416; // eax
  int v417; // r9d
  size_t v418; // r10
  const void *v419; // r11
  unsigned int *v420; // rax
  unsigned int v421; // ecx
  void *v422; // rsi
  HANDLE v423; // rax
  void *v424; // rsi
  HANDLE v425; // rax
  void *v426; // rsi
  HANDLE v427; // rax
  DirectUI *v428; // rsi
  HANDLE v429; // rax
  void *v430; // r13
  void *v431; // rsi
  HANDLE v432; // rax
  _OWORD *v433; // rax
  _OWORD *v434; // r12
  HANDLE v435; // rax
  _QWORD *v436; // rax
  _QWORD *v437; // r13
  unsigned int v438; // r9d
  int v439; // eax
  unsigned int v440; // r9d
  int v441; // r10d
  int v442; // eax
  unsigned int v443; // r9d
  int v444; // r10d
  int v445; // eax
  int v446; // r10d
  unsigned int v447; // esi
  HANDLE v448; // rax
  void *v449; // rax
  _DWORD *v450; // r9
  _DWORD *v451; // rax
  int v452; // r11d
  void *v453; // rbx
  HANDLE v454; // rax
  void *v455; // rbx
  HANDLE v456; // rax
  HANDLE v457; // rax
  HANDLE v458; // rax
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
  FARPROC ProcAddress; // rax
  signed int LastError; // eax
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
  DirectUI *v684; // r11
  size_t v685; // rax
  char v686; // r10
  unsigned __int8 v687; // dl
  SIZE_T v688; // r8
  unsigned int v689; // esi
  int v690; // r10d
  unsigned int v691; // ecx
  int v692; // r11d
  char v693; // r14
  unsigned __int8 *v694; // rdi
  int v695; // r9d
  unsigned int v696; // r9d
  unsigned int v697; // ecx
  unsigned int v698; // r8d
  unsigned int v699; // edx
  _BYTE *v700; // rax
  char v701; // bl
  int v702; // r14d
  _BYTE *v703; // r12
  int v704; // edx
  unsigned __int8 *v705; // r13
  int v706; // r11d
  SIZE_T v707; // rbx
  int v708; // r15d
  int v709; // r10d
  int v710; // r9d
  int v711; // eax
  int v712; // r10d
  int v713; // esi
  int v714; // r9d
  unsigned int v715; // r8d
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
  unsigned int v727; // edx
  int v728; // esi
  int v729; // edx
  int v730; // esi
  int v731; // edx
  unsigned int v732; // esi
  int v733; // edx
  int v734; // esi
  int v735; // edx
  unsigned int v736; // esi
  int v737; // eax
  int v738; // edx
  int v739; // ecx
  int v740; // esi
  int v741; // esi
  int v742; // edx
  int v743; // esi
  int v744; // edx
  int v745; // esi
  int v746; // edx
  unsigned __int64 v747; // rax
  void *v748; // r9
  void *v749; // r10
  int v750; // eax
  void *v751; // r11
  int v752; // esi
  void *v753; // r9
  void *v754; // r10
  int v755; // eax
  int v756; // eax
  void *v757; // r11
  void *v758; // r9
  void *v759; // r10
  int v760; // eax
  int v761; // eax
  void *v762; // rcx
  unsigned __int64 v763; // rcx
  void *v764; // r9
  void *v765; // r10
  void *v766; // r11
  void *v767; // rdi
  int *v768; // rcx
  SIZE_T v769; // r11
  void *v770; // r9
  void *v771; // r10
  LPVOID v772; // r11
  HANDLE v773; // rax
  SIZE_T v774; // rbx
  unsigned int v775; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v776; // [rsp+40h] [rbp-C8h] BYREF
  size_t pcchLength; // [rsp+48h] [rbp-C0h] BYREF
  SIZE_T v778; // [rsp+50h] [rbp-B8h] BYREF
  SIZE_T dwBytes; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID v780; // [rsp+60h] [rbp-A8h]
  LPVOID v781; // [rsp+68h] [rbp-A0h]
  __int64 v782; // [rsp+70h] [rbp-98h]
  SIZE_T v783; // [rsp+78h] [rbp-90h] BYREF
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
  int v808; // [rsp+140h] [rbp+38h]
  unsigned int v809; // [rsp+144h] [rbp+3Ch] BYREF
  unsigned int v810; // [rsp+148h] [rbp+40h] BYREF
  LPVOID v811[2]; // [rsp+150h] [rbp+48h]
  int *v812; // [rsp+160h] [rbp+58h] BYREF
  int v813; // [rsp+168h] [rbp+60h]
  void *v814; // [rsp+170h] [rbp+68h]
  HMODULE phModule; // [rsp+188h] [rbp+80h] BYREF
  HMODULE hModule; // [rsp+198h] [rbp+90h] BYREF
  unsigned int v817; // [rsp+1ACh] [rbp+A4h]
  _QWORD v818[2]; // [rsp+1B0h] [rbp+A8h] BYREF
  int v819; // [rsp+1C0h] [rbp+B8h]
  unsigned int v820; // [rsp+1C4h] [rbp+BCh]
  int v821; // [rsp+1C8h] [rbp+C0h]
  _QWORD v822[2]; // [rsp+1D0h] [rbp+C8h] BYREF
  int v823; // [rsp+1E0h] [rbp+D8h]
  unsigned int v824; // [rsp+1E4h] [rbp+DCh]
  int v825; // [rsp+1E8h] [rbp+E0h]
  __int64 v826; // [rsp+200h] [rbp+F8h]
  __int64 v827; // [rsp+208h] [rbp+100h]
  __int64 v828; // [rsp+220h] [rbp+118h]
  __int64 v829; // [rsp+228h] [rbp+120h]
  SIZE_T Size; // [rsp+230h] [rbp+128h] BYREF
  SIZE_T v831; // [rsp+238h] [rbp+130h]
  SIZE_T v832; // [rsp+240h] [rbp+138h]
  LPVOID v833; // [rsp+248h] [rbp+140h] BYREF

  v1 = 0;
  v812 = 0LL;
  v2 = 0;
  v808 = 0;
  v797 = 0LL;
  v775 = 0;
  v3 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v797, v3);
  v814 = v797;
  if ( v797 )
  {
    v803 = 0LL;
    v794 = 0LL;
    *(_OWORD *)Src = 0LL;
    *(_OWORD *)v804 = 0LL;
    ProcessHeap = GetProcessHeap();
    v8 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v798 = -1;
    v9 = v8;
    v4 = -1073741801;
    if ( !v8 )
    {
      LODWORD(v776) = -1073741801;
      goto LABEL_451;
    }
    v803 = v8;
    *v8 = xmmword_180755AC0[0];
    v8[1] = xmmword_180755AC0[1];
    v8[2] = xmmword_180755AC0[2];
    v8[3] = xmmword_180755AC0[3];
    v8[4] = xmmword_180755AC0[4];
    v8[5] = xmmword_180755AC0[5];
    v8[6] = xmmword_180755AC0[6];
    v8[7] = xmmword_180755AC0[7];
    v8[8] = xmmword_180755AC0[8];
    v8[9] = xmmword_180755AC0[9];
    v10 = GetProcessHeap();
    v11 = (DirectUI *)HeapAlloc(v10, 8u, 8uLL);
    v12 = v11;
    if ( !v11 )
      goto LABEL_11;
    *(_QWORD *)v11 = qword_180755A10;
    v794 = v11;
    v807 = (void *)__rdtsc();
    LODWORD(dwBytes) = 0;
    LODWORD(v776) = RtlUIntAdd(4u, 4, (int *)&v783);
    v4 = v776;
    if ( (int)v776 < 0 )
      goto LABEL_12;
    v13 = RtlUIntAdd(0, v783, (int *)&dwBytes);
    v4 = v13 | 0x10000000;
    LODWORD(v776) = v13 | 0x10000000;
    if ( v13 < 0 )
      goto LABEL_12;
    LODWORD(v776) = RtlUIntAdd(v14, 160, (int *)&v783);
    v4 = v776;
    if ( (int)v776 < 0 )
      goto LABEL_12;
    v15 = RtlUIntAdd(dwBytes, v783, (int *)&dwBytes);
    v4 = v17 | v15;
    LODWORD(v776) = v17 | v15;
    if ( (v17 | v15) < 0 )
      goto LABEL_12;
    LODWORD(v776) = RtlUIntAdd(v16, 8, (int *)&v783);
    v4 = v776;
    if ( (int)v776 < 0 )
      goto LABEL_12;
    v18 = RtlUIntAdd(dwBytes, v783, (int *)&dwBytes);
    v4 = v20 | v18;
    LODWORD(v776) = v20 | v18;
    if ( (v20 | v18) < 0 )
      goto LABEL_12;
    LODWORD(v776) = RtlUIntAdd(v19, 8, (int *)&v783);
    v4 = v776;
    if ( (int)v776 < 0 )
      goto LABEL_12;
    v21 = RtlUIntAdd(dwBytes, v783, (int *)&dwBytes);
    v4 = v23 | v21;
    LODWORD(v776) = v23 | v21;
    if ( (v23 | v21) < 0 )
      goto LABEL_12;
    if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v22, &pcchLength) < 0 )
      goto LABEL_22;
    LODWORD(v776) = RtlUIntAdd(v24, 2 * ((int)pcchLength + 1), (int *)&v783);
    v4 = v776;
    if ( (int)v776 < 0 )
      goto LABEL_12;
    v25 = RtlUIntAdd(dwBytes, v783, (int *)&dwBytes);
    v4 = v25 | 0x10000000;
    LODWORD(v776) = v25 | 0x10000000;
    if ( v25 < 0 )
      goto LABEL_12;
    LODWORD(v776) = RtlUIntAdd(v26, v26, (int *)&v783);
    v4 = v776;
    if ( (int)v776 < 0 )
      goto LABEL_12;
    v27 = RtlUIntAdd(dwBytes, v783, (int *)&dwBytes);
    v4 = v29 | v27;
    LODWORD(v776) = v29 | v27;
    if ( (v29 | v27) < 0 )
      goto LABEL_12;
    LODWORD(v776) = RtlUIntAdd(v28, v28, (int *)&v783);
    v4 = v776;
    if ( (int)v776 < 0 )
      goto LABEL_12;
    v30 = RtlUIntAdd(dwBytes, v783, (int *)&dwBytes);
    v4 = v31 | v30;
    LODWORD(v776) = v31 | v30;
    if ( (v31 | v30) < 0 )
      goto LABEL_12;
    HIDWORD(Src[0]) = dwBytes;
    v32 = dwBytes;
    v33 = GetProcessHeap();
    v34 = HeapAlloc(v33, 8u, v32);
    if ( !v34 )
    {
      v4 = -1073741801;
      goto LABEL_11;
    }
    Src[1] = v34;
    LODWORD(Src[0]) = 0;
    v35 = 4LL;
    LODWORD(v776) = RtlULongLongAdd((unsigned __int64)v34, 4LL, (__int64 *)&v793);
    v4 = v776;
    if ( (int)v776 < 0 )
      goto LABEL_12;
    if ( v36 + 2 > (_DWORD *)((char *)v36 + HIDWORD(Src[0])) )
    {
LABEL_33:
      v4 = -1073741789;
      goto LABEL_11;
    }
    v37 = v793;
    *v36 = 4;
    *v37 = 0;
    v38 = ++LODWORD(Src[0]);
    if ( Src[1] )
    {
      v41 = (int *)Src[1];
      pcchLength = (size_t)Src[1];
      if ( v38 )
      {
        do
        {
          LODWORD(v776) = RtlUIntAdd(4u, *v41, (int *)&v783);
          v4 = v776;
          if ( (int)v776 < 0 )
            goto LABEL_12;
          LODWORD(v776) = RtlULongLongAdd(v42, (unsigned int)v783, (__int64 *)&pcchLength);
          v4 = v776;
          if ( (int)v776 < 0 )
            goto LABEL_12;
          v41 = (int *)pcchLength;
        }
        while ( v43 + 1 < v44 );
      }
      LODWORD(v776) = RtlULongLongAdd((unsigned __int64)v41, 4LL, (__int64 *)&v793);
      v4 = v776;
      if ( (int)v776 >= 0 )
      {
        if ( v45 + 41 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
          goto LABEL_33;
        v46 = v793;
        *v45 = 160;
        *v46 = *v9;
        v46[1] = v9[1];
        v46[2] = v9[2];
        v46[3] = v9[3];
        v46[4] = v9[4];
        v46[5] = v9[5];
        v46[6] = v9[6];
        v46[7] = v9[7];
        v46[8] = v9[8];
        v46[9] = v9[9];
        v40 = (int)Src[0];
        goto LABEL_37;
      }
    }
    else
    {
      LODWORD(v776) = RtlUIntAdd(4u, 160, (int *)&v783);
      v4 = v776;
      if ( (int)v776 < 0 )
        goto LABEL_12;
      v39 = RtlUIntAdd(HIDWORD(Src[0]), v783, (int *)Src + 1);
      v40 = (int)Src[0];
      v4 = v39;
      LODWORD(v776) = v39;
      if ( v39 >= 0 )
      {
LABEL_37:
        LODWORD(Src[0]) = ++v40;
        goto LABEL_46;
      }
    }
    if ( v4 < 0 )
      goto LABEL_12;
LABEL_46:
    if ( Src[1] )
    {
      v49 = (int *)Src[1];
      pcchLength = (size_t)Src[1];
      if ( v40 )
      {
        do
        {
          LODWORD(v776) = RtlUIntAdd(4u, *v49, (int *)&v783);
          v4 = v776;
          if ( (int)v776 < 0 )
            goto LABEL_12;
          LODWORD(v776) = RtlULongLongAdd(v50, (unsigned int)v783, (__int64 *)&pcchLength);
          v4 = v776;
          if ( (int)v776 < 0 )
            goto LABEL_12;
          v49 = (int *)pcchLength;
        }
        while ( v51 + 1 < v52 );
      }
      LODWORD(v776) = RtlULongLongAdd((unsigned __int64)v49, 4LL, (__int64 *)&v793);
      v4 = v776;
      if ( (int)v776 >= 0 )
      {
        if ( v53 + 3 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
          goto LABEL_33;
        v54 = v793;
        *v53 = 8;
        *v54 = *(_QWORD *)v12;
        v48 = (int)Src[0];
        goto LABEL_49;
      }
    }
    else
    {
      LODWORD(v776) = RtlUIntAdd(4u, 8, (int *)&v783);
      v4 = v776;
      if ( (int)v776 < 0 )
        goto LABEL_12;
      v47 = RtlUIntAdd(HIDWORD(Src[0]), v783, (int *)Src + 1);
      v48 = (int)Src[0];
      v4 = v47;
      LODWORD(v776) = v47;
      if ( v47 >= 0 )
      {
LABEL_49:
        LODWORD(Src[0]) = ++v48;
        goto LABEL_58;
      }
    }
    if ( v4 < 0 )
      goto LABEL_12;
LABEL_58:
    if ( Src[1] )
    {
      v58 = (int *)Src[1];
      pcchLength = (size_t)Src[1];
      if ( v48 )
      {
        do
        {
          LODWORD(v776) = RtlUIntAdd(4u, *v58, (int *)&v783);
          v4 = v776;
          if ( (int)v776 < 0 )
            goto LABEL_12;
          LODWORD(v776) = RtlULongLongAdd(v59, (unsigned int)v783, (__int64 *)&pcchLength);
          v4 = v776;
          if ( (int)v776 < 0 )
            goto LABEL_12;
          v58 = (int *)pcchLength;
        }
        while ( v60 + 1 < v61 );
      }
      LODWORD(v776) = RtlULongLongAdd((unsigned __int64)v58, 4LL, (__int64 *)&v793);
      v4 = v776;
      if ( (int)v776 >= 0 )
      {
        if ( v62 + 3 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
          goto LABEL_33;
        v63 = v793;
        v64 = v807;
        *v62 = 8;
        *v63 = v64;
        v57 = (int)Src[0];
        goto LABEL_61;
      }
    }
    else
    {
      LODWORD(v776) = RtlUIntAdd(4u, 8, (int *)&v783);
      v4 = v776;
      if ( (int)v776 < 0 )
        goto LABEL_12;
      v55 = RtlUIntAdd(HIDWORD(Src[0]), v783, (int *)Src + 1);
      v57 = (int)Src[0];
      v4 = v55;
      LODWORD(v776) = v55;
      if ( v55 >= 0 )
      {
LABEL_61:
        LODWORD(Src[0]) = v57 + 1;
        goto LABEL_70;
      }
    }
    if ( v4 < 0 )
      goto LABEL_12;
LABEL_70:
    if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v56, &pcchLength) < 0 )
    {
LABEL_22:
      v4 = -1073741762;
LABEL_11:
      LODWORD(v776) = v4;
LABEL_12:
      v2 = 0;
      goto LABEL_451;
    }
    LODWORD(v776) = RtlULongLongAdd(pcchLength, 1LL, (__int64 *)&pcchLength);
    v4 = v776;
    if ( (int)v776 >= 0 )
    {
      if ( 2 * (_DWORD)pcchLength )
      {
        if ( Src[1] )
        {
          v67 = (int *)Src[1];
          v68 = 0;
          pcchLength = (size_t)Src[1];
          if ( v65 )
          {
            while ( 1 )
            {
              LODWORD(v776) = RtlUIntAdd(4u, *v67, (int *)&v783);
              v4 = v776;
              if ( (int)v776 < 0 )
              {
                v35 = v69;
                goto LABEL_88;
              }
              LODWORD(v776) = RtlULongLongAdd(v70, (unsigned int)v783, (__int64 *)&pcchLength);
              v4 = v776;
              if ( (int)v776 < 0 )
                break;
              v67 = (int *)pcchLength;
              if ( ++v68 >= v65 )
                goto LABEL_81;
            }
            v35 = 4LL;
          }
          else
          {
LABEL_81:
            v35 = 4LL;
            LODWORD(v776) = RtlULongLongAdd((unsigned __int64)v67, 4LL, (__int64 *)&v793);
            v4 = v776;
            if ( (int)v776 >= 0 )
            {
              if ( (char *)v71 + v72 + 4 <= (char *)Src[1] + HIDWORD(Src[0]) )
              {
                v73 = v793;
                *v71 = v72;
                memcpy_0(v73, L"ContentDeliveryManager-License-ContentDeliveryAllowed", (unsigned int)v72);
                v65 = ++LODWORD(Src[0]);
              }
              else
              {
                v4 = -1073741789;
                LODWORD(v776) = -1073741789;
              }
            }
          }
        }
        else
        {
          LODWORD(v776) = RtlUIntAdd(4u, 2 * (int)pcchLength, (int *)&v783);
          v4 = v776;
          if ( (int)v776 >= 0 )
          {
            v66 = RtlUIntAdd(HIDWORD(Src[0]), v783, (int *)Src + 1);
            v65 = (unsigned int)Src[0];
            v4 = v66;
            LODWORD(v776) = v66;
            if ( v66 >= 0 )
            {
              v65 = LODWORD(Src[0]) + 1;
              LODWORD(v776) = 0;
              ++LODWORD(Src[0]);
              v4 = 0;
            }
          }
        }
      }
      else
      {
        v4 = -1073741811;
        LODWORD(v776) = -1073741811;
      }
    }
LABEL_88:
    if ( v4 < 0 )
      goto LABEL_12;
    if ( Src[1] )
    {
      v76 = (int *)Src[1];
      pcchLength = (size_t)Src[1];
      if ( v65 )
      {
        do
        {
          LODWORD(v776) = RtlUIntAdd(v35, *v76, (int *)&v783);
          v4 = v776;
          if ( (int)v776 < 0 )
            goto LABEL_12;
          LODWORD(v776) = RtlULongLongAdd(v77, (unsigned int)v783, (__int64 *)&pcchLength);
          v4 = v776;
          if ( (int)v776 < 0 )
            goto LABEL_12;
          v76 = (int *)pcchLength;
        }
        while ( v78 + 1 < v79 );
      }
      LODWORD(v776) = RtlULongLongAdd((unsigned __int64)v76, v35, (__int64 *)&v793);
      v4 = v776;
      if ( (int)v776 >= 0 )
      {
        if ( v80 + 2 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
          goto LABEL_99;
        v81 = v793;
        *v80 = v35;
        *v81 = 0;
        v75 = (int)Src[0];
        goto LABEL_92;
      }
    }
    else
    {
      LODWORD(v776) = RtlUIntAdd(v35, v35, (int *)&v783);
      v4 = v776;
      if ( (int)v776 < 0 )
        goto LABEL_12;
      v74 = RtlUIntAdd(HIDWORD(Src[0]), v783, (int *)Src + 1);
      v75 = (int)Src[0];
      v4 = v74;
      LODWORD(v776) = v74;
      if ( v74 >= 0 )
      {
LABEL_92:
        LODWORD(Src[0]) = ++v75;
LABEL_102:
        if ( !Src[1] )
        {
          LODWORD(v776) = RtlUIntAdd(v35, v35, (int *)&v783);
          v4 = v776;
          if ( (int)v776 < 0 )
            goto LABEL_12;
          LODWORD(v776) = RtlUIntAdd(HIDWORD(Src[0]), v783, (int *)Src + 1);
          v4 = v776;
          if ( (int)v776 >= 0 )
            goto LABEL_105;
LABEL_113:
          if ( v4 < 0 )
            goto LABEL_12;
          goto LABEL_114;
        }
        v82 = (int *)Src[1];
        pcchLength = (size_t)Src[1];
        if ( v75 )
        {
          do
          {
            LODWORD(v776) = RtlUIntAdd(v35, *v82, (int *)&v783);
            v4 = v776;
            if ( (int)v776 < 0 )
              goto LABEL_12;
            LODWORD(v776) = RtlULongLongAdd(v83, (unsigned int)v783, (__int64 *)&pcchLength);
            v4 = v776;
            if ( (int)v776 < 0 )
              goto LABEL_12;
            v82 = (int *)pcchLength;
          }
          while ( v84 + 1 < v85 );
        }
        LODWORD(v776) = RtlULongLongAdd((unsigned __int64)v82, v35, (__int64 *)&v793);
        v4 = v776;
        if ( (int)v776 < 0 )
          goto LABEL_113;
        if ( v86 + 2 <= (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
        {
          v87 = v793;
          *v86 = v35;
          *v87 = v35;
LABEL_105:
          ++LODWORD(Src[0]);
LABEL_114:
          LODWORD(v776) = RtlUIntAdd(v35, v35, (int *)&v783);
          v4 = v776;
          if ( (int)v776 < 0 )
            goto LABEL_12;
          LODWORD(dwBytes) = v783;
          LODWORD(v776) = RtlUIntAdd(v88, 8, (int *)&v783);
          v4 = v776;
          if ( (int)v776 < 0 )
            goto LABEL_12;
          LODWORD(v776) = RtlUIntAdd(v89, v783, (int *)&dwBytes);
          v4 = v776;
          if ( (int)v776 < 0 )
            goto LABEL_126;
          LODWORD(v776) = RtlUIntAdd(v35, v35, (int *)&v783);
          v4 = v776;
          if ( (int)v776 < 0 )
            goto LABEL_12;
          LODWORD(v776) = RtlUIntAdd(dwBytes, v783, (int *)&dwBytes);
          v4 = v776;
          if ( (int)v776 < 0 )
            goto LABEL_126;
          LODWORD(v776) = RtlUIntAdd(v35, v35, (int *)&v783);
          v4 = v776;
          if ( (int)v776 < 0 )
            goto LABEL_12;
          LODWORD(v776) = RtlUIntAdd(dwBytes, v783, (int *)&dwBytes);
          v4 = v776;
          if ( (int)v776 < 0 )
            goto LABEL_126;
          LODWORD(v776) = RtlUIntAdd(v35, v35, (int *)&v783);
          v4 = v776;
          if ( (int)v776 < 0 )
            goto LABEL_12;
          LODWORD(v776) = RtlUIntAdd(dwBytes, v783, (int *)&dwBytes);
          v4 = v776;
          if ( (int)v776 < 0 )
            goto LABEL_126;
          LODWORD(v776) = RtlUIntAdd(v35, v35, (int *)&v783);
          v4 = v776;
          if ( (int)v776 < 0 )
            goto LABEL_12;
          LODWORD(v776) = RtlUIntAdd(dwBytes, v783, (int *)&dwBytes);
          v4 = v776;
          if ( (int)v776 < 0 )
          {
LABEL_126:
            if ( v4 < 0 )
              goto LABEL_12;
            LODWORD(v778) = v813;
          }
          else
          {
            LODWORD(v778) = dwBytes;
          }
          v90 = 0LL;
          v788 = 0LL;
          v780 = 0LL;
          v91 = 0LL;
          LODWORD(v786) = 0;
          v781 = 0LL;
          v787 = 0LL;
          v789 = 0LL;
          v784 = (void *)__rdtsc();
          v799 = 8;
          v93 = RtlUIntAdd(8u, SHIDWORD(Src[0]), (int *)&v799);
          if ( v93 >= 0 )
          {
            v94 = (v799 + 7) & 0xFFFFFFF8;
            if ( v94 < v799 )
            {
              v4 = -805306219;
              goto LABEL_11;
            }
            v799 = (v799 + 7) & 0xFFFFFFF8;
            v95 = v94;
            v96 = GetProcessHeap();
            v97 = HeapAlloc(v96, 8u, v95);
            if ( !v97 )
            {
              v4 = -805306345;
              goto LABEL_11;
            }
            pcchLength = (size_t)v97;
            *v97 = Src[0];
            v93 = RtlULongLongAdd((unsigned __int64)v97, 4LL, (__int64 *)&pcchLength);
            if ( v93 < 0
              || (v99 = pcchLength,
                  *(_DWORD *)pcchLength = HIDWORD(Src[0]),
                  v93 = RtlULongLongAdd(v99, v98, (__int64 *)&pcchLength),
                  v93 < 0) )
            {
              v100 = GetProcessHeap();
              HeapFree(v100, 0, v97);
              v92 = 0;
            }
            else
            {
              *(_QWORD *)((char *)v97 + v799 - 8) = v784;
              memcpy_0((void *)pcchLength, Src[1], HIDWORD(Src[0]));
              v92 = v799;
              v90 = (unsigned __int8 *)v97;
              v788 = v97;
            }
          }
          v4 = v93 | 0x10000000;
          LODWORD(v776) = v4;
          if ( v4 < 0 )
            goto LABEL_207;
          if ( !v90 )
          {
            v4 = -805306355;
            goto LABEL_11;
          }
          v101 = v92;
          lpMem = (LPVOID)v92;
          if ( !v92 || (Size = v92 + 8LL, (v784 = DirectUI::HAlloc((DirectUI *)Size)) == 0LL) )
          {
            v4 = -805306367;
            LODWORD(v776) = -805306367;
LABEL_208:
            v200 = GetProcessHeap();
            HeapFree(v200, 0, v90);
LABEL_209:
            if ( v91 )
            {
              v201 = (void *)*((_QWORD *)v91 + 1);
              if ( v201 )
              {
                v202 = GetProcessHeap();
                HeapFree(v202, 0, v201);
                *((_QWORD *)v91 + 1) = 0LL;
              }
              v203 = (void *)*((_QWORD *)v91 + 3);
              if ( v203 )
              {
                v204 = GetProcessHeap();
                HeapFree(v204, 0, v203);
                *((_QWORD *)v91 + 3) = 0LL;
              }
              v205 = (void *)*((_QWORD *)v91 + 5);
              if ( v205 )
              {
                v206 = GetProcessHeap();
                HeapFree(v206, 0, v205);
                *((_QWORD *)v91 + 5) = 0LL;
              }
              v207 = GetProcessHeap();
              HeapFree(v207, 0, v91);
            }
            v208 = v780;
            if ( v780 )
            {
              v209 = GetProcessHeap();
              HeapFree(v209, 0, v208);
            }
            v210 = v781;
            if ( v781 )
            {
              v211 = GetProcessHeap();
              HeapFree(v211, 0, v210);
            }
            v212 = v787;
            if ( v787 )
            {
              v213 = (void *)*((_QWORD *)v787 + 1);
              if ( v213 )
              {
                v214 = GetProcessHeap();
                HeapFree(v214, 0, v213);
                v212[1] = 0LL;
              }
              v215 = (void *)v212[3];
              if ( v215 )
              {
                v216 = GetProcessHeap();
                HeapFree(v216, 0, v215);
                v212[3] = 0LL;
              }
              v217 = (void *)v212[5];
              if ( v217 )
              {
                v218 = GetProcessHeap();
                HeapFree(v218, 0, v217);
                v212[5] = 0LL;
              }
              v219 = GetProcessHeap();
              HeapFree(v219, 0, v212);
            }
            v220 = v789;
            if ( v789 )
            {
              v221 = GetProcessHeap();
              HeapFree(v221, 0, v220);
            }
            if ( v4 < 0 )
              goto LABEL_450;
            if ( !LODWORD(v804[0]) )
            {
LABEL_233:
              v4 = -1073425151;
LABEL_234:
              LODWORD(v776) = v4;
LABEL_450:
              v2 = v775;
LABEL_451:
              Src[0] = 0LL;
              v422 = Src[1];
              if ( Src[1] )
              {
                v423 = GetProcessHeap();
                HeapFree(v423, 0, v422);
                Src[1] = 0LL;
              }
              v804[0] = 0LL;
              v424 = v804[1];
              if ( v804[1] )
              {
                v425 = GetProcessHeap();
                HeapFree(v425, 0, v424);
                v804[1] = 0LL;
              }
              v426 = v803;
              if ( v803 )
              {
                v427 = GetProcessHeap();
                HeapFree(v427, 0, v426);
              }
              v428 = v794;
              if ( v794 )
              {
                v429 = GetProcessHeap();
                HeapFree(v429, 0, v428);
              }
              if ( v4 < 0 )
                goto LABEL_3;
              if ( !v2 )
              {
LABEL_487:
                v5 = v808;
                v812 = (int *)v814;
                v797 = 0LL;
                goto LABEL_4;
              }
              v796 = 0LL;
              *(_OWORD *)v811 = 0LL;
              v430 = 0LL;
              v431 = 0LL;
              v432 = GetProcessHeap();
              v433 = HeapAlloc(v432, 8u, 0xA0uLL);
              v434 = v433;
              if ( !v433 )
              {
LABEL_479:
                v795 = 0LL;
                v453 = v796;
                if ( v796 )
                {
                  v454 = GetProcessHeap();
                  HeapFree(v454, 0, v453);
                  v796 = 0LL;
                }
                v811[0] = 0LL;
                v455 = v811[1];
                if ( v811[1] )
                {
                  v456 = GetProcessHeap();
                  HeapFree(v456, 0, v455);
                  v811[1] = 0LL;
                }
                if ( v430 )
                {
                  v457 = GetProcessHeap();
                  HeapFree(v457, 0, v430);
                }
                if ( v431 )
                {
                  v458 = GetProcessHeap();
                  HeapFree(v458, 0, v431);
                }
                goto LABEL_487;
              }
              v787 = v433;
              *v433 = xmmword_180755AC0[0];
              v433[1] = xmmword_180755AC0[1];
              v433[2] = xmmword_180755AC0[2];
              v433[3] = xmmword_180755AC0[3];
              v433[4] = xmmword_180755AC0[4];
              v433[5] = xmmword_180755AC0[5];
              v433[6] = xmmword_180755AC0[6];
              v433[7] = xmmword_180755AC0[7];
              v433[8] = xmmword_180755AC0[8];
              v433[9] = xmmword_180755AC0[9];
              v435 = GetProcessHeap();
              v436 = HeapAlloc(v435, 8u, 8uLL);
              v437 = v436;
              if ( !v436 )
                goto LABEL_478;
              v431 = v436;
              *v436 = qword_180755A10;
              v832 = (SIZE_T)v436;
              v792 = __rdtsc();
              LODWORD(v778) = 0;
              if ( (int)RtlUIntAdd(4u, 4, (int *)&v785) < 0
                || (int)RtlUIntAdd(0, (int)v785, (int *)&v778) < 0
                || (int)RtlUIntAdd(v438, 160, (int *)&v785) < 0
                || (v439 = RtlUIntAdd(v778, (int)v785, (int *)&v778), (v441 | v439) < 0)
                || (int)RtlUIntAdd(v440, v440 + 4, (int *)&v785) < 0
                || (v442 = RtlUIntAdd(v778, (int)v785, (int *)&v778), (v444 | v442) < 0)
                || (int)RtlUIntAdd(v443, v443 + 4, (int *)&v785) < 0
                || (v445 = RtlUIntAdd(v778, (int)v785, (int *)&v778), (v446 | v445) < 0) )
              {
LABEL_478:
                v430 = v434;
                goto LABEL_479;
              }
              HIDWORD(v795) = v778;
              v447 = v778;
              v448 = GetProcessHeap();
              v449 = HeapAlloc(v448, 8u, v447);
              if ( !v449 )
                goto LABEL_477;
              v796 = v449;
              LODWORD(v795) = 0;
              if ( (int)RtlULongLongAdd((unsigned __int64)v449, 4LL, (__int64 *)&v802) < 0
                || v450 + 2 > (_DWORD *)((char *)v450 + HIDWORD(v795)) )
              {
                goto LABEL_477;
              }
              v451 = v802;
              *v450 = 4;
              *v451 = 4;
              v452 = v795 + 1;
              LODWORD(v795) = v795 + 1;
              if ( v796 )
              {
                v459 = (int *)v796;
                v797 = v796;
                if ( v452 )
                {
                  while ( (int)RtlUIntAdd(4u, *v459, (int *)&v785) >= 0
                       && (int)RtlULongLongAdd(v460, (unsigned int)v785, (__int64 *)&v797) >= 0 )
                  {
                    v459 = (int *)v797;
                    if ( v461 + 1 >= v462 )
                      goto LABEL_492;
                  }
                  goto LABEL_477;
                }
LABEL_492:
                if ( (int)RtlULongLongAdd((unsigned __int64)v459, 4LL, (__int64 *)&v802) < 0
                  || v463 + 41 > (_DWORD *)((char *)v796 + HIDWORD(v795)) )
                {
                  goto LABEL_477;
                }
                v464 = v802;
                *v463 = 160;
                *v464 = *v434;
                v464[1] = v434[1];
                v464[2] = v434[2];
                v464[3] = v434[3];
                v464[4] = v434[4];
                v464[5] = v434[5];
                v464[6] = v434[6];
                v464[7] = v434[7];
                v464[8] = v434[8];
                v464[9] = v434[9];
              }
              else if ( (int)RtlUIntAdd(4u, 160, (int *)&v785) < 0
                     || (int)RtlUIntAdd(HIDWORD(v795), (int)v785, (int *)&v795 + 1) < 0 )
              {
                goto LABEL_477;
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
                      goto LABEL_503;
                  }
                  goto LABEL_477;
                }
LABEL_503:
                if ( (int)RtlULongLongAdd((unsigned __int64)v466, 4LL, (__int64 *)&v802) < 0
                  || v470 + 3 > (_DWORD *)((char *)v796 + HIDWORD(v795)) )
                {
                  goto LABEL_477;
                }
                v471 = v802;
                *v470 = 8;
                *v471 = *v437;
              }
              else if ( (int)RtlUIntAdd(4u, 8, (int *)&v785) < 0
                     || (int)RtlUIntAdd(HIDWORD(v795), (int)v785, (int *)&v795 + 1) < 0 )
              {
                goto LABEL_477;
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
                      goto LABEL_514;
                  }
                  goto LABEL_477;
                }
LABEL_514:
                if ( (int)RtlULongLongAdd((unsigned __int64)v473, 4LL, (__int64 *)&v802) < 0
                  || v477 + 3 > (_DWORD *)((char *)v796 + HIDWORD(v795)) )
                {
                  goto LABEL_477;
                }
                v478 = (SIZE_T *)v802;
                v479 = v792;
                *v477 = 8;
                *v478 = v479;
              }
              else if ( (int)RtlUIntAdd(4u, 8, (int *)&v785) < 0
                     || (int)RtlUIntAdd(HIDWORD(v795), (int)v785, (int *)&v795 + 1) < 0 )
              {
                goto LABEL_477;
              }
              LODWORD(v795) = v795 + 1;
              if ( (int)RtlUIntAdd(4u, 4, (int *)&v785) >= 0 )
              {
                LODWORD(v783) = (_DWORD)v785;
                if ( (int)RtlUIntAdd(v480, 8, (int *)&v785) >= 0 && (int)RtlUIntAdd(v481, (int)v785, (int *)&v783) >= 0 )
                {
                  v482 = 0LL;
                  v775 = v783;
                  v789 = 0LL;
                  v483 = 0LL;
                  v780 = 0LL;
                  LODWORD(v786) = 0;
                  v781 = 0LL;
                  v788 = 0LL;
                  v833 = 0LL;
                  v792 = __rdtsc();
                  v800 = 8;
                  v484 = RtlUIntAdd(8u, SHIDWORD(v795), (int *)&v800);
                  if ( v484 >= 0 )
                  {
                    v486 = (v800 + 7) & 0xFFFFFFF8;
                    if ( v486 < v800 )
                      goto LABEL_616;
                    v800 = (v800 + 7) & 0xFFFFFFF8;
                    v487 = v486;
                    v488 = GetProcessHeap();
                    v489 = (DirectUI *)HeapAlloc(v488, 8u, v487);
                    v794 = v489;
                    if ( !v489 )
                      goto LABEL_616;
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
                    goto LABEL_588;
                  if ( v482 )
                  {
                    v495 = v485;
                    v794 = (DirectUI *)v485;
                    if ( !v485 || (v801 = v485 + 8LL, (v797 = DirectUI::HAlloc((DirectUI *)v801)) == 0LL) )
                    {
                      v494 = -805306367;
                      goto LABEL_589;
                    }
                    v496 = 0;
                    v497 = 0LL;
                    LOBYTE(v782) = 0;
                    if ( v495 )
                    {
                      do
                        v496 ^= v482[v497++];
                      while ( v497 < v495 );
                      LOBYTE(v782) = v496;
                    }
                    v498 = (SIZE_T)v797;
                    pcchLength = (size_t)v797;
                    v831 = 0xC81ECB17B1B54A58uLL;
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
                      LODWORD(v783) = 0;
                      v505 = 56;
                      do
                      {
                        v506 = *v500++;
                        if ( v503 >= 4 )
                          v504 |= v506 << v505;
                        else
                          v501 |= v506 << (v505 - 32);
                        v505 -= 8;
                        v503 = v783 + 1;
                        LODWORD(v778) = v504;
                        LODWORD(dwBytes) = v501;
                        LODWORD(v783) = v503;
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
                          goto LABEL_550;
                        v501 = v501 >> (8 * (4 - v502)) << (8 * (4 - v502));
                      }
                      else
                      {
                        v499 = v508 >> (8 * (8 - v502)) << (8 * (8 - v502));
                      }
                      v498 = pcchLength;
                    }
LABEL_550:
                    if ( v495 >> 3 )
                    {
                      v512 = v500 + 2;
                      v513 = WORD2(v831);
                      v514 = v495 >> 3;
                      v515 = v778;
                      v516 = dwBytes;
                      LODWORD(v783) = WORD1(v831);
                      LODWORD(v785) = HIWORD(v831);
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
                        v525 = (__ROR4__(v524 ^ HIDWORD(v831), 7) + WORD1(v831) * __ROR4__(v524, 15)) ^ v523;
                        v526 = (v513 * __ROR4__(v525 - 1313519016, 9) - __ROR4__(v525, 10)) ^ v524 ^ HIDWORD(v831);
                        v527 = (__ROL4__(v526, 5) + HIWORD(v831) * __ROL4__(v513 ^ v526, 4)) ^ v525;
                        v528 = (HIDWORD(v831) - (v527 ^ 0xB1B54A58)) ^ v526;
                        v529 = (WORD1(v831) * (v528 - 19032) - (v528 >> 6)) ^ v527;
                        v530 = (19032 * (v513 ^ __ROR4__(v529, 15))) ^ v528;
                        v531 = (v513 * (HIWORD(v831) + __ROR4__(~v530, 3))) ^ v529;
                        v532 = (v531 - HIDWORD(v831) - 19032) ^ v530;
                        v533 = (v783 * ((unsigned int)v785 ^ v532)) ^ __ROR4__(v532, 10) ^ v531;
                        v534 = __ROR4__(v533, 3) ^ (v513 * __ROL4__(v533 ^ 0x4A58, 6)) ^ v532;
                        v535 = (19032 * (__ROR4__(v534, 15) - HIWORD(v831))) ^ v533;
                        v536 = (v535 >> 15) ^ (19032 * __ROL4__(v535 - v513, 3)) ^ (v535 >> 1) ^ (19032
                                                                                                * (HIWORD(v831) ^ v535)) ^ v534;
                        v537 = (WORD1(v831) * (v536 - v513) - (v536 >> 13)) ^ v535;
                        v538 = __ROR4__(v537, 11) ^ (v513 * __ROR4__(-1313519016 - v537, 9)) ^ v536;
                        v539 = (v538 + 1313519016 - HIWORD(v831)) ^ v537;
                        v540 = (19032 * (v783 ^ v539) - __ROR4__(v539, 7)) ^ v538;
                        v541 = (WORD1(v831) * __ROL4__(HIWORD(v831) ^ v540, 4) - __ROR4__(v540, 16)) ^ v539;
                        v542 = (__ROR4__(v541, 4) + v513 * __ROR4__(-1313519016 - v541, 10)) ^ v540;
                        v543 = __ROR4__(v542, 9) ^ (HIWORD(v831) * __ROR4__(v542 + 1313519016, 4)) ^ v541;
                        v544 = (19032 * __ROL4__(v543 ^ HIDWORD(v831), 8) - __ROL4__(v543, 2)) ^ v542;
                        v545 = (WORD1(v831) * __ROR4__(HIDWORD(v831) - v544, 11) - __ROR4__(v544, 12)) ^ v543;
                        v546 = (v545 >> 8) ^ (v513 * (WORD1(v831) ^ v545)) ^ v544;
                        v547 = v546 ^ HIDWORD(v831) ^ v545 ^ 0xB1B54A58;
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
                      v496 = v782;
                      v1 = 0;
                      v4 = v776;
                      v483 = 0LL;
                      v482 = (unsigned __int8 *)v789;
                      v495 = (unsigned __int64)v794;
                    }
                    *(_QWORD *)((char *)v797 + v495) = v496;
                    v556 = v801;
                    v829 = 8LL;
                    v828 = 160LL;
                    v557 = GetProcessHeap();
                    v558 = HeapAlloc(v557, 8u, 0x30uLL);
                    v559 = v558;
                    if ( v558 )
                    {
                      *v558 = v556;
                      v561 = GetProcessHeap();
                      v562 = HeapAlloc(v561, 8u, v556);
                      if ( !v562 )
                        goto LABEL_559;
                      *((_QWORD *)v559 + 1) = v562;
                      memcpy_0(v562, v797, v556);
                      v559[4] = 160;
                      v563 = GetProcessHeap();
                      v564 = HeapAlloc(v563, 8u, 0xA0uLL);
                      if ( !v564 )
                        goto LABEL_559;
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
LABEL_559:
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
                      goto LABEL_588;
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
                              LODWORD(v783) = dwBytes;
                              v576 = dwBytes;
                              v577 = GetProcessHeap();
                              v578 = HeapAlloc(v577, 8u, v576);
                              v579 = v578;
                              if ( !v578 )
                                goto LABEL_643;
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
                                          v780 = v579;
                                          v582 = v783;
                                          LODWORD(v786) = v783;
                                          goto LABEL_584;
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
LABEL_584:
                    v494 = v573 | 0x10000000;
                    if ( v494 < 0 )
                      goto LABEL_588;
                    v805 = 8;
                    v584 = RtlUIntAdd(8u, v775, (int *)&v805);
                    v494 = v587 | v584;
                    if ( (v587 | v584) >= 0 )
                    {
                      v588 = (v805 + 7) & 0xFFFFFFF8;
                      if ( v588 >= v805 )
                      {
                        v809 = (v805 + 7) & 0xFFFFFFF8;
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
                                    v780 = v612;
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
                                          goto LABEL_641;
                                        v494 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                                        if ( v494 < 0 )
                                          goto LABEL_641;
                                        v494 = RtlUIntAdd(dwBytes, (int)v785, (int *)&dwBytes);
                                        if ( v494 < 0 )
                                          goto LABEL_641;
                                        v494 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                                        if ( v494 < 0 )
                                          goto LABEL_641;
                                        v494 = RtlUIntAdd(dwBytes, v617, (int *)&dwBytes);
                                        if ( v494 < 0 )
                                          goto LABEL_641;
                                        v618 = dwBytes;
                                        if ( (unsigned int)dwBytes > 0x400000 )
                                        {
                                          v494 = -2147418113;
                                          break;
                                        }
                                        goto LABEL_642;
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
LABEL_588:
                      if ( !v482 )
                      {
LABEL_590:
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
                        v597 = v780;
                        if ( v780 )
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
                        v609 = v833;
                        if ( v833 )
                        {
                          v610 = GetProcessHeap();
                          HeapFree(v610, 0, v609);
                        }
                        if ( v494 >= 0 && LODWORD(v811[0]) && v811[1] )
                          RtlULongLongAdd((unsigned __int64)v811[1], 4LL, (__int64 *)&v794);
                        goto LABEL_616;
                      }
LABEL_589:
                      v589 = GetProcessHeap();
                      HeapFree(v589, 0, v482);
                      goto LABEL_590;
                    }
LABEL_641:
                    v618 = 0;
                    LODWORD(dwBytes) = 0;
                    if ( v494 < 0 )
                      goto LABEL_588;
LABEL_642:
                    v784 = v482;
                    v619 = v586;
                    v831 = (SIZE_T)v483;
                    lpMem = v586;
                    v620 = v618;
                    v621 = GetProcessHeap();
                    v622 = HeapAlloc(v621, 8u, v620);
                    pcchLength = (size_t)v622;
                    v623 = v622;
                    if ( !v622 )
                    {
LABEL_643:
                      v494 = -805306345;
                      goto LABEL_588;
                    }
                    if ( !v619 )
                    {
                      v494 = -2147024809;
                      v781 = v622;
LABEL_653:
                      v780 = lpMem;
                      goto LABEL_588;
                    }
                    v819 = v786;
                    v820 = dwBytes;
                    v818[0] = v619;
                    v818[1] = v622;
                    v821 = 0;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule) )
                    {
                      ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation");
                      if ( ProcAddress )
                      {
                        v628 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v818);
                        v625 = dwBytes;
                        v494 = v628 | 0x10000000;
                        if ( v628 >= 0 )
                        {
                          v625 = v820;
                          v629 = v623;
                          v630 = lpMem;
                          v631 = v482;
                          LODWORD(dwBytes) = v820;
                          v632 = v483;
LABEL_663:
                          v775 = 0;
                          v785 = v629;
                          if ( v625 < 4 )
                          {
                            v483 = v632;
LABEL_665:
                            v780 = v630;
                            v494 = -805306306;
                            v781 = v629;
                            v482 = v631;
                            goto LABEL_588;
                          }
                          LODWORD(v778) = *v629;
                          v633 = RtlULongLongAdd((unsigned __int64)v629, 4LL, (__int64 *)&v785);
                          v483 = (DirectUI *)v831;
                          v635 = v634;
                          v780 = v634;
                          v636 = v633;
                          Size = v831;
                          v482 = v637;
                          v781 = v638;
                          v789 = v637;
                          if ( v633 < 0 )
                            goto LABEL_705;
                          v639 = RtlUIntAdd(0, 4, (int *)&v775);
                          v781 = v629;
                          Size = (SIZE_T)v483;
                          v636 = v639;
                          v780 = v635;
                          v789 = v640;
                          if ( v639 < 0 )
                            goto LABEL_705;
                          if ( (unsigned int)dwBytes - v775 < (unsigned int)v778 )
                          {
LABEL_669:
                            v494 = -805306306;
                            v781 = v629;
                            v780 = v630;
                            goto LABEL_588;
                          }
                          v794 = (DirectUI *)v785;
                          v792 = (unsigned int)v778;
                          v641 = RtlULongLongAdd((unsigned __int64)v785, (unsigned int)v778, (__int64 *)&v785);
                          v781 = v642;
                          v636 = v641;
                          v780 = v635;
                          Size = (SIZE_T)v483;
                          v789 = v643;
                          if ( v641 < 0 )
                            goto LABEL_705;
                          v644 = RtlUIntAdd(v775, v778, (int *)&v775);
                          v781 = v629;
                          Size = (SIZE_T)v483;
                          v636 = v644;
                          v780 = v635;
                          v789 = v645;
                          if ( v644 < 0 )
                            goto LABEL_705;
                          if ( (unsigned int)dwBytes - v775 < 4 )
                            goto LABEL_669;
                          LODWORD(v786) = *(_DWORD *)v785;
                          v646 = RtlULongLongAdd((unsigned __int64)v785, 4LL, (__int64 *)&v785);
                          v781 = v647;
                          v636 = v646;
                          v780 = v635;
                          Size = (SIZE_T)v483;
                          v789 = v648;
                          if ( v646 < 0 )
                            goto LABEL_705;
                          v649 = RtlUIntAdd(v775, 4, (int *)&v775);
                          v781 = v629;
                          Size = (SIZE_T)v483;
                          v636 = v649;
                          v780 = v635;
                          v789 = v650;
                          if ( v649 < 0 )
                            goto LABEL_705;
                          if ( (unsigned int)dwBytes - v775 < (unsigned int)v786 )
                            goto LABEL_669;
                          v801 = (SIZE_T)v785;
                          v651 = RtlULongLongAdd((unsigned __int64)v785, (unsigned int)v786, (__int64 *)&v785);
                          v781 = v652;
                          v636 = v651;
                          v780 = v635;
                          Size = (SIZE_T)v483;
                          v789 = v653;
                          if ( v651 < 0 )
                            goto LABEL_705;
                          v654 = RtlUIntAdd(v775, v786, (int *)&v775);
                          v781 = v629;
                          Size = (SIZE_T)v483;
                          v636 = v654;
                          v780 = v635;
                          v789 = v655;
                          if ( v654 < 0 )
                            goto LABEL_705;
                          if ( (unsigned int)dwBytes - v775 < 4 )
                            goto LABEL_669;
                          LODWORD(v783) = *(_DWORD *)v785;
                          v656 = RtlULongLongAdd((unsigned __int64)v785, 4LL, (__int64 *)&v785);
                          v781 = v657;
                          v636 = v656;
                          v780 = v635;
                          Size = (SIZE_T)v483;
                          v789 = v658;
                          if ( v656 < 0 )
                            goto LABEL_705;
                          v659 = RtlUIntAdd(v775, 4, (int *)&v775);
                          v781 = v629;
                          Size = (SIZE_T)v483;
                          v636 = v659;
                          v780 = v635;
                          v789 = v660;
                          if ( v659 < 0 )
                            goto LABEL_705;
                          if ( (unsigned int)dwBytes - v775 < (unsigned int)v783 )
                            goto LABEL_669;
                          v661 = RtlUIntAdd(v775, v783, (int *)&v775);
                          v781 = v629;
                          v662 = v483;
                          Size = (SIZE_T)v483;
                          v636 = v661;
                          v780 = v635;
                          v789 = v631;
                          if ( v661 < 0 )
                          {
LABEL_705:
                            v682 = 0LL;
                            goto LABEL_706;
                          }
                          if ( (_DWORD)dwBytes != v775 )
                            goto LABEL_669;
                          v663 = (unsigned int)v786;
                          v664 = v778;
                          v665 = (unsigned int)v783;
                          if ( (unsigned int)(v783 + v786 + v778) + 12LL != (unsigned int)dwBytes )
                          {
                            v483 = v662;
                            goto LABEL_665;
                          }
                          v666 = GetProcessHeap();
                          v667 = HeapAlloc(v666, 8u, 0x30uLL);
                          v783 = (SIZE_T)v667;
                          v668 = v667;
                          if ( !v667 )
                          {
                            v494 = -805306345;
                            v483 = (DirectUI *)v831;
                            v482 = (unsigned __int8 *)v784;
                            v781 = (LPVOID)pcchLength;
                            v780 = lpMem;
                            goto LABEL_588;
                          }
                          if ( v794 )
                          {
                            *(_DWORD *)v667 = v664;
                            v669 = GetProcessHeap();
                            v670 = v792;
                            v671 = HeapAlloc(v669, 8u, v792);
                            if ( !v671 )
                              goto LABEL_698;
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
LABEL_696:
                            if ( v785 )
                            {
                              *((_DWORD *)v668 + 8) = v665;
                              v675 = GetProcessHeap();
                              v676 = HeapAlloc(v675, 8u, v665);
                              if ( !v676 )
                                goto LABEL_698;
                              v668[5] = v676;
                              memcpy_0(v676, v785, v665);
                            }
                            else
                            {
                              *((_DWORD *)v668 + 8) = 0;
                              v668[5] = 0LL;
                            }
                            v483 = (DirectUI *)v831;
                            v636 = 0;
                            v482 = (unsigned __int8 *)v784;
                            v788 = v668;
                            v781 = (LPVOID)pcchLength;
                            v635 = lpMem;
                            v780 = lpMem;
                            Size = v831;
                            v789 = v784;
                            v682 = (unsigned int *)v788;
                            goto LABEL_706;
                          }
                          *((_DWORD *)v668 + 4) = v663;
                          v673 = GetProcessHeap();
                          v674 = HeapAlloc(v673, 8u, v663);
                          if ( v674 )
                          {
                            v668[3] = v674;
                            memcpy_0(v674, v672, v663);
                            goto LABEL_696;
                          }
LABEL_698:
                          v636 = -1073741801;
                          v483 = (DirectUI *)v831;
                          v482 = (unsigned __int8 *)v784;
                          v781 = (LPVOID)pcchLength;
                          v635 = lpMem;
                          v780 = lpMem;
                          Size = v831;
                          v789 = v784;
                          v677 = v783;
                          v788 = 0LL;
                          v792 = *(_QWORD *)(v783 + 8);
                          if ( v792 )
                          {
                            v678 = GetProcessHeap();
                            HeapFree(v678, 0, (LPVOID)v792);
                            v677 = v783;
                            *(_QWORD *)(v783 + 8) = 0LL;
                          }
                          v792 = *(_QWORD *)(v677 + 24);
                          if ( v792 )
                          {
                            v679 = GetProcessHeap();
                            HeapFree(v679, 0, (LPVOID)v792);
                            v677 = v783;
                            *(_QWORD *)(v783 + 24) = 0LL;
                          }
                          v792 = *(_QWORD *)(v677 + 40);
                          if ( v792 )
                          {
                            v680 = GetProcessHeap();
                            HeapFree(v680, 0, (LPVOID)v792);
                            *(_QWORD *)(v783 + 40) = 0LL;
                          }
                          v681 = GetProcessHeap();
                          HeapFree(v681, 0, (LPVOID)v783);
                          v801 = (SIZE_T)v781;
                          v794 = (DirectUI *)v635;
                          LODWORD(v785) = -1073741801;
                          v788 = 0LL;
                          v682 = 0LL;
                          v780 = v635;
                          Size = (SIZE_T)v483;
                          v789 = v482;
LABEL_706:
                          v494 = v636 | 0x10000000;
                          if ( v494 < 0 )
                            goto LABEL_588;
                          if ( !v682 || (v803 = (LPVOID)*((_QWORD *)v682 + 1)) == 0LL || !*v682 )
                          {
                            v494 = -805306355;
                            goto LABEL_588;
                          }
                          lpMem = (LPVOID)(*v682 - 8LL);
                          v683 = (char)lpMem;
                          v794 = (DirectUI *)DirectUI::HAlloc((DirectUI *)lpMem);
                          v684 = v794;
                          if ( !v794 )
                            goto LABEL_737;
                          v685 = (size_t)v803;
                          v686 = v683;
                          v833 = (LPVOID)0x7F1137FAB69605ELL;
                          v687 = 0;
                          LOBYTE(v782) = 0;
                          v688 = (SIZE_T)v794;
                          pcchLength = (size_t)v803;
                          v689 = 0;
                          v690 = v686 & 7;
                          if ( v690 )
                          {
                            v691 = 0;
                            LODWORD(v783) = 0;
                            v692 = 0;
                            v693 = 56;
                            v694 = (unsigned __int8 *)pcchLength;
                            do
                            {
                              v695 = *v694++;
                              if ( v691 >= 4 )
                                v692 |= v695 << v693;
                              else
                                v689 |= v695 << (v693 - 32);
                              v693 -= 8;
                              v691 = v783 + 1;
                              LODWORD(v783) = v691;
                            }
                            while ( (int)v691 < v690 );
                            LODWORD(dwBytes) = v689;
                            v696 = v692 ^ 0x699A899C;
                            v798 = v692;
                            v684 = v794;
                            v689 ^= 0x92F65A5u;
                            v1 = 0;
                            pcchLength = (size_t)v694;
                            v697 = v689;
                            v698 = 0;
                            v699 = v696;
                            v780 = v635;
                            Size = (SIZE_T)v483;
                            v789 = v482;
                            v700 = v794;
                            do
                            {
                              v792 = (SIZE_T)(v700 + 1);
                              if ( v698 >= 4 )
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
                              ++v698;
                              v700 = (_BYTE *)v792;
                            }
                            while ( (int)v698 < v690 );
                            v687 = v782;
                            v688 = v792;
                            v635 = v780;
                            if ( (unsigned int)v690 > 4 )
                            {
                              LODWORD(v786) = v696 >> (8 * (8 - v690)) << (8 * (8 - v690));
LABEL_728:
                              v685 = pcchLength;
                              goto LABEL_729;
                            }
                            LODWORD(v786) = 0;
                            if ( (unsigned int)v690 >= 4 )
                              goto LABEL_728;
                            v685 = pcchLength;
                            v689 = v689 >> (8 * (4 - v690)) << (8 * (4 - v690));
                          }
                          else
                          {
                            LODWORD(dwBytes) = 0;
                            LODWORD(v786) = 0;
                          }
LABEL_729:
                          v792 = (unsigned __int64)lpMem >> 3;
                          if ( (unsigned __int64)lpMem >> 3 )
                          {
                            v702 = HIDWORD(v833);
                            v703 = (_BYTE *)(v688 + 7);
                            v704 = v786;
                            v705 = (unsigned __int8 *)(v685 + 2);
                            v706 = dwBytes;
                            v707 = v792;
                            LODWORD(v778) = 24670;
                            v708 = WORD2(v833);
                            do
                            {
                              v709 = *(v705 - 1) | (*(v705 - 2) << 8);
                              v710 = v705[2] << 8;
                              v711 = *v705;
                              v705 += 8;
                              v712 = *(v705 - 7) | ((v711 | (v709 << 8)) << 8);
                              v713 = v712 ^ v689;
                              v714 = *(v705 - 3) | ((*(v705 - 4) | ((*(v705 - 5) | v710) << 8)) << 8);
                              v715 = v702 ^ v713 ^ v714 ^ v704 ^ 0xAB69605E;
                              v716 = (__ROL4__(v715, 10) + v708 * __ROL4__(v715 + 1419157410, 5)) ^ v713;
                              v717 = (WORD1(v833) * __ROR4__(v716 + v702, 9) - __ROL4__(v716, 2)) ^ v715;
                              v718 = (v778 * (v717 - v708) - (v717 >> 13)) ^ v716;
                              v719 = (HIWORD(v833) * __ROL4__(WORD1(v833) ^ v718, 6) - __ROL4__(v718, 2)) ^ v717;
                              v720 = (v702 - (v719 ^ 0xAB69605E)) ^ v718;
                              v721 = (WORD1(v833) * (v708 ^ v720)) ^ __ROR4__(v720, 6) ^ v719;
                              v722 = (__ROL4__(v721, 2) + v778 * __ROR4__(v721 + v702, 15)) ^ v720;
                              v723 = (HIWORD(v833) * __ROR4__(v722 + 1419157410, 14) - __ROL4__(v722, 8)) ^ v721;
                              v724 = __ROR4__(v723, 10) ^ (v708 * __ROR4__(v723 ^ 0xAB69605E, 12)) ^ v722;
                              v725 = (v724 >> 10) ^ (WORD1(v833) * (v724 ^ HIWORD(v833))) ^ v723;
                              v726 = (HIWORD(v833) * (v778 + __ROR4__(~v725, 5))) ^ v724;
                              v727 = v725 ^ (v726 - HIWORD(v833)) ^ 0xAB69605E;
                              v728 = ((v727 >> 2) + v708 * __ROL4__(HIWORD(v833) ^ v727, 2)) ^ v726;
                              v729 = (__ROL4__(v728, 7) + WORD1(v833) * __ROR4__(v728 - v702, 6)) ^ v727;
                              v730 = (v778 * (v708 ^ v729) + __ROR4__(v729, 9)) ^ v728;
                              v731 = (__ROL4__(v730, 7) + HIWORD(v833) * __ROL4__(WORD1(v833) ^ v730, 5)) ^ v729;
                              v732 = v702 ^ v731 ^ v730 ^ 0xAB69605E;
                              v733 = (v708 * (__ROR4__(v732, 3) - WORD1(v833))) ^ v731;
                              v734 = (v778 * __ROR4__(v733 - v702, 1) - __ROR4__(v733, 6)) ^ v732;
                              v735 = (__ROL4__(v734, 14) + HIWORD(v833) * __ROL4__(v734 - 1419157410, 3)) ^ v733;
                              v736 = (v708 * __ROL4__(v735 - 1419157410, 15) - __ROR4__(v735, 14)) ^ v734;
                              v737 = (v736 >> 3) ^ (WORD1(v833) * (v778 ^ v736)) ^ v735;
                              v738 = v798 ^ v737;
                              v798 = v714;
                              v739 = v706 ^ __ROL4__(v737, 2) ^ (v778 * __ROL4__(v702 ^ v737, 4));
                              v706 = v712;
                              v740 = v739 ^ v736;
                              *(v703 - 4) = v740;
                              *v703 = v738;
                              v703 += 8;
                              v741 = __ROR4__(v740, 8);
                              *(v703 - 13) = v741;
                              v742 = __ROR4__(v738, 8);
                              *(v703 - 9) = v742;
                              v743 = __ROR4__(v741, 8);
                              *(v703 - 14) = v743;
                              v744 = __ROR4__(v742, 8);
                              *(v703 - 10) = v744;
                              v745 = __ROR4__(v743, 8);
                              v746 = __ROR4__(v744, 8);
                              *(v703 - 15) = v745;
                              *(v703 - 11) = v746;
                              v704 = __ROR4__(v746, 8);
                              v689 = __ROR4__(v745, 8);
                              --v707;
                            }
                            while ( v707 );
                            v687 = v782;
                            v1 = 0;
                            v4 = v776;
                            v483 = (DirectUI *)Size;
                            v482 = (unsigned __int8 *)v789;
                            v635 = v780;
                            v684 = v794;
                          }
                          v747 = 0LL;
                          if ( lpMem )
                          {
                            do
                              v687 ^= *((_BYTE *)v684 + v747++);
                            while ( v747 < (unsigned __int64)lpMem );
                          }
                          v748 = v788;
                          v749 = v781;
                          v801 = (SIZE_T)v781;
                          v780 = v635;
                          if ( v687 != *(_QWORD *)((char *)v803 + (_QWORD)lpMem) )
                          {
                            DirectUI::HFree(v684, v803);
LABEL_737:
                            v494 = -805306367;
                            v833 = 0LL;
                            goto LABEL_588;
                          }
                          LODWORD(v778) = 0;
                          v784 = v684;
                          if ( (unsigned int)lpMem >= 4 )
                          {
                            LODWORD(v783) = *(_DWORD *)v684;
                            v750 = RtlULongLongAdd((unsigned __int64)v684, 4LL, (__int64 *)&v784);
                            v833 = v751;
                            v752 = v750;
                            v788 = v753;
                            v781 = v754;
                            v780 = v635;
                            if ( v750 < 0 )
                              goto LABEL_779;
                            v755 = RtlUIntAdd(0, 4, (int *)&v778);
                            v833 = v684;
                            v752 = v755;
                            v788 = v748;
                            v781 = v749;
                            v780 = v635;
                            if ( v755 < 0 )
                              goto LABEL_779;
                            if ( (unsigned int)((_DWORD)lpMem - v778) >= 4 )
                            {
                              LODWORD(v786) = *(_DWORD *)v784;
                              v756 = RtlULongLongAdd((unsigned __int64)v784, 4LL, (__int64 *)&v784);
                              v833 = v757;
                              v752 = v756;
                              v788 = v758;
                              v781 = v759;
                              v780 = v635;
                              if ( v756 < 0 )
                                goto LABEL_779;
                              v760 = RtlUIntAdd(v778, 4, (int *)&v778);
                              v833 = v684;
                              v752 = v760;
                              v788 = v748;
                              v781 = v749;
                              v780 = v635;
                              if ( v760 < 0 )
                                goto LABEL_779;
                              if ( (int)lpMem - (int)v778 >= (unsigned int)v786 )
                              {
                                v761 = RtlUIntAdd(v778, v786, (int *)&v778);
                                v833 = v684;
                                v752 = v761;
                                v788 = v748;
                                v781 = v749;
                                v780 = v635;
                                if ( v761 < 0 )
                                  goto LABEL_779;
                                Size = (unsigned int)v786;
                                if ( (char *)v684 + (unsigned int)lpMem >= (char *)v784 + (unsigned int)v786
                                  && (unsigned __int64)v684
                                   + (unsigned int)lpMem
                                   - (unsigned __int64)(unsigned int)v786
                                   - (_QWORD)v784 < 8 )
                                {
                                  v798 = 0;
                                  v762 = 0LL;
                                  v803 = 0LL;
                                  v752 = 0;
                                  v833 = v684;
                                  v788 = v748;
                                  v781 = v749;
                                  v780 = v635;
                                  if ( !v784 )
                                    goto LABEL_766;
                                  v797 = v784;
                                  v752 = RtlULongLongAdd((unsigned __int64)v784, Size, (__int64 *)&lpMem);
                                  v833 = v766;
                                  v788 = v764;
                                  v781 = v765;
                                  v780 = v635;
                                  if ( v752 >= 0 )
                                  {
                                    v833 = v766;
                                    v788 = v764;
                                    v781 = v765;
                                    v780 = v635;
                                    if ( v763 < (unsigned __int64)lpMem )
                                    {
                                      v788 = v764;
                                      v767 = v766;
                                      v833 = v766;
                                      v781 = (LPVOID)v801;
                                      v780 = v635;
                                      while ( 1 )
                                      {
                                        v752 = RtlULongLongAdd(v763, 4LL, (__int64 *)&v792);
                                        if ( v752 < 0 )
                                          break;
                                        if ( v792 > v769 )
                                          goto LABEL_762;
                                        v752 = RtlUIntAdd(4u, *v768, (int *)&v785);
                                        if ( v752 < 0 )
                                          goto LABEL_779;
                                        v752 = RtlULongLongAdd(
                                                 (unsigned __int64)v797,
                                                 (unsigned int)v785,
                                                 (__int64 *)&v807);
                                        v833 = v767;
                                        v788 = v771;
                                        v781 = v770;
                                        v780 = v635;
                                        if ( v752 < 0 )
                                          goto LABEL_779;
                                        v763 = (unsigned __int64)v807;
                                        v797 = v807;
                                        v833 = v767;
                                        v788 = v771;
                                        v781 = v770;
                                        v780 = v635;
                                        if ( v807 > v772 )
                                          goto LABEL_762;
                                        ++v798;
                                        if ( v807 >= v772 )
                                        {
                                          v833 = v767;
                                          v788 = v771;
                                          v781 = v770;
                                          v780 = v635;
                                          goto LABEL_764;
                                        }
                                      }
LABEL_774:
                                      if ( v752 < 0 || (_DWORD)v783 == LODWORD(v811[0]) )
                                        goto LABEL_779;
                                      goto LABEL_778;
                                    }
                                    v772 = lpMem;
LABEL_764:
                                    if ( (LPVOID)v763 == v772 )
                                    {
                                      v762 = 0LL;
LABEL_766:
                                      if ( (_DWORD)v786 )
                                      {
                                        v773 = GetProcessHeap();
                                        v774 = Size;
                                        v803 = HeapAlloc(v773, 8u, Size);
                                        v762 = v803;
                                        if ( !v803 )
                                        {
                                          v752 = -1073741801;
                                          goto LABEL_779;
                                        }
                                        v752 = 0;
                                      }
                                      else
                                      {
                                        v774 = Size;
                                      }
                                      if ( v784 )
                                      {
                                        memcpy_0(v762, v784, v774);
                                        v762 = v803;
                                      }
                                      LODWORD(v811[0]) = v798;
                                      v811[1] = v762;
                                      goto LABEL_774;
                                    }
LABEL_762:
                                    v752 = -1073741811;
                                  }
LABEL_779:
                                  v494 = v752 | 0x10000000;
                                  goto LABEL_588;
                                }
                              }
                            }
                          }
                          v780 = v635;
                          v781 = v749;
                          v788 = v748;
                          v833 = v684;
LABEL_778:
                          v752 = -1073741762;
                          goto LABEL_779;
                        }
                      }
                      else
                      {
                        LastError = GetLastError();
                        v494 = LastError;
                        if ( LastError > 0 )
                          v494 = (unsigned __int16)LastError | 0x80070000;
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
                      goto LABEL_653;
                    }
                    v630 = lpMem;
                    v629 = v623;
                    v780 = lpMem;
                    v632 = v483;
                    v631 = v482;
                    if ( v494 < 0 )
                      goto LABEL_588;
                    goto LABEL_663;
                  }
LABEL_616:
                  v431 = (void *)v832;
                  v430 = v787;
                  goto LABEL_479;
                }
              }
LABEL_477:
              v431 = v437;
              goto LABEL_478;
            }
            if ( !v804[1] )
            {
LABEL_394:
              v4 = -1073741811;
              goto LABEL_234;
            }
            v389 = v804[1];
            pcchLength = (size_t)v804[1];
            LODWORD(v776) = RtlULongLongAdd((unsigned __int64)v804[1], 4LL, (__int64 *)&pcchLength);
            v4 = v776;
            if ( (int)v776 < 0 )
              goto LABEL_450;
            v391 = (int *)pcchLength;
            if ( !*v389 )
              v391 = 0LL;
            if ( *v389 == (_DWORD)v390 )
            {
              v4 = *v391;
              LODWORD(v776) = v4;
              if ( v4 == -805306333 )
              {
                v392 = -2147024774;
              }
              else
              {
                v392 = v4;
                if ( v4 != -2147024774 && v4 < 0 )
                  goto LABEL_450;
              }
              if ( LODWORD(v804[0]) != 6 )
                goto LABEL_233;
              if ( !v804[1] )
                goto LABEL_394;
              pcchLength = (size_t)v804[1];
              LODWORD(v776) = RtlULongLongAdd((unsigned __int64)v804[1], v390, (__int64 *)&pcchLength);
              v4 = v776;
              if ( (int)v776 < 0 )
                goto LABEL_450;
              LODWORD(v776) = RtlULongLongAdd(pcchLength, v393, (__int64 *)&pcchLength);
              v4 = v776;
              if ( (int)v776 < 0 )
                goto LABEL_450;
              LODWORD(v776) = RtlULongLongAdd(pcchLength, v394, (__int64 *)&pcchLength);
              v4 = v776;
              if ( (int)v776 < 0 )
                goto LABEL_450;
              v397 = (SIZE_T *)pcchLength;
              if ( !v395 )
                v397 = 0LL;
              if ( v395 == 8 )
              {
                v792 = *v397;
                if ( v804[1] )
                {
                  v398 = v804[1];
                  v784 = v804[1];
                  while ( 1 )
                  {
                    LODWORD(v776) = RtlULongLongAdd((unsigned __int64)v398, v396, (__int64 *)&v784);
                    v4 = v776;
                    if ( (int)v776 < 0 )
                      goto LABEL_450;
                    LODWORD(v776) = RtlULongLongAdd((unsigned __int64)v784, v399, (__int64 *)&v784);
                    v4 = v776;
                    if ( (int)v776 < 0 )
                      goto LABEL_450;
                    v398 = v784;
                    if ( (unsigned int)(v400 + 1) >= 2 )
                    {
                      LODWORD(v776) = RtlULongLongAdd((unsigned __int64)v784, v396, (__int64 *)&v784);
                      v4 = v776;
                      if ( (int)v776 < 0 )
                        goto LABEL_450;
                      v403 = v784;
                      if ( !v401 )
                        v403 = 0LL;
                      if ( v401 != (_DWORD)v402 )
                        goto LABEL_399;
                      LODWORD(v785) = *v403;
                      if ( !v804[1] )
                        goto LABEL_394;
                      v404 = v804[1];
                      v784 = v804[1];
                      while ( 1 )
                      {
                        LODWORD(v776) = RtlULongLongAdd((unsigned __int64)v404, v402, (__int64 *)&v784);
                        v4 = v776;
                        if ( (int)v776 < 0 )
                          goto LABEL_450;
                        LODWORD(v776) = RtlULongLongAdd((unsigned __int64)v784, v405, (__int64 *)&v784);
                        v4 = v776;
                        if ( (int)v776 < 0 )
                          goto LABEL_450;
                        v404 = v784;
                        if ( (unsigned int)(v406 + 1) >= 3 )
                        {
                          LODWORD(v776) = RtlULongLongAdd((unsigned __int64)v784, v402, (__int64 *)&v784);
                          v4 = v776;
                          if ( (int)v776 >= 0 )
                          {
                            v407 = (unsigned int *)v804[1];
                            v784 = v804[1];
                            while ( 1 )
                            {
                              v408 = *v407;
                              LODWORD(v776) = RtlULongLongAdd((unsigned __int64)v407, 4LL, (__int64 *)&v784);
                              v4 = v776;
                              if ( (int)v776 < 0 )
                                break;
                              LODWORD(v776) = RtlULongLongAdd((unsigned __int64)v784, v408, (__int64 *)&v784);
                              v4 = v776;
                              if ( (int)v776 < 0 )
                                break;
                              v407 = (unsigned int *)v784;
                              if ( (unsigned int)(v409 + 1) >= 4 )
                              {
                                LODWORD(v776) = RtlULongLongAdd((unsigned __int64)v784, 4LL, (__int64 *)&v784);
                                v4 = v776;
                                if ( (int)v776 < 0 )
                                  goto LABEL_450;
                                v411 = (unsigned int *)v784;
                                if ( !v410 )
                                  v411 = 0LL;
                                if ( v410 == 4 )
                                {
                                  v412 = (unsigned int *)v804[1];
                                  v413 = *v411;
                                  v784 = v804[1];
                                  while ( 1 )
                                  {
                                    v414 = *v412;
                                    LODWORD(v776) = RtlULongLongAdd((unsigned __int64)v412, 4LL, (__int64 *)&v784);
                                    v4 = v776;
                                    if ( (int)v776 < 0 )
                                      goto LABEL_450;
                                    LODWORD(v776) = RtlULongLongAdd((unsigned __int64)v784, v414, (__int64 *)&v784);
                                    v4 = v776;
                                    if ( (int)v776 < 0 )
                                      goto LABEL_450;
                                    v412 = (unsigned int *)v784;
                                    if ( (unsigned int)(v415 + 1) >= 5 )
                                    {
                                      v416 = RtlULongLongAdd((unsigned __int64)v784, 4LL, (__int64 *)&v784);
                                      LODWORD(v776) = v416;
                                      v4 = v416;
                                      if ( v416 < 0 )
                                      {
                                        LODWORD(v776) = v416;
                                        goto LABEL_450;
                                      }
                                      v420 = (unsigned int *)v784;
                                      if ( !v417 )
                                        v420 = 0LL;
                                      if ( v417 == 4 )
                                      {
                                        if ( v807 != (void *)v792 )
                                          goto LABEL_233;
                                        v421 = *v420;
                                        v808 = (int)v785;
                                        v775 = v421;
                                        if ( v413 > 4 || (unsigned int)v418 > 4 )
                                        {
                                          v4 = -2147024774;
                                          v2 = v421;
                                          LODWORD(v776) = -2147024774;
                                        }
                                        else
                                        {
                                          memcpy_0(v814, v419, v418);
                                          v2 = v775;
                                          if ( v392 )
                                          {
                                            v4 = v392;
                                            LODWORD(v776) = v392;
                                          }
                                        }
                                        goto LABEL_451;
                                      }
                                      goto LABEL_399;
                                    }
                                  }
                                }
                                goto LABEL_399;
                              }
                            }
                          }
                          goto LABEL_450;
                        }
                      }
                    }
                  }
                }
                goto LABEL_394;
              }
            }
LABEL_399:
            v4 = -1073741789;
            goto LABEL_234;
          }
          v102 = 0;
          v103 = 0LL;
          LOBYTE(v782) = 0;
          if ( v101 )
          {
            do
              v102 ^= v90[v103++];
            while ( v103 < v101 );
            LOBYTE(v782) = v102;
          }
          v104 = (size_t)v784;
          pcchLength = (size_t)v784;
          v832 = 0xC81ECB17B1B54A58uLL;
          v105 = -1;
          LODWORD(dwBytes) = 0;
          LODWORD(v776) = 0;
          v106 = v90;
          v107 = 0;
          v108 = v101 & 7;
          if ( (v101 & 7) != 0 )
          {
            v109 = 0;
            v110 = 0;
            LODWORD(v783) = 0;
            v111 = 56;
            do
            {
              v112 = *v106++;
              if ( v109 >= 4 )
                v110 |= v112 << v111;
              else
                v107 |= v112 << (v111 - 32);
              v111 -= 8;
              v109 = v783 + 1;
              LODWORD(dwBytes) = v110;
              LODWORD(v776) = v107;
              LODWORD(v783) = v109;
            }
            while ( (int)v109 < (int)v108 );
            v107 ^= 0xB17A307A;
            v113 = (_BYTE *)pcchLength;
            v114 = v110 ^ 0x42F6B18D;
            v115 = v114;
            v788 = v90;
            v116 = v107;
            v117 = 0;
            do
            {
              pcchLength = (size_t)(v113 + 1);
              if ( v117 >= 4 )
              {
                v115 = __ROL4__(v115, 8);
                v118 = v115;
              }
              else
              {
                v116 = __ROL4__(v116, 8);
                v118 = v116;
              }
              *v113 = v118;
              ++v117;
              v113 = (_BYTE *)pcchLength;
            }
            while ( (int)v117 < (int)v108 );
            v104 = pcchLength;
            v91 = 0LL;
            if ( v108 <= 4 )
            {
              v105 = 0;
              if ( v108 < 4 )
              {
                v107 = v107 >> (8 * (4 - v108)) << (8 * (4 - v108));
                v104 = pcchLength;
              }
            }
            else
            {
              v105 = v114 >> (8 * (8 - v108)) << (8 * (8 - v108));
              v104 = pcchLength;
            }
          }
          v119 = v101 >> 3;
          if ( v101 >> 3 )
          {
            v120 = (_BYTE *)(v104 + 7);
            v121 = WORD2(v832);
            v122 = dwBytes;
            v123 = v776;
            LODWORD(v783) = WORD1(v832);
            LODWORD(v785) = HIWORD(v832);
            v124 = v106 + 2;
            do
            {
              v125 = *(v124 - 1) | (*(v124 - 2) << 8);
              v126 = v124[2] << 8;
              v127 = *v124;
              v124 += 8;
              v128 = *(v124 - 7) | ((v127 | (v125 << 8)) << 8);
              v129 = *(v124 - 3) | ((*(v124 - 4) | ((*(v124 - 5) | v126) << 8)) << 8);
              v130 = v129 ^ v105;
              v131 = v107 ^ v128 ^ (v130 - 19032);
              v132 = __ROR4__(v131, 15);
              v133 = HIDWORD(v832) ^ v131;
              v134 = (__ROR4__(v133, 7) + WORD1(v832) * v132) ^ v130;
              v135 = (v121 * __ROR4__(v134 - 1313519016, 9) - __ROR4__(v134, 10)) ^ v133;
              v136 = (__ROL4__(v135, 5) + HIWORD(v832) * __ROL4__(v121 ^ v135, 4)) ^ v134;
              v137 = (HIDWORD(v832) - (v136 ^ 0xB1B54A58)) ^ v135;
              v138 = (WORD1(v832) * (v137 - 19032) - (v137 >> 6)) ^ v136;
              v139 = (19032 * (v121 ^ __ROR4__(v138, 15))) ^ v137;
              v140 = (v121 * (HIWORD(v832) + __ROR4__(~v139, 3))) ^ v138;
              v141 = (v140 - 19032 - HIDWORD(v832)) ^ v139;
              v142 = (v783 * ((unsigned int)v785 ^ v141)) ^ __ROR4__(v141, 10) ^ v140;
              v143 = __ROR4__(v142, 3) ^ (v121 * __ROL4__(v142 ^ 0x4A58, 6)) ^ v141;
              v144 = (19032 * (__ROR4__(v143, 15) - HIWORD(v832))) ^ v142;
              v145 = (v144 >> 15) ^ (19032 * __ROL4__(v144 - v121, 3)) ^ (v144 >> 1) ^ (19032 * (HIWORD(v832) ^ v144)) ^ v143;
              v146 = (WORD1(v832) * (v145 - v121) - (v145 >> 13)) ^ v144;
              v147 = __ROR4__(v146, 11) ^ (v121 * __ROR4__(-1313519016 - v146, 9)) ^ v145;
              v148 = (v147 + 1313519016 - HIWORD(v832)) ^ v146;
              v149 = (19032 * (v783 ^ v148) - __ROR4__(v148, 7)) ^ v147;
              v150 = (WORD1(v832) * __ROL4__(HIWORD(v832) ^ v149, 4) - __ROR4__(v149, 16)) ^ v148;
              v151 = (__ROR4__(v150, 4) + v121 * __ROR4__(-1313519016 - v150, 10)) ^ v149;
              v152 = __ROR4__(v151, 9) ^ (HIWORD(v832) * __ROR4__(v151 + 1313519016, 4)) ^ v150;
              v153 = (19032 * __ROL4__(v152 ^ HIDWORD(v832), 8) - __ROL4__(v152, 2)) ^ v151;
              v154 = (WORD1(v832) * __ROR4__(HIDWORD(v832) - v153, 11) - __ROR4__(v153, 12)) ^ v152;
              v155 = (v154 >> 8) ^ (v121 * (WORD1(v832) ^ v154)) ^ v153;
              v156 = v155 ^ HIDWORD(v832) ^ v154 ^ 0xB1B54A58;
              v157 = v123 ^ v155;
              *(v120 - 4) = v157;
              v158 = v122 ^ v156;
              *v120 = v158;
              v123 = v128;
              v159 = __ROR4__(v157, 8);
              v122 = v129;
              *(v120 - 5) = v159;
              v120 += 8;
              v160 = __ROR4__(v158, 8);
              *(v120 - 9) = v160;
              v161 = __ROR4__(v159, 8);
              *(v120 - 14) = v161;
              v162 = __ROR4__(v160, 8);
              *(v120 - 10) = v162;
              v163 = __ROR4__(v161, 8);
              v164 = __ROR4__(v162, 8);
              *(v120 - 15) = v163;
              *(v120 - 11) = v164;
              v105 = __ROR4__(v164, 8);
              v107 = __ROR4__(v163, 8);
              --v119;
            }
            while ( v119 );
            v102 = v782;
            v1 = 0;
            v90 = (unsigned __int8 *)v788;
            v91 = 0LL;
            v101 = (unsigned __int64)lpMem;
          }
          *(_QWORD *)((char *)v784 + v101) = v102;
          v165 = Size;
          v826 = 8LL;
          v827 = 160LL;
          v166 = GetProcessHeap();
          v167 = HeapAlloc(v166, 8u, 0x30uLL);
          v168 = v167;
          if ( v167 )
          {
            *v167 = v165;
            v170 = GetProcessHeap();
            v171 = HeapAlloc(v170, 8u, v165);
            if ( !v171 )
              goto LABEL_169;
            *((_QWORD *)v168 + 1) = v171;
            memcpy_0(v171, v784, v165);
            v168[4] = 160;
            v172 = GetProcessHeap();
            v173 = HeapAlloc(v172, 8u, 0xA0uLL);
            if ( !v173 )
              goto LABEL_169;
            *((_QWORD *)v168 + 3) = v173;
            *v173 = xmmword_180755A20[0];
            v173[1] = xmmword_180755A20[1];
            v173[2] = xmmword_180755A20[2];
            v173[3] = xmmword_180755A20[3];
            v173[4] = xmmword_180755A20[4];
            v173[5] = xmmword_180755A20[5];
            v173[6] = xmmword_180755A20[6];
            v173[7] = xmmword_180755A20[7];
            v173[8] = xmmword_180755A20[8];
            v173[9] = xmmword_180755A20[9];
            v168[8] = 8;
            v174 = GetProcessHeap();
            v175 = HeapAlloc(v174, 8u, 8uLL);
            if ( v175 )
            {
              *((_QWORD *)v168 + 5) = v175;
              v169 = 0;
              *v175 = qword_180755A18;
              v91 = v168;
            }
            else
            {
LABEL_169:
              v169 = -1073741801;
              lpMem = (LPVOID)*((_QWORD *)v168 + 1);
              if ( lpMem )
              {
                v176 = GetProcessHeap();
                HeapFree(v176, 0, lpMem);
                *((_QWORD *)v168 + 1) = 0LL;
              }
              lpMem = (LPVOID)*((_QWORD *)v168 + 3);
              if ( lpMem )
              {
                v177 = GetProcessHeap();
                HeapFree(v177, 0, lpMem);
                *((_QWORD *)v168 + 3) = 0LL;
              }
              lpMem = (LPVOID)*((_QWORD *)v168 + 5);
              if ( lpMem )
              {
                v178 = GetProcessHeap();
                HeapFree(v178, 0, lpMem);
                *((_QWORD *)v168 + 5) = 0LL;
              }
              v179 = GetProcessHeap();
              HeapFree(v179, 0, v168);
            }
          }
          else
          {
            v169 = -1073741801;
          }
          v180 = GetProcessHeap();
          HeapFree(v180, 0, v784);
          v4 = v169 | 0x10000000;
          LODWORD(v776) = v4;
          if ( v4 < 0 )
            goto LABEL_207;
          v181 = *v91;
          LODWORD(dwBytes) = 4;
          v183 = RtlUIntAdd(4u, v181, (int *)&dwBytes);
          if ( v183 >= 0 )
          {
            v183 = RtlUIntAdd(dwBytes, v182, (int *)&dwBytes);
            if ( v183 >= 0 )
            {
              v183 = RtlUIntAdd(dwBytes, v91[4], (int *)&dwBytes);
              if ( v183 >= 0 )
              {
                v183 = RtlUIntAdd(dwBytes, v184, (int *)&dwBytes);
                if ( v183 >= 0 )
                {
                  v183 = RtlUIntAdd(dwBytes, v91[8], (int *)&dwBytes);
                  if ( v183 >= 0 )
                  {
                    LODWORD(v783) = dwBytes;
                    v185 = dwBytes;
                    v186 = GetProcessHeap();
                    v187 = HeapAlloc(v186, 8u, v185);
                    v188 = v187;
                    if ( !v187 )
                      goto LABEL_253;
                    Size = (SIZE_T)v187;
                    *v187 = *v91;
                    v183 = RtlULongLongAdd((unsigned __int64)v187, 4LL, (__int64 *)&Size);
                    if ( v183 >= 0 )
                    {
                      memcpy_0((void *)Size, *((const void **)v91 + 1), (unsigned int)*v91);
                      v183 = RtlULongLongAdd(Size, (unsigned int)*v91, (__int64 *)&Size);
                      if ( v183 >= 0 )
                      {
                        v189 = Size;
                        *(_DWORD *)Size = v91[4];
                        v183 = RtlULongLongAdd(v189, 4LL, (__int64 *)&Size);
                        if ( v183 >= 0 )
                        {
                          memcpy_0((void *)Size, *((const void **)v91 + 3), (unsigned int)v91[4]);
                          v183 = RtlULongLongAdd(Size, (unsigned int)v91[4], (__int64 *)&Size);
                          if ( v183 >= 0 )
                          {
                            v190 = Size;
                            *(_DWORD *)Size = v91[8];
                            v183 = RtlULongLongAdd(v190, 4LL, (__int64 *)&Size);
                            if ( v183 >= 0 )
                            {
                              memcpy_0((void *)Size, *((const void **)v91 + 5), (unsigned int)v91[8]);
                              v183 = RtlULongLongAdd(Size, (unsigned int)v91[8], (__int64 *)&Size);
                              if ( v183 >= 0 )
                              {
                                v780 = v188;
                                v191 = v783;
                                LODWORD(v786) = v783;
                                goto LABEL_194;
                              }
                            }
                          }
                        }
                      }
                    }
                    v192 = GetProcessHeap();
                    HeapFree(v192, 0, v188);
                  }
                }
              }
            }
          }
          v191 = v786;
LABEL_194:
          v4 = v183 | 0x10000000;
          LODWORD(v776) = v4;
          if ( v4 < 0 )
            goto LABEL_207;
          v806 = 8;
          v193 = RtlUIntAdd(8u, v778, (int *)&v806);
          v4 = v196 | v193;
          LODWORD(v776) = v196 | v193;
          if ( (v196 | v193) >= 0 )
          {
            v197 = (v806 + 7) & 0xFFFFFFF8;
            if ( v197 < v806 )
            {
              v4 = -1073741675;
LABEL_250:
              LODWORD(v776) = v4;
              goto LABEL_207;
            }
            v810 = (v806 + 7) & 0xFFFFFFF8;
            LODWORD(v776) = RtlUIntAdd(v197, v194, (int *)&v810);
            v4 = v776;
            if ( (int)v776 < 0 )
              goto LABEL_207;
            if ( !Src[1] || LODWORD(Src[0]) <= 1 )
            {
              v4 = -1073741811;
              goto LABEL_250;
            }
            pcchLength = (size_t)Src[1];
            LODWORD(v776) = RtlULongLongAdd((unsigned __int64)Src[1], 4LL, (__int64 *)&pcchLength);
            v4 = v776;
            if ( (int)v776 >= 0 )
            {
              LODWORD(v776) = RtlULongLongAdd(pcchLength, v198, (__int64 *)&pcchLength);
              v4 = v776;
              if ( (int)v776 >= 0 )
              {
                LODWORD(v785) = *(_DWORD *)pcchLength;
                LODWORD(v776) = RtlULongLongAdd(pcchLength, 4LL, (__int64 *)&pcchLength);
                v4 = v776;
                if ( (int)v776 >= 0 )
                {
                  if ( LODWORD(Src[0]) > 2 )
                  {
                    v222 = (unsigned int *)Src[1];
                    pcchLength = (size_t)Src[1];
                    v780 = v199;
                    LODWORD(v786) = v191;
                    while ( 1 )
                    {
                      v223 = *v222;
                      LODWORD(v776) = RtlULongLongAdd((unsigned __int64)v222, 4LL, (__int64 *)&pcchLength);
                      v4 = v776;
                      if ( (int)v776 < 0 )
                        break;
                      LODWORD(v776) = RtlULongLongAdd(pcchLength, v223, (__int64 *)&pcchLength);
                      v4 = v776;
                      if ( (int)v776 < 0 )
                        break;
                      v222 = (unsigned int *)pcchLength;
                      if ( (unsigned int)(v224 + 1) >= 2 )
                      {
                        LODWORD(v776) = RtlULongLongAdd(pcchLength, 4LL, (__int64 *)&pcchLength);
                        v4 = v776;
                        if ( (int)v776 < 0 )
                          break;
                        LODWORD(dwBytes) = 4;
                        LODWORD(v776) = RtlUIntAdd(4u, v225, (int *)&dwBytes);
                        v4 = v776;
                        if ( (int)v776 < 0 )
                          goto LABEL_246;
                        LODWORD(v776) = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                        v4 = v776;
                        if ( (int)v776 < 0
                          || (LODWORD(v776) = RtlUIntAdd(dwBytes, (int)v785, (int *)&dwBytes), v4 = v776, (int)v776 < 0)
                          || (LODWORD(v776) = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v4 = v776, (int)v776 < 0)
                          || (LODWORD(v776) = RtlUIntAdd(dwBytes, v226, (int *)&dwBytes), v4 = v776, (int)v776 < 0) )
                        {
LABEL_246:
                          if ( v4 < 0 )
                            goto LABEL_251;
                          v227 = v817;
                        }
                        else
                        {
                          v227 = dwBytes;
                        }
                        LODWORD(dwBytes) = v227;
                        if ( v227 > 0x400000 )
                        {
                          v4 = -2147418113;
                          goto LABEL_250;
                        }
                        goto LABEL_252;
                      }
                    }
                  }
                  else
                  {
                    v4 = -1073741811;
                    LODWORD(v776) = -1073741811;
                  }
                }
              }
            }
LABEL_207:
            if ( !v90 )
              goto LABEL_209;
            goto LABEL_208;
          }
LABEL_251:
          v227 = 0;
          LODWORD(dwBytes) = 0;
          if ( v4 < 0 )
            goto LABEL_207;
LABEL_252:
          v785 = v90;
          v228 = v195;
          v831 = (SIZE_T)v91;
          v832 = v195;
          v229 = v227;
          v230 = GetProcessHeap();
          v231 = HeapAlloc(v230, 8u, v229);
          v784 = v231;
          v232 = v231;
          if ( !v231 )
          {
LABEL_253:
            v4 = -805306345;
            goto LABEL_250;
          }
          if ( !v228 )
          {
            v4 = -2147024809;
            v781 = v231;
LABEL_264:
            v780 = (LPVOID)v832;
            LODWORD(v776) = v4;
            goto LABEL_207;
          }
          v823 = v786;
          v824 = dwBytes;
          v822[0] = v228;
          v822[1] = v231;
          v825 = 0;
          if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
          {
            v235 = GetProcAddress(phModule, "NtQuerySystemInformation");
            if ( v235 )
            {
              v237 = ((__int64 (__fastcall *)(__int64, _QWORD *))v235)(134LL, v822);
              v234 = dwBytes;
              v4 = v237 | 0x10000000;
              LODWORD(v776) = v237 | 0x10000000;
              if ( v237 >= 0 )
              {
                v234 = v824;
                v238 = v232;
                v239 = (void *)v832;
                v240 = v90;
                LODWORD(dwBytes) = v824;
                v241 = v91;
LABEL_274:
                LODWORD(v776) = 0;
                Size = (SIZE_T)v238;
                if ( v234 < 4 )
                {
                  v91 = v241;
LABEL_276:
                  v4 = -805306306;
                  v780 = v239;
                  LODWORD(v776) = -805306306;
                  v90 = v240;
                  v781 = v238;
                  goto LABEL_207;
                }
                LODWORD(v778) = *v238;
                v242 = RtlULongLongAdd((unsigned __int64)v238, 4LL, (__int64 *)&Size);
                v91 = (int *)v831;
                v243 = v242;
                v833 = (LPVOID)v831;
                v245 = v244;
                v781 = v246;
                v90 = v247;
                v780 = v244;
                v788 = v247;
                if ( v242 < 0 )
                  goto LABEL_316;
                v248 = RtlUIntAdd(0, 4, (int *)&v776);
                v781 = v238;
                v833 = v91;
                v243 = v248;
                v780 = v239;
                v788 = v249;
                if ( v248 < 0 )
                  goto LABEL_316;
                if ( (int)dwBytes - (int)v776 < (unsigned int)v778 )
                {
LABEL_280:
                  v4 = -805306306;
                  v781 = v238;
                  LODWORD(v776) = -805306306;
                  v780 = v239;
                  goto LABEL_207;
                }
                lpMem = (LPVOID)Size;
                v801 = (unsigned int)v778;
                v250 = RtlULongLongAdd(Size, (unsigned int)v778, (__int64 *)&Size);
                v781 = v251;
                v243 = v250;
                v780 = v252;
                v833 = v91;
                v788 = v253;
                if ( v250 < 0 )
                  goto LABEL_316;
                v254 = RtlUIntAdd(v776, v778, (int *)&v776);
                v781 = v238;
                v833 = v91;
                v243 = v254;
                v780 = v239;
                v788 = v255;
                if ( v254 < 0 )
                  goto LABEL_316;
                if ( (unsigned int)(dwBytes - v776) < 4 )
                  goto LABEL_280;
                LODWORD(v786) = *(_DWORD *)Size;
                v256 = RtlULongLongAdd(Size, 4LL, (__int64 *)&Size);
                v781 = v257;
                v243 = v256;
                v780 = v258;
                v833 = v91;
                v788 = v259;
                if ( v256 < 0 )
                  goto LABEL_316;
                v260 = RtlUIntAdd(v776, 4, (int *)&v776);
                v781 = v238;
                v833 = v91;
                v243 = v260;
                v780 = v239;
                v788 = v261;
                if ( v260 < 0 )
                  goto LABEL_316;
                if ( (int)dwBytes - (int)v776 < (unsigned int)v786 )
                  goto LABEL_280;
                v792 = Size;
                v262 = RtlULongLongAdd(Size, (unsigned int)v786, (__int64 *)&Size);
                v781 = v263;
                v243 = v262;
                v780 = v264;
                v833 = v91;
                v788 = v265;
                if ( v262 < 0 )
                  goto LABEL_316;
                v266 = RtlUIntAdd(v776, v786, (int *)&v776);
                v781 = v238;
                v833 = v91;
                v243 = v266;
                v780 = v239;
                v788 = v267;
                if ( v266 < 0 )
                  goto LABEL_316;
                if ( (unsigned int)(dwBytes - v776) < 4 )
                  goto LABEL_280;
                LODWORD(v783) = *(_DWORD *)Size;
                v268 = RtlULongLongAdd(Size, 4LL, (__int64 *)&Size);
                v781 = v269;
                v243 = v268;
                v780 = v270;
                v833 = v91;
                v788 = v271;
                if ( v268 < 0 )
                  goto LABEL_316;
                v272 = RtlUIntAdd(v776, 4, (int *)&v776);
                v781 = v238;
                v833 = v91;
                v243 = v272;
                v780 = v239;
                v788 = v273;
                if ( v272 < 0 )
                  goto LABEL_316;
                if ( (int)dwBytes - (int)v776 < (unsigned int)v783 )
                  goto LABEL_280;
                v274 = RtlUIntAdd(v776, v783, (int *)&v776);
                v781 = v238;
                v275 = v91;
                v833 = v91;
                v243 = v274;
                v780 = v239;
                v788 = v240;
                if ( v274 < 0 )
                {
LABEL_316:
                  v295 = 0LL;
                  goto LABEL_317;
                }
                if ( (_DWORD)dwBytes != (_DWORD)v776 )
                  goto LABEL_280;
                v276 = (unsigned int)v786;
                v277 = (unsigned int)v783;
                v278 = v778;
                if ( (unsigned int)(v778 + v783 + v786) + 12LL != (unsigned int)dwBytes )
                {
                  v91 = v275;
                  goto LABEL_276;
                }
                v279 = GetProcessHeap();
                v280 = HeapAlloc(v279, 8u, 0x30uLL);
                pcchLength = (size_t)v280;
                v281 = v280;
                if ( !v280 )
                {
                  v4 = -805306345;
                  v91 = (int *)v831;
                  v90 = (unsigned __int8 *)v785;
                  v781 = v784;
                  v780 = (LPVOID)v832;
                  LODWORD(v776) = -805306345;
                  goto LABEL_207;
                }
                if ( lpMem )
                {
                  *(_DWORD *)v280 = v278;
                  v282 = GetProcessHeap();
                  v283 = v801;
                  v284 = HeapAlloc(v282, 8u, v801);
                  if ( !v284 )
                    goto LABEL_309;
                  v281[1] = v284;
                  memcpy_0(v284, lpMem, v283);
                }
                else
                {
                  *(_DWORD *)v280 = 0;
                  v280[1] = 0LL;
                }
                v285 = (const void *)v792;
                if ( !v792 )
                {
                  *((_DWORD *)v281 + 4) = 0;
                  v281[3] = 0LL;
LABEL_307:
                  if ( Size )
                  {
                    *((_DWORD *)v281 + 8) = v277;
                    v288 = GetProcessHeap();
                    v289 = HeapAlloc(v288, 8u, v277);
                    if ( !v289 )
                      goto LABEL_309;
                    v281[5] = v289;
                    memcpy_0(v289, (const void *)Size, v277);
                  }
                  else
                  {
                    *((_DWORD *)v281 + 8) = 0;
                    v281[5] = 0LL;
                  }
                  v91 = (int *)v831;
                  v243 = 0;
                  v90 = (unsigned __int8 *)v785;
                  v787 = v281;
                  v781 = v784;
                  v245 = (void *)v832;
                  v780 = (LPVOID)v832;
                  v833 = (LPVOID)v831;
                  v788 = v785;
                  v295 = (unsigned int *)v787;
                  goto LABEL_317;
                }
                *((_DWORD *)v281 + 4) = v276;
                v286 = GetProcessHeap();
                v287 = HeapAlloc(v286, 8u, v276);
                if ( v287 )
                {
                  v281[3] = v287;
                  memcpy_0(v287, v285, v276);
                  goto LABEL_307;
                }
LABEL_309:
                v243 = -1073741801;
                v91 = (int *)v831;
                v90 = (unsigned __int8 *)v785;
                v781 = v784;
                v245 = (void *)v832;
                v780 = (LPVOID)v832;
                v833 = (LPVOID)v831;
                v788 = v785;
                v290 = pcchLength;
                v787 = 0LL;
                v792 = *(_QWORD *)(pcchLength + 8);
                if ( v792 )
                {
                  v291 = GetProcessHeap();
                  HeapFree(v291, 0, (LPVOID)v792);
                  v290 = pcchLength;
                  *(_QWORD *)(pcchLength + 8) = 0LL;
                }
                v792 = *(_QWORD *)(v290 + 24);
                if ( v792 )
                {
                  v292 = GetProcessHeap();
                  HeapFree(v292, 0, (LPVOID)v792);
                  v290 = pcchLength;
                  *(_QWORD *)(pcchLength + 24) = 0LL;
                }
                v792 = *(_QWORD *)(v290 + 40);
                if ( v792 )
                {
                  v293 = GetProcessHeap();
                  HeapFree(v293, 0, (LPVOID)v792);
                  *(_QWORD *)(pcchLength + 40) = 0LL;
                }
                v294 = GetProcessHeap();
                HeapFree(v294, 0, (LPVOID)pcchLength);
                v801 = (SIZE_T)v781;
                pcchLength = (size_t)v245;
                LODWORD(v785) = -1073741801;
                v787 = 0LL;
                v295 = 0LL;
                v780 = v245;
                v833 = v91;
                v788 = v90;
LABEL_317:
                v4 = v243 | 0x10000000;
                LODWORD(v776) = v4;
                if ( v4 < 0 )
                  goto LABEL_207;
                if ( !v295 || (v832 = *((_QWORD *)v295 + 1)) == 0 || !*v295 )
                {
                  v4 = -805306355;
                  goto LABEL_250;
                }
                v831 = *v295 - 8LL;
                v296 = v831;
                lpMem = DirectUI::HAlloc((DirectUI *)v831);
                v297 = (DirectUI *)lpMem;
                if ( !lpMem )
                  goto LABEL_348;
                v298 = v832;
                v299 = v296;
                Size = 0x7F1137FAB69605ELL;
                v300 = 0;
                LOBYTE(v782) = 0;
                v301 = (SIZE_T)lpMem;
                pcchLength = v832;
                v302 = 0;
                v784 = lpMem;
                v303 = v299 & 7;
                if ( v303 )
                {
                  LODWORD(dwBytes) = 0;
                  v304 = 56;
                  v305 = 0;
                  v306 = (unsigned __int8 *)pcchLength;
                  do
                  {
                    v307 = *v306++;
                    if ( v305 >= 4 )
                    {
                      v308 = (v307 << v304) | dwBytes;
                      LODWORD(dwBytes) = v308;
                    }
                    else
                    {
                      v308 = dwBytes;
                      v302 |= v307 << (v304 - 32);
                    }
                    ++v305;
                    v304 -= 8;
                  }
                  while ( (int)v305 < v303 );
                  v297 = (DirectUI *)lpMem;
                  LODWORD(v786) = v302;
                  v309 = v302 ^ 0x92F65A5;
                  pcchLength = (size_t)v306;
                  v310 = v308 ^ 0x699A899C;
                  v311 = v308 ^ 0x699A899C;
                  v312 = v309;
                  v780 = v245;
                  v833 = v91;
                  v300 = 0;
                  v788 = v90;
                  v313 = lpMem;
                  for ( i = 0; (int)i < v303; ++i )
                  {
                    v792 = (SIZE_T)(v313 + 1);
                    if ( i >= 4 )
                    {
                      v311 = __ROL4__(v311, 8);
                      v315 = v311;
                    }
                    else
                    {
                      v312 = __ROL4__(v312, 8);
                      v315 = v312;
                    }
                    *v313 = v315;
                    v313 = (_BYTE *)v792;
                  }
                  v301 = v792;
                  v245 = v780;
                  v784 = (void *)v792;
                  if ( (unsigned int)v303 > 4 )
                  {
                    v302 = v310 >> (8 * (8 - v303)) << (8 * (8 - v303));
                    v301 = v792;
LABEL_339:
                    v298 = pcchLength;
                    goto LABEL_340;
                  }
                  v302 = 0;
                  if ( (unsigned int)v303 >= 4 )
                    goto LABEL_339;
                  v298 = pcchLength;
                  v309 = v309 >> (8 * (4 - v303)) << (8 * (4 - v303));
                  v301 = (SIZE_T)v784;
                }
                else
                {
                  LODWORD(v786) = 0;
                  LODWORD(dwBytes) = -1;
                  v309 = 0;
                }
LABEL_340:
                if ( v831 >> 3 )
                {
                  v316 = HIDWORD(Size);
                  v317 = (_BYTE *)(v301 + 7);
                  v318 = v786;
                  v319 = (unsigned __int8 *)(v298 + 2);
                  v320 = v831 >> 3;
                  LODWORD(v785) = WORD2(Size);
                  v321 = WORD2(Size);
                  LODWORD(v783) = WORD1(Size);
                  LODWORD(v778) = 24670;
                  v322 = dwBytes;
                  do
                  {
                    v323 = *(v319 - 1) | (*(v319 - 2) << 8);
                    v324 = v319[2] << 8;
                    v325 = *v319;
                    v319 += 8;
                    v326 = *(v319 - 7) | ((v325 | (v323 << 8)) << 8);
                    v327 = v326 ^ v309;
                    v328 = *(v319 - 3) | ((*(v319 - 4) | ((*(v319 - 5) | v324) << 8)) << 8);
                    v329 = v316 ^ v327 ^ v328 ^ v302 ^ 0xAB69605E;
                    v330 = (__ROL4__(v329, 10) + v321 * __ROL4__(v329 + 1419157410, 5)) ^ v327;
                    v331 = (WORD1(Size) * __ROR4__(v330 + v316, 9) - __ROL4__(v330, 2)) ^ v329;
                    v332 = (v778 * (v331 - v321) - (v331 >> 13)) ^ v330;
                    v333 = (HIWORD(Size) * __ROL4__(WORD1(Size) ^ v332, 6) - __ROL4__(v332, 2)) ^ v331;
                    v334 = (v316 - (v333 ^ 0xAB69605E)) ^ v332;
                    v335 = (v783 * (v321 ^ v334)) ^ __ROR4__(v334, 6) ^ v333;
                    v336 = (__ROL4__(v335, 2) + v778 * __ROR4__(v335 + v316, 15)) ^ v334;
                    v337 = (HIWORD(Size) * __ROR4__(v336 + 1419157410, 14) - __ROL4__(v336, 8)) ^ v335;
                    v338 = __ROR4__(v337, 10) ^ (v321 * __ROR4__(v337 ^ 0xAB69605E, 12)) ^ v336;
                    v339 = (v338 >> 10) ^ (WORD1(Size) * (HIWORD(Size) ^ v338)) ^ v337;
                    v340 = (HIWORD(Size) * (v778 + __ROR4__(~v339, 5))) ^ v338;
                    v341 = (v340 - HIWORD(Size)) ^ 0xAB69605E ^ v339;
                    v342 = ((v341 >> 2) + v321 * __ROL4__(HIWORD(Size) ^ v341, 2)) ^ v340;
                    v343 = (__ROL4__(v342, 7) + WORD1(Size) * __ROR4__(v342 - v316, 6)) ^ v341;
                    v344 = (v778 * (v321 ^ v343) + __ROR4__(v343, 9)) ^ v342;
                    v345 = (__ROL4__(v344, 7) + HIWORD(Size) * __ROL4__(WORD1(Size) ^ v344, 5)) ^ v343;
                    v346 = v316 ^ v345 ^ 0xAB69605E ^ v344;
                    v347 = (v321 * (__ROR4__(v346, 3) - WORD1(Size))) ^ v345;
                    v348 = (v778 * __ROR4__(v347 - v316, 1) - __ROR4__(v347, 6)) ^ v346;
                    v349 = (__ROL4__(v348, 14) + HIWORD(Size) * __ROL4__(v348 - 1419157410, 3)) ^ v347;
                    v350 = (v321 * __ROL4__(v349 - 1419157410, 15) - __ROR4__(v349, 14)) ^ v348;
                    v351 = (v350 >> 3) ^ (WORD1(Size) * (v778 ^ v350)) ^ v349;
                    v352 = v322 ^ v351;
                    v322 = v328;
                    v353 = v318 ^ __ROL4__(v351, 2) ^ (v778 * __ROL4__(v316 ^ v351, 4));
                    v318 = v326;
                    v354 = v353 ^ v350;
                    *(v317 - 4) = v354;
                    *v317 = v352;
                    v317 += 8;
                    v355 = __ROR4__(v354, 8);
                    *(v317 - 13) = v355;
                    v356 = __ROR4__(v352, 8);
                    *(v317 - 9) = v356;
                    v357 = __ROR4__(v355, 8);
                    *(v317 - 14) = v357;
                    v358 = __ROR4__(v356, 8);
                    *(v317 - 10) = v358;
                    v359 = __ROR4__(v357, 8);
                    v360 = __ROR4__(v358, 8);
                    *(v317 - 15) = v359;
                    *(v317 - 11) = v360;
                    v302 = __ROR4__(v360, 8);
                    v309 = __ROR4__(v359, 8);
                    --v320;
                  }
                  while ( v320 );
                  v300 = v782;
                  v91 = (int *)v833;
                  v1 = 0;
                  v90 = (unsigned __int8 *)v788;
                  v245 = v780;
                  v297 = (DirectUI *)lpMem;
                }
                for ( j = 0LL; j < v831; ++j )
                  v300 ^= *((_BYTE *)v297 + j);
                v362 = v781;
                v363 = v787;
                v792 = (SIZE_T)v245;
                v780 = v245;
                if ( v300 != *(_QWORD *)(v831 + v832) )
                {
                  DirectUI::HFree(v297, (void *)v832);
LABEL_348:
                  v4 = -805306367;
                  v789 = 0LL;
                  LODWORD(v776) = -805306367;
                  goto LABEL_207;
                }
                LODWORD(v778) = 0;
                lpMem = v297;
                if ( (unsigned int)v831 < 4 )
                {
                  v780 = v245;
LABEL_389:
                  v781 = v362;
                  v787 = v363;
                  v789 = v297;
LABEL_390:
                  v366 = -1073741762;
                  goto LABEL_391;
                }
                LODWORD(v783) = *(_DWORD *)v297;
                v364 = RtlULongLongAdd((unsigned __int64)v297, 4LL, (__int64 *)&lpMem);
                v365 = (void *)v792;
                v366 = v364;
                v780 = (LPVOID)v792;
                v789 = v367;
                v787 = v368;
                v781 = v369;
                if ( v364 < 0 )
                  goto LABEL_391;
                v370 = RtlUIntAdd(0, 4, (int *)&v778);
                v789 = v297;
                v366 = v370;
                v787 = v363;
                v781 = v362;
                v780 = v365;
                if ( v370 < 0 )
                  goto LABEL_391;
                if ( (unsigned int)(v831 - v778) >= 4 )
                {
                  LODWORD(v786) = *(_DWORD *)lpMem;
                  v371 = RtlULongLongAdd((unsigned __int64)lpMem, 4LL, (__int64 *)&lpMem);
                  v789 = v372;
                  v366 = v371;
                  v787 = v373;
                  v781 = v374;
                  v780 = v365;
                  if ( v371 < 0 )
                    goto LABEL_391;
                  v375 = RtlUIntAdd(v778, 4, (int *)&v778);
                  v789 = v297;
                  v366 = v375;
                  v787 = v363;
                  v781 = v362;
                  v780 = v365;
                  if ( v375 < 0 )
                    goto LABEL_391;
                  if ( (int)v831 - (int)v778 >= (unsigned int)v786 )
                  {
                    v376 = RtlUIntAdd(v778, v786, (int *)&v778);
                    v789 = v297;
                    v366 = v376;
                    v787 = v363;
                    v781 = v362;
                    v780 = v365;
                    if ( v376 < 0 )
                      goto LABEL_391;
                    v832 = (unsigned int)v786;
                    if ( (char *)v297 + (unsigned int)v831 >= (char *)lpMem + (unsigned int)v786
                      && (unsigned int)v831 + v297 - (DirectUI *)lpMem - (unsigned __int64)(unsigned int)v786 < 8 )
                    {
                      v831 = 0LL;
                      v366 = 0;
                      LODWORD(v778) = 0;
                      v789 = v297;
                      v787 = v363;
                      v781 = v362;
                      v780 = v365;
                      if ( !lpMem )
                        goto LABEL_377;
                      v833 = lpMem;
                      v366 = RtlULongLongAdd((unsigned __int64)lpMem, v832, (__int64 *)&Size);
                      v789 = v378;
                      v787 = v377;
                      v781 = v379;
                      v780 = v365;
                      if ( v366 >= 0 )
                      {
                        v789 = v378;
                        v787 = v377;
                        v781 = v379;
                        v780 = v365;
                        if ( (unsigned __int64)v833 < Size )
                        {
                          v789 = v378;
                          v787 = v377;
                          v781 = v379;
                          v380 = v833;
                          v780 = v365;
                          while ( 1 )
                          {
                            v801 = (SIZE_T)v789;
                            v366 = RtlULongLongAdd((unsigned __int64)v380, 4LL, (__int64 *)&v792);
                            if ( v366 < 0 )
                              break;
                            if ( v792 > Size )
                              goto LABEL_374;
                            v366 = RtlUIntAdd(4u, *v381, (int *)&v785);
                            if ( v366 < 0 )
                              goto LABEL_391;
                            v366 = RtlULongLongAdd(v382, (unsigned int)v785, (__int64 *)&v833);
                            v789 = (LPVOID)v801;
                            v787 = v384;
                            v781 = v383;
                            v780 = v365;
                            if ( v366 < 0 )
                              break;
                            v380 = v833;
                            v385 = Size;
                            v789 = (LPVOID)v801;
                            v787 = v384;
                            v781 = v383;
                            v780 = v365;
                            if ( (unsigned __int64)v833 > Size )
                              goto LABEL_374;
                            LODWORD(v778) = v778 + 1;
                            if ( (unsigned __int64)v833 >= Size )
                            {
                              v789 = (LPVOID)v801;
                              v787 = v384;
                              v781 = v383;
                              v780 = v365;
                              goto LABEL_376;
                            }
                          }
LABEL_385:
                          if ( v366 < 0 || (_DWORD)v783 == LODWORD(v804[0]) )
                            goto LABEL_391;
                          goto LABEL_390;
                        }
                        v380 = v833;
                        v385 = Size;
LABEL_376:
                        if ( v380 == (LPVOID)v385 )
                        {
LABEL_377:
                          if ( (_DWORD)v786 )
                          {
                            v386 = GetProcessHeap();
                            v387 = v832;
                            v831 = (SIZE_T)HeapAlloc(v386, 8u, v832);
                            v388 = (void *)v831;
                            if ( !v831 )
                            {
                              v366 = -1073741801;
                              goto LABEL_391;
                            }
                            v366 = 0;
                          }
                          else
                          {
                            v387 = v832;
                            v388 = 0LL;
                          }
                          if ( lpMem )
                            memcpy_0(v388, lpMem, v387);
                          v804[1] = (LPVOID)v831;
                          LODWORD(v804[0]) = v778;
                          goto LABEL_385;
                        }
LABEL_374:
                        v366 = -1073741811;
                      }
LABEL_391:
                      v4 = v366 | 0x10000000;
                      goto LABEL_250;
                    }
                  }
                }
                v780 = v365;
                goto LABEL_389;
              }
            }
            else
            {
              v236 = GetLastError();
              v4 = v236;
              if ( v236 > 0 )
                v4 = (unsigned __int16)v236 | 0x80070000;
              v234 = dwBytes;
              if ( v4 >= 0 )
                v4 = -2147467259;
              LODWORD(v776) = v4;
            }
          }
          else
          {
            v233 = GetLastError();
            v4 = v233;
            if ( v233 > 0 )
              v4 = (unsigned __int16)v233 | 0x80070000;
            v234 = dwBytes;
            if ( v4 >= 0 )
              v4 = -2147467259;
            LODWORD(v776) = v4;
          }
          v781 = v232;
          if ( v4 == -805306333 )
          {
            v4 = -2147024774;
            goto LABEL_264;
          }
          v239 = (void *)v832;
          v238 = v232;
          v780 = (LPVOID)v832;
          v241 = v91;
          v240 = v90;
          if ( v4 < 0 )
            goto LABEL_207;
          goto LABEL_274;
        }
LABEL_99:
        v4 = -1073741789;
        LODWORD(v776) = -1073741789;
        goto LABEL_12;
      }
    }
    if ( v4 < 0 )
      goto LABEL_12;
    goto LABEL_102;
  }
  v4 = -2147024882;
LABEL_3:
  v5 = (int)v785;
LABEL_4:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v797);
  if ( v4 >= 0 && v5 == 4 )
    v1 = *v812;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v812);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::__private_IsEnabledPreCheck(&`wil::Feature<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::GetImpl'::`2'::impl);
  return (unsigned int)(v1 - 3) > 2;
}
