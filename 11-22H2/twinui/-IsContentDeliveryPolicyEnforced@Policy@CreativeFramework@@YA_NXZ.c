/*
 * XREFs of ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x18041FF88
 * Callers:
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1803A85CC (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 * Callees:
 *     RtlULongLongAdd @ 0x18004DDB8 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x18004DDDC (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x18004DDFC (StringCchLengthW.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x18008B600 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x180091C68 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180092F84 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18009C8BF (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180426CE0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@detai.c)
 */

bool __fastcall CreativeFramework::Policy::IsContentDeliveryPolicyEnforced(CreativeFramework::Policy *this)
{
  SIZE_T v1; // r14
  void *v2; // rbx
  int v3; // r15d
  int v4; // ebx
  __int64 v5; // rdx
  void *v7; // r12
  void *v8; // r13
  HANDLE ProcessHeap; // rax
  _OWORD *v10; // rax
  HANDLE v11; // rax
  _QWORD *v12; // rax
  void *v13; // r11
  int v14; // eax
  unsigned int v15; // r9d
  void *v16; // r11
  int v17; // eax
  unsigned int v18; // r9d
  int v19; // r10d
  int v20; // eax
  unsigned int v21; // r9d
  int v22; // r10d
  int v23; // eax
  size_t v24; // rdx
  int v25; // r10d
  int v26; // eax
  unsigned int v27; // r9d
  int v28; // eax
  unsigned int v29; // r9d
  int v30; // r10d
  int v31; // eax
  int v32; // r10d
  unsigned int v33; // esi
  HANDLE v34; // rax
  void *v35; // rax
  void *v36; // rsi
  int v37; // r10d
  _DWORD *v38; // rax
  int v39; // r11d
  int v40; // eax
  int v41; // r11d
  int *v42; // rax
  int v43; // r9d
  unsigned int v44; // r11d
  unsigned int v45; // r10d
  int v46; // eax
  int v47; // r11d
  int *v48; // r10
  unsigned __int64 v49; // r10
  unsigned int v50; // r11d
  unsigned int v51; // r9d
  unsigned int *v52; // r10
  int v53; // eax
  size_t v54; // rdx
  int v55; // r11d
  int *v56; // r9
  unsigned __int64 v57; // r9
  unsigned int v58; // r11d
  _DWORD *v59; // r9
  _QWORD *v60; // rax
  SIZE_T v61; // rcx
  unsigned int v62; // r11d
  int v63; // eax
  int *v64; // r9
  unsigned __int64 v65; // r9
  _DWORD *v66; // r9
  __int64 v67; // r10
  void *v68; // rcx
  int v69; // eax
  int v70; // r11d
  int *v71; // r9
  unsigned __int64 v72; // r9
  unsigned int v73; // r11d
  _DWORD *v74; // r9
  _DWORD *v75; // rax
  unsigned int v76; // r11d
  int *v77; // r9
  unsigned __int64 v78; // r9
  unsigned int v79; // r11d
  unsigned int *v80; // r9
  _DWORD *v81; // rax
  unsigned int v82; // ecx
  unsigned int v83; // r9d
  unsigned int v84; // r11d
  unsigned int v85; // r11d
  unsigned int v86; // r11d
  unsigned int v87; // r11d
  int v88; // r9d
  int v89; // r9d
  unsigned int v90; // r10d
  int v91; // r15d
  unsigned int v92; // ecx
  unsigned int v93; // esi
  HANDLE v94; // rax
  size_t v95; // r9
  void *v96; // r9
  size_t v97; // rcx
  char *v98; // r9
  void *v99; // r10
  HANDLE v100; // rax
  unsigned __int8 *v101; // r15
  unsigned __int8 v102; // al
  unsigned __int64 v103; // rcx
  int v104; // r11d
  unsigned __int8 *v105; // r9
  unsigned int v106; // r10d
  int v107; // r8d
  int v108; // r11d
  char v109; // bl
  int v110; // ecx
  _BYTE *v111; // rdx
  unsigned int v112; // r11d
  int v113; // r15d
  unsigned int v114; // ecx
  unsigned int v115; // edi
  char v116; // r14
  unsigned __int8 *v117; // r12
  size_t v118; // rdi
  _BYTE *v119; // r13
  int v120; // r15d
  int v121; // r14d
  int v122; // esi
  int v123; // r9d
  int v124; // r8d
  int v125; // ecx
  int v126; // r9d
  int v127; // r8d
  int v128; // r11d
  int v129; // r10d
  int v130; // edx
  int v131; // r10d
  int v132; // r11d
  int v133; // r10d
  int v134; // r11d
  unsigned int v135; // r10d
  int v136; // r11d
  int v137; // r10d
  int v138; // r11d
  int v139; // r10d
  int v140; // r11d
  int v141; // r10d
  unsigned int v142; // r11d
  unsigned int v143; // r10d
  int v144; // r11d
  int v145; // r10d
  int v146; // r11d
  int v147; // r10d
  int v148; // r11d
  int v149; // r10d
  int v150; // r11d
  int v151; // r10d
  unsigned int v152; // r11d
  int v153; // r10d
  unsigned int v154; // ecx
  int v155; // r10d
  int v156; // r11d
  int v157; // r10d
  int v158; // r11d
  int v159; // r10d
  int v160; // r11d
  int v161; // r10d
  int v162; // r11d
  HANDLE v163; // rax
  _DWORD *v164; // rax
  int v165; // r15d
  HANDLE v166; // rax
  LPVOID v167; // rdx
  void *v168; // rax
  _QWORD *v169; // rax
  void *v170; // rcx
  _QWORD *v171; // r15
  HANDLE v172; // rax
  LPVOID v173; // rax
  _OWORD *v174; // rcx
  HANDLE v175; // rax
  LPVOID v176; // rax
  _QWORD *v177; // rax
  HANDLE v178; // rax
  HANDLE v179; // rax
  HANDLE v180; // rax
  HANDLE v181; // rax
  void *v182; // rdx
  HANDLE v183; // rax
  _QWORD *v184; // rax
  HANDLE v185; // rax
  HANDLE v186; // rax
  HANDLE v187; // rax
  HANDLE v188; // rax
  _DWORD *v189; // r10
  _DWORD *v190; // r9
  int v191; // eax
  int v192; // edx
  int v193; // r11d
  int v194; // r15d
  __int64 v195; // r10
  int v196; // r11d
  __int64 v197; // r10
  unsigned int v198; // esi
  HANDLE v199; // rax
  _DWORD *v200; // rax
  HANDLE v201; // rax
  _QWORD *v202; // rax
  HANDLE v203; // rax
  HANDLE v204; // rax
  HANDLE v205; // rax
  HANDLE v206; // rax
  HANDLE v207; // rax
  HANDLE v208; // rax
  _QWORD *v209; // rax
  HANDLE v210; // rax
  HANDLE v211; // rax
  HANDLE v212; // rax
  HANDLE v213; // rax
  HANDLE v214; // rax
  int v215; // eax
  const void **v216; // r9
  SIZE_T v217; // rcx
  _DWORD *v218; // r9
  LPVOID v219; // rcx
  __int64 v220; // r9
  SIZE_T v221; // r10
  void *v222; // r11
  _DWORD *v223; // r9
  LPVOID v224; // rcx
  __int64 v225; // r9
  SIZE_T v226; // r10
  void *v227; // r11
  int v228; // eax
  HANDLE v229; // rax
  int v230; // eax
  int v231; // ecx
  void *v232; // r10
  void *v233; // r11
  unsigned int v234; // eax
  void *v235; // r10
  void *v236; // r11
  _DWORD *v237; // rcx
  _DWORD *v238; // rcx
  int v239; // ecx
  void *v240; // r10
  _DWORD *v241; // r11
  unsigned int v242; // eax
  _DWORD *v243; // r15
  unsigned int v244; // esi
  HANDLE v245; // rax
  _DWORD *v246; // rax
  _DWORD *v247; // rsi
  int v248; // r12d
  signed int v249; // eax
  FARPROC v250; // rax
  signed int v251; // eax
  int v252; // eax
  _DWORD *v253; // r10
  _DWORD *v254; // r11
  void *v255; // r8
  LPVOID v256; // rcx
  unsigned __int8 *v257; // rdx
  _DWORD *v258; // rax
  int v259; // eax
  int v260; // r15d
  void *v261; // r10
  void *v262; // r11
  _DWORD *v263; // rcx
  void *v264; // r10
  void *v265; // r11
  void *v266; // r10
  void *v267; // r11
  void *v268; // r10
  void *v269; // r11
  void *v270; // r10
  void *v271; // r11
  HANDLE v272; // rax
  SIZE_T v273; // r8
  _DWORD *v274; // rcx
  void *v275; // rdx
  HANDLE v276; // rax
  void *v277; // rcx
  void *v278; // rax
  HANDLE v279; // rax
  void *v280; // rcx
  size_t v281; // rax
  unsigned int v282; // r15d
  HANDLE v283; // rax
  void *v284; // rcx
  SIZE_T v285; // rax
  HANDLE v286; // rax
  HANDLE v287; // rax
  HANDLE v288; // rax
  HANDLE v289; // rax
  unsigned int *v290; // rax
  unsigned int *v291; // r10
  _QWORD *v292; // rsi
  void *v293; // r15
  HANDLE v294; // rax
  void *v295; // r15
  HANDLE v296; // rax
  void *v297; // r15
  HANDLE v298; // rax
  HANDLE v299; // rax
  char v300; // r15
  _DWORD *v301; // rax
  unsigned __int64 v302; // rdx
  SIZE_T v303; // r8
  _DWORD *v304; // rcx
  unsigned __int8 *v305; // rbx
  int v306; // ecx
  int v307; // ecx
  int v308; // r15d
  unsigned int v309; // r15d
  int v310; // ecx
  _BYTE *v311; // r8
  unsigned int v312; // edi
  unsigned int v313; // eax
  int v314; // r9d
  _DWORD *v315; // r11
  char v316; // r10
  unsigned int v317; // r10d
  int v318; // r11d
  _BYTE *v319; // r13
  int v320; // ebx
  unsigned __int8 *v321; // r12
  int v322; // r14d
  size_t v323; // rdx
  unsigned int v324; // esi
  int v325; // r9d
  int v326; // r8d
  int v327; // eax
  int v328; // r9d
  int v329; // r15d
  int v330; // r8d
  int v331; // r10d
  int v332; // r15d
  unsigned int v333; // r10d
  int v334; // r15d
  int v335; // r10d
  unsigned int v336; // r15d
  int v337; // r10d
  int v338; // r15d
  int v339; // r10d
  unsigned int v340; // r15d
  int v341; // r10d
  int v342; // r15d
  unsigned int v343; // r10d
  int v344; // r15d
  int v345; // r10d
  int v346; // r15d
  int v347; // r10d
  int v348; // r15d
  int v349; // r10d
  int v350; // r15d
  int v351; // r10d
  unsigned int v352; // r15d
  int v353; // r10d
  int v354; // ecx
  int v355; // eax
  int v356; // r10d
  int v357; // ecx
  int v358; // r15d
  int v359; // r15d
  int v360; // r10d
  int v361; // r15d
  int v362; // r10d
  int v363; // r15d
  int v364; // r10d
  SIZE_T i; // rax
  int v366; // r15d
  void *v367; // r9
  void *v368; // r11
  void *v369; // r10
  void *v370; // r10
  char *v371; // r11
  void *v372; // r11
  void *v373; // r10
  void *v374; // r10
  void *v375; // r11
  _DWORD *v376; // rcx
  _DWORD *v377; // rax
  void *v378; // r10
  int *v379; // r10
  unsigned __int64 v380; // r10
  void *v381; // r11
  SIZE_T v382; // rdx
  SIZE_T v383; // r8
  unsigned int v384; // edx
  HANDLE v385; // rax
  void *v386; // rcx
  int v387; // r9d
  __int64 v388; // r11
  int *v389; // rax
  _DWORD *v390; // rcx
  unsigned int v391; // r10d
  int v392; // r9d
  int v393; // r9d
  __int64 v394; // r11
  size_t *v395; // rax
  _DWORD *v396; // rcx
  unsigned int v397; // r10d
  int v398; // r9d
  int v399; // r9d
  __int64 v400; // r11
  _DWORD *v401; // rax
  _DWORD *v402; // rcx
  unsigned int v403; // r10d
  int v404; // r9d
  int v405; // r9d
  __int64 v406; // r11
  size_t v407; // rax
  _DWORD *v408; // rcx
  unsigned int v409; // r10d
  int v410; // r9d
  int v411; // r9d
  int v412; // r11d
  _DWORD *v413; // rax
  _DWORD *v414; // rcx
  int v415; // r11d
  int v416; // eax
  int v417; // r11d
  int *v418; // rax
  void *v419; // rsi
  HANDLE v420; // rax
  void *v421; // rsi
  HANDLE v422; // rax
  HANDLE v423; // rax
  HANDLE v424; // rax
  void *v425; // r12
  void *v426; // r13
  HANDLE v427; // rax
  _OWORD *v428; // rax
  HANDLE v429; // rax
  _QWORD *v430; // rax
  int v431; // eax
  void *v432; // r9
  int v433; // eax
  int v434; // r11d
  int v435; // eax
  int v436; // r11d
  int v437; // eax
  int v438; // r11d
  unsigned int v439; // esi
  HANDLE v440; // rax
  _DWORD *v441; // rax
  unsigned int v442; // r10d
  int v443; // r11d
  _DWORD *v444; // rax
  int v445; // eax
  int *v446; // r10
  unsigned __int64 v447; // r10
  unsigned int v448; // r9d
  unsigned int *v449; // r10
  unsigned int v450; // r11d
  int v451; // r9d
  int *v452; // r10
  unsigned __int64 v453; // r10
  unsigned int v454; // r9d
  _DWORD *v455; // r10
  int v456; // r9d
  int *v457; // r10
  unsigned __int64 v458; // r10
  unsigned int v459; // r9d
  _DWORD *v460; // r10
  _QWORD *v461; // rax
  size_t v462; // rcx
  unsigned int v463; // ecx
  unsigned int v464; // r9d
  int v465; // esi
  unsigned int v466; // r9d
  unsigned int v467; // ecx
  unsigned int v468; // esi
  HANDLE v469; // rax
  _DWORD *v470; // rax
  int v471; // eax
  size_t v472; // r9
  void *v473; // rcx
  int v474; // eax
  size_t v475; // r9
  HANDLE v476; // rax
  int v477; // esi
  unsigned __int8 *v478; // rsi
  unsigned __int8 v479; // al
  unsigned __int64 v480; // rcx
  int v481; // r11d
  size_t v482; // rcx
  unsigned __int8 *v483; // r8
  unsigned int v484; // r10d
  unsigned int v485; // edx
  unsigned int v486; // ecx
  int v487; // r11d
  char v488; // di
  int v489; // r9d
  _BYTE *v490; // rsi
  unsigned int v491; // r11d
  unsigned int v492; // r9d
  unsigned int v493; // ecx
  int v494; // ebx
  char v495; // r14
  size_t v496; // rsi
  _BYTE *v497; // r13
  int v498; // r15d
  unsigned __int8 *v499; // r12
  SIZE_T v500; // rdi
  int v501; // r14d
  int v502; // esi
  int v503; // r9d
  int v504; // r8d
  int v505; // ecx
  int v506; // r9d
  int v507; // r8d
  int v508; // r11d
  int v509; // r10d
  int v510; // r11d
  int v511; // r10d
  int v512; // r11d
  unsigned int v513; // r10d
  int v514; // r11d
  int v515; // r10d
  int v516; // r11d
  int v517; // r10d
  unsigned int v518; // r11d
  int v519; // r10d
  unsigned int v520; // r11d
  unsigned int v521; // r10d
  int v522; // r11d
  int v523; // r10d
  int v524; // r11d
  int v525; // r10d
  int v526; // r11d
  int v527; // r10d
  int v528; // r11d
  int v529; // r10d
  unsigned int v530; // r11d
  int v531; // r10d
  unsigned int v532; // r11d
  int v533; // r10d
  int v534; // r11d
  int v535; // r10d
  int v536; // r11d
  int v537; // r10d
  int v538; // r11d
  int v539; // r10d
  int v540; // r11d
  void *v541; // rbx
  HANDLE v542; // rax
  _QWORD *v543; // rsi
  int v544; // esi
  void *v545; // rax
  HANDLE v546; // rax
  void *v547; // rax
  HANDLE v548; // rax
  _OWORD *v549; // rax
  HANDLE v550; // rax
  LPVOID v551; // rax
  _QWORD *v552; // rax
  HANDLE v553; // rax
  HANDLE v554; // rax
  HANDLE v555; // rax
  HANDLE v556; // rax
  LPVOID v557; // rdx
  HANDLE v558; // rax
  _QWORD *v559; // rax
  HANDLE v560; // rax
  HANDLE v561; // rax
  HANDLE v562; // rax
  HANDLE v563; // rax
  int *v564; // r9
  int v565; // edx
  int v566; // esi
  int v567; // r10d
  __int64 v568; // r9
  int v569; // r10d
  __int64 v570; // r9
  unsigned int v571; // ebx
  HANDLE v572; // rax
  _DWORD *v573; // rax
  HANDLE v574; // rax
  _QWORD *v575; // rbx
  void *v576; // rdi
  HANDLE v577; // rax
  void *v578; // rdi
  HANDLE v579; // rax
  void *v580; // rdi
  HANDLE v581; // rax
  HANDLE v582; // rax
  void *v583; // rbx
  HANDLE v584; // rax
  void *v585; // rbx
  HANDLE v586; // rax
  _QWORD *v587; // rbx
  void *v588; // rdi
  HANDLE v589; // rax
  void *v590; // rdi
  HANDLE v591; // rax
  void *v592; // rdi
  HANDLE v593; // rax
  HANDLE v594; // rax
  void *v595; // rbx
  HANDLE v596; // rax
  _DWORD *v597; // rbx
  _DWORD *v598; // rcx
  int *v599; // rax
  __int64 v600; // r10
  unsigned int v601; // r9d
  int v602; // r11d
  void *v603; // rsi
  HANDLE v604; // rax
  void *v605; // rbx
  HANDLE v606; // rax
  HANDLE v607; // rax
  HANDLE v608; // rax
  int v609; // eax
  const void **v610; // r9
  void *v611; // rcx
  _DWORD *v612; // r9
  LPVOID v613; // rcx
  int v614; // eax
  __int64 v615; // r9
  void *v616; // r10
  _DWORD *v617; // r9
  LPVOID v618; // rcx
  int v619; // eax
  __int64 v620; // r9
  void *v621; // r10
  HANDLE v622; // rax
  int v623; // eax
  int v624; // ecx
  void *v625; // r9
  void *v626; // r11
  unsigned int v627; // eax
  void *v628; // r9
  void *v629; // r11
  _DWORD *v630; // rcx
  int v631; // r11d
  _DWORD *v632; // rcx
  int v633; // r11d
  int v634; // ecx
  int v635; // r11d
  unsigned __int8 *v636; // r9
  void *v637; // r10
  void *v638; // rsi
  unsigned int v639; // ebx
  HANDLE v640; // rax
  _DWORD *v641; // rax
  _DWORD *v642; // rbx
  signed int v643; // eax
  unsigned int v644; // r8d
  FARPROC ProcAddress; // rax
  signed int LastError; // eax
  int v647; // eax
  _DWORD *v648; // r9
  void *v649; // r10
  void *v650; // rax
  _DWORD *v651; // r11
  void *v652; // rcx
  unsigned __int8 *v653; // rdx
  int v654; // eax
  int v655; // esi
  void *v656; // r11
  void *v657; // r9
  void *v658; // r10
  int v659; // eax
  unsigned __int8 *v660; // r8
  void *v661; // r9
  void *v662; // r11
  void *v663; // r10
  int v664; // eax
  unsigned __int8 *v665; // r8
  void *v666; // r9
  void *v667; // r10
  int v668; // eax
  void *v669; // r9
  void *v670; // r11
  void *v671; // r10
  int v672; // eax
  void *v673; // r9
  void *v674; // r10
  int v675; // eax
  int v676; // eax
  HANDLE v677; // rax
  _DWORD *v678; // rdx
  void *v679; // rax
  void *v680; // rcx
  unsigned __int8 *v681; // r11
  HANDLE v682; // rax
  void *v683; // rcx
  HANDLE v684; // rax
  void *v685; // rcx
  SIZE_T v686; // rax
  unsigned int v687; // esi
  HANDLE v688; // rax
  void *v689; // rcx
  _QWORD *v690; // rax
  HANDLE v691; // rax
  HANDLE v692; // rax
  HANDLE v693; // rax
  HANDLE v694; // rax
  unsigned int *v695; // rcx
  unsigned int *v696; // r9
  _QWORD *v697; // rbx
  void *v698; // rsi
  HANDLE v699; // rax
  void *v700; // rsi
  HANDLE v701; // rax
  void *v702; // rsi
  HANDLE v703; // rax
  HANDLE v704; // rax
  char v705; // si
  DirectUI *v706; // rax
  DirectUI *v707; // r10
  size_t v708; // r9
  void *v709; // r11
  unsigned __int8 v710; // dl
  SIZE_T v711; // rcx
  int v712; // r10d
  int v713; // r15d
  unsigned __int8 *v714; // rdi
  int v715; // ecx
  unsigned int v716; // ecx
  int v717; // esi
  int v718; // ecx
  unsigned int v719; // esi
  int v720; // ecx
  unsigned int v721; // edx
  int v722; // r9d
  unsigned int v723; // r8d
  _BYTE *v724; // rax
  char v725; // r11
  int v726; // ebx
  _BYTE *v727; // r12
  int v728; // edx
  unsigned __int8 *v729; // r15
  int v730; // r11d
  unsigned int v731; // r13d
  int v732; // r10d
  int v733; // r9d
  int v734; // eax
  int v735; // r10d
  int v736; // esi
  int v737; // r9d
  int v738; // r8d
  int v739; // esi
  unsigned int v740; // r8d
  int v741; // esi
  int v742; // r8d
  unsigned int v743; // esi
  int v744; // r8d
  int v745; // esi
  int v746; // r8d
  unsigned int v747; // esi
  int v748; // r8d
  int v749; // esi
  unsigned int v750; // edx
  int v751; // esi
  int v752; // edx
  int v753; // esi
  int v754; // edx
  unsigned int v755; // esi
  int v756; // edx
  int v757; // esi
  int v758; // edx
  unsigned int v759; // esi
  int v760; // eax
  int v761; // edx
  int v762; // ecx
  int v763; // esi
  int v764; // esi
  int v765; // edx
  int v766; // esi
  int v767; // edx
  int v768; // esi
  int v769; // edx
  unsigned __int64 v770; // rax
  void *v771; // rdi
  int v772; // esi
  void *v773; // r10
  void *v774; // r9
  void *v775; // r9
  char *v776; // r10
  void *v777; // r11
  void *v778; // r10
  void *v779; // r9
  void *v780; // r11
  int v781; // eax
  void *v782; // r11
  void *v783; // rcx
  void *v784; // r9
  void *v785; // r10
  size_t v786; // r11
  LPVOID v787; // rcx
  _DWORD *v788; // r11
  void *v789; // rdi
  unsigned __int8 *v790; // r9
  int *v791; // rcx
  void *v792; // r10
  void *v793; // r11
  size_t v794; // rax
  HANDLE v795; // rax
  SIZE_T v796; // rdi
  __int64 v797; // [rsp+38h] [rbp-D0h] BYREF
  SIZE_T v798; // [rsp+40h] [rbp-C8h] BYREF
  _DWORD *v799; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID v800; // [rsp+50h] [rbp-B8h]
  void *v801; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID v802; // [rsp+60h] [rbp-A8h]
  LPVOID v803; // [rsp+68h] [rbp-A0h]
  LPVOID lpMem; // [rsp+70h] [rbp-98h]
  SIZE_T dwBytes; // [rsp+78h] [rbp-90h] BYREF
  SIZE_T v806; // [rsp+80h] [rbp-88h] BYREF
  size_t v807; // [rsp+88h] [rbp-80h] BYREF
  SIZE_T v808; // [rsp+90h] [rbp-78h] BYREF
  LPVOID v809; // [rsp+98h] [rbp-70h]
  LPVOID v810; // [rsp+A0h] [rbp-68h] BYREF
  unsigned __int8 v811; // [rsp+A8h] [rbp-60h]
  SIZE_T v812; // [rsp+B0h] [rbp-58h]
  SIZE_T v813; // [rsp+B8h] [rbp-50h] BYREF
  void *v814; // [rsp+C0h] [rbp-48h] BYREF
  unsigned int v815; // [rsp+C8h] [rbp-40h] BYREF
  LPVOID v816; // [rsp+D0h] [rbp-38h]
  void *v817; // [rsp+D8h] [rbp-30h]
  size_t pcchLength; // [rsp+E0h] [rbp-28h] BYREF
  void *v819; // [rsp+E8h] [rbp-20h] BYREF
  size_t v820; // [rsp+F0h] [rbp-18h] BYREF
  void *v821; // [rsp+F8h] [rbp-10h] BYREF
  size_t Size; // [rsp+100h] [rbp-8h] BYREF
  void *Src; // [rsp+108h] [rbp+0h]
  LPVOID v824; // [rsp+110h] [rbp+8h]
  SIZE_T v825; // [rsp+118h] [rbp+10h] BYREF
  void *v826; // [rsp+120h] [rbp+18h] BYREF
  size_t v827; // [rsp+128h] [rbp+20h] BYREF
  void *v828; // [rsp+130h] [rbp+28h]
  unsigned int v829; // [rsp+138h] [rbp+30h]
  SIZE_T v830; // [rsp+140h] [rbp+38h]
  void *v831; // [rsp+148h] [rbp+40h] BYREF
  unsigned int v832; // [rsp+150h] [rbp+48h] BYREF
  int v833; // [rsp+154h] [rbp+4Ch]
  unsigned int v834; // [rsp+158h] [rbp+50h] BYREF
  LPVOID v835[2]; // [rsp+160h] [rbp+58h]
  unsigned int v836; // [rsp+170h] [rbp+68h] BYREF
  unsigned int v837; // [rsp+174h] [rbp+6Ch] BYREF
  LPVOID v838[2]; // [rsp+178h] [rbp+70h]
  unsigned int v839; // [rsp+188h] [rbp+80h] BYREF
  unsigned int v840; // [rsp+18Ch] [rbp+84h] BYREF
  int v841; // [rsp+190h] [rbp+88h]
  _DWORD *v842; // [rsp+198h] [rbp+90h] BYREF
  void *v843; // [rsp+1A0h] [rbp+98h]
  unsigned int v844; // [rsp+1ACh] [rbp+A4h]
  HMODULE phModule; // [rsp+1C0h] [rbp+B8h] BYREF
  HMODULE hModule; // [rsp+1C8h] [rbp+C0h] BYREF
  _QWORD v847[2]; // [rsp+1D8h] [rbp+D0h] BYREF
  int v848; // [rsp+1E8h] [rbp+E0h]
  unsigned int v849; // [rsp+1ECh] [rbp+E4h]
  int v850; // [rsp+1F0h] [rbp+E8h]
  _QWORD v851[2]; // [rsp+1F8h] [rbp+F0h] BYREF
  int v852; // [rsp+208h] [rbp+100h]
  int v853; // [rsp+20Ch] [rbp+104h]
  int v854; // [rsp+210h] [rbp+108h]
  __int64 v855; // [rsp+228h] [rbp+120h]
  __int64 v856; // [rsp+230h] [rbp+128h]
  __int64 v857; // [rsp+240h] [rbp+138h]
  __int64 v858; // [rsp+248h] [rbp+140h]
  LPVOID v859; // [rsp+258h] [rbp+150h] BYREF
  LPVOID v860; // [rsp+260h] [rbp+158h]
  unsigned __int8 *v861; // [rsp+268h] [rbp+160h]

  LODWORD(v1) = 0;
  v842 = 0LL;
  v841 = 0;
  v821 = 0LL;
  v815 = 0;
  v843 = LocalAlloc(0x40u, 4uLL);
  v2 = v843;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v821);
  if ( v2 )
  {
    v821 = v2;
    *(_OWORD *)v835 = 0LL;
    v7 = 0LL;
    Src = 0LL;
    v8 = 0LL;
    ProcessHeap = GetProcessHeap();
    v10 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v833 = -1;
    v829 = 56;
    v3 = -1073741801;
    if ( !v10 )
      goto LABEL_235;
    v7 = v10;
    *v10 = xmmword_18054AC80[0];
    v10[1] = *((_OWORD *)&_ImageBase + 346825);
    v10[2] = *((_OWORD *)&_ImageBase + 346826);
    v10[3] = *((_OWORD *)&_ImageBase + 346827);
    v10[4] = *((_OWORD *)&_ImageBase + 346828);
    v10[5] = *((_OWORD *)&_ImageBase + 346829);
    v10[6] = *((_OWORD *)&_ImageBase + 346830);
    v10[7] = *((_OWORD *)&_ImageBase + 346831);
    v10[8] = xmmword_18054AC80[8];
    v10[9] = xmmword_18054AC80[9];
    v11 = GetProcessHeap();
    v12 = HeapAlloc(v11, 8u, 8uLL);
    if ( !v12 )
      goto LABEL_235;
    *v12 = qword_18054AC70;
    v825 = __rdtsc();
    LODWORD(dwBytes) = 0;
    LODWORD(v798) = RtlUIntAdd(4u, 4, (int *)&v797);
    v3 = v798;
    if ( (v798 & 0x80000000) != 0LL )
    {
      v8 = v13;
      goto LABEL_500;
    }
    v14 = RtlUIntAdd(0, v797, (int *)&dwBytes);
    v3 = v14 | 0x10000000;
    v8 = v16;
    LODWORD(v798) = v14 | 0x10000000;
    if ( v14 < 0 )
      goto LABEL_500;
    LODWORD(v798) = RtlUIntAdd(v15, 160, (int *)&v797);
    v3 = v798;
    if ( (v798 & 0x80000000) != 0LL )
      goto LABEL_500;
    v17 = RtlUIntAdd(dwBytes, v797, (int *)&dwBytes);
    v3 = v19 | v17;
    LODWORD(v798) = v19 | v17;
    if ( (v19 | v17) < 0 )
      goto LABEL_500;
    LODWORD(v798) = RtlUIntAdd(v18, v18 + 4, (int *)&v797);
    v3 = v798;
    if ( (v798 & 0x80000000) != 0LL )
      goto LABEL_500;
    v20 = RtlUIntAdd(dwBytes, v797, (int *)&dwBytes);
    v3 = v22 | v20;
    LODWORD(v798) = v22 | v20;
    if ( (v22 | v20) < 0 )
      goto LABEL_500;
    LODWORD(v798) = RtlUIntAdd(v21, v21 + 4, (int *)&v797);
    v3 = v798;
    if ( (v798 & 0x80000000) != 0LL )
      goto LABEL_500;
    v23 = RtlUIntAdd(dwBytes, v797, (int *)&dwBytes);
    v3 = v25 | v23;
    LODWORD(v798) = v25 | v23;
    if ( (v25 | v23) < 0 )
      goto LABEL_500;
    if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v24, &pcchLength) < 0 )
    {
LABEL_79:
      v3 = -1073741762;
      goto LABEL_235;
    }
    v3 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (int *)&v814);
    LODWORD(v798) = v3;
    if ( v3 < 0 )
      goto LABEL_500;
    v26 = RtlUIntAdd(dwBytes, (int)v814, (int *)&dwBytes);
    v3 = v26 | 0x10000000;
    LODWORD(v798) = v26 | 0x10000000;
    if ( v26 < 0 )
      goto LABEL_500;
    LODWORD(v798) = RtlUIntAdd(v27, v27, (int *)&v797);
    v3 = v798;
    if ( (v798 & 0x80000000) != 0LL )
      goto LABEL_500;
    v28 = RtlUIntAdd(dwBytes, v797, (int *)&dwBytes);
    v3 = v30 | v28;
    LODWORD(v798) = v30 | v28;
    if ( (v30 | v28) < 0 )
      goto LABEL_500;
    LODWORD(v798) = RtlUIntAdd(v29, v29, (int *)&v797);
    v3 = v798;
    if ( (v798 & 0x80000000) != 0LL )
      goto LABEL_500;
    v31 = RtlUIntAdd(dwBytes, v797, (int *)&dwBytes);
    v3 = v32 | v31;
    LODWORD(v798) = v32 | v31;
    if ( (v32 | v31) < 0 )
      goto LABEL_500;
    HIDWORD(Size) = dwBytes;
    v33 = dwBytes;
    v34 = GetProcessHeap();
    v35 = HeapAlloc(v34, 8u, v33);
    if ( !v35 )
    {
      v3 = -1073741801;
LABEL_235:
      LODWORD(v798) = v3;
      goto LABEL_500;
    }
    Src = v35;
    LODWORD(Size) = 0;
    v809 = v843;
    v812 = (SIZE_T)v7;
    v36 = v843;
    v859 = v35;
    lpMem = v35;
    v810 = v8;
    LODWORD(v808) = 8;
    LODWORD(v798) = RtlULongLongAdd((unsigned __int64)v35, 4LL, (__int64 *)&v819);
    v3 = v798;
    if ( (v798 & 0x80000000) != 0LL )
    {
LABEL_500:
      Size = 0LL;
      v419 = Src;
      if ( Src )
      {
        v420 = GetProcessHeap();
        HeapFree(v420, 0, v419);
        Src = 0LL;
      }
      v835[0] = 0LL;
      v421 = v835[1];
      if ( v835[1] )
      {
        v422 = GetProcessHeap();
        HeapFree(v422, 0, v421);
        v835[1] = 0LL;
      }
      if ( v7 )
      {
        v423 = GetProcessHeap();
        HeapFree(v423, 0, v7);
      }
      if ( v8 )
      {
        v424 = GetProcessHeap();
        HeapFree(v424, 0, v8);
      }
      if ( v3 < 0 )
        goto LABEL_3;
      if ( !v815 )
      {
LABEL_673:
        v4 = v841;
        v842 = v843;
        v821 = 0LL;
        goto LABEL_4;
      }
      v828 = 0LL;
      *(_OWORD *)v838 = 0LL;
      v425 = 0LL;
      v426 = 0LL;
      v427 = GetProcessHeap();
      v428 = HeapAlloc(v427, 8u, 0xA0uLL);
      if ( !v428 )
        goto LABEL_665;
      v425 = v428;
      *v428 = xmmword_18054AC80[0];
      v428[1] = xmmword_18054AC80[1];
      v428[2] = xmmword_18054AC80[2];
      v428[3] = xmmword_18054AC80[3];
      v428[4] = xmmword_18054AC80[4];
      v428[5] = xmmword_18054AC80[5];
      v428[6] = xmmword_18054AC80[6];
      v428[7] = xmmword_18054AC80[7];
      v428[8] = xmmword_18054AC80[8];
      v428[9] = xmmword_18054AC80[9];
      v429 = GetProcessHeap();
      v430 = HeapAlloc(v429, 8u, 8uLL);
      if ( !v430 )
        goto LABEL_665;
      *v430 = qword_18054AC70;
      v820 = __rdtsc();
      LODWORD(dwBytes) = 0;
      v431 = RtlUIntAdd(4u, 4, (int *)&v801);
      v426 = v432;
      if ( v431 < 0 )
        goto LABEL_665;
      if ( (int)RtlUIntAdd(0, (int)v801, (int *)&dwBytes) < 0 )
        goto LABEL_665;
      if ( (int)RtlUIntAdd(4u, 160, (int *)&v801) < 0 )
        goto LABEL_665;
      v433 = RtlUIntAdd(dwBytes, (int)v801, (int *)&dwBytes);
      if ( (v434 | v433) < 0 )
        goto LABEL_665;
      if ( (int)RtlUIntAdd(4u, 8, (int *)&v801) < 0 )
        goto LABEL_665;
      v435 = RtlUIntAdd(dwBytes, (int)v801, (int *)&dwBytes);
      if ( (v436 | v435) < 0 )
        goto LABEL_665;
      if ( (int)RtlUIntAdd(4u, 8, (int *)&v801) < 0 )
        goto LABEL_665;
      v437 = RtlUIntAdd(dwBytes, (int)v801, (int *)&dwBytes);
      if ( (v438 | v437) < 0 )
        goto LABEL_665;
      HIDWORD(v827) = dwBytes;
      v439 = dwBytes;
      v440 = GetProcessHeap();
      v441 = HeapAlloc(v440, 8u, v439);
      if ( !v441 )
        goto LABEL_665;
      v828 = v441;
      LODWORD(v827) = 0;
      v821 = v441;
      v799 = v441;
      v812 = (SIZE_T)v426;
      v810 = v425;
      if ( (int)RtlULongLongAdd((unsigned __int64)v441, 4LL, (__int64 *)&v826) < 0
        || (char *)v821 + 8 > (char *)v828 + HIDWORD(v827) )
      {
        goto LABEL_665;
      }
      v444 = v826;
      *(_DWORD *)v821 = v442;
      *v444 = v442;
      v445 = v827 + 1;
      LODWORD(v827) = v827 + 1;
      if ( v828 )
      {
        v446 = (int *)v828;
        v813 = (SIZE_T)v828;
        v815 = 0;
        if ( v445 )
        {
          while ( (int)RtlUIntAdd(4u, *v446, (int *)&v801) >= 0
               && (int)RtlULongLongAdd(v447, (unsigned int)v801, (__int64 *)&v813) >= 0 )
          {
            v446 = (int *)v813;
            ++v815;
            v812 = (SIZE_T)v426;
            v810 = v425;
            if ( v815 >= v448 )
              goto LABEL_531;
          }
          goto LABEL_665;
        }
LABEL_531:
        if ( (int)RtlULongLongAdd((unsigned __int64)v446, 4LL, (__int64 *)&v826) < 0
          || (char *)v449 + v450 + 4 > (char *)v828 + HIDWORD(v827) )
        {
          goto LABEL_665;
        }
        *v449 = v450;
        memcpy_0(v826, v425, v450);
      }
      else if ( (int)RtlUIntAdd(v442, v443, (int *)&v801) < 0
             || (int)RtlUIntAdd(HIDWORD(v827), (int)v801, (int *)&v827 + 1) < 0 )
      {
        goto LABEL_665;
      }
      v451 = v827 + 1;
      LODWORD(v827) = v827 + 1;
      if ( !v426 )
        goto LABEL_665;
      if ( v828 )
      {
        v452 = (int *)v828;
        v813 = (SIZE_T)v828;
        v815 = 0;
        if ( v451 )
        {
          while ( (int)RtlUIntAdd(4u, *v452, (int *)&v801) >= 0
               && (int)RtlULongLongAdd(v453, (unsigned int)v801, (__int64 *)&v813) >= 0 )
          {
            v452 = (int *)v813;
            ++v815;
            v812 = (SIZE_T)v426;
            v810 = v425;
            if ( v815 >= v454 )
              goto LABEL_543;
          }
          goto LABEL_665;
        }
LABEL_543:
        if ( (int)RtlULongLongAdd((unsigned __int64)v452, 4LL, (__int64 *)&v826) < 0
          || v455 + 3 > (_DWORD *)((char *)v828 + HIDWORD(v827)) )
        {
          goto LABEL_665;
        }
        *v455 = 8;
        memcpy_0(v826, v426, 8uLL);
      }
      else if ( (int)RtlUIntAdd(4u, 8, (int *)&v801) < 0
             || (int)RtlUIntAdd(HIDWORD(v827), (int)v801, (int *)&v827 + 1) < 0 )
      {
        goto LABEL_665;
      }
      v456 = v827 + 1;
      LODWORD(v827) = v827 + 1;
      if ( v828 )
      {
        v457 = (int *)v828;
        v813 = (SIZE_T)v828;
        v815 = 0;
        if ( v456 )
        {
          while ( (int)RtlUIntAdd(4u, *v457, (int *)&v801) >= 0
               && (int)RtlULongLongAdd(v458, (unsigned int)v801, (__int64 *)&v813) >= 0 )
          {
            v457 = (int *)v813;
            ++v815;
            v812 = (SIZE_T)v426;
            v810 = v425;
            if ( v815 >= v459 )
              goto LABEL_554;
          }
          goto LABEL_665;
        }
LABEL_554:
        if ( (int)RtlULongLongAdd((unsigned __int64)v457, 4LL, (__int64 *)&v826) < 0
          || v460 + 3 > (_DWORD *)((char *)v828 + HIDWORD(v827)) )
        {
          goto LABEL_665;
        }
        v461 = v826;
        v462 = v820;
        *v460 = 8;
        *v461 = v462;
      }
      else if ( (int)RtlUIntAdd(4u, 8, (int *)&v801) < 0
             || (int)RtlUIntAdd(HIDWORD(v827), (int)v801, (int *)&v827 + 1) < 0 )
      {
        goto LABEL_665;
      }
      LODWORD(v827) = v827 + 1;
      if ( (int)RtlUIntAdd(4u, 4, (int *)&v801) < 0 )
        goto LABEL_665;
      v815 = (unsigned int)v801;
      if ( (int)RtlUIntAdd(v463, v463 + 4, (int *)&v801) < 0 || (int)RtlUIntAdd(v464, (int)v801, (int *)&v815) < 0 )
        goto LABEL_665;
      LODWORD(v817) = v815;
      v809 = 0LL;
      LODWORD(v797) = 0;
      v860 = 0LL;
      v800 = 0LL;
      LODWORD(v814) = 0;
      v803 = 0LL;
      LODWORD(dwBytes) = 0;
      v816 = 0LL;
      v824 = 0LL;
      v830 = __rdtsc();
      v832 = 8;
      v465 = RtlUIntAdd(8u, SHIDWORD(v827), (int *)&v832);
      if ( v465 >= 0 )
      {
        v467 = (v832 + 7) & 0xFFFFFFF8;
        if ( v467 < v832 )
          goto LABEL_665;
        v832 = (v832 + 7) & 0xFFFFFFF8;
        v468 = v467;
        v469 = GetProcessHeap();
        v470 = HeapAlloc(v469, 8u, v468);
        v831 = v470;
        if ( !v470 )
          goto LABEL_665;
        v821 = v470;
        *v470 = v827;
        v471 = RtlULongLongAdd((unsigned __int64)v470, 4LL, (__int64 *)&v821);
        v820 = v472;
        v465 = v471;
        v812 = (SIZE_T)v426;
        v810 = v425;
        if ( v471 < 0
          || (v473 = v821,
              *(_DWORD *)v821 = HIDWORD(v827),
              v474 = RtlULongLongAdd((unsigned __int64)v473, 4LL, (__int64 *)&v821),
              v820 = v475,
              v465 = v474,
              v812 = (SIZE_T)v426,
              v810 = v425,
              v474 < 0) )
        {
          v476 = GetProcessHeap();
          HeapFree(v476, 0, (LPVOID)v820);
          v466 = 0;
        }
        else
        {
          *(_QWORD *)(v832 + v475 - 8) = v830;
          memcpy_0(v821, v828, HIDWORD(v827));
          v466 = v832;
          v809 = v831;
          LODWORD(v797) = v832;
          v812 = (SIZE_T)v426;
          v810 = v425;
        }
      }
      v477 = v465 | 0x10000000;
      if ( v477 < 0 )
      {
LABEL_625:
        v541 = v809;
        goto LABEL_626;
      }
      v478 = (unsigned __int8 *)v809;
      lpMem = 0LL;
      if ( v809 )
      {
        pcchLength = v466;
        if ( !v466 || (v813 = v466 + 8LL, (v807 = (size_t)DirectUI::HAlloc((DirectUI *)v813)) == 0) )
        {
          v541 = v809;
          v477 = -805306367;
LABEL_627:
          v574 = GetProcessHeap();
          HeapFree(v574, 0, v541);
LABEL_628:
          v575 = v860;
          if ( v860 )
          {
            v576 = (void *)*((_QWORD *)v860 + 1);
            if ( v576 )
            {
              v577 = GetProcessHeap();
              HeapFree(v577, 0, v576);
              v575[1] = 0LL;
            }
            v578 = (void *)v575[3];
            if ( v578 )
            {
              v579 = GetProcessHeap();
              HeapFree(v579, 0, v578);
              v575[3] = 0LL;
            }
            v580 = (void *)v575[5];
            if ( v580 )
            {
              v581 = GetProcessHeap();
              HeapFree(v581, 0, v580);
              v575[5] = 0LL;
            }
            v582 = GetProcessHeap();
            HeapFree(v582, 0, v575);
          }
          v583 = v800;
          if ( v800 )
          {
            v584 = GetProcessHeap();
            HeapFree(v584, 0, v583);
          }
          v585 = v803;
          if ( v803 )
          {
            v586 = GetProcessHeap();
            HeapFree(v586, 0, v585);
          }
          v587 = v816;
          if ( v816 )
          {
            v588 = (void *)*((_QWORD *)v816 + 1);
            if ( v588 )
            {
              v589 = GetProcessHeap();
              HeapFree(v589, 0, v588);
              v587[1] = 0LL;
            }
            v590 = (void *)v587[3];
            if ( v590 )
            {
              v591 = GetProcessHeap();
              HeapFree(v591, 0, v590);
              v587[3] = 0LL;
            }
            v592 = (void *)v587[5];
            if ( v592 )
            {
              v593 = GetProcessHeap();
              HeapFree(v593, 0, v592);
              v587[5] = 0LL;
            }
            v594 = GetProcessHeap();
            HeapFree(v594, 0, v587);
          }
          v595 = v824;
          if ( v824 )
          {
            v596 = GetProcessHeap();
            HeapFree(v596, 0, v595);
          }
          if ( v477 >= 0 )
          {
            if ( LODWORD(v838[0]) )
            {
              v597 = v838[1];
              if ( v838[1] )
              {
                v825 = (SIZE_T)v838[1];
                if ( (int)RtlULongLongAdd((unsigned __int64)v838[1], 4LL, (__int64 *)&v825) >= 0 )
                {
                  v599 = (int *)v825;
                  if ( !*v597 )
                    v599 = 0LL;
                  if ( *v597 == 4 && *v599 >= 0 && v597 && LODWORD(v838[0]) > 1 )
                  {
                    v799 = v597;
                    v600 = 4LL;
                    while ( (int)RtlULongLongAdd((unsigned __int64)v598, v600, (__int64 *)&v799) >= 0
                         && (int)RtlULongLongAdd((unsigned __int64)v799, v601, (__int64 *)&v799) >= 0 )
                    {
                      v598 = v799;
                      if ( v602 != -1 )
                      {
                        RtlULongLongAdd((unsigned __int64)v799, v600, (__int64 *)&v799);
                        goto LABEL_665;
                      }
                    }
                  }
                }
              }
            }
          }
          goto LABEL_665;
        }
        v479 = 0;
        v811 = 0;
        v480 = 0LL;
        if ( (_DWORD)v797 )
        {
          do
            v479 ^= v478[v480++];
          while ( v480 < (unsigned int)v797 );
          v811 = v479;
        }
        v481 = -1;
        v860 = (LPVOID)0xC81ECB17B1B54A58LL;
        LODWORD(v808) = 0;
        v482 = v807;
        v821 = (void *)v807;
        v483 = v478;
        LODWORD(v806) = 0;
        v484 = 0;
        v485 = v797 & 7;
        if ( (v797 & 7) != 0 )
        {
          v486 = 0;
          v487 = 0;
          v815 = 0;
          v488 = 56;
          do
          {
            v489 = *v483++;
            if ( v486 >= 4 )
              v487 |= v489 << v488;
            else
              v484 |= v489 << (v488 - 32);
            v488 -= 8;
            v486 = v815 + 1;
            LODWORD(v808) = v487;
            LODWORD(v806) = v484;
            v815 = v486;
          }
          while ( (int)v486 < (int)v485 );
          v484 ^= 0xB17A307A;
          v809 = v478;
          v490 = v821;
          v491 = v487 ^ 0x42F6B18D;
          v492 = v491;
          v812 = (SIZE_T)v426;
          v493 = v484;
          v810 = v425;
          v494 = 0;
          do
          {
            v825 = (SIZE_T)(v490 + 1);
            if ( v494 >= 4 )
            {
              v492 = __ROL4__(v492, 8);
              v495 = v492;
            }
            else
            {
              v493 = __ROL4__(v493, 8);
              v495 = v493;
            }
            *v490 = v495;
            ++v494;
            v490 = (_BYTE *)v825;
          }
          while ( v494 < (int)v485 );
          v482 = v825;
          v821 = (void *)v825;
          LODWORD(v1) = 0;
          if ( v485 <= 4 )
          {
            v481 = 0;
            if ( v485 < 4 )
            {
              v484 = v484 >> (8 * (4 - v485)) << (8 * (4 - v485));
              v482 = (size_t)v821;
            }
          }
          else
          {
            v481 = v491 >> (8 * (8 - v485)) << (8 * (8 - v485));
            v482 = v825;
          }
        }
        v496 = (unsigned int)v797;
        v825 = (unsigned __int64)(unsigned int)v797 >> 3;
        if ( v825 )
        {
          v497 = (_BYTE *)(v482 + 7);
          v498 = WORD2(v860);
          v499 = v483 + 2;
          v500 = v825;
          v501 = v808;
          v502 = v806;
          v815 = WORD1(v860);
          LODWORD(v801) = HIWORD(v860);
          do
          {
            v503 = *(v499 - 1) | (*(v499 - 2) << 8);
            v504 = v499[2] << 8;
            v505 = *v499;
            v499 += 8;
            v506 = *(v499 - 7) | ((v505 | (v503 << 8)) << 8);
            v507 = *(v499 - 3) | ((*(v499 - 4) | ((*(v499 - 5) | v504) << 8)) << 8);
            v508 = v507 ^ v481;
            v509 = v506 ^ HIDWORD(v860) ^ (v508 - 19032) ^ v484;
            v510 = (__ROR4__(v509, 7) + WORD1(v860) * __ROR4__(HIDWORD(v860) ^ v509, 15)) ^ v508;
            v511 = (v498 * __ROR4__(v510 - 1313519016, 9) - __ROR4__(v510, 10)) ^ v509;
            v512 = (__ROL4__(v511, 5) + HIWORD(v860) * __ROL4__(v498 ^ v511, 4)) ^ v510;
            v513 = (HIDWORD(v860) - (v512 ^ 0xB1B54A58)) ^ v511;
            v514 = (WORD1(v860) * (v513 - 19032) - (v513 >> 6)) ^ v512;
            v515 = (19032 * (v498 ^ __ROR4__(v514, 15))) ^ v513;
            v516 = (v498 * (HIWORD(v860) + __ROR4__(~v515, 3))) ^ v514;
            v517 = (v516 - 19032 - HIDWORD(v860)) ^ v515;
            v518 = (v815 * ((unsigned int)v801 ^ v517)) ^ __ROR4__(v517, 10) ^ v516;
            v519 = __ROR4__(v518, 3) ^ (v498 * __ROL4__(v518 ^ 0x4A58, 6)) ^ v517;
            v520 = (19032 * (__ROR4__(v519, 15) - HIWORD(v860))) ^ v518;
            v521 = (v520 >> 15) ^ (19032 * __ROL4__(v520 - v498, 3)) ^ (v520 >> 1) ^ (19032 * (HIWORD(v860) ^ v520)) ^ v519;
            v522 = (WORD1(v860) * (v521 - v498) - (v521 >> 13)) ^ v520;
            v523 = __ROR4__(v522, 11) ^ (v498 * __ROR4__(-1313519016 - v522, 9)) ^ v521;
            v524 = (v523 + 1313519016 - HIWORD(v860)) ^ v522;
            v525 = (19032 * (v815 ^ v524) - __ROR4__(v524, 7)) ^ v523;
            v526 = (WORD1(v860) * __ROL4__(HIWORD(v860) ^ v525, 4) - __ROR4__(v525, 16)) ^ v524;
            v527 = (__ROR4__(v526, 4) + v498 * __ROR4__(-1313519016 - v526, 10)) ^ v525;
            v528 = __ROR4__(v527, 9) ^ (HIWORD(v860) * __ROR4__(v527 + 1313519016, 4)) ^ v526;
            v529 = (19032 * __ROL4__(v528 ^ HIDWORD(v860), 8) - __ROL4__(v528, 2)) ^ v527;
            v530 = (WORD1(v860) * __ROR4__(HIDWORD(v860) - v529, 11) - __ROR4__(v529, 12)) ^ v528;
            v531 = (v530 >> 8) ^ (v498 * (WORD1(v860) ^ v530)) ^ v529;
            v532 = v531 ^ HIDWORD(v860) ^ v530 ^ 0xB1B54A58;
            v533 = v502 ^ v531;
            *(v497 - 4) = v533;
            v534 = v501 ^ v532;
            *v497 = v534;
            v502 = v506;
            v535 = __ROR4__(v533, 8);
            v501 = v507;
            *(v497 - 5) = v535;
            v497 += 8;
            v536 = __ROR4__(v534, 8);
            *(v497 - 9) = v536;
            v537 = __ROR4__(v535, 8);
            *(v497 - 14) = v537;
            v538 = __ROR4__(v536, 8);
            *(v497 - 10) = v538;
            v539 = __ROR4__(v537, 8);
            v540 = __ROR4__(v538, 8);
            *(v497 - 15) = v539;
            *(v497 - 11) = v540;
            v481 = __ROR4__(v540, 8);
            v484 = __ROR4__(v539, 8);
            --v500;
          }
          while ( v500 );
          v479 = v811;
          v3 = v798;
          LODWORD(v1) = 0;
          v425 = v810;
          v426 = (void *)v812;
          v496 = pcchLength;
        }
        v541 = v809;
        *(_QWORD *)(v807 + v496) = v479;
        v857 = 8LL;
        v858 = 160LL;
        v542 = GetProcessHeap();
        v859 = HeapAlloc(v542, 8u, 0x30uLL);
        v543 = v859;
        if ( !v859 )
        {
          v544 = -1073741801;
          v545 = 0LL;
          goto LABEL_607;
        }
        *(_DWORD *)v859 = v813;
        v546 = GetProcessHeap();
        v547 = HeapAlloc(v546, 8u, (unsigned int)v813);
        if ( v547 )
        {
          v543[1] = v547;
          v859 = v543;
          memcpy_0(v547, (const void *)v807, (unsigned int)v813);
          v820 = (size_t)v541;
          *((_DWORD *)v543 + 4) = 160;
          v548 = GetProcessHeap();
          v549 = HeapAlloc(v548, 8u, 0xA0uLL);
          if ( v549 )
          {
            v543[3] = v549;
            *v549 = xmmword_18054ABD0[0];
            v549[1] = xmmword_18054ABD0[1];
            v549[2] = xmmword_18054ABD0[2];
            v549[3] = xmmword_18054ABD0[3];
            v549[4] = xmmword_18054ABD0[4];
            v549[5] = xmmword_18054ABD0[5];
            v549[6] = xmmword_18054ABD0[6];
            v549[7] = xmmword_18054ABD0[7];
            v549[8] = xmmword_18054ABD0[8];
            v549[9] = xmmword_18054ABD0[9];
            *((_DWORD *)v543 + 8) = 8;
            v550 = GetProcessHeap();
            v551 = HeapAlloc(v550, 8u, 8uLL);
            if ( v551 )
            {
              v543[5] = v551;
              v557 = v859;
              v544 = 0;
              **((_QWORD **)v859 + 5) = qword_18054AD20;
              v545 = v557;
              lpMem = 0LL;
              goto LABEL_607;
            }
            v859 = v543;
            v541 = (void *)v820;
          }
        }
        v544 = -1073741801;
        v552 = v859;
        lpMem = 0LL;
        v825 = *((_QWORD *)v859 + 1);
        if ( v825 )
        {
          v553 = GetProcessHeap();
          HeapFree(v553, 0, (LPVOID)v825);
          v552 = v859;
          *((_QWORD *)v859 + 1) = 0LL;
        }
        v825 = v552[3];
        if ( v825 )
        {
          v554 = GetProcessHeap();
          HeapFree(v554, 0, (LPVOID)v825);
          v552 = v859;
          *((_QWORD *)v859 + 3) = 0LL;
        }
        v825 = v552[5];
        if ( v825 )
        {
          v555 = GetProcessHeap();
          HeapFree(v555, 0, (LPVOID)v825);
          *((_QWORD *)v859 + 5) = 0LL;
        }
        v556 = GetProcessHeap();
        HeapFree(v556, 0, v859);
        v545 = 0LL;
LABEL_607:
        v809 = v541;
        v860 = v545;
        v558 = GetProcessHeap();
        HeapFree(v558, 0, (LPVOID)v807);
        v559 = lpMem;
        if ( lpMem )
        {
          v825 = *((_QWORD *)lpMem + 1);
          if ( v825 )
          {
            v560 = GetProcessHeap();
            HeapFree(v560, 0, (LPVOID)v825);
            v559 = lpMem;
            *((_QWORD *)lpMem + 1) = 0LL;
          }
          v825 = v559[3];
          if ( v825 )
          {
            v561 = GetProcessHeap();
            HeapFree(v561, 0, (LPVOID)v825);
            v559 = lpMem;
            *((_QWORD *)lpMem + 3) = 0LL;
          }
          v825 = v559[5];
          if ( v825 )
          {
            v562 = GetProcessHeap();
            HeapFree(v562, 0, (LPVOID)v825);
            *((_QWORD *)lpMem + 5) = 0LL;
          }
          v563 = GetProcessHeap();
          HeapFree(v563, 0, lpMem);
          v564 = (int *)v860;
          v809 = v541;
        }
        else
        {
          v564 = (int *)v860;
        }
        v477 = v544 | 0x10000000;
        v807 = (size_t)v541;
        v799 = v564;
        if ( v477 < 0 )
          goto LABEL_626;
        v565 = *v564;
        v821 = v564;
        LODWORD(v806) = 4;
        v566 = RtlUIntAdd(4u, v565, (int *)&v806);
        if ( v566 >= 0 )
        {
          v566 = RtlUIntAdd(v806, v567, (int *)&v806);
          if ( v566 >= 0 )
          {
            v566 = RtlUIntAdd(v806, *(_DWORD *)(v568 + 16), (int *)&v806);
            if ( v566 >= 0 )
            {
              v566 = RtlUIntAdd(v806, v569, (int *)&v806);
              if ( v566 >= 0 )
              {
                v566 = RtlUIntAdd(v806, *(_DWORD *)(v570 + 32), (int *)&v806);
                if ( v566 >= 0 )
                {
                  v815 = v806;
                  v571 = v806;
                  v572 = GetProcessHeap();
                  v573 = HeapAlloc(v572, 8u, v571);
                  v813 = (SIZE_T)v573;
                  if ( !v573 )
                  {
LABEL_624:
                    v477 = -805306345;
                    goto LABEL_625;
                  }
                  v859 = v573;
                  *v573 = *(_DWORD *)v821;
                  v609 = RtlULongLongAdd((unsigned __int64)v573, 4LL, (__int64 *)&v859);
                  v541 = (void *)v807;
                  v566 = v609;
                  v809 = (LPVOID)v807;
                  v810 = v611;
                  v860 = v610;
                  if ( v609 < 0 )
                    goto LABEL_681;
                  memcpy_0(v859, v610[1], *(unsigned int *)v610);
                  v566 = RtlULongLongAdd((unsigned __int64)v859, *(unsigned int *)v821, (__int64 *)&v859);
                  v810 = (LPVOID)v813;
                  v860 = v612;
                  v809 = v541;
                  if ( v566 < 0 )
                    goto LABEL_681;
                  v613 = v859;
                  *(_DWORD *)v859 = v612[4];
                  v614 = RtlULongLongAdd((unsigned __int64)v613, 4LL, (__int64 *)&v859);
                  v810 = v616;
                  v566 = v614;
                  v860 = (LPVOID)v615;
                  v809 = v541;
                  if ( v614 < 0 )
                    goto LABEL_681;
                  memcpy_0(v859, *(const void **)(v615 + 24), *(unsigned int *)(v615 + 16));
                  v566 = RtlULongLongAdd((unsigned __int64)v859, *((unsigned int *)v821 + 4), (__int64 *)&v859);
                  v810 = (LPVOID)v813;
                  v860 = v617;
                  v809 = v541;
                  if ( v566 < 0 )
                    goto LABEL_681;
                  v618 = v859;
                  *(_DWORD *)v859 = v617[8];
                  v619 = RtlULongLongAdd((unsigned __int64)v618, 4LL, (__int64 *)&v859);
                  v810 = v621;
                  v566 = v619;
                  v860 = (LPVOID)v620;
                  v809 = v541;
                  if ( v619 < 0
                    || (memcpy_0(v859, *(const void **)(v620 + 40), *(unsigned int *)(v620 + 32)),
                        v566 = RtlULongLongAdd((unsigned __int64)v859, *((unsigned int *)v821 + 8), (__int64 *)&v859),
                        v810 = (LPVOID)v813,
                        v860 = v799,
                        v809 = v541,
                        v566 < 0) )
                  {
LABEL_681:
                    v622 = GetProcessHeap();
                    HeapFree(v622, 0, v810);
                  }
                  else
                  {
                    v800 = (LPVOID)v813;
                    LODWORD(v814) = v815;
                    v860 = v799;
                    v809 = v541;
                  }
                }
              }
            }
          }
        }
        v477 = v566 | 0x10000000;
        if ( v477 < 0 )
          goto LABEL_626;
        v837 = 8;
        v623 = RtlUIntAdd(8u, (int)v817, (int *)&v837);
        v477 = v623 | 0x10000000;
        if ( v623 < 0 )
          goto LABEL_626;
        v627 = (v837 + 7) & 0xFFFFFFF8;
        if ( v627 < v837 )
        {
          v477 = -1073741675;
          goto LABEL_626;
        }
        v840 = (v837 + 7) & 0xFFFFFFF8;
        v800 = v626;
        v860 = v625;
        v477 = RtlUIntAdd(v627, v624, (int *)&v840);
        if ( v477 < 0 )
          goto LABEL_626;
        v860 = v628;
        v800 = v629;
        if ( !v828 )
          goto LABEL_689;
        v860 = v628;
        v800 = v629;
        if ( (unsigned int)v827 <= 1 )
          goto LABEL_689;
        v630 = v828;
        v799 = v828;
        v809 = v541;
        do
        {
          LODWORD(v801) = *v630;
          v477 = RtlULongLongAdd((unsigned __int64)v630, 4LL, (__int64 *)&v799);
          if ( v477 < 0 )
            goto LABEL_626;
          v477 = RtlULongLongAdd((unsigned __int64)v799, (unsigned int)v801, (__int64 *)&v799);
          if ( v477 < 0 )
            goto LABEL_626;
          v630 = v799;
        }
        while ( v631 == -1 );
        LODWORD(v817) = *v799;
        v477 = RtlULongLongAdd((unsigned __int64)v799, 4LL, (__int64 *)&v799);
        if ( v477 < 0 )
          goto LABEL_626;
        if ( !v828 || (unsigned int)v827 <= 2 )
        {
LABEL_689:
          v477 = -1073741811;
          goto LABEL_626;
        }
        v632 = v828;
        v799 = v828;
        do
        {
          LODWORD(v801) = *v632;
          v477 = RtlULongLongAdd((unsigned __int64)v632, 4LL, (__int64 *)&v799);
          if ( v477 < 0 )
            goto LABEL_626;
          v477 = RtlULongLongAdd((unsigned __int64)v799, (unsigned int)v801, (__int64 *)&v799);
          if ( v477 < 0 )
            goto LABEL_626;
          v632 = v799;
        }
        while ( (unsigned int)(v633 + 1) < 2 );
        v477 = RtlULongLongAdd((unsigned __int64)v799, 4LL, (__int64 *)&v799);
        if ( v477 < 0
          || (LODWORD(v806) = 4, v477 = RtlUIntAdd(4u, v840, (int *)&v806), v477 < 0)
          || (v477 = RtlUIntAdd(v806, v634, (int *)&v806), v477 < 0)
          || (v477 = RtlUIntAdd(v806, (int)v817, (int *)&v806), v477 < 0)
          || (v477 = RtlUIntAdd(v806, 4, (int *)&v806), v477 < 0)
          || (v477 = RtlUIntAdd(v806, v635, (int *)&v806), v477 < 0) )
        {
LABEL_626:
          if ( !v541 )
            goto LABEL_628;
          goto LABEL_627;
        }
        LODWORD(dwBytes) = v806;
        if ( (unsigned int)v806 > 0x400000 )
        {
          v477 = -2147418113;
          goto LABEL_626;
        }
        v799 = v541;
        v638 = v637;
        v639 = v806;
        v817 = v637;
        lpMem = v425;
        v859 = v426;
        v861 = v636;
        v640 = GetProcessHeap();
        v641 = HeapAlloc(v640, 8u, v639);
        v807 = (size_t)v641;
        v642 = v641;
        if ( v641 )
        {
          if ( !v638 )
          {
            v477 = -2147024809;
            v803 = v641;
LABEL_721:
            v541 = v799;
            v860 = v861;
            v800 = v817;
            goto LABEL_626;
          }
          v848 = (int)v814;
          v849 = dwBytes;
          v847[0] = v638;
          v847[1] = v641;
          v850 = 0;
          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule) )
          {
            ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation");
            if ( ProcAddress )
            {
              v647 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v847);
              v644 = dwBytes;
              v477 = v647 | 0x10000000;
              if ( v647 >= 0 )
              {
                v644 = v849;
                v648 = v642;
                v649 = v817;
                v650 = v425;
                v651 = v799;
                v652 = v426;
                v653 = v861;
                LODWORD(dwBytes) = v849;
                goto LABEL_731;
              }
            }
            else
            {
              LastError = GetLastError();
              v477 = LastError;
              if ( LastError > 0 )
                v477 = (unsigned __int16)LastError | 0x80070000;
              v644 = dwBytes;
              if ( v477 >= 0 )
                v477 = -2147467259;
            }
          }
          else
          {
            v643 = GetLastError();
            v477 = v643;
            if ( v643 > 0 )
              v477 = (unsigned __int16)v643 | 0x80070000;
            v644 = dwBytes;
            if ( v477 >= 0 )
              v477 = -2147467259;
          }
          v803 = v642;
          if ( v477 == -805306333 )
          {
            v477 = -2147024774;
            goto LABEL_721;
          }
          v653 = v861;
          v648 = v642;
          v651 = v799;
          v652 = v426;
          v649 = v817;
          v541 = v799;
          v860 = v861;
          v650 = v425;
          v800 = v817;
          if ( v477 < 0 )
            goto LABEL_626;
