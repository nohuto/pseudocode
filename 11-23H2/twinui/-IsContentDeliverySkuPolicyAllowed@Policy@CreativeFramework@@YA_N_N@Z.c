/*
 * XREFs of ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z @ 0x1803A13CC
 * Callers:
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x1803A8150 (-IsSoftLandingSupported@@YA_NXZ.c)
 * Callees:
 *     RtlULongLongAdd @ 0x18004DD98 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x18004DDBC (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x18004DDDC (StringCchLengthW.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x18008B4F0 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x180091B18 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180092E34 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18009C76F (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsAnyMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ @ 0x1803A12E0 (-IsAnyMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ.c)
 */

bool __fastcall CreativeFramework::Policy::IsContentDeliverySkuPolicyAllowed(CreativeFramework::Policy *this)
{
  SIZE_T v1; // r14
  int v2; // edi
  void *v3; // rbx
  int v4; // r15d
  void *v5; // r12
  void *v6; // r13
  HANDLE ProcessHeap; // rax
  _OWORD *v8; // rax
  HANDLE v9; // rax
  _QWORD *v10; // rax
  void *v11; // r11
  int v12; // eax
  unsigned int v13; // r9d
  void *v14; // r11
  int v15; // eax
  unsigned int v16; // r9d
  int v17; // r10d
  int v18; // eax
  unsigned int v19; // r9d
  int v20; // r10d
  int v21; // eax
  size_t v22; // rdx
  int v23; // r10d
  int v24; // eax
  unsigned int v25; // r9d
  int v26; // eax
  unsigned int v27; // r9d
  int v28; // r10d
  int v29; // eax
  int v30; // r10d
  unsigned int v31; // esi
  HANDLE v32; // rax
  void *v33; // rax
  void *v34; // rsi
  int v35; // r10d
  _DWORD *v36; // rax
  int v37; // r11d
  int v38; // eax
  int v39; // r11d
  int *v40; // rax
  int v41; // r9d
  unsigned int v42; // r11d
  unsigned int v43; // r10d
  int v44; // eax
  int v45; // r11d
  int *v46; // r10
  unsigned __int64 v47; // r10
  unsigned int v48; // r11d
  unsigned int v49; // r9d
  unsigned int *v50; // r10
  int v51; // eax
  size_t v52; // rdx
  int v53; // r11d
  int *v54; // r9
  unsigned __int64 v55; // r9
  unsigned int v56; // r11d
  _DWORD *v57; // r9
  _QWORD *v58; // rax
  SIZE_T v59; // rcx
  unsigned int v60; // r11d
  int v61; // eax
  int *v62; // r9
  unsigned __int64 v63; // r9
  _DWORD *v64; // r9
  __int64 v65; // r10
  void *v66; // rcx
  int v67; // eax
  int v68; // r11d
  int *v69; // r9
  unsigned __int64 v70; // r9
  unsigned int v71; // r11d
  _DWORD *v72; // r9
  _DWORD *v73; // rax
  unsigned int v74; // r11d
  int *v75; // r9
  unsigned __int64 v76; // r9
  unsigned int v77; // r11d
  unsigned int *v78; // r9
  _DWORD *v79; // rax
  unsigned int v80; // ecx
  unsigned int v81; // r9d
  unsigned int v82; // r11d
  unsigned int v83; // r11d
  unsigned int v84; // r11d
  unsigned int v85; // r11d
  int v86; // r9d
  int v87; // r9d
  unsigned int v88; // r10d
  int v89; // r15d
  unsigned int v90; // ecx
  unsigned int v91; // esi
  HANDLE v92; // rax
  size_t v93; // r9
  void *v94; // r9
  size_t v95; // rcx
  char *v96; // r9
  void *v97; // r10
  HANDLE v98; // rax
  unsigned __int8 *v99; // r15
  unsigned __int8 v100; // al
  unsigned __int64 v101; // rcx
  int v102; // r11d
  unsigned __int8 *v103; // r9
  unsigned int v104; // r10d
  int v105; // r8d
  int v106; // r11d
  char v107; // bl
  int v108; // ecx
  _BYTE *v109; // rdx
  unsigned int v110; // r11d
  int v111; // r15d
  unsigned int v112; // ecx
  unsigned int v113; // edi
  char v114; // r14
  unsigned __int8 *v115; // r12
  size_t v116; // rdi
  _BYTE *v117; // r13
  int v118; // r15d
  int v119; // r14d
  int v120; // esi
  int v121; // r9d
  int v122; // r8d
  int v123; // ecx
  int v124; // r9d
  int v125; // r8d
  int v126; // r11d
  int v127; // r10d
  int v128; // edx
  int v129; // r10d
  int v130; // r11d
  int v131; // r10d
  int v132; // r11d
  unsigned int v133; // r10d
  int v134; // r11d
  int v135; // r10d
  int v136; // r11d
  int v137; // r10d
  int v138; // r11d
  int v139; // r10d
  unsigned int v140; // r11d
  unsigned int v141; // r10d
  int v142; // r11d
  int v143; // r10d
  int v144; // r11d
  int v145; // r10d
  int v146; // r11d
  int v147; // r10d
  int v148; // r11d
  int v149; // r10d
  unsigned int v150; // r11d
  int v151; // r10d
  unsigned int v152; // ecx
  int v153; // r10d
  int v154; // r11d
  int v155; // r10d
  int v156; // r11d
  int v157; // r10d
  int v158; // r11d
  int v159; // r10d
  int v160; // r11d
  HANDLE v161; // rax
  _DWORD *v162; // rax
  int v163; // r15d
  HANDLE v164; // rax
  LPVOID v165; // rdx
  void *v166; // rax
  _QWORD *v167; // rax
  void *v168; // rcx
  _QWORD *v169; // r15
  HANDLE v170; // rax
  LPVOID v171; // rax
  _OWORD *v172; // rcx
  HANDLE v173; // rax
  LPVOID v174; // rax
  _QWORD *v175; // rax
  HANDLE v176; // rax
  HANDLE v177; // rax
  HANDLE v178; // rax
  HANDLE v179; // rax
  void *v180; // rdx
  HANDLE v181; // rax
  _QWORD *v182; // rax
  HANDLE v183; // rax
  HANDLE v184; // rax
  HANDLE v185; // rax
  HANDLE v186; // rax
  _DWORD *v187; // r10
  _DWORD *v188; // r9
  int v189; // eax
  int v190; // edx
  int v191; // r11d
  int v192; // r15d
  __int64 v193; // r10
  int v194; // r11d
  __int64 v195; // r10
  unsigned int v196; // esi
  HANDLE v197; // rax
  _DWORD *v198; // rax
  HANDLE v199; // rax
  _QWORD *v200; // rax
  HANDLE v201; // rax
  HANDLE v202; // rax
  HANDLE v203; // rax
  HANDLE v204; // rax
  HANDLE v205; // rax
  HANDLE v206; // rax
  _QWORD *v207; // rax
  HANDLE v208; // rax
  HANDLE v209; // rax
  HANDLE v210; // rax
  HANDLE v211; // rax
  HANDLE v212; // rax
  int v213; // eax
  const void **v214; // r9
  SIZE_T v215; // rcx
  _DWORD *v216; // r9
  LPVOID v217; // rcx
  __int64 v218; // r9
  SIZE_T v219; // r10
  void *v220; // r11
  _DWORD *v221; // r9
  LPVOID v222; // rcx
  __int64 v223; // r9
  SIZE_T v224; // r10
  void *v225; // r11
  int v226; // eax
  HANDLE v227; // rax
  int v228; // eax
  int v229; // ecx
  void *v230; // r10
  void *v231; // r11
  unsigned int v232; // eax
  void *v233; // r10
  void *v234; // r11
  _DWORD *v235; // rcx
  _DWORD *v236; // rcx
  int v237; // ecx
  void *v238; // r10
  _DWORD *v239; // r11
  unsigned int v240; // eax
  _DWORD *v241; // r15
  unsigned int v242; // esi
  HANDLE v243; // rax
  _DWORD *v244; // rax
  _DWORD *v245; // rsi
  int v246; // r12d
  signed int v247; // eax
  FARPROC ProcAddress; // rax
  signed int LastError; // eax
  int v250; // eax
  _DWORD *v251; // r10
  _DWORD *v252; // r11
  void *v253; // r8
  LPVOID v254; // rcx
  unsigned __int8 *v255; // rdx
  _DWORD *v256; // rax
  int v257; // eax
  int v258; // r15d
  void *v259; // r10
  void *v260; // r11
  _DWORD *v261; // rcx
  void *v262; // r10
  void *v263; // r11
  void *v264; // r10
  void *v265; // r11
  void *v266; // r10
  void *v267; // r11
  void *v268; // r10
  void *v269; // r11
  HANDLE v270; // rax
  SIZE_T v271; // r8
  _DWORD *v272; // rcx
  void *v273; // rdx
  HANDLE v274; // rax
  void *v275; // rcx
  void *v276; // rax
  HANDLE v277; // rax
  void *v278; // rcx
  size_t v279; // rax
  unsigned int v280; // r15d
  HANDLE v281; // rax
  void *v282; // rcx
  SIZE_T v283; // rax
  HANDLE v284; // rax
  HANDLE v285; // rax
  HANDLE v286; // rax
  HANDLE v287; // rax
  unsigned int *v288; // rax
  unsigned int *v289; // r10
  _QWORD *v290; // rsi
  void *v291; // r15
  HANDLE v292; // rax
  void *v293; // r15
  HANDLE v294; // rax
  void *v295; // r15
  HANDLE v296; // rax
  HANDLE v297; // rax
  char v298; // r15
  _DWORD *v299; // rax
  unsigned __int64 v300; // rdx
  SIZE_T v301; // r8
  _DWORD *v302; // rcx
  unsigned __int8 *v303; // rbx
  int v304; // ecx
  int v305; // ecx
  int v306; // r15d
  unsigned int v307; // r15d
  int v308; // ecx
  _BYTE *v309; // r8
  unsigned int v310; // edi
  unsigned int v311; // eax
  int v312; // r9d
  _DWORD *v313; // r11
  char v314; // r10
  unsigned int v315; // r10d
  int v316; // r11d
  _BYTE *v317; // r13
  int v318; // ebx
  unsigned __int8 *v319; // r12
  int v320; // r14d
  size_t v321; // rdx
  unsigned int v322; // esi
  int v323; // r9d
  int v324; // r8d
  int v325; // eax
  int v326; // r9d
  int v327; // r15d
  int v328; // r8d
  int v329; // r10d
  int v330; // r15d
  unsigned int v331; // r10d
  int v332; // r15d
  int v333; // r10d
  unsigned int v334; // r15d
  int v335; // r10d
  int v336; // r15d
  int v337; // r10d
  unsigned int v338; // r15d
  int v339; // r10d
  int v340; // r15d
  unsigned int v341; // r10d
  int v342; // r15d
  int v343; // r10d
  int v344; // r15d
  int v345; // r10d
  int v346; // r15d
  int v347; // r10d
  int v348; // r15d
  int v349; // r10d
  unsigned int v350; // r15d
  int v351; // r10d
  int v352; // ecx
  int v353; // eax
  int v354; // r10d
  int v355; // ecx
  int v356; // r15d
  int v357; // r15d
  int v358; // r10d
  int v359; // r15d
  int v360; // r10d
  int v361; // r15d
  int v362; // r10d
  SIZE_T i; // rax
  int v364; // r15d
  void *v365; // r9
  void *v366; // r11
  void *v367; // r10
  void *v368; // r10
  char *v369; // r11
  void *v370; // r11
  void *v371; // r10
  void *v372; // r10
  void *v373; // r11
  _DWORD *v374; // rcx
  _DWORD *v375; // rax
  void *v376; // r10
  int *v377; // r10
  unsigned __int64 v378; // r10
  void *v379; // r11
  SIZE_T v380; // rdx
  SIZE_T v381; // r8
  unsigned int v382; // edx
  HANDLE v383; // rax
  void *v384; // rcx
  int v385; // r9d
  __int64 v386; // r11
  int *v387; // rax
  _DWORD *v388; // rcx
  unsigned int v389; // r10d
  int v390; // r9d
  int v391; // r9d
  __int64 v392; // r11
  size_t *v393; // rax
  _DWORD *v394; // rcx
  unsigned int v395; // r10d
  int v396; // r9d
  int v397; // r9d
  __int64 v398; // r11
  _DWORD *v399; // rax
  _DWORD *v400; // rcx
  unsigned int v401; // r10d
  int v402; // r9d
  int v403; // r9d
  __int64 v404; // r11
  _DWORD *v405; // rax
  _DWORD *v406; // rcx
  unsigned int v407; // r10d
  int v408; // r9d
  int v409; // r9d
  int v410; // r11d
  _DWORD *v411; // rax
  _DWORD *v412; // rcx
  int v413; // r11d
  int v414; // eax
  int v415; // r11d
  int *v416; // rax
  void *v417; // rsi
  HANDLE v418; // rax
  void *v419; // rsi
  HANDLE v420; // rax
  HANDLE v421; // rax
  HANDLE v422; // rax
  void *v423; // r12
  void *v424; // r13
  HANDLE v425; // rax
  _OWORD *v426; // rax
  HANDLE v427; // rax
  _QWORD *v428; // rax
  int v429; // eax
  void *v430; // r9
  int v431; // eax
  int v432; // r11d
  int v433; // eax
  int v434; // r11d
  int v435; // eax
  int v436; // r11d
  unsigned int v437; // esi
  HANDLE v438; // rax
  _DWORD *v439; // rax
  unsigned int v440; // r10d
  int v441; // r11d
  _DWORD *v442; // rax
  int v443; // eax
  int *v444; // r10
  unsigned __int64 v445; // r10
  unsigned int v446; // r9d
  unsigned int *v447; // r10
  unsigned int v448; // r11d
  int v449; // r9d
  int *v450; // r10
  unsigned __int64 v451; // r10
  unsigned int v452; // r9d
  _DWORD *v453; // r10
  int v454; // r9d
  int *v455; // r10
  unsigned __int64 v456; // r10
  unsigned int v457; // r9d
  _DWORD *v458; // r10
  _QWORD *v459; // rax
  size_t v460; // rcx
  unsigned int v461; // ecx
  unsigned int v462; // r9d
  int v463; // esi
  unsigned int v464; // r9d
  unsigned int v465; // ecx
  unsigned int v466; // esi
  HANDLE v467; // rax
  _DWORD *v468; // rax
  int v469; // eax
  size_t v470; // r9
  void *v471; // rcx
  int v472; // eax
  size_t v473; // r9
  HANDLE v474; // rax
  int v475; // esi
  unsigned __int8 *v476; // rsi
  unsigned __int8 v477; // al
  unsigned __int64 v478; // rcx
  int v479; // r11d
  size_t v480; // rcx
  unsigned __int8 *v481; // r8
  unsigned int v482; // r10d
  unsigned int v483; // edx
  unsigned int v484; // ecx
  int v485; // r11d
  char v486; // di
  int v487; // r9d
  _BYTE *v488; // rsi
  unsigned int v489; // r11d
  unsigned int v490; // r9d
  unsigned int v491; // ecx
  int v492; // ebx
  char v493; // r14
  size_t v494; // rsi
  _BYTE *v495; // r13
  int v496; // r15d
  unsigned __int8 *v497; // r12
  SIZE_T v498; // rdi
  int v499; // r14d
  int v500; // esi
  int v501; // r9d
  int v502; // r8d
  int v503; // ecx
  int v504; // r9d
  int v505; // r8d
  int v506; // r11d
  int v507; // r10d
  int v508; // r11d
  int v509; // r10d
  int v510; // r11d
  unsigned int v511; // r10d
  int v512; // r11d
  int v513; // r10d
  int v514; // r11d
  int v515; // r10d
  unsigned int v516; // r11d
  int v517; // r10d
  unsigned int v518; // r11d
  unsigned int v519; // r10d
  int v520; // r11d
  int v521; // r10d
  int v522; // r11d
  int v523; // r10d
  int v524; // r11d
  int v525; // r10d
  int v526; // r11d
  int v527; // r10d
  unsigned int v528; // r11d
  int v529; // r10d
  unsigned int v530; // r11d
  int v531; // r10d
  int v532; // r11d
  int v533; // r11d
  int v534; // r10d
  int v535; // r11d
  int v536; // r10d
  int v537; // r11d
  int v538; // r10d
  int v539; // r11d
  _DWORD *v540; // rbx
  HANDLE v541; // rax
  _QWORD *v542; // rsi
  int v543; // esi
  void *v544; // rax
  HANDLE v545; // rax
  void *v546; // rax
  HANDLE v547; // rax
  _OWORD *v548; // rax
  HANDLE v549; // rax
  LPVOID v550; // rax
  _QWORD *v551; // rax
  HANDLE v552; // rax
  HANDLE v553; // rax
  HANDLE v554; // rax
  HANDLE v555; // rax
  LPVOID v556; // rdx
  HANDLE v557; // rax
  _QWORD *v558; // rax
  HANDLE v559; // rax
  HANDLE v560; // rax
  HANDLE v561; // rax
  HANDLE v562; // rax
  int *v563; // r9
  int v564; // edx
  int v565; // esi
  int v566; // r10d
  __int64 v567; // r9
  int v568; // r10d
  __int64 v569; // r9
  unsigned int v570; // ebx
  HANDLE v571; // rax
  _DWORD *v572; // rax
  HANDLE v573; // rax
  _QWORD *v574; // rbx
  void *v575; // rdi
  HANDLE v576; // rax
  void *v577; // rdi
  HANDLE v578; // rax
  void *v579; // rdi
  HANDLE v580; // rax
  HANDLE v581; // rax
  void *v582; // rbx
  HANDLE v583; // rax
  void *v584; // rbx
  HANDLE v585; // rax
  _QWORD *v586; // rbx
  void *v587; // rdi
  HANDLE v588; // rax
  void *v589; // rdi
  HANDLE v590; // rax
  void *v591; // rdi
  HANDLE v592; // rax
  HANDLE v593; // rax
  void *v594; // rbx
  HANDLE v595; // rax
  _DWORD *v596; // rbx
  _DWORD *v597; // rcx
  int *v598; // rax
  __int64 v599; // r10
  unsigned int v600; // r9d
  int v601; // r11d
  void *v602; // rsi
  HANDLE v603; // rax
  void *v604; // rbx
  HANDLE v605; // rax
  HANDLE v606; // rax
  HANDLE v607; // rax
  int v608; // ebx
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
  FARPROC v645; // rax
  signed int v646; // eax
  int v647; // eax
  _DWORD *v648; // r9
  void *v649; // r10
  void *v650; // rax
  _DWORD *v651; // r11
  void *v652; // rcx
  unsigned __int8 *v653; // rdx
  int v654; // eax
  int v655; // esi
  _DWORD *v656; // r11
  void *v657; // r9
  void *v658; // r10
  int v659; // eax
  unsigned __int8 *v660; // r8
  void *v661; // r9
  _DWORD *v662; // r11
  void *v663; // r10
  int v664; // eax
  unsigned __int8 *v665; // r8
  void *v666; // r9
  void *v667; // r10
  int v668; // eax
  void *v669; // r9
  _DWORD *v670; // r11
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
  int v712; // edx
  int v713; // r15d
  unsigned __int8 *v714; // rdi
  int v715; // ecx
  unsigned int v716; // ecx
  int v717; // esi
  int v718; // ecx
  unsigned int v719; // esi
  int v720; // ecx
  unsigned int v721; // r10d
  int v722; // r9d
  _BYTE *v723; // rax
  unsigned int v724; // r8d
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
  CreativeFramework::Policy *v797; // rcx
  __int64 v799; // [rsp+38h] [rbp-D0h] BYREF
  SIZE_T v800; // [rsp+40h] [rbp-C8h] BYREF
  _DWORD *v801; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID v802; // [rsp+50h] [rbp-B8h]
  void *v803; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID v804; // [rsp+60h] [rbp-A8h]
  LPVOID v805; // [rsp+68h] [rbp-A0h]
  LPVOID lpMem; // [rsp+70h] [rbp-98h]
  SIZE_T dwBytes; // [rsp+78h] [rbp-90h] BYREF
  SIZE_T v808; // [rsp+80h] [rbp-88h] BYREF
  size_t v809; // [rsp+88h] [rbp-80h] BYREF
  SIZE_T v810; // [rsp+90h] [rbp-78h] BYREF
  LPVOID v811; // [rsp+98h] [rbp-70h]
  LPVOID v812; // [rsp+A0h] [rbp-68h] BYREF
  unsigned __int8 v813; // [rsp+A8h] [rbp-60h]
  SIZE_T v814; // [rsp+B0h] [rbp-58h]
  SIZE_T v815; // [rsp+B8h] [rbp-50h] BYREF
  void *v816; // [rsp+C0h] [rbp-48h] BYREF
  unsigned int v817; // [rsp+C8h] [rbp-40h] BYREF
  LPVOID v818; // [rsp+D0h] [rbp-38h]
  void *v819; // [rsp+D8h] [rbp-30h]
  size_t pcchLength; // [rsp+E0h] [rbp-28h] BYREF
  void *v821; // [rsp+E8h] [rbp-20h] BYREF
  size_t v822; // [rsp+F0h] [rbp-18h] BYREF
  void *v823; // [rsp+F8h] [rbp-10h] BYREF
  size_t Size; // [rsp+100h] [rbp-8h] BYREF
  void *Src; // [rsp+108h] [rbp+0h]
  LPVOID v826; // [rsp+110h] [rbp+8h]
  SIZE_T v827; // [rsp+118h] [rbp+10h] BYREF
  void *v828; // [rsp+120h] [rbp+18h] BYREF
  size_t v829; // [rsp+128h] [rbp+20h] BYREF
  void *v830; // [rsp+130h] [rbp+28h]
  unsigned int v831; // [rsp+138h] [rbp+30h]
  SIZE_T v832; // [rsp+140h] [rbp+38h]
  void *v833; // [rsp+148h] [rbp+40h] BYREF
  unsigned int v834; // [rsp+150h] [rbp+48h] BYREF
  unsigned int v835; // [rsp+154h] [rbp+4Ch] BYREF
  int v836; // [rsp+158h] [rbp+50h]
  LPVOID v837[2]; // [rsp+160h] [rbp+58h]
  unsigned int v838; // [rsp+170h] [rbp+68h] BYREF
  unsigned int v839; // [rsp+174h] [rbp+6Ch] BYREF
  LPVOID v840[2]; // [rsp+178h] [rbp+70h]
  unsigned int v841; // [rsp+188h] [rbp+80h] BYREF
  unsigned int v842; // [rsp+18Ch] [rbp+84h] BYREF
  int v843; // [rsp+190h] [rbp+88h]
  int v844; // [rsp+194h] [rbp+8Ch]
  void *v845; // [rsp+198h] [rbp+90h]
  int *v846; // [rsp+1A0h] [rbp+98h] BYREF
  HMODULE phModule; // [rsp+1B8h] [rbp+B0h] BYREF
  HMODULE hModule; // [rsp+1C0h] [rbp+B8h] BYREF
  unsigned int v849; // [rsp+1CCh] [rbp+C4h]
  _QWORD v850[2]; // [rsp+1D8h] [rbp+D0h] BYREF
  int v851; // [rsp+1E8h] [rbp+E0h]
  unsigned int v852; // [rsp+1ECh] [rbp+E4h]
  int v853; // [rsp+1F0h] [rbp+E8h]
  _QWORD v854[2]; // [rsp+1F8h] [rbp+F0h] BYREF
  int v855; // [rsp+208h] [rbp+100h]
  int v856; // [rsp+20Ch] [rbp+104h]
  int v857; // [rsp+210h] [rbp+108h]
  __int64 v858; // [rsp+220h] [rbp+118h]
  __int64 v859; // [rsp+230h] [rbp+128h]
  __int64 v860; // [rsp+238h] [rbp+130h]
  __int64 v861; // [rsp+240h] [rbp+138h]
  LPVOID v862; // [rsp+258h] [rbp+150h] BYREF
  LPVOID v863; // [rsp+260h] [rbp+158h]
  unsigned __int8 *v864; // [rsp+268h] [rbp+160h]

  LODWORD(v1) = 0;
  v2 = 0;
  v844 = 0;
  v846 = 0LL;
  v843 = 0;
  v823 = 0LL;
  v817 = 0;
  v845 = LocalAlloc(0x40u, 4uLL);
  v3 = v845;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v823);
  if ( !v3 )
  {
    v823 = 0LL;
    v4 = -2147024882;
LABEL_863:
    v608 = (int)v803;
    goto LABEL_864;
  }
  v823 = v3;
  *(_OWORD *)v837 = 0LL;
  v5 = 0LL;
  Src = 0LL;
  v6 = 0LL;
  ProcessHeap = GetProcessHeap();
  v8 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v836 = -1;
  v831 = 56;
  v4 = -1073741801;
  if ( !v8 )
    goto LABEL_230;
  v5 = v8;
  *v8 = xmmword_180549C80[0];
  v8[1] = *((_OWORD *)&_ImageBase + 346569);
  v8[2] = *((_OWORD *)&_ImageBase + 346570);
  v8[3] = *((_OWORD *)&_ImageBase + 346571);
  v8[4] = *((_OWORD *)&_ImageBase + 346572);
  v8[5] = *((_OWORD *)&_ImageBase + 346573);
  v8[6] = *((_OWORD *)&_ImageBase + 346574);
  v8[7] = *((_OWORD *)&_ImageBase + 346575);
  v8[8] = xmmword_180549C80[8];
  v8[9] = xmmword_180549C80[9];
  v9 = GetProcessHeap();
  v10 = HeapAlloc(v9, 8u, 8uLL);
  if ( !v10 )
    goto LABEL_230;
  *v10 = qword_180549BD8;
  v827 = __rdtsc();
  LODWORD(dwBytes) = 0;
  LODWORD(v800) = RtlUIntAdd(4u, 4, (int *)&v799);
  v4 = v800;
  if ( (v800 & 0x80000000) != 0LL )
  {
    v6 = v11;
    goto LABEL_495;
  }
  v12 = RtlUIntAdd(0, v799, (int *)&dwBytes);
  v4 = v12 | 0x10000000;
  v6 = v14;
  LODWORD(v800) = v12 | 0x10000000;
  if ( v12 >= 0 )
  {
    LODWORD(v800) = RtlUIntAdd(v13, 160, (int *)&v799);
    v4 = v800;
    if ( (v800 & 0x80000000) == 0LL )
    {
      v15 = RtlUIntAdd(dwBytes, v799, (int *)&dwBytes);
      v4 = v17 | v15;
      LODWORD(v800) = v17 | v15;
      if ( (v17 | v15) >= 0 )
      {
        LODWORD(v800) = RtlUIntAdd(v16, v16 + 4, (int *)&v799);
        v4 = v800;
        if ( (v800 & 0x80000000) == 0LL )
        {
          v18 = RtlUIntAdd(dwBytes, v799, (int *)&dwBytes);
          v4 = v20 | v18;
          LODWORD(v800) = v20 | v18;
          if ( (v20 | v18) >= 0 )
          {
            LODWORD(v800) = RtlUIntAdd(v19, v19 + 4, (int *)&v799);
            v4 = v800;
            if ( (v800 & 0x80000000) == 0LL )
            {
              v21 = RtlUIntAdd(dwBytes, v799, (int *)&dwBytes);
              v4 = v23 | v21;
              LODWORD(v800) = v23 | v21;
              if ( (v23 | v21) >= 0 )
              {
                if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v22, &pcchLength) < 0 )
                {
LABEL_74:
                  v4 = -1073741762;
                  goto LABEL_230;
                }
                v4 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (int *)&v816);
                LODWORD(v800) = v4;
                if ( v4 >= 0 )
                {
                  v24 = RtlUIntAdd(dwBytes, (int)v816, (int *)&dwBytes);
                  v4 = v24 | 0x10000000;
                  LODWORD(v800) = v24 | 0x10000000;
                  if ( v24 >= 0 )
                  {
                    LODWORD(v800) = RtlUIntAdd(v25, v25, (int *)&v799);
                    v4 = v800;
                    if ( (v800 & 0x80000000) == 0LL )
                    {
                      v26 = RtlUIntAdd(dwBytes, v799, (int *)&dwBytes);
                      v4 = v28 | v26;
                      LODWORD(v800) = v28 | v26;
                      if ( (v28 | v26) >= 0 )
                      {
                        LODWORD(v800) = RtlUIntAdd(v27, v27, (int *)&v799);
                        v4 = v800;
                        if ( (v800 & 0x80000000) == 0LL )
                        {
                          v29 = RtlUIntAdd(dwBytes, v799, (int *)&dwBytes);
                          v4 = v30 | v29;
                          LODWORD(v800) = v30 | v29;
                          if ( (v30 | v29) >= 0 )
                          {
                            HIDWORD(Size) = dwBytes;
                            v31 = dwBytes;
                            v32 = GetProcessHeap();
                            v33 = HeapAlloc(v32, 8u, v31);
                            if ( !v33 )
                            {
                              v4 = -1073741801;
LABEL_230:
                              LODWORD(v800) = v4;
                              goto LABEL_495;
                            }
                            Src = v33;
                            LODWORD(Size) = 0;
                            v811 = v845;
                            v814 = (SIZE_T)v5;
                            v34 = v845;
                            v862 = v33;
                            lpMem = v33;
                            v812 = v6;
                            LODWORD(v810) = 8;
                            LODWORD(v800) = RtlULongLongAdd((unsigned __int64)v33, 4LL, (__int64 *)&v821);
                            v4 = v800;
                            if ( (v800 & 0x80000000) == 0LL )
                            {
                              if ( (char *)v862 + 8 > (char *)Src + HIDWORD(Size) )
                                goto LABEL_486;
                              v36 = v821;
                              *(_DWORD *)v862 = 4;
                              *v36 = 0;
                              v37 = Size + 1;
                              LODWORD(Size) = Size + 1;
                              if ( !v35 )
                                goto LABEL_460;
                              if ( Src )
                              {
                                v40 = (int *)Src;
                                v809 = (size_t)Src;
                                v801 = Src;
                                LODWORD(v799) = 0;
                                if ( v37 )
                                {
                                  while ( 1 )
                                  {
                                    LODWORD(v800) = RtlUIntAdd(4u, *v40, (int *)&v816);
                                    v4 = v800;
                                    if ( (v800 & 0x80000000) != 0LL )
                                      goto LABEL_495;
                                    LODWORD(v800) = RtlULongLongAdd(v809, (unsigned int)v816, (__int64 *)&v801);
                                    v4 = v800;
                                    if ( (v800 & 0x80000000) != 0LL )
                                      goto LABEL_495;
                                    LODWORD(v799) = v799 + 1;
                                    if ( (unsigned int)v799 >= v42 )
                                      break;
                                    v40 = v801;
                                    v809 = (size_t)v801;
                                  }
                                  v814 = (SIZE_T)v5;
                                  v40 = v801;
                                  v809 = (size_t)v801;
                                  v812 = v6;
                                  LODWORD(v810) = v41;
                                  v811 = v34;
                                }
                                LODWORD(v800) = RtlULongLongAdd((unsigned __int64)v40, 4LL, (__int64 *)&v821);
                                v4 = v800;
                                if ( (v800 & 0x80000000) == 0LL )
                                {
                                  if ( v43 + v809 + 4 > (unsigned __int64)Src + HIDWORD(Size) )
                                    goto LABEL_486;
                                  *(_DWORD *)v809 = v43;
                                  memcpy_0(v821, v5, v43);
                                  v39 = Size;
                                  goto LABEL_30;
                                }
                              }
                              else
                              {
                                LODWORD(v800) = RtlUIntAdd(4u, v35, (int *)&v799);
                                v4 = v800;
                                if ( (v800 & 0x80000000) != 0LL )
                                  goto LABEL_495;
                                v38 = RtlUIntAdd(HIDWORD(Size), v799, (int *)&Size + 1);
                                v39 = Size;
                                v4 = v38;
                                LODWORD(v800) = v38;
                                if ( v38 >= 0 )
                                {
LABEL_30:
                                  LODWORD(Size) = ++v39;
                                  goto LABEL_41;
                                }
                              }
                              if ( v4 < 0 )
                                goto LABEL_495;
LABEL_41:
                              if ( v6 )
                              {
                                if ( !(_DWORD)v810 )
                                  goto LABEL_460;
                              }
                              else if ( (_DWORD)v810 )
                              {
                                goto LABEL_460;
                              }
                              if ( Src )
                              {
                                v46 = (int *)Src;
                                v809 = (size_t)Src;
                                LODWORD(v799) = 0;
                                if ( v39 )
                                {
                                  do
                                  {
                                    LODWORD(v800) = RtlUIntAdd(4u, *v46, (int *)&v816);
                                    v4 = v800;
                                    if ( (v800 & 0x80000000) != 0LL )
                                      goto LABEL_495;
                                    LODWORD(v800) = RtlULongLongAdd(v47, (unsigned int)v816, (__int64 *)&v809);
                                    v4 = v800;
                                    if ( (v800 & 0x80000000) != 0LL )
                                      goto LABEL_495;
                                    v46 = (int *)v809;
                                    LODWORD(v799) = v799 + 1;
                                  }
                                  while ( (unsigned int)v799 < v48 );
                                  v812 = v6;
                                  v814 = (SIZE_T)v5;
                                  v811 = v34;
                                }
                                LODWORD(v800) = RtlULongLongAdd((unsigned __int64)v46, 4LL, (__int64 *)&v821);
                                v4 = v800;
                                if ( (v800 & 0x80000000) == 0LL )
                                {
                                  if ( (char *)v50 + v49 + 4 > (char *)Src + HIDWORD(Size) )
                                    goto LABEL_486;
                                  *v50 = v49;
                                  if ( v6 )
                                    memcpy_0(v821, v6, v49);
                                  v45 = Size;
                                  goto LABEL_48;
                                }
                              }
                              else
                              {
                                LODWORD(v800) = RtlUIntAdd(4u, v810, (int *)&v799);
                                v4 = v800;
                                if ( (v800 & 0x80000000) != 0LL )
                                  goto LABEL_495;
                                v44 = RtlUIntAdd(HIDWORD(Size), v799, (int *)&Size + 1);
                                v45 = Size;
                                v4 = v44;
                                LODWORD(v800) = v44;
                                if ( v44 >= 0 )
                                {
LABEL_48:
                                  LODWORD(Size) = ++v45;
                                  goto LABEL_60;
                                }
                              }
                              if ( v4 < 0 )
                                goto LABEL_495;
LABEL_60:
                              if ( Src )
                              {
                                v54 = (int *)Src;
                                v809 = (size_t)Src;
                                LODWORD(v799) = 0;
                                if ( v45 )
                                {
                                  do
                                  {
                                    LODWORD(v800) = RtlUIntAdd(4u, *v54, (int *)&v816);
                                    v4 = v800;
                                    if ( (v800 & 0x80000000) != 0LL )
                                      goto LABEL_495;
                                    LODWORD(v800) = RtlULongLongAdd(v55, (unsigned int)v816, (__int64 *)&v809);
                                    v4 = v800;
                                    if ( (v800 & 0x80000000) != 0LL )
                                      goto LABEL_495;
                                    v54 = (int *)v809;
                                    LODWORD(v799) = v799 + 1;
                                  }
                                  while ( (unsigned int)v799 < v56 );
                                  v812 = v6;
                                  v814 = (SIZE_T)v5;
                                  v811 = v34;
                                }
                                LODWORD(v800) = RtlULongLongAdd((unsigned __int64)v54, 4LL, (__int64 *)&v821);
                                v4 = v800;
                                if ( (v800 & 0x80000000) == 0LL )
                                {
                                  if ( v57 + 3 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
                                    goto LABEL_486;
                                  v58 = v821;
                                  v59 = v827;
                                  *v57 = 8;
                                  *v58 = v59;
                                  v53 = Size;
                                  goto LABEL_63;
                                }
                              }
                              else
                              {
                                LODWORD(v800) = RtlUIntAdd(4u, 8, (int *)&v799);
                                v4 = v800;
                                if ( (v800 & 0x80000000) != 0LL )
                                  goto LABEL_495;
                                v51 = RtlUIntAdd(HIDWORD(Size), v799, (int *)&Size + 1);
                                v53 = Size;
                                v4 = v51;
                                LODWORD(v800) = v51;
                                if ( v51 >= 0 )
                                {
LABEL_63:
                                  LODWORD(Size) = v53 + 1;
                                  goto LABEL_73;
                                }
                              }
                              if ( v4 < 0 )
                                goto LABEL_495;
LABEL_73:
                              if ( StringCchLengthW(
                                     L"ContentDeliveryManager-License-ContentDeliveryAllowed",
                                     v52,
                                     &v809) < 0 )
                                goto LABEL_74;
                              LODWORD(v800) = RtlULongLongAdd(v809, 1LL, (__int64 *)&v809);
                              v4 = v800;
                              if ( (v800 & 0x80000000) == 0LL )
                              {
                                if ( 2 * (_DWORD)v809 )
                                {
                                  if ( !Src )
                                  {
                                    LODWORD(v800) = RtlUIntAdd(4u, 2 * (int)v809, (int *)&v799);
                                    v4 = v800;
                                    if ( (v800 & 0x80000000) == 0LL )
                                    {
                                      v61 = RtlUIntAdd(HIDWORD(Size), v799, (int *)&Size + 1);
                                      v60 = Size;
                                      v4 = v61;
                                      LODWORD(v800) = v61;
                                      if ( v61 >= 0 )
                                      {
                                        v60 = Size + 1;
                                        LODWORD(v800) = 0;
                                        LODWORD(Size) = Size + 1;
                                        v4 = 0;
                                      }
                                    }
                                    goto LABEL_91;
                                  }
                                  v62 = (int *)Src;
                                  v809 = (size_t)Src;
                                  LODWORD(v799) = 0;
                                  if ( v60 )
                                  {
                                    do
                                    {
                                      LODWORD(v800) = RtlUIntAdd(4u, *v62, (int *)&v816);
                                      v4 = v800;
                                      if ( (v800 & 0x80000000) != 0LL )
                                        goto LABEL_91;
                                      LODWORD(v800) = RtlULongLongAdd(v63, (unsigned int)v816, (__int64 *)&v809);
                                      v4 = v800;
                                      if ( (v800 & 0x80000000) != 0LL )
                                        goto LABEL_91;
                                      v62 = (int *)v809;
                                      LODWORD(v799) = v799 + 1;
                                    }
                                    while ( (unsigned int)v799 < v60 );
                                  }
                                  LODWORD(v800) = RtlULongLongAdd((unsigned __int64)v62, 4LL, (__int64 *)&v821);
                                  v4 = v800;
                                  if ( (v800 & 0x80000000) != 0LL )
                                    goto LABEL_91;
                                  if ( (char *)v64 + v65 + 4 <= (char *)Src + HIDWORD(Size) )
                                  {
                                    v66 = v821;
                                    *v64 = v65;
                                    memcpy_0(
                                      v66,
                                      L"ContentDeliveryManager-License-ContentDeliveryAllowed",
                                      (unsigned int)v65);
                                    v60 = Size + 1;
                                    LODWORD(Size) = Size + 1;
                                    goto LABEL_91;
                                  }
                                  v4 = -1073741789;
                                }
                                else
                                {
                                  v4 = -1073741811;
                                }
                                LODWORD(v800) = v4;
                              }
LABEL_91:
                              if ( v4 < 0 )
                                goto LABEL_495;
                              if ( Src )
                              {
                                v69 = (int *)Src;
                                v809 = (size_t)Src;
                                LODWORD(v799) = 0;
                                if ( v60 )
                                {
                                  do
                                  {
                                    LODWORD(v800) = RtlUIntAdd(4u, *v69, (int *)&v816);
                                    v4 = v800;
                                    if ( (v800 & 0x80000000) != 0LL )
                                      goto LABEL_495;
                                    LODWORD(v800) = RtlULongLongAdd(v70, (unsigned int)v816, (__int64 *)&v809);
                                    v4 = v800;
                                    if ( (v800 & 0x80000000) != 0LL )
                                      goto LABEL_495;
                                    v69 = (int *)v809;
                                    LODWORD(v799) = v799 + 1;
                                  }
                                  while ( (unsigned int)v799 < v71 );
                                  v812 = v6;
                                  v814 = (SIZE_T)v5;
                                  v811 = v34;
                                }
                                LODWORD(v800) = RtlULongLongAdd((unsigned __int64)v69, 4LL, (__int64 *)&v821);
                                v4 = v800;
                                if ( (v800 & 0x80000000) == 0LL )
                                {
                                  if ( v72 + 2 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
                                    goto LABEL_486;
                                  v73 = v821;
                                  *v72 = 4;
                                  *v73 = 0;
                                  v68 = Size;
                                  goto LABEL_95;
                                }
                              }
                              else
                              {
                                LODWORD(v800) = RtlUIntAdd(4u, 4, (int *)&v799);
                                v4 = v800;
                                if ( (v800 & 0x80000000) != 0LL )
                                  goto LABEL_495;
                                v67 = RtlUIntAdd(HIDWORD(Size), v799, (int *)&Size + 1);
                                v68 = Size;
                                v4 = v67;
                                LODWORD(v800) = v67;
                                if ( v67 >= 0 )
                                {
LABEL_95:
                                  LODWORD(Size) = ++v68;
                                  goto LABEL_105;
                                }
                              }
                              if ( v4 < 0 )
                                goto LABEL_495;
LABEL_105:
                              if ( Src )
                              {
                                v75 = (int *)Src;
                                v809 = (size_t)Src;
                                LODWORD(v799) = 0;
                                if ( v68 )
                                {
                                  do
                                  {
                                    LODWORD(v800) = RtlUIntAdd(4u, *v75, (int *)&v816);
                                    v4 = v800;
                                    if ( (v800 & 0x80000000) != 0LL )
                                      goto LABEL_495;
                                    LODWORD(v800) = RtlULongLongAdd(v76, (unsigned int)v816, (__int64 *)&v809);
                                    v4 = v800;
                                    if ( (v800 & 0x80000000) != 0LL )
                                      goto LABEL_495;
                                    v75 = (int *)v809;
                                    LODWORD(v799) = v799 + 1;
                                  }
                                  while ( (unsigned int)v799 < v77 );
                                  v812 = v6;
                                  v814 = (SIZE_T)v5;
                                  v811 = v34;
                                }
                                LODWORD(v800) = RtlULongLongAdd((unsigned __int64)v75, 4LL, (__int64 *)&v821);
                                v4 = v800;
                                if ( (v800 & 0x80000000) == 0LL )
                                {
                                  if ( v78 + 2 > (unsigned int *)((char *)Src + HIDWORD(Size)) )
                                    goto LABEL_486;
                                  v79 = v821;
                                  *v78 = v74;
                                  *v79 = v74;
                                  goto LABEL_108;
                                }
                              }
                              else
                              {
                                LODWORD(v800) = RtlUIntAdd(4u, 4, (int *)&v799);
                                v4 = v800;
                                if ( (v800 & 0x80000000) != 0LL )
                                  goto LABEL_495;
                                LODWORD(v800) = RtlUIntAdd(HIDWORD(Size), v799, (int *)&Size + 1);
                                v4 = v800;
                                if ( (v800 & 0x80000000) == 0LL )
                                {
LABEL_108:
                                  LODWORD(Size) = Size + 1;
                                  goto LABEL_118;
                                }
                              }
                              if ( v4 < 0 )
                                goto LABEL_495;
LABEL_118:
                              LODWORD(v800) = RtlUIntAdd(v74, v74, (int *)&v799);
                              v4 = v800;
                              if ( (v800 & 0x80000000) != 0LL )
                                goto LABEL_495;
                              LODWORD(dwBytes) = v799;
                              LODWORD(v800) = RtlUIntAdd(v80, 8, (int *)&v799);
                              v4 = v800;
                              if ( (v800 & 0x80000000) != 0LL )
                                goto LABEL_495;
                              LODWORD(v800) = RtlUIntAdd(v81, v799, (int *)&dwBytes);
                              v4 = v800;
                              if ( (v800 & 0x80000000) != 0LL )
                                goto LABEL_130;
                              LODWORD(v800) = RtlUIntAdd(v82, v82, (int *)&v799);
                              v4 = v800;
                              if ( (v800 & 0x80000000) != 0LL )
                                goto LABEL_495;
                              LODWORD(v800) = RtlUIntAdd(dwBytes, v799, (int *)&dwBytes);
                              v4 = v800;
                              if ( (v800 & 0x80000000) != 0LL )
                                goto LABEL_130;
                              LODWORD(v800) = RtlUIntAdd(v83, v83, (int *)&v799);
                              v4 = v800;
                              if ( (v800 & 0x80000000) != 0LL )
                                goto LABEL_495;
                              LODWORD(v800) = RtlUIntAdd(dwBytes, v799, (int *)&dwBytes);
                              v4 = v800;
                              if ( (v800 & 0x80000000) != 0LL )
                                goto LABEL_130;
                              LODWORD(v800) = RtlUIntAdd(v84, v84, (int *)&v799);
                              v4 = v800;
                              if ( (v800 & 0x80000000) != 0LL )
                                goto LABEL_495;
                              LODWORD(v800) = RtlUIntAdd(dwBytes, v799, (int *)&dwBytes);
                              v4 = v800;
                              if ( (v800 & 0x80000000) != 0LL )
                                goto LABEL_130;
                              LODWORD(v800) = RtlUIntAdd(v85, v85, (int *)&v799);
                              v4 = v800;
                              if ( (v800 & 0x80000000) != 0LL )
                                goto LABEL_495;
                              LODWORD(v800) = RtlUIntAdd(dwBytes, v799, (int *)&dwBytes);
                              v4 = v800;
                              if ( (v800 & 0x80000000) != 0LL )
                              {
LABEL_130:
                                if ( v4 < 0 )
                                  goto LABEL_495;
                                v86 = (int)v803;
                              }
                              else
                              {
                                v86 = dwBytes;
                              }
                              LODWORD(v808) = v86;
                              v804 = 0LL;
                              LODWORD(v816) = 0;
                              v863 = 0LL;
                              v802 = 0LL;
                              LODWORD(v799) = 0;
                              v805 = 0LL;
                              LODWORD(dwBytes) = 0;
                              v818 = 0LL;
                              v826 = 0LL;
                              pcchLength = __rdtsc();
                              v834 = 8;
                              v89 = RtlUIntAdd(8u, SHIDWORD(Size), (int *)&v834);
                              if ( v89 >= 0 )
                              {
                                v90 = (v834 + 7) & 0xFFFFFFF8;
                                if ( v90 < v834 )
                                {
                                  v4 = -805306219;
                                  goto LABEL_230;
                                }
                                v834 = (v834 + 7) & 0xFFFFFFF8;
                                v862 = v34;
                                v91 = v90;
                                LODWORD(v810) = v87;
                                v92 = GetProcessHeap();
                                v822 = (size_t)HeapAlloc(v92, 8u, v91);
                                v93 = v822;
                                if ( !v822 )
                                {
                                  v4 = -805306345;
                                  goto LABEL_230;
                                }
                                *(_DWORD *)v822 = Size;
                                v809 = v93;
                                v89 = RtlULongLongAdd(v93, 4LL, (__int64 *)&v809);
                                lpMem = v94;
                                v34 = v862;
                                LODWORD(v808) = v810;
                                v812 = v6;
                                v814 = (SIZE_T)v5;
                                v811 = v862;
                                if ( v89 < 0 )
                                  goto LABEL_140;
                                v95 = v809;
                                *(_DWORD *)v809 = HIDWORD(Size);
                                v89 = RtlULongLongAdd(v95, 4LL, (__int64 *)&v809);
                                lpMem = v96;
                                LODWORD(v808) = v810;
                                v812 = v6;
                                v814 = (SIZE_T)v5;
                                v811 = v97;
                                if ( v89 < 0 )
                                {
LABEL_140:
                                  v98 = GetProcessHeap();
                                  HeapFree(v98, 0, lpMem);
                                  v88 = 0;
                                }
                                else
                                {
                                  *(_QWORD *)&v96[v834 - 8] = pcchLength;
                                  memcpy_0((void *)v809, Src, HIDWORD(Size));
                                  v88 = v834;
                                  v804 = (LPVOID)v822;
                                  LODWORD(v816) = v834;
                                  LODWORD(v808) = v810;
                                  v812 = v6;
                                  v814 = (SIZE_T)v5;
                                  v811 = v34;
                                }
                              }
                              v4 = v89 | 0x10000000;
                              LODWORD(v800) = v4;
                              if ( v4 < 0 )
                                goto LABEL_202;
                              v99 = (unsigned __int8 *)v804;
                              lpMem = 0LL;
                              if ( !v804 )
                              {
                                v4 = -805306355;
                                goto LABEL_230;
                              }
                              if ( !v88 || (v809 = v88 + 8LL, (v815 = (SIZE_T)DirectUI::HAlloc((DirectUI *)v809)) == 0) )
                              {
                                v4 = -805306367;
                                LODWORD(v800) = -805306367;
                                goto LABEL_204;
                              }
                              v100 = 0;
                              v813 = 0;
                              v101 = 0LL;
                              if ( (_DWORD)v816 )
                              {
                                do
                                  v100 ^= v99[v101++];
                                while ( v101 < (unsigned int)v816 );
                                v813 = v100;
                              }
                              v801 = (_DWORD *)v815;
                              v102 = -1;
                              v864 = (unsigned __int8 *)0xC81ECB17B1B54A58LL;
                              LODWORD(v810) = 0;
                              v103 = v99;
                              LODWORD(v800) = 0;
                              v104 = 0;
                              v105 = (unsigned __int8)v816 & 7;
                              if ( ((unsigned __int8)v816 & 7) != 0 )
                              {
                                v106 = 0;
                                v107 = 56;
                                do
                                {
                                  v108 = *v103++;
                                  LODWORD(v810) = v108;
                                  if ( (unsigned int)v1 >= 4 )
                                  {
                                    LODWORD(v810) = (_DWORD)v810 << v107;
                                    v106 |= v810;
                                  }
                                  else
                                  {
                                    LODWORD(v810) = (_DWORD)v810 << (v107 - 32);
                                    v104 |= v810;
                                  }
                                  LODWORD(v1) = v1 + 1;
                                  LODWORD(v810) = v106;
                                  v107 -= 8;
                                  LODWORD(v800) = v104;
                                }
                                while ( (int)v1 < v105 );
                                v104 ^= 0xB17A307A;
                                v109 = v801;
                                v110 = v106 ^ 0x42F6B18D;
                                v804 = v99;
                                v111 = 0;
                                v812 = v6;
                                v112 = v104;
                                v814 = (SIZE_T)v5;
                                v113 = v110;
                                v811 = v34;
                                do
                                {
                                  pcchLength = (size_t)(v109 + 1);
                                  if ( v111 >= 4 )
                                  {
                                    v113 = __ROL4__(v113, 8);
                                    v114 = v113;
                                  }
                                  else
                                  {
                                    v112 = __ROL4__(v112, 8);
                                    v114 = v112;
                                  }
                                  *v109 = v114;
                                  ++v111;
                                  v109 = (_BYTE *)pcchLength;
                                }
                                while ( v111 < v105 );
                                v99 = (unsigned __int8 *)v804;
                                v801 = (_DWORD *)pcchLength;
                                LODWORD(v1) = 0;
                                if ( (unsigned int)v105 <= 4 )
                                {
                                  v102 = 0;
                                  if ( (unsigned int)v105 < 4 )
                                    v104 = v104 >> (8 * (4 - v105)) << (8 * (4 - v105));
                                }
                                else
                                {
                                  v102 = v110 >> (8 * (8 - v105)) << (8 * (8 - v105));
                                }
                              }
                              pcchLength = (unsigned __int64)(unsigned int)v816 >> 3;
                              if ( pcchLength )
                              {
                                v115 = v103 + 2;
                                v116 = pcchLength;
                                v117 = (char *)v801 + 7;
                                v118 = v810;
                                v119 = v800;
                                v120 = WORD2(v864);
                                LODWORD(v803) = WORD1(v864);
                                do
                                {
                                  v121 = *(v115 - 1) | (*(v115 - 2) << 8);
                                  v122 = v115[2] << 8;
                                  v123 = *v115;
                                  v115 += 8;
                                  v124 = *(v115 - 7) | ((v123 | (v121 << 8)) << 8);
                                  v125 = *(v115 - 3) | ((*(v115 - 4) | ((*(v115 - 5) | v122) << 8)) << 8);
                                  v126 = v125 ^ v102;
                                  v127 = v104 ^ v124 ^ (v126 - 19032);
                                  v128 = __ROR4__(v127, 15);
                                  v129 = HIDWORD(v864) ^ v127;
                                  v130 = (__ROR4__(v129, 7) + WORD1(v864) * v128) ^ v126;
                                  v131 = (v120 * __ROR4__(v130 - 1313519016, 9) - __ROR4__(v130, 10)) ^ v129;
                                  v132 = (__ROL4__(v131, 5) + HIWORD(v864) * __ROL4__(v131 ^ v120, 4)) ^ v130;
                                  v133 = (HIDWORD(v864) - (v132 ^ 0xB1B54A58)) ^ v131;
                                  v134 = (WORD1(v864) * (v133 - 19032) - (v133 >> 6)) ^ v132;
                                  v135 = (19032 * (v120 ^ __ROR4__(v134, 15))) ^ v133;
                                  v136 = (v120 * (HIWORD(v864) + __ROR4__(~v135, 3))) ^ v134;
                                  v137 = (v136 - 19032 - HIDWORD(v864)) ^ v135;
                                  v138 = ((_DWORD)v803 * (v137 ^ HIWORD(v864))) ^ __ROR4__(v137, 10) ^ v136;
                                  v139 = __ROR4__(v138, 3) ^ (v120 * __ROL4__(v138 ^ 0x4A58, 6)) ^ v137;
                                  v140 = (19032 * (__ROR4__(v139, 15) - HIWORD(v864))) ^ v138;
                                  v141 = (v140 >> 15) ^ (19032 * __ROL4__(v140 - v120, 3)) ^ (v140 >> 1) ^ (19032 * (v140 ^ HIWORD(v864))) ^ v139;
                                  v142 = (WORD1(v864) * (v141 - v120) - (v141 >> 13)) ^ v140;
                                  v143 = __ROR4__(v142, 11) ^ (v120 * __ROR4__(-1313519016 - v142, 9)) ^ v141;
                                  v144 = (v143 + 1313519016 - HIWORD(v864)) ^ v142;
                                  v145 = (19032 * (v144 ^ WORD1(v864)) - __ROR4__(v144, 7)) ^ v143;
                                  v146 = (WORD1(v864) * __ROL4__(v145 ^ HIWORD(v864), 4) - __ROR4__(v145, 16)) ^ v144;
                                  v147 = (__ROR4__(v146, 4) + v120 * __ROR4__(-1313519016 - v146, 10)) ^ v145;
                                  v148 = __ROR4__(v147, 9) ^ (HIWORD(v864) * __ROR4__(v147 + 1313519016, 4)) ^ v146;
                                  v149 = (19032 * __ROL4__(HIDWORD(v864) ^ v148, 8) - __ROL4__(v148, 2)) ^ v147;
                                  v150 = (WORD1(v864) * __ROR4__(HIDWORD(v864) - v149, 11) - __ROR4__(v149, 12)) ^ v148;
                                  v151 = (v150 >> 8) ^ (v120 * (v150 ^ WORD1(v864))) ^ v149;
                                  v152 = v151 ^ 0xB1B54A58;
                                  v153 = v119 ^ v151;
                                  *(v117 - 4) = v153;
                                  v119 = v124;
                                  v154 = v118 ^ HIDWORD(v864) ^ v152 ^ v150;
                                  v155 = __ROR4__(v153, 8);
                                  *v117 = v154;
                                  v118 = v125;
                                  *(v117 - 5) = v155;
                                  v117 += 8;
                                  v156 = __ROR4__(v154, 8);
                                  *(v117 - 9) = v156;
                                  v157 = __ROR4__(v155, 8);
                                  *(v117 - 14) = v157;
                                  v158 = __ROR4__(v156, 8);
                                  *(v117 - 10) = v158;
                                  v159 = __ROR4__(v157, 8);
                                  v160 = __ROR4__(v158, 8);
                                  *(v117 - 15) = v159;
                                  *(v117 - 11) = v160;
                                  v102 = __ROR4__(v160, 8);
                                  v104 = __ROR4__(v159, 8);
                                  --v116;
                                }
                                while ( v116 );
                                v100 = v813;
                                v5 = (void *)v814;
                                LODWORD(v1) = 0;
                                v6 = v812;
                                v34 = v811;
                                v99 = (unsigned __int8 *)v804;
                              }
                              LODWORD(v810) = v808;
                              pcchLength = (size_t)v99;
                              *(_QWORD *)(v815 + (unsigned int)v816) = v100;
                              v858 = 8LL;
                              v861 = 160LL;
                              v161 = GetProcessHeap();
                              v162 = HeapAlloc(v161, 8u, 0x30uLL);
                              v862 = v162;
                              if ( !v162 )
                              {
                                v163 = -1073741801;
                                goto LABEL_184;
                              }
                              LODWORD(v808) = v810;
                              *v162 = v809;
                              v804 = v99;
                              v164 = GetProcessHeap();
                              v165 = HeapAlloc(v164, 8u, (unsigned int)v809);
                              if ( v165 )
                              {
                                v167 = v862;
                                *((_QWORD *)v862 + 1) = v165;
                                v168 = (void *)v167[1];
                                v862 = v167;
                                memcpy_0(v168, (const void *)v815, (unsigned int)v809);
                                v864 = v99;
                                v169 = v862;
                                lpMem = v34;
                                LODWORD(v816) = v808;
                                *((_DWORD *)v862 + 4) = 160;
                                v170 = GetProcessHeap();
                                v171 = HeapAlloc(v170, 8u, 0xA0uLL);
                                if ( !v171 )
                                {
LABEL_176:
                                  v163 = -1073741801;
                                  v175 = v862;
                                  lpMem = 0LL;
                                  pcchLength = *((_QWORD *)v862 + 1);
                                  if ( pcchLength )
                                  {
                                    v176 = GetProcessHeap();
                                    HeapFree(v176, 0, (LPVOID)pcchLength);
                                    v175 = v862;
                                    *((_QWORD *)v862 + 1) = 0LL;
                                  }
                                  pcchLength = v175[3];
                                  if ( pcchLength )
                                  {
                                    v177 = GetProcessHeap();
                                    HeapFree(v177, 0, (LPVOID)pcchLength);
                                    v175 = v862;
                                    *((_QWORD *)v862 + 3) = 0LL;
                                  }
                                  pcchLength = v175[5];
                                  if ( pcchLength )
                                  {
                                    v178 = GetProcessHeap();
                                    HeapFree(v178, 0, (LPVOID)pcchLength);
                                    *((_QWORD *)v862 + 5) = 0LL;
                                  }
                                  v179 = GetProcessHeap();
                                  HeapFree(v179, 0, v862);
LABEL_184:
                                  v811 = v34;
                                  v181 = GetProcessHeap();
                                  HeapFree(v181, 0, (LPVOID)v815);
                                  v182 = lpMem;
                                  if ( lpMem )
                                  {
                                    pcchLength = *((_QWORD *)lpMem + 1);
                                    if ( pcchLength )
                                    {
                                      v183 = GetProcessHeap();
                                      HeapFree(v183, 0, (LPVOID)pcchLength);
                                      v182 = lpMem;
                                      *((_QWORD *)lpMem + 1) = 0LL;
                                    }
                                    pcchLength = v182[3];
                                    if ( pcchLength )
                                    {
                                      v184 = GetProcessHeap();
                                      HeapFree(v184, 0, (LPVOID)pcchLength);
                                      v182 = lpMem;
                                      *((_QWORD *)lpMem + 3) = 0LL;
                                    }
                                    pcchLength = v182[5];
                                    if ( pcchLength )
                                    {
                                      v185 = GetProcessHeap();
                                      HeapFree(v185, 0, (LPVOID)pcchLength);
                                      *((_QWORD *)lpMem + 5) = 0LL;
                                    }
                                    v186 = GetProcessHeap();
                                    HeapFree(v186, 0, lpMem);
                                    v187 = v863;
                                    v188 = v804;
                                    v189 = v808;
                                    v811 = v34;
                                  }
                                  else
                                  {
                                    v188 = v804;
                                    v187 = v863;
                                    v189 = v808;
                                  }
                                  v4 = v163 | 0x10000000;
                                  v803 = v188;
                                  LODWORD(v800) = v4;
                                  v812 = v34;
                                  LODWORD(v810) = v189;
                                  v801 = v187;
                                  if ( v4 < 0 )
                                    goto LABEL_203;
                                  v190 = *v187;
                                  v809 = (size_t)v187;
                                  LODWORD(v800) = 4;
                                  v192 = RtlUIntAdd(4u, v190, (int *)&v800);
                                  if ( v192 >= 0 )
                                  {
                                    v192 = RtlUIntAdd(v800, v191, (int *)&v800);
                                    if ( v192 >= 0 )
                                    {
                                      v192 = RtlUIntAdd(v800, *(_DWORD *)(v193 + 16), (int *)&v800);
                                      if ( v192 >= 0 )
                                      {
                                        v192 = RtlUIntAdd(v800, v194, (int *)&v800);
                                        if ( v192 >= 0 )
                                        {
                                          v192 = RtlUIntAdd(v800, *(_DWORD *)(v195 + 32), (int *)&v800);
                                          if ( v192 >= 0 )
                                          {
                                            LODWORD(v816) = v800;
                                            v196 = v800;
                                            v197 = GetProcessHeap();
                                            v198 = HeapAlloc(v197, 8u, v196);
                                            v815 = (SIZE_T)v198;
                                            if ( !v198 )
                                              goto LABEL_201;
                                            v862 = v198;
                                            *v198 = *(_DWORD *)v809;
                                            v213 = RtlULongLongAdd((unsigned __int64)v198, 4LL, (__int64 *)&v862);
                                            v34 = v812;
                                            v192 = v213;
                                            v814 = v215;
                                            v804 = v803;
                                            v863 = v214;
                                            LODWORD(v808) = v810;
                                            v811 = v812;
                                            if ( v213 >= 0 )
                                            {
                                              memcpy_0(v862, v214[1], *(unsigned int *)v214);
                                              v192 = RtlULongLongAdd(
                                                       (unsigned __int64)v862,
                                                       *(unsigned int *)v809,
                                                       (__int64 *)&v862);
                                              v814 = v815;
                                              v863 = v216;
                                              LODWORD(v808) = v810;
                                              v811 = v34;
                                              v804 = v803;
                                              if ( v192 >= 0 )
                                              {
                                                v217 = v862;
                                                *(_DWORD *)v862 = v216[4];
                                                v192 = RtlULongLongAdd((unsigned __int64)v217, 4LL, (__int64 *)&v862);
                                                v814 = v219;
                                                v863 = (LPVOID)v218;
                                                LODWORD(v808) = v810;
                                                v811 = v34;
                                                v804 = v220;
                                                if ( v192 >= 0 )
                                                {
                                                  memcpy_0(
                                                    v862,
                                                    *(const void **)(v218 + 24),
                                                    *(unsigned int *)(v218 + 16));
                                                  v192 = RtlULongLongAdd(
                                                           (unsigned __int64)v862,
                                                           *(unsigned int *)(v809 + 16),
                                                           (__int64 *)&v862);
                                                  v814 = v815;
                                                  v863 = v221;
                                                  LODWORD(v808) = v810;
                                                  v811 = v34;
                                                  v804 = v803;
                                                  if ( v192 >= 0 )
                                                  {
                                                    v222 = v862;
                                                    *(_DWORD *)v862 = v221[8];
                                                    v192 = RtlULongLongAdd(
                                                             (unsigned __int64)v222,
                                                             4LL,
                                                             (__int64 *)&v862);
                                                    v814 = v224;
                                                    v863 = (LPVOID)v223;
                                                    LODWORD(v808) = v810;
                                                    v811 = v34;
                                                    v804 = v225;
                                                    if ( v192 >= 0 )
                                                    {
                                                      memcpy_0(
                                                        v862,
                                                        *(const void **)(v223 + 40),
                                                        *(unsigned int *)(v223 + 32));
                                                      v192 = RtlULongLongAdd(
                                                               (unsigned __int64)v862,
                                                               *(unsigned int *)(v809 + 32),
                                                               (__int64 *)&v862);
                                                      LODWORD(v808) = v810;
                                                      v814 = v815;
                                                      v804 = v803;
                                                      v863 = v801;
                                                      v811 = v34;
                                                      if ( v192 >= 0 )
                                                      {
                                                        v802 = (LPVOID)v815;
                                                        v188 = v803;
                                                        LODWORD(v799) = (_DWORD)v816;
                                                        v226 = v810;
                                                        v863 = v801;
                                                        v811 = v34;
                                                        v804 = v803;
                                                        goto LABEL_240;
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                            v227 = GetProcessHeap();
                                            HeapFree(v227, 0, (LPVOID)v814);
                                            v188 = v804;
                                          }
                                        }
                                      }
                                    }
                                  }
                                  v226 = v808;
LABEL_240:
                                  v4 = v192 | 0x10000000;
                                  LODWORD(v800) = v4;
                                  if ( v4 >= 0 )
                                  {
                                    v838 = 8;
                                    v228 = RtlUIntAdd(8u, v226, (int *)&v838);
                                    v4 = v228 | 0x10000000;
                                    LODWORD(v800) = v228 | 0x10000000;
                                    if ( v228 >= 0 )
                                    {
                                      v232 = (v838 + 7) & 0xFFFFFFF8;
                                      if ( v232 < v838 )
                                      {
                                        v4 = -1073741675;
LABEL_354:
                                        LODWORD(v800) = v4;
                                        goto LABEL_203;
                                      }
                                      v841 = (v838 + 7) & 0xFFFFFFF8;
                                      v802 = v231;
                                      v804 = v188;
                                      v863 = v230;
                                      LODWORD(v800) = RtlUIntAdd(v232, v229, (int *)&v841);
                                      v4 = v800;
                                      if ( (v800 & 0x80000000) != 0LL )
                                        goto LABEL_203;
                                      v863 = v233;
                                      v804 = v188;
                                      v802 = v234;
                                      if ( !Src || (v863 = v233, v804 = v188, v802 = v234, (unsigned int)Size <= 1) )
                                      {
LABEL_247:
                                        v4 = -1073741811;
                                        goto LABEL_354;
                                      }
                                      v235 = Src;
                                      v801 = Src;
                                      LODWORD(v816) = 0;
                                      v811 = v34;
                                      do
                                      {
                                        LODWORD(v803) = *v235;
                                        LODWORD(v800) = RtlULongLongAdd((unsigned __int64)v235, 4LL, (__int64 *)&v801);
                                        v4 = v800;
                                        if ( (v800 & 0x80000000) != 0LL )
                                          goto LABEL_203;
                                        LODWORD(v800) = RtlULongLongAdd(
                                                          (unsigned __int64)v801,
                                                          (unsigned int)v803,
                                                          (__int64 *)&v801);
                                        v4 = v800;
                                        if ( (v800 & 0x80000000) != 0LL )
                                          goto LABEL_203;
                                        v235 = v801;
                                        LODWORD(v816) = (_DWORD)v816 + 1;
                                      }
                                      while ( !(_DWORD)v816 );
                                      LODWORD(v819) = *v801;
                                      LODWORD(v800) = RtlULongLongAdd((unsigned __int64)v801, 4LL, (__int64 *)&v801);
                                      v4 = v800;
                                      if ( (v800 & 0x80000000) == 0LL )
                                      {
                                        if ( !Src || (unsigned int)Size <= 2 )
                                          goto LABEL_247;
                                        v236 = Src;
                                        v801 = Src;
                                        LODWORD(v816) = 0;
                                        do
                                        {
                                          LODWORD(v803) = *v236;
                                          LODWORD(v800) = RtlULongLongAdd((unsigned __int64)v236, 4LL, (__int64 *)&v801);
                                          v4 = v800;
                                          if ( (v800 & 0x80000000) != 0LL )
                                            goto LABEL_203;
                                          LODWORD(v800) = RtlULongLongAdd(
                                                            (unsigned __int64)v801,
                                                            (unsigned int)v803,
                                                            (__int64 *)&v801);
                                          v4 = v800;
                                          if ( (v800 & 0x80000000) != 0LL )
                                            goto LABEL_203;
                                          v236 = v801;
                                          LODWORD(v816) = (_DWORD)v816 + 1;
                                        }
                                        while ( (unsigned int)v816 < 2 );
                                        LODWORD(v803) = *v801;
                                        LODWORD(v800) = RtlULongLongAdd((unsigned __int64)v801, 4LL, (__int64 *)&v801);
                                        v4 = v800;
                                        if ( (v800 & 0x80000000) != 0LL )
                                          goto LABEL_203;
                                        LODWORD(v808) = 4;
                                        LODWORD(v800) = RtlUIntAdd(4u, v841, (int *)&v808);
                                        v4 = v800;
                                        if ( (v800 & 0x80000000) != 0LL )
                                          goto LABEL_266;
                                        LODWORD(v800) = RtlUIntAdd(v808, v237, (int *)&v808);
                                        v4 = v800;
                                        if ( (v800 & 0x80000000) != 0LL
                                          || (LODWORD(v800) = RtlUIntAdd(v808, (int)v819, (int *)&v808),
                                              v4 = v800,
                                              (v800 & 0x80000000) != 0LL)
                                          || (LODWORD(v800) = RtlUIntAdd(v808, 4, (int *)&v808),
                                              v4 = v800,
                                              (v800 & 0x80000000) != 0LL)
                                          || (LODWORD(v800) = RtlUIntAdd(v808, (int)v803, (int *)&v808),
                                              v4 = v800,
                                              (v800 & 0x80000000) != 0LL) )
                                        {
LABEL_266:
                                          if ( v4 < 0 )
                                            goto LABEL_203;
                                          v240 = v849;
                                        }
                                        else
                                        {
                                          v240 = v808;
                                        }
                                        LODWORD(dwBytes) = v240;
                                        if ( v240 > 0x400000 )
                                        {
                                          v4 = -2147418113;
                                          goto LABEL_354;
                                        }
                                        lpMem = v34;
                                        v241 = v239;
                                        v242 = v240;
                                        v801 = v239;
                                        v862 = v188;
                                        v864 = (unsigned __int8 *)v5;
                                        v819 = v6;
                                        v803 = v238;
                                        v243 = GetProcessHeap();
                                        v244 = HeapAlloc(v243, 8u, v242);
                                        v809 = (size_t)v244;
                                        v245 = v244;
                                        if ( v244 )
                                        {
                                          if ( !v241 )
                                          {
                                            v4 = -2147024809;
                                            v805 = v244;
LABEL_282:
                                            v34 = lpMem;
                                            v863 = v803;
LABEL_283:
                                            v188 = v862;
                                            v804 = v862;
                                            v802 = v801;
                                            LODWORD(v800) = v4;
                                            goto LABEL_203;
                                          }
                                          v246 = dwBytes;
                                          v855 = v799;
                                          v856 = dwBytes;
                                          v854[0] = v241;
                                          v854[1] = v244;
                                          v857 = 0;
                                          if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
                                          {
                                            ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation");
                                            if ( ProcAddress )
                                            {
                                              v250 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(
                                                       134LL,
                                                       v854);
                                              LODWORD(dwBytes) = v246;
                                              v4 = v250 | 0x10000000;
                                              LODWORD(v800) = v250 | 0x10000000;
                                              if ( v250 >= 0 )
                                              {
                                                v251 = v245;
                                                v252 = v801;
                                                v253 = v6;
                                                v254 = lpMem;
                                                v255 = v864;
                                                LODWORD(dwBytes) = v856;
                                                v256 = v862;
LABEL_293:
                                                pcchLength = 0LL;
                                                LODWORD(v808) = 0;
                                                v800 = (SIZE_T)v251;
                                                if ( (unsigned int)dwBytes < 4 )
                                                {
                                                  v6 = v253;
                                                  v863 = v803;
                                                  v5 = v255;
                                                  v188 = v256;
                                                  v804 = v256;
                                                  v34 = v254;
LABEL_295:
                                                  v4 = -805306306;
                                                  v805 = v251;
                                                  LODWORD(v800) = -805306306;
                                                  v802 = v252;
                                                  goto LABEL_203;
                                                }
                                                LODWORD(v799) = *v251;
                                                v257 = RtlULongLongAdd((unsigned __int64)v251, 4LL, (__int64 *)&v800);
                                                v6 = v819;
                                                v258 = v257;
                                                v5 = v864;
                                                v34 = lpMem;
                                                v863 = v803;
                                                v804 = v862;
                                                v188 = v862;
                                                v805 = v259;
                                                v812 = v819;
                                                v814 = (SIZE_T)v864;
                                                v811 = lpMem;
                                                v802 = v260;
                                                if ( v257 < 0 )
                                                  goto LABEL_350;
                                                v258 = RtlUIntAdd(0, 4, (int *)&v808);
                                                v805 = v251;
                                                v863 = v803;
                                                v261 = v188;
                                                v812 = v6;
                                                v814 = (SIZE_T)v5;
                                                v811 = v34;
                                                v804 = v188;
                                                v802 = v252;
                                                if ( v258 < 0 )
                                                  goto LABEL_350;
                                                if ( (int)dwBytes - (int)v808 < (unsigned int)v799 )
                                                {
LABEL_299:
                                                  v188 = v261;
LABEL_300:
                                                  v863 = v803;
                                                  v804 = v261;
                                                  goto LABEL_295;
                                                }
                                                v833 = (void *)v800;
                                                v815 = (unsigned int)v799;
                                                v258 = RtlULongLongAdd(v800, (unsigned int)v799, (__int64 *)&v800);
                                                v805 = v262;
                                                v863 = v803;
                                                v804 = v862;
                                                v188 = v862;
                                                v812 = v6;
                                                v814 = (SIZE_T)v5;
                                                v811 = v34;
                                                v802 = v263;
                                                if ( v258 < 0 )
                                                  goto LABEL_350;
                                                v258 = RtlUIntAdd(v808, v799, (int *)&v808);
                                                v805 = v251;
                                                v863 = v803;
                                                v261 = v188;
                                                v812 = v6;
                                                v814 = (SIZE_T)v5;
                                                v811 = v34;
                                                v804 = v188;
                                                v802 = v252;
                                                if ( v258 < 0 )
                                                  goto LABEL_350;
                                                if ( (unsigned int)(dwBytes - v808) < 4 )
                                                  goto LABEL_300;
                                                LODWORD(v816) = *(_DWORD *)v800;
                                                v258 = RtlULongLongAdd(v800, 4LL, (__int64 *)&v800);
                                                v805 = v264;
                                                v863 = v803;
                                                v804 = v188;
                                                v812 = v6;
                                                v814 = (SIZE_T)v5;
                                                v811 = v34;
                                                v802 = v265;
                                                if ( v258 < 0 )
                                                  goto LABEL_350;
                                                v258 = RtlUIntAdd(v808, 4, (int *)&v808);
                                                v805 = v251;
                                                v863 = v803;
                                                v261 = v188;
                                                v812 = v6;
                                                v814 = (SIZE_T)v5;
                                                v811 = v34;
                                                v804 = v188;
                                                v802 = v252;
                                                if ( v258 < 0 )
                                                  goto LABEL_350;
                                                if ( (int)dwBytes - (int)v808 < (unsigned int)v816 )
                                                  goto LABEL_299;
                                                v822 = v800;
                                                v832 = (unsigned int)v816;
                                                v258 = RtlULongLongAdd(v800, (unsigned int)v816, (__int64 *)&v800);
                                                v805 = v266;
                                                v863 = v803;
                                                v804 = v862;
                                                v188 = v862;
                                                v812 = v6;
                                                v814 = (SIZE_T)v5;
                                                v811 = v34;
                                                v802 = v267;
                                                if ( v258 < 0 )
                                                  goto LABEL_350;
                                                v258 = RtlUIntAdd(v808, (int)v816, (int *)&v808);
                                                v805 = v251;
                                                v863 = v803;
                                                v261 = v188;
                                                v812 = v6;
                                                v814 = (SIZE_T)v5;
                                                v811 = v34;
                                                v804 = v188;
                                                v802 = v252;
                                                if ( v258 < 0 )
                                                  goto LABEL_350;
                                                if ( (unsigned int)(dwBytes - v808) < 4 )
                                                  goto LABEL_300;
                                                LODWORD(v810) = *(_DWORD *)v800;
                                                v258 = RtlULongLongAdd(v800, 4LL, (__int64 *)&v800);
                                                v805 = v268;
                                                v863 = v803;
                                                v804 = v188;
                                                v812 = v6;
                                                v814 = (SIZE_T)v5;
                                                v811 = v34;
                                                v802 = v269;
                                                if ( v258 < 0 )
                                                  goto LABEL_350;
                                                v258 = RtlUIntAdd(v808, 4, (int *)&v808);
                                                v805 = v251;
                                                v863 = v803;
                                                v261 = v188;
                                                v812 = v6;
                                                v814 = (SIZE_T)v5;
                                                v811 = v34;
                                                v804 = v188;
                                                v802 = v252;
                                                if ( v258 < 0 )
                                                  goto LABEL_350;
                                                if ( (int)dwBytes - (int)v808 < (unsigned int)v810 )
                                                  goto LABEL_299;
                                                v258 = RtlUIntAdd(v808, v810, (int *)&v808);
                                                v863 = v803;
                                                v805 = v251;
                                                v188 = v862;
                                                v812 = v6;
                                                v814 = (SIZE_T)v5;
                                                v811 = v34;
                                                v804 = v862;
                                                v802 = v252;
                                                if ( v258 < 0 )
                                                  goto LABEL_350;
                                                if ( (_DWORD)dwBytes != (_DWORD)v808
                                                  || (unsigned int)(v810 + (_DWORD)v816 + v799) + 12LL != (unsigned int)dwBytes )
                                                {
                                                  v863 = v803;
                                                  v188 = v862;
                                                  v804 = v862;
                                                  goto LABEL_295;
                                                }
                                                v270 = GetProcessHeap();
                                                dwBytes = (SIZE_T)HeapAlloc(v270, 8u, 0x30uLL);
                                                v271 = dwBytes;
                                                if ( !dwBytes )
                                                {
                                                  v4 = -805306345;
                                                  v805 = (LPVOID)v809;
                                                  v863 = v803;
                                                  goto LABEL_283;
                                                }
                                                v258 = 0;
                                                v272 = v801;
                                                v273 = v862;
                                                v863 = v803;
                                                v805 = (LPVOID)v809;
                                                v802 = v801;
                                                v804 = v862;
                                                v811 = v34;
                                                v814 = (SIZE_T)v5;
                                                v812 = v6;
                                                if ( v833 )
                                                {
                                                  *(_DWORD *)dwBytes = v799;
                                                  v274 = GetProcessHeap();
                                                  v275 = HeapAlloc(v274, 8u, v815);
                                                  if ( !v275 )
                                                  {
                                                    v805 = (LPVOID)v809;
                                                    v863 = v803;
                                                    v804 = v862;
                                                    v802 = v801;
                                                    v812 = v6;
                                                    v814 = (SIZE_T)v5;
                                                    v811 = v34;
LABEL_330:
                                                    v258 = -1073741801;
                                                    v283 = dwBytes;
                                                    v822 = *(_QWORD *)(dwBytes + 8);
                                                    if ( v822 )
                                                    {
                                                      v284 = GetProcessHeap();
                                                      HeapFree(v284, 0, (LPVOID)v822);
                                                      v283 = dwBytes;
                                                      *(_QWORD *)(dwBytes + 8) = 0LL;
                                                    }
                                                    v822 = *(_QWORD *)(v283 + 24);
                                                    if ( v822 )
                                                    {
                                                      v285 = GetProcessHeap();
                                                      HeapFree(v285, 0, (LPVOID)v822);
                                                      v283 = dwBytes;
                                                      *(_QWORD *)(dwBytes + 24) = 0LL;
                                                    }
                                                    v822 = *(_QWORD *)(v283 + 40);
                                                    if ( v822 )
                                                    {
                                                      v286 = GetProcessHeap();
                                                      HeapFree(v286, 0, (LPVOID)v822);
                                                      *(_QWORD *)(dwBytes + 40) = 0LL;
                                                    }
                                                    v287 = GetProcessHeap();
                                                    HeapFree(v287, 0, (LPVOID)dwBytes);
                                                    v288 = 0LL;
                                                    goto LABEL_340;
                                                  }
                                                  *(_QWORD *)(dwBytes + 8) = v275;
                                                  memcpy_0(v275, v833, v815);
                                                  v271 = dwBytes;
                                                }
                                                else
                                                {
                                                  v805 = (LPVOID)v809;
                                                  v276 = v803;
                                                  *(_DWORD *)dwBytes = 0;
                                                  v863 = v276;
                                                  *(_QWORD *)(v271 + 8) = 0LL;
                                                  v812 = v6;
                                                  v814 = (SIZE_T)v5;
                                                  v811 = v34;
                                                  v804 = v273;
                                                  v802 = v272;
                                                }
                                                dwBytes = v271;
                                                if ( v822 )
                                                {
                                                  *(_DWORD *)(v271 + 16) = (_DWORD)v816;
                                                  v277 = GetProcessHeap();
                                                  v278 = HeapAlloc(v277, 8u, v832);
                                                  if ( !v278 )
                                                    goto LABEL_330;
                                                  *(_QWORD *)(dwBytes + 24) = v278;
                                                  v258 = 0;
                                                  memcpy_0(v278, (const void *)v822, v832);
                                                  v271 = dwBytes;
                                                  v812 = v6;
                                                  v814 = (SIZE_T)v5;
                                                  v811 = v34;
                                                }
                                                else
                                                {
                                                  *(_DWORD *)(v271 + 16) = 0;
                                                  *(_QWORD *)(v271 + 24) = 0LL;
                                                }
                                                if ( v800 )
                                                {
                                                  v279 = (unsigned int)v810;
                                                  *(_DWORD *)(v271 + 32) = v810;
                                                  v280 = v279;
                                                  v822 = v279;
                                                  v281 = GetProcessHeap();
                                                  v282 = HeapAlloc(v281, 8u, v280);
                                                  if ( !v282 )
                                                    goto LABEL_330;
                                                  *(_QWORD *)(dwBytes + 40) = v282;
                                                  v258 = 0;
                                                  memcpy_0(v282, (const void *)v800, v822);
                                                  v271 = dwBytes;
                                                  v812 = v6;
                                                  v814 = (SIZE_T)v5;
                                                  v811 = v34;
                                                }
                                                else
                                                {
                                                  *(_DWORD *)(v271 + 32) = 0;
                                                  *(_QWORD *)(v271 + 40) = 0LL;
                                                }
                                                v288 = (unsigned int *)v271;
                                                pcchLength = v271;
LABEL_340:
                                                v188 = v804;
                                                v832 = (SIZE_T)v863;
                                                v822 = (size_t)v805;
                                                v862 = v802;
                                                v801 = v804;
                                                v809 = (size_t)v34;
                                                LODWORD(v799) = v258;
                                                if ( v258 >= 0 )
                                                {
                                                  v289 = v288;
                                                  v818 = v288;
                                                  goto LABEL_351;
                                                }
                                                v289 = 0LL;
                                                v805 = (LPVOID)v822;
                                                v863 = (LPVOID)v832;
                                                v188 = v804;
                                                v818 = 0LL;
                                                v812 = v6;
                                                v814 = (SIZE_T)v5;
                                                v811 = v34;
                                                if ( !v288 )
                                                {
LABEL_351:
                                                  v4 = v258 | 0x10000000;
                                                  LODWORD(v800) = v4;
                                                  if ( v4 < 0 )
                                                    goto LABEL_203;
                                                  if ( !v289 || (v832 = *((_QWORD *)v289 + 1)) == 0 || !*v289 )
                                                  {
                                                    v4 = -805306355;
                                                    goto LABEL_354;
                                                  }
                                                  v808 = *v289 - 8LL;
                                                  v298 = v808;
                                                  v299 = DirectUI::HAlloc((DirectUI *)v808);
                                                  v822 = (size_t)v299;
                                                  if ( !v299 )
                                                    goto LABEL_381;
                                                  v301 = v832;
                                                  v302 = v299;
                                                  v801 = v299;
                                                  LOBYTE(v300) = 0;
                                                  v813 = 0;
                                                  v862 = (LPVOID)0x7F1137FAB69605ELL;
                                                  pcchLength = v298 & 7;
                                                  v809 = v832;
                                                  if ( (v298 & 7) == 0 )
                                                  {
                                                    v316 = 0;
                                                    LODWORD(v816) = -1;
                                                    v315 = 0;
                                                    v307 = 0;
LABEL_373:
                                                    pcchLength = v808 >> 3;
                                                    if ( v808 >> 3 )
                                                    {
                                                      v317 = (char *)v302 + 7;
                                                      v318 = (int)v816;
                                                      v319 = (unsigned __int8 *)(v301 + 2);
                                                      v320 = HIDWORD(v862);
                                                      LODWORD(dwBytes) = WORD2(v862);
                                                      LODWORD(v803) = HIDWORD(v862) ^ 0xAB69605E;
                                                      v321 = pcchLength;
                                                      v322 = HIDWORD(v862) ^ 0xAB69605E;
                                                      LODWORD(v819) = WORD1(v862);
                                                      LODWORD(v810) = 24670;
                                                      do
                                                      {
                                                        v323 = *(v319 - 1) | (*(v319 - 2) << 8);
                                                        v324 = v319[2] << 8;
                                                        v325 = *v319;
                                                        v319 += 8;
                                                        v326 = *(v319 - 7) | ((v325 | (v323 << 8)) << 8);
                                                        v327 = v326 ^ v307;
                                                        v328 = *(v319 - 3) | ((*(v319 - 4) | ((*(v319 - 5) | v324) << 8)) << 8);
                                                        v329 = v322 ^ v327 ^ v328 ^ v315;
                                                        v330 = (__ROL4__(v329, 10)
                                                              + dwBytes * __ROL4__(v329 + 1419157410, 5)) ^ v327;
                                                        v331 = (WORD1(v862) * __ROR4__(v320 + v330, 9)
                                                              - __ROL4__(v330, 2)) ^ v329;
                                                        v332 = (v810 * (v331 - dwBytes) - (v331 >> 13)) ^ v330;
                                                        v333 = (HIWORD(v862) * __ROL4__(WORD1(v862) ^ v332, 6)
                                                              - __ROL4__(v332, 2)) ^ v331;
                                                        v334 = (v320 - (v333 ^ 0xAB69605E)) ^ v332;
                                                        v335 = ((_DWORD)v819 * (dwBytes ^ v334)) ^ __ROR4__(v334, 6) ^ v333;
                                                        v336 = (__ROL4__(v335, 2) + v810 * __ROR4__(v320 + v335, 15)) ^ v334;
                                                        v337 = (HIWORD(v862) * __ROR4__(v336 + 1419157410, 14)
                                                              - __ROL4__(v336, 8)) ^ v335;
                                                        v338 = __ROR4__(v337, 10) ^ (dwBytes
                                                                                   * __ROR4__(v337 ^ 0xAB69605E, 12)) ^ v336;
                                                        v339 = (v338 >> 10) ^ (WORD1(v862) * (HIWORD(v862) ^ v338)) ^ v337;
                                                        v340 = (HIWORD(v862) * (v810 + __ROR4__(~v339, 5))) ^ v338;
                                                        v341 = (v340 - HIWORD(v862)) ^ 0xAB69605E ^ v339;
                                                        v342 = ((v341 >> 2) + dwBytes * __ROL4__(HIWORD(v862) ^ v341, 2)) ^ v340;
                                                        v343 = (__ROL4__(v342, 7)
                                                              + WORD1(v862) * __ROR4__(v342 - v320, 6)) ^ v341;
                                                        v344 = (v810 * (dwBytes ^ v343) + __ROR4__(v343, 9)) ^ v342;
                                                        v345 = (__ROL4__(v344, 7)
                                                              + HIWORD(v862) * __ROL4__(WORD1(v862) ^ v344, 5)) ^ v343;
                                                        v346 = v322 ^ v345 ^ v344;
                                                        v347 = (dwBytes * (__ROR4__(v346, 3) - WORD1(v862))) ^ v345;
                                                        v348 = (v810 * __ROR4__(v347 - v320, 1) - __ROR4__(v347, 6)) ^ v346;
                                                        v349 = (__ROL4__(v348, 14)
                                                              + HIWORD(v862) * __ROL4__(v348 - 1419157410, 3)) ^ v347;
                                                        v350 = (dwBytes * __ROL4__(v349 - 1419157410, 15)
                                                              - __ROR4__(v349, 14)) ^ v348;
                                                        v351 = (v350 >> 3) ^ (WORD1(v862) * (v810 ^ v350)) ^ v349;
                                                        v352 = v351 ^ v320;
                                                        v353 = v351;
                                                        v354 = v318 ^ v351;
                                                        v318 = v328;
                                                        v355 = v316 ^ __ROL4__(v353, 2) ^ (v810 * __ROL4__(v352, 4));
                                                        v316 = v326;
                                                        v356 = v355 ^ v350;
                                                        *(v317 - 4) = v356;
                                                        *v317 = v354;
                                                        v317 += 8;
                                                        v357 = __ROR4__(v356, 8);
                                                        *(v317 - 13) = v357;
                                                        v358 = __ROR4__(v354, 8);
                                                        *(v317 - 9) = v358;
                                                        v359 = __ROR4__(v357, 8);
                                                        *(v317 - 14) = v359;
                                                        v360 = __ROR4__(v358, 8);
                                                        *(v317 - 10) = v360;
                                                        v361 = __ROR4__(v359, 8);
                                                        v362 = __ROR4__(v360, 8);
                                                        *(v317 - 15) = v361;
                                                        *(v317 - 11) = v362;
                                                        v315 = __ROR4__(v362, 8);
                                                        v307 = __ROR4__(v361, 8);
                                                        --v321;
                                                      }
                                                      while ( v321 );
                                                      v300 = v813;
                                                      v5 = (void *)v814;
                                                      LODWORD(v1) = 0;
                                                      v6 = v812;
                                                      v34 = v811;
                                                    }
                                                    for ( i = 0LL; i < v808; ++i )
                                                      LOBYTE(v300) = *(_BYTE *)(i + v822) ^ v300;
                                                    v803 = v863;
                                                    v812 = v804;
                                                    v862 = v802;
                                                    v864 = (unsigned __int8 *)v34;
                                                    v801 = v805;
                                                    if ( (unsigned __int8)v300 != *(_QWORD *)(v808 + v832) )
                                                    {
                                                      DirectUI::HFree((DirectUI *)v822, (void *)v300);
LABEL_381:
                                                      v4 = -805306367;
                                                      v826 = 0LL;
                                                      LODWORD(v800) = -805306367;
                                                      goto LABEL_202;
                                                    }
                                                    LODWORD(v810) = 0;
                                                    v816 = (void *)v822;
                                                    if ( (unsigned int)v808 < 4 )
                                                    {
                                                      v364 = -1073741762;
                                                      v188 = v812;
                                                      v804 = v812;
                                                      v826 = (LPVOID)v822;
                                                      v863 = v803;
LABEL_429:
                                                      v4 = v364 | 0x10000000;
                                                      goto LABEL_354;
                                                    }
                                                    LODWORD(v819) = *(_DWORD *)v822;
                                                    v364 = RtlULongLongAdd(v822, 4LL, (__int64 *)&v816);
                                                    v805 = v365;
                                                    v188 = v812;
                                                    v863 = v803;
                                                    v802 = v862;
                                                    v826 = v366;
                                                    v818 = v367;
                                                    v804 = v812;
                                                    if ( v364 < 0 )
                                                      goto LABEL_429;
                                                    v364 = RtlUIntAdd(0, 4, (int *)&v810);
                                                    v802 = v862;
                                                    v826 = v369;
                                                    v818 = v368;
                                                    v805 = v801;
                                                    v863 = v803;
                                                    v804 = v188;
                                                    if ( v364 < 0 )
                                                      goto LABEL_429;
                                                    if ( (unsigned int)(v808 - v810) < 4 )
                                                    {
                                                      v805 = v801;
                                                      v863 = v803;
LABEL_391:
                                                      v364 = -1073741762;
                                                      v802 = v862;
                                                      v818 = v368;
                                                      v826 = v369;
                                                      v804 = v188;
                                                      goto LABEL_429;
                                                    }
                                                    LODWORD(dwBytes) = *(_DWORD *)v816;
                                                    v364 = RtlULongLongAdd(
                                                             (unsigned __int64)v816,
                                                             4LL,
                                                             (__int64 *)&v816);
                                                    v826 = v370;
                                                    v805 = v801;
                                                    v863 = v803;
                                                    v802 = v862;
                                                    v818 = v371;
                                                    v804 = v188;
                                                    if ( v364 < 0 )
                                                      goto LABEL_429;
                                                    v364 = RtlUIntAdd(v810, 4, (int *)&v810);
                                                    v802 = v862;
                                                    v826 = v369;
                                                    v818 = v368;
                                                    v805 = v801;
                                                    v863 = v803;
                                                    v804 = v188;
                                                    if ( v364 < 0 )
                                                      goto LABEL_429;
                                                    if ( (int)v808 - (int)v810 < (unsigned int)dwBytes )
                                                    {
                                                      v805 = v801;
                                                      v863 = v803;
LABEL_396:
                                                      v188 = v812;
                                                      goto LABEL_391;
                                                    }
                                                    v364 = RtlUIntAdd(v810, dwBytes, (int *)&v810);
                                                    v188 = v812;
                                                    v802 = v862;
                                                    v826 = v369;
                                                    v818 = v368;
                                                    v805 = v801;
                                                    v863 = v803;
                                                    v804 = v812;
                                                    if ( v364 < 0 )
                                                      goto LABEL_429;
                                                    if ( &v369[(unsigned int)v808] < (char *)v816
                                                                                   + (unsigned int)dwBytes
                                                      || (unsigned __int64)&v369[(unsigned int)v808
                                                                               - (_QWORD)v816
                                                                               - (unsigned int)dwBytes] >= 8 )
                                                    {
                                                      v34 = v864;
                                                      v805 = v801;
                                                      v863 = v803;
                                                      goto LABEL_396;
                                                    }
                                                    v364 = 0;
                                                    v34 = v864;
                                                    v804 = v812;
                                                    v802 = v862;
                                                    v832 = 0LL;
                                                    LODWORD(v799) = 0;
                                                    v826 = v369;
                                                    v818 = v368;
                                                    v805 = v801;
                                                    v863 = v803;
                                                    v811 = v864;
                                                    if ( v816 )
                                                    {
                                                      v810 = (SIZE_T)v816;
                                                      v364 = RtlULongLongAdd(
                                                               (unsigned __int64)v816,
                                                               (unsigned int)dwBytes,
                                                               (__int64 *)&v808);
                                                      v802 = v862;
                                                      v804 = v812;
                                                      v826 = v373;
                                                      v818 = v372;
                                                      v805 = v801;
                                                      v863 = v803;
                                                      v811 = v34;
                                                      if ( v364 < 0 )
                                                      {
LABEL_427:
                                                        v34 = v811;
                                                        goto LABEL_428;
                                                      }
                                                      v188 = v812;
                                                      v804 = v812;
                                                      v802 = v862;
                                                      v826 = v373;
                                                      v818 = v372;
                                                      v805 = v801;
                                                      v863 = v803;
                                                      v811 = v34;
                                                      if ( v810 < v808 )
                                                      {
                                                        v374 = v372;
                                                        v826 = v373;
                                                        v375 = v801;
                                                        v802 = v862;
                                                        v376 = v803;
                                                        v818 = v374;
                                                        v805 = v801;
                                                        v863 = v803;
                                                        v811 = v34;
                                                        v804 = v812;
                                                        while ( 1 )
                                                        {
                                                          v862 = v375;
                                                          lpMem = v376;
                                                          v801 = v374;
                                                          v809 = (size_t)v826;
                                                          v364 = RtlULongLongAdd(v810, 4LL, (__int64 *)&v833);
                                                          if ( v364 < 0 )
                                                            break;
                                                          if ( (unsigned __int64)v833 > v808 )
                                                            goto LABEL_412;
                                                          v364 = RtlUIntAdd(4u, *v377, (int *)&v803);
                                                          if ( v364 < 0 )
                                                            goto LABEL_429;
                                                          v364 = RtlULongLongAdd(
                                                                   v378,
                                                                   (unsigned int)v803,
                                                                   (__int64 *)&v812);
                                                          v811 = v34;
                                                          v826 = (LPVOID)v809;
                                                          v818 = v801;
                                                          v805 = v862;
                                                          v863 = lpMem;
                                                          v804 = v188;
                                                          v802 = v379;
                                                          if ( v364 < 0 )
                                                            goto LABEL_427;
                                                          v380 = (SIZE_T)v812;
                                                          v381 = v808;
                                                          v810 = (SIZE_T)v812;
                                                          v804 = v188;
                                                          v802 = v379;
                                                          v826 = (LPVOID)v809;
                                                          if ( (unsigned __int64)v812 > v808 )
                                                          {
                                                            v364 = -1073741811;
                                                            v818 = v801;
                                                            v805 = v862;
                                                            v863 = lpMem;
                                                            goto LABEL_429;
                                                          }
                                                          LODWORD(v799) = v799 + 1;
                                                          v374 = v801;
                                                          v375 = v862;
                                                          v376 = lpMem;
                                                          v818 = v801;
                                                          v805 = v862;
                                                          v863 = lpMem;
                                                          v811 = v34;
                                                          if ( (unsigned __int64)v812 >= v808 )
                                                          {
                                                            v826 = (LPVOID)v809;
                                                            v805 = v862;
                                                            v818 = v801;
                                                            v863 = lpMem;
                                                            v811 = v34;
                                                            v804 = v188;
                                                            v802 = v379;
                                                            goto LABEL_414;
                                                          }
                                                        }
LABEL_423:
                                                        if ( v364 >= 0 )
                                                        {
                                                          v34 = v811;
                                                          if ( (_DWORD)v819 != LODWORD(v837[0]) )
                                                            v364 = -1073741762;
                                                          goto LABEL_428;
                                                        }
                                                        goto LABEL_427;
                                                      }
                                                      v380 = v810;
                                                      v381 = v808;
LABEL_414:
                                                      if ( v380 != v381 )
                                                      {
LABEL_412:
                                                        v364 = -1073741811;
                                                        goto LABEL_429;
                                                      }
                                                    }
                                                    v382 = dwBytes;
                                                    if ( (_DWORD)dwBytes )
                                                    {
                                                      v383 = GetProcessHeap();
                                                      v832 = (SIZE_T)HeapAlloc(v383, 8u, (unsigned int)dwBytes);
                                                      v384 = (void *)v832;
                                                      if ( !v832 )
                                                      {
                                                        v364 = -1073741801;
LABEL_428:
                                                        v188 = v804;
                                                        goto LABEL_429;
                                                      }
                                                      v382 = dwBytes;
                                                      v364 = 0;
                                                    }
                                                    else
                                                    {
                                                      v384 = 0LL;
                                                    }
                                                    if ( v816 )
                                                      memcpy_0(v384, v816, v382);
                                                    v837[1] = (LPVOID)v832;
                                                    LODWORD(v837[0]) = v799;
                                                    goto LABEL_423;
                                                  }
                                                  LODWORD(dwBytes) = 0;
                                                  v300 = 0LL;
                                                  v303 = (unsigned __int8 *)v809;
                                                  LODWORD(v799) = 56;
                                                  do
                                                  {
                                                    v304 = *v303++;
                                                    LODWORD(v810) = v304;
                                                    v305 = v799;
                                                    if ( (unsigned int)dwBytes >= 4 )
                                                    {
                                                      LODWORD(v810) = (_DWORD)v810 << v799;
                                                      LODWORD(v1) = v810 | v1;
                                                    }
                                                    else
                                                    {
                                                      LODWORD(v810) = (_DWORD)v810 << (v799 - 32);
                                                      v300 = (unsigned int)v810 | (unsigned int)v300;
                                                      v305 = v799;
                                                    }
                                                    LODWORD(dwBytes) = dwBytes + 1;
                                                    LODWORD(v799) = v305 - 8;
                                                  }
                                                  while ( (int)dwBytes < (int)pcchLength );
                                                  v306 = v300;
                                                  LODWORD(v816) = v1;
                                                  LODWORD(v810) = v300;
                                                  LOBYTE(v300) = v813;
                                                  v307 = v306 ^ 0x92F65A5;
                                                  v308 = v1 ^ 0x699A899C;
                                                  v809 = (size_t)v303;
                                                  LODWORD(v1) = 0;
                                                  v309 = v801;
                                                  v310 = v307;
                                                  v311 = pcchLength;
                                                  v312 = 0;
                                                  LODWORD(v819) = v308;
                                                  v812 = v6;
                                                  v814 = (SIZE_T)v5;
                                                  v811 = v34;
                                                  do
                                                  {
                                                    v313 = v309 + 1;
                                                    if ( v312 >= 4 )
                                                    {
                                                      v308 = __ROL4__(v308, 8);
                                                      v314 = v308;
                                                    }
                                                    else
                                                    {
                                                      v310 = __ROL4__(v310, 8);
                                                      v314 = v310;
                                                    }
                                                    ++v312;
                                                    *v309++ = v314;
                                                  }
                                                  while ( v312 < (int)v311 );
                                                  v302 = v313;
                                                  v801 = v313;
                                                  if ( v311 <= 4 )
                                                  {
                                                    v315 = 0;
                                                    if ( v311 < 4 )
                                                    {
                                                      v301 = v809;
                                                      v307 = v307 >> (8 * (4 - v311)) << (8 * (4 - v311));
                                                      v302 = v801;
                                                      goto LABEL_372;
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v315 = (unsigned int)v819 >> (8 * (8 - v311)) << (8 * (8 - v311));
                                                    v302 = v313;
                                                  }
                                                  v301 = v809;
LABEL_372:
                                                  v316 = v810;
                                                  goto LABEL_373;
                                                }
                                                v290 = (_QWORD *)pcchLength;
                                                v291 = *(void **)(pcchLength + 8);
                                                if ( v291 )
                                                {
                                                  v292 = GetProcessHeap();
                                                  HeapFree(v292, 0, v291);
                                                  v290[1] = 0LL;
                                                }
                                                v293 = (void *)v290[3];
                                                if ( v293 )
                                                {
                                                  v294 = GetProcessHeap();
                                                  HeapFree(v294, 0, v293);
                                                  v290[3] = 0LL;
                                                }
                                                v295 = (void *)v290[5];
                                                if ( v295 )
                                                {
                                                  v296 = GetProcessHeap();
                                                  HeapFree(v296, 0, v295);
                                                  v290[5] = 0LL;
                                                }
                                                v297 = GetProcessHeap();
                                                HeapFree(v297, 0, v290);
                                                v34 = (void *)v809;
                                                v188 = v801;
                                                v258 = v799;
                                                v805 = (LPVOID)v822;
                                                v863 = (LPVOID)v832;
                                                v802 = v862;
                                                v818 = 0LL;
                                                v812 = v6;
                                                v814 = (SIZE_T)v5;
                                                v811 = (LPVOID)v809;
                                                v804 = v801;
LABEL_350:
                                                v289 = 0LL;
                                                goto LABEL_351;
                                              }
                                            }
                                            else
                                            {
                                              LastError = GetLastError();
                                              v4 = LastError;
                                              if ( LastError > 0 )
                                                v4 = (unsigned __int16)LastError | 0x80070000;
                                              LODWORD(dwBytes) = v246;
                                              if ( v4 >= 0 )
                                                v4 = -2147467259;
                                              LODWORD(v800) = v4;
                                            }
                                          }
                                          else
                                          {
                                            v247 = GetLastError();
                                            v4 = v247;
                                            if ( v247 > 0 )
                                              v4 = (unsigned __int16)v247 | 0x80070000;
                                            if ( v4 >= 0 )
                                              v4 = -2147467259;
                                            LODWORD(v800) = v4;
                                          }
                                          v805 = v245;
                                          if ( v4 == -805306333 )
                                          {
                                            v5 = v864;
                                            v4 = -2147024774;
                                            goto LABEL_282;
                                          }
                                          v251 = v245;
                                          v255 = v864;
                                          v253 = v6;
                                          v254 = lpMem;
                                          v5 = v864;
                                          v252 = v801;
                                          v34 = lpMem;
                                          v863 = v803;
                                          v256 = v862;
                                          v804 = v862;
                                          v188 = v862;
                                          v802 = v801;
                                          if ( v4 < 0 )
                                            goto LABEL_203;
                                          goto LABEL_293;
                                        }
LABEL_201:
                                        v34 = v811;
                                        v4 = -805306345;
                                        LODWORD(v800) = -805306345;
LABEL_202:
                                        v188 = v804;
                                      }
                                    }
                                  }
LABEL_203:
                                  if ( !v188 )
                                  {
LABEL_205:
                                    v200 = v863;
                                    if ( v863 )
                                    {
                                      pcchLength = *((_QWORD *)v863 + 1);
                                      if ( pcchLength )
                                      {
                                        v201 = GetProcessHeap();
                                        HeapFree(v201, 0, (LPVOID)pcchLength);
                                        v200 = v863;
                                        *((_QWORD *)v863 + 1) = 0LL;
                                      }
                                      pcchLength = v200[3];
                                      if ( pcchLength )
                                      {
                                        v202 = GetProcessHeap();
                                        HeapFree(v202, 0, (LPVOID)pcchLength);
                                        v200 = v863;
                                        *((_QWORD *)v863 + 3) = 0LL;
                                      }
                                      pcchLength = v200[5];
                                      if ( pcchLength )
                                      {
                                        v203 = GetProcessHeap();
                                        HeapFree(v203, 0, (LPVOID)pcchLength);
                                        *((_QWORD *)v863 + 5) = 0LL;
                                      }
                                      v204 = GetProcessHeap();
                                      HeapFree(v204, 0, v863);
                                    }
                                    if ( v802 )
                                    {
                                      v205 = GetProcessHeap();
                                      HeapFree(v205, 0, v802);
                                    }
                                    if ( v805 )
                                    {
                                      v206 = GetProcessHeap();
                                      HeapFree(v206, 0, v805);
                                    }
                                    v207 = v818;
                                    if ( v818 )
                                    {
                                      pcchLength = *((_QWORD *)v818 + 1);
                                      if ( pcchLength )
                                      {
                                        v208 = GetProcessHeap();
                                        HeapFree(v208, 0, (LPVOID)pcchLength);
                                        v207 = v818;
                                        *((_QWORD *)v818 + 1) = 0LL;
                                      }
                                      pcchLength = v207[3];
                                      if ( pcchLength )
                                      {
                                        v209 = GetProcessHeap();
                                        HeapFree(v209, 0, (LPVOID)pcchLength);
                                        v207 = v818;
                                        *((_QWORD *)v818 + 3) = 0LL;
                                      }
                                      pcchLength = v207[5];
                                      if ( pcchLength )
                                      {
                                        v210 = GetProcessHeap();
                                        HeapFree(v210, 0, (LPVOID)pcchLength);
                                        *((_QWORD *)v818 + 5) = 0LL;
                                      }
                                      v211 = GetProcessHeap();
                                      HeapFree(v211, 0, v818);
                                    }
                                    if ( v826 )
                                    {
                                      v212 = GetProcessHeap();
                                      HeapFree(v212, 0, v826);
                                    }
                                    if ( v4 < 0 )
                                      goto LABEL_495;
                                    if ( !LODWORD(v837[0]) )
                                    {
LABEL_229:
                                      v4 = -1073425151;
                                      goto LABEL_230;
                                    }
                                    if ( !v837[1] )
                                      goto LABEL_460;
                                    pcchLength = (size_t)v837[1];
                                    LODWORD(v800) = RtlULongLongAdd(
                                                      (unsigned __int64)v837[1],
                                                      4LL,
                                                      (__int64 *)&pcchLength);
                                    v4 = v800;
                                    if ( (v800 & 0x80000000) != 0LL )
                                      goto LABEL_495;
                                    v387 = (int *)pcchLength;
                                    if ( !v385 )
                                      v387 = 0LL;
                                    if ( v385 == (_DWORD)v386 )
                                    {
                                      v4 = *v387;
                                      LODWORD(v800) = v4;
                                      if ( v4 == -805306333 )
                                      {
                                        LODWORD(v799) = -2147024774;
                                      }
                                      else
                                      {
                                        LODWORD(v799) = v4;
                                        if ( v4 != -2147024774 )
                                        {
                                          LODWORD(v799) = v4;
                                          if ( v4 < 0 )
                                            goto LABEL_495;
                                        }
                                      }
                                      if ( LODWORD(v837[0]) != 6 )
                                        goto LABEL_229;
                                      if ( v837[1] )
                                      {
                                        v388 = v837[1];
                                        v801 = v837[1];
                                        while ( 1 )
                                        {
                                          LODWORD(v800) = RtlULongLongAdd(
                                                            (unsigned __int64)v388,
                                                            v386,
                                                            (__int64 *)&v801);
                                          v4 = v800;
                                          if ( (v800 & 0x80000000) != 0LL )
                                            goto LABEL_495;
                                          LODWORD(v800) = RtlULongLongAdd(
                                                            (unsigned __int64)v801,
                                                            v389,
                                                            (__int64 *)&v801);
                                          v4 = v800;
                                          if ( (v800 & 0x80000000) != 0LL )
                                            goto LABEL_495;
                                          v388 = v801;
                                          if ( v390 != -1 )
                                          {
                                            LODWORD(v800) = RtlULongLongAdd(
                                                              (unsigned __int64)v801,
                                                              v386,
                                                              (__int64 *)&v801);
                                            v4 = v800;
                                            if ( (v800 & 0x80000000) != 0LL )
                                              goto LABEL_495;
                                            v393 = (size_t *)v801;
                                            if ( !v391 )
                                              v393 = 0LL;
                                            if ( v391 != 8 )
                                              goto LABEL_486;
                                            pcchLength = *v393;
                                            if ( !v837[1] )
                                              break;
                                            v394 = v837[1];
                                            v801 = v837[1];
                                            while ( 1 )
                                            {
                                              LODWORD(v800) = RtlULongLongAdd(
                                                                (unsigned __int64)v394,
                                                                v392,
                                                                (__int64 *)&v801);
                                              v4 = v800;
                                              if ( (v800 & 0x80000000) != 0LL )
                                                goto LABEL_495;
                                              LODWORD(v800) = RtlULongLongAdd(
                                                                (unsigned __int64)v801,
                                                                v395,
                                                                (__int64 *)&v801);
                                              v4 = v800;
                                              if ( (v800 & 0x80000000) != 0LL )
                                                goto LABEL_495;
                                              v394 = v801;
                                              if ( (unsigned int)(v396 + 1) >= 2 )
                                              {
                                                LODWORD(v800) = RtlULongLongAdd(
                                                                  (unsigned __int64)v801,
                                                                  v392,
                                                                  (__int64 *)&v801);
                                                v4 = v800;
                                                if ( (v800 & 0x80000000) != 0LL )
                                                  goto LABEL_495;
                                                v399 = v801;
                                                if ( !v397 )
                                                  v399 = 0LL;
                                                if ( v397 != (_DWORD)v398 )
                                                  goto LABEL_486;
                                                LODWORD(v819) = *v399;
                                                if ( !v837[1] )
                                                  goto LABEL_460;
                                                v400 = v837[1];
                                                v801 = v837[1];
                                                while ( 1 )
                                                {
                                                  LODWORD(v800) = RtlULongLongAdd(
                                                                    (unsigned __int64)v400,
                                                                    v398,
                                                                    (__int64 *)&v801);
                                                  v4 = v800;
                                                  if ( (v800 & 0x80000000) != 0LL )
                                                    goto LABEL_495;
                                                  LODWORD(v800) = RtlULongLongAdd(
                                                                    (unsigned __int64)v801,
                                                                    v401,
                                                                    (__int64 *)&v801);
                                                  v4 = v800;
                                                  if ( (v800 & 0x80000000) != 0LL )
                                                    goto LABEL_495;
                                                  v400 = v801;
                                                  if ( (unsigned int)(v402 + 1) >= 3 )
                                                  {
                                                    LODWORD(v810) = *v801;
                                                    LODWORD(v800) = RtlULongLongAdd(
                                                                      (unsigned __int64)v801,
                                                                      v398,
                                                                      (__int64 *)&v801);
                                                    v4 = v800;
                                                    if ( (v800 & 0x80000000) != 0LL )
                                                      goto LABEL_495;
                                                    v405 = v801;
                                                    if ( !v403 )
                                                      v405 = 0LL;
                                                    v822 = (size_t)v405;
                                                    if ( v837[1] )
                                                    {
                                                      v406 = v837[1];
                                                      v801 = v837[1];
                                                      while ( 1 )
                                                      {
                                                        LODWORD(v800) = RtlULongLongAdd(
                                                                          (unsigned __int64)v406,
                                                                          v404,
                                                                          (__int64 *)&v801);
                                                        v4 = v800;
                                                        if ( (v800 & 0x80000000) != 0LL )
                                                          goto LABEL_495;
                                                        LODWORD(v800) = RtlULongLongAdd(
                                                                          (unsigned __int64)v801,
                                                                          v407,
                                                                          (__int64 *)&v801);
                                                        v4 = v800;
                                                        if ( (v800 & 0x80000000) != 0LL )
                                                          goto LABEL_495;
                                                        v406 = v801;
                                                        if ( v408 + 1 >= (unsigned int)v404 )
                                                        {
                                                          LODWORD(v800) = RtlULongLongAdd(
                                                                            (unsigned __int64)v801,
                                                                            v404,
                                                                            (__int64 *)&v801);
                                                          v4 = v800;
                                                          if ( (v800 & 0x80000000) != 0LL )
                                                            goto LABEL_495;
                                                          v411 = v801;
                                                          if ( !v409 )
                                                            v411 = 0LL;
                                                          if ( v409 != v410 )
                                                            goto LABEL_486;
                                                          LODWORD(v816) = *v411;
                                                          if ( !v837[1] )
                                                            goto LABEL_460;
                                                          v412 = v837[1];
                                                          v801 = v837[1];
                                                          while ( 1 )
                                                          {
                                                            LODWORD(v803) = *v412;
                                                            LODWORD(v800) = RtlULongLongAdd(
                                                                              (unsigned __int64)v412,
                                                                              4LL,
                                                                              (__int64 *)&v801);
                                                            v4 = v800;
                                                            if ( (v800 & 0x80000000) != 0LL )
                                                              goto LABEL_495;
                                                            LODWORD(v800) = RtlULongLongAdd(
                                                                              (unsigned __int64)v801,
                                                                              (unsigned int)v803,
                                                                              (__int64 *)&v801);
                                                            v4 = v800;
                                                            if ( (v800 & 0x80000000) != 0LL )
                                                              goto LABEL_495;
                                                            v412 = v801;
                                                            if ( (unsigned int)(v413 + 1) >= 5 )
                                                            {
                                                              v414 = RtlULongLongAdd(
                                                                       (unsigned __int64)v801,
                                                                       4LL,
                                                                       (__int64 *)&v801);
                                                              LODWORD(v800) = v414;
                                                              v4 = v414;
                                                              if ( v414 < 0 )
                                                              {
                                                                LODWORD(v800) = v414;
                                                                goto LABEL_495;
                                                              }
                                                              v416 = v801;
                                                              if ( !v415 )
                                                                v416 = 0LL;
                                                              if ( v415 == 4 )
                                                              {
                                                                if ( v827 != pcchLength )
                                                                  goto LABEL_229;
                                                                v817 = *v416;
                                                                v843 = (int)v819;
                                                                if ( (unsigned int)v816 > 4 || (unsigned int)v810 > 4 )
                                                                {
                                                                  v4 = -2147024774;
                                                                  goto LABEL_230;
                                                                }
                                                                memcpy_0(v34, (const void *)v822, (unsigned int)v810);
                                                                if ( (_DWORD)v799 )
                                                                {
                                                                  v4 = v799;
                                                                  LODWORD(v800) = v799;
                                                                }
                                                                goto LABEL_495;
                                                              }
                                                              goto LABEL_486;
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                    goto LABEL_460;
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
LABEL_460:
                                      v4 = -1073741811;
                                      goto LABEL_230;
                                    }
LABEL_486:
                                    v4 = -1073741789;
                                    goto LABEL_230;
                                  }
LABEL_204:
                                  v199 = GetProcessHeap();
                                  HeapFree(v199, 0, v804);
                                  goto LABEL_205;
                                }
                                v169[3] = v171;
                                v172 = (_OWORD *)v169[3];
                                LODWORD(v808) = (_DWORD)v816;
                                v804 = v864;
                                *v172 = xmmword_180549BE0[0];
                                v172[1] = xmmword_180549BE0[1];
                                v172[2] = xmmword_180549BE0[2];
                                v172[3] = xmmword_180549BE0[3];
                                v172[4] = xmmword_180549BE0[4];
                                v172[5] = xmmword_180549BE0[5];
                                v172[6] = xmmword_180549BE0[6];
                                v172[7] = xmmword_180549BE0[7];
                                v172[8] = xmmword_180549BE0[8];
                                v172[9] = xmmword_180549BE0[9];
                                *((_DWORD *)v169 + 8) = 8;
                                v173 = GetProcessHeap();
                                v174 = HeapAlloc(v173, 8u, 8uLL);
                                if ( v174 )
                                {
                                  v169[5] = v174;
                                  v180 = v862;
                                  v163 = 0;
                                  **((_QWORD **)v862 + 5) = qword_180549BD0;
                                  v863 = v180;
                                  lpMem = 0LL;
                                  goto LABEL_184;
                                }
                                v34 = lpMem;
                                LODWORD(v808) = (_DWORD)v816;
                                v166 = v864;
                                v862 = v169;
                              }
                              else
                              {
                                LODWORD(v808) = v810;
                                v166 = (void *)pcchLength;
                              }
                              v804 = v166;
                              goto LABEL_176;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_495:
  Size = 0LL;
  v417 = Src;
  if ( Src )
  {
    v418 = GetProcessHeap();
    HeapFree(v418, 0, v417);
    Src = 0LL;
  }
  v837[0] = 0LL;
  v419 = v837[1];
  if ( v837[1] )
  {
    v420 = GetProcessHeap();
    HeapFree(v420, 0, v419);
    v837[1] = 0LL;
  }
  if ( v5 )
  {
    v421 = GetProcessHeap();
    HeapFree(v421, 0, v5);
  }
  if ( v6 )
  {
    v422 = GetProcessHeap();
    HeapFree(v422, 0, v6);
  }
  if ( v4 < 0 )
  {
    v2 = v844;
    goto LABEL_863;
  }
  if ( v817 )
  {
    v830 = 0LL;
    *(_OWORD *)v840 = 0LL;
    v423 = 0LL;
    v424 = 0LL;
    v425 = GetProcessHeap();
    v426 = HeapAlloc(v425, 8u, 0xA0uLL);
    if ( !v426 )
      goto LABEL_660;
    v423 = v426;
    *v426 = xmmword_180549C80[0];
    v426[1] = xmmword_180549C80[1];
    v426[2] = xmmword_180549C80[2];
    v426[3] = xmmword_180549C80[3];
    v426[4] = xmmword_180549C80[4];
    v426[5] = xmmword_180549C80[5];
    v426[6] = xmmword_180549C80[6];
    v426[7] = xmmword_180549C80[7];
    v426[8] = xmmword_180549C80[8];
    v426[9] = xmmword_180549C80[9];
    v427 = GetProcessHeap();
    v428 = HeapAlloc(v427, 8u, 8uLL);
    if ( !v428 )
      goto LABEL_660;
    *v428 = qword_180549BD8;
    v822 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v429 = RtlUIntAdd(4u, 4, (int *)&v803);
    v424 = v430;
    if ( v429 < 0 )
      goto LABEL_660;
    if ( (int)RtlUIntAdd(0, (int)v803, (int *)&dwBytes) < 0 )
      goto LABEL_660;
    if ( (int)RtlUIntAdd(4u, 160, (int *)&v803) < 0 )
      goto LABEL_660;
    v431 = RtlUIntAdd(dwBytes, (int)v803, (int *)&dwBytes);
    if ( (v432 | v431) < 0 )
      goto LABEL_660;
    if ( (int)RtlUIntAdd(4u, 8, (int *)&v803) < 0 )
      goto LABEL_660;
    v433 = RtlUIntAdd(dwBytes, (int)v803, (int *)&dwBytes);
    if ( (v434 | v433) < 0 )
      goto LABEL_660;
    if ( (int)RtlUIntAdd(4u, 8, (int *)&v803) < 0 )
      goto LABEL_660;
    v435 = RtlUIntAdd(dwBytes, (int)v803, (int *)&dwBytes);
    if ( (v436 | v435) < 0 )
      goto LABEL_660;
    HIDWORD(v829) = dwBytes;
    v437 = dwBytes;
    v438 = GetProcessHeap();
    v439 = HeapAlloc(v438, 8u, v437);
    if ( !v439 )
      goto LABEL_660;
    v830 = v439;
    LODWORD(v829) = 0;
    v823 = v439;
    v801 = v439;
    v814 = (SIZE_T)v424;
    v812 = v423;
    if ( (int)RtlULongLongAdd((unsigned __int64)v439, 4LL, (__int64 *)&v828) < 0
      || (char *)v823 + 8 > (char *)v830 + HIDWORD(v829) )
    {
      goto LABEL_660;
    }
    v442 = v828;
    *(_DWORD *)v823 = v440;
    *v442 = v440;
    v443 = v829 + 1;
    LODWORD(v829) = v829 + 1;
    if ( v830 )
    {
      v444 = (int *)v830;
      v815 = (SIZE_T)v830;
      v817 = 0;
      if ( v443 )
      {
        while ( (int)RtlUIntAdd(4u, *v444, (int *)&v803) >= 0
             && (int)RtlULongLongAdd(v445, (unsigned int)v803, (__int64 *)&v815) >= 0 )
        {
          v444 = (int *)v815;
          ++v817;
          v814 = (SIZE_T)v424;
          v812 = v423;
          if ( v817 >= v446 )
            goto LABEL_526;
        }
        goto LABEL_660;
      }
LABEL_526:
      if ( (int)RtlULongLongAdd((unsigned __int64)v444, 4LL, (__int64 *)&v828) < 0
        || (char *)v447 + v448 + 4 > (char *)v830 + HIDWORD(v829) )
      {
        goto LABEL_660;
      }
      *v447 = v448;
      memcpy_0(v828, v423, v448);
    }
    else if ( (int)RtlUIntAdd(v440, v441, (int *)&v803) < 0
           || (int)RtlUIntAdd(HIDWORD(v829), (int)v803, (int *)&v829 + 1) < 0 )
    {
      goto LABEL_660;
    }
    v449 = v829 + 1;
    LODWORD(v829) = v829 + 1;
    if ( !v424 )
      goto LABEL_660;
    if ( v830 )
    {
      v450 = (int *)v830;
      v815 = (SIZE_T)v830;
      v817 = 0;
      if ( v449 )
      {
        while ( (int)RtlUIntAdd(4u, *v450, (int *)&v803) >= 0
             && (int)RtlULongLongAdd(v451, (unsigned int)v803, (__int64 *)&v815) >= 0 )
        {
          v450 = (int *)v815;
          ++v817;
          v814 = (SIZE_T)v424;
          v812 = v423;
          if ( v817 >= v452 )
            goto LABEL_538;
        }
        goto LABEL_660;
      }
LABEL_538:
      if ( (int)RtlULongLongAdd((unsigned __int64)v450, 4LL, (__int64 *)&v828) < 0
        || v453 + 3 > (_DWORD *)((char *)v830 + HIDWORD(v829)) )
      {
        goto LABEL_660;
      }
      *v453 = 8;
      memcpy_0(v828, v424, 8uLL);
    }
    else if ( (int)RtlUIntAdd(4u, 8, (int *)&v803) < 0
           || (int)RtlUIntAdd(HIDWORD(v829), (int)v803, (int *)&v829 + 1) < 0 )
    {
      goto LABEL_660;
    }
    v454 = v829 + 1;
    LODWORD(v829) = v829 + 1;
    if ( v830 )
    {
      v455 = (int *)v830;
      v815 = (SIZE_T)v830;
      v817 = 0;
      if ( v454 )
      {
        while ( (int)RtlUIntAdd(4u, *v455, (int *)&v803) >= 0
             && (int)RtlULongLongAdd(v456, (unsigned int)v803, (__int64 *)&v815) >= 0 )
        {
          v455 = (int *)v815;
          ++v817;
          v814 = (SIZE_T)v424;
          v812 = v423;
          if ( v817 >= v457 )
            goto LABEL_549;
        }
        goto LABEL_660;
      }
LABEL_549:
      if ( (int)RtlULongLongAdd((unsigned __int64)v455, 4LL, (__int64 *)&v828) < 0
        || v458 + 3 > (_DWORD *)((char *)v830 + HIDWORD(v829)) )
      {
        goto LABEL_660;
      }
      v459 = v828;
      v460 = v822;
      *v458 = 8;
      *v459 = v460;
    }
    else if ( (int)RtlUIntAdd(4u, 8, (int *)&v803) < 0
           || (int)RtlUIntAdd(HIDWORD(v829), (int)v803, (int *)&v829 + 1) < 0 )
    {
      goto LABEL_660;
    }
    LODWORD(v829) = v829 + 1;
    if ( (int)RtlUIntAdd(4u, 4, (int *)&v803) < 0 )
      goto LABEL_660;
    v817 = (unsigned int)v803;
    if ( (int)RtlUIntAdd(v461, v461 + 4, (int *)&v803) < 0 || (int)RtlUIntAdd(v462, (int)v803, (int *)&v817) < 0 )
      goto LABEL_660;
    LODWORD(v819) = v817;
    v811 = 0LL;
    LODWORD(v799) = 0;
    v863 = 0LL;
    v802 = 0LL;
    LODWORD(v816) = 0;
    v805 = 0LL;
    LODWORD(dwBytes) = 0;
    v818 = 0LL;
    v826 = 0LL;
    v832 = __rdtsc();
    v835 = 8;
    v463 = RtlUIntAdd(8u, SHIDWORD(v829), (int *)&v835);
    if ( v463 >= 0 )
    {
      v465 = (v835 + 7) & 0xFFFFFFF8;
      if ( v465 < v835 )
        goto LABEL_660;
      v835 = (v835 + 7) & 0xFFFFFFF8;
      v466 = v465;
      v467 = GetProcessHeap();
      v468 = HeapAlloc(v467, 8u, v466);
      v833 = v468;
      if ( !v468 )
        goto LABEL_660;
      v823 = v468;
      *v468 = v829;
      v469 = RtlULongLongAdd((unsigned __int64)v468, 4LL, (__int64 *)&v823);
      v822 = v470;
      v463 = v469;
      v814 = (SIZE_T)v424;
      v812 = v423;
      if ( v469 < 0
        || (v471 = v823,
            *(_DWORD *)v823 = HIDWORD(v829),
            v472 = RtlULongLongAdd((unsigned __int64)v471, 4LL, (__int64 *)&v823),
            v822 = v473,
            v463 = v472,
            v814 = (SIZE_T)v424,
            v812 = v423,
            v472 < 0) )
      {
        v474 = GetProcessHeap();
        HeapFree(v474, 0, (LPVOID)v822);
        v464 = 0;
      }
      else
      {
        *(_QWORD *)(v835 + v473 - 8) = v832;
        memcpy_0(v823, v830, HIDWORD(v829));
        v464 = v835;
        v811 = v833;
        LODWORD(v799) = v835;
        v814 = (SIZE_T)v424;
        v812 = v423;
      }
    }
    v475 = v463 | 0x10000000;
    if ( v475 < 0 )
    {
LABEL_620:
      v540 = v811;
      goto LABEL_621;
    }
    v476 = (unsigned __int8 *)v811;
    lpMem = 0LL;
    if ( v811 )
    {
      pcchLength = v464;
      if ( !v464 || (v815 = v464 + 8LL, (v809 = (size_t)DirectUI::HAlloc((DirectUI *)v815)) == 0) )
      {
        v540 = v811;
        v475 = -805306367;
LABEL_622:
        v573 = GetProcessHeap();
        HeapFree(v573, 0, v540);
LABEL_623:
        v574 = v863;
        if ( v863 )
        {
          v575 = (void *)*((_QWORD *)v863 + 1);
          if ( v575 )
          {
            v576 = GetProcessHeap();
            HeapFree(v576, 0, v575);
            v574[1] = 0LL;
          }
          v577 = (void *)v574[3];
          if ( v577 )
          {
            v578 = GetProcessHeap();
            HeapFree(v578, 0, v577);
            v574[3] = 0LL;
          }
          v579 = (void *)v574[5];
          if ( v579 )
          {
            v580 = GetProcessHeap();
            HeapFree(v580, 0, v579);
            v574[5] = 0LL;
          }
          v581 = GetProcessHeap();
          HeapFree(v581, 0, v574);
        }
        v582 = v802;
        if ( v802 )
        {
          v583 = GetProcessHeap();
          HeapFree(v583, 0, v582);
        }
        v584 = v805;
        if ( v805 )
        {
          v585 = GetProcessHeap();
          HeapFree(v585, 0, v584);
        }
        v586 = v818;
        if ( v818 )
        {
          v587 = (void *)*((_QWORD *)v818 + 1);
          if ( v587 )
          {
            v588 = GetProcessHeap();
            HeapFree(v588, 0, v587);
            v586[1] = 0LL;
          }
          v589 = (void *)v586[3];
          if ( v589 )
          {
            v590 = GetProcessHeap();
            HeapFree(v590, 0, v589);
            v586[3] = 0LL;
          }
          v591 = (void *)v586[5];
          if ( v591 )
          {
            v592 = GetProcessHeap();
            HeapFree(v592, 0, v591);
            v586[5] = 0LL;
          }
          v593 = GetProcessHeap();
          HeapFree(v593, 0, v586);
        }
        v594 = v826;
        if ( v826 )
        {
          v595 = GetProcessHeap();
          HeapFree(v595, 0, v594);
        }
        if ( v475 >= 0 )
        {
          if ( LODWORD(v840[0]) )
          {
            v596 = v840[1];
            if ( v840[1] )
            {
              v827 = (SIZE_T)v840[1];
              if ( (int)RtlULongLongAdd((unsigned __int64)v840[1], 4LL, (__int64 *)&v827) >= 0 )
              {
                v598 = (int *)v827;
                if ( !*v596 )
                  v598 = 0LL;
                if ( *v596 == 4 && *v598 >= 0 && v596 && LODWORD(v840[0]) > 1 )
                {
                  v801 = v596;
                  v599 = 4LL;
                  while ( (int)RtlULongLongAdd((unsigned __int64)v597, v599, (__int64 *)&v801) >= 0
                       && (int)RtlULongLongAdd((unsigned __int64)v801, v600, (__int64 *)&v801) >= 0 )
                  {
                    v597 = v801;
                    if ( v601 != -1 )
                    {
                      RtlULongLongAdd((unsigned __int64)v801, v599, (__int64 *)&v801);
                      goto LABEL_660;
                    }
                  }
                }
              }
            }
          }
        }
        goto LABEL_660;
      }
      v477 = 0;
      v813 = 0;
      v478 = 0LL;
      if ( (_DWORD)v799 )
      {
        do
          v477 ^= v476[v478++];
        while ( v478 < (unsigned int)v799 );
        v813 = v477;
      }
      v479 = -1;
      v863 = (LPVOID)0xC81ECB17B1B54A58LL;
      LODWORD(v810) = 0;
      v480 = v809;
      v823 = (void *)v809;
      v481 = v476;
      LODWORD(v808) = 0;
      v482 = 0;
      v483 = v799 & 7;
      if ( (v799 & 7) != 0 )
      {
        v484 = 0;
        v485 = 0;
        v817 = 0;
        v486 = 56;
        do
        {
          v487 = *v481++;
          if ( v484 >= 4 )
            v485 |= v487 << v486;
          else
            v482 |= v487 << (v486 - 32);
          v486 -= 8;
          v484 = v817 + 1;
          LODWORD(v810) = v485;
          LODWORD(v808) = v482;
          v817 = v484;
        }
        while ( (int)v484 < (int)v483 );
        v482 ^= 0xB17A307A;
        v811 = v476;
        v488 = v823;
        v489 = v485 ^ 0x42F6B18D;
        v490 = v489;
        v814 = (SIZE_T)v424;
        v491 = v482;
        v812 = v423;
        v492 = 0;
        do
        {
          v827 = (SIZE_T)(v488 + 1);
          if ( v492 >= 4 )
          {
            v490 = __ROL4__(v490, 8);
            v493 = v490;
          }
          else
          {
            v491 = __ROL4__(v491, 8);
            v493 = v491;
          }
          *v488 = v493;
          ++v492;
          v488 = (_BYTE *)v827;
        }
        while ( v492 < (int)v483 );
        v480 = v827;
        v823 = (void *)v827;
        LODWORD(v1) = 0;
        if ( v483 <= 4 )
        {
          v479 = 0;
          if ( v483 < 4 )
          {
            v482 = v482 >> (8 * (4 - v483)) << (8 * (4 - v483));
            v480 = (size_t)v823;
          }
        }
        else
        {
          v479 = v489 >> (8 * (8 - v483)) << (8 * (8 - v483));
          v480 = v827;
        }
      }
      v494 = (unsigned int)v799;
      v827 = (unsigned __int64)(unsigned int)v799 >> 3;
      if ( v827 )
      {
        v495 = (_BYTE *)(v480 + 7);
        v496 = WORD2(v863);
        v497 = v481 + 2;
        v498 = v827;
        v499 = v810;
        v500 = v808;
        v817 = WORD1(v863);
        LODWORD(v803) = HIWORD(v863);
        do
        {
          v501 = *(v497 - 1) | (*(v497 - 2) << 8);
          v502 = v497[2] << 8;
          v503 = *v497;
          v497 += 8;
          v504 = *(v497 - 7) | ((v503 | (v501 << 8)) << 8);
          v505 = *(v497 - 3) | ((*(v497 - 4) | ((*(v497 - 5) | v502) << 8)) << 8);
          v506 = v505 ^ v479;
          v507 = v504 ^ HIDWORD(v863) ^ (v506 - 19032) ^ v482;
          v508 = (__ROR4__(v507, 7) + WORD1(v863) * __ROR4__(HIDWORD(v863) ^ v507, 15)) ^ v506;
          v509 = (v496 * __ROR4__(v508 - 1313519016, 9) - __ROR4__(v508, 10)) ^ v507;
          v510 = (__ROL4__(v509, 5) + HIWORD(v863) * __ROL4__(v496 ^ v509, 4)) ^ v508;
          v511 = (HIDWORD(v863) - (v510 ^ 0xB1B54A58)) ^ v509;
          v512 = (WORD1(v863) * (v511 - 19032) - (v511 >> 6)) ^ v510;
          v513 = (19032 * (v496 ^ __ROR4__(v512, 15))) ^ v511;
          v514 = (v496 * (HIWORD(v863) + __ROR4__(~v513, 3))) ^ v512;
          v515 = (v514 - 19032 - HIDWORD(v863)) ^ v513;
          v516 = (v817 * ((unsigned int)v803 ^ v515)) ^ __ROR4__(v515, 10) ^ v514;
          v517 = __ROR4__(v516, 3) ^ (v496 * __ROL4__(v516 ^ 0x4A58, 6)) ^ v515;
          v518 = (19032 * (__ROR4__(v517, 15) - HIWORD(v863))) ^ v516;
          v519 = (v518 >> 15) ^ (19032 * __ROL4__(v518 - v496, 3)) ^ (v518 >> 1) ^ (19032 * (HIWORD(v863) ^ v518)) ^ v517;
          v520 = (WORD1(v863) * (v519 - v496) - (v519 >> 13)) ^ v518;
          v521 = __ROR4__(v520, 11) ^ (v496 * __ROR4__(-1313519016 - v520, 9)) ^ v519;
          v522 = (v521 + 1313519016 - HIWORD(v863)) ^ v520;
          v523 = (19032 * (v817 ^ v522) - __ROR4__(v522, 7)) ^ v521;
          v524 = (WORD1(v863) * __ROL4__(HIWORD(v863) ^ v523, 4) - __ROR4__(v523, 16)) ^ v522;
          v525 = (__ROR4__(v524, 4) + v496 * __ROR4__(-1313519016 - v524, 10)) ^ v523;
          v526 = __ROR4__(v525, 9) ^ (HIWORD(v863) * __ROR4__(v525 + 1313519016, 4)) ^ v524;
          v527 = (19032 * __ROL4__(v526 ^ HIDWORD(v863), 8) - __ROL4__(v526, 2)) ^ v525;
          v528 = (WORD1(v863) * __ROR4__(HIDWORD(v863) - v527, 11) - __ROR4__(v527, 12)) ^ v526;
          v529 = (v528 >> 8) ^ (v496 * (WORD1(v863) ^ v528)) ^ v527;
          v530 = v529 ^ v528 ^ 0xB1B54A58;
          v531 = v500 ^ v529;
          v532 = HIDWORD(v863) ^ v530;
          v500 = v504;
          *(v495 - 4) = v531;
          v533 = v499 ^ v532;
          *v495 = v533;
          v499 = v505;
          v534 = __ROR4__(v531, 8);
          *(v495 - 5) = v534;
          v495 += 8;
          v535 = __ROR4__(v533, 8);
          *(v495 - 9) = v535;
          v536 = __ROR4__(v534, 8);
          *(v495 - 14) = v536;
          v537 = __ROR4__(v535, 8);
          *(v495 - 10) = v537;
          v538 = __ROR4__(v536, 8);
          v539 = __ROR4__(v537, 8);
          *(v495 - 15) = v538;
          *(v495 - 11) = v539;
          v479 = __ROR4__(v539, 8);
          v482 = __ROR4__(v538, 8);
          --v498;
        }
        while ( v498 );
        v477 = v813;
        v4 = v800;
        LODWORD(v1) = 0;
        v423 = v812;
        v424 = (void *)v814;
        v494 = pcchLength;
      }
      v540 = v811;
      *(_QWORD *)(v809 + v494) = v477;
      v859 = 8LL;
      v860 = 160LL;
      v541 = GetProcessHeap();
      v862 = HeapAlloc(v541, 8u, 0x30uLL);
      v542 = v862;
      if ( !v862 )
      {
        v543 = -1073741801;
        v544 = 0LL;
        goto LABEL_602;
      }
      *(_DWORD *)v862 = v815;
      v545 = GetProcessHeap();
      v546 = HeapAlloc(v545, 8u, (unsigned int)v815);
      if ( v546 )
      {
        v542[1] = v546;
        v862 = v542;
        memcpy_0(v546, (const void *)v809, (unsigned int)v815);
        v822 = (size_t)v540;
        *((_DWORD *)v542 + 4) = 160;
        v547 = GetProcessHeap();
        v548 = HeapAlloc(v547, 8u, 0xA0uLL);
        if ( v548 )
        {
          v542[3] = v548;
          *v548 = xmmword_180549BE0[0];
          v548[1] = xmmword_180549BE0[1];
          v548[2] = xmmword_180549BE0[2];
          v548[3] = xmmword_180549BE0[3];
          v548[4] = xmmword_180549BE0[4];
          v548[5] = xmmword_180549BE0[5];
          v548[6] = xmmword_180549BE0[6];
          v548[7] = xmmword_180549BE0[7];
          v548[8] = xmmword_180549BE0[8];
          v548[9] = xmmword_180549BE0[9];
          *((_DWORD *)v542 + 8) = 8;
          v549 = GetProcessHeap();
          v550 = HeapAlloc(v549, 8u, 8uLL);
          if ( v550 )
          {
            v542[5] = v550;
            v556 = v862;
            v543 = 0;
            **((_QWORD **)v862 + 5) = qword_180549BD0;
            v544 = v556;
            lpMem = 0LL;
            goto LABEL_602;
          }
          v862 = v542;
          v540 = (_DWORD *)v822;
        }
      }
      v543 = -1073741801;
      v551 = v862;
      lpMem = 0LL;
      v827 = *((_QWORD *)v862 + 1);
      if ( v827 )
      {
        v552 = GetProcessHeap();
        HeapFree(v552, 0, (LPVOID)v827);
        v551 = v862;
        *((_QWORD *)v862 + 1) = 0LL;
      }
      v827 = v551[3];
      if ( v827 )
      {
        v553 = GetProcessHeap();
        HeapFree(v553, 0, (LPVOID)v827);
        v551 = v862;
        *((_QWORD *)v862 + 3) = 0LL;
      }
      v827 = v551[5];
      if ( v827 )
      {
        v554 = GetProcessHeap();
        HeapFree(v554, 0, (LPVOID)v827);
        *((_QWORD *)v862 + 5) = 0LL;
      }
      v555 = GetProcessHeap();
      HeapFree(v555, 0, v862);
      v544 = 0LL;
LABEL_602:
      v811 = v540;
      v863 = v544;
      v557 = GetProcessHeap();
      HeapFree(v557, 0, (LPVOID)v809);
      v558 = lpMem;
      if ( lpMem )
      {
        v827 = *((_QWORD *)lpMem + 1);
        if ( v827 )
        {
          v559 = GetProcessHeap();
          HeapFree(v559, 0, (LPVOID)v827);
          v558 = lpMem;
          *((_QWORD *)lpMem + 1) = 0LL;
        }
        v827 = v558[3];
        if ( v827 )
        {
          v560 = GetProcessHeap();
          HeapFree(v560, 0, (LPVOID)v827);
          v558 = lpMem;
          *((_QWORD *)lpMem + 3) = 0LL;
        }
        v827 = v558[5];
        if ( v827 )
        {
          v561 = GetProcessHeap();
          HeapFree(v561, 0, (LPVOID)v827);
          *((_QWORD *)lpMem + 5) = 0LL;
        }
        v562 = GetProcessHeap();
        HeapFree(v562, 0, lpMem);
        v563 = (int *)v863;
        v811 = v540;
      }
      else
      {
        v563 = (int *)v863;
      }
      v475 = v543 | 0x10000000;
      v809 = (size_t)v540;
      v801 = v563;
      if ( v475 < 0 )
        goto LABEL_621;
      v564 = *v563;
      v823 = v563;
      LODWORD(v808) = 4;
      v565 = RtlUIntAdd(4u, v564, (int *)&v808);
      if ( v565 >= 0 )
      {
        v565 = RtlUIntAdd(v808, v566, (int *)&v808);
        if ( v565 >= 0 )
        {
          v565 = RtlUIntAdd(v808, *(_DWORD *)(v567 + 16), (int *)&v808);
          if ( v565 >= 0 )
          {
            v565 = RtlUIntAdd(v808, v568, (int *)&v808);
            if ( v565 >= 0 )
            {
              v565 = RtlUIntAdd(v808, *(_DWORD *)(v569 + 32), (int *)&v808);
              if ( v565 >= 0 )
              {
                v817 = v808;
                v570 = v808;
                v571 = GetProcessHeap();
                v572 = HeapAlloc(v571, 8u, v570);
                v815 = (SIZE_T)v572;
                if ( !v572 )
                {
LABEL_619:
                  v475 = -805306345;
                  goto LABEL_620;
                }
                v862 = v572;
                *v572 = *(_DWORD *)v823;
                v609 = RtlULongLongAdd((unsigned __int64)v572, 4LL, (__int64 *)&v862);
                v540 = (_DWORD *)v809;
                v565 = v609;
                v811 = (LPVOID)v809;
                v812 = v611;
                v863 = v610;
                if ( v609 < 0 )
                  goto LABEL_676;
                memcpy_0(v862, v610[1], *(unsigned int *)v610);
                v565 = RtlULongLongAdd((unsigned __int64)v862, *(unsigned int *)v823, (__int64 *)&v862);
                v812 = (LPVOID)v815;
                v863 = v612;
                v811 = v540;
                if ( v565 < 0 )
                  goto LABEL_676;
                v613 = v862;
                *(_DWORD *)v862 = v612[4];
                v614 = RtlULongLongAdd((unsigned __int64)v613, 4LL, (__int64 *)&v862);
                v812 = v616;
                v565 = v614;
                v863 = (LPVOID)v615;
                v811 = v540;
                if ( v614 < 0 )
                  goto LABEL_676;
                memcpy_0(v862, *(const void **)(v615 + 24), *(unsigned int *)(v615 + 16));
                v565 = RtlULongLongAdd((unsigned __int64)v862, *((unsigned int *)v823 + 4), (__int64 *)&v862);
                v812 = (LPVOID)v815;
                v863 = v617;
                v811 = v540;
                if ( v565 < 0 )
                  goto LABEL_676;
                v618 = v862;
                *(_DWORD *)v862 = v617[8];
                v619 = RtlULongLongAdd((unsigned __int64)v618, 4LL, (__int64 *)&v862);
                v812 = v621;
                v565 = v619;
                v863 = (LPVOID)v620;
                v811 = v540;
                if ( v619 < 0
                  || (memcpy_0(v862, *(const void **)(v620 + 40), *(unsigned int *)(v620 + 32)),
                      v565 = RtlULongLongAdd((unsigned __int64)v862, *((unsigned int *)v823 + 8), (__int64 *)&v862),
                      v812 = (LPVOID)v815,
                      v863 = v801,
                      v811 = v540,
                      v565 < 0) )
                {
LABEL_676:
                  v622 = GetProcessHeap();
                  HeapFree(v622, 0, v812);
                }
                else
                {
                  v802 = (LPVOID)v815;
                  LODWORD(v816) = v817;
                  v863 = v801;
                  v811 = v540;
                }
              }
            }
          }
        }
      }
      v475 = v565 | 0x10000000;
      if ( v475 < 0 )
        goto LABEL_621;
      v839 = 8;
      v623 = RtlUIntAdd(8u, (int)v819, (int *)&v839);
      v475 = v623 | 0x10000000;
      if ( v623 < 0 )
        goto LABEL_621;
      v627 = (v839 + 7) & 0xFFFFFFF8;
      if ( v627 < v839 )
      {
        v475 = -1073741675;
        goto LABEL_621;
      }
      v842 = (v839 + 7) & 0xFFFFFFF8;
      v802 = v626;
      v863 = v625;
      v475 = RtlUIntAdd(v627, v624, (int *)&v842);
      if ( v475 < 0 )
        goto LABEL_621;
      v863 = v628;
      v802 = v629;
      if ( !v830 )
        goto LABEL_684;
      v863 = v628;
      v802 = v629;
      if ( (unsigned int)v829 <= 1 )
        goto LABEL_684;
      v630 = v830;
      v801 = v830;
      v811 = v540;
      do
      {
        LODWORD(v803) = *v630;
        v475 = RtlULongLongAdd((unsigned __int64)v630, 4LL, (__int64 *)&v801);
        if ( v475 < 0 )
          goto LABEL_621;
        v475 = RtlULongLongAdd((unsigned __int64)v801, (unsigned int)v803, (__int64 *)&v801);
        if ( v475 < 0 )
          goto LABEL_621;
        v630 = v801;
      }
      while ( v631 == -1 );
      LODWORD(v819) = *v801;
      v475 = RtlULongLongAdd((unsigned __int64)v801, 4LL, (__int64 *)&v801);
      if ( v475 < 0 )
        goto LABEL_621;
      if ( !v830 || (unsigned int)v829 <= 2 )
      {
LABEL_684:
        v475 = -1073741811;
        goto LABEL_621;
      }
      v632 = v830;
      v801 = v830;
      do
      {
        LODWORD(v803) = *v632;
        v475 = RtlULongLongAdd((unsigned __int64)v632, 4LL, (__int64 *)&v801);
        if ( v475 < 0 )
          goto LABEL_621;
        v475 = RtlULongLongAdd((unsigned __int64)v801, (unsigned int)v803, (__int64 *)&v801);
        if ( v475 < 0 )
          goto LABEL_621;
        v632 = v801;
      }
      while ( (unsigned int)(v633 + 1) < 2 );
      v475 = RtlULongLongAdd((unsigned __int64)v801, 4LL, (__int64 *)&v801);
      if ( v475 < 0
        || (LODWORD(v808) = 4, v475 = RtlUIntAdd(4u, v842, (int *)&v808), v475 < 0)
        || (v475 = RtlUIntAdd(v808, v634, (int *)&v808), v475 < 0)
        || (v475 = RtlUIntAdd(v808, (int)v819, (int *)&v808), v475 < 0)
        || (v475 = RtlUIntAdd(v808, 4, (int *)&v808), v475 < 0)
        || (v475 = RtlUIntAdd(v808, v635, (int *)&v808), v475 < 0) )
      {
LABEL_621:
        if ( !v540 )
          goto LABEL_623;
        goto LABEL_622;
      }
      LODWORD(dwBytes) = v808;
      if ( (unsigned int)v808 > 0x400000 )
      {
        v475 = -2147418113;
        goto LABEL_621;
      }
      v801 = v540;
      v638 = v637;
      v639 = v808;
      v819 = v637;
      lpMem = v423;
      v862 = v424;
      v864 = v636;
      v640 = GetProcessHeap();
      v641 = HeapAlloc(v640, 8u, v639);
      v809 = (size_t)v641;
      v642 = v641;
      if ( v641 )
      {
        if ( !v638 )
        {
          v475 = -2147024809;
          v805 = v641;
LABEL_716:
          v540 = v801;
          v863 = v864;
          v802 = v819;
          goto LABEL_621;
        }
        v851 = (int)v816;
        v852 = dwBytes;
        v850[0] = v638;
        v850[1] = v641;
        v853 = 0;
        if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule) )
        {
          v645 = GetProcAddress(hModule, "NtQuerySystemInformation");
          if ( v645 )
          {
            v647 = ((__int64 (__fastcall *)(__int64, _QWORD *))v645)(134LL, v850);
            v644 = dwBytes;
            v475 = v647 | 0x10000000;
            if ( v647 >= 0 )
            {
              v644 = v852;
              v648 = v642;
              v649 = v819;
              v650 = v423;
              v651 = v801;
              v652 = v424;
              v653 = v864;
              LODWORD(dwBytes) = v852;
              goto LABEL_726;
            }
          }
          else
          {
            v646 = GetLastError();
            v475 = v646;
            if ( v646 > 0 )
              v475 = (unsigned __int16)v646 | 0x80070000;
            v644 = dwBytes;
            if ( v475 >= 0 )
              v475 = -2147467259;
          }
        }
        else
        {
          v643 = GetLastError();
          v475 = v643;
          if ( v643 > 0 )
            v475 = (unsigned __int16)v643 | 0x80070000;
          v644 = dwBytes;
          if ( v475 >= 0 )
            v475 = -2147467259;
        }
        v805 = v642;
        if ( v475 == -805306333 )
        {
          v475 = -2147024774;
          goto LABEL_716;
        }
        v653 = v864;
        v648 = v642;
        v651 = v801;
        v652 = v424;
        v649 = v819;
        v540 = v801;
        v863 = v864;
        v650 = v423;
        v802 = v819;
        if ( v475 < 0 )
          goto LABEL_621;
LABEL_726:
        v833 = 0LL;
        LODWORD(v808) = 0;
        v803 = v648;
        if ( v644 < 4 )
        {
          v863 = v653;
          v424 = v652;
          v423 = v650;
LABEL_728:
          v540 = v651;
LABEL_729:
          v475 = -805306306;
          v805 = v648;
          v802 = v649;
          goto LABEL_621;
        }
        LODWORD(v799) = *v648;
        v654 = RtlULongLongAdd((unsigned __int64)v648, 4LL, (__int64 *)&v803);
        v424 = v862;
        v655 = v654;
        v540 = v656;
        v423 = lpMem;
        v863 = v864;
        v805 = v657;
        v814 = (SIZE_T)v862;
        v812 = lpMem;
        v811 = v656;
        v802 = v658;
        if ( v654 < 0 )
          goto LABEL_785;
        v659 = RtlUIntAdd(0, 4, (int *)&v808);
        v660 = v864;
        v814 = (SIZE_T)v424;
        v805 = v648;
        v655 = v659;
        v863 = v864;
        v812 = v423;
        v811 = v540;
        v802 = v649;
        if ( v659 < 0 )
          goto LABEL_785;
        if ( (int)dwBytes - (int)v808 < (unsigned int)v799 )
        {
LABEL_733:
          v863 = v660;
          goto LABEL_728;
        }
        pcchLength = (size_t)v803;
        v827 = (unsigned int)v799;
        v655 = RtlULongLongAdd((unsigned __int64)v803, (unsigned int)v799, (__int64 *)&v803);
        v805 = v661;
        v540 = v662;
        v863 = v864;
        v814 = (SIZE_T)v424;
        v812 = v423;
        v811 = v662;
        v802 = v663;
        if ( v655 < 0 )
          goto LABEL_785;
        v664 = RtlUIntAdd(v808, v799, (int *)&v808);
        v665 = v864;
        v814 = (SIZE_T)v424;
        v805 = v648;
        v655 = v664;
        v863 = v864;
        v812 = v423;
        v811 = v540;
        v802 = v649;
        if ( v664 < 0 )
          goto LABEL_785;
        if ( (unsigned int)(dwBytes - v808) < 4 )
        {
LABEL_737:
          v863 = v665;
          goto LABEL_729;
        }
        LODWORD(v816) = *(_DWORD *)v803;
        v655 = RtlULongLongAdd((unsigned __int64)v803, 4LL, (__int64 *)&v803);
        v805 = v666;
        v863 = v864;
        v814 = (SIZE_T)v424;
        v812 = v423;
        v811 = v540;
        v802 = v667;
        if ( v655 < 0 )
          goto LABEL_785;
        v668 = RtlUIntAdd(v808, 4, (int *)&v808);
        v660 = v864;
        v814 = (SIZE_T)v424;
        v805 = v648;
        v655 = v668;
        v863 = v864;
        v812 = v423;
        v811 = v540;
        v802 = v649;
        if ( v668 < 0 )
          goto LABEL_785;
        if ( (int)dwBytes - (int)v808 < (unsigned int)v816 )
          goto LABEL_733;
        v832 = (SIZE_T)v803;
        v822 = (unsigned int)v816;
        v655 = RtlULongLongAdd((unsigned __int64)v803, (unsigned int)v816, (__int64 *)&v803);
        v805 = v669;
        v540 = v670;
        v863 = v864;
        v814 = (SIZE_T)v424;
        v812 = v423;
        v811 = v670;
        v802 = v671;
        if ( v655 < 0 )
          goto LABEL_785;
        v672 = RtlUIntAdd(v808, (int)v816, (int *)&v808);
        v665 = v864;
        v814 = (SIZE_T)v424;
        v805 = v648;
        v655 = v672;
        v863 = v864;
        v812 = v423;
        v811 = v540;
        v802 = v649;
        if ( v672 < 0 )
          goto LABEL_785;
        if ( (unsigned int)(dwBytes - v808) < 4 )
          goto LABEL_737;
        LODWORD(v810) = *(_DWORD *)v803;
        v655 = RtlULongLongAdd((unsigned __int64)v803, 4LL, (__int64 *)&v803);
        v805 = v673;
        v863 = v864;
        v814 = (SIZE_T)v424;
        v812 = v423;
        v811 = v540;
        v802 = v674;
        if ( v655 < 0 )
          goto LABEL_785;
        v675 = RtlUIntAdd(v808, 4, (int *)&v808);
        v660 = v864;
        v814 = (SIZE_T)v424;
        v805 = v648;
        v655 = v675;
        v863 = v864;
        v812 = v423;
        v811 = v540;
        v802 = v649;
        if ( v675 < 0 )
          goto LABEL_785;
        if ( (int)dwBytes - (int)v808 < (unsigned int)v810 )
          goto LABEL_733;
        v676 = RtlUIntAdd(v808, v810, (int *)&v808);
        v812 = v423;
        v540 = v651;
        v805 = v648;
        v655 = v676;
        v863 = v864;
        v814 = (SIZE_T)v424;
        v811 = v651;
        v802 = v649;
        if ( v676 < 0 )
          goto LABEL_785;
        if ( (_DWORD)dwBytes != (_DWORD)v808 )
        {
          v863 = v864;
          goto LABEL_728;
        }
        if ( (unsigned int)(v810 + (_DWORD)v816 + v799) + 12LL != (unsigned int)dwBytes )
        {
          v863 = v864;
          goto LABEL_728;
        }
        v677 = GetProcessHeap();
        v678 = HeapAlloc(v677, 8u, 0x30uLL);
        v804 = v678;
        v679 = (void *)v809;
        v805 = (LPVOID)v809;
        if ( !v678 )
        {
          v475 = -805306345;
          goto LABEL_716;
        }
        v655 = 0;
        v540 = v801;
        v680 = v819;
        v681 = v864;
        v811 = v801;
        v802 = v819;
        v812 = v423;
        v814 = (SIZE_T)v424;
        v863 = v864;
        if ( pcchLength )
        {
          *v678 = v799;
          v682 = GetProcessHeap();
          v683 = HeapAlloc(v682, 8u, v827);
          if ( !v683 )
          {
            v805 = (LPVOID)v809;
            v863 = v864;
            v802 = v819;
            v814 = (SIZE_T)v424;
            v812 = v423;
            v811 = v540;
LABEL_765:
            v655 = -1073741801;
            v690 = v804;
            v827 = *((_QWORD *)v804 + 1);
            if ( v827 )
            {
              v691 = GetProcessHeap();
              HeapFree(v691, 0, (LPVOID)v827);
              v690 = v804;
              *((_QWORD *)v804 + 1) = 0LL;
            }
            v827 = v690[3];
            if ( v827 )
            {
              v692 = GetProcessHeap();
              HeapFree(v692, 0, (LPVOID)v827);
              v690 = v804;
              *((_QWORD *)v804 + 3) = 0LL;
            }
            v827 = v690[5];
            if ( v827 )
            {
              v693 = GetProcessHeap();
              HeapFree(v693, 0, (LPVOID)v827);
              *((_QWORD *)v804 + 5) = 0LL;
            }
            v694 = GetProcessHeap();
            HeapFree(v694, 0, v804);
            v695 = 0LL;
            goto LABEL_775;
          }
          *((_QWORD *)v804 + 1) = v683;
          memcpy_0(v683, (const void *)pcchLength, v827);
          v678 = v804;
        }
        else
        {
          *v678 = 0;
          *((_QWORD *)v678 + 1) = 0LL;
          v805 = v679;
          v863 = v681;
          v814 = (SIZE_T)v424;
          v812 = v423;
          v811 = v540;
          v802 = v680;
        }
        v804 = v678;
        if ( v832 )
        {
          v678[4] = (_DWORD)v816;
          v684 = GetProcessHeap();
          v685 = HeapAlloc(v684, 8u, v822);
          if ( !v685 )
            goto LABEL_765;
          *((_QWORD *)v804 + 3) = v685;
          v655 = 0;
          memcpy_0(v685, (const void *)v832, v822);
          v678 = v804;
          v814 = (SIZE_T)v424;
          v812 = v423;
          v811 = v540;
        }
        else
        {
          v678[4] = 0;
          *((_QWORD *)v678 + 3) = 0LL;
        }
        if ( v803 )
        {
          v686 = (unsigned int)v810;
          v678[8] = v810;
          v687 = v686;
          v827 = v686;
          v688 = GetProcessHeap();
          v689 = HeapAlloc(v688, 8u, v687);
          if ( !v689 )
            goto LABEL_765;
          *((_QWORD *)v804 + 5) = v689;
          v655 = 0;
          memcpy_0(v689, v803, v827);
          v678 = v804;
          v814 = (SIZE_T)v424;
          v812 = v423;
          v811 = v540;
        }
        else
        {
          v678[8] = 0;
          *((_QWORD *)v678 + 5) = 0LL;
        }
        v695 = v678;
        v833 = v678;
LABEL_775:
        v823 = v802;
        pcchLength = (size_t)v863;
        v827 = (SIZE_T)v805;
        v815 = (SIZE_T)v540;
        v817 = v655;
        if ( v655 >= 0 )
        {
          v696 = v695;
          v818 = v695;
          goto LABEL_786;
        }
        v696 = 0LL;
        v805 = (LPVOID)v827;
        v811 = v540;
        v818 = 0LL;
        v814 = (SIZE_T)v424;
        v812 = v423;
        if ( !v695 )
        {
LABEL_786:
          v475 = v655 | 0x10000000;
          if ( v475 < 0 )
            goto LABEL_621;
          if ( !v696 || (v822 = *((_QWORD *)v696 + 1)) == 0 || !*v696 )
          {
            v475 = -805306355;
            goto LABEL_621;
          }
          v804 = (LPVOID)(*v696 - 8LL);
          v705 = (char)v804;
          v706 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v804);
          pcchLength = (size_t)v706;
          v707 = v706;
          if ( !v706 )
            goto LABEL_814;
          v708 = v822;
          v709 = v818;
          v710 = 0;
          v827 = v705 & 7;
          v813 = 0;
          v711 = (SIZE_T)v706;
          v862 = (LPVOID)0x7F1137FAB69605ELL;
          v809 = v822;
          v823 = v706;
          if ( (v705 & 7) != 0 )
          {
            v712 = 0;
            v713 = 0;
            v714 = (unsigned __int8 *)v809;
            do
            {
              v715 = *v714++;
              LODWORD(v810) = v715;
              v716 = v831;
              if ( (unsigned int)v1 >= 4 )
              {
                LODWORD(v810) = (_DWORD)v810 << v831;
                v713 |= v810;
              }
              else
              {
                LODWORD(v810) = (_DWORD)v810 << (v831 - 32);
                v712 |= v810;
                v716 = v831;
              }
              LODWORD(v1) = v1 + 1;
              v831 = v716 - 8;
            }
            while ( (int)v1 < (int)v827 );
            v717 = v712;
            v836 = v713;
            v718 = v713;
            LODWORD(v816) = v712;
            v710 = v813;
            v719 = v717 ^ 0x92F65A5;
            v4 = v800;
            v720 = v718 ^ 0x699A899C;
            LOBYTE(v1) = 0;
            v809 = (size_t)v714;
            v721 = v719;
            v722 = 0;
            v723 = v823;
            v724 = v827;
            LODWORD(v810) = v720;
            v814 = (SIZE_T)v424;
            v812 = v423;
            v811 = v540;
            do
            {
              v827 = (SIZE_T)(v723 + 1);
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
              *v723 = v725;
              ++v722;
              v723 = (_BYTE *)v827;
            }
            while ( v722 < (int)v724 );
            v707 = (DirectUI *)pcchLength;
            v711 = v827;
            v709 = v818;
            v823 = (void *)v827;
            if ( v724 > 4 )
            {
              v711 = (SIZE_T)v823;
              LODWORD(v810) = (unsigned int)v810 >> (8 * (8 - v724)) << (8 * (8 - v724));
LABEL_805:
              v708 = v809;
              goto LABEL_806;
            }
            LODWORD(v810) = 0;
            if ( v724 >= 4 )
              goto LABEL_805;
            v708 = v809;
            v719 = v719 >> (8 * (4 - v724)) << (8 * (4 - v724));
            v711 = (SIZE_T)v823;
          }
          else
          {
            LODWORD(v816) = 0;
            v719 = 0;
            LODWORD(v810) = 0;
          }
LABEL_806:
          v827 = (unsigned __int64)v804 >> 3;
          if ( (unsigned __int64)v804 >> 3 )
          {
            v726 = HIDWORD(v862);
            v727 = (_BYTE *)(v711 + 7);
            v728 = v810;
            v729 = (unsigned __int8 *)(v708 + 2);
            v730 = (int)v816;
            v1 = v827;
            v731 = HIDWORD(v862) ^ 0xAB69605E;
            v831 = WORD2(v862);
            LODWORD(v803) = WORD1(v862);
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
              v739 = (__ROL4__(v738, 10) + v831 * __ROL4__(v738 + 1419157410, 5)) ^ v736;
              v740 = (WORD1(v862) * __ROR4__(v739 + v726, 9) - __ROL4__(v739, 2)) ^ v738;
              v741 = (dwBytes * (v740 - v831) - (v740 >> 13)) ^ v739;
              v742 = (HIWORD(v862) * __ROL4__(WORD1(v862) ^ v741, 6) - __ROL4__(v741, 2)) ^ v740;
              v743 = (v726 - (v742 ^ 0xAB69605E)) ^ v741;
              v744 = ((_DWORD)v803 * (v831 ^ v743)) ^ __ROR4__(v743, 6) ^ v742;
              v745 = (__ROL4__(v744, 2) + dwBytes * __ROR4__(v744 + v726, 15)) ^ v743;
              v746 = (HIWORD(v862) * __ROR4__(v745 + 1419157410, 14) - __ROL4__(v745, 8)) ^ v744;
              v747 = __ROR4__(v746, 10) ^ (v831 * __ROR4__(v746 ^ 0xAB69605E, 12)) ^ v745;
              v748 = (v747 >> 10) ^ (WORD1(v862) * (v747 ^ HIWORD(v862))) ^ v746;
              v749 = (HIWORD(v862) * (dwBytes + __ROR4__(~v748, 5))) ^ v747;
              v750 = v748 ^ (v749 - HIWORD(v862)) ^ 0xAB69605E;
              v751 = ((v750 >> 2) + v831 * __ROL4__(HIWORD(v862) ^ v750, 2)) ^ v749;
              v752 = (__ROL4__(v751, 7) + WORD1(v862) * __ROR4__(v751 - v726, 6)) ^ v750;
              v753 = (dwBytes * (v831 ^ v752) + __ROR4__(v752, 9)) ^ v751;
              v754 = (__ROL4__(v753, 7) + HIWORD(v862) * __ROL4__(WORD1(v862) ^ v753, 5)) ^ v752;
              v755 = v726 ^ v754 ^ v753 ^ 0xAB69605E;
              v756 = (v831 * (__ROR4__(v755, 3) - WORD1(v862))) ^ v754;
              v757 = (dwBytes * __ROR4__(v756 - v726, 1) - __ROR4__(v756, 6)) ^ v755;
              v758 = (__ROL4__(v757, 14) + HIWORD(v862) * __ROL4__(v757 - 1419157410, 3)) ^ v756;
              v759 = (v831 * __ROL4__(v758 - 1419157410, 15) - __ROR4__(v758, 14)) ^ v757;
              v760 = (v759 >> 3) ^ (WORD1(v862) * (dwBytes ^ v759)) ^ v758;
              v761 = v836 ^ v760;
              v836 = v737;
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
            v710 = v813;
            v4 = v800;
            v423 = v812;
            v424 = (void *)v814;
            v540 = v811;
            v709 = v818;
            v707 = (DirectUI *)pcchLength;
          }
          v770 = 0LL;
          if ( v804 )
          {
            do
              v710 ^= *((_BYTE *)v707 + v770++);
            while ( v770 < (unsigned __int64)v804 );
          }
          v862 = v802;
          v815 = (SIZE_T)v863;
          v771 = v805;
          v864 = (unsigned __int8 *)v540;
          v827 = (SIZE_T)v805;
          v818 = v709;
          if ( v710 != *(_QWORD *)((char *)v804 + v822) )
          {
            DirectUI::HFree(v707, (void *)v822);
LABEL_814:
            v475 = -805306367;
            v826 = 0LL;
            goto LABEL_621;
          }
          LODWORD(v810) = 0;
          v812 = v707;
          if ( (unsigned int)v804 < 4 )
          {
            v772 = -1073741762;
            v802 = v862;
            v826 = v707;
            v818 = v709;
LABEL_860:
            v475 = v772 | 0x10000000;
            goto LABEL_621;
          }
          LODWORD(v819) = *(_DWORD *)v707;
          v772 = RtlULongLongAdd((unsigned __int64)v707, 4LL, (__int64 *)&v812);
          v863 = (LPVOID)v815;
          v802 = v862;
          v826 = v773;
          v818 = v774;
          v805 = v771;
          if ( v772 < 0 )
            goto LABEL_860;
          v772 = RtlUIntAdd(0, 4, (int *)&v810);
          v826 = v776;
          v802 = v862;
          v818 = v775;
          v805 = v771;
          v863 = v777;
          if ( v772 < 0 )
            goto LABEL_860;
          if ( (unsigned int)((_DWORD)v804 - v810) < 4 )
            goto LABEL_823;
          v831 = *(_DWORD *)v812;
          v772 = RtlULongLongAdd((unsigned __int64)v812, 4LL, (__int64 *)&v812);
          v826 = v778;
          v802 = v862;
          v818 = v779;
          v805 = v771;
          v863 = v780;
          if ( v772 < 0 )
            goto LABEL_860;
          v772 = RtlUIntAdd(v810, 4, (int *)&v810);
          v826 = v776;
          v802 = v862;
          v818 = v775;
          v805 = v771;
          v863 = v777;
          if ( v772 < 0 )
            goto LABEL_860;
          if ( (int)v804 - (int)v810 < v831 )
          {
LABEL_823:
            v863 = v777;
          }
          else
          {
            v781 = RtlUIntAdd(v810, v831, (int *)&v810);
            v540 = v864;
            v772 = v781;
            v802 = v862;
            v826 = v776;
            v818 = v775;
            v805 = v771;
            v863 = v782;
            if ( v781 < 0 )
              goto LABEL_860;
            v814 = v831;
            if ( &v776[(unsigned int)v804] >= (char *)v812 + v831
              && (unsigned __int64)(unsigned int)v804 + &v776[-v831] - (_BYTE *)v812 < 8 )
            {
              v783 = 0LL;
              v540 = v864;
              v772 = 0;
              v802 = v862;
              pcchLength = 0LL;
              LODWORD(v799) = 0;
              v826 = v776;
              v818 = v775;
              v805 = v771;
              v863 = v782;
              v811 = v864;
              if ( v812 )
              {
                v823 = v812;
                v772 = RtlULongLongAdd((unsigned __int64)v812, v814, (__int64 *)&v809);
                v802 = v862;
                v826 = v785;
                v818 = v784;
                v805 = v771;
                v863 = (LPVOID)v815;
                v811 = v540;
                if ( v772 < 0 )
                {
LABEL_859:
                  v540 = v811;
                  goto LABEL_860;
                }
                v802 = v862;
                v787 = (LPVOID)v786;
                v826 = v785;
                v818 = v784;
                v805 = v771;
                v863 = (LPVOID)v815;
                v811 = v540;
                if ( v786 < v809 )
                {
                  v788 = (_DWORD *)v827;
                  v789 = v784;
                  v826 = v785;
                  v818 = v784;
                  v790 = (unsigned __int8 *)v815;
                  v802 = v862;
                  v805 = (LPVOID)v827;
                  v863 = (LPVOID)v815;
                  v811 = v540;
                  while ( 1 )
                  {
                    v801 = v788;
                    v815 = (SIZE_T)v826;
                    v833 = v540;
                    v864 = v790;
                    v772 = RtlULongLongAdd((unsigned __int64)v787, 4LL, (__int64 *)&v822);
                    if ( v772 < 0 )
                      break;
                    if ( v822 > v809 )
                      goto LABEL_843;
                    v772 = RtlUIntAdd(4u, *v791, (int *)&v803);
                    if ( v772 < 0 )
                      goto LABEL_860;
                    v772 = RtlULongLongAdd((unsigned __int64)v823, (unsigned int)v803, (__int64 *)&v862);
                    v826 = v793;
                    v788 = v801;
                    v805 = v801;
                    v811 = v833;
                    v818 = v789;
                    v863 = v790;
                    v802 = v792;
                    if ( v772 < 0 )
                      break;
                    v787 = v862;
                    v540 = v833;
                    v794 = v809;
                    v823 = v862;
                    v818 = v789;
                    v805 = v801;
                    v863 = v790;
                    v802 = v792;
                    if ( (unsigned __int64)v862 > v809 )
                    {
                      v772 = -1073741811;
                      v826 = (LPVOID)v815;
                      goto LABEL_860;
                    }
                    LODWORD(v799) = v799 + 1;
                    v826 = (LPVOID)v815;
                    v811 = v833;
                    if ( (unsigned __int64)v862 >= v809 )
                    {
                      v826 = (LPVOID)v815;
                      v863 = v864;
                      v818 = v789;
                      v805 = v801;
                      v811 = v833;
                      v802 = v792;
                      goto LABEL_845;
                    }
                  }
LABEL_855:
                  if ( v772 >= 0 )
                  {
                    v540 = v811;
                    if ( (_DWORD)v819 != LODWORD(v840[0]) )
                      v772 = -1073741762;
                    goto LABEL_860;
                  }
                  goto LABEL_859;
                }
                v794 = v809;
LABEL_845:
                if ( v787 != (LPVOID)v794 )
                {
LABEL_843:
                  v772 = -1073741811;
                  goto LABEL_860;
                }
                v783 = 0LL;
              }
              if ( v831 )
              {
                v795 = GetProcessHeap();
                v796 = v814;
                pcchLength = (size_t)HeapAlloc(v795, 8u, v814);
                v783 = (void *)pcchLength;
                if ( !pcchLength )
                {
                  v772 = -1073741801;
                  goto LABEL_860;
                }
                v772 = 0;
              }
              else
              {
                v796 = v814;
              }
              if ( v812 )
              {
                memcpy_0(v783, v812, v796);
                v783 = (void *)pcchLength;
              }
              LODWORD(v840[0]) = v799;
              v840[1] = v783;
              goto LABEL_855;
            }
            v540 = v864;
            v863 = v782;
          }
          v772 = -1073741762;
          v802 = v862;
          v826 = v776;
          v818 = v775;
          v805 = v771;
          goto LABEL_860;
        }
        v697 = v833;
        v698 = (void *)*((_QWORD *)v833 + 1);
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
        v540 = (_DWORD *)v815;
        v655 = v817;
        v805 = (LPVOID)v827;
        v863 = (LPVOID)pcchLength;
        v802 = v823;
        v818 = 0LL;
        v814 = (SIZE_T)v424;
        v812 = v423;
        v811 = (LPVOID)v815;
LABEL_785:
        v696 = 0LL;
        goto LABEL_786;
      }
      goto LABEL_619;
    }
LABEL_660:
    v829 = 0LL;
    v602 = v830;
    if ( v830 )
    {
      v603 = GetProcessHeap();
      HeapFree(v603, 0, v602);
      v830 = 0LL;
    }
    v840[0] = 0LL;
    v604 = v840[1];
    if ( v840[1] )
    {
      v605 = GetProcessHeap();
      HeapFree(v605, 0, v604);
      v840[1] = 0LL;
    }
    if ( v423 )
    {
      v606 = GetProcessHeap();
      HeapFree(v606, 0, v423);
    }
    if ( v424 )
    {
      v607 = GetProcessHeap();
      HeapFree(v607, 0, v424);
    }
  }
  v608 = v843;
  v2 = v844;
  v846 = (int *)v845;
  v823 = 0LL;
LABEL_864:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v823);
  if ( v4 >= 0 && v608 == 4 )
    v2 = *v846;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v846);
  if ( v2 || CreativeFramework::Policy::IsAnyMicrosoftDomainAccount(v797) )
    LOBYTE(v1) = 1;
  return v1;
}
