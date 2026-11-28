/*
 * XREFs of ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x18041CD8C
 * Callers:
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1803AB578 (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 * Callees:
 *     RtlULongLongAdd @ 0x180068808 (RtlULongLongAdd.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180098C30 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800AADBF (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1802A4400 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1803FCB5C (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     RtlUIntAdd @ 0x1803FCB8C (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1803FCBAC (StringCchLengthW.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180422AB8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@detai.c)
 */

bool __fastcall CreativeFramework::Policy::IsContentDeliveryPolicyEnforced(CreativeFramework::Policy *this)
{
  int v1; // r14d
  unsigned int v2; // r13d
  void *v3; // rbx
  int v4; // r15d
  int v5; // ebx
  __int64 v6; // rdx
  HANDLE ProcessHeap; // rax
  _OWORD *v9; // rax
  _OWORD *v10; // r12
  HANDLE v11; // rax
  DirectUI *v12; // rax
  DirectUI *v13; // r13
  int v14; // eax
  unsigned int v15; // r11d
  int v16; // eax
  unsigned int v17; // r11d
  int v18; // r9d
  int v19; // eax
  unsigned int v20; // r11d
  int v21; // r9d
  int v22; // eax
  size_t v23; // rdx
  int v24; // r9d
  unsigned int v25; // r11d
  int v26; // eax
  unsigned int v27; // r11d
  int v28; // eax
  unsigned int v29; // r11d
  int v30; // r9d
  int v31; // eax
  int v32; // r9d
  unsigned int v33; // esi
  HANDLE v34; // rax
  void *v35; // rax
  __int64 v36; // rsi
  _DWORD *v37; // r9
  _DWORD *v38; // rax
  int v39; // r11d
  int v40; // eax
  int v41; // r11d
  int *v42; // r9
  unsigned __int64 v43; // r9
  int v44; // r10d
  unsigned int v45; // r11d
  _DWORD *v46; // r9
  _OWORD *v47; // rax
  int v48; // eax
  int v49; // r11d
  int *v50; // r9
  unsigned __int64 v51; // r9
  int v52; // r10d
  unsigned int v53; // r11d
  _DWORD *v54; // r9
  _QWORD *v55; // rax
  int v56; // eax
  size_t v57; // rdx
  int v58; // r11d
  int *v59; // r9
  unsigned __int64 v60; // r9
  int v61; // r10d
  unsigned int v62; // r11d
  _DWORD *v63; // r9
  _QWORD *v64; // rax
  void *v65; // rcx
  unsigned int v66; // r11d
  int v67; // eax
  int *v68; // r9
  int v69; // esi
  __int64 v70; // rcx
  unsigned __int64 v71; // r9
  _DWORD *v72; // r9
  __int64 v73; // r10
  void *v74; // rcx
  int v75; // eax
  int v76; // r11d
  int *v77; // r9
  unsigned __int64 v78; // r9
  int v79; // r10d
  unsigned int v80; // r11d
  _DWORD *v81; // r9
  _DWORD *v82; // rax
  int *v83; // r9
  unsigned __int64 v84; // r9
  int v85; // r10d
  unsigned int v86; // r11d
  _DWORD *v87; // r9
  _DWORD *v88; // rax
  unsigned int v89; // ecx
  unsigned int v90; // r9d
  unsigned __int8 *v91; // r13
  int *v92; // r12
  unsigned int v93; // r9d
  int v94; // r15d
  unsigned int v95; // ecx
  unsigned int v96; // esi
  HANDLE v97; // rax
  _DWORD *v98; // rsi
  unsigned int v99; // r9d
  size_t v100; // rcx
  HANDLE v101; // rax
  unsigned __int64 v102; // r15
  unsigned __int8 v103; // al
  unsigned __int64 v104; // rcx
  size_t v105; // rcx
  int v106; // r11d
  unsigned __int8 *v107; // r8
  unsigned int v108; // r10d
  unsigned int v109; // edx
  unsigned int v110; // ecx
  int v111; // r11d
  char v112; // di
  int v113; // esi
  _BYTE *v114; // r9
  unsigned int v115; // r11d
  unsigned int v116; // esi
  unsigned int v117; // ecx
  unsigned int v118; // ebx
  char v119; // r12
  unsigned __int64 v120; // rsi
  _BYTE *v121; // r13
  int v122; // r15d
  int v123; // edi
  int v124; // r12d
  unsigned __int8 *v125; // rax
  int v126; // r9d
  int v127; // r8d
  int v128; // ecx
  int v129; // r9d
  int v130; // r8d
  int v131; // r11d
  int v132; // r10d
  int v133; // edx
  int v134; // r10d
  int v135; // r11d
  int v136; // r10d
  int v137; // r11d
  unsigned int v138; // r10d
  int v139; // r11d
  int v140; // r10d
  int v141; // r11d
  int v142; // r10d
  int v143; // r11d
  int v144; // r10d
  unsigned int v145; // r11d
  unsigned int v146; // r10d
  int v147; // r11d
  int v148; // r10d
  int v149; // r11d
  int v150; // r10d
  int v151; // r11d
  int v152; // r10d
  int v153; // r11d
  int v154; // r10d
  unsigned int v155; // r11d
  int v156; // r10d
  unsigned int v157; // ecx
  int v158; // r10d
  int v159; // ecx
  int v160; // r11d
  int v161; // r10d
  int v162; // r11d
  int v163; // r10d
  int v164; // r11d
  int v165; // r10d
  int v166; // r11d
  unsigned int v167; // r15d
  HANDLE v168; // rax
  _DWORD *v169; // rax
  _DWORD *v170; // rsi
  int v171; // r15d
  HANDLE v172; // rax
  void *v173; // rax
  HANDLE v174; // rax
  _OWORD *v175; // rax
  HANDLE v176; // rax
  _QWORD *v177; // rax
  HANDLE v178; // rax
  HANDLE v179; // rax
  HANDLE v180; // rax
  HANDLE v181; // rax
  HANDLE v182; // rax
  int v183; // edx
  int v184; // r11d
  int v185; // r15d
  int v186; // r11d
  unsigned int v187; // esi
  HANDLE v188; // rax
  _DWORD *v189; // rax
  void *v190; // rsi
  SIZE_T v191; // rcx
  SIZE_T v192; // rcx
  int v193; // esi
  HANDLE v194; // rax
  int v195; // eax
  int v196; // ecx
  void *v197; // r9
  int v198; // r11d
  unsigned int v199; // eax
  unsigned int v200; // r10d
  void *v201; // r9
  HANDLE v202; // rax
  void *v203; // rsi
  HANDLE v204; // rax
  void *v205; // rsi
  HANDLE v206; // rax
  void *v207; // rsi
  HANDLE v208; // rax
  HANDLE v209; // rax
  void *v210; // rsi
  HANDLE v211; // rax
  void *v212; // rsi
  HANDLE v213; // rax
  _QWORD *v214; // rsi
  void *v215; // r12
  HANDLE v216; // rax
  void *v217; // r12
  HANDLE v218; // rax
  void *v219; // r12
  HANDLE v220; // rax
  HANDLE v221; // rax
  void *v222; // r12
  HANDLE v223; // rax
  unsigned int *v224; // rcx
  unsigned int v225; // esi
  int v226; // r10d
  int v227; // r11d
  int v228; // r10d
  unsigned int v229; // eax
  void *v230; // r15
  unsigned int v231; // esi
  HANDLE v232; // rax
  void *v233; // rax
  _DWORD *v234; // rsi
  signed int v235; // eax
  unsigned int v236; // ecx
  FARPROC v237; // rax
  signed int v238; // eax
  int v239; // eax
  _DWORD *v240; // r9
  void *v241; // r10
  SIZE_T v242; // r11
  int *v243; // rax
  int v244; // eax
  int v245; // r15d
  void *v246; // r10
  void *v247; // rsi
  void *v248; // r9
  SIZE_T v249; // r11
  int v250; // eax
  SIZE_T v251; // r11
  int v252; // eax
  void *v253; // r9
  void *v254; // r10
  SIZE_T v255; // r11
  int v256; // eax
  SIZE_T v257; // r11
  int v258; // eax
  void *v259; // r9
  void *v260; // r10
  SIZE_T v261; // r11
  int v262; // eax
  SIZE_T v263; // r11
  int v264; // eax
  void *v265; // r9
  void *v266; // r10
  SIZE_T v267; // r11
  int v268; // eax
  SIZE_T v269; // r11
  int v270; // eax
  void *v271; // r9
  void *v272; // r10
  SIZE_T v273; // r11
  int v274; // eax
  SIZE_T v275; // r11
  int v276; // eax
  int *v277; // rdx
  SIZE_T v278; // r15
  SIZE_T v279; // r12
  int v280; // r13d
  HANDLE v281; // rax
  _QWORD *v282; // rax
  _QWORD *v283; // rsi
  HANDLE v284; // rax
  SIZE_T v285; // r13
  void *v286; // rax
  const void *v287; // r13
  HANDLE v288; // rax
  void *v289; // rax
  HANDLE v290; // rax
  void *v291; // rax
  size_t v292; // rax
  HANDLE v293; // rax
  HANDLE v294; // rax
  HANDLE v295; // rax
  HANDLE v296; // rax
  unsigned int *v297; // r10
  char v298; // r15
  DirectUI *v299; // r10
  size_t v300; // rax
  char v301; // r9
  unsigned __int8 v302; // dl
  SIZE_T v303; // rcx
  unsigned int v304; // r15d
  int v305; // r9d
  char v306; // dl
  unsigned int v307; // r10d
  unsigned __int8 *v308; // rbx
  int v309; // r11d
  int v310; // ecx
  unsigned int v311; // r11d
  unsigned int v312; // r15d
  int v313; // edi
  unsigned int v314; // ecx
  _BYTE *v315; // rax
  unsigned int i; // r8d
  char v317; // si
  _BYTE *v318; // r12
  int v319; // ebx
  unsigned __int8 *v320; // r13
  SIZE_T v321; // r10
  int v322; // esi
  unsigned int v323; // r14d
  int v324; // edx
  int v325; // r9d
  int v326; // r8d
  int v327; // eax
  int v328; // r9d
  int v329; // r11d
  int v330; // r8d
  int v331; // r15d
  int v332; // r11d
  unsigned int v333; // r15d
  int v334; // r11d
  int v335; // r15d
  unsigned int v336; // r11d
  int v337; // r15d
  int v338; // r11d
  int v339; // r15d
  unsigned int v340; // r11d
  int v341; // r15d
  int v342; // r11d
  unsigned int v343; // r15d
  int v344; // r11d
  int v345; // r15d
  int v346; // r11d
  int v347; // r15d
  int v348; // r11d
  int v349; // r15d
  int v350; // r11d
  int v351; // r15d
  unsigned int v352; // r11d
  int v353; // r15d
  int v354; // ecx
  int v355; // eax
  int v356; // r15d
  int v357; // ecx
  int v358; // r11d
  int v359; // r11d
  int v360; // r15d
  int v361; // r11d
  int v362; // r15d
  int v363; // r11d
  int v364; // r15d
  unsigned __int64 j; // rax
  void *v366; // r11
  void *v367; // r9
  int v368; // eax
  void *v369; // rsi
  int v370; // r15d
  void *v371; // r10
  void *v372; // r9
  void *v373; // r11
  int v374; // eax
  int v375; // eax
  void *v376; // r10
  void *v377; // r9
  void *v378; // r11
  int v379; // eax
  int v380; // eax
  void *v381; // r9
  void *v382; // r10
  void *v383; // r11
  LPVOID v384; // r11
  int *v385; // r11
  unsigned __int64 v386; // r11
  void *v387; // r9
  void *v388; // r10
  SIZE_T v389; // rax
  HANDLE v390; // rax
  SIZE_T v391; // rsi
  void *v392; // rcx
  _DWORD *v393; // rsi
  __int64 v394; // r11
  int *v395; // rax
  int v396; // esi
  unsigned int v397; // r9d
  __int64 v398; // r11
  int v399; // r9d
  __int64 v400; // r11
  SIZE_T *v401; // rax
  void *v402; // rcx
  unsigned int v403; // r10d
  int v404; // r9d
  int v405; // r9d
  __int64 v406; // r11
  _DWORD *v407; // rax
  void *v408; // rcx
  unsigned int v409; // r10d
  int v410; // r9d
  unsigned int *v411; // rcx
  unsigned int v412; // r12d
  int v413; // r9d
  int v414; // r9d
  unsigned int *v415; // rax
  unsigned int *v416; // rcx
  unsigned int v417; // r13d
  unsigned int v418; // r12d
  int v419; // r9d
  int v420; // eax
  int v421; // r9d
  size_t v422; // r10
  const void *v423; // r11
  unsigned int *v424; // rax
  unsigned int v425; // ecx
  void *v426; // rsi
  HANDLE v427; // rax
  void *v428; // rsi
  HANDLE v429; // rax
  void *v430; // rsi
  HANDLE v431; // rax
  DirectUI *v432; // rsi
  HANDLE v433; // rax
  void *v434; // r13
  void *v435; // rsi
  HANDLE v436; // rax
  _OWORD *v437; // rax
  _OWORD *v438; // r12
  HANDLE v439; // rax
  _QWORD *v440; // rax
  _QWORD *v441; // r13
  unsigned int v442; // r9d
  int v443; // eax
  unsigned int v444; // r9d
  int v445; // r10d
  int v446; // eax
  unsigned int v447; // r9d
  int v448; // r10d
  int v449; // eax
  int v450; // r10d
  unsigned int v451; // esi
  HANDLE v452; // rax
  void *v453; // rax
  _DWORD *v454; // r9
  _DWORD *v455; // rax
  int v456; // r11d
  void *v457; // rbx
  HANDLE v458; // rax
  void *v459; // rbx
  HANDLE v460; // rax
  HANDLE v461; // rax
  HANDLE v462; // rax
  int *v463; // r9
  unsigned __int64 v464; // r9
  int v465; // r10d
  unsigned int v466; // r11d
  _DWORD *v467; // r9
  _OWORD *v468; // rax
  int v469; // r9d
  int *v470; // r10
  unsigned __int64 v471; // r10
  unsigned int v472; // r9d
  int v473; // r11d
  _DWORD *v474; // r10
  _QWORD *v475; // rax
  int v476; // r9d
  int *v477; // r10
  unsigned __int64 v478; // r10
  unsigned int v479; // r9d
  int v480; // r11d
  _DWORD *v481; // r10
  SIZE_T *v482; // rax
  SIZE_T v483; // rcx
  unsigned int v484; // ecx
  unsigned int v485; // r9d
  unsigned __int8 *v486; // r13
  DirectUI *v487; // r12
  int v488; // esi
  unsigned int v489; // r9d
  unsigned int v490; // ecx
  unsigned int v491; // esi
  HANDLE v492; // rax
  DirectUI *v493; // rax
  unsigned int v494; // r10d
  void *v495; // rcx
  __int64 v496; // r9
  HANDLE v497; // rax
  int v498; // esi
  unsigned __int64 v499; // rsi
  unsigned __int8 v500; // al
  unsigned __int64 v501; // rcx
  size_t v502; // rcx
  int v503; // r11d
  unsigned __int8 *v504; // r8
  unsigned int v505; // r10d
  int v506; // edx
  unsigned int v507; // ecx
  int v508; // r11d
  char v509; // bl
  int v510; // r9d
  _BYTE *v511; // rdi
  unsigned int v512; // r11d
  unsigned int v513; // r9d
  unsigned int v514; // ecx
  char v515; // si
  unsigned __int8 *v516; // r15
  int v517; // r14d
  unsigned __int64 v518; // rdi
  int v519; // esi
  int v520; // r12d
  _BYTE *v521; // rax
  int v522; // r9d
  int v523; // r8d
  int v524; // ecx
  int v525; // r9d
  int v526; // r8d
  int v527; // r11d
  int v528; // r10d
  int v529; // r11d
  int v530; // r10d
  int v531; // r11d
  unsigned int v532; // r10d
  int v533; // r11d
  int v534; // r10d
  int v535; // r11d
  int v536; // r10d
  int v537; // r11d
  int v538; // r10d
  unsigned int v539; // r11d
  unsigned int v540; // r10d
  int v541; // r11d
  int v542; // r10d
  int v543; // r11d
  int v544; // r10d
  int v545; // r11d
  int v546; // r10d
  int v547; // r11d
  int v548; // r10d
  unsigned int v549; // r11d
  int v550; // r10d
  unsigned int v551; // r11d
  int v552; // r10d
  int v553; // r11d
  int v554; // r10d
  int v555; // r11d
  int v556; // r10d
  int v557; // r11d
  int v558; // r10d
  int v559; // r11d
  unsigned int v560; // esi
  HANDLE v561; // rax
  _DWORD *v562; // rax
  _DWORD *v563; // rbx
  int v564; // esi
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
  HANDLE v575; // rax
  int v576; // edx
  int v577; // esi
  int v578; // r11d
  int v579; // r11d
  unsigned int v580; // ebx
  HANDLE v581; // rax
  _DWORD *v582; // rax
  void *v583; // rbx
  SIZE_T v584; // rcx
  SIZE_T v585; // rcx
  int v586; // ebx
  HANDLE v587; // rax
  int v588; // eax
  int v589; // ecx
  void *v590; // r9
  int v591; // r11d
  unsigned int v592; // eax
  HANDLE v593; // rax
  void *v594; // rbx
  HANDLE v595; // rax
  void *v596; // rbx
  HANDLE v597; // rax
  void *v598; // rbx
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
  unsigned int v615; // r10d
  void *v616; // r9
  unsigned int *v617; // rcx
  unsigned int v618; // ebx
  int v619; // r10d
  int v620; // r11d
  int v621; // r10d
  unsigned int v622; // eax
  void *v623; // rsi
  unsigned int v624; // ebx
  HANDLE v625; // rax
  _DWORD *v626; // rax
  _DWORD *v627; // rbx
  signed int v628; // eax
  unsigned int v629; // ecx
  FARPROC ProcAddress; // rax
  signed int LastError; // eax
  int v632; // eax
  _DWORD *v633; // r9
  void *v634; // r10
  unsigned __int8 *v635; // r11
  DirectUI *v636; // rax
  int v637; // eax
  void *v638; // r10
  void *v639; // rbx
  int v640; // esi
  unsigned __int8 *v641; // r11
  void *v642; // r9
  int v643; // eax
  void *v644; // r11
  int v645; // eax
  void *v646; // r9
  void *v647; // r11
  int v648; // eax
  void *v649; // r11
  int v650; // eax
  void *v651; // r9
  void *v652; // r11
  int v653; // eax
  void *v654; // r11
  int v655; // eax
  void *v656; // r9
  void *v657; // r11
  int v658; // eax
  void *v659; // r11
  int v660; // eax
  void *v661; // r9
  void *v662; // r11
  int v663; // eax
  void *v664; // r11
  int v665; // eax
  DirectUI *v666; // rdx
  SIZE_T v667; // rsi
  int v668; // r13d
  SIZE_T v669; // r12
  HANDLE v670; // rax
  _QWORD *v671; // rax
  _QWORD *v672; // rbx
  HANDLE v673; // rax
  SIZE_T v674; // r13
  void *v675; // rax
  const void *v676; // r13
  HANDLE v677; // rax
  void *v678; // rax
  HANDLE v679; // rax
  void *v680; // rax
  SIZE_T v681; // rax
  HANDLE v682; // rax
  HANDLE v683; // rax
  HANDLE v684; // rax
  HANDLE v685; // rax
  unsigned int *v686; // r10
  char v687; // si
  DirectUI *v688; // r11
  size_t v689; // rax
  char v690; // r10
  unsigned __int8 v691; // dl
  SIZE_T v692; // r8
  unsigned int v693; // esi
  int v694; // r10d
  unsigned int v695; // ecx
  int v696; // r11d
  char v697; // r14
  unsigned __int8 *v698; // rdi
  int v699; // r9d
  unsigned int v700; // r9d
  unsigned int v701; // ecx
  unsigned int v702; // r8d
  unsigned int v703; // edx
  _BYTE *v704; // rax
  char v705; // bl
  _BYTE *v706; // r13
  int v707; // r14d
  unsigned __int8 *v708; // r15
  int v709; // r11d
  SIZE_T v710; // rbx
  unsigned int v711; // r12d
  unsigned int v712; // ecx
  int v713; // edx
  int v714; // r10d
  int v715; // r9d
  int v716; // eax
  int v717; // r10d
  int v718; // esi
  int v719; // r9d
  int v720; // r8d
  int v721; // esi
  unsigned int v722; // r8d
  int v723; // esi
  int v724; // r8d
  unsigned int v725; // esi
  int v726; // r8d
  int v727; // esi
  int v728; // r8d
  unsigned int v729; // esi
  int v730; // r8d
  int v731; // esi
  unsigned int v732; // edx
  int v733; // esi
  int v734; // edx
  int v735; // esi
  int v736; // edx
  unsigned int v737; // esi
  int v738; // edx
  int v739; // esi
  int v740; // edx
  unsigned int v741; // esi
  int v742; // eax
  int v743; // edx
  int v744; // ecx
  int v745; // esi
  int v746; // esi
  int v747; // edx
  int v748; // esi
  int v749; // edx
  int v750; // esi
  int v751; // edx
  unsigned __int64 v752; // rax
  void *v753; // r9
  void *v754; // r10
  int v755; // eax
  void *v756; // r11
  int v757; // esi
  void *v758; // r9
  void *v759; // r10
  int v760; // eax
  int v761; // eax
  void *v762; // r11
  void *v763; // r9
  void *v764; // r10
  int v765; // eax
  int v766; // eax
  void *v767; // rcx
  void *v768; // r9
  void *v769; // r10
  void *v770; // r11
  void *v771; // rcx
  void *v772; // rdi
  int *v773; // rcx
  SIZE_T v774; // r11
  void *v775; // r9
  void *v776; // r10
  LPVOID v777; // r11
  HANDLE v778; // rax
  SIZE_T v779; // rbx
  unsigned int v780; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v781; // [rsp+40h] [rbp-C8h] BYREF
  size_t pcchLength; // [rsp+48h] [rbp-C0h] BYREF
  SIZE_T v783; // [rsp+50h] [rbp-B8h] BYREF
  SIZE_T dwBytes; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID v785; // [rsp+60h] [rbp-A8h]
  LPVOID v786; // [rsp+68h] [rbp-A0h]
  SIZE_T v787; // [rsp+70h] [rbp-98h] BYREF
  __int64 v788; // [rsp+78h] [rbp-90h]
  void *v789; // [rsp+80h] [rbp-88h] BYREF
  SIZE_T v790; // [rsp+88h] [rbp-80h]
  void *v791; // [rsp+90h] [rbp-78h] BYREF
  LPVOID v792; // [rsp+98h] [rbp-70h]
  SIZE_T v793; // [rsp+A0h] [rbp-68h]
  LPVOID v794; // [rsp+A8h] [rbp-60h]
  LPVOID lpMem; // [rsp+B0h] [rbp-58h] BYREF
  LPVOID v796; // [rsp+B8h] [rbp-50h]
  void *Src[2]; // [rsp+C0h] [rbp-48h] BYREF
  SIZE_T v798; // [rsp+D0h] [rbp-38h] BYREF
  void *v799; // [rsp+D8h] [rbp-30h] BYREF
  void *v800; // [rsp+E0h] [rbp-28h] BYREF
  DirectUI *v801; // [rsp+E8h] [rbp-20h] BYREF
  size_t v802; // [rsp+F0h] [rbp-18h] BYREF
  LPVOID v803; // [rsp+F8h] [rbp-10h]
  int v804; // [rsp+100h] [rbp-8h]
  unsigned int v805; // [rsp+104h] [rbp-4h] BYREF
  unsigned int v806; // [rsp+108h] [rbp+0h] BYREF
  SIZE_T v807; // [rsp+110h] [rbp+8h]
  _DWORD *v808; // [rsp+118h] [rbp+10h] BYREF
  LPVOID v809; // [rsp+120h] [rbp+18h]
  LPVOID v810[2]; // [rsp+128h] [rbp+20h]
  unsigned int v811; // [rsp+138h] [rbp+30h] BYREF
  unsigned int v812; // [rsp+13Ch] [rbp+34h] BYREF
  void *v813; // [rsp+140h] [rbp+38h] BYREF
  unsigned int v814; // [rsp+148h] [rbp+40h] BYREF
  int v815; // [rsp+14Ch] [rbp+44h]
  unsigned int v816; // [rsp+150h] [rbp+48h] BYREF
  LPVOID v817[2]; // [rsp+158h] [rbp+50h]
  int v818; // [rsp+168h] [rbp+60h]
  int *v819; // [rsp+170h] [rbp+68h] BYREF
  void *v820; // [rsp+178h] [rbp+70h]
  HMODULE phModule; // [rsp+190h] [rbp+88h] BYREF
  HMODULE hModule; // [rsp+1A0h] [rbp+98h] BYREF
  unsigned int v823; // [rsp+1B0h] [rbp+A8h]
  _QWORD v824[2]; // [rsp+1B8h] [rbp+B0h] BYREF
  int v825; // [rsp+1C8h] [rbp+C0h]
  unsigned int v826; // [rsp+1CCh] [rbp+C4h]
  int v827; // [rsp+1D0h] [rbp+C8h]
  _QWORD v828[2]; // [rsp+1D8h] [rbp+D0h] BYREF
  int v829; // [rsp+1E8h] [rbp+E0h]
  unsigned int v830; // [rsp+1ECh] [rbp+E4h]
  int v831; // [rsp+1F0h] [rbp+E8h]
  __int64 v832; // [rsp+200h] [rbp+F8h]
  __int64 v833; // [rsp+208h] [rbp+100h]
  __int64 v834; // [rsp+220h] [rbp+118h]
  __int64 v835; // [rsp+230h] [rbp+128h]
  SIZE_T v836; // [rsp+238h] [rbp+130h]
  SIZE_T Size; // [rsp+240h] [rbp+138h] BYREF
  LPVOID v838; // [rsp+248h] [rbp+140h] BYREF

  v1 = 0;
  v819 = 0LL;
  v2 = 0;
  v815 = 0;
  v800 = 0LL;
  v780 = 0;
  v820 = LocalAlloc(0x40u, 4uLL);
  v3 = v820;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v800);
  if ( v3 )
  {
    v800 = v3;
    v809 = 0LL;
    *(_OWORD *)Src = 0LL;
    v801 = 0LL;
    *(_OWORD *)v810 = 0LL;
    ProcessHeap = GetProcessHeap();
    v9 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v804 = -1;
    v10 = v9;
    v4 = -1073741801;
    if ( !v9 )
    {
      LODWORD(v781) = -1073741801;
      goto LABEL_451;
    }
    v809 = v9;
    *v9 = xmmword_18054ECF0[0];
    v9[1] = xmmword_18054ECF0[1];
    v9[2] = xmmword_18054ECF0[2];
    v9[3] = xmmword_18054ECF0[3];
    v9[4] = xmmword_18054ECF0[4];
    v9[5] = xmmword_18054ECF0[5];
    v9[6] = xmmword_18054ECF0[6];
    v9[7] = xmmword_18054ECF0[7];
    v9[8] = xmmword_18054ECF0[8];
    v9[9] = xmmword_18054ECF0[9];
    v11 = GetProcessHeap();
    v12 = (DirectUI *)HeapAlloc(v11, 8u, 8uLL);
    v13 = v12;
    if ( !v12 )
      goto LABEL_11;
    *(_QWORD *)v12 = qword_18054EC48;
    v801 = v12;
    v813 = (void *)__rdtsc();
    LODWORD(dwBytes) = 0;
    LODWORD(v781) = RtlUIntAdd(4u, 4, (int *)&v787);
    v4 = v781;
    if ( (int)v781 < 0 )
      goto LABEL_12;
    v14 = RtlUIntAdd(0, v787, (int *)&dwBytes);
    v4 = v14 | 0x10000000;
    LODWORD(v781) = v14 | 0x10000000;
    if ( v14 < 0 )
      goto LABEL_12;
    LODWORD(v781) = RtlUIntAdd(v15, 160, (int *)&v787);
    v4 = v781;
    if ( (int)v781 < 0 )
      goto LABEL_12;
    v16 = RtlUIntAdd(dwBytes, v787, (int *)&dwBytes);
    v4 = v18 | v16;
    LODWORD(v781) = v18 | v16;
    if ( (v18 | v16) < 0 )
      goto LABEL_12;
    LODWORD(v781) = RtlUIntAdd(v17, 8, (int *)&v787);
    v4 = v781;
    if ( (int)v781 < 0 )
      goto LABEL_12;
    v19 = RtlUIntAdd(dwBytes, v787, (int *)&dwBytes);
    v4 = v21 | v19;
    LODWORD(v781) = v21 | v19;
    if ( (v21 | v19) < 0 )
      goto LABEL_12;
    LODWORD(v781) = RtlUIntAdd(v20, 8, (int *)&v787);
    v4 = v781;
    if ( (int)v781 < 0 )
      goto LABEL_12;
    v22 = RtlUIntAdd(dwBytes, v787, (int *)&dwBytes);
    v4 = v24 | v22;
    LODWORD(v781) = v24 | v22;
    if ( (v24 | v22) < 0 )
      goto LABEL_12;
    if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v23, &pcchLength) < 0 )
      goto LABEL_22;
    LODWORD(v781) = RtlUIntAdd(v25, 2 * ((int)pcchLength + 1), (int *)&v787);
    v4 = v781;
    if ( (int)v781 < 0 )
      goto LABEL_12;
    v26 = RtlUIntAdd(dwBytes, v787, (int *)&dwBytes);
    v4 = v26 | 0x10000000;
    LODWORD(v781) = v26 | 0x10000000;
    if ( v26 < 0 )
      goto LABEL_12;
    LODWORD(v781) = RtlUIntAdd(v27, v27, (int *)&v787);
    v4 = v781;
    if ( (int)v781 < 0 )
      goto LABEL_12;
    v28 = RtlUIntAdd(dwBytes, v787, (int *)&dwBytes);
    v4 = v30 | v28;
    LODWORD(v781) = v30 | v28;
    if ( (v30 | v28) < 0 )
      goto LABEL_12;
    LODWORD(v781) = RtlUIntAdd(v29, v29, (int *)&v787);
    v4 = v781;
    if ( (int)v781 < 0 )
      goto LABEL_12;
    v31 = RtlUIntAdd(dwBytes, v787, (int *)&dwBytes);
    v4 = v32 | v31;
    LODWORD(v781) = v32 | v31;
    if ( (v32 | v31) < 0 )
      goto LABEL_12;
    HIDWORD(Src[0]) = dwBytes;
    v33 = dwBytes;
    v34 = GetProcessHeap();
    v35 = HeapAlloc(v34, 8u, v33);
    if ( !v35 )
    {
      v4 = -1073741801;
      goto LABEL_11;
    }
    Src[1] = v35;
    LODWORD(Src[0]) = 0;
    v36 = 4LL;
    LODWORD(v781) = RtlULongLongAdd((unsigned __int64)v35, 4LL, (__int64 *)&v799);
    v4 = v781;
    if ( (int)v781 < 0 )
      goto LABEL_12;
    if ( v37 + 2 > (_DWORD *)((char *)v37 + HIDWORD(Src[0])) )
    {
LABEL_33:
      v4 = -1073741789;
      goto LABEL_11;
    }
    v38 = v799;
    *v37 = 4;
    *v38 = 0;
    v39 = ++LODWORD(Src[0]);
    if ( Src[1] )
    {
      v42 = (int *)Src[1];
      pcchLength = (size_t)Src[1];
      if ( v39 )
      {
        do
        {
          LODWORD(v781) = RtlUIntAdd(4u, *v42, (int *)&v787);
          v4 = v781;
          if ( (int)v781 < 0 )
            goto LABEL_12;
          LODWORD(v781) = RtlULongLongAdd(v43, (unsigned int)v787, (__int64 *)&pcchLength);
          v4 = v781;
          if ( (int)v781 < 0 )
            goto LABEL_12;
          v42 = (int *)pcchLength;
        }
        while ( v44 + 1 < v45 );
      }
      LODWORD(v781) = RtlULongLongAdd((unsigned __int64)v42, 4LL, (__int64 *)&v799);
      v4 = v781;
      if ( (int)v781 >= 0 )
      {
        if ( v46 + 41 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
          goto LABEL_33;
        v47 = v799;
        *v46 = 160;
        *v47 = *v10;
        v47[1] = v10[1];
        v47[2] = v10[2];
        v47[3] = v10[3];
        v47[4] = v10[4];
        v47[5] = v10[5];
        v47[6] = v10[6];
        v47[7] = v10[7];
        v47[8] = v10[8];
        v47[9] = v10[9];
        v41 = (int)Src[0];
        goto LABEL_37;
      }
    }
    else
    {
      LODWORD(v781) = RtlUIntAdd(4u, 160, (int *)&v787);
      v4 = v781;
      if ( (int)v781 < 0 )
        goto LABEL_12;
      v40 = RtlUIntAdd(HIDWORD(Src[0]), v787, (int *)Src + 1);
      v41 = (int)Src[0];
      v4 = v40;
      LODWORD(v781) = v40;
      if ( v40 >= 0 )
      {
LABEL_37:
        LODWORD(Src[0]) = ++v41;
        goto LABEL_46;
      }
    }
    if ( v4 < 0 )
      goto LABEL_12;
LABEL_46:
    if ( Src[1] )
    {
      v50 = (int *)Src[1];
      pcchLength = (size_t)Src[1];
      if ( v41 )
      {
        do
        {
          LODWORD(v781) = RtlUIntAdd(4u, *v50, (int *)&v787);
          v4 = v781;
          if ( (int)v781 < 0 )
            goto LABEL_12;
          LODWORD(v781) = RtlULongLongAdd(v51, (unsigned int)v787, (__int64 *)&pcchLength);
          v4 = v781;
          if ( (int)v781 < 0 )
            goto LABEL_12;
          v50 = (int *)pcchLength;
        }
        while ( v52 + 1 < v53 );
      }
      LODWORD(v781) = RtlULongLongAdd((unsigned __int64)v50, 4LL, (__int64 *)&v799);
      v4 = v781;
      if ( (int)v781 >= 0 )
      {
        if ( v54 + 3 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
          goto LABEL_33;
        v55 = v799;
        *v54 = 8;
        *v55 = *(_QWORD *)v13;
        v49 = (int)Src[0];
        goto LABEL_49;
      }
    }
    else
    {
      LODWORD(v781) = RtlUIntAdd(4u, 8, (int *)&v787);
      v4 = v781;
      if ( (int)v781 < 0 )
        goto LABEL_12;
      v48 = RtlUIntAdd(HIDWORD(Src[0]), v787, (int *)Src + 1);
      v49 = (int)Src[0];
      v4 = v48;
      LODWORD(v781) = v48;
      if ( v48 >= 0 )
      {
LABEL_49:
        LODWORD(Src[0]) = ++v49;
        goto LABEL_58;
      }
    }
    if ( v4 < 0 )
      goto LABEL_12;
LABEL_58:
    if ( Src[1] )
    {
      v59 = (int *)Src[1];
      pcchLength = (size_t)Src[1];
      if ( v49 )
      {
        do
        {
          LODWORD(v781) = RtlUIntAdd(4u, *v59, (int *)&v787);
          v4 = v781;
          if ( (int)v781 < 0 )
            goto LABEL_12;
          LODWORD(v781) = RtlULongLongAdd(v60, (unsigned int)v787, (__int64 *)&pcchLength);
          v4 = v781;
          if ( (int)v781 < 0 )
            goto LABEL_12;
          v59 = (int *)pcchLength;
        }
        while ( v61 + 1 < v62 );
      }
      LODWORD(v781) = RtlULongLongAdd((unsigned __int64)v59, 4LL, (__int64 *)&v799);
      v4 = v781;
      if ( (int)v781 >= 0 )
      {
        if ( v63 + 3 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
          goto LABEL_33;
        v64 = v799;
        v65 = v813;
        *v63 = 8;
        *v64 = v65;
        v58 = (int)Src[0];
        goto LABEL_61;
      }
    }
    else
    {
      LODWORD(v781) = RtlUIntAdd(4u, 8, (int *)&v787);
      v4 = v781;
      if ( (int)v781 < 0 )
        goto LABEL_12;
      v56 = RtlUIntAdd(HIDWORD(Src[0]), v787, (int *)Src + 1);
      v58 = (int)Src[0];
      v4 = v56;
      LODWORD(v781) = v56;
      if ( v56 >= 0 )
      {
LABEL_61:
        LODWORD(Src[0]) = v58 + 1;
        goto LABEL_70;
      }
    }
    if ( v4 < 0 )
      goto LABEL_12;
LABEL_70:
    if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v57, &pcchLength) < 0 )
    {
LABEL_22:
      v4 = -1073741762;
LABEL_11:
      LODWORD(v781) = v4;
LABEL_12:
      v2 = 0;
      goto LABEL_451;
    }
    LODWORD(v781) = RtlULongLongAdd(pcchLength, 1LL, (__int64 *)&pcchLength);
    v4 = v781;
    if ( (int)v781 >= 0 )
    {
      if ( 2 * (_DWORD)pcchLength )
      {
        if ( Src[1] )
        {
          v68 = (int *)Src[1];
          v69 = 0;
          pcchLength = (size_t)Src[1];
          if ( v66 )
          {
            while ( 1 )
            {
              LODWORD(v781) = RtlUIntAdd(4u, *v68, (int *)&v787);
              v4 = v781;
              if ( (int)v781 < 0 )
              {
                v36 = v70;
                goto LABEL_88;
              }
              LODWORD(v781) = RtlULongLongAdd(v71, (unsigned int)v787, (__int64 *)&pcchLength);
              v4 = v781;
              if ( (int)v781 < 0 )
                break;
              v68 = (int *)pcchLength;
              if ( ++v69 >= v66 )
                goto LABEL_81;
            }
            v36 = 4LL;
          }
          else
          {
LABEL_81:
            v36 = 4LL;
            LODWORD(v781) = RtlULongLongAdd((unsigned __int64)v68, 4LL, (__int64 *)&v799);
            v4 = v781;
            if ( (int)v781 >= 0 )
            {
              if ( (char *)v72 + v73 + 4 <= (char *)Src[1] + HIDWORD(Src[0]) )
              {
                v74 = v799;
                *v72 = v73;
                memcpy_0(v74, L"ContentDeliveryManager-License-ContentDeliveryAllowed", (unsigned int)v73);
                v66 = ++LODWORD(Src[0]);
              }
              else
              {
                v4 = -1073741789;
                LODWORD(v781) = -1073741789;
              }
            }
          }
        }
        else
        {
          LODWORD(v781) = RtlUIntAdd(4u, 2 * (int)pcchLength, (int *)&v787);
          v4 = v781;
          if ( (int)v781 >= 0 )
          {
            v67 = RtlUIntAdd(HIDWORD(Src[0]), v787, (int *)Src + 1);
            v66 = (unsigned int)Src[0];
            v4 = v67;
            LODWORD(v781) = v67;
            if ( v67 >= 0 )
            {
              v66 = LODWORD(Src[0]) + 1;
              LODWORD(v781) = 0;
              ++LODWORD(Src[0]);
              v4 = 0;
            }
          }
        }
      }
      else
      {
        v4 = -1073741811;
        LODWORD(v781) = -1073741811;
      }
    }
LABEL_88:
    if ( v4 < 0 )
      goto LABEL_12;
    if ( Src[1] )
    {
      v77 = (int *)Src[1];
      pcchLength = (size_t)Src[1];
      if ( v66 )
      {
        do
        {
          LODWORD(v781) = RtlUIntAdd(v36, *v77, (int *)&v787);
          v4 = v781;
          if ( (int)v781 < 0 )
            goto LABEL_12;
          LODWORD(v781) = RtlULongLongAdd(v78, (unsigned int)v787, (__int64 *)&pcchLength);
          v4 = v781;
          if ( (int)v781 < 0 )
            goto LABEL_12;
          v77 = (int *)pcchLength;
        }
        while ( v79 + 1 < v80 );
      }
      LODWORD(v781) = RtlULongLongAdd((unsigned __int64)v77, v36, (__int64 *)&v799);
      v4 = v781;
      if ( (int)v781 >= 0 )
      {
        if ( v81 + 2 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
          goto LABEL_99;
        v82 = v799;
        *v81 = v36;
        *v82 = 0;
        v76 = (int)Src[0];
        goto LABEL_92;
      }
    }
    else
    {
      LODWORD(v781) = RtlUIntAdd(v36, v36, (int *)&v787);
      v4 = v781;
      if ( (int)v781 < 0 )
        goto LABEL_12;
      v75 = RtlUIntAdd(HIDWORD(Src[0]), v787, (int *)Src + 1);
      v76 = (int)Src[0];
      v4 = v75;
      LODWORD(v781) = v75;
      if ( v75 >= 0 )
      {
LABEL_92:
        LODWORD(Src[0]) = ++v76;
LABEL_102:
        if ( !Src[1] )
        {
          LODWORD(v781) = RtlUIntAdd(v36, v36, (int *)&v787);
          v4 = v781;
          if ( (int)v781 < 0 )
            goto LABEL_12;
          LODWORD(v781) = RtlUIntAdd(HIDWORD(Src[0]), v787, (int *)Src + 1);
          v4 = v781;
          if ( (int)v781 >= 0 )
            goto LABEL_105;
LABEL_113:
          if ( v4 < 0 )
            goto LABEL_12;
          goto LABEL_114;
        }
        v83 = (int *)Src[1];
        pcchLength = (size_t)Src[1];
        if ( v76 )
        {
          do
          {
            LODWORD(v781) = RtlUIntAdd(v36, *v83, (int *)&v787);
            v4 = v781;
            if ( (int)v781 < 0 )
              goto LABEL_12;
            LODWORD(v781) = RtlULongLongAdd(v84, (unsigned int)v787, (__int64 *)&pcchLength);
            v4 = v781;
            if ( (int)v781 < 0 )
              goto LABEL_12;
            v83 = (int *)pcchLength;
          }
          while ( v85 + 1 < v86 );
        }
        LODWORD(v781) = RtlULongLongAdd((unsigned __int64)v83, v36, (__int64 *)&v799);
        v4 = v781;
        if ( (int)v781 < 0 )
          goto LABEL_113;
        if ( v87 + 2 <= (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
        {
          v88 = v799;
          *v87 = v36;
          *v88 = v36;
LABEL_105:
          ++LODWORD(Src[0]);
LABEL_114:
          LODWORD(v781) = RtlUIntAdd(v36, v36, (int *)&v787);
          v4 = v781;
          if ( (int)v781 < 0 )
            goto LABEL_12;
          LODWORD(dwBytes) = v787;
          LODWORD(v781) = RtlUIntAdd(v89, 8, (int *)&v787);
          v4 = v781;
          if ( (int)v781 < 0 )
            goto LABEL_12;
          LODWORD(v781) = RtlUIntAdd(v90, v787, (int *)&dwBytes);
          v4 = v781;
          if ( (int)v781 < 0 )
            goto LABEL_126;
          LODWORD(v781) = RtlUIntAdd(v36, v36, (int *)&v787);
          v4 = v781;
          if ( (int)v781 < 0 )
            goto LABEL_12;
          LODWORD(v781) = RtlUIntAdd(dwBytes, v787, (int *)&dwBytes);
          v4 = v781;
          if ( (int)v781 < 0 )
            goto LABEL_126;
          LODWORD(v781) = RtlUIntAdd(v36, v36, (int *)&v787);
          v4 = v781;
          if ( (int)v781 < 0 )
            goto LABEL_12;
          LODWORD(v781) = RtlUIntAdd(dwBytes, v787, (int *)&dwBytes);
          v4 = v781;
          if ( (int)v781 < 0 )
            goto LABEL_126;
          LODWORD(v781) = RtlUIntAdd(v36, v36, (int *)&v787);
          v4 = v781;
          if ( (int)v781 < 0 )
            goto LABEL_12;
          LODWORD(v781) = RtlUIntAdd(dwBytes, v787, (int *)&dwBytes);
          v4 = v781;
          if ( (int)v781 < 0 )
            goto LABEL_126;
          LODWORD(v781) = RtlUIntAdd(v36, v36, (int *)&v787);
          v4 = v781;
          if ( (int)v781 < 0 )
            goto LABEL_12;
          LODWORD(v781) = RtlUIntAdd(dwBytes, v787, (int *)&dwBytes);
          v4 = v781;
          if ( (int)v781 < 0 )
          {
LABEL_126:
            if ( v4 < 0 )
              goto LABEL_12;
            LODWORD(v783) = v818;
          }
          else
          {
            LODWORD(v783) = dwBytes;
          }
          v91 = 0LL;
          v793 = 0LL;
          v785 = 0LL;
          v92 = 0LL;
          LODWORD(v790) = 0;
          v786 = 0LL;
          v792 = 0LL;
          v794 = 0LL;
          v789 = (void *)__rdtsc();
          v805 = 8;
          v94 = RtlUIntAdd(8u, SHIDWORD(Src[0]), (int *)&v805);
          if ( v94 >= 0 )
          {
            v95 = (v805 + 7) & 0xFFFFFFF8;
            if ( v95 < v805 )
            {
              v4 = -805306219;
              goto LABEL_11;
            }
            v805 = (v805 + 7) & 0xFFFFFFF8;
            v96 = v95;
            v97 = GetProcessHeap();
            v98 = HeapAlloc(v97, 8u, v96);
            if ( !v98 )
            {
              v4 = -805306345;
              goto LABEL_11;
            }
            pcchLength = (size_t)v98;
            *v98 = Src[0];
            v94 = RtlULongLongAdd((unsigned __int64)v98, 4LL, (__int64 *)&pcchLength);
            if ( v94 < 0
              || (v100 = pcchLength,
                  *(_DWORD *)pcchLength = HIDWORD(Src[0]),
                  v94 = RtlULongLongAdd(v100, v99, (__int64 *)&pcchLength),
                  v94 < 0) )
            {
              v101 = GetProcessHeap();
              HeapFree(v101, 0, v98);
              v93 = 0;
            }
            else
            {
              *(_QWORD *)((char *)v98 + v805 - 8) = v789;
              memcpy_0((void *)pcchLength, Src[1], HIDWORD(Src[0]));
              v93 = v805;
              v91 = (unsigned __int8 *)v98;
              v793 = (SIZE_T)v98;
            }
          }
          v4 = v94 | 0x10000000;
          LODWORD(v781) = v4;
          if ( v4 < 0 )
            goto LABEL_207;
          if ( !v91 )
          {
            v4 = -805306355;
            goto LABEL_11;
          }
          v102 = v93;
          lpMem = (LPVOID)v93;
          if ( !v93 || (Size = v93 + 8LL, (v789 = DirectUI::HAlloc((DirectUI *)Size)) == 0LL) )
          {
            v4 = -805306367;
            LODWORD(v781) = -805306367;
LABEL_208:
            v202 = GetProcessHeap();
            HeapFree(v202, 0, v91);
LABEL_209:
            if ( v92 )
            {
              v203 = (void *)*((_QWORD *)v92 + 1);
              if ( v203 )
              {
                v204 = GetProcessHeap();
                HeapFree(v204, 0, v203);
                *((_QWORD *)v92 + 1) = 0LL;
              }
              v205 = (void *)*((_QWORD *)v92 + 3);
              if ( v205 )
              {
                v206 = GetProcessHeap();
                HeapFree(v206, 0, v205);
                *((_QWORD *)v92 + 3) = 0LL;
              }
              v207 = (void *)*((_QWORD *)v92 + 5);
              if ( v207 )
              {
                v208 = GetProcessHeap();
                HeapFree(v208, 0, v207);
                *((_QWORD *)v92 + 5) = 0LL;
              }
              v209 = GetProcessHeap();
              HeapFree(v209, 0, v92);
            }
            v210 = v785;
            if ( v785 )
            {
              v211 = GetProcessHeap();
              HeapFree(v211, 0, v210);
            }
            v212 = v786;
            if ( v786 )
            {
              v213 = GetProcessHeap();
              HeapFree(v213, 0, v212);
            }
            v214 = v792;
            if ( v792 )
            {
              v215 = (void *)*((_QWORD *)v792 + 1);
              if ( v215 )
              {
                v216 = GetProcessHeap();
                HeapFree(v216, 0, v215);
                v214[1] = 0LL;
              }
              v217 = (void *)v214[3];
              if ( v217 )
              {
                v218 = GetProcessHeap();
                HeapFree(v218, 0, v217);
                v214[3] = 0LL;
              }
              v219 = (void *)v214[5];
              if ( v219 )
              {
                v220 = GetProcessHeap();
                HeapFree(v220, 0, v219);
                v214[5] = 0LL;
              }
              v221 = GetProcessHeap();
              HeapFree(v221, 0, v214);
            }
            v222 = v794;
            if ( v794 )
            {
              v223 = GetProcessHeap();
              HeapFree(v223, 0, v222);
            }
            if ( v4 < 0 )
              goto LABEL_450;
            if ( !LODWORD(v810[0]) )
            {
LABEL_233:
              v4 = -1073425151;
LABEL_234:
              LODWORD(v781) = v4;
LABEL_450:
              v2 = v780;
LABEL_451:
              Src[0] = 0LL;
              v426 = Src[1];
              if ( Src[1] )
              {
                v427 = GetProcessHeap();
                HeapFree(v427, 0, v426);
                Src[1] = 0LL;
              }
              v810[0] = 0LL;
              v428 = v810[1];
              if ( v810[1] )
              {
                v429 = GetProcessHeap();
                HeapFree(v429, 0, v428);
                v810[1] = 0LL;
              }
              v430 = v809;
              if ( v809 )
              {
                v431 = GetProcessHeap();
                HeapFree(v431, 0, v430);
              }
              v432 = v801;
              if ( v801 )
              {
                v433 = GetProcessHeap();
                HeapFree(v433, 0, v432);
              }
              if ( v4 < 0 )
                goto LABEL_3;
              if ( !v2 )
              {
LABEL_487:
                v5 = v815;
                v819 = (int *)v820;
                v800 = 0LL;
                goto LABEL_4;
              }
              v803 = 0LL;
              *(_OWORD *)v817 = 0LL;
              v434 = 0LL;
              v435 = 0LL;
              v436 = GetProcessHeap();
              v437 = HeapAlloc(v436, 8u, 0xA0uLL);
              v438 = v437;
              if ( !v437 )
              {
LABEL_479:
                v802 = 0LL;
                v457 = v803;
                if ( v803 )
                {
                  v458 = GetProcessHeap();
                  HeapFree(v458, 0, v457);
                  v803 = 0LL;
                }
                v817[0] = 0LL;
                v459 = v817[1];
                if ( v817[1] )
                {
                  v460 = GetProcessHeap();
                  HeapFree(v460, 0, v459);
                  v817[1] = 0LL;
                }
                if ( v434 )
                {
                  v461 = GetProcessHeap();
                  HeapFree(v461, 0, v434);
                }
                if ( v435 )
                {
                  v462 = GetProcessHeap();
                  HeapFree(v462, 0, v435);
                }
                goto LABEL_487;
              }
              v792 = v437;
              *v437 = xmmword_18054ECF0[0];
              v437[1] = xmmword_18054ECF0[1];
              v437[2] = xmmword_18054ECF0[2];
              v437[3] = xmmword_18054ECF0[3];
              v437[4] = xmmword_18054ECF0[4];
              v437[5] = xmmword_18054ECF0[5];
              v437[6] = xmmword_18054ECF0[6];
              v437[7] = xmmword_18054ECF0[7];
              v437[8] = xmmword_18054ECF0[8];
              v437[9] = xmmword_18054ECF0[9];
              v439 = GetProcessHeap();
              v440 = HeapAlloc(v439, 8u, 8uLL);
              v441 = v440;
              if ( !v440 )
                goto LABEL_478;
              v435 = v440;
              *v440 = qword_18054EC48;
              v793 = (SIZE_T)v440;
              v798 = __rdtsc();
              LODWORD(v783) = 0;
              if ( (int)RtlUIntAdd(4u, 4, (int *)&v791) < 0
                || (int)RtlUIntAdd(0, (int)v791, (int *)&v783) < 0
                || (int)RtlUIntAdd(v442, 160, (int *)&v791) < 0
                || (v443 = RtlUIntAdd(v783, (int)v791, (int *)&v783), (v445 | v443) < 0)
                || (int)RtlUIntAdd(v444, v444 + 4, (int *)&v791) < 0
                || (v446 = RtlUIntAdd(v783, (int)v791, (int *)&v783), (v448 | v446) < 0)
                || (int)RtlUIntAdd(v447, v447 + 4, (int *)&v791) < 0
                || (v449 = RtlUIntAdd(v783, (int)v791, (int *)&v783), (v450 | v449) < 0) )
              {
LABEL_478:
                v434 = v438;
                goto LABEL_479;
              }
              HIDWORD(v802) = v783;
              v451 = v783;
              v452 = GetProcessHeap();
              v453 = HeapAlloc(v452, 8u, v451);
              if ( !v453 )
                goto LABEL_477;
              v803 = v453;
              LODWORD(v802) = 0;
              if ( (int)RtlULongLongAdd((unsigned __int64)v453, 4LL, (__int64 *)&v808) < 0
                || v454 + 2 > (_DWORD *)((char *)v454 + HIDWORD(v802)) )
              {
                goto LABEL_477;
              }
              v455 = v808;
              *v454 = 4;
              *v455 = 4;
              v456 = v802 + 1;
              LODWORD(v802) = v802 + 1;
              if ( v803 )
              {
                v463 = (int *)v803;
                v800 = v803;
                if ( v456 )
                {
                  while ( (int)RtlUIntAdd(4u, *v463, (int *)&v791) >= 0
                       && (int)RtlULongLongAdd(v464, (unsigned int)v791, (__int64 *)&v800) >= 0 )
                  {
                    v463 = (int *)v800;
                    if ( v465 + 1 >= v466 )
                      goto LABEL_492;
                  }
                  goto LABEL_477;
                }
LABEL_492:
                if ( (int)RtlULongLongAdd((unsigned __int64)v463, 4LL, (__int64 *)&v808) < 0
                  || v467 + 41 > (_DWORD *)((char *)v803 + HIDWORD(v802)) )
                {
                  goto LABEL_477;
                }
                v468 = v808;
                *v467 = 160;
                *v468 = *v438;
                v468[1] = v438[1];
                v468[2] = v438[2];
                v468[3] = v438[3];
                v468[4] = v438[4];
                v468[5] = v438[5];
                v468[6] = v438[6];
                v468[7] = v438[7];
                v468[8] = v438[8];
                v468[9] = v438[9];
              }
              else if ( (int)RtlUIntAdd(4u, 160, (int *)&v791) < 0
                     || (int)RtlUIntAdd(HIDWORD(v802), (int)v791, (int *)&v802 + 1) < 0 )
              {
                goto LABEL_477;
              }
              v469 = v802 + 1;
              LODWORD(v802) = v802 + 1;
              if ( v803 )
              {
                v470 = (int *)v803;
                v800 = v803;
                if ( v469 )
                {
                  while ( (int)RtlUIntAdd(4u, *v470, (int *)&v791) >= 0
                       && (int)RtlULongLongAdd(v471, (unsigned int)v791, (__int64 *)&v800) >= 0 )
                  {
                    v470 = (int *)v800;
                    if ( v473 + 1 >= v472 )
                      goto LABEL_503;
                  }
                  goto LABEL_477;
                }
LABEL_503:
                if ( (int)RtlULongLongAdd((unsigned __int64)v470, 4LL, (__int64 *)&v808) < 0
                  || v474 + 3 > (_DWORD *)((char *)v803 + HIDWORD(v802)) )
                {
                  goto LABEL_477;
                }
                v475 = v808;
                *v474 = 8;
                *v475 = *v441;
              }
              else if ( (int)RtlUIntAdd(4u, 8, (int *)&v791) < 0
                     || (int)RtlUIntAdd(HIDWORD(v802), (int)v791, (int *)&v802 + 1) < 0 )
              {
                goto LABEL_477;
              }
              v476 = v802 + 1;
              LODWORD(v802) = v802 + 1;
              if ( v803 )
              {
                v477 = (int *)v803;
                v800 = v803;
                if ( v476 )
                {
                  while ( (int)RtlUIntAdd(4u, *v477, (int *)&v791) >= 0
                       && (int)RtlULongLongAdd(v478, (unsigned int)v791, (__int64 *)&v800) >= 0 )
                  {
                    v477 = (int *)v800;
                    if ( v480 + 1 >= v479 )
                      goto LABEL_514;
                  }
                  goto LABEL_477;
                }
LABEL_514:
                if ( (int)RtlULongLongAdd((unsigned __int64)v477, 4LL, (__int64 *)&v808) < 0
                  || v481 + 3 > (_DWORD *)((char *)v803 + HIDWORD(v802)) )
                {
                  goto LABEL_477;
                }
                v482 = (SIZE_T *)v808;
                v483 = v798;
                *v481 = 8;
                *v482 = v483;
              }
              else if ( (int)RtlUIntAdd(4u, 8, (int *)&v791) < 0
                     || (int)RtlUIntAdd(HIDWORD(v802), (int)v791, (int *)&v802 + 1) < 0 )
              {
                goto LABEL_477;
              }
              LODWORD(v802) = v802 + 1;
              if ( (int)RtlUIntAdd(4u, 4, (int *)&v791) >= 0 )
              {
                LODWORD(v787) = (_DWORD)v791;
                if ( (int)RtlUIntAdd(v484, 8, (int *)&v791) >= 0 && (int)RtlUIntAdd(v485, (int)v791, (int *)&v787) >= 0 )
                {
                  v486 = 0LL;
                  v780 = v787;
                  v794 = 0LL;
                  v487 = 0LL;
                  v785 = 0LL;
                  LODWORD(v790) = 0;
                  v786 = 0LL;
                  v796 = 0LL;
                  v838 = 0LL;
                  v798 = __rdtsc();
                  v806 = 8;
                  v488 = RtlUIntAdd(8u, SHIDWORD(v802), (int *)&v806);
                  if ( v488 >= 0 )
                  {
                    v490 = (v806 + 7) & 0xFFFFFFF8;
                    if ( v490 < v806 )
                      goto LABEL_616;
                    v806 = (v806 + 7) & 0xFFFFFFF8;
                    v491 = v490;
                    v492 = GetProcessHeap();
                    v493 = (DirectUI *)HeapAlloc(v492, 8u, v491);
                    v801 = v493;
                    if ( !v493 )
                      goto LABEL_616;
                    v800 = v493;
                    *(_DWORD *)v493 = v802;
                    v488 = RtlULongLongAdd((unsigned __int64)v493, 4LL, (__int64 *)&v800);
                    if ( v488 < 0
                      || (v495 = v800,
                          *(_DWORD *)v800 = HIDWORD(v802),
                          v488 = RtlULongLongAdd((unsigned __int64)v495, v494, (__int64 *)&v800),
                          v488 < 0) )
                    {
                      v497 = GetProcessHeap();
                      HeapFree(v497, 0, v801);
                      v489 = 0;
                    }
                    else
                    {
                      *(_QWORD *)(v806 + v496 - 8) = v798;
                      memcpy_0(v800, v803, HIDWORD(v802));
                      v486 = (unsigned __int8 *)v801;
                      v489 = v806;
                      v794 = v801;
                    }
                  }
                  v498 = v488 | 0x10000000;
                  if ( v498 < 0 )
                    goto LABEL_588;
                  if ( v486 )
                  {
                    v499 = v489;
                    v801 = (DirectUI *)v489;
                    if ( !v489 || (v807 = v489 + 8LL, (pcchLength = (size_t)DirectUI::HAlloc((DirectUI *)v807)) == 0) )
                    {
                      v498 = -805306367;
                      goto LABEL_589;
                    }
                    v500 = 0;
                    v501 = 0LL;
                    LOBYTE(v788) = 0;
                    if ( v499 )
                    {
                      do
                        v500 ^= v486[v501++];
                      while ( v501 < v499 );
                      LOBYTE(v788) = v500;
                    }
                    v502 = pcchLength;
                    v800 = (void *)pcchLength;
                    v836 = 0xC81ECB17B1B54A58uLL;
                    v503 = -1;
                    LODWORD(v783) = 0;
                    LODWORD(dwBytes) = 0;
                    v504 = v486;
                    v505 = 0;
                    v506 = v499 & 7;
                    if ( (v499 & 7) != 0 )
                    {
                      v507 = 0;
                      v508 = 0;
                      LODWORD(v787) = 0;
                      v509 = 56;
                      do
                      {
                        v510 = *v504++;
                        if ( v507 >= 4 )
                          v508 |= v510 << v509;
                        else
                          v505 |= v510 << (v509 - 32);
                        v509 -= 8;
                        v507 = v787 + 1;
                        LODWORD(v783) = v508;
                        LODWORD(dwBytes) = v505;
                        LODWORD(v787) = v507;
                      }
                      while ( (int)v507 < v506 );
                      v511 = v800;
                      v505 ^= 0xB17A307A;
                      v512 = v508 ^ 0x42F6B18D;
                      v794 = v486;
                      v513 = v512;
                      v514 = v505;
                      do
                      {
                        v798 = (SIZE_T)(v511 + 1);
                        if ( (unsigned int)v487 >= 4 )
                        {
                          v513 = __ROL4__(v513, 8);
                          v515 = v513;
                        }
                        else
                        {
                          v514 = __ROL4__(v514, 8);
                          v515 = v514;
                        }
                        *v511 = v515;
                        LODWORD(v487) = (_DWORD)v487 + 1;
                        v511 = (_BYTE *)v798;
                      }
                      while ( (int)v487 < v506 );
                      v502 = v798;
                      v499 = (unsigned __int64)v801;
                      v800 = (void *)v798;
                      v487 = 0LL;
                      if ( (unsigned int)v506 <= 4 )
                      {
                        v503 = 0;
                        if ( (unsigned int)v506 >= 4 )
                          goto LABEL_550;
                        v505 = v505 >> (8 * (4 - v506)) << (8 * (4 - v506));
                      }
                      else
                      {
                        v503 = v512 >> (8 * (8 - v506)) << (8 * (8 - v506));
                      }
                      v502 = (size_t)v800;
                    }
LABEL_550:
                    if ( v499 >> 3 )
                    {
                      v516 = v504 + 2;
                      v517 = WORD2(v836);
                      v518 = v499 >> 3;
                      v519 = v783;
                      v520 = dwBytes;
                      LODWORD(v787) = WORD1(v836);
                      LODWORD(v791) = HIWORD(v836);
                      v521 = (_BYTE *)(v502 + 7);
                      do
                      {
                        v522 = *(v516 - 1) | (*(v516 - 2) << 8);
                        v523 = v516[2] << 8;
                        v524 = *v516;
                        v516 += 8;
                        v525 = *(v516 - 7) | ((v524 | (v522 << 8)) << 8);
                        v526 = *(v516 - 3) | ((*(v516 - 4) | ((*(v516 - 5) | v523) << 8)) << 8);
                        v527 = v526 ^ v503;
                        v528 = v525 ^ HIDWORD(v836) ^ (v527 - 19032) ^ v505;
                        v529 = (__ROR4__(v528, 7) + WORD1(v836) * __ROR4__(HIDWORD(v836) ^ v528, 15)) ^ v527;
                        v530 = (v517 * __ROR4__(v529 - 1313519016, 9) - __ROR4__(v529, 10)) ^ v528;
                        v531 = (__ROL4__(v530, 5) + HIWORD(v836) * __ROL4__(v517 ^ v530, 4)) ^ v529;
                        v532 = (HIDWORD(v836) - (v531 ^ 0xB1B54A58)) ^ v530;
                        v533 = (WORD1(v836) * (v532 - 19032) - (v532 >> 6)) ^ v531;
                        v534 = (19032 * (v517 ^ __ROR4__(v533, 15))) ^ v532;
                        v535 = (v517 * (HIWORD(v836) + __ROR4__(~v534, 3))) ^ v533;
                        v536 = (v535 - 19032 - HIDWORD(v836)) ^ v534;
                        v537 = (v787 * ((unsigned int)v791 ^ v536)) ^ __ROR4__(v536, 10) ^ v535;
                        v538 = __ROR4__(v537, 3) ^ (v517 * __ROL4__(v537 ^ 0x4A58, 6)) ^ v536;
                        v539 = (19032 * (__ROR4__(v538, 15) - HIWORD(v836))) ^ v537;
                        v540 = (v539 >> 15) ^ (19032 * __ROL4__(v539 - v517, 3)) ^ (v539 >> 1) ^ (19032
                                                                                                * (HIWORD(v836) ^ v539)) ^ v538;
                        v541 = (WORD1(v836) * (v540 - v517) - (v540 >> 13)) ^ v539;
                        v542 = __ROR4__(v541, 11) ^ (v517 * __ROR4__(-1313519016 - v541, 9)) ^ v540;
                        v543 = (v542 + 1313519016 - HIWORD(v836)) ^ v541;
                        v544 = (19032 * (v787 ^ v543) - __ROR4__(v543, 7)) ^ v542;
                        v545 = (WORD1(v836) * __ROL4__(HIWORD(v836) ^ v544, 4) - __ROR4__(v544, 16)) ^ v543;
                        v546 = (__ROR4__(v545, 4) + v517 * __ROR4__(-1313519016 - v545, 10)) ^ v544;
                        v547 = __ROR4__(v546, 9) ^ (HIWORD(v836) * __ROR4__(v546 + 1313519016, 4)) ^ v545;
                        v548 = (19032 * __ROL4__(v547 ^ HIDWORD(v836), 8) - __ROL4__(v547, 2)) ^ v546;
                        v549 = (WORD1(v836) * __ROR4__(HIDWORD(v836) - v548, 11) - __ROR4__(v548, 12)) ^ v547;
                        v550 = (v549 >> 8) ^ (v517 * (WORD1(v836) ^ v549)) ^ v548;
                        v551 = v550 ^ HIDWORD(v836) ^ v549 ^ 0xB1B54A58;
                        v552 = v520 ^ v550;
                        *(v521 - 4) = v552;
                        v553 = v519 ^ v551;
                        *v521 = v553;
                        v520 = v525;
                        v554 = __ROR4__(v552, 8);
                        v519 = v526;
                        *(v521 - 5) = v554;
                        v521 += 8;
                        v555 = __ROR4__(v553, 8);
                        *(v521 - 9) = v555;
                        v556 = __ROR4__(v554, 8);
                        *(v521 - 14) = v556;
                        v557 = __ROR4__(v555, 8);
                        *(v521 - 10) = v557;
                        v558 = __ROR4__(v556, 8);
                        v559 = __ROR4__(v557, 8);
                        *(v521 - 15) = v558;
                        *(v521 - 11) = v559;
                        v503 = __ROR4__(v559, 8);
                        v505 = __ROR4__(v558, 8);
                        --v518;
                      }
                      while ( v518 );
                      v500 = v788;
                      v1 = 0;
                      v4 = v781;
                      v487 = 0LL;
                      v486 = (unsigned __int8 *)v794;
                      v499 = (unsigned __int64)v801;
                    }
                    *(_QWORD *)(pcchLength + v499) = v500;
                    v560 = v807;
                    v835 = 8LL;
                    v834 = 160LL;
                    v561 = GetProcessHeap();
                    v562 = HeapAlloc(v561, 8u, 0x30uLL);
                    v563 = v562;
                    if ( v562 )
                    {
                      *v562 = v560;
                      v565 = GetProcessHeap();
                      v566 = HeapAlloc(v565, 8u, v560);
                      if ( !v566 )
                        goto LABEL_559;
                      *((_QWORD *)v563 + 1) = v566;
                      memcpy_0(v566, (const void *)pcchLength, v560);
                      v563[4] = 160;
                      v567 = GetProcessHeap();
                      v568 = HeapAlloc(v567, 8u, 0xA0uLL);
                      if ( !v568 )
                        goto LABEL_559;
                      *((_QWORD *)v563 + 3) = v568;
                      *v568 = xmmword_18054EC50[0];
                      v568[1] = xmmword_18054EC50[1];
                      v568[2] = xmmword_18054EC50[2];
                      v568[3] = xmmword_18054EC50[3];
                      v568[4] = xmmword_18054EC50[4];
                      v568[5] = xmmword_18054EC50[5];
                      v568[6] = xmmword_18054EC50[6];
                      v568[7] = xmmword_18054EC50[7];
                      v568[8] = xmmword_18054EC50[8];
                      v568[9] = xmmword_18054EC50[9];
                      v563[8] = 8;
                      v569 = GetProcessHeap();
                      v570 = HeapAlloc(v569, 8u, 8uLL);
                      if ( v570 )
                      {
                        *((_QWORD *)v563 + 5) = v570;
                        v564 = 0;
                        *v570 = qword_18054ED90;
                        v487 = (DirectUI *)v563;
                      }
                      else
                      {
LABEL_559:
                        v564 = -1073741801;
                        v798 = *((_QWORD *)v563 + 1);
                        if ( v798 )
                        {
                          v571 = GetProcessHeap();
                          HeapFree(v571, 0, (LPVOID)v798);
                          *((_QWORD *)v563 + 1) = 0LL;
                        }
                        v798 = *((_QWORD *)v563 + 3);
                        if ( v798 )
                        {
                          v572 = GetProcessHeap();
                          HeapFree(v572, 0, (LPVOID)v798);
                          *((_QWORD *)v563 + 3) = 0LL;
                        }
                        v798 = *((_QWORD *)v563 + 5);
                        if ( v798 )
                        {
                          v573 = GetProcessHeap();
                          HeapFree(v573, 0, (LPVOID)v798);
                          *((_QWORD *)v563 + 5) = 0LL;
                        }
                        v574 = GetProcessHeap();
                        HeapFree(v574, 0, v563);
                      }
                    }
                    else
                    {
                      v564 = -1073741801;
                    }
                    v575 = GetProcessHeap();
                    HeapFree(v575, 0, (LPVOID)pcchLength);
                    v498 = v564 | 0x10000000;
                    if ( v498 < 0 )
                      goto LABEL_588;
                    v576 = *(_DWORD *)v487;
                    LODWORD(dwBytes) = 4;
                    v577 = RtlUIntAdd(4u, v576, (int *)&dwBytes);
                    if ( v577 >= 0 )
                    {
                      v577 = RtlUIntAdd(dwBytes, v578, (int *)&dwBytes);
                      if ( v577 >= 0 )
                      {
                        v577 = RtlUIntAdd(dwBytes, *((_DWORD *)v487 + 4), (int *)&dwBytes);
                        if ( v577 >= 0 )
                        {
                          v577 = RtlUIntAdd(dwBytes, v579, (int *)&dwBytes);
                          if ( v577 >= 0 )
                          {
                            v577 = RtlUIntAdd(dwBytes, *((_DWORD *)v487 + 8), (int *)&dwBytes);
                            if ( v577 >= 0 )
                            {
                              LODWORD(v787) = dwBytes;
                              v580 = dwBytes;
                              v581 = GetProcessHeap();
                              v582 = HeapAlloc(v581, 8u, v580);
                              v583 = v582;
                              if ( !v582 )
                                goto LABEL_643;
                              Size = (SIZE_T)v582;
                              *v582 = *(_DWORD *)v487;
                              v577 = RtlULongLongAdd((unsigned __int64)v582, 4LL, (__int64 *)&Size);
                              if ( v577 >= 0 )
                              {
                                memcpy_0((void *)Size, *((const void **)v487 + 1), *(unsigned int *)v487);
                                v577 = RtlULongLongAdd(Size, *(unsigned int *)v487, (__int64 *)&Size);
                                if ( v577 >= 0 )
                                {
                                  v584 = Size;
                                  *(_DWORD *)Size = *((_DWORD *)v487 + 4);
                                  v577 = RtlULongLongAdd(v584, 4LL, (__int64 *)&Size);
                                  if ( v577 >= 0 )
                                  {
                                    memcpy_0((void *)Size, *((const void **)v487 + 3), *((unsigned int *)v487 + 4));
                                    v577 = RtlULongLongAdd(Size, *((unsigned int *)v487 + 4), (__int64 *)&Size);
                                    if ( v577 >= 0 )
                                    {
                                      v585 = Size;
                                      *(_DWORD *)Size = *((_DWORD *)v487 + 8);
                                      v577 = RtlULongLongAdd(v585, 4LL, (__int64 *)&Size);
                                      if ( v577 >= 0 )
                                      {
                                        memcpy_0((void *)Size, *((const void **)v487 + 5), *((unsigned int *)v487 + 8));
                                        v577 = RtlULongLongAdd(Size, *((unsigned int *)v487 + 8), (__int64 *)&Size);
                                        if ( v577 >= 0 )
                                        {
                                          v785 = v583;
                                          v586 = v787;
                                          LODWORD(v790) = v787;
                                          goto LABEL_584;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                              v587 = GetProcessHeap();
                              HeapFree(v587, 0, v583);
                            }
                          }
                        }
                      }
                    }
                    v586 = v790;
LABEL_584:
                    v498 = v577 | 0x10000000;
                    if ( v498 < 0 )
                      goto LABEL_588;
                    v812 = 8;
                    v588 = RtlUIntAdd(8u, v780, (int *)&v812);
                    v498 = v591 | v588;
                    if ( (v591 | v588) >= 0 )
                    {
                      v592 = (v812 + 7) & 0xFFFFFFF8;
                      if ( v592 >= v812 )
                      {
                        v816 = (v812 + 7) & 0xFFFFFFF8;
                        v498 = RtlUIntAdd(v592, v589, (int *)&v816);
                        if ( v498 >= 0 )
                        {
                          if ( v803 && (unsigned int)v802 > 1 )
                          {
                            pcchLength = (size_t)v803;
                            v498 = RtlULongLongAdd((unsigned __int64)v803, 4LL, (__int64 *)&pcchLength);
                            if ( v498 >= 0 )
                            {
                              v498 = RtlULongLongAdd(pcchLength, v615, (__int64 *)&pcchLength);
                              if ( v498 >= 0 )
                              {
                                LODWORD(v791) = *(_DWORD *)pcchLength;
                                v498 = RtlULongLongAdd(pcchLength, 4LL, (__int64 *)&pcchLength);
                                if ( v498 >= 0 )
                                {
                                  if ( (unsigned int)v802 > 2 )
                                  {
                                    v617 = (unsigned int *)v803;
                                    pcchLength = (size_t)v803;
                                    v785 = v616;
                                    LODWORD(v790) = v586;
                                    while ( 1 )
                                    {
                                      v618 = *v617;
                                      v498 = RtlULongLongAdd((unsigned __int64)v617, 4LL, (__int64 *)&pcchLength);
                                      if ( v498 < 0 )
                                        break;
                                      v498 = RtlULongLongAdd(pcchLength, v618, (__int64 *)&pcchLength);
                                      if ( v498 < 0 )
                                        break;
                                      v617 = (unsigned int *)pcchLength;
                                      if ( (unsigned int)(v619 + 1) >= 2 )
                                      {
                                        v498 = RtlULongLongAdd(pcchLength, 4LL, (__int64 *)&pcchLength);
                                        if ( v498 < 0 )
                                          break;
                                        LODWORD(dwBytes) = 4;
                                        v498 = RtlUIntAdd(4u, v620, (int *)&dwBytes);
                                        if ( v498 < 0 )
                                          goto LABEL_641;
                                        v498 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                                        if ( v498 < 0 )
                                          goto LABEL_641;
                                        v498 = RtlUIntAdd(dwBytes, (int)v791, (int *)&dwBytes);
                                        if ( v498 < 0 )
                                          goto LABEL_641;
                                        v498 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                                        if ( v498 < 0 )
                                          goto LABEL_641;
                                        v498 = RtlUIntAdd(dwBytes, v621, (int *)&dwBytes);
                                        if ( v498 < 0 )
                                          goto LABEL_641;
                                        v622 = dwBytes;
                                        if ( (unsigned int)dwBytes > 0x400000 )
                                        {
                                          v498 = -2147418113;
                                          break;
                                        }
                                        goto LABEL_642;
                                      }
                                    }
                                  }
                                  else
                                  {
                                    v498 = -1073741811;
                                  }
                                }
                              }
                            }
                          }
                          else
                          {
                            v498 = -1073741811;
                          }
                        }
                      }
                      else
                      {
                        v498 = -1073741675;
                      }
LABEL_588:
                      if ( !v486 )
                      {
LABEL_590:
                        if ( v487 )
                        {
                          v594 = (void *)*((_QWORD *)v487 + 1);
                          if ( v594 )
                          {
                            v595 = GetProcessHeap();
                            HeapFree(v595, 0, v594);
                            *((_QWORD *)v487 + 1) = 0LL;
                          }
                          v596 = (void *)*((_QWORD *)v487 + 3);
                          if ( v596 )
                          {
                            v597 = GetProcessHeap();
                            HeapFree(v597, 0, v596);
                            *((_QWORD *)v487 + 3) = 0LL;
                          }
                          v598 = (void *)*((_QWORD *)v487 + 5);
                          if ( v598 )
                          {
                            v599 = GetProcessHeap();
                            HeapFree(v599, 0, v598);
                            *((_QWORD *)v487 + 5) = 0LL;
                          }
                          v600 = GetProcessHeap();
                          HeapFree(v600, 0, v487);
                        }
                        v601 = v785;
                        if ( v785 )
                        {
                          v602 = GetProcessHeap();
                          HeapFree(v602, 0, v601);
                        }
                        v603 = v786;
                        if ( v786 )
                        {
                          v604 = GetProcessHeap();
                          HeapFree(v604, 0, v603);
                        }
                        v605 = v796;
                        if ( v796 )
                        {
                          v606 = (void *)*((_QWORD *)v796 + 1);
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
                        v613 = v838;
                        if ( v838 )
                        {
                          v614 = GetProcessHeap();
                          HeapFree(v614, 0, v613);
                        }
                        if ( v498 >= 0 && LODWORD(v817[0]) && v817[1] )
                          RtlULongLongAdd((unsigned __int64)v817[1], 4LL, (__int64 *)&v801);
                        goto LABEL_616;
                      }
LABEL_589:
                      v593 = GetProcessHeap();
                      HeapFree(v593, 0, v486);
                      goto LABEL_590;
                    }
LABEL_641:
                    v622 = 0;
                    LODWORD(dwBytes) = 0;
                    if ( v498 < 0 )
                      goto LABEL_588;
LABEL_642:
                    v789 = v486;
                    v623 = v590;
                    v836 = (SIZE_T)v487;
                    lpMem = v590;
                    v624 = v622;
                    v625 = GetProcessHeap();
                    v626 = HeapAlloc(v625, 8u, v624);
                    pcchLength = (size_t)v626;
                    v627 = v626;
                    if ( !v626 )
                    {
LABEL_643:
                      v498 = -805306345;
                      goto LABEL_588;
                    }
                    if ( !v623 )
                    {
                      v498 = -2147024809;
                      v786 = v626;
LABEL_653:
                      v785 = lpMem;
                      goto LABEL_588;
                    }
                    v825 = v790;
                    v826 = dwBytes;
                    v824[0] = v623;
                    v824[1] = v626;
                    v827 = 0;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule) )
                    {
                      ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation");
                      if ( ProcAddress )
                      {
                        v632 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v824);
                        v629 = dwBytes;
                        v498 = v632 | 0x10000000;
                        if ( v632 >= 0 )
                        {
                          v629 = v826;
                          v633 = v627;
                          v634 = lpMem;
                          v635 = v486;
                          LODWORD(dwBytes) = v826;
                          v636 = v487;
LABEL_663:
                          v780 = 0;
                          v791 = v633;
                          if ( v629 < 4 )
                          {
                            v487 = v636;
LABEL_665:
                            v785 = v634;
                            v498 = -805306306;
                            v786 = v633;
                            v486 = v635;
                            goto LABEL_588;
                          }
                          LODWORD(v783) = *v633;
                          v637 = RtlULongLongAdd((unsigned __int64)v633, 4LL, (__int64 *)&v791);
                          v487 = (DirectUI *)v836;
                          v639 = v638;
                          v785 = v638;
                          v640 = v637;
                          Size = v836;
                          v486 = v641;
                          v786 = v642;
                          v794 = v641;
                          if ( v637 < 0 )
                            goto LABEL_705;
                          v643 = RtlUIntAdd(0, 4, (int *)&v780);
                          v786 = v633;
                          Size = (SIZE_T)v487;
                          v640 = v643;
                          v785 = v639;
                          v794 = v644;
                          if ( v643 < 0 )
                            goto LABEL_705;
                          if ( (unsigned int)dwBytes - v780 < (unsigned int)v783 )
                          {
LABEL_669:
                            v498 = -805306306;
                            v786 = v633;
                            v785 = v634;
                            goto LABEL_588;
                          }
                          v801 = (DirectUI *)v791;
                          v798 = (unsigned int)v783;
                          v645 = RtlULongLongAdd((unsigned __int64)v791, (unsigned int)v783, (__int64 *)&v791);
                          v786 = v646;
                          v640 = v645;
                          v785 = v639;
                          Size = (SIZE_T)v487;
                          v794 = v647;
                          if ( v645 < 0 )
                            goto LABEL_705;
                          v648 = RtlUIntAdd(v780, v783, (int *)&v780);
                          v786 = v633;
                          Size = (SIZE_T)v487;
                          v640 = v648;
                          v785 = v639;
                          v794 = v649;
                          if ( v648 < 0 )
                            goto LABEL_705;
                          if ( (unsigned int)dwBytes - v780 < 4 )
                            goto LABEL_669;
                          LODWORD(v790) = *(_DWORD *)v791;
                          v650 = RtlULongLongAdd((unsigned __int64)v791, 4LL, (__int64 *)&v791);
                          v786 = v651;
                          v640 = v650;
                          v785 = v639;
                          Size = (SIZE_T)v487;
                          v794 = v652;
                          if ( v650 < 0 )
                            goto LABEL_705;
                          v653 = RtlUIntAdd(v780, 4, (int *)&v780);
                          v786 = v633;
                          Size = (SIZE_T)v487;
                          v640 = v653;
                          v785 = v639;
                          v794 = v654;
                          if ( v653 < 0 )
                            goto LABEL_705;
                          if ( (unsigned int)dwBytes - v780 < (unsigned int)v790 )
                            goto LABEL_669;
                          v807 = (SIZE_T)v791;
                          v655 = RtlULongLongAdd((unsigned __int64)v791, (unsigned int)v790, (__int64 *)&v791);
                          v786 = v656;
                          v640 = v655;
                          v785 = v639;
                          Size = (SIZE_T)v487;
                          v794 = v657;
                          if ( v655 < 0 )
                            goto LABEL_705;
                          v658 = RtlUIntAdd(v780, v790, (int *)&v780);
                          v786 = v633;
                          Size = (SIZE_T)v487;
                          v640 = v658;
                          v785 = v639;
                          v794 = v659;
                          if ( v658 < 0 )
                            goto LABEL_705;
                          if ( (unsigned int)dwBytes - v780 < 4 )
                            goto LABEL_669;
                          LODWORD(v787) = *(_DWORD *)v791;
                          v660 = RtlULongLongAdd((unsigned __int64)v791, 4LL, (__int64 *)&v791);
                          v786 = v661;
                          v640 = v660;
                          v785 = v639;
                          Size = (SIZE_T)v487;
                          v794 = v662;
                          if ( v660 < 0 )
                            goto LABEL_705;
                          v663 = RtlUIntAdd(v780, 4, (int *)&v780);
                          v786 = v633;
                          Size = (SIZE_T)v487;
                          v640 = v663;
                          v785 = v639;
                          v794 = v664;
                          if ( v663 < 0 )
                            goto LABEL_705;
                          if ( (unsigned int)dwBytes - v780 < (unsigned int)v787 )
                            goto LABEL_669;
                          v665 = RtlUIntAdd(v780, v787, (int *)&v780);
                          v786 = v633;
                          v666 = v487;
                          Size = (SIZE_T)v487;
                          v640 = v665;
                          v785 = v639;
                          v794 = v635;
                          if ( v665 < 0 )
                          {
LABEL_705:
                            v686 = 0LL;
                            goto LABEL_706;
                          }
                          if ( (_DWORD)dwBytes != v780 )
                            goto LABEL_669;
                          v667 = (unsigned int)v790;
                          v668 = v783;
                          v669 = (unsigned int)v787;
                          if ( (unsigned int)(v787 + v790 + v783) + 12LL != (unsigned int)dwBytes )
                          {
                            v487 = v666;
                            goto LABEL_665;
                          }
                          v670 = GetProcessHeap();
                          v671 = HeapAlloc(v670, 8u, 0x30uLL);
                          v787 = (SIZE_T)v671;
                          v672 = v671;
                          if ( !v671 )
                          {
                            v498 = -805306345;
                            v487 = (DirectUI *)v836;
                            v486 = (unsigned __int8 *)v789;
                            v786 = (LPVOID)pcchLength;
                            v785 = lpMem;
                            goto LABEL_588;
                          }
                          if ( v801 )
                          {
                            *(_DWORD *)v671 = v668;
                            v673 = GetProcessHeap();
                            v674 = v798;
                            v675 = HeapAlloc(v673, 8u, v798);
                            if ( !v675 )
                              goto LABEL_698;
                            v672[1] = v675;
                            memcpy_0(v675, v801, v674);
                          }
                          else
                          {
                            *(_DWORD *)v671 = 0;
                            v671[1] = 0LL;
                          }
                          v676 = (const void *)v807;
                          if ( !v807 )
                          {
                            *((_DWORD *)v672 + 4) = 0;
                            v672[3] = 0LL;
LABEL_696:
                            if ( v791 )
                            {
                              *((_DWORD *)v672 + 8) = v669;
                              v679 = GetProcessHeap();
                              v680 = HeapAlloc(v679, 8u, v669);
                              if ( !v680 )
                                goto LABEL_698;
                              v672[5] = v680;
                              memcpy_0(v680, v791, v669);
                            }
                            else
                            {
                              *((_DWORD *)v672 + 8) = 0;
                              v672[5] = 0LL;
                            }
                            v487 = (DirectUI *)v836;
                            v640 = 0;
                            v486 = (unsigned __int8 *)v789;
                            v796 = v672;
                            v786 = (LPVOID)pcchLength;
                            v639 = lpMem;
                            v785 = lpMem;
                            Size = v836;
                            v794 = v789;
                            v686 = (unsigned int *)v796;
                            goto LABEL_706;
                          }
                          *((_DWORD *)v672 + 4) = v667;
                          v677 = GetProcessHeap();
                          v678 = HeapAlloc(v677, 8u, v667);
                          if ( v678 )
                          {
                            v672[3] = v678;
                            memcpy_0(v678, v676, v667);
                            goto LABEL_696;
                          }
LABEL_698:
                          v640 = -1073741801;
                          v487 = (DirectUI *)v836;
                          v486 = (unsigned __int8 *)v789;
                          v786 = (LPVOID)pcchLength;
                          v639 = lpMem;
                          v785 = lpMem;
                          Size = v836;
                          v794 = v789;
                          v681 = v787;
                          v796 = 0LL;
                          v798 = *(_QWORD *)(v787 + 8);
                          if ( v798 )
                          {
                            v682 = GetProcessHeap();
                            HeapFree(v682, 0, (LPVOID)v798);
                            v681 = v787;
                            *(_QWORD *)(v787 + 8) = 0LL;
                          }
                          v798 = *(_QWORD *)(v681 + 24);
                          if ( v798 )
                          {
                            v683 = GetProcessHeap();
                            HeapFree(v683, 0, (LPVOID)v798);
                            v681 = v787;
                            *(_QWORD *)(v787 + 24) = 0LL;
                          }
                          v798 = *(_QWORD *)(v681 + 40);
                          if ( v798 )
                          {
                            v684 = GetProcessHeap();
                            HeapFree(v684, 0, (LPVOID)v798);
                            *(_QWORD *)(v787 + 40) = 0LL;
                          }
                          v685 = GetProcessHeap();
                          HeapFree(v685, 0, (LPVOID)v787);
                          v807 = (SIZE_T)v786;
                          v801 = (DirectUI *)v639;
                          LODWORD(v791) = -1073741801;
                          v796 = 0LL;
                          v686 = 0LL;
                          v785 = v639;
                          Size = (SIZE_T)v487;
                          v794 = v486;
LABEL_706:
                          v498 = v640 | 0x10000000;
                          if ( v498 < 0 )
                            goto LABEL_588;
                          if ( !v686 || (v809 = (LPVOID)*((_QWORD *)v686 + 1)) == 0LL || !*v686 )
                          {
                            v498 = -805306355;
                            goto LABEL_588;
                          }
                          lpMem = (LPVOID)(*v686 - 8LL);
                          v687 = (char)lpMem;
                          v801 = (DirectUI *)DirectUI::HAlloc((DirectUI *)lpMem);
                          v688 = v801;
                          if ( !v801 )
                            goto LABEL_737;
                          v689 = (size_t)v809;
                          v690 = v687;
                          v838 = (LPVOID)0x7F1137FAB69605ELL;
                          v691 = 0;
                          LOBYTE(v788) = 0;
                          v692 = (SIZE_T)v801;
                          pcchLength = (size_t)v809;
                          v693 = 0;
                          v694 = v690 & 7;
                          if ( v694 )
                          {
                            v695 = 0;
                            LODWORD(v787) = 0;
                            v696 = 0;
                            v697 = 56;
                            v698 = (unsigned __int8 *)pcchLength;
                            do
                            {
                              v699 = *v698++;
                              if ( v695 >= 4 )
                                v696 |= v699 << v697;
                              else
                                v693 |= v699 << (v697 - 32);
                              v697 -= 8;
                              v695 = v787 + 1;
                              LODWORD(v787) = v695;
                            }
                            while ( (int)v695 < v694 );
                            LODWORD(dwBytes) = v693;
                            v700 = v696 ^ 0x699A899C;
                            v804 = v696;
                            v688 = v801;
                            v693 ^= 0x92F65A5u;
                            v1 = 0;
                            pcchLength = (size_t)v698;
                            v701 = v693;
                            v702 = 0;
                            v703 = v700;
                            v785 = v639;
                            Size = (SIZE_T)v487;
                            v794 = v486;
                            v704 = v801;
                            do
                            {
                              v798 = (SIZE_T)(v704 + 1);
                              if ( v702 >= 4 )
                              {
                                v703 = __ROL4__(v703, 8);
                                v705 = v703;
                              }
                              else
                              {
                                v701 = __ROL4__(v701, 8);
                                v705 = v701;
                              }
                              *v704 = v705;
                              ++v702;
                              v704 = (_BYTE *)v798;
                            }
                            while ( (int)v702 < v694 );
                            v691 = v788;
                            v692 = v798;
                            v639 = v785;
                            if ( (unsigned int)v694 > 4 )
                            {
                              LODWORD(v790) = v700 >> (8 * (8 - v694)) << (8 * (8 - v694));
LABEL_728:
                              v689 = pcchLength;
                              goto LABEL_729;
                            }
                            LODWORD(v790) = 0;
                            if ( (unsigned int)v694 >= 4 )
                              goto LABEL_728;
                            v689 = pcchLength;
                            v693 = v693 >> (8 * (4 - v694)) << (8 * (4 - v694));
                          }
                          else
                          {
                            LODWORD(dwBytes) = 0;
                            LODWORD(v790) = 0;
                          }
LABEL_729:
                          v798 = (unsigned __int64)lpMem >> 3;
                          if ( (unsigned __int64)lpMem >> 3 )
                          {
                            v706 = (_BYTE *)(v692 + 7);
                            v707 = HIDWORD(v838);
                            v708 = (unsigned __int8 *)(v689 + 2);
                            v709 = dwBytes;
                            v710 = v798;
                            v711 = HIDWORD(v838) ^ 0xAB69605E;
                            LODWORD(v791) = WORD1(v838);
                            v712 = WORD2(v838);
                            LODWORD(v783) = 24670;
                            v713 = v790;
                            v780 = WORD2(v838);
                            do
                            {
                              v714 = *(v708 - 1) | (*(v708 - 2) << 8);
                              v715 = v708[2] << 8;
                              v716 = *v708;
                              v708 += 8;
                              v717 = *(v708 - 7) | ((v716 | (v714 << 8)) << 8);
                              v718 = v717 ^ v693;
                              v719 = *(v708 - 3) | ((*(v708 - 4) | ((*(v708 - 5) | v715) << 8)) << 8);
                              v720 = v711 ^ v718 ^ v719 ^ v713;
                              v721 = (__ROL4__(v720, 10) + v712 * __ROL4__(v720 + 1419157410, 5)) ^ v718;
                              v722 = (WORD1(v838) * __ROR4__(v721 + v707, 9) - __ROL4__(v721, 2)) ^ v720;
                              v723 = (v783 * (v722 - v780) - (v722 >> 13)) ^ v721;
                              v724 = (HIWORD(v838) * __ROL4__(WORD1(v838) ^ v723, 6) - __ROL4__(v723, 2)) ^ v722;
                              v725 = (v707 - (v724 ^ 0xAB69605E)) ^ v723;
                              v726 = ((_DWORD)v791 * (v780 ^ v725)) ^ __ROR4__(v725, 6) ^ v724;
                              v727 = (__ROL4__(v726, 2) + v783 * __ROR4__(v726 + v707, 15)) ^ v725;
                              v728 = (HIWORD(v838) * __ROR4__(v727 + 1419157410, 14) - __ROL4__(v727, 8)) ^ v726;
                              v729 = __ROR4__(v728, 10) ^ (v780 * __ROR4__(v728 ^ 0xAB69605E, 12)) ^ v727;
                              v730 = (v729 >> 10) ^ (WORD1(v838) * (v729 ^ HIWORD(v838))) ^ v728;
                              v731 = (HIWORD(v838) * (v783 + __ROR4__(~v730, 5))) ^ v729;
                              v732 = v730 ^ (v731 - HIWORD(v838)) ^ 0xAB69605E;
                              v733 = ((v732 >> 2) + v780 * __ROL4__(HIWORD(v838) ^ v732, 2)) ^ v731;
                              v734 = (__ROL4__(v733, 7) + WORD1(v838) * __ROR4__(v733 - v707, 6)) ^ v732;
                              v735 = (v783 * (v780 ^ v734) + __ROR4__(v734, 9)) ^ v733;
                              v736 = (__ROL4__(v735, 7) + HIWORD(v838) * __ROL4__(WORD1(v838) ^ v735, 5)) ^ v734;
                              v737 = v707 ^ v736 ^ v735 ^ 0xAB69605E;
                              v738 = (v780 * (__ROR4__(v737, 3) - WORD1(v838))) ^ v736;
                              v739 = (v783 * __ROR4__(v738 - v707, 1) - __ROR4__(v738, 6)) ^ v737;
                              v740 = (__ROL4__(v739, 14) + HIWORD(v838) * __ROL4__(v739 - 1419157410, 3)) ^ v738;
                              v741 = (v780 * __ROL4__(v740 - 1419157410, 15) - __ROR4__(v740, 14)) ^ v739;
                              v742 = (v741 >> 3) ^ (WORD1(v838) * (v783 ^ v741)) ^ v740;
                              v743 = v804 ^ v742;
                              v804 = v719;
                              v744 = v709 ^ __ROL4__(v742, 2) ^ (v783 * __ROL4__(v707 ^ v742, 4));
                              v709 = v717;
                              v745 = v744 ^ v741;
                              v712 = v780;
                              *(v706 - 4) = v745;
                              *v706 = v743;
                              v706 += 8;
                              v746 = __ROR4__(v745, 8);
                              *(v706 - 13) = v746;
                              v747 = __ROR4__(v743, 8);
                              *(v706 - 9) = v747;
                              v748 = __ROR4__(v746, 8);
                              *(v706 - 14) = v748;
                              v749 = __ROR4__(v747, 8);
                              *(v706 - 10) = v749;
                              v750 = __ROR4__(v748, 8);
                              v751 = __ROR4__(v749, 8);
                              *(v706 - 15) = v750;
                              *(v706 - 11) = v751;
                              v713 = __ROR4__(v751, 8);
                              v693 = __ROR4__(v750, 8);
                              --v710;
                            }
                            while ( v710 );
                            v691 = v788;
                            v1 = 0;
                            v4 = v781;
                            v487 = (DirectUI *)Size;
                            v486 = (unsigned __int8 *)v794;
                            v639 = v785;
                            v688 = v801;
                          }
                          v752 = 0LL;
                          if ( lpMem )
                          {
                            do
                              v691 ^= *((_BYTE *)v688 + v752++);
                            while ( v752 < (unsigned __int64)lpMem );
                          }
                          v753 = v796;
                          v754 = v786;
                          v807 = (SIZE_T)v786;
                          v785 = v639;
                          if ( v691 != *(_QWORD *)((char *)v809 + (_QWORD)lpMem) )
                          {
                            DirectUI::HFree(v688, v809);
LABEL_737:
                            v498 = -805306367;
                            v838 = 0LL;
                            goto LABEL_588;
                          }
                          LODWORD(v783) = 0;
                          v789 = v688;
                          if ( (unsigned int)lpMem >= 4 )
                          {
                            LODWORD(v787) = *(_DWORD *)v688;
                            v755 = RtlULongLongAdd((unsigned __int64)v688, 4LL, (__int64 *)&v789);
                            v838 = v756;
                            v757 = v755;
                            v796 = v758;
                            v786 = v759;
                            v785 = v639;
                            if ( v755 < 0 )
                              goto LABEL_779;
                            v760 = RtlUIntAdd(0, 4, (int *)&v783);
                            v838 = v688;
                            v757 = v760;
                            v796 = v753;
                            v786 = v754;
                            v785 = v639;
                            if ( v760 < 0 )
                              goto LABEL_779;
                            if ( (unsigned int)((_DWORD)lpMem - v783) >= 4 )
                            {
                              LODWORD(v790) = *(_DWORD *)v789;
                              v761 = RtlULongLongAdd((unsigned __int64)v789, 4LL, (__int64 *)&v789);
                              v838 = v762;
                              v757 = v761;
                              v796 = v763;
                              v786 = v764;
                              v785 = v639;
                              if ( v761 < 0 )
                                goto LABEL_779;
                              v765 = RtlUIntAdd(v783, 4, (int *)&v783);
                              v838 = v688;
                              v757 = v765;
                              v796 = v753;
                              v786 = v754;
                              v785 = v639;
                              if ( v765 < 0 )
                                goto LABEL_779;
                              if ( (int)lpMem - (int)v783 >= (unsigned int)v790 )
                              {
                                v766 = RtlUIntAdd(v783, v790, (int *)&v783);
                                v838 = v688;
                                v757 = v766;
                                v796 = v753;
                                v786 = v754;
                                v785 = v639;
                                if ( v766 < 0 )
                                  goto LABEL_779;
                                Size = (unsigned int)v790;
                                if ( (char *)v688 + (unsigned int)lpMem >= (char *)v789 + (unsigned int)v790
                                  && (unsigned __int64)(unsigned int)lpMem
                                   + (DirectUI *)((char *)v688 - (unsigned int)v790)
                                   - (DirectUI *)v789 < 8 )
                                {
                                  v804 = 0;
                                  v767 = 0LL;
                                  v809 = 0LL;
                                  v757 = 0;
                                  v838 = v688;
                                  v796 = v753;
                                  v786 = v754;
                                  v785 = v639;
                                  if ( !v789 )
                                    goto LABEL_766;
                                  v800 = v789;
                                  v757 = RtlULongLongAdd((unsigned __int64)v789, Size, (__int64 *)&lpMem);
                                  v838 = v770;
                                  v796 = v768;
                                  v786 = v769;
                                  v785 = v639;
                                  if ( v757 >= 0 )
                                  {
                                    v771 = v800;
                                    v838 = v770;
                                    v796 = v768;
                                    v786 = v769;
                                    v785 = v639;
                                    if ( v800 < lpMem )
                                    {
                                      v796 = v768;
                                      v772 = v770;
                                      v838 = v770;
                                      v786 = (LPVOID)v807;
                                      v785 = v639;
                                      while ( 1 )
                                      {
                                        v757 = RtlULongLongAdd((unsigned __int64)v771, 4LL, (__int64 *)&v798);
                                        if ( v757 < 0 )
                                          break;
                                        if ( v798 > v774 )
                                          goto LABEL_762;
                                        v757 = RtlUIntAdd(4u, *v773, (int *)&v791);
                                        if ( v757 < 0 )
                                          goto LABEL_779;
                                        v757 = RtlULongLongAdd(
                                                 (unsigned __int64)v800,
                                                 (unsigned int)v791,
                                                 (__int64 *)&v813);
                                        v838 = v772;
                                        v796 = v776;
                                        v786 = v775;
                                        v785 = v639;
                                        if ( v757 < 0 )
                                          goto LABEL_779;
                                        v771 = v813;
                                        v800 = v813;
                                        v838 = v772;
                                        v796 = v776;
                                        v786 = v775;
                                        v785 = v639;
                                        if ( v813 > v777 )
                                          goto LABEL_762;
                                        ++v804;
                                        if ( v813 >= v777 )
                                        {
                                          v838 = v772;
                                          v796 = v776;
                                          v786 = v775;
                                          v785 = v639;
                                          goto LABEL_764;
                                        }
                                      }
LABEL_774:
                                      if ( v757 < 0 || (_DWORD)v787 == LODWORD(v817[0]) )
                                        goto LABEL_779;
                                      goto LABEL_778;
                                    }
                                    v777 = lpMem;
LABEL_764:
                                    if ( v771 == v777 )
                                    {
                                      v767 = 0LL;
LABEL_766:
                                      if ( (_DWORD)v790 )
                                      {
                                        v778 = GetProcessHeap();
                                        v779 = Size;
                                        v809 = HeapAlloc(v778, 8u, Size);
                                        v767 = v809;
                                        if ( !v809 )
                                        {
                                          v757 = -1073741801;
                                          goto LABEL_779;
                                        }
                                        v757 = 0;
                                      }
                                      else
                                      {
                                        v779 = Size;
                                      }
                                      if ( v789 )
                                      {
                                        memcpy_0(v767, v789, v779);
                                        v767 = v809;
                                      }
                                      LODWORD(v817[0]) = v804;
                                      v817[1] = v767;
                                      goto LABEL_774;
                                    }
LABEL_762:
                                    v757 = -1073741811;
                                  }
LABEL_779:
                                  v498 = v757 | 0x10000000;
                                  goto LABEL_588;
                                }
                              }
                            }
                          }
                          v785 = v639;
                          v786 = v754;
                          v796 = v753;
                          v838 = v688;
LABEL_778:
                          v757 = -1073741762;
                          goto LABEL_779;
                        }
                      }
                      else
                      {
                        LastError = GetLastError();
                        v498 = LastError;
                        if ( LastError > 0 )
                          v498 = (unsigned __int16)LastError | 0x80070000;
                        v629 = dwBytes;
                        if ( v498 >= 0 )
                          v498 = -2147467259;
                      }
                    }
                    else
                    {
                      v628 = GetLastError();
                      v498 = v628;
                      if ( v628 > 0 )
                        v498 = (unsigned __int16)v628 | 0x80070000;
                      v629 = dwBytes;
                      if ( v498 >= 0 )
                        v498 = -2147467259;
                    }
                    v786 = v627;
                    if ( v498 == -805306333 )
                    {
                      v498 = -2147024774;
                      goto LABEL_653;
                    }
                    v634 = lpMem;
                    v633 = v627;
                    v785 = lpMem;
                    v636 = v487;
                    v635 = v486;
                    if ( v498 < 0 )
                      goto LABEL_588;
                    goto LABEL_663;
                  }
LABEL_616:
                  v435 = (void *)v793;
                  v434 = v792;
                  goto LABEL_479;
                }
              }
LABEL_477:
              v435 = v441;
              goto LABEL_478;
            }
            if ( !v810[1] )
            {
LABEL_394:
              v4 = -1073741811;
              goto LABEL_234;
            }
            v393 = v810[1];
            pcchLength = (size_t)v810[1];
            LODWORD(v781) = RtlULongLongAdd((unsigned __int64)v810[1], 4LL, (__int64 *)&pcchLength);
            v4 = v781;
            if ( (int)v781 < 0 )
              goto LABEL_450;
            v395 = (int *)pcchLength;
            if ( !*v393 )
              v395 = 0LL;
            if ( *v393 == (_DWORD)v394 )
            {
              v4 = *v395;
              LODWORD(v781) = v4;
              if ( v4 == -805306333 )
              {
                v396 = -2147024774;
              }
              else
              {
                v396 = v4;
                if ( v4 != -2147024774 && v4 < 0 )
                  goto LABEL_450;
              }
              if ( LODWORD(v810[0]) != 6 )
                goto LABEL_233;
              if ( !v810[1] )
                goto LABEL_394;
              pcchLength = (size_t)v810[1];
              LODWORD(v781) = RtlULongLongAdd((unsigned __int64)v810[1], v394, (__int64 *)&pcchLength);
              v4 = v781;
              if ( (int)v781 < 0 )
                goto LABEL_450;
              LODWORD(v781) = RtlULongLongAdd(pcchLength, v397, (__int64 *)&pcchLength);
              v4 = v781;
              if ( (int)v781 < 0 )
                goto LABEL_450;
              LODWORD(v781) = RtlULongLongAdd(pcchLength, v398, (__int64 *)&pcchLength);
              v4 = v781;
              if ( (int)v781 < 0 )
                goto LABEL_450;
              v401 = (SIZE_T *)pcchLength;
              if ( !v399 )
                v401 = 0LL;
              if ( v399 == 8 )
              {
                v798 = *v401;
                if ( v810[1] )
                {
                  v402 = v810[1];
                  v789 = v810[1];
                  while ( 1 )
                  {
                    LODWORD(v781) = RtlULongLongAdd((unsigned __int64)v402, v400, (__int64 *)&v789);
                    v4 = v781;
                    if ( (int)v781 < 0 )
                      goto LABEL_450;
                    LODWORD(v781) = RtlULongLongAdd((unsigned __int64)v789, v403, (__int64 *)&v789);
                    v4 = v781;
                    if ( (int)v781 < 0 )
                      goto LABEL_450;
                    v402 = v789;
                    if ( (unsigned int)(v404 + 1) >= 2 )
                    {
                      LODWORD(v781) = RtlULongLongAdd((unsigned __int64)v789, v400, (__int64 *)&v789);
                      v4 = v781;
                      if ( (int)v781 < 0 )
                        goto LABEL_450;
                      v407 = v789;
                      if ( !v405 )
                        v407 = 0LL;
                      if ( v405 != (_DWORD)v406 )
                        goto LABEL_399;
                      LODWORD(v791) = *v407;
                      if ( !v810[1] )
                        goto LABEL_394;
                      v408 = v810[1];
                      v789 = v810[1];
                      while ( 1 )
                      {
                        LODWORD(v781) = RtlULongLongAdd((unsigned __int64)v408, v406, (__int64 *)&v789);
                        v4 = v781;
                        if ( (int)v781 < 0 )
                          goto LABEL_450;
                        LODWORD(v781) = RtlULongLongAdd((unsigned __int64)v789, v409, (__int64 *)&v789);
                        v4 = v781;
                        if ( (int)v781 < 0 )
                          goto LABEL_450;
                        v408 = v789;
                        if ( (unsigned int)(v410 + 1) >= 3 )
                        {
                          LODWORD(v781) = RtlULongLongAdd((unsigned __int64)v789, v406, (__int64 *)&v789);
                          v4 = v781;
                          if ( (int)v781 >= 0 )
                          {
                            v411 = (unsigned int *)v810[1];
                            v789 = v810[1];
                            while ( 1 )
                            {
                              v412 = *v411;
                              LODWORD(v781) = RtlULongLongAdd((unsigned __int64)v411, 4LL, (__int64 *)&v789);
                              v4 = v781;
                              if ( (int)v781 < 0 )
                                break;
                              LODWORD(v781) = RtlULongLongAdd((unsigned __int64)v789, v412, (__int64 *)&v789);
                              v4 = v781;
                              if ( (int)v781 < 0 )
                                break;
                              v411 = (unsigned int *)v789;
                              if ( (unsigned int)(v413 + 1) >= 4 )
                              {
                                LODWORD(v781) = RtlULongLongAdd((unsigned __int64)v789, 4LL, (__int64 *)&v789);
                                v4 = v781;
                                if ( (int)v781 < 0 )
                                  goto LABEL_450;
                                v415 = (unsigned int *)v789;
                                if ( !v414 )
                                  v415 = 0LL;
                                if ( v414 == 4 )
                                {
                                  v416 = (unsigned int *)v810[1];
                                  v417 = *v415;
                                  v789 = v810[1];
                                  while ( 1 )
                                  {
                                    v418 = *v416;
                                    LODWORD(v781) = RtlULongLongAdd((unsigned __int64)v416, 4LL, (__int64 *)&v789);
                                    v4 = v781;
                                    if ( (int)v781 < 0 )
                                      goto LABEL_450;
                                    LODWORD(v781) = RtlULongLongAdd((unsigned __int64)v789, v418, (__int64 *)&v789);
                                    v4 = v781;
                                    if ( (int)v781 < 0 )
                                      goto LABEL_450;
                                    v416 = (unsigned int *)v789;
                                    if ( (unsigned int)(v419 + 1) >= 5 )
                                    {
                                      v420 = RtlULongLongAdd((unsigned __int64)v789, 4LL, (__int64 *)&v789);
                                      LODWORD(v781) = v420;
                                      v4 = v420;
                                      if ( v420 < 0 )
                                      {
                                        LODWORD(v781) = v420;
                                        goto LABEL_450;
                                      }
                                      v424 = (unsigned int *)v789;
                                      if ( !v421 )
                                        v424 = 0LL;
                                      if ( v421 == 4 )
                                      {
                                        if ( v813 != (void *)v798 )
                                          goto LABEL_233;
                                        v425 = *v424;
                                        v815 = (int)v791;
                                        v780 = v425;
                                        if ( v417 > 4 || (unsigned int)v422 > 4 )
                                        {
                                          v4 = -2147024774;
                                          v2 = v425;
                                          LODWORD(v781) = -2147024774;
                                        }
                                        else
                                        {
                                          memcpy_0(v820, v423, v422);
                                          v2 = v780;
                                          if ( v396 )
                                          {
                                            v4 = v396;
                                            LODWORD(v781) = v396;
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
          v103 = 0;
          v104 = 0LL;
          LOBYTE(v788) = 0;
          if ( v102 )
          {
            do
              v103 ^= v91[v104++];
            while ( v104 < v102 );
            LOBYTE(v788) = v103;
          }
          v105 = (size_t)v789;
          pcchLength = (size_t)v789;
          v836 = 0xC81ECB17B1B54A58uLL;
          v106 = -1;
          LODWORD(dwBytes) = 0;
          LODWORD(v781) = 0;
          v107 = v91;
          v108 = 0;
          v109 = v102 & 7;
          if ( (v102 & 7) != 0 )
          {
            v110 = 0;
            v111 = 0;
            LODWORD(v787) = 0;
            v112 = 56;
            do
            {
              v113 = *v107++;
              if ( v110 >= 4 )
                v111 |= v113 << v112;
              else
                v108 |= v113 << (v112 - 32);
              v112 -= 8;
              v110 = v787 + 1;
              LODWORD(dwBytes) = v111;
              LODWORD(v781) = v108;
              LODWORD(v787) = v110;
            }
            while ( (int)v110 < (int)v109 );
            v108 ^= 0xB17A307A;
            v114 = (_BYTE *)pcchLength;
            v115 = v111 ^ 0x42F6B18D;
            v116 = v115;
            v793 = (SIZE_T)v91;
            v117 = v108;
            v118 = 0;
            do
            {
              pcchLength = (size_t)(v114 + 1);
              if ( v118 >= 4 )
              {
                v116 = __ROL4__(v116, 8);
                v119 = v116;
              }
              else
              {
                v117 = __ROL4__(v117, 8);
                v119 = v117;
              }
              *v114 = v119;
              ++v118;
              v114 = (_BYTE *)pcchLength;
            }
            while ( (int)v118 < (int)v109 );
            v105 = pcchLength;
            v92 = 0LL;
            if ( v109 <= 4 )
            {
              v106 = 0;
              if ( v109 < 4 )
              {
                v108 = v108 >> (8 * (4 - v109)) << (8 * (4 - v109));
                v105 = pcchLength;
              }
            }
            else
            {
              v106 = v115 >> (8 * (8 - v109)) << (8 * (8 - v109));
              v105 = pcchLength;
            }
          }
          v120 = v102 >> 3;
          if ( v102 >> 3 )
          {
            v121 = (_BYTE *)(v105 + 7);
            v122 = WORD2(v836);
            v123 = dwBytes;
            v124 = v781;
            LODWORD(v787) = WORD1(v836);
            v125 = v107 + 2;
            do
            {
              v126 = *(v125 - 1) | (*(v125 - 2) << 8);
              v127 = v125[2] << 8;
              v128 = *v125;
              v125 += 8;
              v129 = *(v125 - 7) | ((v128 | (v126 << 8)) << 8);
              v130 = *(v125 - 3) | ((*(v125 - 4) | ((*(v125 - 5) | v127) << 8)) << 8);
              v131 = v130 ^ v106;
              v132 = v108 ^ v129 ^ (v131 - 19032);
              v133 = __ROR4__(v132, 15);
              v134 = HIDWORD(v836) ^ v132;
              v135 = (__ROR4__(v134, 7) + WORD1(v836) * v133) ^ v131;
              v136 = (v122 * __ROR4__(v135 - 1313519016, 9) - __ROR4__(v135, 10)) ^ v134;
              v137 = (__ROL4__(v136, 5) + HIWORD(v836) * __ROL4__(v136 ^ v122, 4)) ^ v135;
              v138 = (HIDWORD(v836) - (v137 ^ 0xB1B54A58)) ^ v136;
              v139 = (WORD1(v836) * (v138 - 19032) - (v138 >> 6)) ^ v137;
              v140 = (19032 * (v122 ^ __ROR4__(v139, 15))) ^ v138;
              v141 = (v122 * (HIWORD(v836) + __ROR4__(~v140, 3))) ^ v139;
              v142 = (v141 - 19032 - HIDWORD(v836)) ^ v140;
              v143 = (v787 * (v142 ^ HIWORD(v836))) ^ __ROR4__(v142, 10) ^ v141;
              v144 = __ROR4__(v143, 3) ^ (v122 * __ROL4__(v143 ^ 0x4A58, 6)) ^ v142;
              v145 = (19032 * (__ROR4__(v144, 15) - HIWORD(v836))) ^ v143;
              v146 = (v145 >> 15) ^ (19032 * __ROL4__(v145 - v122, 3)) ^ (v145 >> 1) ^ (19032 * (v145 ^ HIWORD(v836))) ^ v144;
              v147 = (WORD1(v836) * (v146 - v122) - (v146 >> 13)) ^ v145;
              v148 = __ROR4__(v147, 11) ^ (v122 * __ROR4__(-1313519016 - v147, 9)) ^ v146;
              v149 = (v148 + 1313519016 - HIWORD(v836)) ^ v147;
              v150 = (19032 * (v149 ^ WORD1(v836)) - __ROR4__(v149, 7)) ^ v148;
              v151 = (WORD1(v836) * __ROL4__(v150 ^ HIWORD(v836), 4) - __ROR4__(v150, 16)) ^ v149;
              v152 = (__ROR4__(v151, 4) + v122 * __ROR4__(-1313519016 - v151, 10)) ^ v150;
              v153 = __ROR4__(v152, 9) ^ (HIWORD(v836) * __ROR4__(v152 + 1313519016, 4)) ^ v151;
              v154 = (19032 * __ROL4__(HIDWORD(v836) ^ v153, 8) - __ROL4__(v153, 2)) ^ v152;
              v155 = (WORD1(v836) * __ROR4__(HIDWORD(v836) - v154, 11) - __ROR4__(v154, 12)) ^ v153;
              v156 = (v155 >> 8) ^ (v122 * (v155 ^ WORD1(v836))) ^ v154;
              v157 = v156 ^ 0xB1B54A58;
              v158 = v124 ^ v156;
              v159 = HIDWORD(v836) ^ v157;
              v124 = v129;
              *(v121 - 4) = v158;
              v160 = v123 ^ v159 ^ v155;
              v161 = __ROR4__(v158, 8);
              *v121 = v160;
              v123 = v130;
              *(v121 - 5) = v161;
              v121 += 8;
              v162 = __ROR4__(v160, 8);
              *(v121 - 9) = v162;
              v163 = __ROR4__(v161, 8);
              *(v121 - 14) = v163;
              v164 = __ROR4__(v162, 8);
              *(v121 - 10) = v164;
              v165 = __ROR4__(v163, 8);
              v166 = __ROR4__(v164, 8);
              *(v121 - 15) = v165;
              *(v121 - 11) = v166;
              v106 = __ROR4__(v166, 8);
              v108 = __ROR4__(v165, 8);
              --v120;
            }
            while ( v120 );
            v103 = v788;
            v1 = 0;
            v91 = (unsigned __int8 *)v793;
            v92 = 0LL;
            v102 = (unsigned __int64)lpMem;
          }
          *(_QWORD *)((char *)v789 + v102) = v103;
          v167 = Size;
          v832 = 8LL;
          v833 = 160LL;
          v168 = GetProcessHeap();
          v169 = HeapAlloc(v168, 8u, 0x30uLL);
          v170 = v169;
          if ( v169 )
          {
            *v169 = v167;
            v172 = GetProcessHeap();
            v173 = HeapAlloc(v172, 8u, v167);
            if ( !v173 )
              goto LABEL_169;
            *((_QWORD *)v170 + 1) = v173;
            memcpy_0(v173, v789, v167);
            v170[4] = 160;
            v174 = GetProcessHeap();
            v175 = HeapAlloc(v174, 8u, 0xA0uLL);
            if ( !v175 )
              goto LABEL_169;
            *((_QWORD *)v170 + 3) = v175;
            *v175 = xmmword_18054EC50[0];
            v175[1] = xmmword_18054EC50[1];
            v175[2] = xmmword_18054EC50[2];
            v175[3] = xmmword_18054EC50[3];
            v175[4] = xmmword_18054EC50[4];
            v175[5] = xmmword_18054EC50[5];
            v175[6] = xmmword_18054EC50[6];
            v175[7] = xmmword_18054EC50[7];
            v175[8] = xmmword_18054EC50[8];
            v175[9] = xmmword_18054EC50[9];
            v170[8] = 8;
            v176 = GetProcessHeap();
            v177 = HeapAlloc(v176, 8u, 8uLL);
            if ( v177 )
            {
              *((_QWORD *)v170 + 5) = v177;
              v171 = 0;
              *v177 = qword_18054ED90;
              v92 = v170;
            }
            else
            {
LABEL_169:
              v171 = -1073741801;
              lpMem = (LPVOID)*((_QWORD *)v170 + 1);
              if ( lpMem )
              {
                v178 = GetProcessHeap();
                HeapFree(v178, 0, lpMem);
                *((_QWORD *)v170 + 1) = 0LL;
              }
              lpMem = (LPVOID)*((_QWORD *)v170 + 3);
              if ( lpMem )
              {
                v179 = GetProcessHeap();
                HeapFree(v179, 0, lpMem);
                *((_QWORD *)v170 + 3) = 0LL;
              }
              lpMem = (LPVOID)*((_QWORD *)v170 + 5);
              if ( lpMem )
              {
                v180 = GetProcessHeap();
                HeapFree(v180, 0, lpMem);
                *((_QWORD *)v170 + 5) = 0LL;
              }
              v181 = GetProcessHeap();
              HeapFree(v181, 0, v170);
            }
          }
          else
          {
            v171 = -1073741801;
          }
          v182 = GetProcessHeap();
          HeapFree(v182, 0, v789);
          v4 = v171 | 0x10000000;
          LODWORD(v781) = v4;
          if ( v4 < 0 )
            goto LABEL_207;
          v183 = *v92;
          LODWORD(dwBytes) = 4;
          v185 = RtlUIntAdd(4u, v183, (int *)&dwBytes);
          if ( v185 >= 0 )
          {
            v185 = RtlUIntAdd(dwBytes, v184, (int *)&dwBytes);
            if ( v185 >= 0 )
            {
              v185 = RtlUIntAdd(dwBytes, v92[4], (int *)&dwBytes);
              if ( v185 >= 0 )
              {
                v185 = RtlUIntAdd(dwBytes, v186, (int *)&dwBytes);
                if ( v185 >= 0 )
                {
                  v185 = RtlUIntAdd(dwBytes, v92[8], (int *)&dwBytes);
                  if ( v185 >= 0 )
                  {
                    LODWORD(v787) = dwBytes;
                    v187 = dwBytes;
                    v188 = GetProcessHeap();
                    v189 = HeapAlloc(v188, 8u, v187);
                    v190 = v189;
                    if ( !v189 )
                      goto LABEL_253;
                    Size = (SIZE_T)v189;
                    *v189 = *v92;
                    v185 = RtlULongLongAdd((unsigned __int64)v189, 4LL, (__int64 *)&Size);
                    if ( v185 >= 0 )
                    {
                      memcpy_0((void *)Size, *((const void **)v92 + 1), (unsigned int)*v92);
                      v185 = RtlULongLongAdd(Size, (unsigned int)*v92, (__int64 *)&Size);
                      if ( v185 >= 0 )
                      {
                        v191 = Size;
                        *(_DWORD *)Size = v92[4];
                        v185 = RtlULongLongAdd(v191, 4LL, (__int64 *)&Size);
                        if ( v185 >= 0 )
                        {
                          memcpy_0((void *)Size, *((const void **)v92 + 3), (unsigned int)v92[4]);
                          v185 = RtlULongLongAdd(Size, (unsigned int)v92[4], (__int64 *)&Size);
                          if ( v185 >= 0 )
                          {
                            v192 = Size;
                            *(_DWORD *)Size = v92[8];
                            v185 = RtlULongLongAdd(v192, 4LL, (__int64 *)&Size);
                            if ( v185 >= 0 )
                            {
                              memcpy_0((void *)Size, *((const void **)v92 + 5), (unsigned int)v92[8]);
                              v185 = RtlULongLongAdd(Size, (unsigned int)v92[8], (__int64 *)&Size);
                              if ( v185 >= 0 )
                              {
                                v785 = v190;
                                v193 = v787;
                                LODWORD(v790) = v787;
                                goto LABEL_194;
                              }
                            }
                          }
                        }
                      }
                    }
                    v194 = GetProcessHeap();
                    HeapFree(v194, 0, v190);
                  }
                }
              }
            }
          }
          v193 = v790;
LABEL_194:
          v4 = v185 | 0x10000000;
          LODWORD(v781) = v4;
          if ( v4 < 0 )
            goto LABEL_207;
          v811 = 8;
          v195 = RtlUIntAdd(8u, v783, (int *)&v811);
          v4 = v198 | v195;
          LODWORD(v781) = v198 | v195;
          if ( (v198 | v195) >= 0 )
          {
            v199 = (v811 + 7) & 0xFFFFFFF8;
            if ( v199 < v811 )
            {
              v4 = -1073741675;
LABEL_250:
              LODWORD(v781) = v4;
              goto LABEL_207;
            }
            v814 = (v811 + 7) & 0xFFFFFFF8;
            LODWORD(v781) = RtlUIntAdd(v199, v196, (int *)&v814);
            v4 = v781;
            if ( (int)v781 < 0 )
              goto LABEL_207;
            if ( !Src[1] || LODWORD(Src[0]) <= 1 )
            {
              v4 = -1073741811;
              goto LABEL_250;
            }
            pcchLength = (size_t)Src[1];
            LODWORD(v781) = RtlULongLongAdd((unsigned __int64)Src[1], 4LL, (__int64 *)&pcchLength);
            v4 = v781;
            if ( (int)v781 >= 0 )
            {
              LODWORD(v781) = RtlULongLongAdd(pcchLength, v200, (__int64 *)&pcchLength);
              v4 = v781;
              if ( (int)v781 >= 0 )
              {
                LODWORD(v787) = *(_DWORD *)pcchLength;
                LODWORD(v781) = RtlULongLongAdd(pcchLength, 4LL, (__int64 *)&pcchLength);
                v4 = v781;
                if ( (int)v781 >= 0 )
                {
                  if ( LODWORD(Src[0]) > 2 )
                  {
                    v224 = (unsigned int *)Src[1];
                    pcchLength = (size_t)Src[1];
                    v785 = v201;
                    LODWORD(v790) = v193;
                    while ( 1 )
                    {
                      v225 = *v224;
                      LODWORD(v781) = RtlULongLongAdd((unsigned __int64)v224, 4LL, (__int64 *)&pcchLength);
                      v4 = v781;
                      if ( (int)v781 < 0 )
                        break;
                      LODWORD(v781) = RtlULongLongAdd(pcchLength, v225, (__int64 *)&pcchLength);
                      v4 = v781;
                      if ( (int)v781 < 0 )
                        break;
                      v224 = (unsigned int *)pcchLength;
                      if ( (unsigned int)(v226 + 1) >= 2 )
                      {
                        LODWORD(v781) = RtlULongLongAdd(pcchLength, 4LL, (__int64 *)&pcchLength);
                        v4 = v781;
                        if ( (int)v781 < 0 )
                          break;
                        LODWORD(dwBytes) = 4;
                        LODWORD(v781) = RtlUIntAdd(4u, v227, (int *)&dwBytes);
                        v4 = v781;
                        if ( (int)v781 < 0 )
                          goto LABEL_246;
                        LODWORD(v781) = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                        v4 = v781;
                        if ( (int)v781 < 0
                          || (LODWORD(v781) = RtlUIntAdd(dwBytes, v787, (int *)&dwBytes), v4 = v781, (int)v781 < 0)
                          || (LODWORD(v781) = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v4 = v781, (int)v781 < 0)
                          || (LODWORD(v781) = RtlUIntAdd(dwBytes, v228, (int *)&dwBytes), v4 = v781, (int)v781 < 0) )
                        {
LABEL_246:
                          if ( v4 < 0 )
                            goto LABEL_251;
                          v229 = v823;
                        }
                        else
                        {
                          v229 = dwBytes;
                        }
                        LODWORD(dwBytes) = v229;
                        if ( v229 > 0x400000 )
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
                    LODWORD(v781) = -1073741811;
                  }
                }
              }
            }
LABEL_207:
            if ( !v91 )
              goto LABEL_209;
            goto LABEL_208;
          }
LABEL_251:
          v229 = 0;
          LODWORD(dwBytes) = 0;
          if ( v4 < 0 )
            goto LABEL_207;
LABEL_252:
          v791 = v91;
          v230 = v197;
          v836 = (SIZE_T)v92;
          v796 = v197;
          v231 = v229;
          v232 = GetProcessHeap();
          v233 = HeapAlloc(v232, 8u, v231);
          v789 = v233;
          v234 = v233;
          if ( !v233 )
          {
LABEL_253:
            v4 = -805306345;
            goto LABEL_250;
          }
          if ( !v230 )
          {
            v4 = -2147024809;
            v786 = v233;
LABEL_264:
            v785 = v796;
            LODWORD(v781) = v4;
            goto LABEL_207;
          }
          v829 = v790;
          v830 = dwBytes;
          v828[0] = v230;
          v828[1] = v233;
          v831 = 0;
          if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
          {
            v237 = GetProcAddress(phModule, "NtQuerySystemInformation");
            if ( v237 )
            {
              v239 = ((__int64 (__fastcall *)(__int64, _QWORD *))v237)(134LL, v828);
              v236 = dwBytes;
              v4 = v239 | 0x10000000;
              LODWORD(v781) = v239 | 0x10000000;
              if ( v239 >= 0 )
              {
                v236 = v830;
                v240 = v234;
                v241 = v796;
                v242 = (SIZE_T)v91;
                LODWORD(dwBytes) = v830;
                v243 = v92;
LABEL_274:
                LODWORD(v781) = 0;
                Size = (SIZE_T)v240;
                if ( v236 < 4 )
                {
                  v92 = v243;
LABEL_276:
                  v4 = -805306306;
                  v785 = v241;
                  LODWORD(v781) = -805306306;
                  v91 = (unsigned __int8 *)v242;
                  v786 = v240;
                  goto LABEL_207;
                }
                LODWORD(v783) = *v240;
                v244 = RtlULongLongAdd((unsigned __int64)v240, 4LL, (__int64 *)&Size);
                v92 = (int *)v836;
                v245 = v244;
                v838 = (LPVOID)v836;
                v247 = v246;
                v786 = v248;
                v91 = (unsigned __int8 *)v249;
                v785 = v246;
                v793 = v249;
                if ( v244 < 0 )
                  goto LABEL_316;
                v250 = RtlUIntAdd(0, 4, (int *)&v781);
                v786 = v240;
                v838 = v92;
                v245 = v250;
                v785 = v241;
                v793 = v251;
                if ( v250 < 0 )
                  goto LABEL_316;
                if ( (int)dwBytes - (int)v781 < (unsigned int)v783 )
                {
LABEL_280:
                  v4 = -805306306;
                  v786 = v240;
                  LODWORD(v781) = -805306306;
                  v785 = v241;
                  goto LABEL_207;
                }
                lpMem = (LPVOID)Size;
                v807 = (unsigned int)v783;
                v252 = RtlULongLongAdd(Size, (unsigned int)v783, (__int64 *)&Size);
                v786 = v253;
                v245 = v252;
                v785 = v254;
                v838 = v92;
                v793 = v255;
                if ( v252 < 0 )
                  goto LABEL_316;
                v256 = RtlUIntAdd(v781, v783, (int *)&v781);
                v786 = v240;
                v838 = v92;
                v245 = v256;
                v785 = v241;
                v793 = v257;
                if ( v256 < 0 )
                  goto LABEL_316;
                if ( (unsigned int)(dwBytes - v781) < 4 )
                  goto LABEL_280;
                LODWORD(v790) = *(_DWORD *)Size;
                v258 = RtlULongLongAdd(Size, 4LL, (__int64 *)&Size);
                v786 = v259;
                v245 = v258;
                v785 = v260;
                v838 = v92;
                v793 = v261;
                if ( v258 < 0 )
                  goto LABEL_316;
                v262 = RtlUIntAdd(v781, 4, (int *)&v781);
                v786 = v240;
                v838 = v92;
                v245 = v262;
                v785 = v241;
                v793 = v263;
                if ( v262 < 0 )
                  goto LABEL_316;
                if ( (int)dwBytes - (int)v781 < (unsigned int)v790 )
                  goto LABEL_280;
                v798 = Size;
                v264 = RtlULongLongAdd(Size, (unsigned int)v790, (__int64 *)&Size);
                v786 = v265;
                v245 = v264;
                v785 = v266;
                v838 = v92;
                v793 = v267;
                if ( v264 < 0 )
                  goto LABEL_316;
                v268 = RtlUIntAdd(v781, v790, (int *)&v781);
                v786 = v240;
                v838 = v92;
                v245 = v268;
                v785 = v241;
                v793 = v269;
                if ( v268 < 0 )
                  goto LABEL_316;
                if ( (unsigned int)(dwBytes - v781) < 4 )
                  goto LABEL_280;
                LODWORD(v787) = *(_DWORD *)Size;
                v270 = RtlULongLongAdd(Size, 4LL, (__int64 *)&Size);
                v786 = v271;
                v245 = v270;
                v785 = v272;
                v838 = v92;
                v793 = v273;
                if ( v270 < 0 )
                  goto LABEL_316;
                v274 = RtlUIntAdd(v781, 4, (int *)&v781);
                v786 = v240;
                v838 = v92;
                v245 = v274;
                v785 = v241;
                v793 = v275;
                if ( v274 < 0 )
                  goto LABEL_316;
                if ( (int)dwBytes - (int)v781 < (unsigned int)v787 )
                  goto LABEL_280;
                v276 = RtlUIntAdd(v781, v787, (int *)&v781);
                v786 = v240;
                v277 = v92;
                v838 = v92;
                v245 = v276;
                v785 = v241;
                v793 = v242;
                if ( v276 < 0 )
                {
LABEL_316:
                  v297 = 0LL;
                  goto LABEL_317;
                }
                if ( (_DWORD)dwBytes != (_DWORD)v781 )
                  goto LABEL_280;
                v278 = (unsigned int)v790;
                v279 = (unsigned int)v787;
                v280 = v783;
                if ( (unsigned int)(v783 + v787 + v790) + 12LL != (unsigned int)dwBytes )
                {
                  v92 = v277;
                  goto LABEL_276;
                }
                v281 = GetProcessHeap();
                v282 = HeapAlloc(v281, 8u, 0x30uLL);
                pcchLength = (size_t)v282;
                v283 = v282;
                if ( !v282 )
                {
                  v4 = -805306345;
                  v92 = (int *)v836;
                  v91 = (unsigned __int8 *)v791;
                  v786 = v789;
                  v785 = v796;
                  LODWORD(v781) = -805306345;
                  goto LABEL_207;
                }
                if ( lpMem )
                {
                  *(_DWORD *)v282 = v280;
                  v284 = GetProcessHeap();
                  v285 = v807;
                  v286 = HeapAlloc(v284, 8u, v807);
                  if ( !v286 )
                    goto LABEL_309;
                  v283[1] = v286;
                  memcpy_0(v286, lpMem, v285);
                }
                else
                {
                  *(_DWORD *)v282 = 0;
                  v282[1] = 0LL;
                }
                v287 = (const void *)v798;
                if ( !v798 )
                {
                  *((_DWORD *)v283 + 4) = 0;
                  v283[3] = 0LL;
LABEL_307:
                  if ( Size )
                  {
                    *((_DWORD *)v283 + 8) = v279;
                    v290 = GetProcessHeap();
                    v291 = HeapAlloc(v290, 8u, v279);
                    if ( !v291 )
                      goto LABEL_309;
                    v283[5] = v291;
                    memcpy_0(v291, (const void *)Size, v279);
                  }
                  else
                  {
                    *((_DWORD *)v283 + 8) = 0;
                    v283[5] = 0LL;
                  }
                  v92 = (int *)v836;
                  v245 = 0;
                  v91 = (unsigned __int8 *)v791;
                  v792 = v283;
                  v786 = v789;
                  v247 = v796;
                  v785 = v796;
                  v838 = (LPVOID)v836;
                  v793 = (SIZE_T)v791;
                  v297 = (unsigned int *)v792;
                  goto LABEL_317;
                }
                *((_DWORD *)v283 + 4) = v278;
                v288 = GetProcessHeap();
                v289 = HeapAlloc(v288, 8u, v278);
                if ( v289 )
                {
                  v283[3] = v289;
                  memcpy_0(v289, v287, v278);
                  goto LABEL_307;
                }
LABEL_309:
                v245 = -1073741801;
                v92 = (int *)v836;
                v91 = (unsigned __int8 *)v791;
                v786 = v789;
                v247 = v796;
                v785 = v796;
                v838 = (LPVOID)v836;
                v793 = (SIZE_T)v791;
                v292 = pcchLength;
                v792 = 0LL;
                v798 = *(_QWORD *)(pcchLength + 8);
                if ( v798 )
                {
                  v293 = GetProcessHeap();
                  HeapFree(v293, 0, (LPVOID)v798);
                  v292 = pcchLength;
                  *(_QWORD *)(pcchLength + 8) = 0LL;
                }
                v798 = *(_QWORD *)(v292 + 24);
                if ( v798 )
                {
                  v294 = GetProcessHeap();
                  HeapFree(v294, 0, (LPVOID)v798);
                  v292 = pcchLength;
                  *(_QWORD *)(pcchLength + 24) = 0LL;
                }
                v798 = *(_QWORD *)(v292 + 40);
                if ( v798 )
                {
                  v295 = GetProcessHeap();
                  HeapFree(v295, 0, (LPVOID)v798);
                  *(_QWORD *)(pcchLength + 40) = 0LL;
                }
                v296 = GetProcessHeap();
                HeapFree(v296, 0, (LPVOID)pcchLength);
                v807 = (SIZE_T)v786;
                pcchLength = (size_t)v247;
                LODWORD(v787) = -1073741801;
                v792 = 0LL;
                v297 = 0LL;
                v785 = v247;
                v838 = v92;
                v793 = (SIZE_T)v91;
LABEL_317:
                v4 = v245 | 0x10000000;
                LODWORD(v781) = v4;
                if ( v4 < 0 )
                  goto LABEL_207;
                if ( !v297 || (v796 = (LPVOID)*((_QWORD *)v297 + 1)) == 0LL || !*v297 )
                {
                  v4 = -805306355;
                  goto LABEL_250;
                }
                v836 = *v297 - 8LL;
                v298 = v836;
                lpMem = DirectUI::HAlloc((DirectUI *)v836);
                v299 = (DirectUI *)lpMem;
                if ( !lpMem )
                  goto LABEL_348;
                v300 = (size_t)v796;
                v301 = v298;
                Size = 0x7F1137FAB69605ELL;
                v302 = 0;
                LOBYTE(v788) = 0;
                v303 = (SIZE_T)lpMem;
                pcchLength = (size_t)v796;
                v304 = 0;
                v789 = lpMem;
                v305 = v301 & 7;
                if ( v305 )
                {
                  LODWORD(v781) = 0;
                  v306 = 56;
                  v307 = 0;
                  v308 = (unsigned __int8 *)pcchLength;
                  do
                  {
                    v309 = *v308++;
                    if ( v307 >= 4 )
                    {
                      v310 = (v309 << v306) | v781;
                      LODWORD(v781) = v310;
                    }
                    else
                    {
                      v310 = v781;
                      v304 |= v309 << (v306 - 32);
                    }
                    ++v307;
                    v306 -= 8;
                  }
                  while ( (int)v307 < v305 );
                  v299 = (DirectUI *)lpMem;
                  LODWORD(v790) = v304;
                  v311 = v304 ^ 0x92F65A5;
                  pcchLength = (size_t)v308;
                  v312 = v310 ^ 0x699A899C;
                  v313 = v310 ^ 0x699A899C;
                  v314 = v311;
                  v785 = v247;
                  v838 = v92;
                  v302 = 0;
                  v793 = (SIZE_T)v91;
                  v315 = lpMem;
                  for ( i = 0; (int)i < v305; ++i )
                  {
                    v798 = (SIZE_T)(v315 + 1);
                    if ( i >= 4 )
                    {
                      v313 = __ROL4__(v313, 8);
                      v317 = v313;
                    }
                    else
                    {
                      v314 = __ROL4__(v314, 8);
                      v317 = v314;
                    }
                    *v315 = v317;
                    v315 = (_BYTE *)v798;
                  }
                  v303 = v798;
                  v247 = v785;
                  v789 = (void *)v798;
                  if ( (unsigned int)v305 > 4 )
                  {
                    v304 = v312 >> (8 * (8 - v305)) << (8 * (8 - v305));
                    v303 = v798;
LABEL_339:
                    v300 = pcchLength;
                    goto LABEL_340;
                  }
                  v304 = 0;
                  if ( (unsigned int)v305 >= 4 )
                    goto LABEL_339;
                  v300 = pcchLength;
                  v311 = v311 >> (8 * (4 - v305)) << (8 * (4 - v305));
                  v303 = (SIZE_T)v789;
                }
                else
                {
                  LODWORD(v790) = 0;
                  LODWORD(v781) = -1;
                  v311 = 0;
                }
LABEL_340:
                v798 = v836 >> 3;
                if ( v836 >> 3 )
                {
                  v318 = (_BYTE *)(v303 + 7);
                  v319 = v790;
                  v320 = (unsigned __int8 *)(v300 + 2);
                  v321 = v798;
                  v322 = HIDWORD(Size);
                  v323 = HIDWORD(Size) ^ 0xAB69605E;
                  LODWORD(v783) = WORD2(Size);
                  LODWORD(v791) = WORD1(Size);
                  LODWORD(dwBytes) = 24670;
                  v324 = v781;
                  do
                  {
                    v325 = *(v320 - 1) | (*(v320 - 2) << 8);
                    v326 = v320[2] << 8;
                    v327 = *v320;
                    v320 += 8;
                    v328 = *(v320 - 7) | ((v327 | (v325 << 8)) << 8);
                    v329 = v328 ^ v311;
                    v330 = *(v320 - 3) | ((*(v320 - 4) | ((*(v320 - 5) | v326) << 8)) << 8);
                    v331 = v323 ^ v329 ^ v330 ^ v304;
                    v332 = (__ROL4__(v331, 10) + v783 * __ROL4__(v331 + 1419157410, 5)) ^ v329;
                    v333 = (WORD1(Size) * __ROR4__(v322 + v332, 9) - __ROL4__(v332, 2)) ^ v331;
                    v334 = (dwBytes * (v333 - v783) - (v333 >> 13)) ^ v332;
                    v335 = (HIWORD(Size) * __ROL4__(WORD1(Size) ^ v334, 6) - __ROL4__(v334, 2)) ^ v333;
                    v336 = (v322 - (v335 ^ 0xAB69605E)) ^ v334;
                    v337 = ((_DWORD)v791 * (v783 ^ v336)) ^ __ROR4__(v336, 6) ^ v335;
                    v338 = (__ROL4__(v337, 2) + dwBytes * __ROR4__(v322 + v337, 15)) ^ v336;
                    v339 = (HIWORD(Size) * __ROR4__(v338 + 1419157410, 14) - __ROL4__(v338, 8)) ^ v337;
                    v340 = __ROR4__(v339, 10) ^ (v783 * __ROR4__(v339 ^ 0xAB69605E, 12)) ^ v338;
                    v341 = (v340 >> 10) ^ (WORD1(Size) * (HIWORD(Size) ^ v340)) ^ v339;
                    v342 = (HIWORD(Size) * (dwBytes + __ROR4__(~v341, 5))) ^ v340;
                    v343 = (v342 - HIWORD(Size)) ^ 0xAB69605E ^ v341;
                    v344 = ((v343 >> 2) + v783 * __ROL4__(HIWORD(Size) ^ v343, 2)) ^ v342;
                    v345 = (__ROL4__(v344, 7) + WORD1(Size) * __ROR4__(v344 - v322, 6)) ^ v343;
                    v346 = (dwBytes * (v783 ^ v345) + __ROR4__(v345, 9)) ^ v344;
                    v347 = (__ROL4__(v346, 7) + HIWORD(Size) * __ROL4__(WORD1(Size) ^ v346, 5)) ^ v345;
                    v348 = v347 ^ v323 ^ v346;
                    v349 = (v783 * (__ROR4__(v348, 3) - WORD1(Size))) ^ v347;
                    v350 = (dwBytes * __ROR4__(v349 - v322, 1) - __ROR4__(v349, 6)) ^ v348;
                    v351 = (__ROL4__(v350, 14) + HIWORD(Size) * __ROL4__(v350 - 1419157410, 3)) ^ v349;
                    v352 = (v783 * __ROL4__(v351 - 1419157410, 15) - __ROR4__(v351, 14)) ^ v350;
                    v353 = (v352 >> 3) ^ (WORD1(Size) * (dwBytes ^ v352)) ^ v351;
                    v354 = v353 ^ v322;
                    v355 = v353;
                    v356 = v324 ^ v353;
                    v324 = v330;
                    v357 = v319 ^ __ROL4__(v355, 2) ^ (dwBytes * __ROL4__(v354, 4));
                    v319 = v328;
                    v358 = v357 ^ v352;
                    *(v318 - 4) = v358;
                    *v318 = v356;
                    v318 += 8;
                    v359 = __ROR4__(v358, 8);
                    *(v318 - 13) = v359;
                    v360 = __ROR4__(v356, 8);
                    *(v318 - 9) = v360;
                    v361 = __ROR4__(v359, 8);
                    *(v318 - 14) = v361;
                    v362 = __ROR4__(v360, 8);
                    *(v318 - 10) = v362;
                    v363 = __ROR4__(v361, 8);
                    v364 = __ROR4__(v362, 8);
                    *(v318 - 15) = v363;
                    *(v318 - 11) = v364;
                    v304 = __ROR4__(v364, 8);
                    v311 = __ROR4__(v363, 8);
                    --v321;
                  }
                  while ( v321 );
                  v302 = v788;
                  v92 = (int *)v838;
                  v1 = 0;
                  v91 = (unsigned __int8 *)v793;
                  v247 = v785;
                  v299 = (DirectUI *)lpMem;
                }
                for ( j = 0LL; j < v836; ++j )
                  v302 ^= *((_BYTE *)v299 + j);
                v366 = v786;
                v367 = v792;
                v798 = (SIZE_T)v247;
                v785 = v247;
                if ( v302 != *(_QWORD *)((char *)v796 + v836) )
                {
                  DirectUI::HFree(v299, v796);
LABEL_348:
                  v4 = -805306367;
                  v794 = 0LL;
                  LODWORD(v781) = -805306367;
                  goto LABEL_207;
                }
                LODWORD(v783) = 0;
                lpMem = v299;
                if ( (unsigned int)v836 < 4 )
                {
                  v785 = v247;
LABEL_389:
                  v786 = v366;
                  v792 = v367;
                  v794 = v299;
LABEL_390:
                  v370 = -1073741762;
                  goto LABEL_391;
                }
                LODWORD(v787) = *(_DWORD *)v299;
                v368 = RtlULongLongAdd((unsigned __int64)v299, 4LL, (__int64 *)&lpMem);
                v369 = (void *)v798;
                v370 = v368;
                v785 = (LPVOID)v798;
                v794 = v371;
                v792 = v372;
                v786 = v373;
                if ( v368 < 0 )
                  goto LABEL_391;
                v374 = RtlUIntAdd(0, 4, (int *)&v783);
                v794 = v299;
                v370 = v374;
                v792 = v367;
                v786 = v366;
                v785 = v369;
                if ( v374 < 0 )
                  goto LABEL_391;
                if ( (unsigned int)(v836 - v783) >= 4 )
                {
                  LODWORD(v790) = *(_DWORD *)lpMem;
                  v375 = RtlULongLongAdd((unsigned __int64)lpMem, 4LL, (__int64 *)&lpMem);
                  v794 = v376;
                  v370 = v375;
                  v792 = v377;
                  v786 = v378;
                  v785 = v369;
                  if ( v375 < 0 )
                    goto LABEL_391;
                  v379 = RtlUIntAdd(v783, 4, (int *)&v783);
                  v794 = v299;
                  v370 = v379;
                  v792 = v367;
                  v786 = v366;
                  v785 = v369;
                  if ( v379 < 0 )
                    goto LABEL_391;
                  if ( (int)v836 - (int)v783 >= (unsigned int)v790 )
                  {
                    v380 = RtlUIntAdd(v783, v790, (int *)&v783);
                    v794 = v299;
                    v370 = v380;
                    v792 = v367;
                    v786 = v366;
                    v785 = v369;
                    if ( v380 < 0 )
                      goto LABEL_391;
                    v793 = (unsigned int)v790;
                    if ( (char *)v299 + (unsigned int)v836 >= (char *)lpMem + (unsigned int)v790
                      && (unsigned int)v836 + v299 - (DirectUI *)lpMem - (unsigned __int64)(unsigned int)v790 < 8 )
                    {
                      v836 = 0LL;
                      v370 = 0;
                      LODWORD(v783) = 0;
                      v794 = v299;
                      v792 = v367;
                      v786 = v366;
                      v785 = v369;
                      if ( !lpMem )
                        goto LABEL_377;
                      v838 = lpMem;
                      v370 = RtlULongLongAdd((unsigned __int64)lpMem, v793, (__int64 *)&Size);
                      v794 = v382;
                      v792 = v381;
                      v786 = v383;
                      v785 = v369;
                      if ( v370 >= 0 )
                      {
                        v794 = v382;
                        v792 = v381;
                        v786 = v383;
                        v785 = v369;
                        if ( (unsigned __int64)v838 < Size )
                        {
                          v794 = v382;
                          v792 = v381;
                          v786 = v383;
                          v384 = v838;
                          v785 = v369;
                          while ( 1 )
                          {
                            v807 = (SIZE_T)v794;
                            v370 = RtlULongLongAdd((unsigned __int64)v384, 4LL, (__int64 *)&v798);
                            if ( v370 < 0 )
                              break;
                            if ( v798 > Size )
                              goto LABEL_374;
                            v370 = RtlUIntAdd(4u, *v385, (int *)&v791);
                            if ( v370 < 0 )
                              goto LABEL_391;
                            v370 = RtlULongLongAdd(v386, (unsigned int)v791, (__int64 *)&v838);
                            v794 = (LPVOID)v807;
                            v792 = v388;
                            v786 = v387;
                            v785 = v369;
                            if ( v370 < 0 )
                              break;
                            v384 = v838;
                            v389 = Size;
                            v794 = (LPVOID)v807;
                            v792 = v388;
                            v786 = v387;
                            v785 = v369;
                            if ( (unsigned __int64)v838 > Size )
                              goto LABEL_374;
                            LODWORD(v783) = v783 + 1;
                            if ( (unsigned __int64)v838 >= Size )
                            {
                              v794 = (LPVOID)v807;
                              v792 = v388;
                              v786 = v387;
                              v785 = v369;
                              goto LABEL_376;
                            }
                          }
LABEL_385:
                          if ( v370 < 0 || (_DWORD)v787 == LODWORD(v810[0]) )
                            goto LABEL_391;
                          goto LABEL_390;
                        }
                        v384 = v838;
                        v389 = Size;
LABEL_376:
                        if ( v384 == (LPVOID)v389 )
                        {
LABEL_377:
                          if ( (_DWORD)v790 )
                          {
                            v390 = GetProcessHeap();
                            v391 = v793;
                            v836 = (SIZE_T)HeapAlloc(v390, 8u, v793);
                            v392 = (void *)v836;
                            if ( !v836 )
                            {
                              v370 = -1073741801;
                              goto LABEL_391;
                            }
                            v370 = 0;
                          }
                          else
                          {
                            v391 = v793;
                            v392 = 0LL;
                          }
                          if ( lpMem )
                            memcpy_0(v392, lpMem, v391);
                          v810[1] = (LPVOID)v836;
                          LODWORD(v810[0]) = v783;
                          goto LABEL_385;
                        }
LABEL_374:
                        v370 = -1073741811;
                      }
LABEL_391:
                      v4 = v370 | 0x10000000;
                      goto LABEL_250;
                    }
                  }
                }
                v785 = v369;
                goto LABEL_389;
              }
            }
            else
            {
              v238 = GetLastError();
              v4 = v238;
              if ( v238 > 0 )
                v4 = (unsigned __int16)v238 | 0x80070000;
              v236 = dwBytes;
              if ( v4 >= 0 )
                v4 = -2147467259;
              LODWORD(v781) = v4;
            }
          }
          else
          {
            v235 = GetLastError();
            v4 = v235;
            if ( v235 > 0 )
              v4 = (unsigned __int16)v235 | 0x80070000;
            v236 = dwBytes;
            if ( v4 >= 0 )
              v4 = -2147467259;
            LODWORD(v781) = v4;
          }
          v786 = v234;
          if ( v4 == -805306333 )
          {
            v4 = -2147024774;
            goto LABEL_264;
          }
          v241 = v796;
          v240 = v234;
          v785 = v796;
          v243 = v92;
          v242 = (SIZE_T)v91;
          if ( v4 < 0 )
            goto LABEL_207;
          goto LABEL_274;
        }
LABEL_99:
        v4 = -1073741789;
        LODWORD(v781) = -1073741789;
        goto LABEL_12;
      }
    }
    if ( v4 < 0 )
      goto LABEL_12;
    goto LABEL_102;
  }
  v800 = 0LL;
  v4 = -2147024882;
LABEL_3:
  v5 = (int)v791;
LABEL_4:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v800);
  if ( v4 >= 0 && v5 == 4 )
    v1 = *v819;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v819);
  LOBYTE(v6) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::GetImpl'::`2'::impl,
    v6);
  return (unsigned int)(v1 - 3) > 2;
}