LABEL_731:
          v831 = 0LL;
          LODWORD(v806) = 0;
          v801 = v648;
          if ( v644 < 4 )
          {
            v860 = v653;
            v426 = v652;
            v425 = v650;
LABEL_733:
            v541 = v651;
LABEL_734:
            v477 = -805306306;
            v803 = v648;
            v800 = v649;
            goto LABEL_626;
          }
          LODWORD(v797) = *v648;
          v654 = RtlULongLongAdd((unsigned __int64)v648, 4LL, (__int64 *)&v801);
          v426 = v859;
          v655 = v654;
          v541 = v656;
          v425 = lpMem;
          v860 = v861;
          v803 = v657;
          v812 = (SIZE_T)v859;
          v810 = lpMem;
          v809 = v656;
          v800 = v658;
          if ( v654 < 0 )
            goto LABEL_790;
          v659 = RtlUIntAdd(0, 4, (int *)&v806);
          v660 = v861;
          v812 = (SIZE_T)v426;
          v803 = v648;
          v655 = v659;
          v860 = v861;
          v810 = v425;
          v809 = v541;
          v800 = v649;
          if ( v659 < 0 )
            goto LABEL_790;
          if ( (int)dwBytes - (int)v806 < (unsigned int)v797 )
          {
LABEL_738:
            v860 = v660;
            goto LABEL_733;
          }
          pcchLength = (size_t)v801;
          v825 = (unsigned int)v797;
          v655 = RtlULongLongAdd((unsigned __int64)v801, (unsigned int)v797, (__int64 *)&v801);
          v803 = v661;
          v541 = v662;
          v860 = v861;
          v812 = (SIZE_T)v426;
          v810 = v425;
          v809 = v662;
          v800 = v663;
          if ( v655 < 0 )
            goto LABEL_790;
          v664 = RtlUIntAdd(v806, v797, (int *)&v806);
          v665 = v861;
          v812 = (SIZE_T)v426;
          v803 = v648;
          v655 = v664;
          v860 = v861;
          v810 = v425;
          v809 = v541;
          v800 = v649;
          if ( v664 < 0 )
            goto LABEL_790;
          if ( (unsigned int)(dwBytes - v806) < 4 )
          {
LABEL_742:
            v860 = v665;
            goto LABEL_734;
          }
          LODWORD(v814) = *(_DWORD *)v801;
          v655 = RtlULongLongAdd((unsigned __int64)v801, 4LL, (__int64 *)&v801);
          v803 = v666;
          v860 = v861;
          v812 = (SIZE_T)v426;
          v810 = v425;
          v809 = v541;
          v800 = v667;
          if ( v655 < 0 )
            goto LABEL_790;
          v668 = RtlUIntAdd(v806, 4, (int *)&v806);
          v660 = v861;
          v812 = (SIZE_T)v426;
          v803 = v648;
          v655 = v668;
          v860 = v861;
          v810 = v425;
          v809 = v541;
          v800 = v649;
          if ( v668 < 0 )
            goto LABEL_790;
          if ( (int)dwBytes - (int)v806 < (unsigned int)v814 )
            goto LABEL_738;
          v830 = (SIZE_T)v801;
          v820 = (unsigned int)v814;
          v655 = RtlULongLongAdd((unsigned __int64)v801, (unsigned int)v814, (__int64 *)&v801);
          v803 = v669;
          v541 = v670;
          v860 = v861;
          v812 = (SIZE_T)v426;
          v810 = v425;
          v809 = v670;
          v800 = v671;
          if ( v655 < 0 )
            goto LABEL_790;
          v672 = RtlUIntAdd(v806, (int)v814, (int *)&v806);
          v665 = v861;
          v812 = (SIZE_T)v426;
          v803 = v648;
          v655 = v672;
          v860 = v861;
          v810 = v425;
          v809 = v541;
          v800 = v649;
          if ( v672 < 0 )
            goto LABEL_790;
          if ( (unsigned int)(dwBytes - v806) < 4 )
            goto LABEL_742;
          LODWORD(v808) = *(_DWORD *)v801;
          v655 = RtlULongLongAdd((unsigned __int64)v801, 4LL, (__int64 *)&v801);
          v803 = v673;
          v860 = v861;
          v812 = (SIZE_T)v426;
          v810 = v425;
          v809 = v541;
          v800 = v674;
          if ( v655 < 0 )
            goto LABEL_790;
          v675 = RtlUIntAdd(v806, 4, (int *)&v806);
          v660 = v861;
          v812 = (SIZE_T)v426;
          v803 = v648;
          v655 = v675;
          v860 = v861;
          v810 = v425;
          v809 = v541;
          v800 = v649;
          if ( v675 < 0 )
            goto LABEL_790;
          if ( (int)dwBytes - (int)v806 < (unsigned int)v808 )
            goto LABEL_738;
          v676 = RtlUIntAdd(v806, v808, (int *)&v806);
          v810 = v425;
          v541 = v651;
          v803 = v648;
          v655 = v676;
          v860 = v861;
          v812 = (SIZE_T)v426;
          v809 = v651;
          v800 = v649;
          if ( v676 < 0 )
            goto LABEL_790;
          if ( (_DWORD)dwBytes != (_DWORD)v806 )
          {
            v860 = v861;
            goto LABEL_733;
          }
          if ( (unsigned int)(v808 + (_DWORD)v814 + v797) + 12LL != (unsigned int)dwBytes )
          {
            v860 = v861;
            goto LABEL_733;
          }
          v677 = GetProcessHeap();
          v678 = HeapAlloc(v677, 8u, 0x30uLL);
          v802 = v678;
          v679 = (void *)v807;
          v803 = (LPVOID)v807;
          if ( !v678 )
          {
            v477 = -805306345;
            goto LABEL_721;
          }
          v655 = 0;
          v541 = v799;
          v680 = v817;
          v681 = v861;
          v809 = v799;
          v800 = v817;
          v810 = v425;
          v812 = (SIZE_T)v426;
          v860 = v861;
          if ( pcchLength )
          {
            *v678 = v797;
            v682 = GetProcessHeap();
            v683 = HeapAlloc(v682, 8u, v825);
            if ( !v683 )
            {
              v803 = (LPVOID)v807;
              v860 = v861;
              v800 = v817;
              v812 = (SIZE_T)v426;
              v810 = v425;
              v809 = v541;
LABEL_770:
              v655 = -1073741801;
              v690 = v802;
              v825 = *((_QWORD *)v802 + 1);
              if ( v825 )
              {
                v691 = GetProcessHeap();
                HeapFree(v691, 0, (LPVOID)v825);
                v690 = v802;
                *((_QWORD *)v802 + 1) = 0LL;
              }
              v825 = v690[3];
              if ( v825 )
              {
                v692 = GetProcessHeap();
                HeapFree(v692, 0, (LPVOID)v825);
                v690 = v802;
                *((_QWORD *)v802 + 3) = 0LL;
              }
              v825 = v690[5];
              if ( v825 )
              {
                v693 = GetProcessHeap();
                HeapFree(v693, 0, (LPVOID)v825);
                *((_QWORD *)v802 + 5) = 0LL;
              }
              v694 = GetProcessHeap();
              HeapFree(v694, 0, v802);
              v695 = 0LL;
              goto LABEL_780;
            }
            *((_QWORD *)v802 + 1) = v683;
            memcpy_0(v683, (const void *)pcchLength, v825);
            v678 = v802;
          }
          else
          {
            *v678 = 0;
            *((_QWORD *)v678 + 1) = 0LL;
            v803 = v679;
            v860 = v681;
            v812 = (SIZE_T)v426;
            v810 = v425;
            v809 = v541;
            v800 = v680;
          }
          v802 = v678;
          if ( v830 )
          {
            v678[4] = (_DWORD)v814;
            v684 = GetProcessHeap();
            v685 = HeapAlloc(v684, 8u, v820);
            if ( !v685 )
              goto LABEL_770;
            *((_QWORD *)v802 + 3) = v685;
            v655 = 0;
            memcpy_0(v685, (const void *)v830, v820);
            v678 = v802;
            v812 = (SIZE_T)v426;
            v810 = v425;
            v809 = v541;
          }
          else
          {
            v678[4] = 0;
            *((_QWORD *)v678 + 3) = 0LL;
          }
          if ( v801 )
          {
            v686 = (unsigned int)v808;
            v678[8] = v808;
            v687 = v686;
            v825 = v686;
            v688 = GetProcessHeap();
            v689 = HeapAlloc(v688, 8u, v687);
            if ( !v689 )
              goto LABEL_770;
            *((_QWORD *)v802 + 5) = v689;
            v655 = 0;
            memcpy_0(v689, v801, v825);
            v678 = v802;
            v812 = (SIZE_T)v426;
            v810 = v425;
            v809 = v541;
          }
          else
          {
            v678[8] = 0;
            *((_QWORD *)v678 + 5) = 0LL;
          }
          v695 = v678;
          v831 = v678;
