/*
 * XREFs of ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x1800DA9C4
 * Callers:
 *     ?IsDesktopSpotlightPlacementPolicyAllowed@CDesktopWallpaper@@AEAA_NXZ @ 0x1800DA8A4 (-IsDesktopSpotlightPlacementPolicyAllowed@CDesktopWallpaper@@AEAA_NXZ.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180046D30 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800C4748 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     RtlULongLongAdd @ 0x1800C4780 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800C47A0 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800C47C0 (StringCchLengthW.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800D2BCC (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800DC638 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@detai.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801690B8 (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

bool __fastcall CreativeFramework::Policy::IsContentDeliveryPolicyEnforced(CreativeFramework::Policy *this)
{
  size_t v1; // r14
  void *v2; // rbx
  int v3; // r15d
  int v4; // ebx
  __int64 v5; // rdx
  unsigned __int8 *v7; // r12
  void *v8; // r13
  HANDLE ProcessHeap; // rax
  unsigned __int8 *v10; // rax
  HANDLE v11; // rax
  _QWORD *v12; // rax
  void *v13; // r10
  int v14; // eax
  void *v15; // r10
  int v16; // eax
  int v17; // r9d
  int v18; // eax
  int v19; // r9d
  int v20; // eax
  size_t v21; // rdx
  int v22; // r9d
  int v23; // eax
  int v24; // eax
  int v25; // r9d
  int v26; // eax
  int v27; // r9d
  unsigned int v28; // esi
  HANDLE v29; // rax
  void *v30; // rax
  void *v31; // rsi
  int v32; // r11d
  _DWORD *v33; // rax
  int v34; // r10d
  int v35; // eax
  int v36; // r10d
  int *v37; // rax
  int v38; // r9d
  unsigned int v39; // r10d
  unsigned int v40; // r11d
  int v41; // eax
  int v42; // r10d
  int v43; // eax
  size_t v44; // rdx
  int v45; // r10d
  unsigned int v46; // r10d
  int v47; // eax
  int *v48; // r11
  unsigned __int64 v49; // r11
  unsigned int v50; // r10d
  unsigned int v51; // r9d
  unsigned int *v52; // r11
  _QWORD *v53; // rax
  size_t v54; // rcx
  int *v55; // r9
  unsigned __int64 v56; // r9
  unsigned int v57; // r10d
  _DWORD *v58; // r9
  int *v59; // r9
  unsigned __int64 v60; // r9
  _DWORD *v61; // r9
  __int64 v62; // r11
  void *v63; // rcx
  int v64; // eax
  __int64 v65; // r11
  int v66; // r10d
  unsigned int v67; // r11d
  unsigned int v68; // ecx
  unsigned int v69; // r9d
  unsigned int v70; // r11d
  unsigned int v71; // r11d
  unsigned int v72; // r11d
  unsigned int v73; // r11d
  int v74; // r9d
  _DWORD *v75; // rax
  int *v76; // r9
  unsigned __int64 v77; // r9
  unsigned int v78; // r10d
  _DWORD *v79; // r9
  _DWORD *v80; // rax
  int *v81; // r9
  unsigned __int64 v82; // r9
  unsigned int v83; // r10d
  unsigned int *v84; // r9
  int v85; // r9d
  unsigned int v86; // r10d
  int v87; // r15d
  unsigned int v88; // ecx
  unsigned int v89; // esi
  HANDLE v90; // rax
  SIZE_T v91; // r9
  void *v92; // r9
  SIZE_T v93; // rcx
  char *v94; // r9
  void *v95; // r10
  HANDLE v96; // rax
  unsigned __int8 *v97; // r15
  unsigned __int8 v98; // al
  unsigned __int64 v99; // rcx
  int v100; // r11d
  unsigned __int8 *v101; // r9
  unsigned int v102; // r10d
  int v103; // r8d
  int v104; // r11d
  char v105; // bl
  int v106; // ecx
  _BYTE *v107; // rdx
  unsigned int v108; // r11d
  int v109; // r15d
  unsigned int v110; // ecx
  unsigned int v111; // edi
  char v112; // r14
  unsigned __int8 *v113; // r12
  size_t v114; // rdi
  _BYTE *v115; // r13
  int v116; // r15d
  int v117; // r14d
  int v118; // esi
  int v119; // r9d
  int v120; // r8d
  int v121; // ecx
  int v122; // r9d
  int v123; // r8d
  int v124; // r11d
  int v125; // r10d
  int v126; // edx
  int v127; // r10d
  int v128; // r11d
  int v129; // r10d
  int v130; // r11d
  unsigned int v131; // r10d
  int v132; // r11d
  int v133; // r10d
  int v134; // r11d
  int v135; // r10d
  int v136; // r11d
  int v137; // r10d
  unsigned int v138; // r11d
  unsigned int v139; // r10d
  int v140; // r11d
  int v141; // r10d
  int v142; // r11d
  int v143; // r10d
  int v144; // r11d
  int v145; // r10d
  int v146; // r11d
  int v147; // r10d
  unsigned int v148; // r11d
  int v149; // r10d
  unsigned int v150; // ecx
  int v151; // r10d
  int v152; // r11d
  int v153; // r10d
  int v154; // r11d
  int v155; // r10d
  int v156; // r11d
  int v157; // r10d
  int v158; // r11d
  HANDLE v159; // rax
  _DWORD *v160; // rax
  int v161; // r15d
  HANDLE v162; // rax
  LPVOID v163; // rdx
  void *v164; // rax
  _QWORD *v165; // rax
  void *v166; // rcx
  _QWORD *v167; // r15
  HANDLE v168; // rax
  LPVOID v169; // rax
  _OWORD *v170; // rcx
  HANDLE v171; // rax
  LPVOID v172; // rax
  _QWORD *v173; // rax
  HANDLE v174; // rax
  HANDLE v175; // rax
  HANDLE v176; // rax
  HANDLE v177; // rax
  void *v178; // rdx
  HANDLE v179; // rax
  _QWORD *v180; // rax
  HANDLE v181; // rax
  HANDLE v182; // rax
  HANDLE v183; // rax
  HANDLE v184; // rax
  int *v185; // r10
  void *v186; // r9
  int v187; // eax
  int v188; // edx
  int v189; // r11d
  int v190; // r15d
  __int64 v191; // r10
  int v192; // r11d
  __int64 v193; // r10
  unsigned int v194; // esi
  HANDLE v195; // rax
  _DWORD *v196; // rax
  int v197; // eax
  const void **v198; // r9
  void *v199; // rcx
  _DWORD *v200; // r9
  LPVOID v201; // rcx
  __int64 v202; // r9
  void *v203; // r10
  void *v204; // r11
  _DWORD *v205; // r9
  LPVOID v206; // rcx
  __int64 v207; // r9
  void *v208; // r10
  void *v209; // r11
  int v210; // eax
  HANDLE v211; // rax
  _QWORD *v212; // rax
  HANDLE v213; // rax
  HANDLE v214; // rax
  HANDLE v215; // rax
  HANDLE v216; // rax
  HANDLE v217; // rax
  HANDLE v218; // rax
  _QWORD *v219; // rax
  HANDLE v220; // rax
  HANDLE v221; // rax
  HANDLE v222; // rax
  HANDLE v223; // rax
  HANDLE v224; // rax
  int v225; // r9d
  __int64 v226; // r11
  int *v227; // rax
  HANDLE v228; // rax
  int v229; // eax
  int v230; // ecx
  void *v231; // r10
  void *v232; // r11
  unsigned int v233; // eax
  void *v234; // r10
  void *v235; // r11
  _DWORD *v236; // rcx
  _DWORD *v237; // rcx
  int v238; // ecx
  void *v239; // r10
  SIZE_T v240; // r11
  unsigned int v241; // r15d
  HANDLE v242; // rax
  void *v243; // rax
  void *v244; // rcx
  void *v245; // rax
  FARPROC v246; // rax
  int v247; // eax
  unsigned int v248; // edx
  void *v249; // r10
  void *v250; // r8
  unsigned __int8 *v251; // r11
  void *v252; // rax
  void *v253; // rcx
  signed int v254; // eax
  void *v255; // r11
  SIZE_T v256; // r15
  void *v257; // r10
  _DWORD *v258; // rdi
  SIZE_T v259; // r8
  unsigned int v260; // eax
  unsigned int v261; // r8d
  unsigned int v262; // r8d
  void *v263; // rax
  HANDLE v264; // rax
  _QWORD *v265; // rax
  unsigned int *v266; // r8
  int v267; // r15d
  HANDLE v268; // rax
  void *v269; // rcx
  void *v270; // r9
  HANDLE v271; // rax
  void *v272; // rcx
  void *v273; // rdx
  void *v274; // rcx
  void *v275; // rax
  SIZE_T v276; // rax
  unsigned int v277; // r15d
  HANDLE v278; // rax
  void *v279; // rcx
  _QWORD *v280; // rax
  HANDLE v281; // rax
  HANDLE v282; // rax
  HANDLE v283; // rax
  HANDLE v284; // rax
  unsigned int *v285; // r10
  _QWORD *v286; // rsi
  void *v287; // r15
  HANDLE v288; // rax
  void *v289; // r15
  HANDLE v290; // rax
  void *v291; // r15
  HANDLE v292; // rax
  HANDLE v293; // rax
  char v294; // r15
  LPVOID v295; // rax
  unsigned __int64 v296; // rdx
  SIZE_T v297; // r8
  SIZE_T v298; // rcx
  unsigned __int8 *v299; // rdi
  int v300; // ecx
  unsigned int v301; // ecx
  int v302; // r15d
  unsigned int v303; // r15d
  int v304; // ecx
  _BYTE *v305; // r8
  unsigned int v306; // ebx
  unsigned int v307; // eax
  int v308; // r9d
  SIZE_T v309; // r11
  char v310; // r10
  unsigned int v311; // r10d
  int v312; // r11d
  _BYTE *v313; // r13
  int v314; // ebx
  unsigned __int8 *v315; // r12
  int v316; // r14d
  size_t v317; // rdx
  unsigned int v318; // esi
  int v319; // r9d
  int v320; // r8d
  int v321; // eax
  int v322; // r9d
  int v323; // r15d
  int v324; // r8d
  int v325; // r10d
  int v326; // r15d
  unsigned int v327; // r10d
  int v328; // r15d
  int v329; // r10d
  unsigned int v330; // r15d
  int v331; // r10d
  int v332; // r15d
  int v333; // r10d
  unsigned int v334; // r15d
  int v335; // r10d
  int v336; // r15d
  unsigned int v337; // r10d
  int v338; // r15d
  int v339; // r10d
  int v340; // r15d
  int v341; // r10d
  int v342; // r15d
  int v343; // r10d
  int v344; // r15d
  int v345; // r10d
  unsigned int v346; // r15d
  int v347; // r10d
  int v348; // ecx
  int v349; // eax
  int v350; // r10d
  int v351; // ecx
  int v352; // r15d
  int v353; // r15d
  int v354; // r10d
  int v355; // r15d
  int v356; // r10d
  int v357; // r15d
  int v358; // r10d
  unsigned __int64 j; // rax
  int v360; // r15d
  void *v361; // r9
  void *v362; // r11
  void *v363; // r10
  void *v364; // r10
  void *v365; // r11
  void *v366; // r11
  void *v367; // r10
  void *v368; // r10
  void *v369; // r11
  void *v370; // rcx
  void *v371; // rax
  void *v372; // r10
  int *v373; // r10
  unsigned __int64 v374; // r10
  void *v375; // r11
  SIZE_T v376; // rdx
  size_t v377; // r8
  unsigned int v378; // edx
  HANDLE v379; // rax
  void *v380; // rcx
  LPVOID v381; // rcx
  unsigned int v382; // r10d
  int v383; // r9d
  int v384; // r9d
  __int64 v385; // r11
  size_t *v386; // rax
  LPVOID v387; // rcx
  unsigned int v388; // r10d
  int v389; // r9d
  int v390; // r9d
  __int64 v391; // r11
  _DWORD *v392; // rax
  LPVOID v393; // rcx
  unsigned int v394; // r10d
  int v395; // r9d
  int v396; // r9d
  __int64 v397; // r11
  LPVOID v398; // rax
  LPVOID v399; // rcx
  unsigned int v400; // r10d
  int v401; // r9d
  int v402; // r9d
  int v403; // r11d
  _DWORD *v404; // rax
  _DWORD *v405; // rcx
  int v406; // r11d
  int v407; // eax
  int v408; // r11d
  _DWORD *v409; // rax
  void *v410; // rsi
  HANDLE v411; // rax
  void *v412; // rsi
  HANDLE v413; // rax
  HANDLE v414; // rax
  HANDLE v415; // rax
  unsigned __int8 *v416; // r12
  void *v417; // r13
  HANDLE v418; // rax
  unsigned __int8 *v419; // rax
  HANDLE v420; // rax
  _QWORD *v421; // rax
  int v422; // eax
  void *v423; // r9
  unsigned int v424; // r11d
  unsigned int v425; // r11d
  unsigned int v426; // r11d
  unsigned int v427; // esi
  HANDLE v428; // rax
  void *v429; // rax
  int v430; // r11d
  _DWORD *v431; // rax
  int v432; // eax
  int *v433; // r10
  unsigned __int64 v434; // r10
  unsigned int v435; // r9d
  unsigned int *v436; // r10
  unsigned int v437; // r11d
  int v438; // r9d
  int *v439; // r10
  unsigned __int64 v440; // r10
  unsigned int v441; // r9d
  _DWORD *v442; // r10
  int v443; // r9d
  int *v444; // r10
  unsigned __int64 v445; // r10
  unsigned int v446; // r9d
  _DWORD *v447; // r10
  _QWORD *v448; // rax
  SIZE_T v449; // rcx
  unsigned int v450; // ecx
  unsigned int v451; // r9d
  int v452; // esi
  unsigned int v453; // r9d
  unsigned int v454; // ecx
  unsigned int v455; // esi
  HANDLE v456; // rax
  _DWORD *v457; // rax
  int v458; // eax
  SIZE_T v459; // r9
  size_t v460; // rcx
  int v461; // eax
  SIZE_T v462; // r9
  HANDLE v463; // rax
  int v464; // esi
  unsigned __int8 *v465; // rsi
  unsigned __int8 v466; // al
  unsigned __int64 v467; // rcx
  int v468; // r11d
  size_t v469; // rcx
  unsigned __int8 *v470; // r8
  unsigned int v471; // r10d
  unsigned int v472; // edx
  unsigned int v473; // ecx
  int v474; // r11d
  char v475; // di
  int v476; // r9d
  _BYTE *v477; // rsi
  unsigned int v478; // r11d
  unsigned int v479; // r9d
  unsigned int v480; // ecx
  int v481; // ebx
  char v482; // r14
  size_t v483; // rsi
  _BYTE *v484; // r13
  int v485; // r15d
  unsigned __int8 *v486; // r12
  size_t v487; // rdi
  int v488; // r14d
  int v489; // esi
  int v490; // r9d
  int v491; // r8d
  int v492; // ecx
  int v493; // r9d
  int v494; // r8d
  int v495; // r11d
  int v496; // edx
  int v497; // r11d
  int v498; // r10d
  int v499; // r11d
  unsigned int v500; // r10d
  int v501; // r11d
  int v502; // r10d
  int v503; // r11d
  int v504; // r10d
  int v505; // r11d
  int v506; // r10d
  unsigned int v507; // r11d
  unsigned int v508; // r10d
  int v509; // r11d
  int v510; // r10d
  int v511; // r11d
  int v512; // r10d
  int v513; // r11d
  int v514; // r10d
  int v515; // r11d
  int v516; // r10d
  unsigned int v517; // r11d
  int v518; // r10d
  unsigned int v519; // r11d
  int v520; // r10d
  int v521; // r11d
  int v522; // r11d
  int v523; // r10d
  int v524; // r11d
  int v525; // r10d
  int v526; // r11d
  int v527; // r10d
  int v528; // r11d
  void *v529; // rbx
  HANDLE v530; // rax
  _QWORD *v531; // rsi
  int v532; // esi
  void *v533; // rax
  HANDLE v534; // rax
  void *v535; // rax
  HANDLE v536; // rax
  _OWORD *v537; // rax
  HANDLE v538; // rax
  LPVOID v539; // rax
  _QWORD *v540; // rax
  HANDLE v541; // rax
  HANDLE v542; // rax
  HANDLE v543; // rax
  HANDLE v544; // rax
  LPVOID v545; // rdx
  HANDLE v546; // rax
  _QWORD *v547; // rax
  HANDLE v548; // rax
  HANDLE v549; // rax
  HANDLE v550; // rax
  HANDLE v551; // rax
  int *v552; // r9
  int v553; // edx
  int v554; // esi
  int v555; // r10d
  __int64 v556; // r9
  int v557; // r10d
  __int64 v558; // r9
  unsigned int v559; // ebx
  HANDLE v560; // rax
  _DWORD *v561; // rax
  int v562; // eax
  const void **v563; // r9
  void *v564; // rcx
  _DWORD *v565; // r9
  LPVOID v566; // rcx
  int v567; // eax
  __int64 v568; // r9
  void *v569; // r10
  _DWORD *v570; // r9
  LPVOID v571; // rcx
  int v572; // eax
  __int64 v573; // r9
  void *v574; // r10
  HANDLE v575; // rax
  _QWORD *v576; // rbx
  void *v577; // rdi
  HANDLE v578; // rax
  void *v579; // rdi
  HANDLE v580; // rax
  void *v581; // rdi
  HANDLE v582; // rax
  HANDLE v583; // rax
  void *v584; // rbx
  HANDLE v585; // rax
  void *v586; // rbx
  HANDLE v587; // rax
  _QWORD *v588; // rbx
  void *v589; // rdi
  HANDLE v590; // rax
  void *v591; // rdi
  HANDLE v592; // rax
  void *v593; // rdi
  HANDLE v594; // rax
  HANDLE v595; // rax
  void *v596; // rbx
  HANDLE v597; // rax
  _DWORD *v598; // rbx
  LPVOID v599; // rcx
  int *v600; // rax
  unsigned int v601; // r9d
  int v602; // r11d
  void *v603; // rsi
  HANDLE v604; // rax
  void *v605; // rbx
  HANDLE v606; // rax
  HANDLE v607; // rax
  HANDLE v608; // rax
  HANDLE v609; // rax
  int v610; // eax
  int v611; // ecx
  void *v612; // r9
  void *v613; // r11
  unsigned int v614; // eax
  void *v615; // r9
  void *v616; // r11
  _DWORD *v617; // rcx
  int v618; // r11d
  _DWORD *v619; // rcx
  int v620; // r11d
  int v621; // ecx
  int v622; // r11d
  void *v623; // r9
  SIZE_T v624; // r10
  unsigned int v625; // esi
  HANDLE v626; // rax
  void *v627; // rax
  void *v628; // r11
  void *v629; // rax
  FARPROC ProcAddress; // rax
  int v631; // eax
  unsigned int v632; // edx
  void *v633; // r8
  void *v634; // rcx
  unsigned __int8 *v635; // r9
  void *v636; // r10
  void *v637; // rax
  signed int LastError; // eax
  void *v639; // r9
  void *v640; // r10
  SIZE_T v641; // rsi
  unsigned int *v642; // rdi
  SIZE_T v643; // rcx
  unsigned int *v644; // r8
  unsigned int v645; // edi
  unsigned int v646; // ecx
  unsigned __int64 v647; // rax
  unsigned int v648; // r8d
  HANDLE v649; // rax
  _QWORD *v650; // rax
  unsigned int *v651; // r8
  int v652; // esi
  HANDLE v653; // rax
  void *v654; // rcx
  void *v655; // r9
  HANDLE v656; // rax
  void *v657; // rcx
  void *v658; // rdx
  void *v659; // rax
  void *v660; // rcx
  size_t v661; // rax
  unsigned int v662; // esi
  HANDLE v663; // rax
  void *v664; // rcx
  _QWORD *v665; // rax
  HANDLE v666; // rax
  HANDLE v667; // rax
  HANDLE v668; // rax
  HANDLE v669; // rax
  unsigned int *v670; // r9
  _QWORD *v671; // rbx
  void *v672; // rsi
  HANDLE v673; // rax
  void *v674; // rsi
  HANDLE v675; // rax
  void *v676; // rsi
  HANDLE v677; // rax
  HANDLE v678; // rax
  char v679; // si
  DirectUI *v680; // rax
  unsigned __int64 v681; // rdx
  DirectUI *v682; // r10
  SIZE_T v683; // r9
  void *v684; // r11
  size_t v685; // rcx
  int v686; // r10d
  int v687; // r15d
  unsigned __int8 *v688; // rdi
  int v689; // ecx
  unsigned int v690; // ecx
  int v691; // esi
  int v692; // ecx
  unsigned int v693; // esi
  int v694; // ecx
  int v695; // r9d
  unsigned int v696; // r8d
  _BYTE *v697; // rax
  char v698; // r11
  int v699; // ebx
  _BYTE *v700; // r12
  unsigned __int8 *v701; // r15
  int v702; // r11d
  unsigned int v703; // r13d
  int v704; // r10d
  int v705; // r9d
  int v706; // eax
  int v707; // r10d
  int v708; // esi
  int v709; // r9d
  unsigned int v710; // r8d
  int v711; // esi
  unsigned int v712; // r8d
  int v713; // esi
  int v714; // r8d
  unsigned int v715; // esi
  unsigned int v716; // r8d
  int v717; // esi
  int v718; // r8d
  unsigned int v719; // esi
  int v720; // r8d
  int v721; // esi
  unsigned int v722; // edx
  int v723; // esi
  int v724; // edx
  int v725; // esi
  int v726; // edx
  unsigned int v727; // esi
  int v728; // edx
  int v729; // esi
  int v730; // edx
  unsigned int v731; // esi
  int v732; // eax
  int v733; // edx
  int v734; // ecx
  int v735; // esi
  int v736; // esi
  int v737; // edx
  int v738; // esi
  int v739; // edx
  int v740; // esi
  int v741; // edx
  SIZE_T i; // rax
  void *v743; // rdi
  int v744; // esi
  void *v745; // r10
  void *v746; // r9
  void *v747; // r9
  char *v748; // r10
  void *v749; // r11
  void *v750; // r10
  void *v751; // r9
  void *v752; // r11
  int v753; // eax
  void *v754; // r11
  __int64 v755; // rbx
  void *v756; // r9
  void *v757; // r10
  void *v758; // r11
  void *v759; // rdi
  void *v760; // r9
  unsigned __int64 v761; // rcx
  int *v762; // rcx
  void *v763; // r10
  void *v764; // r11
  SIZE_T v765; // rax
  HANDLE v766; // rax
  SIZE_T v767; // rdi
  void *v768; // rcx
  SIZE_T v769; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID v770; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID v771; // [rsp+48h] [rbp-C0h]
  size_t v772; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID v773; // [rsp+58h] [rbp-B0h]
  LPVOID v774; // [rsp+60h] [rbp-A8h]
  SIZE_T dwBytes; // [rsp+68h] [rbp-A0h] BYREF
  LPVOID v776; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int8 *v777; // [rsp+78h] [rbp-90h]
  SIZE_T v778; // [rsp+80h] [rbp-88h]
  unsigned int v779; // [rsp+88h] [rbp-80h] BYREF
  SIZE_T v780; // [rsp+90h] [rbp-78h] BYREF
  void *v781; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int8 v782; // [rsp+A0h] [rbp-68h]
  SIZE_T v783; // [rsp+A8h] [rbp-60h] BYREF
  LPVOID v784; // [rsp+B0h] [rbp-58h]
  SIZE_T v785; // [rsp+B8h] [rbp-50h] BYREF
  SIZE_T v786; // [rsp+C0h] [rbp-48h] BYREF
  SIZE_T v787; // [rsp+C8h] [rbp-40h] BYREF
  LPVOID v788; // [rsp+D0h] [rbp-38h]
  size_t pcchLength; // [rsp+D8h] [rbp-30h] BYREF
  void *v790; // [rsp+E0h] [rbp-28h] BYREF
  size_t Size; // [rsp+E8h] [rbp-20h] BYREF
  void *Src; // [rsp+F0h] [rbp-18h]
  SIZE_T v793; // [rsp+F8h] [rbp-10h] BYREF
  size_t v794; // [rsp+100h] [rbp-8h] BYREF
  void *v795; // [rsp+108h] [rbp+0h] BYREF
  SIZE_T v796; // [rsp+110h] [rbp+8h]
  LPVOID v797; // [rsp+118h] [rbp+10h]
  size_t v798; // [rsp+120h] [rbp+18h] BYREF
  void *v799; // [rsp+128h] [rbp+20h]
  void *v800; // [rsp+130h] [rbp+28h]
  SIZE_T v801; // [rsp+138h] [rbp+30h] BYREF
  unsigned int v802; // [rsp+140h] [rbp+38h]
  void *v803; // [rsp+148h] [rbp+40h] BYREF
  LPVOID v804; // [rsp+150h] [rbp+48h] BYREF
  unsigned int v805; // [rsp+158h] [rbp+50h] BYREF
  unsigned int v806; // [rsp+15Ch] [rbp+54h] BYREF
  int v807; // [rsp+160h] [rbp+58h]
  LPVOID v808[2]; // [rsp+168h] [rbp+60h]
  unsigned int v809; // [rsp+178h] [rbp+70h] BYREF
  unsigned int v810; // [rsp+17Ch] [rbp+74h] BYREF
  LPVOID v811[2]; // [rsp+180h] [rbp+78h]
  int v812; // [rsp+190h] [rbp+88h]
  unsigned int v813; // [rsp+194h] [rbp+8Ch] BYREF
  unsigned int v814; // [rsp+198h] [rbp+90h] BYREF
  _DWORD *v815; // [rsp+1A0h] [rbp+98h] BYREF
  void *v816; // [rsp+1A8h] [rbp+A0h]
  unsigned int v817; // [rsp+1B8h] [rbp+B0h]
  HMODULE phModule; // [rsp+1C0h] [rbp+B8h] BYREF
  HMODULE hModule; // [rsp+1C8h] [rbp+C0h] BYREF
  _QWORD v820[2]; // [rsp+1E0h] [rbp+D8h] BYREF
  int v821; // [rsp+1F0h] [rbp+E8h]
  unsigned int v822; // [rsp+1F4h] [rbp+ECh]
  int v823; // [rsp+1F8h] [rbp+F0h]
  _QWORD v824[2]; // [rsp+200h] [rbp+F8h] BYREF
  unsigned int v825; // [rsp+210h] [rbp+108h]
  unsigned int v826; // [rsp+214h] [rbp+10Ch]
  int v827; // [rsp+218h] [rbp+110h]
  __int64 v828; // [rsp+230h] [rbp+128h]
  __int64 v829; // [rsp+238h] [rbp+130h]
  __int64 v830; // [rsp+248h] [rbp+140h]
  __int64 v831; // [rsp+250h] [rbp+148h]
  LPVOID v832; // [rsp+260h] [rbp+158h] BYREF
  LPVOID lpMem; // [rsp+268h] [rbp+160h]
  LPVOID v834; // [rsp+270h] [rbp+168h]

  LODWORD(v1) = 0;
  v815 = 0LL;
  v812 = 0;
  v803 = 0LL;
  LODWORD(v793) = 0;
  v816 = LocalAlloc(0x40u, 4uLL);
  v2 = v816;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v803);
  if ( v2 )
  {
    v803 = v2;
    *(_OWORD *)v808 = 0LL;
    v7 = 0LL;
    Src = 0LL;
    v8 = 0LL;
    ProcessHeap = GetProcessHeap();
    v10 = (unsigned __int8 *)HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v807 = -1;
    v802 = 56;
    v3 = -1073741801;
    if ( !v10 )
      goto LABEL_32;
    v7 = v10;
    *(_OWORD *)v10 = xmmword_180824B30[0];
    *((_OWORD *)v10 + 1) = *((_OWORD *)&_ImageBase + 533684);
    *((_OWORD *)v10 + 2) = *((_OWORD *)&_ImageBase + 533685);
    *((_OWORD *)v10 + 3) = *((_OWORD *)&_ImageBase + 533686);
    *((_OWORD *)v10 + 4) = *((_OWORD *)&_ImageBase + 533687);
    *((_OWORD *)v10 + 5) = *((_OWORD *)&_ImageBase + 533688);
    *((_OWORD *)v10 + 6) = *((_OWORD *)&_ImageBase + 533689);
    *((_OWORD *)v10 + 7) = *((_OWORD *)&_ImageBase + 533690);
    *((_OWORD *)v10 + 8) = xmmword_180824B30[8];
    *((_OWORD *)v10 + 9) = xmmword_180824B30[9];
    v11 = GetProcessHeap();
    v12 = HeapAlloc(v11, 8u, 8uLL);
    if ( !v12 )
      goto LABEL_32;
    *v12 = qword_180824B20;
    v794 = __rdtsc();
    LODWORD(dwBytes) = 0;
    LODWORD(v769) = RtlUIntAdd(4u, 4, &v779);
    v3 = v769;
    if ( (v769 & 0x80000000) != 0LL )
    {
      v8 = v13;
      goto LABEL_501;
    }
    v14 = RtlUIntAdd(0, v779, (unsigned int *)&dwBytes);
    v3 = v14 | 0x10000000;
    v8 = v15;
    LODWORD(v769) = v14 | 0x10000000;
    if ( v14 < 0 )
      goto LABEL_501;
    LODWORD(v769) = RtlUIntAdd(4u, 160, &v779);
    v3 = v769;
    if ( (v769 & 0x80000000) != 0LL )
      goto LABEL_501;
    v16 = RtlUIntAdd(dwBytes, v779, (unsigned int *)&dwBytes);
    v3 = v17 | v16;
    LODWORD(v769) = v17 | v16;
    if ( (v17 | v16) < 0 )
      goto LABEL_501;
    LODWORD(v769) = RtlUIntAdd(4u, 8, &v779);
    v3 = v769;
    if ( (v769 & 0x80000000) != 0LL )
      goto LABEL_501;
    v18 = RtlUIntAdd(dwBytes, v779, (unsigned int *)&dwBytes);
    v3 = v19 | v18;
    LODWORD(v769) = v19 | v18;
    if ( (v19 | v18) < 0 )
      goto LABEL_501;
    LODWORD(v769) = RtlUIntAdd(4u, 8, &v779);
    v3 = v769;
    if ( (v769 & 0x80000000) != 0LL )
      goto LABEL_501;
    v20 = RtlUIntAdd(dwBytes, v779, (unsigned int *)&dwBytes);
    v3 = v22 | v20;
    LODWORD(v769) = v22 | v20;
    if ( (v22 | v20) < 0 )
      goto LABEL_501;
    if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v21, &pcchLength) < 0 )
      goto LABEL_88;
    LODWORD(v769) = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), &v779);
    v3 = v769;
    if ( (v769 & 0x80000000) != 0LL )
      goto LABEL_501;
    v23 = RtlUIntAdd(dwBytes, v779, (unsigned int *)&dwBytes);
    v3 = v23 | 0x10000000;
    LODWORD(v769) = v23 | 0x10000000;
    if ( v23 < 0 )
      goto LABEL_501;
    LODWORD(v769) = RtlUIntAdd(4u, 4, &v779);
    v3 = v769;
    if ( (v769 & 0x80000000) != 0LL )
      goto LABEL_501;
    v24 = RtlUIntAdd(dwBytes, v779, (unsigned int *)&dwBytes);
    v3 = v25 | v24;
    LODWORD(v769) = v25 | v24;
    if ( (v25 | v24) < 0 )
      goto LABEL_501;
    LODWORD(v769) = RtlUIntAdd(4u, 4, &v779);
    v3 = v769;
    if ( (v769 & 0x80000000) != 0LL )
      goto LABEL_501;
    v26 = RtlUIntAdd(dwBytes, v779, (unsigned int *)&dwBytes);
    v3 = v27 | v26;
    LODWORD(v769) = v27 | v26;
    if ( (v27 | v26) < 0 )
      goto LABEL_501;
    HIDWORD(Size) = dwBytes;
    v28 = dwBytes;
    v29 = GetProcessHeap();
    v30 = HeapAlloc(v29, 8u, v28);
    if ( !v30 )
    {
      v3 = -1073741801;
LABEL_32:
      LODWORD(v769) = v3;
      goto LABEL_501;
    }
    Src = v30;
    LODWORD(Size) = 0;
    v784 = v816;
    v777 = v7;
    v31 = v816;
    v834 = v30;
    v772 = (size_t)v30;
    v832 = v8;
    LODWORD(v785) = 8;
    LODWORD(v769) = RtlULongLongAdd((unsigned __int64)v30, 4LL, (unsigned __int64 *)&v790);
    v3 = v769;
    if ( (v769 & 0x80000000) != 0LL )
    {
LABEL_501:
      Size = 0LL;
      v410 = Src;
      if ( Src )
      {
        v411 = GetProcessHeap();
        HeapFree(v411, 0, v410);
        Src = 0LL;
      }
      v808[0] = 0LL;
      v412 = v808[1];
      if ( v808[1] )
      {
        v413 = GetProcessHeap();
        HeapFree(v413, 0, v412);
        v808[1] = 0LL;
      }
      if ( v7 )
      {
        v414 = GetProcessHeap();
        HeapFree(v414, 0, v7);
      }
      if ( v8 )
      {
        v415 = GetProcessHeap();
        HeapFree(v415, 0, v8);
      }
      if ( v3 < 0 )
        goto LABEL_3;
      if ( !(_DWORD)v793 )
      {
LABEL_681:
        v4 = v812;
        v815 = v816;
        v803 = 0LL;
        goto LABEL_4;
      }
      v799 = 0LL;
      *(_OWORD *)v811 = 0LL;
      v416 = 0LL;
      v417 = 0LL;
      v418 = GetProcessHeap();
      v419 = (unsigned __int8 *)HeapAlloc(v418, 8u, 0xA0uLL);
      if ( !v419 )
        goto LABEL_673;
      v416 = v419;
      *(_OWORD *)v419 = xmmword_180824B30[0];
      *((_OWORD *)v419 + 1) = xmmword_180824B30[1];
      *((_OWORD *)v419 + 2) = xmmword_180824B30[2];
      *((_OWORD *)v419 + 3) = xmmword_180824B30[3];
      *((_OWORD *)v419 + 4) = xmmword_180824B30[4];
      *((_OWORD *)v419 + 5) = xmmword_180824B30[5];
      *((_OWORD *)v419 + 6) = xmmword_180824B30[6];
      *((_OWORD *)v419 + 7) = xmmword_180824B30[7];
      *((_OWORD *)v419 + 8) = xmmword_180824B30[8];
      *((_OWORD *)v419 + 9) = xmmword_180824B30[9];
      v420 = GetProcessHeap();
      v421 = HeapAlloc(v420, 8u, 8uLL);
      if ( !v421 )
        goto LABEL_673;
      *v421 = qword_180824B20;
      v787 = __rdtsc();
      LODWORD(dwBytes) = 0;
      v422 = RtlUIntAdd(4u, 4, (unsigned int *)&v781);
      v417 = v423;
      if ( v422 < 0 )
        goto LABEL_673;
      if ( (int)RtlUIntAdd(0, (int)v781, (unsigned int *)&dwBytes) < 0 )
        goto LABEL_673;
      if ( (int)RtlUIntAdd(v424, 160, (unsigned int *)&v781) < 0 )
        goto LABEL_673;
      if ( (int)RtlUIntAdd(dwBytes, (int)v781, (unsigned int *)&dwBytes) < 0 )
        goto LABEL_673;
      if ( (int)RtlUIntAdd(v425, 8, (unsigned int *)&v781) < 0 )
        goto LABEL_673;
      if ( (int)RtlUIntAdd(dwBytes, (int)v781, (unsigned int *)&dwBytes) < 0 )
        goto LABEL_673;
      if ( (int)RtlUIntAdd(v426, 8, (unsigned int *)&v781) < 0 )
        goto LABEL_673;
      if ( (int)RtlUIntAdd(dwBytes, (int)v781, (unsigned int *)&dwBytes) < 0 )
        goto LABEL_673;
      HIDWORD(v798) = dwBytes;
      v427 = dwBytes;
      v428 = GetProcessHeap();
      v429 = HeapAlloc(v428, 8u, v427);
      if ( !v429 )
        goto LABEL_673;
      v799 = v429;
      LODWORD(v798) = 0;
      v772 = (size_t)v429;
      v783 = (SIZE_T)v429;
      lpMem = v417;
      v777 = v416;
      if ( (int)RtlULongLongAdd((unsigned __int64)v429, 4LL, (unsigned __int64 *)&v795) < 0
        || v772 + 8 > (unsigned __int64)v799 + HIDWORD(v798) )
      {
        goto LABEL_673;
      }
      v431 = v795;
      *(_DWORD *)v772 = 4;
      *v431 = 4;
      v432 = v798 + 1;
      LODWORD(v798) = v798 + 1;
      if ( v799 )
      {
        v433 = (int *)v799;
        v780 = (SIZE_T)v799;
        LODWORD(v793) = 0;
        if ( v432 )
        {
          while ( (int)RtlUIntAdd(4u, *v433, (unsigned int *)&v781) >= 0
               && (int)RtlULongLongAdd(v434, (unsigned int)v781, &v780) >= 0 )
          {
            v433 = (int *)v780;
            LODWORD(v793) = v793 + 1;
            lpMem = v417;
            v777 = v416;
            if ( (unsigned int)v793 >= v435 )
              goto LABEL_532;
          }
          goto LABEL_673;
        }
LABEL_532:
        if ( (int)RtlULongLongAdd((unsigned __int64)v433, 4LL, (unsigned __int64 *)&v795) < 0
          || (char *)v436 + v437 + 4 > (char *)v799 + HIDWORD(v798) )
        {
          goto LABEL_673;
        }
        *v436 = v437;
        memcpy_0(v795, v416, v437);
      }
      else if ( (int)RtlUIntAdd(4u, v430, (unsigned int *)&v781) < 0
             || (int)RtlUIntAdd(HIDWORD(v798), (int)v781, (unsigned int *)&v798 + 1) < 0 )
      {
        goto LABEL_673;
      }
      v438 = v798 + 1;
      LODWORD(v798) = v798 + 1;
      if ( !v417 )
        goto LABEL_673;
      if ( v799 )
      {
        v439 = (int *)v799;
        v780 = (SIZE_T)v799;
        LODWORD(v793) = 0;
        if ( v438 )
        {
          while ( (int)RtlUIntAdd(4u, *v439, (unsigned int *)&v781) >= 0
               && (int)RtlULongLongAdd(v440, (unsigned int)v781, &v780) >= 0 )
          {
            v439 = (int *)v780;
            LODWORD(v793) = v793 + 1;
            lpMem = v417;
            v777 = v416;
            if ( (unsigned int)v793 >= v441 )
              goto LABEL_544;
          }
          goto LABEL_673;
        }
LABEL_544:
        if ( (int)RtlULongLongAdd((unsigned __int64)v439, 4LL, (unsigned __int64 *)&v795) < 0
          || v442 + 3 > (_DWORD *)((char *)v799 + HIDWORD(v798)) )
        {
          goto LABEL_673;
        }
        *v442 = 8;
        memcpy_0(v795, v417, 8uLL);
      }
      else if ( (int)RtlUIntAdd(4u, 8, (unsigned int *)&v781) < 0
             || (int)RtlUIntAdd(HIDWORD(v798), (int)v781, (unsigned int *)&v798 + 1) < 0 )
      {
        goto LABEL_673;
      }
      v443 = v798 + 1;
      LODWORD(v798) = v798 + 1;
      if ( v799 )
      {
        v444 = (int *)v799;
        v780 = (SIZE_T)v799;
        LODWORD(v793) = 0;
        if ( v443 )
        {
          while ( (int)RtlUIntAdd(4u, *v444, (unsigned int *)&v781) >= 0
               && (int)RtlULongLongAdd(v445, (unsigned int)v781, &v780) >= 0 )
          {
            v444 = (int *)v780;
            LODWORD(v793) = v793 + 1;
            lpMem = v417;
            v777 = v416;
            if ( (unsigned int)v793 >= v446 )
              goto LABEL_555;
          }
          goto LABEL_673;
        }
LABEL_555:
        if ( (int)RtlULongLongAdd((unsigned __int64)v444, 4LL, (unsigned __int64 *)&v795) < 0
          || v447 + 3 > (_DWORD *)((char *)v799 + HIDWORD(v798)) )
        {
          goto LABEL_673;
        }
        v448 = v795;
        v449 = v787;
        *v447 = 8;
        *v448 = v449;
      }
      else if ( (int)RtlUIntAdd(4u, 8, (unsigned int *)&v781) < 0
             || (int)RtlUIntAdd(HIDWORD(v798), (int)v781, (unsigned int *)&v798 + 1) < 0 )
      {
        goto LABEL_673;
      }
      LODWORD(v798) = v798 + 1;
      if ( (int)RtlUIntAdd(4u, 4, (unsigned int *)&v781) < 0 )
        goto LABEL_673;
      LODWORD(v793) = (_DWORD)v781;
      if ( (int)RtlUIntAdd(v450, v450 + 4, (unsigned int *)&v781) < 0
        || (int)RtlUIntAdd(v451, (int)v781, (unsigned int *)&v793) < 0 )
      {
        goto LABEL_673;
      }
      LODWORD(v797) = v793;
      v784 = 0LL;
      v779 = 0;
      v771 = 0LL;
      v773 = 0LL;
      LODWORD(v786) = 0;
      v774 = 0LL;
      LODWORD(v778) = 0;
      v788 = 0LL;
      v834 = 0LL;
      v796 = __rdtsc();
      v806 = 8;
      v452 = RtlUIntAdd(8u, SHIDWORD(v798), &v806);
      if ( v452 >= 0 )
      {
        v454 = (v806 + 7) & 0xFFFFFFF8;
        if ( v454 < v806 )
          goto LABEL_673;
        v806 = (v806 + 7) & 0xFFFFFFF8;
        v455 = v454;
        v456 = GetProcessHeap();
        v457 = HeapAlloc(v456, 8u, v455);
        v801 = (SIZE_T)v457;
        if ( !v457 )
          goto LABEL_673;
        v772 = (size_t)v457;
        *v457 = v798;
        v458 = RtlULongLongAdd((unsigned __int64)v457, 4LL, &v772);
        v787 = v459;
        v452 = v458;
        lpMem = v417;
        v777 = v416;
        if ( v458 < 0
          || (v460 = v772,
              *(_DWORD *)v772 = HIDWORD(v798),
              v461 = RtlULongLongAdd(v460, 4LL, &v772),
              v787 = v462,
              v452 = v461,
              lpMem = v417,
              v777 = v416,
              v461 < 0) )
        {
          v463 = GetProcessHeap();
          HeapFree(v463, 0, (LPVOID)v787);
          v453 = 0;
        }
        else
        {
          *(_QWORD *)(v806 + v462 - 8) = v796;
          memcpy_0((void *)v772, v799, HIDWORD(v798));
          v453 = v806;
          v784 = (LPVOID)v801;
          v779 = v806;
          lpMem = v417;
          v777 = v416;
        }
      }
      v464 = v452 | 0x10000000;
      if ( v464 < 0 )
      {
LABEL_633:
        v529 = v784;
        goto LABEL_634;
      }
      v465 = (unsigned __int8 *)v784;
      v776 = 0LL;
      if ( v784 )
      {
        pcchLength = v453;
        if ( !v453 || (v780 = v453 + 8LL, (v803 = DirectUI::HAlloc((DirectUI *)v780)) == 0LL) )
        {
          v529 = v784;
          v464 = -805306367;
LABEL_635:
          v575 = GetProcessHeap();
          HeapFree(v575, 0, v529);
LABEL_636:
          v576 = v771;
          if ( v771 )
          {
            v577 = (void *)*((_QWORD *)v771 + 1);
            if ( v577 )
            {
              v578 = GetProcessHeap();
              HeapFree(v578, 0, v577);
              v576[1] = 0LL;
            }
            v579 = (void *)v576[3];
            if ( v579 )
            {
              v580 = GetProcessHeap();
              HeapFree(v580, 0, v579);
              v576[3] = 0LL;
            }
            v581 = (void *)v576[5];
            if ( v581 )
            {
              v582 = GetProcessHeap();
              HeapFree(v582, 0, v581);
              v576[5] = 0LL;
            }
            v583 = GetProcessHeap();
            HeapFree(v583, 0, v576);
          }
          v584 = v773;
          if ( v773 )
          {
            v585 = GetProcessHeap();
            HeapFree(v585, 0, v584);
          }
          v586 = v774;
          if ( v774 )
          {
            v587 = GetProcessHeap();
            HeapFree(v587, 0, v586);
          }
          v588 = v788;
          if ( v788 )
          {
            v589 = (void *)*((_QWORD *)v788 + 1);
            if ( v589 )
            {
              v590 = GetProcessHeap();
              HeapFree(v590, 0, v589);
              v588[1] = 0LL;
            }
            v591 = (void *)v588[3];
            if ( v591 )
            {
              v592 = GetProcessHeap();
              HeapFree(v592, 0, v591);
              v588[3] = 0LL;
            }
            v593 = (void *)v588[5];
            if ( v593 )
            {
              v594 = GetProcessHeap();
              HeapFree(v594, 0, v593);
              v588[5] = 0LL;
            }
            v595 = GetProcessHeap();
            HeapFree(v595, 0, v588);
          }
          v596 = v834;
          if ( v834 )
          {
            v597 = GetProcessHeap();
            HeapFree(v597, 0, v596);
          }
          if ( v464 >= 0 )
          {
            if ( LODWORD(v811[0]) )
            {
              v598 = v811[1];
              if ( v811[1] )
              {
                v794 = (size_t)v811[1];
                if ( (int)RtlULongLongAdd((unsigned __int64)v811[1], 4LL, &v794) >= 0 )
                {
                  v600 = (int *)v794;
                  if ( !*v598 )
                    v600 = 0LL;
                  if ( *v598 == 4 && *v600 >= 0 && v598 && LODWORD(v811[0]) > 1 )
                  {
                    v770 = v598;
                    while ( (int)RtlULongLongAdd((unsigned __int64)v599, 4LL, (unsigned __int64 *)&v770) >= 0
                         && (int)RtlULongLongAdd((unsigned __int64)v770, v601, (unsigned __int64 *)&v770) >= 0 )
                    {
                      v599 = v770;
                      if ( v602 != -1 )
                      {
                        RtlULongLongAdd((unsigned __int64)v770, 4LL, (unsigned __int64 *)&v770);
                        goto LABEL_673;
                      }
                    }
                  }
                }
              }
            }
          }
          goto LABEL_673;
        }
        v466 = 0;
        v782 = 0;
        v467 = 0LL;
        if ( v779 )
        {
          do
            v466 ^= v465[v467++];
          while ( v467 < v779 );
          v782 = v466;
        }
        v468 = -1;
        v832 = (LPVOID)0xC81ECB17B1B54A58LL;
        LODWORD(v785) = 0;
        v469 = (size_t)v803;
        v772 = (size_t)v803;
        v470 = v465;
        LODWORD(dwBytes) = 0;
        v471 = 0;
        v472 = v779 & 7;
        if ( (v779 & 7) != 0 )
        {
          v473 = 0;
          v474 = 0;
          LODWORD(v793) = 0;
          v475 = 56;
          do
          {
            v476 = *v470++;
            if ( v473 >= 4 )
              v474 |= v476 << v475;
            else
              v471 |= v476 << (v475 - 32);
            v475 -= 8;
            v473 = v793 + 1;
            LODWORD(v785) = v474;
            LODWORD(dwBytes) = v471;
            LODWORD(v793) = v473;
          }
          while ( (int)v473 < (int)v472 );
          v471 ^= 0xB17A307A;
          v784 = v465;
          v477 = (_BYTE *)v772;
          v478 = v474 ^ 0x42F6B18D;
          v479 = v478;
          lpMem = v417;
          v480 = v471;
          v777 = v416;
          v481 = 0;
          do
          {
            v794 = (size_t)(v477 + 1);
            if ( v481 >= 4 )
            {
              v479 = __ROL4__(v479, 8);
              v482 = v479;
            }
            else
            {
              v480 = __ROL4__(v480, 8);
              v482 = v480;
            }
            *v477 = v482;
            ++v481;
            v477 = (_BYTE *)v794;
          }
          while ( v481 < (int)v472 );
          v469 = v794;
          v772 = v794;
          LODWORD(v1) = 0;
          if ( v472 <= 4 )
          {
            v468 = 0;
            if ( v472 < 4 )
            {
              v471 = v471 >> (8 * (4 - v472)) << (8 * (4 - v472));
              v469 = v772;
            }
          }
          else
          {
            v468 = v478 >> (8 * (8 - v472)) << (8 * (8 - v472));
            v469 = v794;
          }
        }
        v483 = v779;
        v794 = (unsigned __int64)v779 >> 3;
        if ( v794 )
        {
          v484 = (_BYTE *)(v469 + 7);
          v485 = WORD2(v832);
          v486 = v470 + 2;
          v487 = v794;
          v488 = v785;
          v489 = dwBytes;
          LODWORD(v793) = WORD1(v832);
          LODWORD(v781) = HIWORD(v832);
          do
          {
            v490 = *(v486 - 1) | (*(v486 - 2) << 8);
            v491 = v486[2] << 8;
            v492 = *v486;
            v486 += 8;
            v493 = *(v486 - 7) | ((v492 | (v490 << 8)) << 8);
            v494 = *(v486 - 3) | ((*(v486 - 4) | ((*(v486 - 5) | v491) << 8)) << 8);
            v495 = v494 ^ v468;
            v496 = v471 ^ v493 ^ (v495 - 19032);
            v497 = (__ROR4__(v496 ^ HIDWORD(v832), 7) + WORD1(v832) * __ROR4__(v496, 15)) ^ v495;
            v498 = (v485 * __ROR4__(v497 - 1313519016, 9) - __ROR4__(v497, 10)) ^ v496 ^ HIDWORD(v832);
            v499 = (__ROL4__(v498, 5) + HIWORD(v832) * __ROL4__(v485 ^ v498, 4)) ^ v497;
            v500 = (HIDWORD(v832) - (v499 ^ 0xB1B54A58)) ^ v498;
            v501 = (WORD1(v832) * (v500 - 19032) - (v500 >> 6)) ^ v499;
            v502 = (19032 * (v485 ^ __ROR4__(v501, 15))) ^ v500;
            v503 = (v485 * (HIWORD(v832) + __ROR4__(~v502, 3))) ^ v501;
            v504 = (v503 - 19032 - HIDWORD(v832)) ^ v502;
            v505 = (v793 * ((unsigned int)v781 ^ v504)) ^ __ROR4__(v504, 10) ^ v503;
            v506 = __ROR4__(v505, 3) ^ (v485 * __ROL4__(v505 ^ 0x4A58, 6)) ^ v504;
            v507 = (19032 * (__ROR4__(v506, 15) - HIWORD(v832))) ^ v505;
            v508 = (v507 >> 15) ^ (19032 * __ROL4__(v507 - v485, 3)) ^ (v507 >> 1) ^ (19032 * (HIWORD(v832) ^ v507)) ^ v506;
            v509 = (WORD1(v832) * (v508 - v485) - (v508 >> 13)) ^ v507;
            v510 = __ROR4__(v509, 11) ^ (v485 * __ROR4__(-1313519016 - v509, 9)) ^ v508;
            v511 = (v510 + 1313519016 - HIWORD(v832)) ^ v509;
            v512 = (19032 * (v793 ^ v511) - __ROR4__(v511, 7)) ^ v510;
            v513 = (WORD1(v832) * __ROL4__(HIWORD(v832) ^ v512, 4) - __ROR4__(v512, 16)) ^ v511;
            v514 = (__ROR4__(v513, 4) + v485 * __ROR4__(-1313519016 - v513, 10)) ^ v512;
            v515 = __ROR4__(v514, 9) ^ (HIWORD(v832) * __ROR4__(v514 + 1313519016, 4)) ^ v513;
            v516 = (19032 * __ROL4__(v515 ^ HIDWORD(v832), 8) - __ROL4__(v515, 2)) ^ v514;
            v517 = (WORD1(v832) * __ROR4__(HIDWORD(v832) - v516, 11) - __ROR4__(v516, 12)) ^ v515;
            v518 = (v517 >> 8) ^ (v485 * (WORD1(v832) ^ v517)) ^ v516;
            v519 = v518 ^ v517 ^ 0xB1B54A58;
            v520 = v489 ^ v518;
            v521 = HIDWORD(v832) ^ v519;
            v489 = v493;
            *(v484 - 4) = v520;
            v522 = v488 ^ v521;
            *v484 = v522;
            v488 = v494;
            v523 = __ROR4__(v520, 8);
            *(v484 - 5) = v523;
            v484 += 8;
            v524 = __ROR4__(v522, 8);
            *(v484 - 9) = v524;
            v525 = __ROR4__(v523, 8);
            *(v484 - 14) = v525;
            v526 = __ROR4__(v524, 8);
            *(v484 - 10) = v526;
            v527 = __ROR4__(v525, 8);
            v528 = __ROR4__(v526, 8);
            *(v484 - 15) = v527;
            *(v484 - 11) = v528;
            v468 = __ROR4__(v528, 8);
            v471 = __ROR4__(v527, 8);
            --v487;
          }
          while ( v487 );
          v466 = v782;
          LODWORD(v1) = 0;
          v3 = v769;
          v416 = v777;
          v417 = lpMem;
          v483 = pcchLength;
        }
        v529 = v784;
        *(_QWORD *)((char *)v803 + v483) = v466;
        v830 = 8LL;
        v831 = 160LL;
        v530 = GetProcessHeap();
        v770 = HeapAlloc(v530, 8u, 0x30uLL);
        v531 = v770;
        if ( !v770 )
        {
          v532 = -1073741801;
          v533 = 0LL;
          goto LABEL_608;
        }
        *(_DWORD *)v770 = v780;
        v534 = GetProcessHeap();
        v535 = HeapAlloc(v534, 8u, (unsigned int)v780);
        if ( v535 )
        {
          v531[1] = v535;
          v770 = v531;
          memcpy_0(v535, v803, (unsigned int)v780);
          v787 = (SIZE_T)v529;
          *((_DWORD *)v531 + 4) = 160;
          v536 = GetProcessHeap();
          v537 = HeapAlloc(v536, 8u, 0xA0uLL);
          if ( v537 )
          {
            v531[3] = v537;
            *v537 = xmmword_180824A80[0];
            v537[1] = xmmword_180824A80[1];
            v537[2] = xmmword_180824A80[2];
            v537[3] = xmmword_180824A80[3];
            v537[4] = xmmword_180824A80[4];
            v537[5] = xmmword_180824A80[5];
            v537[6] = xmmword_180824A80[6];
            v537[7] = xmmword_180824A80[7];
            v537[8] = xmmword_180824A80[8];
            v537[9] = xmmword_180824A80[9];
            *((_DWORD *)v531 + 8) = 8;
            v538 = GetProcessHeap();
            v539 = HeapAlloc(v538, 8u, 8uLL);
            if ( v539 )
            {
              v531[5] = v539;
              v545 = v770;
              v532 = 0;
              **((_QWORD **)v770 + 5) = qword_180824B28;
              v533 = v545;
              v776 = 0LL;
              goto LABEL_608;
            }
            v770 = v531;
            v529 = (void *)v787;
          }
        }
        v532 = -1073741801;
        v540 = v770;
        v776 = 0LL;
        v794 = *((_QWORD *)v770 + 1);
        if ( v794 )
        {
          v541 = GetProcessHeap();
          HeapFree(v541, 0, (LPVOID)v794);
          v540 = v770;
          *((_QWORD *)v770 + 1) = 0LL;
        }
        v794 = v540[3];
        if ( v794 )
        {
          v542 = GetProcessHeap();
          HeapFree(v542, 0, (LPVOID)v794);
          v540 = v770;
          *((_QWORD *)v770 + 3) = 0LL;
        }
        v794 = v540[5];
        if ( v794 )
        {
          v543 = GetProcessHeap();
          HeapFree(v543, 0, (LPVOID)v794);
          *((_QWORD *)v770 + 5) = 0LL;
        }
        v544 = GetProcessHeap();
        HeapFree(v544, 0, v770);
        v533 = 0LL;
LABEL_608:
        v784 = v529;
        v771 = v533;
        v546 = GetProcessHeap();
        HeapFree(v546, 0, v803);
        v547 = v776;
        if ( v776 )
        {
          v794 = *((_QWORD *)v776 + 1);
          if ( v794 )
          {
            v548 = GetProcessHeap();
            HeapFree(v548, 0, (LPVOID)v794);
            v547 = v776;
            *((_QWORD *)v776 + 1) = 0LL;
          }
          v794 = v547[3];
          if ( v794 )
          {
            v549 = GetProcessHeap();
            HeapFree(v549, 0, (LPVOID)v794);
            v547 = v776;
            *((_QWORD *)v776 + 3) = 0LL;
          }
          v794 = v547[5];
          if ( v794 )
          {
            v550 = GetProcessHeap();
            HeapFree(v550, 0, (LPVOID)v794);
            *((_QWORD *)v776 + 5) = 0LL;
          }
          v551 = GetProcessHeap();
          HeapFree(v551, 0, v776);
          v552 = (int *)v771;
          v784 = v529;
        }
        else
        {
          v552 = (int *)v771;
        }
        v464 = v532 | 0x10000000;
        v780 = (SIZE_T)v529;
        v770 = v552;
        if ( v464 < 0 )
          goto LABEL_634;
        v553 = *v552;
        v772 = (size_t)v552;
        LODWORD(dwBytes) = 4;
        v554 = RtlUIntAdd(4u, v553, (unsigned int *)&dwBytes);
        if ( v554 >= 0 )
        {
          v554 = RtlUIntAdd(dwBytes, v555, (unsigned int *)&dwBytes);
          if ( v554 >= 0 )
          {
            v554 = RtlUIntAdd(dwBytes, *(_DWORD *)(v556 + 16), (unsigned int *)&dwBytes);
            if ( v554 >= 0 )
            {
              v554 = RtlUIntAdd(dwBytes, v557, (unsigned int *)&dwBytes);
              if ( v554 >= 0 )
              {
                v554 = RtlUIntAdd(dwBytes, *(_DWORD *)(v558 + 32), (unsigned int *)&dwBytes);
                if ( v554 >= 0 )
                {
                  LODWORD(v793) = dwBytes;
                  v559 = dwBytes;
                  v560 = GetProcessHeap();
                  v561 = HeapAlloc(v560, 8u, v559);
                  v803 = v561;
                  if ( !v561 )
                  {
LABEL_632:
                    v464 = -805306345;
                    goto LABEL_633;
                  }
                  v832 = v561;
                  *v561 = *(_DWORD *)v772;
                  v562 = RtlULongLongAdd((unsigned __int64)v561, 4LL, (unsigned __int64 *)&v832);
                  v529 = (void *)v780;
                  v554 = v562;
                  v784 = (LPVOID)v780;
                  v776 = v564;
                  v771 = v563;
                  if ( v562 < 0 )
                    goto LABEL_682;
                  memcpy_0(v832, v563[1], *(unsigned int *)v563);
                  v554 = RtlULongLongAdd((unsigned __int64)v832, *(unsigned int *)v772, (unsigned __int64 *)&v832);
                  v776 = v803;
                  v771 = v565;
                  v784 = v529;
                  if ( v554 < 0 )
                    goto LABEL_682;
                  v566 = v832;
                  *(_DWORD *)v832 = v565[4];
                  v567 = RtlULongLongAdd((unsigned __int64)v566, 4LL, (unsigned __int64 *)&v832);
                  v776 = v569;
                  v554 = v567;
                  v771 = (LPVOID)v568;
                  v784 = v529;
                  if ( v567 < 0 )
                    goto LABEL_682;
                  memcpy_0(v832, *(const void **)(v568 + 24), *(unsigned int *)(v568 + 16));
                  v554 = RtlULongLongAdd(
                           (unsigned __int64)v832,
                           *(unsigned int *)(v772 + 16),
                           (unsigned __int64 *)&v832);
                  v776 = v803;
                  v771 = v570;
                  v784 = v529;
                  if ( v554 < 0 )
                    goto LABEL_682;
                  v571 = v832;
                  *(_DWORD *)v832 = v570[8];
                  v572 = RtlULongLongAdd((unsigned __int64)v571, 4LL, (unsigned __int64 *)&v832);
                  v776 = v574;
                  v554 = v572;
                  v771 = (LPVOID)v573;
                  v784 = v529;
                  if ( v572 < 0
                    || (memcpy_0(v832, *(const void **)(v573 + 40), *(unsigned int *)(v573 + 32)),
                        v554 = RtlULongLongAdd(
                                 (unsigned __int64)v832,
                                 *(unsigned int *)(v772 + 32),
                                 (unsigned __int64 *)&v832),
                        v776 = v803,
                        v771 = v770,
                        v784 = v529,
                        v554 < 0) )
                  {
LABEL_682:
                    v609 = GetProcessHeap();
                    HeapFree(v609, 0, v776);
                  }
                  else
                  {
                    v773 = v803;
                    LODWORD(v786) = v793;
                    v771 = v770;
                    v784 = v529;
                  }
                }
              }
            }
          }
        }
        v464 = v554 | 0x10000000;
        if ( v464 < 0 )
          goto LABEL_634;
        v810 = 8;
        v610 = RtlUIntAdd(8u, (int)v797, &v810);
        v464 = v610 | 0x10000000;
        if ( v610 < 0 )
          goto LABEL_634;
        v614 = (v810 + 7) & 0xFFFFFFF8;
        if ( v614 < v810 )
        {
          v464 = -1073741675;
          goto LABEL_634;
        }
        v813 = (v810 + 7) & 0xFFFFFFF8;
        v773 = v613;
        v771 = v612;
        v464 = RtlUIntAdd(v614, v611, &v813);
        if ( v464 < 0 )
          goto LABEL_634;
        v771 = v615;
        v773 = v616;
        if ( !v799 )
          goto LABEL_708;
        v771 = v615;
        v773 = v616;
        if ( (unsigned int)v798 <= 1 )
          goto LABEL_708;
        v617 = v799;
        v770 = v799;
        v784 = v529;
        do
        {
          LODWORD(v781) = *v617;
          v464 = RtlULongLongAdd((unsigned __int64)v617, 4LL, (unsigned __int64 *)&v770);
          if ( v464 < 0 )
            goto LABEL_634;
          v464 = RtlULongLongAdd((unsigned __int64)v770, (unsigned int)v781, (unsigned __int64 *)&v770);
          if ( v464 < 0 )
            goto LABEL_634;
          v617 = v770;
        }
        while ( v618 == -1 );
        LODWORD(v797) = *(_DWORD *)v770;
        v464 = RtlULongLongAdd((unsigned __int64)v770, 4LL, (unsigned __int64 *)&v770);
        if ( v464 < 0 )
          goto LABEL_634;
        if ( !v799 || (unsigned int)v798 <= 2 )
        {
LABEL_708:
          v464 = -1073741811;
          goto LABEL_634;
        }
        v619 = v799;
        v770 = v799;
        do
        {
          LODWORD(v781) = *v619;
          v464 = RtlULongLongAdd((unsigned __int64)v619, 4LL, (unsigned __int64 *)&v770);
          if ( v464 < 0 )
            goto LABEL_634;
          v464 = RtlULongLongAdd((unsigned __int64)v770, (unsigned int)v781, (unsigned __int64 *)&v770);
          if ( v464 < 0 )
            goto LABEL_634;
          v619 = v770;
        }
        while ( (unsigned int)(v620 + 1) < 2 );
        v464 = RtlULongLongAdd((unsigned __int64)v770, 4LL, (unsigned __int64 *)&v770);
        if ( v464 < 0 )
          goto LABEL_634;
        LODWORD(dwBytes) = 4;
        v464 = RtlUIntAdd(4u, v813, (unsigned int *)&dwBytes);
        if ( v464 < 0 )
          goto LABEL_634;
        v464 = RtlUIntAdd(dwBytes, v621, (unsigned int *)&dwBytes);
        if ( v464 < 0 )
          goto LABEL_634;
        v464 = RtlUIntAdd(dwBytes, (int)v797, (unsigned int *)&dwBytes);
        if ( v464 < 0 )
          goto LABEL_634;
        v464 = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes);
        if ( v464 < 0 )
          goto LABEL_634;
        v464 = RtlUIntAdd(dwBytes, v622, (unsigned int *)&dwBytes);
        if ( v464 < 0 )
          goto LABEL_634;
        v625 = dwBytes;
        LODWORD(v778) = dwBytes;
        if ( (unsigned int)dwBytes > 0x400000 )
        {
          v464 = -2147418113;
          goto LABEL_634;
        }
        v780 = v624;
        v777 = v416;
        v832 = v417;
        v770 = v623;
        v626 = GetProcessHeap();
        v627 = HeapAlloc(v626, 8u, v625);
        if ( v627 )
        {
          v628 = v627;
          v774 = v627;
          v629 = (void *)v780;
          if ( !v780 )
          {
            v464 = -2147024809;
            v771 = v770;
            v774 = v628;
LABEL_758:
            v773 = v629;
            goto LABEL_634;
          }
          v820[0] = v780;
          v821 = v786;
          v820[1] = v628;
          v822 = v625;
          v823 = 0;
          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
            && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
          {
            v631 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v820);
            v632 = v778;
            v464 = v631 | 0x10000000;
            if ( v631 >= 0 )
            {
              v632 = v822;
              v633 = v529;
              v634 = (void *)v780;
              v635 = v416;
              v636 = v770;
              v637 = v417;
              goto LABEL_729;
            }
          }
          else
          {
            LastError = GetLastError();
            v464 = LastError;
            if ( LastError > 0 )
              v464 = (unsigned __int16)LastError | 0x80070000;
            v632 = v778;
            if ( v464 >= 0 )
              v464 = -2147467259;
          }
          if ( v464 == -805306333 )
          {
            v464 = -2147024774;
            v639 = v770;
            v640 = (void *)v780;
LABEL_727:
            v771 = v639;
            v773 = v640;
            goto LABEL_634;
          }
          v636 = v770;
          v637 = v417;
          v634 = (void *)v780;
          v635 = v416;
          v771 = v770;
          v633 = v529;
          v773 = (LPVOID)v780;
          if ( v464 < 0 )
            goto LABEL_634;
LABEL_729:
          v804 = 0LL;
          v416 = v635;
          if ( v632 < 4 )
          {
            v464 = -805306306;
            v529 = v633;
            v771 = v636;
LABEL_733:
            v417 = v832;
LABEL_735:
            v773 = v634;
            goto LABEL_634;
          }
          v417 = v637;
          v641 = *(unsigned int *)v774;
          v803 = (char *)v774 + 4;
          v529 = v633;
          LODWORD(v797) = v641;
          if ( (char *)v774 + 4 < v774 )
          {
            v464 = -805306219;
            v771 = v636;
            goto LABEL_735;
          }
          v639 = v770;
          v773 = v634;
          v640 = v634;
          v771 = v770;
          if ( v632 - 4 < (unsigned int)v641 )
          {
            v464 = -805306306;
          }
          else
          {
            v801 = v641;
            v642 = (unsigned int *)((char *)v803 + (unsigned int)v641);
            v776 = v642;
            if ( v642 >= v803 )
            {
              if ( (unsigned int)v641 < 0xFFFFFFFC )
              {
                if ( v632 - ((_DWORD)v641 + 4) < 4 )
                  goto LABEL_753;
                v773 = v634;
                v771 = v770;
                v643 = *v642;
                v644 = v642 + 1;
                v779 = *v642;
                if ( v642 + 1 < v642 )
                  goto LABEL_864;
                v645 = v641 + 8;
                LODWORD(v793) = v641 + 8;
                if ( (int)v641 + 8 < (unsigned int)(v641 + 4) )
                  goto LABEL_726;
                if ( v632 - v645 < (unsigned int)v643 )
                  goto LABEL_753;
                v783 = v643;
                v773 = v640;
                v771 = v770;
                if ( (unsigned int *)((char *)v644 + (unsigned int)v643) < v644 )
                  goto LABEL_864;
                v646 = v645 + v643;
                LODWORD(v781) = v646;
                if ( v646 < v645 )
                  goto LABEL_726;
                if ( v632 - v646 < 4 )
                  goto LABEL_753;
                v647 = (unsigned __int64)v644 + v783;
                v773 = v640;
                v771 = v770;
                v648 = *(unsigned int *)((char *)v644 + v783);
                LODWORD(v786) = v648;
                v770 = (LPVOID)(v647 + 4);
                if ( v647 + 4 < v647 )
                {
LABEL_864:
                  v464 = -805306219;
                  goto LABEL_634;
                }
                LODWORD(v793) = (_DWORD)v781 + 4;
                if ( (int)v781 + 4 >= (unsigned int)v781 )
                {
                  v780 = (SIZE_T)v639;
                  v634 = v640;
                  v796 = (SIZE_T)v640;
                  v772 = (size_t)v774;
                  if ( v632 - (unsigned int)v793 >= v648 )
                  {
                    LODWORD(v781) = v793 + v648;
                    if ( (unsigned int)v793 + v648 >= (unsigned int)v793 )
                    {
                      v771 = (LPVOID)v780;
                      v774 = (LPVOID)v772;
                      v773 = v640;
                      v784 = v529;
                      v777 = v416;
                      lpMem = v417;
                      if ( v632 != (_DWORD)v781 )
                      {
                        v774 = (LPVOID)v772;
                        v464 = -805306306;
                        v771 = (LPVOID)v780;
                        goto LABEL_735;
                      }
                      if ( v648 + (_DWORD)v641 + v779 + 12LL != v632 )
                      {
                        v464 = -805306306;
LABEL_757:
                        v774 = (LPVOID)v772;
                        v771 = (LPVOID)v780;
                        v629 = (void *)v796;
                        goto LABEL_758;
                      }
                      v649 = GetProcessHeap();
                      v650 = HeapAlloc(v649, 8u, 0x30uLL);
                      v832 = v650;
                      v651 = (unsigned int *)v650;
                      if ( !v650 )
                      {
                        v464 = -805306345;
                        goto LABEL_757;
                      }
                      v652 = 0;
                      if ( v803 )
                      {
                        *(_DWORD *)v650 = (_DWORD)v797;
                        v653 = GetProcessHeap();
                        v654 = HeapAlloc(v653, 8u, v801);
                        if ( !v654 )
                          goto LABEL_771;
                        *((_QWORD *)v832 + 1) = v654;
                        memcpy_0(v654, v803, v801);
                        v651 = (unsigned int *)v832;
                        v655 = v770;
                      }
                      else
                      {
                        v655 = v770;
                        *(_DWORD *)v650 = 0;
                        v770 = v655;
                        v650[1] = 0LL;
                      }
                      v784 = v529;
                      v777 = v416;
                      lpMem = v417;
                      v832 = v651;
                      if ( v776 == (LPVOID)-4LL )
                      {
                        v659 = v771;
                        v660 = v773;
                        v658 = v774;
                        v651[4] = 0;
                        *((_QWORD *)v651 + 3) = 0LL;
                      }
                      else
                      {
                        v651[4] = v779;
                        v656 = GetProcessHeap();
                        v657 = HeapAlloc(v656, 8u, v783);
                        if ( !v657 )
                          goto LABEL_771;
                        *((_QWORD *)v832 + 3) = v657;
                        v652 = 0;
                        memcpy_0(v657, (char *)v776 + 4, v783);
                        v651 = (unsigned int *)v832;
                        v655 = v770;
                        v658 = v774;
                        v659 = v771;
                        v660 = v773;
                        lpMem = v417;
                        v777 = v416;
                        v784 = v529;
                      }
                      if ( !v655 )
                      {
                        v651[8] = 0;
                        *((_QWORD *)v651 + 5) = 0LL;
                        goto LABEL_779;
                      }
                      v661 = (unsigned int)v786;
                      v651[8] = v786;
                      v662 = v661;
                      v794 = v661;
                      v663 = GetProcessHeap();
                      v664 = HeapAlloc(v663, 8u, v662);
                      if ( v664 )
                      {
                        *((_QWORD *)v832 + 5) = v664;
                        v652 = 0;
                        memcpy_0(v664, v770, v794);
                        v658 = v774;
                        v659 = v771;
                        v660 = v773;
                        v651 = (unsigned int *)v832;
                        lpMem = v417;
                        v777 = v416;
                        v784 = v529;
LABEL_779:
                        v804 = v651;
                        goto LABEL_780;
                      }
LABEL_771:
                      v652 = -1073741801;
                      v665 = v832;
                      v794 = *((_QWORD *)v832 + 1);
                      if ( v794 )
                      {
                        v666 = GetProcessHeap();
                        HeapFree(v666, 0, (LPVOID)v794);
                        v665 = v832;
                        *((_QWORD *)v832 + 1) = 0LL;
                      }
                      v794 = v665[3];
                      if ( v794 )
                      {
                        v667 = GetProcessHeap();
                        HeapFree(v667, 0, (LPVOID)v794);
                        v665 = v832;
                        *((_QWORD *)v832 + 3) = 0LL;
                      }
                      v794 = v665[5];
                      if ( v794 )
                      {
                        v668 = GetProcessHeap();
                        HeapFree(v668, 0, (LPVOID)v794);
                        *((_QWORD *)v832 + 5) = 0LL;
                      }
                      v669 = GetProcessHeap();
                      HeapFree(v669, 0, v832);
                      v659 = v771;
                      v651 = 0LL;
                      v660 = v773;
                      v658 = v774;
LABEL_780:
                      v800 = v660;
                      v801 = (SIZE_T)v529;
                      v787 = (SIZE_T)v659;
                      pcchLength = (size_t)v658;
                      LODWORD(v793) = v652;
                      if ( v652 < 0 )
                      {
                        v788 = 0LL;
                        v670 = 0LL;
                        v774 = v658;
                        v771 = v659;
                        lpMem = v417;
                        v777 = v416;
                        v784 = v529;
                        v773 = v660;
                        if ( v651 )
                        {
                          v671 = v804;
                          v672 = (void *)*((_QWORD *)v804 + 1);
                          if ( v672 )
                          {
                            v673 = GetProcessHeap();
                            HeapFree(v673, 0, v672);
                            v671[1] = 0LL;
                          }
                          v674 = (void *)v671[3];
                          if ( v674 )
                          {
                            v675 = GetProcessHeap();
                            HeapFree(v675, 0, v674);
                            v671[3] = 0LL;
                          }
                          v676 = (void *)v671[5];
                          if ( v676 )
                          {
                            v677 = GetProcessHeap();
                            HeapFree(v677, 0, v676);
                            v671[5] = 0LL;
                          }
                          v678 = GetProcessHeap();
                          HeapFree(v678, 0, v671);
                          v670 = 0LL;
                          v529 = (void *)v801;
                          v652 = v793;
                          v774 = (LPVOID)pcchLength;
                          v771 = (LPVOID)v787;
                          v773 = v800;
                          v788 = 0LL;
                          lpMem = v417;
                          v777 = v416;
                          v784 = (LPVOID)v801;
                        }
                      }
                      else
                      {
                        v670 = v651;
                        v788 = v651;
                      }
                      v464 = v652 | 0x10000000;
                      if ( v464 >= 0 )
                      {
                        if ( !v670 || (v787 = *((_QWORD *)v670 + 1)) == 0 || !*v670 )
                        {
                          v464 = -805306355;
                          goto LABEL_634;
                        }
                        v793 = *v670 - 8LL;
                        v679 = v793;
                        v680 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v793);
                        pcchLength = (size_t)v680;
                        v682 = v680;
                        if ( !v680 )
                          goto LABEL_818;
                        v683 = v787;
                        v684 = v788;
                        LOBYTE(v681) = 0;
                        v794 = v679 & 7;
                        v782 = 0;
                        v685 = (size_t)v680;
                        v834 = (LPVOID)0x7F1137FAB69605ELL;
                        v783 = v787;
                        v772 = (size_t)v680;
                        if ( (v679 & 7) != 0 )
                        {
                          v686 = 0;
                          v687 = 0;
                          v688 = (unsigned __int8 *)v783;
                          do
                          {
                            v689 = *v688++;
                            LODWORD(v778) = v689;
                            v690 = v802;
                            if ( (unsigned int)v1 >= 4 )
                            {
                              LODWORD(v778) = (_DWORD)v778 << v802;
                              v687 |= v778;
                            }
                            else
                            {
                              LODWORD(v778) = (_DWORD)v778 << (v802 - 32);
                              v686 |= v778;
                              v690 = v802;
                            }
                            LODWORD(v1) = v1 + 1;
                            v802 = v690 - 8;
                          }
                          while ( (int)v1 < (int)v794 );
                          v691 = v686;
                          LODWORD(v786) = v686;
                          v682 = (DirectUI *)pcchLength;
                          v692 = v687;
                          v693 = v691 ^ 0x92F65A5;
                          v807 = v687;
                          v3 = v769;
                          v694 = v692 ^ 0x699A899C;
                          LODWORD(v1) = 0;
                          v783 = (SIZE_T)v688;
                          v681 = v693;
                          v695 = 0;
                          v696 = v794;
                          v697 = (_BYTE *)pcchLength;
                          LODWORD(v778) = v694;
                          lpMem = v417;
                          v777 = v416;
                          v784 = v529;
                          do
                          {
                            v794 = (size_t)(v697 + 1);
                            if ( v695 >= 4 )
                            {
                              v694 = __ROL4__(v694, 8);
                              v698 = v694;
                            }
                            else
                            {
                              v681 = (unsigned int)__ROL4__(v681, 8);
                              v698 = v681;
                            }
                            *v697 = v698;
                            ++v695;
                            v697 = (_BYTE *)v794;
                          }
                          while ( v695 < (int)v696 );
                          LOBYTE(v681) = v782;
                          v685 = v794;
                          v684 = v788;
                          v772 = v794;
                          if ( v696 > 4 )
                          {
                            v685 = v772;
                            LODWORD(v778) = (unsigned int)v778 >> (8 * (8 - v696)) << (8 * (8 - v696));
LABEL_809:
                            v683 = v783;
                            goto LABEL_810;
                          }
                          LODWORD(v778) = 0;
                          if ( v696 >= 4 )
                            goto LABEL_809;
                          v683 = v783;
                          v693 = v693 >> (8 * (4 - v696)) << (8 * (4 - v696));
                          v685 = v772;
                        }
                        else
                        {
                          LODWORD(v786) = 0;
                          v693 = 0;
                          LODWORD(v778) = 0;
                        }
LABEL_810:
                        v794 = v793 >> 3;
                        if ( v793 >> 3 )
                        {
                          v699 = HIDWORD(v834);
                          v700 = (_BYTE *)(v685 + 7);
                          LODWORD(v681) = v778;
                          v701 = (unsigned __int8 *)(v683 + 2);
                          v702 = v786;
                          v1 = v794;
                          v703 = HIDWORD(v834) ^ 0xAB69605E;
                          v802 = WORD2(v834);
                          LODWORD(v781) = WORD1(v834);
                          LODWORD(v785) = 24670;
                          do
                          {
                            v704 = *(v701 - 1) | (*(v701 - 2) << 8);
                            v705 = v701[2] << 8;
                            v706 = *v701;
                            v701 += 8;
                            v707 = *(v701 - 7) | ((v706 | (v704 << 8)) << 8);
                            v708 = v707 ^ v693;
                            v709 = *(v701 - 3) | ((*(v701 - 4) | ((*(v701 - 5) | v705) << 8)) << 8);
                            v710 = v703 ^ v708 ^ v709 ^ v681;
                            v711 = (__ROL4__(v710, 10) + v802 * __ROL4__(v710 + 1419157410, 5)) ^ v708;
                            v712 = (WORD1(v834) * __ROR4__(v699 + v711, 9) - __ROL4__(v711, 2)) ^ v710;
                            v713 = (v785 * (v712 - v802) - (v712 >> 13)) ^ v711;
                            v714 = (HIWORD(v834) * __ROL4__(v713 ^ WORD1(v834), 6) - __ROL4__(v713, 2)) ^ v712;
                            v715 = (v699 - (v714 ^ 0xAB69605E)) ^ v713;
                            v716 = ((_DWORD)v781 * (v715 ^ v802)) ^ __ROR4__(v715, 6) ^ v714;
                            v717 = (__ROL4__(v716, 2) + v785 * __ROR4__(v699 + v716, 15)) ^ v715;
                            v718 = (HIWORD(v834) * __ROR4__(v717 + 1419157410, 14) - __ROL4__(v717, 8)) ^ v716;
                            v719 = __ROR4__(v718, 10) ^ (v802 * __ROR4__(v718 ^ 0xAB69605E, 12)) ^ v717;
                            v720 = (v719 >> 10) ^ (WORD1(v834) * (v719 ^ HIWORD(v834))) ^ v718;
                            v721 = (HIWORD(v834) * (v785 + __ROR4__(~v720, 5))) ^ v719;
                            v722 = v720 ^ (v721 - HIWORD(v834)) ^ 0xAB69605E;
                            v723 = ((v722 >> 2) + v802 * __ROL4__(HIWORD(v834) ^ v722, 2)) ^ v721;
                            v724 = (__ROL4__(v723, 7) + WORD1(v834) * __ROR4__(v723 - v699, 6)) ^ v722;
                            v725 = (v785 * (v802 ^ v724) + __ROR4__(v724, 9)) ^ v723;
                            v726 = (__ROL4__(v725, 7) + HIWORD(v834) * __ROL4__(WORD1(v834) ^ v725, 5)) ^ v724;
                            v727 = v699 ^ v726 ^ v725 ^ 0xAB69605E;
                            v728 = (v802 * (__ROR4__(v727, 3) - WORD1(v834))) ^ v726;
                            v729 = (v785 * __ROR4__(v728 - v699, 1) - __ROR4__(v728, 6)) ^ v727;
                            v730 = (__ROL4__(v729, 14) + HIWORD(v834) * __ROL4__(v729 - 1419157410, 3)) ^ v728;
                            v731 = (v802 * __ROL4__(v730 - 1419157410, 15) - __ROR4__(v730, 14)) ^ v729;
                            v732 = (v731 >> 3) ^ (WORD1(v834) * (v785 ^ v731)) ^ v730;
                            v733 = v807 ^ v732;
                            v807 = v709;
                            v734 = v702 ^ __ROL4__(v732, 2) ^ (v785 * __ROL4__(v699 ^ v732, 4));
                            v702 = v707;
                            v735 = v734 ^ v731;
                            *(v700 - 4) = v735;
                            *v700 = v733;
                            v700 += 8;
                            v736 = __ROR4__(v735, 8);
                            *(v700 - 13) = v736;
                            v737 = __ROR4__(v733, 8);
                            *(v700 - 9) = v737;
                            v738 = __ROR4__(v736, 8);
                            *(v700 - 14) = v738;
                            v739 = __ROR4__(v737, 8);
                            *(v700 - 10) = v739;
                            v740 = __ROR4__(v738, 8);
                            v741 = __ROR4__(v739, 8);
                            *(v700 - 15) = v740;
                            *(v700 - 11) = v741;
                            v681 = (unsigned int)__ROR4__(v741, 8);
                            v693 = __ROR4__(v740, 8);
                            --v1;
                          }
                          while ( v1 );
                          LOBYTE(v681) = v782;
                          v3 = v769;
                          v416 = v777;
                          v417 = lpMem;
                          v529 = v784;
                          v684 = v788;
                          v682 = (DirectUI *)pcchLength;
                        }
                        for ( i = 0LL; i < v793; ++i )
                          LOBYTE(v681) = *((_BYTE *)v682 + i) ^ v681;
                        v832 = v773;
                        v743 = v774;
                        v772 = (size_t)v771;
                        v777 = (unsigned __int8 *)v529;
                        v794 = (size_t)v774;
                        v788 = v684;
                        if ( (unsigned __int8)v681 != *(_QWORD *)(v793 + v787) )
                        {
                          DirectUI::HFree(v682, (void *)v681);
LABEL_818:
                          v464 = -805306367;
                          v834 = 0LL;
                          goto LABEL_634;
                        }
                        LODWORD(v785) = 0;
                        v776 = v682;
                        if ( (unsigned int)v793 < 4 )
                        {
                          v744 = -1073741762;
                          v771 = (LPVOID)v772;
                          v773 = v832;
                          v834 = v682;
                          v788 = v684;
LABEL_863:
                          v464 = v744 | 0x10000000;
                          goto LABEL_634;
                        }
                        LODWORD(v797) = *(_DWORD *)v682;
                        v744 = RtlULongLongAdd((unsigned __int64)v682, 4LL, (unsigned __int64 *)&v776);
                        v773 = v832;
                        v834 = v745;
                        v788 = v746;
                        v774 = v743;
                        v771 = (LPVOID)v772;
                        if ( v744 < 0 )
                          goto LABEL_863;
                        v744 = RtlUIntAdd(0, 4, (unsigned int *)&v785);
                        v834 = v748;
                        v773 = v832;
                        v788 = v747;
                        v774 = v743;
                        v771 = v749;
                        if ( v744 < 0 )
                          goto LABEL_863;
                        if ( (unsigned int)(v793 - v785) < 4 )
                          goto LABEL_830;
                        v802 = *(_DWORD *)v776;
                        v744 = RtlULongLongAdd((unsigned __int64)v776, 4LL, (unsigned __int64 *)&v776);
                        v834 = v750;
                        v773 = v832;
                        v788 = v751;
                        v774 = v743;
                        v771 = v752;
                        if ( v744 < 0 )
                          goto LABEL_863;
                        v744 = RtlUIntAdd(v785, 4, (unsigned int *)&v785);
                        v834 = v748;
                        v773 = v832;
                        v788 = v747;
                        v774 = v743;
                        v771 = v749;
                        if ( v744 < 0 )
                          goto LABEL_863;
                        if ( (int)v793 - (int)v785 < v802 )
                        {
LABEL_830:
                          v771 = v749;
LABEL_832:
                          v744 = -1073741762;
                          v773 = v832;
                          v834 = v748;
                          v788 = v747;
                          v774 = v743;
                          goto LABEL_863;
                        }
                        v753 = RtlUIntAdd(v785, v802, (unsigned int *)&v785);
                        v529 = v777;
                        v744 = v753;
                        v773 = v832;
                        v834 = v748;
                        v788 = v747;
                        v774 = v743;
                        v771 = v754;
                        if ( v753 < 0 )
                          goto LABEL_863;
                        v755 = (unsigned int)v793;
                        v793 = v802;
                        if ( &v748[v755] < (char *)v776 + v802
                          || (unsigned __int64)(v755 + &v748[-v802] - (_BYTE *)v776) >= 8 )
                        {
                          v529 = v777;
                          v771 = v754;
                          goto LABEL_832;
                        }
                        v529 = v777;
                        v744 = 0;
                        v784 = v777;
                        v773 = v832;
                        pcchLength = 0LL;
                        v779 = 0;
                        v834 = v748;
                        v788 = v747;
                        v774 = v743;
                        v771 = v754;
                        if ( v776 )
                        {
                          v783 = (SIZE_T)v776;
                          v744 = RtlULongLongAdd((unsigned __int64)v776, v802, &v780);
                          v773 = v832;
                          v834 = v757;
                          v788 = v756;
                          v774 = v743;
                          v771 = (LPVOID)v772;
                          v784 = v529;
                          if ( v744 < 0 )
                          {
LABEL_862:
                            v529 = v784;
                            goto LABEL_863;
                          }
                          v773 = v832;
                          v834 = v757;
                          v788 = v756;
                          v774 = v743;
                          v771 = (LPVOID)v772;
                          v784 = v529;
                          if ( v783 < v780 )
                          {
                            v758 = (void *)v794;
                            v759 = v756;
                            v834 = v757;
                            v788 = v756;
                            v760 = (void *)v772;
                            v771 = (LPVOID)v772;
                            v761 = v783;
                            v773 = v832;
                            v774 = (LPVOID)v794;
                            v784 = v529;
                            while ( 1 )
                            {
                              v803 = v758;
                              v772 = (size_t)v834;
                              v801 = (SIZE_T)v529;
                              v770 = v760;
                              v744 = RtlULongLongAdd(v761, 4LL, &v787);
                              if ( v744 < 0 )
                                break;
                              if ( v787 > v780 )
                                goto LABEL_848;
                              v744 = RtlUIntAdd(4u, *v762, (unsigned int *)&v781);
                              if ( v744 < 0 )
                                goto LABEL_863;
                              v744 = RtlULongLongAdd(v783, (unsigned int)v781, (unsigned __int64 *)&v804);
                              v834 = v764;
                              v758 = v803;
                              v774 = v803;
                              v784 = (LPVOID)v801;
                              v788 = v759;
                              v771 = v760;
                              v773 = v763;
                              if ( v744 < 0 )
                                break;
                              v761 = (unsigned __int64)v804;
                              v529 = (void *)v801;
                              v765 = v780;
                              v783 = (SIZE_T)v804;
                              v788 = v759;
                              v774 = v803;
                              v771 = v760;
                              v773 = v763;
                              if ( (unsigned __int64)v804 > v780 )
                              {
                                v744 = -1073741811;
                                v834 = (LPVOID)v772;
                                goto LABEL_863;
                              }
                              ++v779;
                              v834 = (LPVOID)v772;
                              v784 = (LPVOID)v801;
                              if ( (unsigned __int64)v804 >= v780 )
                              {
                                v834 = (LPVOID)v772;
                                v771 = v770;
                                v788 = v759;
                                v774 = v803;
                                v784 = (LPVOID)v801;
                                v773 = v763;
                                goto LABEL_850;
                              }
                            }
LABEL_859:
                            if ( v744 >= 0 )
                            {
                              v529 = v784;
                              if ( (_DWORD)v797 != LODWORD(v811[0]) )
                                v744 = -1073741762;
                              goto LABEL_863;
                            }
                            goto LABEL_862;
                          }
                          v761 = v783;
                          v765 = v780;
LABEL_850:
                          if ( v761 != v765 )
                          {
LABEL_848:
                            v744 = -1073741811;
                            goto LABEL_863;
                          }
                        }
                        if ( v802 )
                        {
                          v766 = GetProcessHeap();
                          v767 = v793;
                          pcchLength = (size_t)HeapAlloc(v766, 8u, v793);
                          v768 = (void *)pcchLength;
                          if ( !pcchLength )
                          {
                            v744 = -1073741801;
                            goto LABEL_863;
                          }
                          v744 = 0;
                        }
                        else
                        {
                          v767 = v793;
                          v768 = 0LL;
                        }
                        if ( v776 )
                          memcpy_0(v768, v776, v767);
                        v811[1] = (LPVOID)pcchLength;
                        LODWORD(v811[0]) = v779;
                        goto LABEL_859;
                      }
LABEL_634:
                      if ( !v529 )
                        goto LABEL_636;
                      goto LABEL_635;
                    }
                    goto LABEL_726;
                  }
LABEL_753:
                  v464 = -805306306;
                  goto LABEL_634;
                }
              }
LABEL_726:
              v464 = -805306219;
              goto LABEL_727;
            }
            v464 = -805306219;
          }
          v416 = v777;
          v771 = v770;
          goto LABEL_733;
        }
        goto LABEL_632;
      }
LABEL_673:
      v798 = 0LL;
      v603 = v799;
      if ( v799 )
      {
        v604 = GetProcessHeap();
        HeapFree(v604, 0, v603);
        v799 = 0LL;
      }
      v811[0] = 0LL;
      v605 = v811[1];
      if ( v811[1] )
      {
        v606 = GetProcessHeap();
        HeapFree(v606, 0, v605);
        v811[1] = 0LL;
      }
      if ( v416 )
      {
        v607 = GetProcessHeap();
        HeapFree(v607, 0, v416);
      }
      if ( v417 )
      {
        v608 = GetProcessHeap();
        HeapFree(v608, 0, v417);
      }
      goto LABEL_681;
    }
    if ( (char *)v834 + 8 > (char *)Src + HIDWORD(Size) )
      goto LABEL_87;
    v33 = v790;
    *(_DWORD *)v834 = 4;
    *v33 = 0;
    v34 = Size + 1;
    LODWORD(Size) = Size + 1;
    if ( !v32 )
      goto LABEL_31;
    if ( Src )
    {
      v37 = (int *)Src;
      v783 = (SIZE_T)Src;
      v772 = (size_t)Src;
      v779 = 0;
      if ( v34 )
      {
        while ( 1 )
        {
          LODWORD(v769) = RtlUIntAdd(4u, *v37, (unsigned int *)&v786);
          v3 = v769;
          if ( (v769 & 0x80000000) != 0LL )
            goto LABEL_501;
          LODWORD(v769) = RtlULongLongAdd(v783, (unsigned int)v786, &v772);
          v3 = v769;
          if ( (v769 & 0x80000000) != 0LL )
            goto LABEL_501;
          if ( ++v779 >= v39 )
            break;
          v37 = (int *)v772;
          v783 = v772;
        }
        v777 = v7;
        v37 = (int *)v772;
        v783 = v772;
        v832 = v8;
        LODWORD(v785) = v38;
        v784 = v31;
      }
      LODWORD(v769) = RtlULongLongAdd((unsigned __int64)v37, 4LL, (unsigned __int64 *)&v790);
      v3 = v769;
      if ( (v769 & 0x80000000) != 0LL )
        goto LABEL_37;
      if ( v40 + v783 + 4 > (unsigned __int64)Src + HIDWORD(Size) )
        goto LABEL_87;
      *(_DWORD *)v783 = v40;
      memcpy_0(v790, v7, v40);
      v36 = Size;
    }
    else
    {
      LODWORD(v769) = RtlUIntAdd(4u, v32, &v779);
      v3 = v769;
      if ( (v769 & 0x80000000) != 0LL )
        goto LABEL_501;
      v35 = RtlUIntAdd(HIDWORD(Size), v779, (unsigned int *)&Size + 1);
      v36 = Size;
      v3 = v35;
      LODWORD(v769) = v35;
      if ( v35 < 0 )
      {
LABEL_37:
        if ( v3 < 0 )
          goto LABEL_501;
LABEL_38:
        if ( v8 )
        {
          if ( !(_DWORD)v785 )
            goto LABEL_31;
        }
        else if ( (_DWORD)v785 )
        {
          goto LABEL_31;
        }
        if ( Src )
        {
          v48 = (int *)Src;
          v772 = (size_t)Src;
          v779 = 0;
          if ( v36 )
          {
            do
            {
              LODWORD(v769) = RtlUIntAdd(4u, *v48, (unsigned int *)&v786);
              v3 = v769;
              if ( (v769 & 0x80000000) != 0LL )
                goto LABEL_501;
              LODWORD(v769) = RtlULongLongAdd(v49, (unsigned int)v786, &v772);
              v3 = v769;
              if ( (v769 & 0x80000000) != 0LL )
                goto LABEL_501;
              v48 = (int *)v772;
              ++v779;
            }
            while ( v779 < v50 );
            v832 = v8;
            v777 = v7;
            v784 = v31;
          }
          LODWORD(v769) = RtlULongLongAdd((unsigned __int64)v48, 4LL, (unsigned __int64 *)&v790);
          v3 = v769;
          if ( (v769 & 0x80000000) != 0LL )
            goto LABEL_55;
          if ( (char *)v52 + v51 + 4 > (char *)Src + HIDWORD(Size) )
            goto LABEL_87;
          *v52 = v51;
          if ( v8 )
            memcpy_0(v790, v8, v51);
          v42 = Size;
        }
        else
        {
          LODWORD(v769) = RtlUIntAdd(4u, v785, &v779);
          v3 = v769;
          if ( (v769 & 0x80000000) != 0LL )
            goto LABEL_501;
          v41 = RtlUIntAdd(HIDWORD(Size), v779, (unsigned int *)&Size + 1);
          v42 = Size;
          v3 = v41;
          LODWORD(v769) = v41;
          if ( v41 < 0 )
          {
LABEL_55:
            if ( v3 < 0 )
              goto LABEL_501;
LABEL_56:
            if ( Src )
            {
              v55 = (int *)Src;
              v772 = (size_t)Src;
              v779 = 0;
              if ( v42 )
              {
                do
                {
                  LODWORD(v769) = RtlUIntAdd(4u, *v55, (unsigned int *)&v786);
                  v3 = v769;
                  if ( (v769 & 0x80000000) != 0LL )
                    goto LABEL_501;
                  LODWORD(v769) = RtlULongLongAdd(v56, (unsigned int)v786, &v772);
                  v3 = v769;
                  if ( (v769 & 0x80000000) != 0LL )
                    goto LABEL_501;
                  v55 = (int *)v772;
                  ++v779;
                }
                while ( v779 < v57 );
                v832 = v8;
                v777 = v7;
                v784 = v31;
              }
              LODWORD(v769) = RtlULongLongAdd((unsigned __int64)v55, 4LL, (unsigned __int64 *)&v790);
              v3 = v769;
              if ( (v769 & 0x80000000) != 0LL )
                goto LABEL_59;
              if ( v58 + 3 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
                goto LABEL_87;
              v53 = v790;
              v54 = v794;
              *v58 = 8;
              *v53 = v54;
              v45 = Size;
            }
            else
            {
              LODWORD(v769) = RtlUIntAdd(4u, 8, &v779);
              v3 = v769;
              if ( (v769 & 0x80000000) != 0LL )
                goto LABEL_501;
              v43 = RtlUIntAdd(HIDWORD(Size), v779, (unsigned int *)&Size + 1);
              v45 = Size;
              v3 = v43;
              LODWORD(v769) = v43;
              if ( v43 < 0 )
              {
LABEL_59:
                if ( v3 < 0 )
                  goto LABEL_501;
LABEL_60:
                if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v44, &v772) >= 0 )
                {
                  LODWORD(v769) = RtlULongLongAdd(v772, 1LL, &v772);
                  v3 = v769;
                  if ( (v769 & 0x80000000) != 0LL )
                    goto LABEL_99;
                  if ( 2 * (_DWORD)v772 )
                  {
                    if ( !Src )
                    {
                      LODWORD(v769) = RtlUIntAdd(4u, 2 * (int)v772, &v779);
                      v3 = v769;
                      if ( (v769 & 0x80000000) == 0LL )
                      {
                        v47 = RtlUIntAdd(HIDWORD(Size), v779, (unsigned int *)&Size + 1);
                        v46 = Size;
                        v3 = v47;
                        LODWORD(v769) = v47;
                        if ( v47 >= 0 )
                        {
                          v46 = Size + 1;
                          LODWORD(v769) = 0;
                          LODWORD(Size) = Size + 1;
                          v3 = 0;
                        }
                      }
                      goto LABEL_99;
                    }
                    v59 = (int *)Src;
                    v772 = (size_t)Src;
                    v779 = 0;
                    if ( v46 )
                    {
                      while ( 1 )
                      {
                        LODWORD(v769) = RtlUIntAdd(4u, *v59, (unsigned int *)&v786);
                        v3 = v769;
                        if ( (v769 & 0x80000000) != 0LL )
                          break;
                        LODWORD(v769) = RtlULongLongAdd(v60, (unsigned int)v786, &v772);
                        v3 = v769;
                        if ( (v769 & 0x80000000) != 0LL )
                          break;
                        v59 = (int *)v772;
                        if ( ++v779 >= v46 )
                          goto LABEL_93;
                      }
LABEL_99:
                      if ( v3 < 0 )
                        goto LABEL_501;
                      if ( Src )
                      {
                        v76 = (int *)Src;
                        v772 = (size_t)Src;
                        v779 = 0;
                        if ( v46 )
                        {
                          do
                          {
                            LODWORD(v769) = RtlUIntAdd(4u, *v76, (unsigned int *)&v786);
                            v3 = v769;
                            if ( (v769 & 0x80000000) != 0LL )
                              goto LABEL_501;
                            LODWORD(v769) = RtlULongLongAdd(v77, (unsigned int)v786, &v772);
                            v3 = v769;
                            if ( (v769 & 0x80000000) != 0LL )
                              goto LABEL_501;
                            v76 = (int *)v772;
                            ++v779;
                          }
                          while ( v779 < v78 );
                          v832 = v8;
                          v777 = v7;
                          v784 = v31;
                        }
                        LODWORD(v769) = RtlULongLongAdd((unsigned __int64)v76, 4LL, (unsigned __int64 *)&v790);
                        v3 = v769;
                        if ( (v769 & 0x80000000) != 0LL )
                          goto LABEL_103;
                        if ( v79 + 2 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
                          goto LABEL_87;
                        v75 = v790;
                        *v79 = v65;
                        *v75 = 0;
                        v66 = Size;
                      }
                      else
                      {
                        LODWORD(v769) = RtlUIntAdd(4u, 4, &v779);
                        v3 = v769;
                        if ( (v769 & 0x80000000) != 0LL )
                          goto LABEL_501;
                        v64 = RtlUIntAdd(HIDWORD(Size), v779, (unsigned int *)&Size + 1);
                        v66 = Size;
                        v3 = v64;
                        LODWORD(v769) = v64;
                        if ( v64 < 0 )
                        {
LABEL_103:
                          if ( v3 < 0 )
                            goto LABEL_501;
LABEL_104:
                          if ( Src )
                          {
                            v81 = (int *)Src;
                            v772 = (size_t)Src;
                            v779 = 0;
                            if ( v66 )
                            {
                              do
                              {
                                LODWORD(v769) = RtlUIntAdd(4u, *v81, (unsigned int *)&v786);
                                v3 = v769;
                                if ( (v769 & 0x80000000) != 0LL )
                                  goto LABEL_501;
                                LODWORD(v769) = RtlULongLongAdd(v82, (unsigned int)v786, &v772);
                                v3 = v769;
                                if ( (v769 & 0x80000000) != 0LL )
                                  goto LABEL_501;
                                v81 = (int *)v772;
                                ++v779;
                              }
                              while ( v779 < v83 );
                              v832 = v8;
                              v65 = 4LL;
                              v777 = v7;
                              v784 = v31;
                            }
                            LODWORD(v769) = RtlULongLongAdd((unsigned __int64)v81, v65, (unsigned __int64 *)&v790);
                            v3 = v769;
                            if ( (v769 & 0x80000000) != 0LL )
                              goto LABEL_107;
                            if ( v84 + 2 > (unsigned int *)((char *)Src + HIDWORD(Size)) )
                              goto LABEL_87;
                            v80 = v790;
                            *v84 = v67;
                            *v80 = v67;
                          }
                          else
                          {
                            LODWORD(v769) = RtlUIntAdd(v65, v65, &v779);
                            v3 = v769;
                            if ( (v769 & 0x80000000) != 0LL )
                              goto LABEL_501;
                            LODWORD(v769) = RtlUIntAdd(HIDWORD(Size), v779, (unsigned int *)&Size + 1);
                            v3 = v769;
                            if ( (v769 & 0x80000000) != 0LL )
                            {
LABEL_107:
                              if ( v3 < 0 )
                                goto LABEL_501;
LABEL_108:
                              LODWORD(v769) = RtlUIntAdd(v67, v67, &v779);
                              v3 = v769;
                              if ( (v769 & 0x80000000) != 0LL )
                                goto LABEL_501;
                              LODWORD(dwBytes) = v779;
                              LODWORD(v769) = RtlUIntAdd(v68, 8, &v779);
                              v3 = v769;
                              if ( (v769 & 0x80000000) != 0LL )
                                goto LABEL_501;
                              LODWORD(v769) = RtlUIntAdd(v69, v779, (unsigned int *)&dwBytes);
                              v3 = v769;
                              if ( (v769 & 0x80000000) != 0LL )
                                goto LABEL_138;
                              LODWORD(v769) = RtlUIntAdd(v70, v70, &v779);
                              v3 = v769;
                              if ( (v769 & 0x80000000) != 0LL )
                                goto LABEL_501;
                              LODWORD(v769) = RtlUIntAdd(dwBytes, v779, (unsigned int *)&dwBytes);
                              v3 = v769;
                              if ( (v769 & 0x80000000) != 0LL )
                                goto LABEL_138;
                              LODWORD(v769) = RtlUIntAdd(v71, v71, &v779);
                              v3 = v769;
                              if ( (v769 & 0x80000000) != 0LL )
                                goto LABEL_501;
                              LODWORD(v769) = RtlUIntAdd(dwBytes, v779, (unsigned int *)&dwBytes);
                              v3 = v769;
                              if ( (v769 & 0x80000000) != 0LL )
                                goto LABEL_138;
                              LODWORD(v769) = RtlUIntAdd(v72, v72, &v779);
                              v3 = v769;
                              if ( (v769 & 0x80000000) != 0LL )
                                goto LABEL_501;
                              LODWORD(v769) = RtlUIntAdd(dwBytes, v779, (unsigned int *)&dwBytes);
                              v3 = v769;
                              if ( (v769 & 0x80000000) != 0LL )
                                goto LABEL_138;
                              LODWORD(v769) = RtlUIntAdd(v73, v73, &v779);
                              v3 = v769;
                              if ( (v769 & 0x80000000) != 0LL )
                                goto LABEL_501;
                              LODWORD(v769) = RtlUIntAdd(dwBytes, v779, (unsigned int *)&dwBytes);
                              v3 = v769;
                              if ( (v769 & 0x80000000) != 0LL )
                              {
LABEL_138:
                                if ( v3 < 0 )
                                  goto LABEL_501;
                                v74 = (int)v781;
                              }
                              else
                              {
                                v74 = dwBytes;
                              }
                              LODWORD(dwBytes) = v74;
                              v776 = 0LL;
                              LODWORD(v786) = 0;
                              v771 = 0LL;
                              v773 = 0LL;
                              v779 = 0;
                              v774 = 0LL;
                              LODWORD(v778) = 0;
                              v788 = 0LL;
                              v834 = 0LL;
                              pcchLength = __rdtsc();
                              v805 = 8;
                              v87 = RtlUIntAdd(8u, SHIDWORD(Size), &v805);
                              if ( v87 >= 0 )
                              {
                                v88 = (v805 + 7) & 0xFFFFFFF8;
                                if ( v88 < v805 )
                                {
                                  v3 = -805306219;
                                  goto LABEL_32;
                                }
                                v805 = (v805 + 7) & 0xFFFFFFF8;
                                v770 = v31;
                                v89 = v88;
                                LODWORD(v785) = v85;
                                v90 = GetProcessHeap();
                                v787 = (SIZE_T)HeapAlloc(v90, 8u, v89);
                                v91 = v787;
                                if ( !v787 )
                                {
                                  v3 = -805306345;
                                  goto LABEL_32;
                                }
                                *(_DWORD *)v787 = Size;
                                v783 = v91;
                                v87 = RtlULongLongAdd(v91, 4LL, &v783);
                                lpMem = v92;
                                v31 = v770;
                                LODWORD(dwBytes) = v785;
                                v832 = v8;
                                v777 = v7;
                                v784 = v770;
                                if ( v87 < 0 )
                                  goto LABEL_148;
                                v93 = v783;
                                *(_DWORD *)v783 = HIDWORD(Size);
                                v87 = RtlULongLongAdd(v93, 4LL, &v783);
                                lpMem = v94;
                                LODWORD(dwBytes) = v785;
                                v832 = v8;
                                v777 = v7;
                                v784 = v95;
                                if ( v87 < 0 )
                                {
LABEL_148:
                                  v96 = GetProcessHeap();
                                  HeapFree(v96, 0, lpMem);
                                  v86 = 0;
                                }
                                else
                                {
                                  *(_QWORD *)&v94[v805 - 8] = pcchLength;
                                  memcpy_0((void *)v783, Src, HIDWORD(Size));
                                  v86 = v805;
                                  v776 = (LPVOID)v787;
                                  LODWORD(v786) = v805;
                                  LODWORD(dwBytes) = v785;
                                  v832 = v8;
                                  v777 = v7;
                                  v784 = v31;
                                }
                              }
                              v3 = v87 | 0x10000000;
                              LODWORD(v769) = v3;
                              if ( v3 < 0 )
                                goto LABEL_217;
                              v97 = (unsigned __int8 *)v776;
                              v770 = 0LL;
                              if ( !v776 )
                              {
                                v3 = -805306355;
                                goto LABEL_32;
                              }
                              if ( !v86 || (v783 = v86 + 8LL, (v780 = (SIZE_T)DirectUI::HAlloc((DirectUI *)v783)) == 0) )
                              {
                                v3 = -805306367;
                                LODWORD(v769) = -805306367;
                                goto LABEL_219;
                              }
                              v98 = 0;
                              v782 = 0;
                              v99 = 0LL;
                              if ( (_DWORD)v786 )
                              {
                                do
                                  v98 ^= v97[v99++];
                                while ( v99 < (unsigned int)v786 );
                                v782 = v98;
                              }
                              v772 = v780;
                              v100 = -1;
                              lpMem = (LPVOID)0xC81ECB17B1B54A58LL;
                              LODWORD(v785) = 0;
                              v101 = v97;
                              LODWORD(v769) = 0;
                              v102 = 0;
                              v103 = v786 & 7;
                              if ( (v786 & 7) != 0 )
                              {
                                v104 = 0;
                                v105 = 56;
                                do
                                {
                                  v106 = *v101++;
                                  LODWORD(v785) = v106;
                                  if ( (unsigned int)v1 >= 4 )
                                  {
                                    LODWORD(v785) = (_DWORD)v785 << v105;
                                    v104 |= v785;
                                  }
                                  else
                                  {
                                    LODWORD(v785) = (_DWORD)v785 << (v105 - 32);
                                    v102 |= v785;
                                  }
                                  LODWORD(v1) = v1 + 1;
                                  LODWORD(v785) = v104;
                                  v105 -= 8;
                                  LODWORD(v769) = v102;
                                }
                                while ( (int)v1 < v103 );
                                v102 ^= 0xB17A307A;
                                v107 = (_BYTE *)v772;
                                v108 = v104 ^ 0x42F6B18D;
                                v776 = v97;
                                v109 = 0;
                                v832 = v8;
                                v110 = v102;
                                v777 = v7;
                                v111 = v108;
                                v784 = v31;
                                do
                                {
                                  pcchLength = (size_t)(v107 + 1);
                                  if ( v109 >= 4 )
                                  {
                                    v111 = __ROL4__(v111, 8);
                                    v112 = v111;
                                  }
                                  else
                                  {
                                    v110 = __ROL4__(v110, 8);
                                    v112 = v110;
                                  }
                                  *v107 = v112;
                                  ++v109;
                                  v107 = (_BYTE *)pcchLength;
                                }
                                while ( v109 < v103 );
                                v97 = (unsigned __int8 *)v776;
                                v772 = pcchLength;
                                LODWORD(v1) = 0;
                                if ( (unsigned int)v103 <= 4 )
                                {
                                  v100 = 0;
                                  if ( (unsigned int)v103 < 4 )
                                    v102 = v102 >> (8 * (4 - v103)) << (8 * (4 - v103));
                                }
                                else
                                {
                                  v100 = v108 >> (8 * (8 - v103)) << (8 * (8 - v103));
                                }
                              }
                              pcchLength = (unsigned __int64)(unsigned int)v786 >> 3;
                              if ( pcchLength )
                              {
                                v113 = v101 + 2;
                                v114 = pcchLength;
                                v115 = (_BYTE *)(v772 + 7);
                                v116 = v785;
                                v117 = v769;
                                v118 = WORD2(lpMem);
                                LODWORD(v781) = WORD1(lpMem);
                                do
                                {
                                  v119 = *(v113 - 1) | (*(v113 - 2) << 8);
                                  v120 = v113[2] << 8;
                                  v121 = *v113;
                                  v113 += 8;
                                  v122 = *(v113 - 7) | ((v121 | (v119 << 8)) << 8);
                                  v123 = *(v113 - 3) | ((*(v113 - 4) | ((*(v113 - 5) | v120) << 8)) << 8);
                                  v124 = v123 ^ v100;
                                  v125 = v102 ^ v122 ^ (v124 - 19032);
                                  v126 = __ROR4__(v125, 15);
                                  v127 = HIDWORD(lpMem) ^ v125;
                                  v128 = (__ROR4__(v127, 7) + WORD1(lpMem) * v126) ^ v124;
                                  v129 = (v118 * __ROR4__(v128 - 1313519016, 9) - __ROR4__(v128, 10)) ^ v127;
                                  v130 = (__ROL4__(v129, 5) + HIWORD(lpMem) * __ROL4__(v129 ^ v118, 4)) ^ v128;
                                  v131 = (HIDWORD(lpMem) - (v130 ^ 0xB1B54A58)) ^ v129;
                                  v132 = (WORD1(lpMem) * (v131 - 19032) - (v131 >> 6)) ^ v130;
                                  v133 = (19032 * (v118 ^ __ROR4__(v132, 15))) ^ v131;
                                  v134 = (v118 * (HIWORD(lpMem) + __ROR4__(~v133, 3))) ^ v132;
                                  v135 = (v134 - 19032 - HIDWORD(lpMem)) ^ v133;
                                  v136 = ((_DWORD)v781 * (v135 ^ HIWORD(lpMem))) ^ __ROR4__(v135, 10) ^ v134;
                                  v137 = __ROR4__(v136, 3) ^ (v118 * __ROL4__(v136 ^ 0x4A58, 6)) ^ v135;
                                  v138 = (19032 * (__ROR4__(v137, 15) - HIWORD(lpMem))) ^ v136;
                                  v139 = (v138 >> 15) ^ (19032 * __ROL4__(v138 - v118, 3)) ^ (v138 >> 1) ^ (19032 * (v138 ^ HIWORD(lpMem))) ^ v137;
                                  v140 = (WORD1(lpMem) * (v139 - v118) - (v139 >> 13)) ^ v138;
                                  v141 = __ROR4__(v140, 11) ^ (v118 * __ROR4__(-1313519016 - v140, 9)) ^ v139;
                                  v142 = (v141 + 1313519016 - HIWORD(lpMem)) ^ v140;
                                  v143 = (19032 * (v142 ^ WORD1(lpMem)) - __ROR4__(v142, 7)) ^ v141;
                                  v144 = (WORD1(lpMem) * __ROL4__(v143 ^ HIWORD(lpMem), 4) - __ROR4__(v143, 16)) ^ v142;
                                  v145 = (__ROR4__(v144, 4) + v118 * __ROR4__(-1313519016 - v144, 10)) ^ v143;
                                  v146 = __ROR4__(v145, 9) ^ (HIWORD(lpMem) * __ROR4__(v145 + 1313519016, 4)) ^ v144;
                                  v147 = (19032 * __ROL4__(HIDWORD(lpMem) ^ v146, 8) - __ROL4__(v146, 2)) ^ v145;
                                  v148 = (WORD1(lpMem) * __ROR4__(HIDWORD(lpMem) - v147, 11) - __ROR4__(v147, 12)) ^ v146;
                                  v149 = (v148 >> 8) ^ (v118 * (v148 ^ WORD1(lpMem))) ^ v147;
                                  v150 = v149 ^ HIDWORD(lpMem) ^ 0xB1B54A58;
                                  v151 = v117 ^ v149;
                                  *(v115 - 4) = v151;
                                  v152 = v116 ^ v150 ^ v148;
                                  v153 = __ROR4__(v151, 8);
                                  *v115 = v152;
                                  v117 = v122;
                                  *(v115 - 5) = v153;
                                  v115 += 8;
                                  v154 = __ROR4__(v152, 8);
                                  v116 = v123;
                                  *(v115 - 9) = v154;
                                  v155 = __ROR4__(v153, 8);
                                  *(v115 - 14) = v155;
                                  v156 = __ROR4__(v154, 8);
                                  *(v115 - 10) = v156;
                                  v157 = __ROR4__(v155, 8);
                                  v158 = __ROR4__(v156, 8);
                                  *(v115 - 15) = v157;
                                  *(v115 - 11) = v158;
                                  v100 = __ROR4__(v158, 8);
                                  v102 = __ROR4__(v157, 8);
                                  --v114;
                                }
                                while ( v114 );
                                v98 = v782;
                                LODWORD(v1) = 0;
                                v7 = v777;
                                v8 = v832;
                                v31 = v784;
                                v97 = (unsigned __int8 *)v776;
                              }
                              LODWORD(v785) = dwBytes;
                              pcchLength = (size_t)v97;
                              *(_QWORD *)(v780 + (unsigned int)v786) = v98;
                              v828 = 8LL;
                              v829 = 160LL;
                              v159 = GetProcessHeap();
                              v160 = HeapAlloc(v159, 8u, 0x30uLL);
                              v832 = v160;
                              if ( !v160 )
                              {
                                v161 = -1073741801;
                                goto LABEL_192;
                              }
                              LODWORD(dwBytes) = v785;
                              *v160 = v783;
                              v776 = v97;
                              v162 = GetProcessHeap();
                              v163 = HeapAlloc(v162, 8u, (unsigned int)v783);
                              if ( v163 )
                              {
                                v165 = v832;
                                *((_QWORD *)v832 + 1) = v163;
                                v166 = (void *)v165[1];
                                v832 = v165;
                                memcpy_0(v166, (const void *)v780, (unsigned int)v783);
                                v777 = v97;
                                v167 = v832;
                                v770 = v31;
                                LODWORD(v786) = dwBytes;
                                *((_DWORD *)v832 + 4) = 160;
                                v168 = GetProcessHeap();
                                v169 = HeapAlloc(v168, 8u, 0xA0uLL);
                                if ( !v169 )
                                {
LABEL_184:
                                  v161 = -1073741801;
                                  v173 = v832;
                                  v770 = 0LL;
                                  pcchLength = *((_QWORD *)v832 + 1);
                                  if ( pcchLength )
                                  {
                                    v174 = GetProcessHeap();
                                    HeapFree(v174, 0, (LPVOID)pcchLength);
                                    v173 = v832;
                                    *((_QWORD *)v832 + 1) = 0LL;
                                  }
                                  pcchLength = v173[3];
                                  if ( pcchLength )
                                  {
                                    v175 = GetProcessHeap();
                                    HeapFree(v175, 0, (LPVOID)pcchLength);
                                    v173 = v832;
                                    *((_QWORD *)v832 + 3) = 0LL;
                                  }
                                  pcchLength = v173[5];
                                  if ( pcchLength )
                                  {
                                    v176 = GetProcessHeap();
                                    HeapFree(v176, 0, (LPVOID)pcchLength);
                                    *((_QWORD *)v832 + 5) = 0LL;
                                  }
                                  v177 = GetProcessHeap();
                                  HeapFree(v177, 0, v832);
LABEL_192:
                                  v784 = v31;
                                  v179 = GetProcessHeap();
                                  HeapFree(v179, 0, (LPVOID)v780);
                                  v180 = v770;
                                  if ( v770 )
                                  {
                                    pcchLength = *((_QWORD *)v770 + 1);
                                    if ( pcchLength )
                                    {
                                      v181 = GetProcessHeap();
                                      HeapFree(v181, 0, (LPVOID)pcchLength);
                                      v180 = v770;
                                      *((_QWORD *)v770 + 1) = 0LL;
                                    }
                                    pcchLength = v180[3];
                                    if ( pcchLength )
                                    {
                                      v182 = GetProcessHeap();
                                      HeapFree(v182, 0, (LPVOID)pcchLength);
                                      v180 = v770;
                                      *((_QWORD *)v770 + 3) = 0LL;
                                    }
                                    pcchLength = v180[5];
                                    if ( pcchLength )
                                    {
                                      v183 = GetProcessHeap();
                                      HeapFree(v183, 0, (LPVOID)pcchLength);
                                      *((_QWORD *)v770 + 5) = 0LL;
                                    }
                                    v184 = GetProcessHeap();
                                    HeapFree(v184, 0, v770);
                                    v185 = (int *)v771;
                                    v186 = v776;
                                    v187 = dwBytes;
                                    v784 = v31;
                                  }
                                  else
                                  {
                                    v186 = v776;
                                    v185 = (int *)v771;
                                    v187 = dwBytes;
                                  }
                                  v3 = v161 | 0x10000000;
                                  v780 = (SIZE_T)v186;
                                  LODWORD(v769) = v3;
                                  v781 = v31;
                                  LODWORD(v785) = v187;
                                  v770 = v185;
                                  if ( v3 < 0 )
                                    goto LABEL_218;
                                  v188 = *v185;
                                  v783 = (SIZE_T)v185;
                                  LODWORD(v769) = 4;
                                  v190 = RtlUIntAdd(4u, v188, (unsigned int *)&v769);
                                  if ( v190 >= 0 )
                                  {
                                    v190 = RtlUIntAdd(v769, v189, (unsigned int *)&v769);
                                    if ( v190 >= 0 )
                                    {
                                      v190 = RtlUIntAdd(v769, *(_DWORD *)(v191 + 16), (unsigned int *)&v769);
                                      if ( v190 >= 0 )
                                      {
                                        v190 = RtlUIntAdd(v769, v192, (unsigned int *)&v769);
                                        if ( v190 >= 0 )
                                        {
                                          v190 = RtlUIntAdd(v769, *(_DWORD *)(v193 + 32), (unsigned int *)&v769);
                                          if ( v190 >= 0 )
                                          {
                                            LODWORD(v786) = v769;
                                            v194 = v769;
                                            v195 = GetProcessHeap();
                                            v196 = HeapAlloc(v195, 8u, v194);
                                            v772 = (size_t)v196;
                                            if ( !v196 )
                                              goto LABEL_216;
                                            v832 = v196;
                                            *v196 = *(_DWORD *)v783;
                                            v197 = RtlULongLongAdd(
                                                     (unsigned __int64)v196,
                                                     4LL,
                                                     (unsigned __int64 *)&v832);
                                            v31 = v781;
                                            v190 = v197;
                                            v797 = v199;
                                            v776 = (LPVOID)v780;
                                            v771 = v198;
                                            LODWORD(dwBytes) = v785;
                                            v784 = v781;
                                            if ( v197 >= 0 )
                                            {
                                              memcpy_0(v832, v198[1], *(unsigned int *)v198);
                                              v190 = RtlULongLongAdd(
                                                       (unsigned __int64)v832,
                                                       *(unsigned int *)v783,
                                                       (unsigned __int64 *)&v832);
                                              v797 = (LPVOID)v772;
                                              v771 = v200;
                                              LODWORD(dwBytes) = v785;
                                              v784 = v31;
                                              v776 = (LPVOID)v780;
                                              if ( v190 >= 0 )
                                              {
                                                v201 = v832;
                                                *(_DWORD *)v832 = v200[4];
                                                v190 = RtlULongLongAdd(
                                                         (unsigned __int64)v201,
                                                         4LL,
                                                         (unsigned __int64 *)&v832);
                                                v797 = v203;
                                                v771 = (LPVOID)v202;
                                                LODWORD(dwBytes) = v785;
                                                v784 = v31;
                                                v776 = v204;
                                                if ( v190 >= 0 )
                                                {
                                                  memcpy_0(
                                                    v832,
                                                    *(const void **)(v202 + 24),
                                                    *(unsigned int *)(v202 + 16));
                                                  v190 = RtlULongLongAdd(
                                                           (unsigned __int64)v832,
                                                           *(unsigned int *)(v783 + 16),
                                                           (unsigned __int64 *)&v832);
                                                  v797 = (LPVOID)v772;
                                                  v771 = v205;
                                                  LODWORD(dwBytes) = v785;
                                                  v784 = v31;
                                                  v776 = (LPVOID)v780;
                                                  if ( v190 >= 0 )
                                                  {
                                                    v206 = v832;
                                                    *(_DWORD *)v832 = v205[8];
                                                    v190 = RtlULongLongAdd(
                                                             (unsigned __int64)v206,
                                                             4LL,
                                                             (unsigned __int64 *)&v832);
                                                    v797 = v208;
                                                    v771 = (LPVOID)v207;
                                                    LODWORD(dwBytes) = v785;
                                                    v784 = v31;
                                                    v776 = v209;
                                                    if ( v190 >= 0 )
                                                    {
                                                      memcpy_0(
                                                        v832,
                                                        *(const void **)(v207 + 40),
                                                        *(unsigned int *)(v207 + 32));
                                                      v190 = RtlULongLongAdd(
                                                               (unsigned __int64)v832,
                                                               *(unsigned int *)(v783 + 32),
                                                               (unsigned __int64 *)&v832);
                                                      LODWORD(dwBytes) = v785;
                                                      v797 = (LPVOID)v772;
                                                      v776 = (LPVOID)v780;
                                                      v771 = v770;
                                                      v784 = v31;
                                                      if ( v190 >= 0 )
                                                      {
                                                        v773 = (LPVOID)v772;
                                                        v186 = (void *)v780;
                                                        v779 = v786;
                                                        v210 = v785;
                                                        v771 = v770;
                                                        v784 = v31;
                                                        v776 = (LPVOID)v780;
                                                        goto LABEL_253;
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                            v228 = GetProcessHeap();
                                            HeapFree(v228, 0, v797);
                                            v186 = v776;
                                          }
                                        }
                                      }
                                    }
                                  }
                                  v210 = dwBytes;
LABEL_253:
                                  v3 = v190 | 0x10000000;
                                  LODWORD(v769) = v3;
                                  if ( v3 < 0 )
                                    goto LABEL_218;
                                  v809 = 8;
                                  v229 = RtlUIntAdd(8u, v210, &v809);
                                  v3 = v229 | 0x10000000;
                                  LODWORD(v769) = v229 | 0x10000000;
                                  if ( v229 < 0 )
                                    goto LABEL_218;
                                  v233 = (v809 + 7) & 0xFFFFFFF8;
                                  if ( v233 < v809 )
                                  {
                                    v3 = -1073741675;
LABEL_376:
                                    LODWORD(v769) = v3;
                                    goto LABEL_218;
                                  }
                                  v814 = (v809 + 7) & 0xFFFFFFF8;
                                  v773 = v232;
                                  v776 = v186;
                                  v771 = v231;
                                  LODWORD(v769) = RtlUIntAdd(v233, v230, &v814);
                                  v3 = v769;
                                  if ( (v769 & 0x80000000) != 0LL )
                                    goto LABEL_218;
                                  v771 = v234;
                                  v776 = v186;
                                  v773 = v235;
                                  if ( !Src )
                                    goto LABEL_278;
                                  v771 = v234;
                                  v776 = v186;
                                  v773 = v235;
                                  if ( (unsigned int)Size <= 1 )
                                    goto LABEL_278;
                                  v236 = Src;
                                  v770 = Src;
                                  LODWORD(v786) = 0;
                                  v784 = v31;
                                  do
                                  {
                                    LODWORD(v781) = *v236;
                                    LODWORD(v769) = RtlULongLongAdd(
                                                      (unsigned __int64)v236,
                                                      4LL,
                                                      (unsigned __int64 *)&v770);
                                    v3 = v769;
                                    if ( (v769 & 0x80000000) != 0LL )
                                      goto LABEL_218;
                                    LODWORD(v769) = RtlULongLongAdd(
                                                      (unsigned __int64)v770,
                                                      (unsigned int)v781,
                                                      (unsigned __int64 *)&v770);
                                    v3 = v769;
                                    if ( (v769 & 0x80000000) != 0LL )
                                      goto LABEL_218;
                                    v236 = v770;
                                    LODWORD(v786) = v786 + 1;
                                  }
                                  while ( !(_DWORD)v786 );
                                  LODWORD(v797) = *(_DWORD *)v770;
                                  LODWORD(v769) = RtlULongLongAdd(
                                                    (unsigned __int64)v770,
                                                    4LL,
                                                    (unsigned __int64 *)&v770);
                                  v3 = v769;
                                  if ( (v769 & 0x80000000) != 0LL )
                                    goto LABEL_218;
                                  if ( !Src || (unsigned int)Size <= 2 )
                                  {
LABEL_278:
                                    v3 = -1073741811;
                                    goto LABEL_376;
                                  }
                                  v237 = Src;
                                  v770 = Src;
                                  LODWORD(v786) = 0;
                                  do
                                  {
                                    LODWORD(v781) = *v237;
                                    LODWORD(v769) = RtlULongLongAdd(
                                                      (unsigned __int64)v237,
                                                      4LL,
                                                      (unsigned __int64 *)&v770);
                                    v3 = v769;
                                    if ( (v769 & 0x80000000) != 0LL )
                                      goto LABEL_218;
                                    LODWORD(v769) = RtlULongLongAdd(
                                                      (unsigned __int64)v770,
                                                      (unsigned int)v781,
                                                      (unsigned __int64 *)&v770);
                                    v3 = v769;
                                    if ( (v769 & 0x80000000) != 0LL )
                                      goto LABEL_218;
                                    v237 = v770;
                                    LODWORD(v786) = v786 + 1;
                                  }
                                  while ( (unsigned int)v786 < 2 );
                                  LODWORD(v781) = *(_DWORD *)v770;
                                  LODWORD(v769) = RtlULongLongAdd(
                                                    (unsigned __int64)v770,
                                                    4LL,
                                                    (unsigned __int64 *)&v770);
                                  v3 = v769;
                                  if ( (v769 & 0x80000000) != 0LL )
                                    goto LABEL_218;
                                  LODWORD(dwBytes) = 4;
                                  LODWORD(v769) = RtlUIntAdd(4u, v814, (unsigned int *)&dwBytes);
                                  v3 = v769;
                                  if ( (v769 & 0x80000000) != 0LL )
                                    goto LABEL_279;
                                  LODWORD(v769) = RtlUIntAdd(dwBytes, v238, (unsigned int *)&dwBytes);
                                  v3 = v769;
                                  if ( (v769 & 0x80000000) != 0LL
                                    || (LODWORD(v769) = RtlUIntAdd(dwBytes, (int)v797, (unsigned int *)&dwBytes),
                                        v3 = v769,
                                        (v769 & 0x80000000) != 0LL)
                                    || (LODWORD(v769) = RtlUIntAdd(dwBytes, 4, (unsigned int *)&dwBytes),
                                        v3 = v769,
                                        (v769 & 0x80000000) != 0LL)
                                    || (LODWORD(v769) = RtlUIntAdd(dwBytes, (int)v781, (unsigned int *)&dwBytes),
                                        v3 = v769,
                                        (v769 & 0x80000000) != 0LL) )
                                  {
LABEL_279:
                                    if ( v3 < 0 )
                                      goto LABEL_218;
                                    v241 = v817;
                                  }
                                  else
                                  {
                                    v241 = dwBytes;
                                  }
                                  LODWORD(v778) = v241;
                                  if ( v241 > 0x400000 )
                                  {
                                    v3 = -2147418113;
                                    goto LABEL_376;
                                  }
                                  v780 = v240;
                                  v781 = v186;
                                  lpMem = v31;
                                  v777 = v7;
                                  v832 = v8;
                                  v770 = v239;
                                  v242 = GetProcessHeap();
                                  v243 = HeapAlloc(v242, 8u, v241);
                                  if ( v243 )
                                  {
                                    v244 = v243;
                                    v774 = v243;
                                    v245 = (void *)v780;
                                    if ( !v780 )
                                    {
                                      v3 = -2147024809;
                                      v186 = v781;
                                      v771 = v770;
                                      v776 = v781;
                                      v774 = v244;
LABEL_288:
                                      LODWORD(v769) = v3;
                                      v773 = v245;
                                      goto LABEL_218;
                                    }
                                    v824[0] = v780;
                                    v824[1] = v244;
                                    v825 = v779;
                                    v826 = v241;
                                    v827 = 0;
                                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                      && (v246 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                    {
                                      v247 = ((__int64 (__fastcall *)(__int64, _QWORD *))v246)(134LL, v824);
                                      v248 = v778;
                                      v3 = v247 | 0x10000000;
                                      LODWORD(v769) = v247 | 0x10000000;
                                      if ( v247 >= 0 )
                                      {
                                        v248 = v826;
                                        v249 = v31;
                                        v250 = (void *)v780;
                                        v251 = v7;
                                        v252 = v781;
                                        v253 = v8;
                                        goto LABEL_305;
                                      }
                                    }
                                    else
                                    {
                                      v254 = GetLastError();
                                      v3 = v254;
                                      if ( v254 > 0 )
                                        v3 = (unsigned __int16)v254 | 0x80070000;
                                      v248 = v778;
                                      if ( v3 >= 0 )
                                        v3 = -2147467259;
                                      LODWORD(v769) = v3;
                                    }
                                    if ( v3 == -805306333 )
                                    {
                                      v3 = -2147024774;
                                      v186 = v781;
                                      v255 = (void *)v780;
                                      v771 = v770;
LABEL_301:
                                      v776 = v186;
                                      goto LABEL_303;
                                    }
                                    v253 = v8;
                                    v250 = (void *)v780;
                                    v251 = v7;
                                    v771 = v770;
                                    v249 = v31;
                                    v252 = v781;
                                    v776 = v781;
                                    v186 = v781;
                                    v773 = (LPVOID)v780;
                                    if ( v3 < 0 )
                                      goto LABEL_218;
LABEL_305:
                                    pcchLength = 0LL;
                                    if ( v248 < 4 )
                                    {
                                      v3 = -805306306;
                                      v31 = lpMem;
                                      v8 = v253;
                                      v186 = v252;
LABEL_308:
                                      v7 = v251;
                                      v771 = v770;
                                      v776 = v252;
LABEL_311:
                                      LODWORD(v769) = v3;
                                      v773 = v250;
                                      goto LABEL_218;
                                    }
                                    v31 = v249;
                                    v8 = v832;
                                    v256 = *(unsigned int *)v774;
                                    v769 = (SIZE_T)v774 + 4;
                                    v186 = v252;
                                    LODWORD(v797) = v256;
                                    if ( (char *)v774 + 4 < v774 )
                                    {
                                      v3 = -805306219;
                                      goto LABEL_308;
                                    }
                                    v257 = v770;
                                    v255 = v250;
                                    v7 = v777;
                                    v776 = v252;
                                    v773 = v250;
                                    v771 = v770;
                                    if ( v248 - 4 < (unsigned int)v256 )
                                    {
                                      v3 = -805306306;
                                    }
                                    else
                                    {
                                      v796 = v256;
                                      v258 = (_DWORD *)(v769 + (unsigned int)v256);
                                      dwBytes = (SIZE_T)v258;
                                      if ( (unsigned __int64)v258 >= v769 )
                                      {
                                        if ( (unsigned int)v256 < 0xFFFFFFFC )
                                        {
                                          if ( v248 - ((_DWORD)v256 + 4) < 4 )
                                            goto LABEL_331;
                                          v773 = v250;
                                          v776 = v252;
                                          v771 = v770;
                                          v259 = (unsigned int)*v258;
                                          LODWORD(v778) = *v258;
                                          if ( v258 + 1 < v258 )
                                            goto LABEL_442;
                                          v779 = v256 + 8;
                                          if ( (int)v256 + 8 >= (unsigned int)(v256 + 4) )
                                          {
                                            if ( v248 - v779 < (unsigned int)v259 )
                                              goto LABEL_331;
                                            v787 = v259;
                                            v773 = v255;
                                            v776 = v252;
                                            v771 = v770;
                                            v772 = dwBytes + 4 + v259;
                                            if ( v772 < dwBytes + 4 )
                                              goto LABEL_442;
                                            v260 = v779;
                                            v261 = v779 + v259;
                                            v779 = v261;
                                            if ( v261 >= v260 )
                                            {
                                              if ( v248 - v261 < 4 )
                                                goto LABEL_331;
                                              v773 = v255;
                                              v776 = v186;
                                              v771 = v770;
                                              v262 = *(_DWORD *)v772;
                                              LODWORD(v785) = *(_DWORD *)v772;
                                              v770 = (LPVOID)(v772 + 4);
                                              if ( v772 + 4 >= v772 )
                                              {
                                                LODWORD(v786) = v779 + 4;
                                                if ( v779 + 4 >= v779 )
                                                {
                                                  v801 = (SIZE_T)v255;
                                                  v804 = v186;
                                                  v783 = (SIZE_T)v257;
                                                  v780 = (SIZE_T)v774;
                                                  if ( v248 - (unsigned int)v786 >= v262 )
                                                  {
                                                    v776 = v186;
                                                    LODWORD(v781) = v786 + v262;
                                                    if ( (unsigned int)v786 + v262 >= (unsigned int)v786 )
                                                    {
                                                      v771 = (LPVOID)v783;
                                                      v263 = (void *)v780;
                                                      v773 = v255;
                                                      v774 = (LPVOID)v780;
                                                      v784 = v31;
                                                      if ( v248 != (_DWORD)v781 )
                                                      {
LABEL_330:
                                                        v774 = v263;
                                                        v3 = -805306306;
                                                        v771 = (LPVOID)v783;
                                                        LODWORD(v769) = -805306306;
                                                        v776 = v186;
                                                        v773 = v255;
                                                        goto LABEL_218;
                                                      }
                                                      if ( (unsigned int)v256 + v262 + (_DWORD)v778 + 12LL != v248 )
                                                      {
                                                        v263 = (void *)v780;
                                                        goto LABEL_330;
                                                      }
                                                      v264 = GetProcessHeap();
                                                      v265 = HeapAlloc(v264, 8u, 0x30uLL);
                                                      lpMem = v265;
                                                      v266 = (unsigned int *)v265;
                                                      if ( !v265 )
                                                      {
                                                        v3 = -805306345;
                                                        v774 = (LPVOID)v780;
                                                        v771 = (LPVOID)v783;
                                                        v186 = v804;
                                                        v776 = v804;
                                                        v245 = (void *)v801;
                                                        goto LABEL_288;
                                                      }
                                                      v267 = 0;
                                                      if ( v769 )
                                                      {
                                                        *(_DWORD *)v265 = (_DWORD)v797;
                                                        v268 = GetProcessHeap();
                                                        v269 = HeapAlloc(v268, 8u, v796);
                                                        if ( !v269 )
                                                          goto LABEL_344;
                                                        *((_QWORD *)lpMem + 1) = v269;
                                                        memcpy_0(v269, (const void *)v769, v796);
                                                        v266 = (unsigned int *)lpMem;
                                                        v270 = v770;
                                                      }
                                                      else
                                                      {
                                                        v270 = v770;
                                                        *(_DWORD *)v265 = 0;
                                                        v770 = v270;
                                                        v265[1] = 0LL;
                                                      }
                                                      v784 = v31;
                                                      v777 = v7;
                                                      v832 = v8;
                                                      lpMem = v266;
                                                      if ( dwBytes == -4LL )
                                                      {
                                                        v274 = v771;
                                                        v275 = v773;
                                                        v273 = v774;
                                                        v266[4] = 0;
                                                        *((_QWORD *)v266 + 3) = 0LL;
                                                      }
                                                      else
                                                      {
                                                        v266[4] = v778;
                                                        v271 = GetProcessHeap();
                                                        v272 = HeapAlloc(v271, 8u, v787);
                                                        if ( !v272 )
                                                          goto LABEL_344;
                                                        *((_QWORD *)lpMem + 3) = v272;
                                                        v267 = 0;
                                                        memcpy_0(v272, (const void *)(dwBytes + 4), v787);
                                                        v266 = (unsigned int *)lpMem;
                                                        v270 = v770;
                                                        v273 = v774;
                                                        v274 = v771;
                                                        v275 = v773;
                                                        v832 = v8;
                                                        v777 = v7;
                                                        v784 = v31;
                                                      }
                                                      if ( !v270 )
                                                      {
                                                        v266[8] = 0;
                                                        *((_QWORD *)v266 + 5) = 0LL;
                                                        goto LABEL_352;
                                                      }
                                                      v276 = (unsigned int)v785;
                                                      v266[8] = v785;
                                                      v277 = v276;
                                                      v787 = v276;
                                                      v278 = GetProcessHeap();
                                                      v279 = HeapAlloc(v278, 8u, v277);
                                                      if ( v279 )
                                                      {
                                                        *((_QWORD *)lpMem + 5) = v279;
                                                        v267 = 0;
                                                        memcpy_0(v279, v770, v787);
                                                        v273 = v774;
                                                        v274 = v771;
                                                        v266 = (unsigned int *)lpMem;
                                                        v275 = v773;
                                                        v832 = v8;
                                                        v777 = v7;
                                                        v784 = v31;
LABEL_352:
                                                        pcchLength = (size_t)v266;
                                                        goto LABEL_353;
                                                      }
LABEL_344:
                                                      v267 = -1073741801;
                                                      v280 = lpMem;
                                                      v787 = *((_QWORD *)lpMem + 1);
                                                      if ( v787 )
                                                      {
                                                        v281 = GetProcessHeap();
                                                        HeapFree(v281, 0, (LPVOID)v787);
                                                        v280 = lpMem;
                                                        *((_QWORD *)lpMem + 1) = 0LL;
                                                      }
                                                      v787 = v280[3];
                                                      if ( v787 )
                                                      {
                                                        v282 = GetProcessHeap();
                                                        HeapFree(v282, 0, (LPVOID)v787);
                                                        v280 = lpMem;
                                                        *((_QWORD *)lpMem + 3) = 0LL;
                                                      }
                                                      v787 = v280[5];
                                                      if ( v787 )
                                                      {
                                                        v283 = GetProcessHeap();
                                                        HeapFree(v283, 0, (LPVOID)v787);
                                                        *((_QWORD *)lpMem + 5) = 0LL;
                                                      }
                                                      v284 = GetProcessHeap();
                                                      HeapFree(v284, 0, lpMem);
                                                      v274 = v771;
                                                      v266 = 0LL;
                                                      v275 = v773;
                                                      v273 = v774;
LABEL_353:
                                                      v186 = v776;
                                                      v772 = (size_t)v776;
                                                      v780 = (SIZE_T)v275;
                                                      v801 = (SIZE_T)v31;
                                                      v800 = v274;
                                                      v804 = v273;
                                                      v779 = v267;
                                                      if ( v267 < 0 )
                                                      {
                                                        v788 = 0LL;
                                                        v285 = 0LL;
                                                        v774 = v273;
                                                        v771 = v274;
                                                        v832 = v8;
                                                        v777 = v7;
                                                        v784 = v31;
                                                        v773 = v275;
                                                        if ( v266 )
                                                        {
                                                          v286 = (_QWORD *)pcchLength;
                                                          v287 = *(void **)(pcchLength + 8);
                                                          if ( v287 )
                                                          {
                                                            v288 = GetProcessHeap();
                                                            HeapFree(v288, 0, v287);
                                                            v286[1] = 0LL;
                                                          }
                                                          v289 = (void *)v286[3];
                                                          if ( v289 )
                                                          {
                                                            v290 = GetProcessHeap();
                                                            HeapFree(v290, 0, v289);
                                                            v286[3] = 0LL;
                                                          }
                                                          v291 = (void *)v286[5];
                                                          if ( v291 )
                                                          {
                                                            v292 = GetProcessHeap();
                                                            HeapFree(v292, 0, v291);
                                                            v286[5] = 0LL;
                                                          }
                                                          v293 = GetProcessHeap();
                                                          HeapFree(v293, 0, v286);
                                                          v285 = 0LL;
                                                          v31 = (void *)v801;
                                                          v186 = (void *)v772;
                                                          v267 = v779;
                                                          v774 = v804;
                                                          v771 = v800;
                                                          v773 = (LPVOID)v780;
                                                          v788 = 0LL;
                                                          v832 = v8;
                                                          v777 = v7;
                                                          v784 = (LPVOID)v801;
                                                          v776 = (LPVOID)v772;
                                                        }
                                                      }
                                                      else
                                                      {
                                                        v285 = v266;
                                                        v788 = v266;
                                                      }
                                                      v3 = v267 | 0x10000000;
                                                      LODWORD(v769) = v3;
                                                      if ( v3 >= 0 )
                                                      {
                                                        if ( !v285 || (v796 = *((_QWORD *)v285 + 1)) == 0 || !*v285 )
                                                        {
                                                          v3 = -805306355;
                                                          goto LABEL_376;
                                                        }
                                                        v783 = *v285 - 8LL;
                                                        v294 = v783;
                                                        v295 = DirectUI::HAlloc((DirectUI *)v783);
                                                        v787 = (SIZE_T)v295;
                                                        if ( !v295 )
                                                          goto LABEL_396;
                                                        v297 = v796;
                                                        v298 = (SIZE_T)v295;
                                                        v780 = (SIZE_T)v295;
                                                        LOBYTE(v296) = 0;
                                                        v782 = 0;
                                                        v834 = (LPVOID)0x7F1137FAB69605ELL;
                                                        pcchLength = v294 & 7;
                                                        v770 = (LPVOID)v796;
                                                        if ( (v294 & 7) == 0 )
                                                        {
                                                          v312 = 0;
                                                          LODWORD(v786) = -1;
                                                          v311 = 0;
                                                          v303 = 0;
LABEL_388:
                                                          pcchLength = v783 >> 3;
                                                          if ( v783 >> 3 )
                                                          {
                                                            v313 = (_BYTE *)(v298 + 7);
                                                            v314 = v786;
                                                            v315 = (unsigned __int8 *)(v297 + 2);
                                                            v316 = HIDWORD(v834);
                                                            LODWORD(dwBytes) = WORD2(v834);
                                                            LODWORD(v781) = HIDWORD(v834) ^ 0xAB69605E;
                                                            v317 = pcchLength;
                                                            v318 = HIDWORD(v834) ^ 0xAB69605E;
                                                            LODWORD(v797) = WORD1(v834);
                                                            LODWORD(v785) = 24670;
                                                            do
                                                            {
                                                              v319 = *(v315 - 1) | (*(v315 - 2) << 8);
                                                              v320 = v315[2] << 8;
                                                              v321 = *v315;
                                                              v315 += 8;
                                                              v322 = *(v315 - 7) | ((v321 | (v319 << 8)) << 8);
                                                              v323 = v322 ^ v303;
                                                              v324 = *(v315 - 3) | ((*(v315 - 4) | ((*(v315 - 5) | v320) << 8)) << 8);
                                                              v325 = v318 ^ v323 ^ v324 ^ v311;
                                                              v326 = (__ROL4__(v325, 10)
                                                                    + dwBytes * __ROL4__(v325 + 1419157410, 5)) ^ v323;
                                                              v327 = (WORD1(v834) * __ROR4__(v316 + v326, 9)
                                                                    - __ROL4__(v326, 2)) ^ v325;
                                                              v328 = (v785 * (v327 - dwBytes) - (v327 >> 13)) ^ v326;
                                                              v329 = (HIWORD(v834) * __ROL4__(WORD1(v834) ^ v328, 6)
                                                                    - __ROL4__(v328, 2)) ^ v327;
                                                              v330 = (v316 - (v329 ^ 0xAB69605E)) ^ v328;
                                                              v331 = ((_DWORD)v797 * (dwBytes ^ v330)) ^ __ROR4__(v330, 6) ^ v329;
                                                              v332 = (__ROL4__(v331, 2)
                                                                    + v785 * __ROR4__(v316 + v331, 15)) ^ v330;
                                                              v333 = (HIWORD(v834) * __ROR4__(v332 + 1419157410, 14)
                                                                    - __ROL4__(v332, 8)) ^ v331;
                                                              v334 = __ROR4__(v333, 10) ^ (dwBytes
                                                                                         * __ROR4__(
                                                                                             v333 ^ 0xAB69605E,
                                                                                             12)) ^ v332;
                                                              v335 = (v334 >> 10) ^ (WORD1(v834) * (HIWORD(v834) ^ v334)) ^ v333;
                                                              v336 = (HIWORD(v834) * (v785 + __ROR4__(~v335, 5))) ^ v334;
                                                              v337 = (v336 - HIWORD(v834)) ^ 0xAB69605E ^ v335;
                                                              v338 = ((v337 >> 2)
                                                                    + dwBytes * __ROL4__(HIWORD(v834) ^ v337, 2)) ^ v336;
                                                              v339 = (__ROL4__(v338, 7)
                                                                    + WORD1(v834) * __ROR4__(v338 - v316, 6)) ^ v337;
                                                              v340 = (v785 * (dwBytes ^ v339) + __ROR4__(v339, 9)) ^ v338;
                                                              v341 = (__ROL4__(v340, 7)
                                                                    + HIWORD(v834) * __ROL4__(WORD1(v834) ^ v340, 5)) ^ v339;
                                                              v342 = v318 ^ v341 ^ v340;
                                                              v343 = (dwBytes * (__ROR4__(v342, 3) - WORD1(v834))) ^ v341;
                                                              v344 = (v785 * __ROR4__(v343 - v316, 1) - __ROR4__(v343, 6)) ^ v342;
                                                              v345 = (__ROL4__(v344, 14)
                                                                    + HIWORD(v834) * __ROL4__(v344 - 1419157410, 3)) ^ v343;
                                                              v346 = (dwBytes * __ROL4__(v345 - 1419157410, 15)
                                                                    - __ROR4__(v345, 14)) ^ v344;
                                                              v347 = (v346 >> 3) ^ (WORD1(v834) * (v785 ^ v346)) ^ v345;
                                                              v348 = v347 ^ v316;
                                                              v349 = v347;
                                                              v350 = v314 ^ v347;
                                                              v314 = v324;
                                                              v351 = v312 ^ __ROL4__(v349, 2) ^ (v785 * __ROL4__(v348, 4));
                                                              v312 = v322;
                                                              v352 = v351 ^ v346;
                                                              *(v313 - 4) = v352;
                                                              *v313 = v350;
                                                              v313 += 8;
                                                              v353 = __ROR4__(v352, 8);
                                                              *(v313 - 13) = v353;
                                                              v354 = __ROR4__(v350, 8);
                                                              *(v313 - 9) = v354;
                                                              v355 = __ROR4__(v353, 8);
                                                              *(v313 - 14) = v355;
                                                              v356 = __ROR4__(v354, 8);
                                                              *(v313 - 10) = v356;
                                                              v357 = __ROR4__(v355, 8);
                                                              v358 = __ROR4__(v356, 8);
                                                              *(v313 - 15) = v357;
                                                              *(v313 - 11) = v358;
                                                              v311 = __ROR4__(v358, 8);
                                                              v303 = __ROR4__(v357, 8);
                                                              --v317;
                                                            }
                                                            while ( v317 );
                                                            v296 = v782;
                                                            v7 = v777;
                                                            LODWORD(v1) = 0;
                                                            v8 = v832;
                                                            v31 = v784;
                                                          }
                                                          for ( j = 0LL; j < v783; ++j )
                                                            LOBYTE(v296) = *(_BYTE *)(j + v787) ^ v296;
                                                          dwBytes = (SIZE_T)v771;
                                                          v781 = v776;
                                                          v832 = v773;
                                                          lpMem = v31;
                                                          v786 = (SIZE_T)v774;
                                                          if ( (unsigned __int8)v296 != *(_QWORD *)(v783 + v796) )
                                                          {
                                                            DirectUI::HFree((DirectUI *)v787, (void *)v296);
LABEL_396:
                                                            v3 = -805306367;
                                                            v834 = 0LL;
                                                            LODWORD(v769) = -805306367;
                                                            goto LABEL_217;
                                                          }
                                                          LODWORD(v785) = 0;
                                                          v769 = v787;
                                                          if ( (unsigned int)v783 < 4 )
                                                          {
                                                            v360 = -1073741762;
                                                            v186 = v781;
                                                            v776 = v781;
                                                            v834 = (LPVOID)v787;
                                                            v771 = (LPVOID)dwBytes;
                                                            goto LABEL_375;
                                                          }
                                                          LODWORD(v797) = *(_DWORD *)v787;
                                                          v360 = RtlULongLongAdd(v787, 4LL, &v769);
                                                          v774 = v361;
                                                          v186 = v781;
                                                          v771 = (LPVOID)dwBytes;
                                                          v773 = v832;
                                                          v834 = v362;
                                                          v788 = v363;
                                                          v776 = v781;
                                                          if ( v360 < 0 )
                                                            goto LABEL_375;
                                                          v360 = RtlUIntAdd(0, 4, (unsigned int *)&v785);
                                                          v773 = v832;
                                                          v834 = v365;
                                                          v788 = v364;
                                                          v774 = (LPVOID)v786;
                                                          v771 = (LPVOID)dwBytes;
                                                          v776 = v186;
                                                          if ( v360 < 0 )
                                                            goto LABEL_375;
                                                          if ( (unsigned int)(v783 - v785) < 4 )
                                                          {
                                                            v774 = (LPVOID)v786;
                                                            v771 = (LPVOID)dwBytes;
LABEL_408:
                                                            v360 = -1073741762;
                                                            v773 = v832;
                                                            v788 = v364;
                                                            v834 = v365;
                                                            v776 = v186;
                                                            goto LABEL_375;
                                                          }
                                                          LODWORD(v778) = *(_DWORD *)v769;
                                                          v360 = RtlULongLongAdd(v769, 4LL, &v769);
                                                          v834 = v366;
                                                          v774 = (LPVOID)v786;
                                                          v771 = (LPVOID)dwBytes;
                                                          v773 = v832;
                                                          v788 = v367;
                                                          v776 = v186;
                                                          if ( v360 < 0 )
                                                            goto LABEL_375;
                                                          v360 = RtlUIntAdd(v785, 4, (unsigned int *)&v785);
                                                          v773 = v832;
                                                          v834 = v365;
                                                          v788 = v364;
                                                          v774 = (LPVOID)v786;
                                                          v771 = (LPVOID)dwBytes;
                                                          v776 = v186;
                                                          if ( v360 < 0 )
                                                            goto LABEL_375;
                                                          if ( (int)v783 - (int)v785 < (unsigned int)v778 )
                                                          {
                                                            v774 = (LPVOID)v786;
                                                            v771 = (LPVOID)dwBytes;
                                                          }
                                                          else
                                                          {
                                                            v360 = RtlUIntAdd(v785, v778, (unsigned int *)&v785);
                                                            v186 = v781;
                                                            v773 = v832;
                                                            v834 = v365;
                                                            v788 = v364;
                                                            v774 = (LPVOID)v786;
                                                            v771 = (LPVOID)dwBytes;
                                                            v776 = v781;
                                                            if ( v360 < 0 )
                                                              goto LABEL_375;
                                                            if ( (unsigned __int64)v365 + (unsigned int)v783 >= (unsigned int)v778 + v769
                                                              && (unsigned __int64)v365
                                                               + (unsigned int)v783
                                                               - v769
                                                               - (unsigned int)v778 < 8 )
                                                            {
                                                              v360 = 0;
                                                              v31 = lpMem;
                                                              v776 = v781;
                                                              v773 = v832;
                                                              v796 = 0LL;
                                                              v779 = 0;
                                                              v834 = v365;
                                                              v788 = v364;
                                                              v774 = (LPVOID)v786;
                                                              v771 = (LPVOID)dwBytes;
                                                              v784 = lpMem;
                                                              if ( v769 )
                                                              {
                                                                v785 = v769;
                                                                v360 = RtlULongLongAdd(v769, (unsigned int)v778, &v772);
                                                                v773 = v832;
                                                                v776 = v781;
                                                                v834 = v369;
                                                                v788 = v368;
                                                                v774 = (LPVOID)v786;
                                                                v771 = (LPVOID)dwBytes;
                                                                v784 = v31;
                                                                if ( v360 < 0 )
                                                                {
LABEL_373:
                                                                  v31 = v784;
LABEL_374:
                                                                  v186 = v776;
LABEL_375:
                                                                  v3 = v360 | 0x10000000;
                                                                  goto LABEL_376;
                                                                }
                                                                v186 = v781;
                                                                v776 = v781;
                                                                v773 = v832;
                                                                v834 = v369;
                                                                v788 = v368;
                                                                v774 = (LPVOID)v786;
                                                                v771 = (LPVOID)dwBytes;
                                                                v784 = v31;
                                                                if ( v785 < v772 )
                                                                {
                                                                  v370 = v368;
                                                                  v834 = v369;
                                                                  v371 = (void *)v786;
                                                                  v773 = v832;
                                                                  v372 = (void *)dwBytes;
                                                                  v788 = v370;
                                                                  v774 = (LPVOID)v786;
                                                                  v771 = (LPVOID)dwBytes;
                                                                  v784 = v31;
                                                                  v776 = v781;
                                                                  while ( 1 )
                                                                  {
                                                                    v770 = v371;
                                                                    v832 = v372;
                                                                    v783 = (SIZE_T)v370;
                                                                    v780 = (SIZE_T)v834;
                                                                    v360 = RtlULongLongAdd(v785, 4LL, &v801);
                                                                    if ( v360 < 0 )
                                                                      break;
                                                                    if ( v801 > v772 )
                                                                      goto LABEL_427;
                                                                    v360 = RtlUIntAdd(4u, *v373, (unsigned int *)&v781);
                                                                    if ( v360 < 0 )
                                                                      goto LABEL_375;
                                                                    v360 = RtlULongLongAdd(
                                                                             v374,
                                                                             (unsigned int)v781,
                                                                             (unsigned __int64 *)&v804);
                                                                    v784 = v31;
                                                                    v834 = (LPVOID)v780;
                                                                    v788 = (LPVOID)v783;
                                                                    v774 = v770;
                                                                    v771 = v832;
                                                                    v776 = v186;
                                                                    v773 = v375;
                                                                    if ( v360 < 0 )
                                                                      goto LABEL_373;
                                                                    v376 = (SIZE_T)v804;
                                                                    v377 = v772;
                                                                    v785 = (SIZE_T)v804;
                                                                    v776 = v186;
                                                                    v773 = v375;
                                                                    v834 = (LPVOID)v780;
                                                                    if ( (unsigned __int64)v804 > v772 )
                                                                    {
                                                                      v360 = -1073741811;
                                                                      v788 = (LPVOID)v783;
                                                                      v774 = v770;
                                                                      v771 = v832;
                                                                      goto LABEL_375;
                                                                    }
                                                                    ++v779;
                                                                    v370 = (void *)v783;
                                                                    v371 = v770;
                                                                    v372 = v832;
                                                                    v788 = (LPVOID)v783;
                                                                    v774 = v770;
                                                                    v771 = v832;
                                                                    v784 = v31;
                                                                    if ( (unsigned __int64)v804 >= v772 )
                                                                    {
                                                                      v834 = (LPVOID)v780;
                                                                      v774 = v770;
                                                                      v788 = (LPVOID)v783;
                                                                      v771 = v832;
                                                                      v784 = v31;
                                                                      v776 = v186;
                                                                      v773 = v375;
                                                                      goto LABEL_429;
                                                                    }
                                                                  }
LABEL_438:
                                                                  if ( v360 >= 0 )
                                                                  {
                                                                    v31 = v784;
                                                                    if ( (_DWORD)v797 != LODWORD(v808[0]) )
                                                                      v360 = -1073741762;
                                                                    goto LABEL_374;
                                                                  }
                                                                  goto LABEL_373;
                                                                }
                                                                v376 = v785;
                                                                v377 = v772;
LABEL_429:
                                                                if ( v376 != v377 )
                                                                {
LABEL_427:
                                                                  v360 = -1073741811;
                                                                  goto LABEL_375;
                                                                }
                                                              }
                                                              v378 = v778;
                                                              if ( (_DWORD)v778 )
                                                              {
                                                                v379 = GetProcessHeap();
                                                                v796 = (SIZE_T)HeapAlloc(v379, 8u, (unsigned int)v778);
                                                                v380 = (void *)v796;
                                                                if ( !v796 )
                                                                {
                                                                  v360 = -1073741801;
                                                                  goto LABEL_374;
                                                                }
                                                                v378 = v778;
                                                                v360 = 0;
                                                              }
                                                              else
                                                              {
                                                                v380 = 0LL;
                                                              }
                                                              if ( v769 )
                                                                memcpy_0(v380, (const void *)v769, v378);
                                                              v808[1] = (LPVOID)v796;
                                                              LODWORD(v808[0]) = v779;
                                                              goto LABEL_438;
                                                            }
                                                            v31 = lpMem;
                                                            v774 = (LPVOID)v786;
                                                            v771 = (LPVOID)dwBytes;
                                                          }
                                                          v186 = v781;
                                                          goto LABEL_408;
                                                        }
                                                        LODWORD(v785) = 0;
                                                        v296 = 0LL;
                                                        v299 = (unsigned __int8 *)v770;
                                                        v779 = 56;
                                                        do
                                                        {
                                                          v300 = *v299++;
                                                          LODWORD(v778) = v300;
                                                          v301 = v779;
                                                          if ( (unsigned int)v785 >= 4 )
                                                          {
                                                            LODWORD(v778) = (_DWORD)v778 << v779;
                                                            LODWORD(v1) = v778 | v1;
                                                          }
                                                          else
                                                          {
                                                            LODWORD(v778) = (_DWORD)v778 << (v779 - 32);
                                                            v296 = (unsigned int)v778 | (unsigned int)v296;
                                                            v301 = v779;
                                                          }
                                                          LODWORD(v785) = v785 + 1;
                                                          v779 = v301 - 8;
                                                        }
                                                        while ( (int)v785 < (int)pcchLength );
                                                        v302 = v296;
                                                        LODWORD(v786) = v1;
                                                        LODWORD(v778) = v296;
                                                        LOBYTE(v296) = v782;
                                                        v303 = v302 ^ 0x92F65A5;
                                                        v304 = v1 ^ 0x699A899C;
                                                        v770 = v299;
                                                        LODWORD(v1) = 0;
                                                        v305 = (_BYTE *)v780;
                                                        v306 = v303;
                                                        v307 = pcchLength;
                                                        v308 = 0;
                                                        LODWORD(v797) = v304;
                                                        v832 = v8;
                                                        v777 = v7;
                                                        v784 = v31;
                                                        do
                                                        {
                                                          v309 = (SIZE_T)(v305 + 1);
                                                          if ( v308 >= 4 )
                                                          {
                                                            v304 = __ROL4__(v304, 8);
                                                            v310 = v304;
                                                          }
                                                          else
                                                          {
                                                            v306 = __ROL4__(v306, 8);
                                                            v310 = v306;
                                                          }
                                                          ++v308;
                                                          *v305++ = v310;
                                                        }
                                                        while ( v308 < (int)v307 );
                                                        v298 = v309;
                                                        v780 = v309;
                                                        if ( v307 <= 4 )
                                                        {
                                                          v311 = 0;
                                                          if ( v307 < 4 )
                                                          {
                                                            v297 = (SIZE_T)v770;
                                                            v303 = v303 >> (8 * (4 - v307)) << (8 * (4 - v307));
                                                            v298 = v780;
                                                            goto LABEL_387;
                                                          }
                                                        }
                                                        else
                                                        {
                                                          v311 = (unsigned int)v797 >> (8 * (8 - v307)) << (8 * (8 - v307));
                                                          v298 = v309;
                                                        }
                                                        v297 = (SIZE_T)v770;
LABEL_387:
                                                        v312 = v778;
                                                        goto LABEL_388;
                                                      }
LABEL_218:
                                                      if ( !v186 )
                                                      {
LABEL_220:
                                                        v212 = v771;
                                                        if ( v771 )
                                                        {
                                                          pcchLength = *((_QWORD *)v771 + 1);
                                                          if ( pcchLength )
                                                          {
                                                            v213 = GetProcessHeap();
                                                            HeapFree(v213, 0, (LPVOID)pcchLength);
                                                            v212 = v771;
                                                            *((_QWORD *)v771 + 1) = 0LL;
                                                          }
                                                          pcchLength = v212[3];
                                                          if ( pcchLength )
                                                          {
                                                            v214 = GetProcessHeap();
                                                            HeapFree(v214, 0, (LPVOID)pcchLength);
                                                            v212 = v771;
                                                            *((_QWORD *)v771 + 3) = 0LL;
                                                          }
                                                          pcchLength = v212[5];
                                                          if ( pcchLength )
                                                          {
                                                            v215 = GetProcessHeap();
                                                            HeapFree(v215, 0, (LPVOID)pcchLength);
                                                            *((_QWORD *)v771 + 5) = 0LL;
                                                          }
                                                          v216 = GetProcessHeap();
                                                          HeapFree(v216, 0, v771);
                                                        }
                                                        if ( v773 )
                                                        {
                                                          v217 = GetProcessHeap();
                                                          HeapFree(v217, 0, v773);
                                                        }
                                                        if ( v774 )
                                                        {
                                                          v218 = GetProcessHeap();
                                                          HeapFree(v218, 0, v774);
                                                        }
                                                        v219 = v788;
                                                        if ( v788 )
                                                        {
                                                          pcchLength = *((_QWORD *)v788 + 1);
                                                          if ( pcchLength )
                                                          {
                                                            v220 = GetProcessHeap();
                                                            HeapFree(v220, 0, (LPVOID)pcchLength);
                                                            v219 = v788;
                                                            *((_QWORD *)v788 + 1) = 0LL;
                                                          }
                                                          pcchLength = v219[3];
                                                          if ( pcchLength )
                                                          {
                                                            v221 = GetProcessHeap();
                                                            HeapFree(v221, 0, (LPVOID)pcchLength);
                                                            v219 = v788;
                                                            *((_QWORD *)v788 + 3) = 0LL;
                                                          }
                                                          pcchLength = v219[5];
                                                          if ( pcchLength )
                                                          {
                                                            v222 = GetProcessHeap();
                                                            HeapFree(v222, 0, (LPVOID)pcchLength);
                                                            *((_QWORD *)v788 + 5) = 0LL;
                                                          }
                                                          v223 = GetProcessHeap();
                                                          HeapFree(v223, 0, v788);
                                                        }
                                                        if ( v834 )
                                                        {
                                                          v224 = GetProcessHeap();
                                                          HeapFree(v224, 0, v834);
                                                        }
                                                        if ( v3 < 0 )
                                                          goto LABEL_501;
                                                        if ( !LODWORD(v808[0]) )
                                                          goto LABEL_445;
                                                        if ( !v808[1] )
                                                          goto LABEL_31;
                                                        pcchLength = (size_t)v808[1];
                                                        LODWORD(v769) = RtlULongLongAdd(
                                                                          (unsigned __int64)v808[1],
                                                                          4LL,
                                                                          &pcchLength);
                                                        v3 = v769;
                                                        if ( (v769 & 0x80000000) != 0LL )
                                                          goto LABEL_501;
                                                        v227 = (int *)pcchLength;
                                                        if ( !v225 )
                                                          v227 = 0LL;
                                                        if ( v225 == (_DWORD)v226 )
                                                        {
                                                          v3 = *v227;
                                                          LODWORD(v769) = v3;
                                                          if ( v3 == -805306333 )
                                                          {
                                                            v779 = -2147024774;
                                                          }
                                                          else
                                                          {
                                                            v779 = v3;
                                                            if ( v3 != -2147024774 )
                                                            {
                                                              v779 = v3;
                                                              if ( v3 < 0 )
                                                                goto LABEL_501;
                                                            }
                                                          }
                                                          if ( LODWORD(v808[0]) == 6 )
                                                          {
                                                            if ( v808[1] )
                                                            {
                                                              v381 = v808[1];
                                                              v770 = v808[1];
                                                              while ( 1 )
                                                              {
                                                                LODWORD(v769) = RtlULongLongAdd(
                                                                                  (unsigned __int64)v381,
                                                                                  v226,
                                                                                  (unsigned __int64 *)&v770);
                                                                v3 = v769;
                                                                if ( (v769 & 0x80000000) != 0LL )
                                                                  goto LABEL_501;
                                                                LODWORD(v769) = RtlULongLongAdd(
                                                                                  (unsigned __int64)v770,
                                                                                  v382,
                                                                                  (unsigned __int64 *)&v770);
                                                                v3 = v769;
                                                                if ( (v769 & 0x80000000) != 0LL )
                                                                  goto LABEL_501;
                                                                v381 = v770;
                                                                if ( v383 != -1 )
                                                                {
                                                                  LODWORD(v769) = RtlULongLongAdd(
                                                                                    (unsigned __int64)v770,
                                                                                    v226,
                                                                                    (unsigned __int64 *)&v770);
                                                                  v3 = v769;
                                                                  if ( (v769 & 0x80000000) != 0LL )
                                                                    goto LABEL_501;
                                                                  v386 = (size_t *)v770;
                                                                  if ( !v384 )
                                                                    v386 = 0LL;
                                                                  if ( v384 != 8 )
                                                                    goto LABEL_87;
                                                                  pcchLength = *v386;
                                                                  if ( !v808[1] )
                                                                    break;
                                                                  v387 = v808[1];
                                                                  v770 = v808[1];
                                                                  while ( 1 )
                                                                  {
                                                                    LODWORD(v769) = RtlULongLongAdd(
                                                                                      (unsigned __int64)v387,
                                                                                      v385,
                                                                                      (unsigned __int64 *)&v770);
                                                                    v3 = v769;
                                                                    if ( (v769 & 0x80000000) != 0LL )
                                                                      goto LABEL_501;
                                                                    LODWORD(v769) = RtlULongLongAdd(
                                                                                      (unsigned __int64)v770,
                                                                                      v388,
                                                                                      (unsigned __int64 *)&v770);
                                                                    v3 = v769;
                                                                    if ( (v769 & 0x80000000) != 0LL )
                                                                      goto LABEL_501;
                                                                    v387 = v770;
                                                                    if ( (unsigned int)(v389 + 1) >= 2 )
                                                                    {
                                                                      LODWORD(v769) = RtlULongLongAdd(
                                                                                        (unsigned __int64)v770,
                                                                                        v385,
                                                                                        (unsigned __int64 *)&v770);
                                                                      v3 = v769;
                                                                      if ( (v769 & 0x80000000) != 0LL )
                                                                        goto LABEL_501;
                                                                      v392 = v770;
                                                                      if ( !v390 )
                                                                        v392 = 0LL;
                                                                      if ( v390 != (_DWORD)v391 )
                                                                        goto LABEL_87;
                                                                      LODWORD(v797) = *v392;
                                                                      if ( !v808[1] )
                                                                        goto LABEL_31;
                                                                      v393 = v808[1];
                                                                      v770 = v808[1];
                                                                      while ( 1 )
                                                                      {
                                                                        LODWORD(v769) = RtlULongLongAdd(
                                                                                          (unsigned __int64)v393,
                                                                                          v391,
                                                                                          (unsigned __int64 *)&v770);
                                                                        v3 = v769;
                                                                        if ( (v769 & 0x80000000) != 0LL )
                                                                          goto LABEL_501;
                                                                        LODWORD(v769) = RtlULongLongAdd(
                                                                                          (unsigned __int64)v770,
                                                                                          v394,
                                                                                          (unsigned __int64 *)&v770);
                                                                        v3 = v769;
                                                                        if ( (v769 & 0x80000000) != 0LL )
                                                                          goto LABEL_501;
                                                                        v393 = v770;
                                                                        if ( (unsigned int)(v395 + 1) >= 3 )
                                                                        {
                                                                          LODWORD(v778) = *(_DWORD *)v770;
                                                                          LODWORD(v769) = RtlULongLongAdd(
                                                                                            (unsigned __int64)v770,
                                                                                            v391,
                                                                                            (unsigned __int64 *)&v770);
                                                                          v3 = v769;
                                                                          if ( (v769 & 0x80000000) != 0LL )
                                                                            goto LABEL_501;
                                                                          v398 = v770;
                                                                          if ( !v396 )
                                                                            v398 = 0LL;
                                                                          v787 = (SIZE_T)v398;
                                                                          if ( v808[1] )
                                                                          {
                                                                            v399 = v808[1];
                                                                            v770 = v808[1];
                                                                            while ( 1 )
                                                                            {
                                                                              LODWORD(v769) = RtlULongLongAdd(
                                                                                                (unsigned __int64)v399,
                                                                                                v397,
                                                                                                (unsigned __int64 *)&v770);
                                                                              v3 = v769;
                                                                              if ( (v769 & 0x80000000) != 0LL )
                                                                                goto LABEL_501;
                                                                              LODWORD(v769) = RtlULongLongAdd(
                                                                                                (unsigned __int64)v770,
                                                                                                v400,
                                                                                                (unsigned __int64 *)&v770);
                                                                              v3 = v769;
                                                                              if ( (v769 & 0x80000000) != 0LL )
                                                                                goto LABEL_501;
                                                                              v399 = v770;
                                                                              if ( v401 + 1 >= (unsigned int)v397 )
                                                                              {
                                                                                LODWORD(v769) = RtlULongLongAdd(
                                                                                                  (unsigned __int64)v770,
                                                                                                  v397,
                                                                                                  (unsigned __int64 *)&v770);
                                                                                v3 = v769;
                                                                                if ( (v769 & 0x80000000) != 0LL )
                                                                                  goto LABEL_501;
                                                                                v404 = v770;
                                                                                if ( !v402 )
                                                                                  v404 = 0LL;
                                                                                if ( v402 != v403 )
                                                                                  goto LABEL_87;
                                                                                LODWORD(v786) = *v404;
                                                                                if ( !v808[1] )
                                                                                  goto LABEL_31;
                                                                                v405 = v808[1];
                                                                                v770 = v808[1];
                                                                                while ( 1 )
                                                                                {
                                                                                  LODWORD(v781) = *v405;
                                                                                  LODWORD(v769) = RtlULongLongAdd(
                                                                                                    (unsigned __int64)v405,
                                                                                                    4LL,
                                                                                                    (unsigned __int64 *)&v770);
                                                                                  v3 = v769;
                                                                                  if ( (v769 & 0x80000000) != 0LL )
                                                                                    goto LABEL_501;
                                                                                  LODWORD(v769) = RtlULongLongAdd(
                                                                                                    (unsigned __int64)v770,
                                                                                                    (unsigned int)v781,
                                                                                                    (unsigned __int64 *)&v770);
                                                                                  v3 = v769;
                                                                                  if ( (v769 & 0x80000000) != 0LL )
                                                                                    goto LABEL_501;
                                                                                  v405 = v770;
                                                                                  if ( (unsigned int)(v406 + 1) >= 5 )
                                                                                  {
                                                                                    v407 = RtlULongLongAdd(
                                                                                             (unsigned __int64)v770,
                                                                                             4LL,
                                                                                             (unsigned __int64 *)&v770);
                                                                                    LODWORD(v769) = v407;
                                                                                    v3 = v407;
                                                                                    if ( v407 < 0 )
                                                                                    {
                                                                                      LODWORD(v769) = v407;
                                                                                      goto LABEL_501;
                                                                                    }
                                                                                    v409 = v770;
                                                                                    if ( !v408 )
                                                                                      v409 = 0LL;
                                                                                    if ( v408 == 4 )
                                                                                    {
                                                                                      if ( v794 != pcchLength )
                                                                                        goto LABEL_445;
                                                                                      LODWORD(v793) = *v409;
                                                                                      v812 = (int)v797;
                                                                                      if ( (unsigned int)v786 > 4
                                                                                        || (unsigned int)v778 > 4 )
                                                                                      {
                                                                                        v3 = -2147024774;
                                                                                        goto LABEL_32;
                                                                                      }
                                                                                      memcpy_0(
                                                                                        v31,
                                                                                        (const void *)v787,
                                                                                        (unsigned int)v778);
                                                                                      if ( v779 )
                                                                                      {
                                                                                        v3 = v779;
                                                                                        LODWORD(v769) = v779;
                                                                                      }
                                                                                      goto LABEL_501;
                                                                                    }
                                                                                    goto LABEL_87;
                                                                                  }
                                                                                }
                                                                              }
                                                                            }
                                                                          }
                                                                          goto LABEL_31;
                                                                        }
                                                                      }
                                                                    }
                                                                  }
                                                                }
                                                              }
                                                            }
LABEL_31:
                                                            v3 = -1073741811;
                                                            goto LABEL_32;
                                                          }
LABEL_445:
                                                          v3 = -1073425151;
                                                          goto LABEL_32;
                                                        }
LABEL_87:
                                                        v3 = -1073741789;
                                                        goto LABEL_32;
                                                      }
LABEL_219:
                                                      v211 = GetProcessHeap();
                                                      HeapFree(v211, 0, v776);
                                                      goto LABEL_220;
                                                    }
                                                    v3 = -805306219;
                                                    v771 = v257;
LABEL_303:
                                                    LODWORD(v769) = v3;
                                                    v773 = v255;
                                                    goto LABEL_218;
                                                  }
LABEL_331:
                                                  v3 = -805306306;
                                                  goto LABEL_376;
                                                }
                                                goto LABEL_300;
                                              }
LABEL_442:
                                              v3 = -805306219;
                                              goto LABEL_376;
                                            }
                                          }
                                        }
LABEL_300:
                                        v3 = -805306219;
                                        v771 = v257;
                                        goto LABEL_301;
                                      }
                                      v3 = -805306219;
                                    }
                                    v186 = v781;
                                    v31 = lpMem;
                                    v776 = v781;
                                    v771 = v770;
                                    goto LABEL_311;
                                  }
LABEL_216:
                                  v31 = v784;
                                  v3 = -805306345;
                                  LODWORD(v769) = -805306345;
LABEL_217:
                                  v186 = v776;
                                  goto LABEL_218;
                                }
                                v167[3] = v169;
                                v170 = (_OWORD *)v167[3];
                                LODWORD(dwBytes) = v786;
                                v776 = v777;
                                *v170 = xmmword_180824A80[0];
                                v170[1] = xmmword_180824A80[1];
                                v170[2] = xmmword_180824A80[2];
                                v170[3] = xmmword_180824A80[3];
                                v170[4] = xmmword_180824A80[4];
                                v170[5] = xmmword_180824A80[5];
                                v170[6] = xmmword_180824A80[6];
                                v170[7] = xmmword_180824A80[7];
                                v170[8] = xmmword_180824A80[8];
                                v170[9] = xmmword_180824A80[9];
                                *((_DWORD *)v167 + 8) = 8;
                                v171 = GetProcessHeap();
                                v172 = HeapAlloc(v171, 8u, 8uLL);
                                if ( v172 )
                                {
                                  v167[5] = v172;
                                  v178 = v832;
                                  v161 = 0;
                                  **((_QWORD **)v832 + 5) = qword_180824B28;
                                  v771 = v178;
                                  v770 = 0LL;
                                  goto LABEL_192;
                                }
                                v31 = v770;
                                LODWORD(dwBytes) = v786;
                                v164 = v777;
                                v832 = v167;
                              }
                              else
                              {
                                LODWORD(dwBytes) = v785;
                                v164 = (void *)pcchLength;
                              }
                              v776 = v164;
                              goto LABEL_184;
                            }
                          }
                          LODWORD(Size) = Size + 1;
                          goto LABEL_108;
                        }
                      }
                      LODWORD(Size) = ++v66;
                      goto LABEL_104;
                    }
LABEL_93:
                    LODWORD(v769) = RtlULongLongAdd((unsigned __int64)v59, 4LL, (unsigned __int64 *)&v790);
                    v3 = v769;
                    if ( (v769 & 0x80000000) != 0LL )
                      goto LABEL_99;
                    if ( (char *)v61 + v62 + 4 <= (char *)Src + HIDWORD(Size) )
                    {
                      v63 = v790;
                      *v61 = v62;
                      memcpy_0(v63, L"ContentDeliveryManager-License-ContentDeliveryAllowed", (unsigned int)v62);
                      v46 = Size + 1;
                      LODWORD(Size) = Size + 1;
                      goto LABEL_99;
                    }
                    v3 = -1073741789;
                  }
                  else
                  {
                    v3 = -1073741811;
                  }
                  LODWORD(v769) = v3;
                  goto LABEL_99;
                }
LABEL_88:
                v3 = -1073741762;
                goto LABEL_32;
              }
            }
            LODWORD(Size) = v45 + 1;
            goto LABEL_60;
          }
        }
        LODWORD(Size) = ++v42;
        goto LABEL_56;
      }
    }
    LODWORD(Size) = ++v36;
    goto LABEL_38;
  }
  v803 = 0LL;
  v3 = -2147024882;
LABEL_3:
  v4 = (int)v781;
LABEL_4:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v803);
  if ( v3 >= 0 && v4 == 4 )
    LODWORD(v1) = *v815;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v815);
  LOBYTE(v5) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::GetImpl'::`2'::impl,
    v5);
  return (unsigned int)(v1 - 3) > 2;
}