LABEL_780:
          v821 = v800;
          pcchLength = (size_t)v860;
          v825 = (SIZE_T)v803;
          v813 = (SIZE_T)v541;
          v815 = v655;
          if ( v655 >= 0 )
          {
            v696 = v695;
            v816 = v695;
            goto LABEL_791;
          }
          v696 = 0LL;
          v803 = (LPVOID)v825;
          v809 = v541;
          v816 = 0LL;
          v812 = (SIZE_T)v426;
          v810 = v425;
          if ( !v695 )
          {
LABEL_791:
            v477 = v655 | 0x10000000;
            if ( v477 < 0 )
              goto LABEL_626;
            if ( !v696 || (v820 = *((_QWORD *)v696 + 1)) == 0 || !*v696 )
            {
              v477 = -805306355;
              goto LABEL_626;
            }
            v802 = (LPVOID)(*v696 - 8LL);
            v705 = (char)v802;
            v706 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v802);
            pcchLength = (size_t)v706;
            v707 = v706;
            if ( !v706 )
              goto LABEL_819;
            v708 = v820;
            v709 = v816;
            v710 = 0;
            v825 = v705 & 7;
            v811 = 0;
            v711 = (SIZE_T)v706;
            v859 = (LPVOID)0x7F1137FAB69605ELL;
            v807 = v820;
            v821 = v706;
            if ( (v705 & 7) != 0 )
            {
              v712 = 0;
              v713 = 0;
              v714 = (unsigned __int8 *)v807;
              do
              {
                v715 = *v714++;
                LODWORD(v808) = v715;
                v716 = v829;
                if ( (unsigned int)v1 >= 4 )
                {
                  LODWORD(v808) = (_DWORD)v808 << v829;
                  v713 |= v808;
                }
                else
                {
                  LODWORD(v808) = (_DWORD)v808 << (v829 - 32);
                  v712 |= v808;
                  v716 = v829;
                }
                LODWORD(v1) = v1 + 1;
                v829 = v716 - 8;
              }
              while ( (int)v1 < (int)v825 );
              v717 = v712;
              LODWORD(v814) = v712;
              v707 = (DirectUI *)pcchLength;
              v718 = v713;
              v719 = v717 ^ 0x92F65A5;
              v833 = v713;
              v3 = v798;
              v720 = v718 ^ 0x699A899C;
              LODWORD(v1) = 0;
              v807 = (size_t)v714;
              v721 = v719;
              v722 = 0;
              v723 = v825;
              v724 = (_BYTE *)pcchLength;
              LODWORD(v808) = v720;
              v812 = (SIZE_T)v426;
              v810 = v425;
              v809 = v541;
              do
              {
                v825 = (SIZE_T)(v724 + 1);
                if ( v722 >= 4 )
                {
                  v720 = __ROL4__(v720, 8);
                  v725 = v720;
                }
                else
                {
                  v721 = __ROL4__(v721, 8);
                  v725 = v721;
                }
                *v724 = v725;
                ++v722;
                v724 = (_BYTE *)v825;
              }
              while ( v722 < (int)v723 );
              v710 = v811;
              v711 = v825;
              v709 = v816;
              v821 = (void *)v825;
              if ( v723 > 4 )
              {
                v711 = (SIZE_T)v821;
                LODWORD(v808) = (unsigned int)v808 >> (8 * (8 - v723)) << (8 * (8 - v723));
LABEL_810:
                v708 = v807;
                goto LABEL_811;
              }
              LODWORD(v808) = 0;
              if ( v723 >= 4 )
                goto LABEL_810;
              v708 = v807;
              v719 = v719 >> (8 * (4 - v723)) << (8 * (4 - v723));
              v711 = (SIZE_T)v821;
            }
            else
            {
              LODWORD(v814) = 0;
              v719 = 0;
              LODWORD(v808) = 0;
            }
LABEL_811:
            v825 = (unsigned __int64)v802 >> 3;
            if ( (unsigned __int64)v802 >> 3 )
            {
              v726 = HIDWORD(v859);
              v727 = (_BYTE *)(v711 + 7);
              v728 = v808;
              v729 = (unsigned __int8 *)(v708 + 2);
              v730 = (int)v814;
              v1 = v825;
              v731 = HIDWORD(v859) ^ 0xAB69605E;
              v829 = WORD2(v859);
              LODWORD(v801) = WORD1(v859);
              LODWORD(dwBytes) = 24670;
              do
              {
                v732 = *(v729 - 1) | (*(v729 - 2) << 8);
                v733 = v729[2] << 8;
                v734 = *v729;
                v729 += 8;
                v735 = *(v729 - 7) | ((v734 | (v732 << 8)) << 8);
                v736 = v735 ^ v719;
                v737 = *(v729 - 3) | ((*(v729 - 4) | ((*(v729 - 5) | v733) << 8)) << 8);
                v738 = v731 ^ v736 ^ v737 ^ v728;
                v739 = (__ROL4__(v738, 10) + v829 * __ROL4__(v738 + 1419157410, 5)) ^ v736;
                v740 = (WORD1(v859) * __ROR4__(v739 + v726, 9) - __ROL4__(v739, 2)) ^ v738;
                v741 = (dwBytes * (v740 - v829) - (v740 >> 13)) ^ v739;
                v742 = (HIWORD(v859) * __ROL4__(WORD1(v859) ^ v741, 6) - __ROL4__(v741, 2)) ^ v740;
                v743 = (v726 - (v742 ^ 0xAB69605E)) ^ v741;
                v744 = ((_DWORD)v801 * (v829 ^ v743)) ^ __ROR4__(v743, 6) ^ v742;
                v745 = (__ROL4__(v744, 2) + dwBytes * __ROR4__(v744 + v726, 15)) ^ v743;
                v746 = (HIWORD(v859) * __ROR4__(v745 + 1419157410, 14) - __ROL4__(v745, 8)) ^ v744;
                v747 = __ROR4__(v746, 10) ^ (v829 * __ROR4__(v746 ^ 0xAB69605E, 12)) ^ v745;
                v748 = (v747 >> 10) ^ (WORD1(v859) * (v747 ^ HIWORD(v859))) ^ v746;
                v749 = (HIWORD(v859) * (dwBytes + __ROR4__(~v748, 5))) ^ v747;
                v750 = v748 ^ (v749 - HIWORD(v859)) ^ 0xAB69605E;
                v751 = ((v750 >> 2) + v829 * __ROL4__(HIWORD(v859) ^ v750, 2)) ^ v749;
                v752 = (__ROL4__(v751, 7) + WORD1(v859) * __ROR4__(v751 - v726, 6)) ^ v750;
                v753 = (dwBytes * (v829 ^ v752) + __ROR4__(v752, 9)) ^ v751;
                v754 = (__ROL4__(v753, 7) + HIWORD(v859) * __ROL4__(WORD1(v859) ^ v753, 5)) ^ v752;
                v755 = v726 ^ v754 ^ v753 ^ 0xAB69605E;
                v756 = (v829 * (__ROR4__(v755, 3) - WORD1(v859))) ^ v754;
                v757 = (dwBytes * __ROR4__(v756 - v726, 1) - __ROR4__(v756, 6)) ^ v755;
                v758 = (__ROL4__(v757, 14) + HIWORD(v859) * __ROL4__(v757 - 1419157410, 3)) ^ v756;
                v759 = (v829 * __ROL4__(v758 - 1419157410, 15) - __ROR4__(v758, 14)) ^ v757;
                v760 = (v759 >> 3) ^ (WORD1(v859) * (dwBytes ^ v759)) ^ v758;
                v761 = v833 ^ v760;
                v833 = v737;
                v762 = v730 ^ __ROL4__(v760, 2) ^ (dwBytes * __ROL4__(v726 ^ v760, 4));
                v730 = v735;
                v763 = v762 ^ v759;
                *(v727 - 4) = v763;
                *v727 = v761;
                v727 += 8;
                v764 = __ROR4__(v763, 8);
                *(v727 - 13) = v764;
                v765 = __ROR4__(v761, 8);
                *(v727 - 9) = v765;
                v766 = __ROR4__(v764, 8);
                *(v727 - 14) = v766;
                v767 = __ROR4__(v765, 8);
                *(v727 - 10) = v767;
                v768 = __ROR4__(v766, 8);
                v769 = __ROR4__(v767, 8);
                *(v727 - 15) = v768;
                *(v727 - 11) = v769;
                v728 = __ROR4__(v769, 8);
                v719 = __ROR4__(v768, 8);
                --v1;
              }
              while ( v1 );
              v710 = v811;
              v3 = v798;
              v425 = v810;
              v426 = (void *)v812;
              v541 = v809;
              v709 = v816;
              v707 = (DirectUI *)pcchLength;
            }
            v770 = 0LL;
            if ( v802 )
            {
              do
                v710 ^= *((_BYTE *)v707 + v770++);
              while ( v770 < (unsigned __int64)v802 );
            }
            v859 = v800;
            v813 = (SIZE_T)v860;
            v771 = v803;
            v861 = (unsigned __int8 *)v541;
            v825 = (SIZE_T)v803;
            v816 = v709;
            if ( v710 != *(_QWORD *)((char *)v802 + v820) )
            {
              DirectUI::HFree(v707, (void *)v820);
LABEL_819:
              v477 = -805306367;
              v824 = 0LL;
              goto LABEL_626;
            }
            LODWORD(v808) = 0;
            v810 = v707;
            if ( (unsigned int)v802 < 4 )
            {
              v772 = -1073741762;
              v800 = v859;
              v824 = v707;
              v816 = v709;
LABEL_865:
              v477 = v772 | 0x10000000;
              goto LABEL_626;
            }
            LODWORD(v817) = *(_DWORD *)v707;
            v772 = RtlULongLongAdd((unsigned __int64)v707, 4LL, (__int64 *)&v810);
            v860 = (LPVOID)v813;
            v800 = v859;
            v824 = v773;
            v816 = v774;
            v803 = v771;
            if ( v772 < 0 )
              goto LABEL_865;
            v772 = RtlUIntAdd(0, 4, (int *)&v808);
            v824 = v776;
            v800 = v859;
            v816 = v775;
            v803 = v771;
            v860 = v777;
            if ( v772 < 0 )
              goto LABEL_865;
            if ( (unsigned int)((_DWORD)v802 - v808) < 4 )
              goto LABEL_828;
            v829 = *(_DWORD *)v810;
            v772 = RtlULongLongAdd((unsigned __int64)v810, 4LL, (__int64 *)&v810);
            v824 = v778;
            v800 = v859;
            v816 = v779;
            v803 = v771;
            v860 = v780;
            if ( v772 < 0 )
              goto LABEL_865;
            v772 = RtlUIntAdd(v808, 4, (int *)&v808);
            v824 = v776;
            v800 = v859;
            v816 = v775;
            v803 = v771;
            v860 = v777;
            if ( v772 < 0 )
              goto LABEL_865;
            if ( (int)v802 - (int)v808 < v829 )
            {
LABEL_828:
              v860 = v777;
            }
            else
            {
              v781 = RtlUIntAdd(v808, v829, (int *)&v808);
              v541 = v861;
              v772 = v781;
              v800 = v859;
              v824 = v776;
              v816 = v775;
              v803 = v771;
              v860 = v782;
              if ( v781 < 0 )
                goto LABEL_865;
              v812 = v829;
              if ( &v776[(unsigned int)v802] >= (char *)v810 + v829
                && (unsigned __int64)(unsigned int)v802 + &v776[-v829] - (_BYTE *)v810 < 8 )
              {
                v783 = 0LL;
                v541 = v861;
                v772 = 0;
                v800 = v859;
                pcchLength = 0LL;
                LODWORD(v797) = 0;
                v824 = v776;
                v816 = v775;
                v803 = v771;
                v860 = v782;
                v809 = v861;
                if ( v810 )
                {
                  v821 = v810;
                  v772 = RtlULongLongAdd((unsigned __int64)v810, v812, (__int64 *)&v807);
                  v800 = v859;
                  v824 = v785;
                  v816 = v784;
                  v803 = v771;
                  v860 = (LPVOID)v813;
                  v809 = v541;
                  if ( v772 < 0 )
                  {
LABEL_864:
                    v541 = v809;
                    goto LABEL_865;
                  }
                  v800 = v859;
                  v787 = (LPVOID)v786;
                  v824 = v785;
                  v816 = v784;
                  v803 = v771;
                  v860 = (LPVOID)v813;
                  v809 = v541;
                  if ( v786 < v807 )
                  {
                    v788 = (_DWORD *)v825;
                    v789 = v784;
                    v824 = v785;
                    v816 = v784;
                    v790 = (unsigned __int8 *)v813;
                    v800 = v859;
                    v803 = (LPVOID)v825;
                    v860 = (LPVOID)v813;
                    v809 = v541;
                    while ( 1 )
                    {
                      v799 = v788;
                      v813 = (SIZE_T)v824;
                      v831 = v541;
                      v861 = v790;
                      v772 = RtlULongLongAdd((unsigned __int64)v787, 4LL, (__int64 *)&v820);
                      if ( v772 < 0 )
                        break;
                      if ( v820 > v807 )
                        goto LABEL_848;
                      v772 = RtlUIntAdd(4u, *v791, (int *)&v801);
                      if ( v772 < 0 )
                        goto LABEL_865;
                      v772 = RtlULongLongAdd((unsigned __int64)v821, (unsigned int)v801, (__int64 *)&v859);
                      v824 = v793;
                      v788 = v799;
                      v803 = v799;
                      v809 = v831;
                      v816 = v789;
                      v860 = v790;
                      v800 = v792;
                      if ( v772 < 0 )
                        break;
                      v787 = v859;
                      v541 = v831;
                      v794 = v807;
                      v821 = v859;
                      v816 = v789;
                      v803 = v799;
                      v860 = v790;
                      v800 = v792;
                      if ( (unsigned __int64)v859 > v807 )
                      {
                        v772 = -1073741811;
                        v824 = (LPVOID)v813;
                        goto LABEL_865;
                      }
                      LODWORD(v797) = v797 + 1;
                      v824 = (LPVOID)v813;
                      v809 = v831;
                      if ( (unsigned __int64)v859 >= v807 )
                      {
                        v824 = (LPVOID)v813;
                        v860 = v861;
                        v816 = v789;
                        v803 = v799;
                        v809 = v831;
                        v800 = v792;
                        goto LABEL_850;
                      }
                    }
LABEL_860:
                    if ( v772 >= 0 )
                    {
                      v541 = v809;
                      if ( (_DWORD)v817 != LODWORD(v838[0]) )
                        v772 = -1073741762;
                      goto LABEL_865;
                    }
                    goto LABEL_864;
                  }
                  v794 = v807;
LABEL_850:
                  if ( v787 != (LPVOID)v794 )
                  {
LABEL_848:
                    v772 = -1073741811;
                    goto LABEL_865;
                  }
                  v783 = 0LL;
                }
                if ( v829 )
                {
                  v795 = GetProcessHeap();
                  v796 = v812;
                  pcchLength = (size_t)HeapAlloc(v795, 8u, v812);
                  v783 = (void *)pcchLength;
                  if ( !pcchLength )
                  {
                    v772 = -1073741801;
                    goto LABEL_865;
                  }
                  v772 = 0;
                }
                else
                {
                  v796 = v812;
                }
                if ( v810 )
                {
                  memcpy_0(v783, v810, v796);
                  v783 = (void *)pcchLength;
                }
                LODWORD(v838[0]) = v797;
                v838[1] = v783;
                goto LABEL_860;
              }
              v541 = v861;
              v860 = v782;
            }
            v772 = -1073741762;
            v800 = v859;
            v824 = v776;
            v816 = v775;
            v803 = v771;
            goto LABEL_865;
          }
          v697 = v831;
          v698 = (void *)*((_QWORD *)v831 + 1);
          if ( v698 )
          {
            v699 = GetProcessHeap();
            HeapFree(v699, 0, v698);
            v697[1] = 0LL;
          }
          v700 = (void *)v697[3];
          if ( v700 )
          {
            v701 = GetProcessHeap();
            HeapFree(v701, 0, v700);
            v697[3] = 0LL;
          }
          v702 = (void *)v697[5];
          if ( v702 )
          {
            v703 = GetProcessHeap();
            HeapFree(v703, 0, v702);
            v697[5] = 0LL;
          }
          v704 = GetProcessHeap();
          HeapFree(v704, 0, v697);
          v541 = (void *)v813;
          v655 = v815;
          v803 = (LPVOID)v825;
          v860 = (LPVOID)pcchLength;
          v800 = v821;
          v816 = 0LL;
          v812 = (SIZE_T)v426;
          v810 = v425;
          v809 = (LPVOID)v813;
LABEL_790:
          v696 = 0LL;
          goto LABEL_791;
        }
        goto LABEL_624;
      }
LABEL_665:
      v827 = 0LL;
      v603 = v828;
      if ( v828 )
      {
        v604 = GetProcessHeap();
        HeapFree(v604, 0, v603);
        v828 = 0LL;
      }
      v838[0] = 0LL;
      v605 = v838[1];
      if ( v838[1] )
      {
        v606 = GetProcessHeap();
        HeapFree(v606, 0, v605);
        v838[1] = 0LL;
      }
      if ( v425 )
      {
        v607 = GetProcessHeap();
        HeapFree(v607, 0, v425);
      }
      if ( v426 )
      {
        v608 = GetProcessHeap();
        HeapFree(v608, 0, v426);
      }
      goto LABEL_673;
    }
    if ( (char *)v859 + 8 > (char *)Src + HIDWORD(Size) )
      goto LABEL_491;
    v38 = v819;
    *(_DWORD *)v859 = 4;
    *v38 = 0;
    v39 = Size + 1;
    LODWORD(Size) = Size + 1;
    if ( !v37 )
      goto LABEL_465;
    if ( Src )
    {
      v42 = (int *)Src;
      v807 = (size_t)Src;
      v799 = Src;
      LODWORD(v797) = 0;
      if ( v39 )
      {
        while ( 1 )
        {
          LODWORD(v798) = RtlUIntAdd(4u, *v42, (int *)&v814);
          v3 = v798;
          if ( (v798 & 0x80000000) != 0LL )
            goto LABEL_500;
          LODWORD(v798) = RtlULongLongAdd(v807, (unsigned int)v814, (__int64 *)&v799);
          v3 = v798;
          if ( (v798 & 0x80000000) != 0LL )
            goto LABEL_500;
          LODWORD(v797) = v797 + 1;
          if ( (unsigned int)v797 >= v44 )
            break;
          v42 = v799;
          v807 = (size_t)v799;
        }
        v812 = (SIZE_T)v7;
        v42 = v799;
        v807 = (size_t)v799;
        v810 = v8;
        LODWORD(v808) = v43;
        v809 = v36;
      }
      LODWORD(v798) = RtlULongLongAdd((unsigned __int64)v42, 4LL, (__int64 *)&v819);
      v3 = v798;
      if ( (v798 & 0x80000000) == 0LL )
      {
        if ( v45 + v807 + 4 > (unsigned __int64)Src + HIDWORD(Size) )
          goto LABEL_491;
        *(_DWORD *)v807 = v45;
        memcpy_0(v819, v7, v45);
        v41 = Size;
        goto LABEL_35;
      }
    }
    else
    {
      LODWORD(v798) = RtlUIntAdd(4u, v37, (int *)&v797);
      v3 = v798;
      if ( (v798 & 0x80000000) != 0LL )
        goto LABEL_500;
      v40 = RtlUIntAdd(HIDWORD(Size), v797, (int *)&Size + 1);
      v41 = Size;
      v3 = v40;
      LODWORD(v798) = v40;
      if ( v40 >= 0 )
      {
LABEL_35:
        LODWORD(Size) = ++v41;
        goto LABEL_46;
      }
    }
    if ( v3 < 0 )
      goto LABEL_500;
LABEL_46:
    if ( v8 )
    {
      if ( !(_DWORD)v808 )
        goto LABEL_465;
    }
    else if ( (_DWORD)v808 )
    {
      goto LABEL_465;
    }
    if ( Src )
    {
      v48 = (int *)Src;
      v807 = (size_t)Src;
      LODWORD(v797) = 0;
      if ( v41 )
      {
        do
        {
          LODWORD(v798) = RtlUIntAdd(4u, *v48, (int *)&v814);
          v3 = v798;
          if ( (v798 & 0x80000000) != 0LL )
            goto LABEL_500;
          LODWORD(v798) = RtlULongLongAdd(v49, (unsigned int)v814, (__int64 *)&v807);
          v3 = v798;
          if ( (v798 & 0x80000000) != 0LL )
            goto LABEL_500;
          v48 = (int *)v807;
          LODWORD(v797) = v797 + 1;
        }
        while ( (unsigned int)v797 < v50 );
        v810 = v8;
        v812 = (SIZE_T)v7;
        v809 = v36;
      }
      LODWORD(v798) = RtlULongLongAdd((unsigned __int64)v48, 4LL, (__int64 *)&v819);
      v3 = v798;
      if ( (v798 & 0x80000000) == 0LL )
      {
        if ( (char *)v52 + v51 + 4 > (char *)Src + HIDWORD(Size) )
          goto LABEL_491;
        *v52 = v51;
        if ( v8 )
          memcpy_0(v819, v8, v51);
        v47 = Size;
        goto LABEL_53;
      }
    }
    else
    {
      LODWORD(v798) = RtlUIntAdd(4u, v808, (int *)&v797);
      v3 = v798;
      if ( (v798 & 0x80000000) != 0LL )
        goto LABEL_500;
      v46 = RtlUIntAdd(HIDWORD(Size), v797, (int *)&Size + 1);
      v47 = Size;
      v3 = v46;
      LODWORD(v798) = v46;
      if ( v46 >= 0 )
      {
LABEL_53:
        LODWORD(Size) = ++v47;
        goto LABEL_65;
      }
    }
    if ( v3 < 0 )
      goto LABEL_500;
LABEL_65:
    if ( Src )
    {
      v56 = (int *)Src;
      v807 = (size_t)Src;
      LODWORD(v797) = 0;
      if ( v47 )
      {
        do
        {
          LODWORD(v798) = RtlUIntAdd(4u, *v56, (int *)&v814);
          v3 = v798;
          if ( (v798 & 0x80000000) != 0LL )
            goto LABEL_500;
          LODWORD(v798) = RtlULongLongAdd(v57, (unsigned int)v814, (__int64 *)&v807);
          v3 = v798;
          if ( (v798 & 0x80000000) != 0LL )
            goto LABEL_500;
          v56 = (int *)v807;
          LODWORD(v797) = v797 + 1;
        }
        while ( (unsigned int)v797 < v58 );
        v810 = v8;
        v812 = (SIZE_T)v7;
        v809 = v36;
      }
      LODWORD(v798) = RtlULongLongAdd((unsigned __int64)v56, 4LL, (__int64 *)&v819);
      v3 = v798;
      if ( (v798 & 0x80000000) == 0LL )
      {
        if ( v59 + 3 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
          goto LABEL_491;
        v60 = v819;
        v61 = v825;
        *v59 = 8;
        *v60 = v61;
        v55 = Size;
        goto LABEL_68;
      }
    }
    else
    {
      LODWORD(v798) = RtlUIntAdd(4u, 8, (int *)&v797);
      v3 = v798;
      if ( (v798 & 0x80000000) != 0LL )
        goto LABEL_500;
      v53 = RtlUIntAdd(HIDWORD(Size), v797, (int *)&Size + 1);
      v55 = Size;
      v3 = v53;
      LODWORD(v798) = v53;
      if ( v53 >= 0 )
      {
LABEL_68:
        LODWORD(Size) = v55 + 1;
        goto LABEL_78;
      }
    }
    if ( v3 < 0 )
      goto LABEL_500;
LABEL_78:
    if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v54, &v807) < 0 )
      goto LABEL_79;
    LODWORD(v798) = RtlULongLongAdd(v807, 1LL, (__int64 *)&v807);
    v3 = v798;
    if ( (v798 & 0x80000000) == 0LL )
    {
      if ( 2 * (_DWORD)v807 )
      {
        if ( !Src )
        {
          LODWORD(v798) = RtlUIntAdd(4u, 2 * (int)v807, (int *)&v797);
          v3 = v798;
          if ( (v798 & 0x80000000) == 0LL )
          {
            v63 = RtlUIntAdd(HIDWORD(Size), v797, (int *)&Size + 1);
            v62 = Size;
            v3 = v63;
            LODWORD(v798) = v63;
            if ( v63 >= 0 )
            {
              v62 = Size + 1;
              LODWORD(v798) = 0;
              LODWORD(Size) = Size + 1;
              v3 = 0;
            }
          }
          goto LABEL_96;
        }
        v64 = (int *)Src;
        v807 = (size_t)Src;
        LODWORD(v797) = 0;
        if ( v62 )
        {
          do
          {
            LODWORD(v798) = RtlUIntAdd(4u, *v64, (int *)&v814);
            v3 = v798;
            if ( (v798 & 0x80000000) != 0LL )
              goto LABEL_96;
            LODWORD(v798) = RtlULongLongAdd(v65, (unsigned int)v814, (__int64 *)&v807);
            v3 = v798;
            if ( (v798 & 0x80000000) != 0LL )
              goto LABEL_96;
            v64 = (int *)v807;
            LODWORD(v797) = v797 + 1;
          }
          while ( (unsigned int)v797 < v62 );
        }
        LODWORD(v798) = RtlULongLongAdd((unsigned __int64)v64, 4LL, (__int64 *)&v819);
        v3 = v798;
        if ( (v798 & 0x80000000) != 0LL )
          goto LABEL_96;
        if ( (char *)v66 + v67 + 4 <= (char *)Src + HIDWORD(Size) )
        {
          v68 = v819;
          *v66 = v67;
          memcpy_0(v68, L"ContentDeliveryManager-License-ContentDeliveryAllowed", (unsigned int)v67);
          v62 = Size + 1;
          LODWORD(Size) = Size + 1;
          goto LABEL_96;
        }
        v3 = -1073741789;
      }
      else
      {
        v3 = -1073741811;
      }
      LODWORD(v798) = v3;
    }
LABEL_96:
    if ( v3 < 0 )
      goto LABEL_500;
    if ( Src )
    {
      v71 = (int *)Src;
      v807 = (size_t)Src;
      LODWORD(v797) = 0;
      if ( v62 )
      {
        do
        {
          LODWORD(v798) = RtlUIntAdd(4u, *v71, (int *)&v814);
          v3 = v798;
          if ( (v798 & 0x80000000) != 0LL )
            goto LABEL_500;
          LODWORD(v798) = RtlULongLongAdd(v72, (unsigned int)v814, (__int64 *)&v807);
          v3 = v798;
          if ( (v798 & 0x80000000) != 0LL )
            goto LABEL_500;
          v71 = (int *)v807;
          LODWORD(v797) = v797 + 1;
        }
        while ( (unsigned int)v797 < v73 );
        v810 = v8;
        v812 = (SIZE_T)v7;
        v809 = v36;
      }
      LODWORD(v798) = RtlULongLongAdd((unsigned __int64)v71, 4LL, (__int64 *)&v819);
      v3 = v798;
      if ( (v798 & 0x80000000) == 0LL )
      {
        if ( v74 + 2 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
          goto LABEL_491;
        v75 = v819;
        *v74 = 4;
        *v75 = 0;
        v70 = Size;
        goto LABEL_100;
      }
    }
    else
    {
      LODWORD(v798) = RtlUIntAdd(4u, 4, (int *)&v797);
      v3 = v798;
      if ( (v798 & 0x80000000) != 0LL )
        goto LABEL_500;
      v69 = RtlUIntAdd(HIDWORD(Size), v797, (int *)&Size + 1);
      v70 = Size;
      v3 = v69;
      LODWORD(v798) = v69;
      if ( v69 >= 0 )
      {
LABEL_100:
        LODWORD(Size) = ++v70;
        goto LABEL_110;
      }
    }
    if ( v3 < 0 )
      goto LABEL_500;
LABEL_110:
    if ( Src )
    {
      v77 = (int *)Src;
      v807 = (size_t)Src;
      LODWORD(v797) = 0;
      if ( v70 )
      {
        do
        {
          LODWORD(v798) = RtlUIntAdd(4u, *v77, (int *)&v814);
          v3 = v798;
          if ( (v798 & 0x80000000) != 0LL )
            goto LABEL_500;
          LODWORD(v798) = RtlULongLongAdd(v78, (unsigned int)v814, (__int64 *)&v807);
          v3 = v798;
          if ( (v798 & 0x80000000) != 0LL )
            goto LABEL_500;
          v77 = (int *)v807;
          LODWORD(v797) = v797 + 1;
        }
        while ( (unsigned int)v797 < v79 );
        v810 = v8;
        v812 = (SIZE_T)v7;
        v809 = v36;
      }
      LODWORD(v798) = RtlULongLongAdd((unsigned __int64)v77, 4LL, (__int64 *)&v819);
      v3 = v798;
      if ( (v798 & 0x80000000) == 0LL )
      {
        if ( v80 + 2 > (unsigned int *)((char *)Src + HIDWORD(Size)) )
          goto LABEL_491;
        v81 = v819;
        *v80 = v76;
        *v81 = v76;
        goto LABEL_113;
      }
    }
    else
    {
      LODWORD(v798) = RtlUIntAdd(4u, 4, (int *)&v797);
      v3 = v798;
      if ( (v798 & 0x80000000) != 0LL )
        goto LABEL_500;
      LODWORD(v798) = RtlUIntAdd(HIDWORD(Size), v797, (int *)&Size + 1);
      v3 = v798;
      if ( (v798 & 0x80000000) == 0LL )
      {
LABEL_113:
        LODWORD(Size) = Size + 1;
        goto LABEL_123;
      }
    }
    if ( v3 < 0 )
      goto LABEL_500;
LABEL_123:
    LODWORD(v798) = RtlUIntAdd(v76, v76, (int *)&v797);
    v3 = v798;
    if ( (v798 & 0x80000000) != 0LL )
      goto LABEL_500;
    LODWORD(dwBytes) = v797;
    LODWORD(v798) = RtlUIntAdd(v82, 8, (int *)&v797);
    v3 = v798;
    if ( (v798 & 0x80000000) != 0LL )
      goto LABEL_500;
    LODWORD(v798) = RtlUIntAdd(v83, v797, (int *)&dwBytes);
    v3 = v798;
    if ( (v798 & 0x80000000) != 0LL )
      goto LABEL_135;
    LODWORD(v798) = RtlUIntAdd(v84, v84, (int *)&v797);
    v3 = v798;
    if ( (v798 & 0x80000000) != 0LL )
      goto LABEL_500;
    LODWORD(v798) = RtlUIntAdd(dwBytes, v797, (int *)&dwBytes);
    v3 = v798;
    if ( (v798 & 0x80000000) != 0LL )
      goto LABEL_135;
    LODWORD(v798) = RtlUIntAdd(v85, v85, (int *)&v797);
    v3 = v798;
    if ( (v798 & 0x80000000) != 0LL )
      goto LABEL_500;
    LODWORD(v798) = RtlUIntAdd(dwBytes, v797, (int *)&dwBytes);
    v3 = v798;
    if ( (v798 & 0x80000000) != 0LL )
      goto LABEL_135;
    LODWORD(v798) = RtlUIntAdd(v86, v86, (int *)&v797);
    v3 = v798;
    if ( (v798 & 0x80000000) != 0LL )
      goto LABEL_500;
    LODWORD(v798) = RtlUIntAdd(dwBytes, v797, (int *)&dwBytes);
    v3 = v798;
    if ( (v798 & 0x80000000) != 0LL )
      goto LABEL_135;
    LODWORD(v798) = RtlUIntAdd(v87, v87, (int *)&v797);
    v3 = v798;
    if ( (v798 & 0x80000000) != 0LL )
      goto LABEL_500;
    LODWORD(v798) = RtlUIntAdd(dwBytes, v797, (int *)&dwBytes);
    v3 = v798;
    if ( (v798 & 0x80000000) != 0LL )
    {
LABEL_135:
      if ( v3 < 0 )
        goto LABEL_500;
      v88 = (int)v801;
    }
    else
    {
      v88 = dwBytes;
    }
    LODWORD(v806) = v88;
    v802 = 0LL;
    LODWORD(v814) = 0;
    v860 = 0LL;
    v800 = 0LL;
    LODWORD(v797) = 0;
    v803 = 0LL;
    LODWORD(dwBytes) = 0;
    v816 = 0LL;
    v824 = 0LL;
    pcchLength = __rdtsc();
    v834 = 8;
    v91 = RtlUIntAdd(8u, SHIDWORD(Size), (int *)&v834);
    if ( v91 >= 0 )
    {
      v92 = (v834 + 7) & 0xFFFFFFF8;
      if ( v92 < v834 )
      {
        v3 = -805306219;
        goto LABEL_235;
      }
      v834 = (v834 + 7) & 0xFFFFFFF8;
      v859 = v36;
      v93 = v92;
      LODWORD(v808) = v89;
      v94 = GetProcessHeap();
      v820 = (size_t)HeapAlloc(v94, 8u, v93);
      v95 = v820;
      if ( !v820 )
      {
        v3 = -805306345;
        goto LABEL_235;
      }
      *(_DWORD *)v820 = Size;
      v807 = v95;
      v91 = RtlULongLongAdd(v95, 4LL, (__int64 *)&v807);
      lpMem = v96;
      v36 = v859;
      LODWORD(v806) = v808;
      v810 = v8;
      v812 = (SIZE_T)v7;
      v809 = v859;
      if ( v91 < 0 )
        goto LABEL_145;
      v97 = v807;
      *(_DWORD *)v807 = HIDWORD(Size);
      v91 = RtlULongLongAdd(v97, 4LL, (__int64 *)&v807);
      lpMem = v98;
      LODWORD(v806) = v808;
      v810 = v8;
      v812 = (SIZE_T)v7;
      v809 = v99;
      if ( v91 < 0 )
      {
LABEL_145:
        v100 = GetProcessHeap();
        HeapFree(v100, 0, lpMem);
        v90 = 0;
      }
      else
      {
        *(_QWORD *)&v98[v834 - 8] = pcchLength;
        memcpy_0((void *)v807, Src, HIDWORD(Size));
        v90 = v834;
        v802 = (LPVOID)v820;
        LODWORD(v814) = v834;
        LODWORD(v806) = v808;
        v810 = v8;
        v812 = (SIZE_T)v7;
        v809 = v36;
      }
    }
    v3 = v91 | 0x10000000;
    LODWORD(v798) = v3;
    if ( v3 < 0 )
      goto LABEL_207;
    v101 = (unsigned __int8 *)v802;
    lpMem = 0LL;
    if ( !v802 )
    {
      v3 = -805306355;
      goto LABEL_235;
    }
    if ( !v90 || (v807 = v90 + 8LL, (v813 = (SIZE_T)DirectUI::HAlloc((DirectUI *)v807)) == 0) )
    {
      v3 = -805306367;
      LODWORD(v798) = -805306367;
      goto LABEL_209;
    }
    v102 = 0;
    v811 = 0;
    v103 = 0LL;
    if ( (_DWORD)v814 )
    {
      do
        v102 ^= v101[v103++];
      while ( v103 < (unsigned int)v814 );
      v811 = v102;
    }
    v799 = (_DWORD *)v813;
    v104 = -1;
    v861 = (unsigned __int8 *)0xC81ECB17B1B54A58LL;
    LODWORD(v808) = 0;
    v105 = v101;
    LODWORD(v798) = 0;
    v106 = 0;
    v107 = (unsigned __int8)v814 & 7;
    if ( ((unsigned __int8)v814 & 7) != 0 )
    {
      v108 = 0;
      v109 = 56;
      do
      {
        v110 = *v105++;
        LODWORD(v808) = v110;
        if ( (unsigned int)v1 >= 4 )
        {
          LODWORD(v808) = (_DWORD)v808 << v109;
          v108 |= v808;
        }
        else
        {
          LODWORD(v808) = (_DWORD)v808 << (v109 - 32);
          v106 |= v808;
        }
        LODWORD(v1) = v1 + 1;
        LODWORD(v808) = v108;
        v109 -= 8;
        LODWORD(v798) = v106;
      }
      while ( (int)v1 < v107 );
      v106 ^= 0xB17A307A;
      v111 = v799;
      v112 = v108 ^ 0x42F6B18D;
      v802 = v101;
      v113 = 0;
      v810 = v8;
      v114 = v106;
      v812 = (SIZE_T)v7;
      v115 = v112;
      v809 = v36;
      do
      {
        pcchLength = (size_t)(v111 + 1);
        if ( v113 >= 4 )
        {
          v115 = __ROL4__(v115, 8);
          v116 = v115;
        }
        else
        {
          v114 = __ROL4__(v114, 8);
          v116 = v114;
        }
        *v111 = v116;
        ++v113;
        v111 = (_BYTE *)pcchLength;
      }
      while ( v113 < v107 );
      v101 = (unsigned __int8 *)v802;
      v799 = (_DWORD *)pcchLength;
      LODWORD(v1) = 0;
      if ( (unsigned int)v107 <= 4 )
      {
        v104 = 0;
        if ( (unsigned int)v107 < 4 )
          v106 = v106 >> (8 * (4 - v107)) << (8 * (4 - v107));
      }
      else
      {
        v104 = v112 >> (8 * (8 - v107)) << (8 * (8 - v107));
      }
    }
    pcchLength = (unsigned __int64)(unsigned int)v814 >> 3;
    if ( pcchLength )
    {
      v117 = v105 + 2;
      v118 = pcchLength;
      v119 = (char *)v799 + 7;
      v120 = v808;
      v121 = v798;
      v122 = WORD2(v861);
      LODWORD(v801) = WORD1(v861);
      do
      {
        v123 = *(v117 - 1) | (*(v117 - 2) << 8);
        v124 = v117[2] << 8;
        v125 = *v117;
        v117 += 8;
        v126 = *(v117 - 7) | ((v125 | (v123 << 8)) << 8);
        v127 = *(v117 - 3) | ((*(v117 - 4) | ((*(v117 - 5) | v124) << 8)) << 8);
        v128 = v127 ^ v104;
        v129 = v106 ^ v126 ^ (v128 - 19032);
        v130 = __ROR4__(v129, 15);
        v131 = HIDWORD(v861) ^ v129;
        v132 = (__ROR4__(v131, 7) + WORD1(v861) * v130) ^ v128;
        v133 = (v122 * __ROR4__(v132 - 1313519016, 9) - __ROR4__(v132, 10)) ^ v131;
        v134 = (__ROL4__(v133, 5) + HIWORD(v861) * __ROL4__(v133 ^ v122, 4)) ^ v132;
        v135 = (HIDWORD(v861) - (v134 ^ 0xB1B54A58)) ^ v133;
        v136 = (WORD1(v861) * (v135 - 19032) - (v135 >> 6)) ^ v134;
        v137 = (19032 * (v122 ^ __ROR4__(v136, 15))) ^ v135;
        v138 = (v122 * (HIWORD(v861) + __ROR4__(~v137, 3))) ^ v136;
        v139 = (v138 - 19032 - HIDWORD(v861)) ^ v137;
        v140 = ((_DWORD)v801 * (v139 ^ HIWORD(v861))) ^ __ROR4__(v139, 10) ^ v138;
        v141 = __ROR4__(v140, 3) ^ (v122 * __ROL4__(v140 ^ 0x4A58, 6)) ^ v139;
        v142 = (19032 * (__ROR4__(v141, 15) - HIWORD(v861))) ^ v140;
        v143 = (v142 >> 15) ^ (19032 * __ROL4__(v142 - v122, 3)) ^ (v142 >> 1) ^ (19032 * (v142 ^ HIWORD(v861))) ^ v141;
        v144 = (WORD1(v861) * (v143 - v122) - (v143 >> 13)) ^ v142;
        v145 = __ROR4__(v144, 11) ^ (v122 * __ROR4__(-1313519016 - v144, 9)) ^ v143;
        v146 = (v145 + 1313519016 - HIWORD(v861)) ^ v144;
        v147 = (19032 * (v146 ^ WORD1(v861)) - __ROR4__(v146, 7)) ^ v145;
        v148 = (WORD1(v861) * __ROL4__(v147 ^ HIWORD(v861), 4) - __ROR4__(v147, 16)) ^ v146;
        v149 = (__ROR4__(v148, 4) + v122 * __ROR4__(-1313519016 - v148, 10)) ^ v147;
        v150 = __ROR4__(v149, 9) ^ (HIWORD(v861) * __ROR4__(v149 + 1313519016, 4)) ^ v148;
        v151 = (19032 * __ROL4__(HIDWORD(v861) ^ v150, 8) - __ROL4__(v150, 2)) ^ v149;
        v152 = (WORD1(v861) * __ROR4__(HIDWORD(v861) - v151, 11) - __ROR4__(v151, 12)) ^ v150;
        v153 = (v152 >> 8) ^ (v122 * (v152 ^ WORD1(v861))) ^ v151;
        v154 = v153 ^ 0xB1B54A58;
        v155 = v121 ^ v153;
        *(v119 - 4) = v155;
        v121 = v126;
        v156 = v120 ^ HIDWORD(v861) ^ v154 ^ v152;
        v157 = __ROR4__(v155, 8);
        *v119 = v156;
        v120 = v127;
        *(v119 - 5) = v157;
        v119 += 8;
        v158 = __ROR4__(v156, 8);
        *(v119 - 9) = v158;
        v159 = __ROR4__(v157, 8);
        *(v119 - 14) = v159;
        v160 = __ROR4__(v158, 8);
        *(v119 - 10) = v160;
        v161 = __ROR4__(v159, 8);
        v162 = __ROR4__(v160, 8);
        *(v119 - 15) = v161;
        *(v119 - 11) = v162;
        v104 = __ROR4__(v162, 8);
        v106 = __ROR4__(v161, 8);
        --v118;
      }
      while ( v118 );
      v102 = v811;
      v7 = (void *)v812;
      LODWORD(v1) = 0;
      v8 = v810;
      v36 = v809;
      v101 = (unsigned __int8 *)v802;
    }
    LODWORD(v808) = v806;
    pcchLength = (size_t)v101;
    *(_QWORD *)(v813 + (unsigned int)v814) = v102;
    v855 = 8LL;
    v856 = 160LL;
    v163 = GetProcessHeap();
    v164 = HeapAlloc(v163, 8u, 0x30uLL);
    v859 = v164;
    if ( !v164 )
    {
      v165 = -1073741801;
      goto LABEL_189;
    }
    LODWORD(v806) = v808;
    *v164 = v807;
    v802 = v101;
    v166 = GetProcessHeap();
    v167 = HeapAlloc(v166, 8u, (unsigned int)v807);
    if ( v167 )
    {
      v169 = v859;
      *((_QWORD *)v859 + 1) = v167;
      v170 = (void *)v169[1];
      v859 = v169;
      memcpy_0(v170, (const void *)v813, (unsigned int)v807);
      v861 = v101;
      v171 = v859;
      lpMem = v36;
      LODWORD(v814) = v806;
      *((_DWORD *)v859 + 4) = 160;
      v172 = GetProcessHeap();
      v173 = HeapAlloc(v172, 8u, 0xA0uLL);
      if ( !v173 )
      {
LABEL_181:
        v165 = -1073741801;
        v177 = v859;
        lpMem = 0LL;
        pcchLength = *((_QWORD *)v859 + 1);
        if ( pcchLength )
        {
          v178 = GetProcessHeap();
          HeapFree(v178, 0, (LPVOID)pcchLength);
          v177 = v859;
          *((_QWORD *)v859 + 1) = 0LL;
        }
        pcchLength = v177[3];
        if ( pcchLength )
        {
          v179 = GetProcessHeap();
          HeapFree(v179, 0, (LPVOID)pcchLength);
          v177 = v859;
          *((_QWORD *)v859 + 3) = 0LL;
        }
        pcchLength = v177[5];
        if ( pcchLength )
        {
          v180 = GetProcessHeap();
          HeapFree(v180, 0, (LPVOID)pcchLength);
          *((_QWORD *)v859 + 5) = 0LL;
        }
        v181 = GetProcessHeap();
        HeapFree(v181, 0, v859);
LABEL_189:
        v809 = v36;
        v183 = GetProcessHeap();
        HeapFree(v183, 0, (LPVOID)v813);
        v184 = lpMem;
        if ( lpMem )
        {
          pcchLength = *((_QWORD *)lpMem + 1);
          if ( pcchLength )
          {
            v185 = GetProcessHeap();
            HeapFree(v185, 0, (LPVOID)pcchLength);
            v184 = lpMem;
            *((_QWORD *)lpMem + 1) = 0LL;
          }
          pcchLength = v184[3];
          if ( pcchLength )
          {
            v186 = GetProcessHeap();
            HeapFree(v186, 0, (LPVOID)pcchLength);
            v184 = lpMem;
            *((_QWORD *)lpMem + 3) = 0LL;
          }
          pcchLength = v184[5];
          if ( pcchLength )
          {
            v187 = GetProcessHeap();
            HeapFree(v187, 0, (LPVOID)pcchLength);
            *((_QWORD *)lpMem + 5) = 0LL;
          }
          v188 = GetProcessHeap();
          HeapFree(v188, 0, lpMem);
          v189 = v860;
          v190 = v802;
          v191 = v806;
          v809 = v36;
        }
        else
        {
          v190 = v802;
          v189 = v860;
          v191 = v806;
        }
        v3 = v165 | 0x10000000;
        v801 = v190;
        LODWORD(v798) = v3;
        v810 = v36;
        LODWORD(v808) = v191;
        v799 = v189;
        if ( v3 < 0 )
          goto LABEL_208;
        v192 = *v189;
        v807 = (size_t)v189;
        LODWORD(v798) = 4;
        v194 = RtlUIntAdd(4u, v192, (int *)&v798);
        if ( v194 >= 0 )
        {
          v194 = RtlUIntAdd(v798, v193, (int *)&v798);
          if ( v194 >= 0 )
          {
            v194 = RtlUIntAdd(v798, *(_DWORD *)(v195 + 16), (int *)&v798);
            if ( v194 >= 0 )
            {
              v194 = RtlUIntAdd(v798, v196, (int *)&v798);
              if ( v194 >= 0 )
              {
                v194 = RtlUIntAdd(v798, *(_DWORD *)(v197 + 32), (int *)&v798);
                if ( v194 >= 0 )
                {
                  LODWORD(v814) = v798;
                  v198 = v798;
                  v199 = GetProcessHeap();
                  v200 = HeapAlloc(v199, 8u, v198);
                  v813 = (SIZE_T)v200;
                  if ( !v200 )
                    goto LABEL_206;
                  v859 = v200;
                  *v200 = *(_DWORD *)v807;
                  v215 = RtlULongLongAdd((unsigned __int64)v200, 4LL, (__int64 *)&v859);
                  v36 = v810;
                  v194 = v215;
                  v812 = v217;
                  v802 = v801;
                  v860 = v216;
                  LODWORD(v806) = v808;
                  v809 = v810;
                  if ( v215 >= 0 )
                  {
                    memcpy_0(v859, v216[1], *(unsigned int *)v216);
                    v194 = RtlULongLongAdd((unsigned __int64)v859, *(unsigned int *)v807, (__int64 *)&v859);
                    v812 = v813;
                    v860 = v218;
                    LODWORD(v806) = v808;
                    v809 = v36;
                    v802 = v801;
                    if ( v194 >= 0 )
                    {
                      v219 = v859;
                      *(_DWORD *)v859 = v218[4];
                      v194 = RtlULongLongAdd((unsigned __int64)v219, 4LL, (__int64 *)&v859);
                      v812 = v221;
                      v860 = (LPVOID)v220;
                      LODWORD(v806) = v808;
                      v809 = v36;
                      v802 = v222;
                      if ( v194 >= 0 )
                      {
                        memcpy_0(v859, *(const void **)(v220 + 24), *(unsigned int *)(v220 + 16));
                        v194 = RtlULongLongAdd((unsigned __int64)v859, *(unsigned int *)(v807 + 16), (__int64 *)&v859);
                        v812 = v813;
                        v860 = v223;
                        LODWORD(v806) = v808;
                        v809 = v36;
                        v802 = v801;
                        if ( v194 >= 0 )
                        {
                          v224 = v859;
                          *(_DWORD *)v859 = v223[8];
                          v194 = RtlULongLongAdd((unsigned __int64)v224, 4LL, (__int64 *)&v859);
                          v812 = v226;
                          v860 = (LPVOID)v225;
                          LODWORD(v806) = v808;
                          v809 = v36;
                          v802 = v227;
                          if ( v194 >= 0 )
                          {
                            memcpy_0(v859, *(const void **)(v225 + 40), *(unsigned int *)(v225 + 32));
                            v194 = RtlULongLongAdd(
                                     (unsigned __int64)v859,
                                     *(unsigned int *)(v807 + 32),
                                     (__int64 *)&v859);
                            LODWORD(v806) = v808;
                            v812 = v813;
                            v802 = v801;
                            v860 = v799;
                            v809 = v36;
                            if ( v194 >= 0 )
                            {
                              v800 = (LPVOID)v813;
                              v190 = v801;
                              LODWORD(v797) = (_DWORD)v814;
                              v228 = v808;
                              v860 = v799;
                              v809 = v36;
                              v802 = v801;
                              goto LABEL_245;
                            }
                          }
                        }
                      }
                    }
                  }
                  v229 = GetProcessHeap();
                  HeapFree(v229, 0, (LPVOID)v812);
                  v190 = v802;
                }
              }
            }
          }
        }
        v228 = v806;
LABEL_245:
        v3 = v194 | 0x10000000;
        LODWORD(v798) = v3;
        if ( v3 >= 0 )
        {
          v836 = 8;
          v230 = RtlUIntAdd(8u, v228, (int *)&v836);
          v3 = v230 | 0x10000000;
          LODWORD(v798) = v230 | 0x10000000;
          if ( v230 >= 0 )
          {
            v234 = (v836 + 7) & 0xFFFFFFF8;
            if ( v234 < v836 )
            {
              v3 = -1073741675;
LABEL_359:
              LODWORD(v798) = v3;
              goto LABEL_208;
            }
            v839 = (v836 + 7) & 0xFFFFFFF8;
            v800 = v233;
            v802 = v190;
            v860 = v232;
            LODWORD(v798) = RtlUIntAdd(v234, v231, (int *)&v839);
            v3 = v798;
            if ( (v798 & 0x80000000) != 0LL )
              goto LABEL_208;
            v860 = v235;
            v802 = v190;
            v800 = v236;
            if ( !Src || (v860 = v235, v802 = v190, v800 = v236, (unsigned int)Size <= 1) )
            {
LABEL_252:
              v3 = -1073741811;
              goto LABEL_359;
            }
            v237 = Src;
            v799 = Src;
            LODWORD(v814) = 0;
            v809 = v36;
            do
            {
              LODWORD(v801) = *v237;
              LODWORD(v798) = RtlULongLongAdd((unsigned __int64)v237, 4LL, (__int64 *)&v799);
              v3 = v798;
              if ( (v798 & 0x80000000) != 0LL )
                goto LABEL_208;
              LODWORD(v798) = RtlULongLongAdd((unsigned __int64)v799, (unsigned int)v801, (__int64 *)&v799);
              v3 = v798;
              if ( (v798 & 0x80000000) != 0LL )
                goto LABEL_208;
              v237 = v799;
              LODWORD(v814) = (_DWORD)v814 + 1;
            }
            while ( !(_DWORD)v814 );
            LODWORD(v817) = *v799;
            LODWORD(v798) = RtlULongLongAdd((unsigned __int64)v799, 4LL, (__int64 *)&v799);
            v3 = v798;
            if ( (v798 & 0x80000000) == 0LL )
            {
              if ( !Src || (unsigned int)Size <= 2 )
                goto LABEL_252;
              v238 = Src;
              v799 = Src;
              LODWORD(v814) = 0;
              do
              {
                LODWORD(v801) = *v238;
                LODWORD(v798) = RtlULongLongAdd((unsigned __int64)v238, 4LL, (__int64 *)&v799);
                v3 = v798;
                if ( (v798 & 0x80000000) != 0LL )
                  goto LABEL_208;
                LODWORD(v798) = RtlULongLongAdd((unsigned __int64)v799, (unsigned int)v801, (__int64 *)&v799);
                v3 = v798;
                if ( (v798 & 0x80000000) != 0LL )
                  goto LABEL_208;
                v238 = v799;
                LODWORD(v814) = (_DWORD)v814 + 1;
              }
              while ( (unsigned int)v814 < 2 );
              LODWORD(v801) = *v799;
              LODWORD(v798) = RtlULongLongAdd((unsigned __int64)v799, 4LL, (__int64 *)&v799);
              v3 = v798;
              if ( (v798 & 0x80000000) != 0LL )
                goto LABEL_208;
              LODWORD(v806) = 4;
              LODWORD(v798) = RtlUIntAdd(4u, v839, (int *)&v806);
              v3 = v798;
              if ( (v798 & 0x80000000) != 0LL )
                goto LABEL_271;
              LODWORD(v798) = RtlUIntAdd(v806, v239, (int *)&v806);
              v3 = v798;
              if ( (v798 & 0x80000000) != 0LL
                || (LODWORD(v798) = RtlUIntAdd(v806, (int)v817, (int *)&v806), v3 = v798, (v798 & 0x80000000) != 0LL)
                || (LODWORD(v798) = RtlUIntAdd(v806, 4, (int *)&v806), v3 = v798, (v798 & 0x80000000) != 0LL)
                || (LODWORD(v798) = RtlUIntAdd(v806, (int)v801, (int *)&v806), v3 = v798, (v798 & 0x80000000) != 0LL) )
              {
LABEL_271:
                if ( v3 < 0 )
                  goto LABEL_208;
                v242 = v844;
              }
              else
              {
                v242 = v806;
              }
              LODWORD(dwBytes) = v242;
              if ( v242 > 0x400000 )
              {
                v3 = -2147418113;
                goto LABEL_359;
              }
              lpMem = v36;
              v243 = v241;
              v244 = v242;
              v799 = v241;
              v859 = v190;
              v861 = (unsigned __int8 *)v7;
              v817 = v8;
              v801 = v240;
              v245 = GetProcessHeap();
              v246 = HeapAlloc(v245, 8u, v244);
              v807 = (size_t)v246;
              v247 = v246;
              if ( v246 )
              {
                if ( !v243 )
                {
                  v3 = -2147024809;
                  v803 = v246;
LABEL_287:
                  v36 = lpMem;
                  v860 = v801;
LABEL_288:
                  v190 = v859;
                  v802 = v859;
                  v800 = v799;
                  LODWORD(v798) = v3;
                  goto LABEL_208;
                }
                v248 = dwBytes;
                v852 = v797;
                v853 = dwBytes;
                v851[0] = v243;
                v851[1] = v246;
                v854 = 0;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
                {
                  v250 = GetProcAddress(phModule, "NtQuerySystemInformation");
                  if ( v250 )
                  {
                    v252 = ((__int64 (__fastcall *)(__int64, _QWORD *))v250)(134LL, v851);
                    LODWORD(dwBytes) = v248;
                    v3 = v252 | 0x10000000;
                    LODWORD(v798) = v252 | 0x10000000;
                    if ( v252 >= 0 )
                    {
                      v253 = v247;
                      v254 = v799;
                      v255 = v8;
                      v256 = lpMem;
                      v257 = v861;
                      LODWORD(dwBytes) = v853;
                      v258 = v859;
LABEL_298:
                      pcchLength = 0LL;
                      LODWORD(v806) = 0;
                      v798 = (SIZE_T)v253;
                      if ( (unsigned int)dwBytes < 4 )
                      {
                        v8 = v255;
                        v860 = v801;
                        v7 = v257;
                        v190 = v258;
                        v802 = v258;
                        v36 = v256;
LABEL_300:
                        v3 = -805306306;
                        v803 = v253;
                        LODWORD(v798) = -805306306;
                        v800 = v254;
                        goto LABEL_208;
                      }
                      LODWORD(v797) = *v253;
                      v259 = RtlULongLongAdd((unsigned __int64)v253, 4LL, (__int64 *)&v798);
                      v8 = v817;
                      v260 = v259;
                      v7 = v861;
                      v36 = lpMem;
                      v860 = v801;
                      v802 = v859;
                      v190 = v859;
                      v803 = v261;
                      v810 = v817;
                      v812 = (SIZE_T)v861;
                      v809 = lpMem;
                      v800 = v262;
                      if ( v259 < 0 )
                        goto LABEL_355;
                      v260 = RtlUIntAdd(0, 4, (int *)&v806);
                      v803 = v253;
                      v860 = v801;
                      v263 = v190;
                      v810 = v8;
                      v812 = (SIZE_T)v7;
                      v809 = v36;
                      v802 = v190;
                      v800 = v254;
                      if ( v260 < 0 )
                        goto LABEL_355;
                      if ( (int)dwBytes - (int)v806 < (unsigned int)v797 )
                      {
LABEL_304:
                        v190 = v263;
LABEL_305:
                        v860 = v801;
                        v802 = v263;
                        goto LABEL_300;
                      }
                      v831 = (void *)v798;
                      v813 = (unsigned int)v797;
                      v260 = RtlULongLongAdd(v798, (unsigned int)v797, (__int64 *)&v798);
                      v803 = v264;
                      v860 = v801;
                      v802 = v859;
                      v190 = v859;
                      v810 = v8;
                      v812 = (SIZE_T)v7;
                      v809 = v36;
                      v800 = v265;
                      if ( v260 < 0 )
                        goto LABEL_355;
                      v260 = RtlUIntAdd(v806, v797, (int *)&v806);
                      v803 = v253;
                      v860 = v801;
                      v263 = v190;
                      v810 = v8;
                      v812 = (SIZE_T)v7;
                      v809 = v36;
                      v802 = v190;
                      v800 = v254;
                      if ( v260 < 0 )
                        goto LABEL_355;
                      if ( (unsigned int)(dwBytes - v806) < 4 )
                        goto LABEL_305;
                      LODWORD(v814) = *(_DWORD *)v798;
                      v260 = RtlULongLongAdd(v798, 4LL, (__int64 *)&v798);
                      v803 = v266;
                      v860 = v801;
                      v802 = v190;
                      v810 = v8;
                      v812 = (SIZE_T)v7;
                      v809 = v36;
                      v800 = v267;
                      if ( v260 < 0 )
                        goto LABEL_355;
                      v260 = RtlUIntAdd(v806, 4, (int *)&v806);
                      v803 = v253;
                      v860 = v801;
                      v263 = v190;
                      v810 = v8;
                      v812 = (SIZE_T)v7;
                      v809 = v36;
                      v802 = v190;
                      v800 = v254;
                      if ( v260 < 0 )
                        goto LABEL_355;
                      if ( (int)dwBytes - (int)v806 < (unsigned int)v814 )
                        goto LABEL_304;
                      v820 = v798;
                      v830 = (unsigned int)v814;
                      v260 = RtlULongLongAdd(v798, (unsigned int)v814, (__int64 *)&v798);
                      v803 = v268;
                      v860 = v801;
                      v802 = v859;
                      v190 = v859;
                      v810 = v8;
                      v812 = (SIZE_T)v7;
                      v809 = v36;
                      v800 = v269;
                      if ( v260 < 0 )
                        goto LABEL_355;
                      v260 = RtlUIntAdd(v806, (int)v814, (int *)&v806);
                      v803 = v253;
                      v860 = v801;
                      v263 = v190;
                      v810 = v8;
                      v812 = (SIZE_T)v7;
                      v809 = v36;
                      v802 = v190;
                      v800 = v254;
                      if ( v260 < 0 )
                        goto LABEL_355;
                      if ( (unsigned int)(dwBytes - v806) < 4 )
                        goto LABEL_305;
                      LODWORD(v808) = *(_DWORD *)v798;
                      v260 = RtlULongLongAdd(v798, 4LL, (__int64 *)&v798);
                      v803 = v270;
                      v860 = v801;
                      v802 = v190;
                      v810 = v8;
                      v812 = (SIZE_T)v7;
                      v809 = v36;
                      v800 = v271;
                      if ( v260 < 0 )
                        goto LABEL_355;
                      v260 = RtlUIntAdd(v806, 4, (int *)&v806);
                      v803 = v253;
                      v860 = v801;
                      v263 = v190;
                      v810 = v8;
                      v812 = (SIZE_T)v7;
                      v809 = v36;
                      v802 = v190;
                      v800 = v254;
                      if ( v260 < 0 )
                        goto LABEL_355;
                      if ( (int)dwBytes - (int)v806 < (unsigned int)v808 )
                        goto LABEL_304;
                      v260 = RtlUIntAdd(v806, v808, (int *)&v806);
                      v860 = v801;
                      v803 = v253;
                      v190 = v859;
                      v810 = v8;
                      v812 = (SIZE_T)v7;
                      v809 = v36;
                      v802 = v859;
                      v800 = v254;
                      if ( v260 < 0 )
                        goto LABEL_355;
                      if ( (_DWORD)dwBytes != (_DWORD)v806
                        || (unsigned int)(v797 + v808 + (_DWORD)v814) + 12LL != (unsigned int)dwBytes )
                      {
                        v860 = v801;
                        v190 = v859;
                        v802 = v859;
                        goto LABEL_300;
                      }
                      v272 = GetProcessHeap();
                      dwBytes = (SIZE_T)HeapAlloc(v272, 8u, 0x30uLL);
                      v273 = dwBytes;
                      if ( !dwBytes )
                      {
                        v3 = -805306345;
                        v803 = (LPVOID)v807;
                        v860 = v801;
                        goto LABEL_288;
                      }
                      v260 = 0;
                      v274 = v799;
                      v275 = v859;
                      v860 = v801;
                      v803 = (LPVOID)v807;
                      v800 = v799;
                      v802 = v859;
                      v809 = v36;
                      v812 = (SIZE_T)v7;
                      v810 = v8;
                      if ( v831 )
                      {
                        *(_DWORD *)dwBytes = v797;
                        v276 = GetProcessHeap();
                        v277 = HeapAlloc(v276, 8u, v813);
                        if ( !v277 )
                        {
                          v803 = (LPVOID)v807;
                          v860 = v801;
                          v802 = v859;
                          v800 = v799;
                          v810 = v8;
                          v812 = (SIZE_T)v7;
                          v809 = v36;
LABEL_335:
                          v260 = -1073741801;
                          v285 = dwBytes;
                          v820 = *(_QWORD *)(dwBytes + 8);
                          if ( v820 )
                          {
                            v286 = GetProcessHeap();
                            HeapFree(v286, 0, (LPVOID)v820);
                            v285 = dwBytes;
                            *(_QWORD *)(dwBytes + 8) = 0LL;
                          }
                          v820 = *(_QWORD *)(v285 + 24);
                          if ( v820 )
                          {
                            v287 = GetProcessHeap();
                            HeapFree(v287, 0, (LPVOID)v820);
                            v285 = dwBytes;
                            *(_QWORD *)(dwBytes + 24) = 0LL;
                          }
                          v820 = *(_QWORD *)(v285 + 40);
                          if ( v820 )
                          {
                            v288 = GetProcessHeap();
                            HeapFree(v288, 0, (LPVOID)v820);
                            *(_QWORD *)(dwBytes + 40) = 0LL;
                          }
                          v289 = GetProcessHeap();
                          HeapFree(v289, 0, (LPVOID)dwBytes);
                          v290 = 0LL;
                          goto LABEL_345;
                        }
                        *(_QWORD *)(dwBytes + 8) = v277;
                        memcpy_0(v277, v831, v813);
                        v273 = dwBytes;
                      }
                      else
                      {
                        v803 = (LPVOID)v807;
                        v278 = v801;
                        *(_DWORD *)dwBytes = 0;
                        v860 = v278;
                        *(_QWORD *)(v273 + 8) = 0LL;
                        v810 = v8;
                        v812 = (SIZE_T)v7;
                        v809 = v36;
                        v802 = v275;
                        v800 = v274;
                      }
                      dwBytes = v273;
                      if ( v820 )
                      {
                        *(_DWORD *)(v273 + 16) = (_DWORD)v814;
                        v279 = GetProcessHeap();
                        v280 = HeapAlloc(v279, 8u, v830);
                        if ( !v280 )
                          goto LABEL_335;
                        *(_QWORD *)(dwBytes + 24) = v280;
                        v260 = 0;
                        memcpy_0(v280, (const void *)v820, v830);
                        v273 = dwBytes;
                        v810 = v8;
                        v812 = (SIZE_T)v7;
                        v809 = v36;
                      }
                      else
                      {
                        *(_DWORD *)(v273 + 16) = 0;
                        *(_QWORD *)(v273 + 24) = 0LL;
                      }
                      if ( v798 )
                      {
                        v281 = (unsigned int)v808;
                        *(_DWORD *)(v273 + 32) = v808;
                        v282 = v281;
                        v820 = v281;
                        v283 = GetProcessHeap();
                        v284 = HeapAlloc(v283, 8u, v282);
                        if ( !v284 )
                          goto LABEL_335;
                        *(_QWORD *)(dwBytes + 40) = v284;
                        v260 = 0;
                        memcpy_0(v284, (const void *)v798, v820);
                        v273 = dwBytes;
                        v810 = v8;
                        v812 = (SIZE_T)v7;
                        v809 = v36;
                      }
                      else
                      {
                        *(_DWORD *)(v273 + 32) = 0;
                        *(_QWORD *)(v273 + 40) = 0LL;
                      }
                      v290 = (unsigned int *)v273;
                      pcchLength = v273;
LABEL_345:
                      v190 = v802;
                      v830 = (SIZE_T)v860;
                      v820 = (size_t)v803;
                      v859 = v800;
                      v799 = v802;
                      v807 = (size_t)v36;
                      LODWORD(v797) = v260;
                      if ( v260 >= 0 )
                      {
                        v291 = v290;
                        v816 = v290;
                        goto LABEL_356;
                      }
                      v291 = 0LL;
                      v803 = (LPVOID)v820;
                      v860 = (LPVOID)v830;
                      v190 = v802;
                      v816 = 0LL;
                      v810 = v8;
                      v812 = (SIZE_T)v7;
                      v809 = v36;
                      if ( !v290 )
                      {
LABEL_356:
                        v3 = v260 | 0x10000000;
                        LODWORD(v798) = v3;
                        if ( v3 < 0 )
                          goto LABEL_208;
                        if ( !v291 || (v830 = *((_QWORD *)v291 + 1)) == 0 || !*v291 )
                        {
                          v3 = -805306355;
                          goto LABEL_359;
                        }
                        v806 = *v291 - 8LL;
                        v300 = v806;
                        v301 = DirectUI::HAlloc((DirectUI *)v806);
                        v820 = (size_t)v301;
                        if ( !v301 )
                          goto LABEL_386;
                        v303 = v830;
                        v304 = v301;
                        v799 = v301;
                        LOBYTE(v302) = 0;
                        v811 = 0;
                        v859 = (LPVOID)0x7F1137FAB69605ELL;
                        pcchLength = v300 & 7;
                        v807 = v830;
                        if ( (v300 & 7) == 0 )
                        {
                          v318 = 0;
                          LODWORD(v814) = -1;
                          v317 = 0;
                          v309 = 0;
LABEL_378:
                          pcchLength = v806 >> 3;
                          if ( v806 >> 3 )
                          {
                            v319 = (char *)v304 + 7;
                            v320 = (int)v814;
                            v321 = (unsigned __int8 *)(v303 + 2);
                            v322 = HIDWORD(v859);
                            LODWORD(dwBytes) = WORD2(v859);
                            LODWORD(v801) = HIDWORD(v859) ^ 0xAB69605E;
                            v323 = pcchLength;
                            v324 = HIDWORD(v859) ^ 0xAB69605E;
                            LODWORD(v817) = WORD1(v859);
                            LODWORD(v808) = 24670;
                            do
                            {
                              v325 = *(v321 - 1) | (*(v321 - 2) << 8);
                              v326 = v321[2] << 8;
                              v327 = *v321;
                              v321 += 8;
                              v328 = *(v321 - 7) | ((v327 | (v325 << 8)) << 8);
                              v329 = v328 ^ v309;
                              v330 = *(v321 - 3) | ((*(v321 - 4) | ((*(v321 - 5) | v326) << 8)) << 8);
                              v331 = v324 ^ v329 ^ v330 ^ v317;
                              v332 = (__ROL4__(v331, 10) + dwBytes * __ROL4__(v331 + 1419157410, 5)) ^ v329;
                              v333 = (WORD1(v859) * __ROR4__(v322 + v332, 9) - __ROL4__(v332, 2)) ^ v331;
                              v334 = (v808 * (v333 - dwBytes) - (v333 >> 13)) ^ v332;
                              v335 = (HIWORD(v859) * __ROL4__(WORD1(v859) ^ v334, 6) - __ROL4__(v334, 2)) ^ v333;
                              v336 = (v322 - (v335 ^ 0xAB69605E)) ^ v334;
                              v337 = ((_DWORD)v817 * (dwBytes ^ v336)) ^ __ROR4__(v336, 6) ^ v335;
                              v338 = (__ROL4__(v337, 2) + v808 * __ROR4__(v322 + v337, 15)) ^ v336;
                              v339 = (HIWORD(v859) * __ROR4__(v338 + 1419157410, 14) - __ROL4__(v338, 8)) ^ v337;
                              v340 = __ROR4__(v339, 10) ^ (dwBytes * __ROR4__(v339 ^ 0xAB69605E, 12)) ^ v338;
                              v341 = (v340 >> 10) ^ (WORD1(v859) * (HIWORD(v859) ^ v340)) ^ v339;
                              v342 = (HIWORD(v859) * (v808 + __ROR4__(~v341, 5))) ^ v340;
                              v343 = (v342 - HIWORD(v859)) ^ 0xAB69605E ^ v341;
                              v344 = ((v343 >> 2) + dwBytes * __ROL4__(HIWORD(v859) ^ v343, 2)) ^ v342;
                              v345 = (__ROL4__(v344, 7) + WORD1(v859) * __ROR4__(v344 - v322, 6)) ^ v343;
                              v346 = (v808 * (dwBytes ^ v345) + __ROR4__(v345, 9)) ^ v344;
                              v347 = (__ROL4__(v346, 7) + HIWORD(v859) * __ROL4__(WORD1(v859) ^ v346, 5)) ^ v345;
                              v348 = v324 ^ v347 ^ v346;
                              v349 = (dwBytes * (__ROR4__(v348, 3) - WORD1(v859))) ^ v347;
                              v350 = (v808 * __ROR4__(v349 - v322, 1) - __ROR4__(v349, 6)) ^ v348;
                              v351 = (__ROL4__(v350, 14) + HIWORD(v859) * __ROL4__(v350 - 1419157410, 3)) ^ v349;
                              v352 = (dwBytes * __ROL4__(v351 - 1419157410, 15) - __ROR4__(v351, 14)) ^ v350;
                              v353 = (v352 >> 3) ^ (WORD1(v859) * (v808 ^ v352)) ^ v351;
                              v354 = v353 ^ v322;
                              v355 = v353;
                              v356 = v320 ^ v353;
                              v320 = v330;
                              v357 = v318 ^ __ROL4__(v355, 2) ^ (v808 * __ROL4__(v354, 4));
                              v318 = v328;
                              v358 = v357 ^ v352;
                              *(v319 - 4) = v358;
                              *v319 = v356;
                              v319 += 8;
                              v359 = __ROR4__(v358, 8);
                              *(v319 - 13) = v359;
                              v360 = __ROR4__(v356, 8);
                              *(v319 - 9) = v360;
                              v361 = __ROR4__(v359, 8);
                              *(v319 - 14) = v361;
                              v362 = __ROR4__(v360, 8);
                              *(v319 - 10) = v362;
                              v363 = __ROR4__(v361, 8);
                              v364 = __ROR4__(v362, 8);
                              *(v319 - 15) = v363;
                              *(v319 - 11) = v364;
                              v317 = __ROR4__(v364, 8);
                              v309 = __ROR4__(v363, 8);
                              --v323;
                            }
                            while ( v323 );
                            v302 = v811;
                            v7 = (void *)v812;
                            LODWORD(v1) = 0;
                            v8 = v810;
                            v36 = v809;
                          }
                          for ( i = 0LL; i < v806; ++i )
                            LOBYTE(v302) = *(_BYTE *)(i + v820) ^ v302;
                          v801 = v860;
                          v810 = v802;
                          v859 = v800;
                          v861 = (unsigned __int8 *)v36;
                          v799 = v803;
                          if ( (unsigned __int8)v302 != *(_QWORD *)(v806 + v830) )
                          {
                            DirectUI::HFree((DirectUI *)v820, (void *)v302);
LABEL_386:
                            v3 = -805306367;
                            v824 = 0LL;
                            LODWORD(v798) = -805306367;
                            goto LABEL_207;
                          }
                          LODWORD(v808) = 0;
                          v814 = (void *)v820;
                          if ( (unsigned int)v806 < 4 )
                          {
                            v366 = -1073741762;
                            v190 = v810;
                            v802 = v810;
                            v824 = (LPVOID)v820;
                            v860 = v801;
LABEL_434:
                            v3 = v366 | 0x10000000;
                            goto LABEL_359;
                          }
                          LODWORD(v817) = *(_DWORD *)v820;
                          v366 = RtlULongLongAdd(v820, 4LL, (__int64 *)&v814);
                          v803 = v367;
                          v190 = v810;
                          v860 = v801;
                          v800 = v859;
                          v824 = v368;
                          v816 = v369;
                          v802 = v810;
                          if ( v366 < 0 )
                            goto LABEL_434;
                          v366 = RtlUIntAdd(0, 4, (int *)&v808);
                          v800 = v859;
                          v824 = v371;
                          v816 = v370;
                          v803 = v799;
                          v860 = v801;
                          v802 = v190;
                          if ( v366 < 0 )
                            goto LABEL_434;
                          if ( (unsigned int)(v806 - v808) < 4 )
                          {
                            v803 = v799;
                            v860 = v801;
LABEL_396:
                            v366 = -1073741762;
                            v800 = v859;
                            v816 = v370;
                            v824 = v371;
                            v802 = v190;
                            goto LABEL_434;
                          }
                          LODWORD(dwBytes) = *(_DWORD *)v814;
                          v366 = RtlULongLongAdd((unsigned __int64)v814, 4LL, (__int64 *)&v814);
                          v824 = v372;
                          v803 = v799;
                          v860 = v801;
                          v800 = v859;
                          v816 = v373;
                          v802 = v190;
                          if ( v366 < 0 )
                            goto LABEL_434;
                          v366 = RtlUIntAdd(v808, 4, (int *)&v808);
                          v800 = v859;
                          v824 = v371;
                          v816 = v370;
                          v803 = v799;
                          v860 = v801;
                          v802 = v190;
                          if ( v366 < 0 )
                            goto LABEL_434;
                          if ( (int)v806 - (int)v808 < (unsigned int)dwBytes )
                          {
                            v803 = v799;
                            v860 = v801;
LABEL_401:
                            v190 = v810;
                            goto LABEL_396;
                          }
                          v366 = RtlUIntAdd(v808, dwBytes, (int *)&v808);
                          v190 = v810;
                          v800 = v859;
                          v824 = v371;
                          v816 = v370;
                          v803 = v799;
                          v860 = v801;
                          v802 = v810;
                          if ( v366 < 0 )
                            goto LABEL_434;
                          if ( &v371[(unsigned int)v806] < (char *)v814 + (unsigned int)dwBytes
                            || (unsigned __int64)&v371[(unsigned int)v806 - (_QWORD)v814 - (unsigned int)dwBytes] >= 8 )
                          {
                            v36 = v861;
                            v803 = v799;
                            v860 = v801;
                            goto LABEL_401;
                          }
                          v366 = 0;
                          v36 = v861;
                          v802 = v810;
                          v800 = v859;
                          v830 = 0LL;
                          LODWORD(v797) = 0;
                          v824 = v371;
                          v816 = v370;
                          v803 = v799;
                          v860 = v801;
                          v809 = v861;
                          if ( v814 )
                          {
                            v808 = (SIZE_T)v814;
                            v366 = RtlULongLongAdd((unsigned __int64)v814, (unsigned int)dwBytes, (__int64 *)&v806);
                            v800 = v859;
                            v802 = v810;
                            v824 = v375;
                            v816 = v374;
                            v803 = v799;
                            v860 = v801;
                            v809 = v36;
                            if ( v366 < 0 )
                            {
LABEL_432:
                              v36 = v809;
                              goto LABEL_433;
                            }
                            v190 = v810;
                            v802 = v810;
                            v800 = v859;
                            v824 = v375;
                            v816 = v374;
                            v803 = v799;
                            v860 = v801;
                            v809 = v36;
                            if ( v808 < v806 )
                            {
                              v376 = v374;
                              v824 = v375;
                              v377 = v799;
                              v800 = v859;
                              v378 = v801;
                              v816 = v376;
                              v803 = v799;
                              v860 = v801;
                              v809 = v36;
                              v802 = v810;
                              while ( 1 )
                              {
                                v859 = v377;
                                lpMem = v378;
                                v799 = v376;
                                v807 = (size_t)v824;
                                v366 = RtlULongLongAdd(v808, 4LL, (__int64 *)&v831);
                                if ( v366 < 0 )
                                  break;
                                if ( (unsigned __int64)v831 > v806 )
                                  goto LABEL_417;
                                v366 = RtlUIntAdd(4u, *v379, (int *)&v801);
                                if ( v366 < 0 )
                                  goto LABEL_434;
                                v366 = RtlULongLongAdd(v380, (unsigned int)v801, (__int64 *)&v810);
                                v809 = v36;
                                v824 = (LPVOID)v807;
                                v816 = v799;
                                v803 = v859;
                                v860 = lpMem;
                                v802 = v190;
                                v800 = v381;
                                if ( v366 < 0 )
                                  goto LABEL_432;
                                v382 = (SIZE_T)v810;
                                v383 = v806;
                                v808 = (SIZE_T)v810;
                                v802 = v190;
                                v800 = v381;
                                v824 = (LPVOID)v807;
                                if ( (unsigned __int64)v810 > v806 )
                                {
                                  v366 = -1073741811;
                                  v816 = v799;
                                  v803 = v859;
                                  v860 = lpMem;
                                  goto LABEL_434;
                                }
                                LODWORD(v797) = v797 + 1;
                                v376 = v799;
                                v377 = v859;
                                v378 = lpMem;
                                v816 = v799;
                                v803 = v859;
                                v860 = lpMem;
                                v809 = v36;
                                if ( (unsigned __int64)v810 >= v806 )
                                {
                                  v824 = (LPVOID)v807;
                                  v803 = v859;
                                  v816 = v799;
                                  v860 = lpMem;
                                  v809 = v36;
                                  v802 = v190;
                                  v800 = v381;
                                  goto LABEL_419;
                                }
                              }
LABEL_428:
                              if ( v366 >= 0 )
                              {
                                v36 = v809;
                                if ( (_DWORD)v817 != LODWORD(v835[0]) )
                                  v366 = -1073741762;
                                goto LABEL_433;
                              }
                              goto LABEL_432;
                            }
                            v382 = v808;
                            v383 = v806;
LABEL_419:
                            if ( v382 != v383 )
                            {
LABEL_417:
                              v366 = -1073741811;
                              goto LABEL_434;
                            }
                          }
                          v384 = dwBytes;
                          if ( (_DWORD)dwBytes )
                          {
                            v385 = GetProcessHeap();
                            v830 = (SIZE_T)HeapAlloc(v385, 8u, (unsigned int)dwBytes);
                            v386 = (void *)v830;
                            if ( !v830 )
                            {
                              v366 = -1073741801;
LABEL_433:
                              v190 = v802;
                              goto LABEL_434;
                            }
                            v384 = dwBytes;
                            v366 = 0;
                          }
                          else
                          {
                            v386 = 0LL;
                          }
                          if ( v814 )
                            memcpy_0(v386, v814, v384);
                          v835[1] = (LPVOID)v830;
                          LODWORD(v835[0]) = v797;
                          goto LABEL_428;
                        }
                        LODWORD(dwBytes) = 0;
                        v302 = 0LL;
                        v305 = (unsigned __int8 *)v807;
                        LODWORD(v797) = 56;
                        do
                        {
                          v306 = *v305++;
                          LODWORD(v808) = v306;
                          v307 = v797;
                          if ( (unsigned int)dwBytes >= 4 )
                          {
                            LODWORD(v808) = (_DWORD)v808 << v797;
                            LODWORD(v1) = v808 | v1;
                          }
                          else
                          {
                            LODWORD(v808) = (_DWORD)v808 << (v797 - 32);
                            v302 = (unsigned int)v808 | (unsigned int)v302;
                            v307 = v797;
                          }
                          LODWORD(dwBytes) = dwBytes + 1;
                          LODWORD(v797) = v307 - 8;
                        }
                        while ( (int)dwBytes < (int)pcchLength );
                        v308 = v302;
                        LODWORD(v814) = v1;
                        LODWORD(v808) = v302;
                        LOBYTE(v302) = v811;
                        v309 = v308 ^ 0x92F65A5;
                        v310 = v1 ^ 0x699A899C;
                        v807 = (size_t)v305;
                        LODWORD(v1) = 0;
                        v311 = v799;
                        v312 = v309;
                        v313 = pcchLength;
                        v314 = 0;
                        LODWORD(v817) = v310;
                        v810 = v8;
                        v812 = (SIZE_T)v7;
                        v809 = v36;
                        do
                        {
                          v315 = v311 + 1;
                          if ( v314 >= 4 )
                          {
                            v310 = __ROL4__(v310, 8);
                            v316 = v310;
                          }
                          else
                          {
                            v312 = __ROL4__(v312, 8);
                            v316 = v312;
                          }
                          ++v314;
                          *v311++ = v316;
                        }
                        while ( v314 < (int)v313 );
                        v304 = v315;
                        v799 = v315;
                        if ( v313 <= 4 )
                        {
                          v317 = 0;
                          if ( v313 < 4 )
                          {
                            v303 = v807;
                            v309 = v309 >> (8 * (4 - v313)) << (8 * (4 - v313));
                            v304 = v799;
                            goto LABEL_377;
                          }
                        }
                        else
                        {
                          v317 = (unsigned int)v817 >> (8 * (8 - v313)) << (8 * (8 - v313));
                          v304 = v315;
                        }
                        v303 = v807;
LABEL_377:
                        v318 = v808;
                        goto LABEL_378;
                      }
                      v292 = (_QWORD *)pcchLength;
                      v293 = *(void **)(pcchLength + 8);
                      if ( v293 )
                      {
                        v294 = GetProcessHeap();
                        HeapFree(v294, 0, v293);
                        v292[1] = 0LL;
                      }
                      v295 = (void *)v292[3];
                      if ( v295 )
                      {
                        v296 = GetProcessHeap();
                        HeapFree(v296, 0, v295);
                        v292[3] = 0LL;
                      }
                      v297 = (void *)v292[5];
                      if ( v297 )
                      {
                        v298 = GetProcessHeap();
                        HeapFree(v298, 0, v297);
                        v292[5] = 0LL;
                      }
                      v299 = GetProcessHeap();
                      HeapFree(v299, 0, v292);
                      v36 = (void *)v807;
                      v190 = v799;
                      v260 = v797;
                      v803 = (LPVOID)v820;
                      v860 = (LPVOID)v830;
                      v800 = v859;
                      v816 = 0LL;
                      v810 = v8;
                      v812 = (SIZE_T)v7;
                      v809 = (LPVOID)v807;
                      v802 = v799;
LABEL_355:
                      v291 = 0LL;
                      goto LABEL_356;
                    }
                  }
                  else
                  {
                    v251 = GetLastError();
                    v3 = v251;
                    if ( v251 > 0 )
                      v3 = (unsigned __int16)v251 | 0x80070000;
                    LODWORD(dwBytes) = v248;
                    if ( v3 >= 0 )
                      v3 = -2147467259;
                    LODWORD(v798) = v3;
                  }
                }
                else
                {
                  v249 = GetLastError();
                  v3 = v249;
                  if ( v249 > 0 )
                    v3 = (unsigned __int16)v249 | 0x80070000;
                  if ( v3 >= 0 )
                    v3 = -2147467259;
                  LODWORD(v798) = v3;
                }
                v803 = v247;
                if ( v3 == -805306333 )
                {
                  v7 = v861;
                  v3 = -2147024774;
                  goto LABEL_287;
                }
                v253 = v247;
                v257 = v861;
                v255 = v8;
                v256 = lpMem;
                v7 = v861;
                v254 = v799;
                v36 = lpMem;
                v860 = v801;
                v258 = v859;
                v802 = v859;
                v190 = v859;
                v800 = v799;
                if ( v3 < 0 )
                  goto LABEL_208;
                goto LABEL_298;
              }
LABEL_206:
              v36 = v809;
              v3 = -805306345;
              LODWORD(v798) = -805306345;
LABEL_207:
              v190 = v802;
            }
          }
        }
LABEL_208:
        if ( !v190 )
        {
LABEL_210:
          v202 = v860;
          if ( v860 )
          {
            pcchLength = *((_QWORD *)v860 + 1);
            if ( pcchLength )
            {
              v203 = GetProcessHeap();
              HeapFree(v203, 0, (LPVOID)pcchLength);
              v202 = v860;
              *((_QWORD *)v860 + 1) = 0LL;
            }
            pcchLength = v202[3];
            if ( pcchLength )
            {
              v204 = GetProcessHeap();
              HeapFree(v204, 0, (LPVOID)pcchLength);
              v202 = v860;
              *((_QWORD *)v860 + 3) = 0LL;
            }
            pcchLength = v202[5];
            if ( pcchLength )
            {
              v205 = GetProcessHeap();
              HeapFree(v205, 0, (LPVOID)pcchLength);
              *((_QWORD *)v860 + 5) = 0LL;
            }
            v206 = GetProcessHeap();
            HeapFree(v206, 0, v860);
          }
          if ( v800 )
          {
            v207 = GetProcessHeap();
            HeapFree(v207, 0, v800);
          }
          if ( v803 )
          {
            v208 = GetProcessHeap();
            HeapFree(v208, 0, v803);
          }
          v209 = v816;
          if ( v816 )
          {
            pcchLength = *((_QWORD *)v816 + 1);
            if ( pcchLength )
            {
              v210 = GetProcessHeap();
              HeapFree(v210, 0, (LPVOID)pcchLength);
              v209 = v816;
              *((_QWORD *)v816 + 1) = 0LL;
            }
            pcchLength = v209[3];
            if ( pcchLength )
            {
              v211 = GetProcessHeap();
              HeapFree(v211, 0, (LPVOID)pcchLength);
              v209 = v816;
              *((_QWORD *)v816 + 3) = 0LL;
            }
            pcchLength = v209[5];
            if ( pcchLength )
            {
              v212 = GetProcessHeap();
              HeapFree(v212, 0, (LPVOID)pcchLength);
              *((_QWORD *)v816 + 5) = 0LL;
            }
            v213 = GetProcessHeap();
            HeapFree(v213, 0, v816);
          }
          if ( v824 )
          {
            v214 = GetProcessHeap();
            HeapFree(v214, 0, v824);
          }
          if ( v3 < 0 )
            goto LABEL_500;
          if ( !LODWORD(v835[0]) )
          {
LABEL_234:
            v3 = -1073425151;
            goto LABEL_235;
          }
          if ( !v835[1] )
            goto LABEL_465;
          pcchLength = (size_t)v835[1];
          LODWORD(v798) = RtlULongLongAdd((unsigned __int64)v835[1], 4LL, (__int64 *)&pcchLength);
          v3 = v798;
          if ( (v798 & 0x80000000) != 0LL )
            goto LABEL_500;
          v389 = (int *)pcchLength;
          if ( !v387 )
            v389 = 0LL;
          if ( v387 == (_DWORD)v388 )
          {
            v3 = *v389;
            LODWORD(v798) = v3;
            if ( v3 == -805306333 )
            {
              LODWORD(v797) = -2147024774;
            }
            else
            {
              LODWORD(v797) = v3;
              if ( v3 != -2147024774 )
              {
                LODWORD(v797) = v3;
                if ( v3 < 0 )
                  goto LABEL_500;
              }
            }
            if ( LODWORD(v835[0]) != 6 )
              goto LABEL_234;
            if ( v835[1] )
            {
              v390 = v835[1];
              v799 = v835[1];
              while ( 1 )
              {
                LODWORD(v798) = RtlULongLongAdd((unsigned __int64)v390, v388, (__int64 *)&v799);
                v3 = v798;
                if ( (v798 & 0x80000000) != 0LL )
                  goto LABEL_500;
                LODWORD(v798) = RtlULongLongAdd((unsigned __int64)v799, v391, (__int64 *)&v799);
                v3 = v798;
                if ( (v798 & 0x80000000) != 0LL )
                  goto LABEL_500;
                v390 = v799;
                if ( v392 != -1 )
                {
                  LODWORD(v798) = RtlULongLongAdd((unsigned __int64)v799, v388, (__int64 *)&v799);
                  v3 = v798;
                  if ( (v798 & 0x80000000) != 0LL )
                    goto LABEL_500;
                  v395 = (size_t *)v799;
                  if ( !v393 )
                    v395 = 0LL;
                  if ( v393 != 8 )
                    goto LABEL_491;
                  pcchLength = *v395;
                  if ( !v835[1] )
                    break;
                  v396 = v835[1];
                  v799 = v835[1];
                  while ( 1 )
                  {
                    LODWORD(v798) = RtlULongLongAdd((unsigned __int64)v396, v394, (__int64 *)&v799);
                    v3 = v798;
                    if ( (v798 & 0x80000000) != 0LL )
                      goto LABEL_500;
                    LODWORD(v798) = RtlULongLongAdd((unsigned __int64)v799, v397, (__int64 *)&v799);
                    v3 = v798;
                    if ( (v798 & 0x80000000) != 0LL )
                      goto LABEL_500;
                    v396 = v799;
                    if ( (unsigned int)(v398 + 1) >= 2 )
                    {
                      LODWORD(v798) = RtlULongLongAdd((unsigned __int64)v799, v394, (__int64 *)&v799);
                      v3 = v798;
                      if ( (v798 & 0x80000000) != 0LL )
                        goto LABEL_500;
                      v401 = v799;
                      if ( !v399 )
                        v401 = 0LL;
                      if ( v399 != (_DWORD)v400 )
                        goto LABEL_491;
                      LODWORD(v817) = *v401;
                      if ( !v835[1] )
                        goto LABEL_465;
                      v402 = v835[1];
                      v799 = v835[1];
                      while ( 1 )
                      {
                        LODWORD(v798) = RtlULongLongAdd((unsigned __int64)v402, v400, (__int64 *)&v799);
                        v3 = v798;
                        if ( (v798 & 0x80000000) != 0LL )
                          goto LABEL_500;
                        LODWORD(v798) = RtlULongLongAdd((unsigned __int64)v799, v403, (__int64 *)&v799);
                        v3 = v798;
                        if ( (v798 & 0x80000000) != 0LL )
                          goto LABEL_500;
                        v402 = v799;
                        if ( (unsigned int)(v404 + 1) >= 3 )
                        {
                          LODWORD(v808) = *v799;
                          LODWORD(v798) = RtlULongLongAdd((unsigned __int64)v799, v400, (__int64 *)&v799);
                          v3 = v798;
                          if ( (v798 & 0x80000000) != 0LL )
                            goto LABEL_500;
                          v407 = (size_t)v799;
                          if ( !v405 )
                            v407 = 0LL;
                          v820 = v407;
                          if ( v835[1] )
                          {
                            v408 = v835[1];
                            v799 = v835[1];
                            while ( 1 )
                            {
                              LODWORD(v798) = RtlULongLongAdd((unsigned __int64)v408, v406, (__int64 *)&v799);
                              v3 = v798;
                              if ( (v798 & 0x80000000) != 0LL )
                                goto LABEL_500;
                              LODWORD(v798) = RtlULongLongAdd((unsigned __int64)v799, v409, (__int64 *)&v799);
                              v3 = v798;
                              if ( (v798 & 0x80000000) != 0LL )
                                goto LABEL_500;
                              v408 = v799;
                              if ( v410 + 1 >= (unsigned int)v406 )
                              {
                                LODWORD(v798) = RtlULongLongAdd((unsigned __int64)v799, v406, (__int64 *)&v799);
                                v3 = v798;
                                if ( (v798 & 0x80000000) != 0LL )
                                  goto LABEL_500;
                                v413 = v799;
                                if ( !v411 )
                                  v413 = 0LL;
                                if ( v411 != v412 )
                                  goto LABEL_491;
                                LODWORD(v814) = *v413;
                                if ( !v835[1] )
                                  goto LABEL_465;
                                v414 = v835[1];
                                v799 = v835[1];
                                while ( 1 )
                                {
                                  LODWORD(v801) = *v414;
                                  LODWORD(v798) = RtlULongLongAdd((unsigned __int64)v414, 4LL, (__int64 *)&v799);
                                  v3 = v798;
                                  if ( (v798 & 0x80000000) != 0LL )
                                    goto LABEL_500;
                                  LODWORD(v798) = RtlULongLongAdd(
                                                    (unsigned __int64)v799,
                                                    (unsigned int)v801,
                                                    (__int64 *)&v799);
                                  v3 = v798;
                                  if ( (v798 & 0x80000000) != 0LL )
                                    goto LABEL_500;
                                  v414 = v799;
                                  if ( (unsigned int)(v415 + 1) >= 5 )
                                  {
                                    v416 = RtlULongLongAdd((unsigned __int64)v799, 4LL, (__int64 *)&v799);
                                    LODWORD(v798) = v416;
                                    v3 = v416;
                                    if ( v416 < 0 )
                                    {
                                      LODWORD(v798) = v416;
                                      goto LABEL_500;
                                    }
                                    v418 = v799;
                                    if ( !v417 )
                                      v418 = 0LL;
                                    if ( v417 == 4 )
                                    {
                                      if ( v825 != pcchLength )
                                        goto LABEL_234;
                                      v815 = *v418;
                                      v841 = (int)v817;
                                      if ( (unsigned int)v814 > 4 || (unsigned int)v808 > 4 )
                                      {
                                        v3 = -2147024774;
                                        goto LABEL_235;
                                      }
                                      memcpy_0(v36, (const void *)v820, (unsigned int)v808);
                                      if ( (_DWORD)v797 )
                                      {
                                        v3 = v797;
                                        LODWORD(v798) = v797;
                                      }
                                      goto LABEL_500;
                                    }
                                    goto LABEL_491;
                                  }
                                }
                              }
                            }
                          }
                          goto LABEL_465;
                        }
                      }
                    }
                  }
                }
              }
            }
LABEL_465:
            v3 = -1073741811;
            goto LABEL_235;
          }
LABEL_491:
          v3 = -1073741789;
          goto LABEL_235;
        }
LABEL_209:
        v201 = GetProcessHeap();
        HeapFree(v201, 0, v802);
        goto LABEL_210;
      }
      v171[3] = v173;
      v174 = (_OWORD *)v171[3];
      LODWORD(v806) = (_DWORD)v814;
      v802 = v861;
      *v174 = xmmword_18054ABD0[0];
      v174[1] = xmmword_18054ABD0[1];
      v174[2] = xmmword_18054ABD0[2];
      v174[3] = xmmword_18054ABD0[3];
      v174[4] = xmmword_18054ABD0[4];
      v174[5] = xmmword_18054ABD0[5];
      v174[6] = xmmword_18054ABD0[6];
      v174[7] = xmmword_18054ABD0[7];
      v174[8] = xmmword_18054ABD0[8];
      v174[9] = xmmword_18054ABD0[9];
      *((_DWORD *)v171 + 8) = 8;
      v175 = GetProcessHeap();
      v176 = HeapAlloc(v175, 8u, 8uLL);
      if ( v176 )
      {
        v171[5] = v176;
        v182 = v859;
        v165 = 0;
        **((_QWORD **)v859 + 5) = qword_18054AD20;
        v860 = v182;
        lpMem = 0LL;
        goto LABEL_189;
      }
      v36 = lpMem;
      LODWORD(v806) = (_DWORD)v814;
      v168 = v861;
      v859 = v171;
    }
    else
    {
      LODWORD(v806) = v808;
      v168 = (void *)pcchLength;
    }
    v802 = v168;
    goto LABEL_181;
  }
  v821 = 0LL;
  v3 = -2147024882;
LABEL_3:
  v4 = (int)v801;
LABEL_4:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v821);
  if ( v3 >= 0 && v4 == 4 )
    LODWORD(v1) = *v842;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v842);
  LOBYTE(v5) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::GetImpl'::`2'::impl,
    v5);
  return (unsigned int)(v1 - 3) > 2;
}
