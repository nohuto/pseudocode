/*
 * XREFs of ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z @ 0x1803A590C
 * Callers:
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x1803AB66C (-IsSoftLandingSupported@@YA_NXZ.c)
 * Callees:
 *     RtlULongLongAdd @ 0x180068808 (RtlULongLongAdd.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180098C30 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800AADBF (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1802A4400 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?IsAnyMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ @ 0x1803A5820 (-IsAnyMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1803FCB5C (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     RtlUIntAdd @ 0x1803FCB8C (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1803FCBAC (StringCchLengthW.c)
 */

bool __fastcall CreativeFramework::Policy::IsContentDeliverySkuPolicyAllowed(CreativeFramework::Policy *this)
{
  int v1; // r14d
  int v2; // edi
  unsigned int v3; // r13d
  void *v4; // rbx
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
  unsigned int *v40; // r9
  unsigned __int64 v41; // r9
  int v42; // r10d
  unsigned int v43; // r11d
  _DWORD *v44; // r9
  _OWORD *v45; // rax
  int v46; // eax
  int v47; // r11d
  unsigned int *v48; // r9
  unsigned __int64 v49; // r9
  int v50; // r10d
  unsigned int v51; // r11d
  _DWORD *v52; // r9
  _QWORD *v53; // rax
  int v54; // eax
  size_t v55; // rdx
  int v56; // r11d
  unsigned int *v57; // r9
  unsigned __int64 v58; // r9
  int v59; // r10d
  unsigned int v60; // r11d
  _DWORD *v61; // r9
  _QWORD *v62; // rax
  void *v63; // rcx
  unsigned int v64; // r11d
  int v65; // eax
  unsigned int *v66; // r9
  int v67; // esi
  __int64 v68; // rcx
  unsigned __int64 v69; // r9
  _DWORD *v70; // r9
  __int64 v71; // r10
  void *v72; // rcx
  int v73; // eax
  int v74; // r11d
  unsigned int *v75; // r9
  unsigned __int64 v76; // r9
  int v77; // r10d
  unsigned int v78; // r11d
  _DWORD *v79; // r9
  _DWORD *v80; // rax
  unsigned int *v81; // r9
  unsigned __int64 v82; // r9
  int v83; // r10d
  unsigned int v84; // r11d
  _DWORD *v85; // r9
  _DWORD *v86; // rax
  __int64 v87; // rcx
  unsigned int v88; // r9d
  unsigned __int8 *v89; // r13
  const void **v90; // r12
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
  __int64 v180; // rdx
  unsigned int v181; // r11d
  int v182; // r15d
  unsigned int v183; // r11d
  unsigned int v184; // esi
  HANDLE v185; // rax
  _DWORD *v186; // rax
  void *v187; // rsi
  SIZE_T v188; // rcx
  SIZE_T v189; // rcx
  int v190; // esi
  HANDLE v191; // rax
  int v192; // eax
  unsigned int v193; // ecx
  void *v194; // r9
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
  unsigned int v224; // r11d
  unsigned int v225; // r10d
  unsigned int v226; // eax
  void *v227; // r15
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
  SIZE_T v239; // r11
  const void **v240; // rax
  int v241; // eax
  int v242; // r15d
  void *v243; // r10
  void *v244; // rsi
  void *v245; // r9
  SIZE_T v246; // r11
  int v247; // eax
  SIZE_T v248; // r11
  int v249; // eax
  void *v250; // r9
  void *v251; // r10
  SIZE_T v252; // r11
  int v253; // eax
  SIZE_T v254; // r11
  int v255; // eax
  void *v256; // r9
  void *v257; // r10
  SIZE_T v258; // r11
  int v259; // eax
  SIZE_T v260; // r11
  int v261; // eax
  void *v262; // r9
  void *v263; // r10
  SIZE_T v264; // r11
  int v265; // eax
  SIZE_T v266; // r11
  int v267; // eax
  void *v268; // r9
  void *v269; // r10
  SIZE_T v270; // r11
  int v271; // eax
  SIZE_T v272; // r11
  int v273; // eax
  const void **v274; // rdx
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
  size_t v297; // rax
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
  _BYTE *v315; // r12
  int v316; // ebx
  unsigned __int8 *v317; // r13
  SIZE_T v318; // r10
  int v319; // esi
  unsigned int v320; // r14d
  int v321; // edx
  int v322; // r9d
  int v323; // r8d
  int v324; // eax
  int v325; // r9d
  int v326; // r11d
  int v327; // r8d
  int v328; // r15d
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
  int v345; // r11d
  int v346; // r15d
  int v347; // r11d
  int v348; // r15d
  unsigned int v349; // r11d
  int v350; // r15d
  int v351; // ecx
  int v352; // eax
  int v353; // r15d
  int v354; // ecx
  int v355; // r11d
  int v356; // r11d
  int v357; // r15d
  int v358; // r11d
  int v359; // r15d
  int v360; // r11d
  int v361; // r15d
  unsigned __int64 j; // rax
  void *v363; // r11
  void *v364; // r9
  int v365; // eax
  void *v366; // rsi
  int v367; // r15d
  void *v368; // r10
  void *v369; // r9
  void *v370; // r11
  int v371; // eax
  int v372; // eax
  void *v373; // r10
  void *v374; // r9
  void *v375; // r11
  int v376; // eax
  int v377; // eax
  void *v378; // r9
  void *v379; // r10
  void *v380; // r11
  LPVOID v381; // r11
  unsigned int *v382; // r11
  unsigned __int64 v383; // r11
  void *v384; // r9
  void *v385; // r10
  SIZE_T v386; // rax
  HANDLE v387; // rax
  SIZE_T v388; // rsi
  void *v389; // rcx
  _DWORD *v390; // rsi
  __int64 v391; // r11
  int *v392; // rax
  int v393; // esi
  unsigned int v394; // r9d
  __int64 v395; // r11
  int v396; // r9d
  __int64 v397; // r11
  SIZE_T *v398; // rax
  void *v399; // rcx
  unsigned int v400; // r10d
  int v401; // r9d
  int v402; // r9d
  __int64 v403; // r11
  _DWORD *v404; // rax
  void *v405; // rcx
  unsigned int v406; // r10d
  int v407; // r9d
  unsigned int *v408; // rcx
  unsigned int v409; // r12d
  int v410; // r9d
  int v411; // r9d
  unsigned int *v412; // rax
  unsigned int *v413; // rcx
  unsigned int v414; // r13d
  unsigned int v415; // r12d
  int v416; // r9d
  int v417; // eax
  int v418; // r9d
  size_t v419; // r10
  const void *v420; // r11
  unsigned int *v421; // rax
  unsigned int v422; // ecx
  void *v423; // rsi
  HANDLE v424; // rax
  void *v425; // rsi
  HANDLE v426; // rax
  void *v427; // rsi
  HANDLE v428; // rax
  DirectUI *v429; // rsi
  HANDLE v430; // rax
  void *v431; // r13
  void *v432; // rsi
  HANDLE v433; // rax
  _OWORD *v434; // rax
  _OWORD *v435; // r12
  HANDLE v436; // rax
  _QWORD *v437; // rax
  _QWORD *v438; // r13
  unsigned int v439; // r9d
  int v440; // eax
  unsigned int v441; // r9d
  int v442; // r10d
  int v443; // eax
  unsigned int v444; // r9d
  int v445; // r10d
  int v446; // eax
  int v447; // r10d
  unsigned int v448; // esi
  HANDLE v449; // rax
  void *v450; // rax
  _DWORD *v451; // r9
  _DWORD *v452; // rax
  int v453; // r11d
  void *v454; // rbx
  HANDLE v455; // rax
  void *v456; // rbx
  HANDLE v457; // rax
  HANDLE v458; // rax
  HANDLE v459; // rax
  int v460; // ebx
  unsigned int *v461; // r9
  unsigned __int64 v462; // r9
  int v463; // r10d
  unsigned int v464; // r11d
  _DWORD *v465; // r9
  _OWORD *v466; // rax
  int v467; // r9d
  unsigned int *v468; // r10
  unsigned __int64 v469; // r10
  unsigned int v470; // r9d
  int v471; // r11d
  _DWORD *v472; // r10
  _QWORD *v473; // rax
  int v474; // r9d
  unsigned int *v475; // r10
  unsigned __int64 v476; // r10
  unsigned int v477; // r9d
  int v478; // r11d
  _DWORD *v479; // r10
  SIZE_T *v480; // rax
  SIZE_T v481; // rcx
  __int64 v482; // rcx
  unsigned int v483; // r9d
  unsigned __int8 *v484; // r13
  DirectUI *v485; // r12
  int v486; // esi
  unsigned int v487; // r9d
  unsigned int v488; // ecx
  unsigned int v489; // esi
  HANDLE v490; // rax
  DirectUI *v491; // rax
  unsigned int v492; // r10d
  void *v493; // rcx
  __int64 v494; // r9
  HANDLE v495; // rax
  int v496; // esi
  unsigned __int64 v497; // rsi
  unsigned __int8 v498; // al
  unsigned __int64 v499; // rcx
  size_t v500; // rcx
  int v501; // r11d
  unsigned __int8 *v502; // r8
  unsigned int v503; // r10d
  int v504; // edx
  unsigned int v505; // ecx
  int v506; // r11d
  char v507; // bl
  int v508; // r9d
  _BYTE *v509; // rdi
  unsigned int v510; // r11d
  unsigned int v511; // r9d
  unsigned int v512; // ecx
  char v513; // si
  unsigned __int8 *v514; // r15
  int v515; // r14d
  unsigned __int64 v516; // rdi
  int v517; // esi
  int v518; // r12d
  _BYTE *v519; // rax
  int v520; // r9d
  int v521; // r8d
  int v522; // ecx
  int v523; // r9d
  int v524; // r8d
  int v525; // r11d
  int v526; // r10d
  int v527; // r11d
  int v528; // r10d
  int v529; // r11d
  unsigned int v530; // r10d
  int v531; // r11d
  int v532; // r10d
  int v533; // r11d
  int v534; // r10d
  int v535; // r11d
  int v536; // r10d
  unsigned int v537; // r11d
  unsigned int v538; // r10d
  int v539; // r11d
  int v540; // r10d
  int v541; // r11d
  int v542; // r10d
  int v543; // r11d
  int v544; // r10d
  int v545; // r11d
  int v546; // r10d
  unsigned int v547; // r11d
  int v548; // r10d
  unsigned int v549; // r11d
  int v550; // r10d
  int v551; // r11d
  int v552; // r10d
  int v553; // r11d
  int v554; // r10d
  int v555; // r11d
  int v556; // r10d
  int v557; // r11d
  unsigned int v558; // esi
  HANDLE v559; // rax
  _DWORD *v560; // rax
  _DWORD *v561; // rbx
  int v562; // esi
  HANDLE v563; // rax
  void *v564; // rax
  HANDLE v565; // rax
  _OWORD *v566; // rax
  HANDLE v567; // rax
  _QWORD *v568; // rax
  HANDLE v569; // rax
  HANDLE v570; // rax
  HANDLE v571; // rax
  HANDLE v572; // rax
  HANDLE v573; // rax
  __int64 v574; // rdx
  int v575; // esi
  unsigned int v576; // r11d
  unsigned int v577; // r11d
  unsigned int v578; // ebx
  HANDLE v579; // rax
  _DWORD *v580; // rax
  void *v581; // rbx
  SIZE_T v582; // rcx
  SIZE_T v583; // rcx
  int v584; // ebx
  HANDLE v585; // rax
  int v586; // eax
  unsigned int v587; // ecx
  void *v588; // r9
  int v589; // r11d
  unsigned int v590; // eax
  HANDLE v591; // rax
  void *v592; // rbx
  HANDLE v593; // rax
  void *v594; // rbx
  HANDLE v595; // rax
  void *v596; // rbx
  HANDLE v597; // rax
  HANDLE v598; // rax
  void *v599; // rbx
  HANDLE v600; // rax
  void *v601; // rbx
  HANDLE v602; // rax
  _QWORD *v603; // rbx
  void *v604; // rdi
  HANDLE v605; // rax
  void *v606; // rdi
  HANDLE v607; // rax
  void *v608; // rdi
  HANDLE v609; // rax
  HANDLE v610; // rax
  void *v611; // rbx
  HANDLE v612; // rax
  unsigned int v613; // r10d
  void *v614; // r9
  unsigned int *v615; // rcx
  unsigned int v616; // ebx
  int v617; // r10d
  unsigned int v618; // r11d
  unsigned int v619; // r10d
  unsigned int v620; // eax
  void *v621; // rsi
  unsigned int v622; // ebx
  HANDLE v623; // rax
  _DWORD *v624; // rax
  _DWORD *v625; // rbx
  signed int v626; // eax
  unsigned int v627; // ecx
  FARPROC v628; // rax
  signed int v629; // eax
  int v630; // eax
  _DWORD *v631; // r9
  void *v632; // r10
  unsigned __int8 *v633; // r11
  DirectUI *v634; // rax
  int v635; // eax
  void *v636; // r10
  void *v637; // rbx
  int v638; // esi
  unsigned __int8 *v639; // r11
  void *v640; // r9
  int v641; // eax
  void *v642; // r11
  int v643; // eax
  void *v644; // r9
  void *v645; // r11
  int v646; // eax
  void *v647; // r11
  int v648; // eax
  void *v649; // r9
  void *v650; // r11
  int v651; // eax
  void *v652; // r11
  int v653; // eax
  void *v654; // r9
  void *v655; // r11
  int v656; // eax
  void *v657; // r11
  int v658; // eax
  void *v659; // r9
  void *v660; // r11
  int v661; // eax
  void *v662; // r11
  int v663; // eax
  DirectUI *v664; // rdx
  SIZE_T v665; // rsi
  int v666; // r13d
  SIZE_T v667; // r12
  HANDLE v668; // rax
  _QWORD *v669; // rax
  _QWORD *v670; // rbx
  HANDLE v671; // rax
  SIZE_T v672; // r13
  void *v673; // rax
  const void *v674; // r13
  HANDLE v675; // rax
  void *v676; // rax
  HANDLE v677; // rax
  void *v678; // rax
  SIZE_T v679; // rax
  HANDLE v680; // rax
  HANDLE v681; // rax
  HANDLE v682; // rax
  HANDLE v683; // rax
  unsigned int *v684; // r10
  char v685; // si
  DirectUI *v686; // r9
  size_t v687; // rax
  char v688; // r10
  unsigned __int8 v689; // dl
  SIZE_T v690; // r8
  unsigned int v691; // esi
  int v692; // r10d
  unsigned int v693; // ecx
  char v694; // r15
  unsigned __int8 *v695; // rdi
  int v696; // r11d
  unsigned int v697; // r11d
  unsigned int v698; // esi
  unsigned int v699; // r8d
  _BYTE *v700; // rax
  unsigned int v701; // ecx
  unsigned int v702; // r9d
  char v703; // dl
  _BYTE *v704; // r13
  int v705; // r14d
  unsigned __int8 *v706; // r15
  SIZE_T v707; // rbx
  unsigned int v708; // r12d
  int v709; // ecx
  int v710; // edx
  int v711; // r10d
  int v712; // r9d
  int v713; // eax
  int v714; // r10d
  int v715; // r11d
  int v716; // r9d
  int v717; // r8d
  int v718; // r11d
  unsigned int v719; // r8d
  int v720; // r11d
  int v721; // r8d
  unsigned int v722; // r11d
  int v723; // r8d
  int v724; // r11d
  int v725; // r8d
  unsigned int v726; // r11d
  int v727; // r8d
  int v728; // r11d
  unsigned int v729; // esi
  int v730; // r11d
  int v731; // esi
  int v732; // r11d
  int v733; // esi
  unsigned int v734; // r11d
  int v735; // esi
  int v736; // r11d
  int v737; // esi
  unsigned int v738; // r11d
  int v739; // eax
  int v740; // esi
  int v741; // ecx
  int v742; // r11d
  int v743; // r11d
  int v744; // esi
  int v745; // r11d
  int v746; // esi
  int v747; // r11d
  int v748; // esi
  unsigned __int64 v749; // rax
  void *v750; // r10
  int v751; // eax
  void *v752; // r9
  int v753; // esi
  void *v754; // r10
  void *v755; // r11
  int v756; // eax
  void *v757; // r11
  int v758; // eax
  void *v759; // r9
  void *v760; // r10
  void *v761; // r11
  int v762; // eax
  int v763; // eax
  void *v764; // rcx
  void *v765; // r9
  void *v766; // r10
  void *v767; // r11
  void *v768; // rcx
  LPVOID v769; // rdi
  unsigned int *v770; // rcx
  void *v771; // r9
  void *v772; // r10
  void *v773; // r11
  HANDLE v774; // rax
  SIZE_T v775; // rbx
  CreativeFramework::Policy *v776; // rcx
  unsigned int v778; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v779; // [rsp+40h] [rbp-C8h] BYREF
  size_t pcchLength; // [rsp+48h] [rbp-C0h] BYREF
  SIZE_T v781; // [rsp+50h] [rbp-B8h] BYREF
  SIZE_T dwBytes; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID v783; // [rsp+60h] [rbp-A8h]
  LPVOID v784; // [rsp+68h] [rbp-A0h]
  SIZE_T v785; // [rsp+70h] [rbp-98h] BYREF
  __int64 v786; // [rsp+78h] [rbp-90h]
  void *v787; // [rsp+80h] [rbp-88h] BYREF
  SIZE_T v788; // [rsp+88h] [rbp-80h]
  void *v789; // [rsp+90h] [rbp-78h] BYREF
  LPVOID v790; // [rsp+98h] [rbp-70h]
  SIZE_T v791; // [rsp+A0h] [rbp-68h]
  LPVOID v792; // [rsp+A8h] [rbp-60h]
  LPVOID lpMem; // [rsp+B0h] [rbp-58h] BYREF
  LPVOID v794; // [rsp+B8h] [rbp-50h]
  void *Src[2]; // [rsp+C0h] [rbp-48h] BYREF
  SIZE_T v796; // [rsp+D0h] [rbp-38h] BYREF
  void *v797; // [rsp+D8h] [rbp-30h] BYREF
  void *v798; // [rsp+E0h] [rbp-28h] BYREF
  DirectUI *v799; // [rsp+E8h] [rbp-20h] BYREF
  size_t v800; // [rsp+F0h] [rbp-18h] BYREF
  LPVOID v801; // [rsp+F8h] [rbp-10h]
  int v802; // [rsp+100h] [rbp-8h]
  unsigned int v803; // [rsp+104h] [rbp-4h] BYREF
  unsigned int v804; // [rsp+108h] [rbp+0h] BYREF
  SIZE_T v805; // [rsp+110h] [rbp+8h]
  _DWORD *v806; // [rsp+118h] [rbp+10h] BYREF
  LPVOID v807; // [rsp+120h] [rbp+18h]
  LPVOID v808[2]; // [rsp+128h] [rbp+20h]
  unsigned int v809; // [rsp+138h] [rbp+30h] BYREF
  unsigned int v810; // [rsp+13Ch] [rbp+34h] BYREF
  void *v811; // [rsp+140h] [rbp+38h] BYREF
  unsigned int v812; // [rsp+148h] [rbp+40h] BYREF
  unsigned int v813; // [rsp+14Ch] [rbp+44h] BYREF
  int v814; // [rsp+150h] [rbp+48h]
  int v815; // [rsp+154h] [rbp+4Ch]
  LPVOID v816[2]; // [rsp+158h] [rbp+50h]
  int *v817; // [rsp+168h] [rbp+60h] BYREF
  int v818; // [rsp+170h] [rbp+68h]
  void *v819; // [rsp+178h] [rbp+70h]
  unsigned int v820; // [rsp+18Ch] [rbp+84h]
  HMODULE phModule; // [rsp+198h] [rbp+90h] BYREF
  HMODULE hModule; // [rsp+1A8h] [rbp+A0h] BYREF
  _QWORD v823[2]; // [rsp+1C0h] [rbp+B8h] BYREF
  int v824; // [rsp+1D0h] [rbp+C8h]
  unsigned int v825; // [rsp+1D4h] [rbp+CCh]
  int v826; // [rsp+1D8h] [rbp+D0h]
  _QWORD v827[2]; // [rsp+1E0h] [rbp+D8h] BYREF
  int v828; // [rsp+1F0h] [rbp+E8h]
  unsigned int v829; // [rsp+1F4h] [rbp+ECh]
  int v830; // [rsp+1F8h] [rbp+F0h]
  __int64 v831; // [rsp+208h] [rbp+100h]
  __int64 v832; // [rsp+210h] [rbp+108h]
  __int64 v833; // [rsp+228h] [rbp+120h]
  __int64 v834; // [rsp+238h] [rbp+130h]
  SIZE_T v835; // [rsp+240h] [rbp+138h]
  SIZE_T Size; // [rsp+248h] [rbp+140h] BYREF
  LPVOID v837; // [rsp+250h] [rbp+148h] BYREF

  v1 = 0;
  v2 = 0;
  v815 = 0;
  v817 = 0LL;
  v3 = 0;
  v814 = 0;
  v798 = 0LL;
  v778 = 0;
  v819 = LocalAlloc(0x40u, 4uLL);
  v4 = v819;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v798);
  if ( !v4 )
  {
    v798 = 0LL;
    v5 = -2147024882;
LABEL_777:
    v460 = (int)v789;
    goto LABEL_778;
  }
  v798 = v4;
  v807 = 0LL;
  *(_OWORD *)Src = 0LL;
  v799 = 0LL;
  *(_OWORD *)v808 = 0LL;
  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v802 = -1;
  v8 = v7;
  v5 = -1073741801;
  if ( !v7 )
  {
    LODWORD(v779) = -1073741801;
    goto LABEL_446;
  }
  v807 = v7;
  *v7 = xmmword_18054ECF0[0];
  v7[1] = xmmword_18054ECF0[1];
  v7[2] = xmmword_18054ECF0[2];
  v7[3] = xmmword_18054ECF0[3];
  v7[4] = xmmword_18054ECF0[4];
  v7[5] = xmmword_18054ECF0[5];
  v7[6] = xmmword_18054ECF0[6];
  v7[7] = xmmword_18054ECF0[7];
  v7[8] = xmmword_18054ECF0[8];
  v7[9] = xmmword_18054ECF0[9];
  v9 = GetProcessHeap();
  v10 = (DirectUI *)HeapAlloc(v9, 8u, 8uLL);
  v11 = v10;
  if ( !v10 )
    goto LABEL_6;
  *(_QWORD *)v10 = qword_18054EC48;
  v799 = v10;
  v811 = (void *)__rdtsc();
  LODWORD(dwBytes) = 0;
  LODWORD(v779) = RtlUIntAdd(4LL, 4LL, &v785);
  v5 = v779;
  if ( (int)v779 < 0 )
    goto LABEL_7;
  v12 = RtlUIntAdd(0LL, (unsigned int)v785, &dwBytes);
  v5 = v12 | 0x10000000;
  LODWORD(v779) = v12 | 0x10000000;
  if ( v12 < 0 )
    goto LABEL_7;
  LODWORD(v779) = RtlUIntAdd(v13, 160LL, &v785);
  v5 = v779;
  if ( (int)v779 < 0 )
    goto LABEL_7;
  v14 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v785, &dwBytes);
  v5 = v16 | v14;
  LODWORD(v779) = v16 | v14;
  if ( (v16 | v14) < 0 )
    goto LABEL_7;
  LODWORD(v779) = RtlUIntAdd(v15, 8LL, &v785);
  v5 = v779;
  if ( (int)v779 < 0 )
    goto LABEL_7;
  v17 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v785, &dwBytes);
  v5 = v19 | v17;
  LODWORD(v779) = v19 | v17;
  if ( (v19 | v17) < 0 )
    goto LABEL_7;
  LODWORD(v779) = RtlUIntAdd(v18, 8LL, &v785);
  v5 = v779;
  if ( (int)v779 < 0 )
    goto LABEL_7;
  v20 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v785, &dwBytes);
  v5 = v22 | v20;
  LODWORD(v779) = v22 | v20;
  if ( (v22 | v20) < 0 )
    goto LABEL_7;
  if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v21, &pcchLength) < 0 )
    goto LABEL_17;
  LODWORD(v779) = RtlUIntAdd(v23, (unsigned int)(2 * (pcchLength + 1)), &v785);
  v5 = v779;
  if ( (int)v779 < 0 )
    goto LABEL_7;
  v24 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v785, &dwBytes);
  v5 = v24 | 0x10000000;
  LODWORD(v779) = v24 | 0x10000000;
  if ( v24 < 0 )
    goto LABEL_7;
  LODWORD(v779) = RtlUIntAdd(v25, v25, &v785);
  v5 = v779;
  if ( (int)v779 < 0 )
    goto LABEL_7;
  v26 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v785, &dwBytes);
  v5 = v28 | v26;
  LODWORD(v779) = v28 | v26;
  if ( (v28 | v26) < 0 )
    goto LABEL_7;
  LODWORD(v779) = RtlUIntAdd(v27, v27, &v785);
  v5 = v779;
  if ( (int)v779 < 0 )
    goto LABEL_7;
  v29 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v785, &dwBytes);
  v5 = v30 | v29;
  LODWORD(v779) = v30 | v29;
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
  LODWORD(v779) = RtlULongLongAdd((unsigned __int64)v33, 4LL, (__int64 *)&v797);
  v5 = v779;
  if ( (int)v779 < 0 )
    goto LABEL_7;
  if ( v35 + 2 > (_DWORD *)((char *)v35 + HIDWORD(Src[0])) )
  {
LABEL_28:
    v5 = -1073741789;
    goto LABEL_6;
  }
  v36 = v797;
  *v35 = 4;
  *v36 = 0;
  v37 = ++LODWORD(Src[0]);
  if ( Src[1] )
  {
    v40 = (unsigned int *)Src[1];
    pcchLength = (size_t)Src[1];
    if ( v37 )
    {
      do
      {
        LODWORD(v779) = RtlUIntAdd(4LL, *v40, &v785);
        v5 = v779;
        if ( (int)v779 < 0 )
          goto LABEL_7;
        LODWORD(v779) = RtlULongLongAdd(v41, (unsigned int)v785, (__int64 *)&pcchLength);
        v5 = v779;
        if ( (int)v779 < 0 )
          goto LABEL_7;
        v40 = (unsigned int *)pcchLength;
      }
      while ( v42 + 1 < v43 );
    }
    LODWORD(v779) = RtlULongLongAdd((unsigned __int64)v40, 4LL, (__int64 *)&v797);
    v5 = v779;
    if ( (int)v779 >= 0 )
    {
      if ( v44 + 41 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
        goto LABEL_28;
      v45 = v797;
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
    LODWORD(v779) = RtlUIntAdd(4LL, 160LL, &v785);
    v5 = v779;
    if ( (int)v779 < 0 )
      goto LABEL_7;
    v38 = RtlUIntAdd(HIDWORD(Src[0]), (unsigned int)v785, (char *)Src + 4);
    v39 = (int)Src[0];
    v5 = v38;
    LODWORD(v779) = v38;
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
    v48 = (unsigned int *)Src[1];
    pcchLength = (size_t)Src[1];
    if ( v39 )
    {
      do
      {
        LODWORD(v779) = RtlUIntAdd(4LL, *v48, &v785);
        v5 = v779;
        if ( (int)v779 < 0 )
          goto LABEL_7;
        LODWORD(v779) = RtlULongLongAdd(v49, (unsigned int)v785, (__int64 *)&pcchLength);
        v5 = v779;
        if ( (int)v779 < 0 )
          goto LABEL_7;
        v48 = (unsigned int *)pcchLength;
      }
      while ( v50 + 1 < v51 );
    }
    LODWORD(v779) = RtlULongLongAdd((unsigned __int64)v48, 4LL, (__int64 *)&v797);
    v5 = v779;
    if ( (int)v779 >= 0 )
    {
      if ( v52 + 3 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
        goto LABEL_28;
      v53 = v797;
      *v52 = 8;
      *v53 = *(_QWORD *)v11;
      v47 = (int)Src[0];
      goto LABEL_44;
    }
  }
  else
  {
    LODWORD(v779) = RtlUIntAdd(4LL, 8LL, &v785);
    v5 = v779;
    if ( (int)v779 < 0 )
      goto LABEL_7;
    v46 = RtlUIntAdd(HIDWORD(Src[0]), (unsigned int)v785, (char *)Src + 4);
    v47 = (int)Src[0];
    v5 = v46;
    LODWORD(v779) = v46;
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
    v57 = (unsigned int *)Src[1];
    pcchLength = (size_t)Src[1];
    if ( v47 )
    {
      do
      {
        LODWORD(v779) = RtlUIntAdd(4LL, *v57, &v785);
        v5 = v779;
        if ( (int)v779 < 0 )
          goto LABEL_7;
        LODWORD(v779) = RtlULongLongAdd(v58, (unsigned int)v785, (__int64 *)&pcchLength);
        v5 = v779;
        if ( (int)v779 < 0 )
          goto LABEL_7;
        v57 = (unsigned int *)pcchLength;
      }
      while ( v59 + 1 < v60 );
    }
    LODWORD(v779) = RtlULongLongAdd((unsigned __int64)v57, 4LL, (__int64 *)&v797);
    v5 = v779;
    if ( (int)v779 >= 0 )
    {
      if ( v61 + 3 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
        goto LABEL_28;
      v62 = v797;
      v63 = v811;
      *v61 = 8;
      *v62 = v63;
      v56 = (int)Src[0];
      goto LABEL_56;
    }
  }
  else
  {
    LODWORD(v779) = RtlUIntAdd(4LL, 8LL, &v785);
    v5 = v779;
    if ( (int)v779 < 0 )
      goto LABEL_7;
    v54 = RtlUIntAdd(HIDWORD(Src[0]), (unsigned int)v785, (char *)Src + 4);
    v56 = (int)Src[0];
    v5 = v54;
    LODWORD(v779) = v54;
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
    LODWORD(v779) = v5;
LABEL_7:
    v3 = 0;
    goto LABEL_446;
  }
  LODWORD(v779) = RtlULongLongAdd(pcchLength, 1LL, (__int64 *)&pcchLength);
  v5 = v779;
  if ( (int)v779 >= 0 )
  {
    if ( 2 * (_DWORD)pcchLength )
    {
      if ( Src[1] )
      {
        v66 = (unsigned int *)Src[1];
        v67 = 0;
        pcchLength = (size_t)Src[1];
        if ( v64 )
        {
          while ( 1 )
          {
            LODWORD(v779) = RtlUIntAdd(4LL, *v66, &v785);
            v5 = v779;
            if ( (int)v779 < 0 )
            {
              v34 = v68;
              goto LABEL_83;
            }
            LODWORD(v779) = RtlULongLongAdd(v69, (unsigned int)v785, (__int64 *)&pcchLength);
            v5 = v779;
            if ( (int)v779 < 0 )
              break;
            v66 = (unsigned int *)pcchLength;
            if ( ++v67 >= v64 )
              goto LABEL_76;
          }
          v34 = 4LL;
        }
        else
        {
LABEL_76:
          v34 = 4LL;
          LODWORD(v779) = RtlULongLongAdd((unsigned __int64)v66, 4LL, (__int64 *)&v797);
          v5 = v779;
          if ( (int)v779 >= 0 )
          {
            if ( (char *)v70 + v71 + 4 <= (char *)Src[1] + HIDWORD(Src[0]) )
            {
              v72 = v797;
              *v70 = v71;
              memcpy_0(v72, L"ContentDeliveryManager-License-ContentDeliveryAllowed", (unsigned int)v71);
              v64 = ++LODWORD(Src[0]);
            }
            else
            {
              v5 = -1073741789;
              LODWORD(v779) = -1073741789;
            }
          }
        }
      }
      else
      {
        LODWORD(v779) = RtlUIntAdd(4LL, (unsigned int)(2 * pcchLength), &v785);
        v5 = v779;
        if ( (int)v779 >= 0 )
        {
          v65 = RtlUIntAdd(HIDWORD(Src[0]), (unsigned int)v785, (char *)Src + 4);
          v64 = (unsigned int)Src[0];
          v5 = v65;
          LODWORD(v779) = v65;
          if ( v65 >= 0 )
          {
            v64 = LODWORD(Src[0]) + 1;
            LODWORD(v779) = 0;
            ++LODWORD(Src[0]);
            v5 = 0;
          }
        }
      }
    }
    else
    {
      v5 = -1073741811;
      LODWORD(v779) = -1073741811;
    }
  }
LABEL_83:
  if ( v5 < 0 )
    goto LABEL_7;
  if ( Src[1] )
  {
    v75 = (unsigned int *)Src[1];
    pcchLength = (size_t)Src[1];
    if ( v64 )
    {
      do
      {
        LODWORD(v779) = RtlUIntAdd((unsigned int)v34, *v75, &v785);
        v5 = v779;
        if ( (int)v779 < 0 )
          goto LABEL_7;
        LODWORD(v779) = RtlULongLongAdd(v76, (unsigned int)v785, (__int64 *)&pcchLength);
        v5 = v779;
        if ( (int)v779 < 0 )
          goto LABEL_7;
        v75 = (unsigned int *)pcchLength;
      }
      while ( v77 + 1 < v78 );
    }
    LODWORD(v779) = RtlULongLongAdd((unsigned __int64)v75, v34, (__int64 *)&v797);
    v5 = v779;
    if ( (int)v779 >= 0 )
    {
      if ( v79 + 2 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
        goto LABEL_94;
      v80 = v797;
      *v79 = v34;
      *v80 = 0;
      v74 = (int)Src[0];
      goto LABEL_87;
    }
  }
  else
  {
    LODWORD(v779) = RtlUIntAdd((unsigned int)v34, (unsigned int)v34, &v785);
    v5 = v779;
    if ( (int)v779 < 0 )
      goto LABEL_7;
    v73 = RtlUIntAdd(HIDWORD(Src[0]), (unsigned int)v785, (char *)Src + 4);
    v74 = (int)Src[0];
    v5 = v73;
    LODWORD(v779) = v73;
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
    v81 = (unsigned int *)Src[1];
    pcchLength = (size_t)Src[1];
    if ( v74 )
    {
      do
      {
        LODWORD(v779) = RtlUIntAdd((unsigned int)v34, *v81, &v785);
        v5 = v779;
        if ( (int)v779 < 0 )
          goto LABEL_7;
        LODWORD(v779) = RtlULongLongAdd(v82, (unsigned int)v785, (__int64 *)&pcchLength);
        v5 = v779;
        if ( (int)v779 < 0 )
          goto LABEL_7;
        v81 = (unsigned int *)pcchLength;
      }
      while ( v83 + 1 < v84 );
    }
    LODWORD(v779) = RtlULongLongAdd((unsigned __int64)v81, v34, (__int64 *)&v797);
    v5 = v779;
    if ( (int)v779 < 0 )
      goto LABEL_108;
    if ( v85 + 2 <= (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
    {
      v86 = v797;
      *v85 = v34;
      *v86 = v34;
LABEL_100:
      ++LODWORD(Src[0]);
      goto LABEL_109;
    }
LABEL_94:
    v5 = -1073741789;
    LODWORD(v779) = -1073741789;
    goto LABEL_7;
  }
  LODWORD(v779) = RtlUIntAdd((unsigned int)v34, (unsigned int)v34, &v785);
  v5 = v779;
  if ( (int)v779 < 0 )
    goto LABEL_7;
  LODWORD(v779) = RtlUIntAdd(HIDWORD(Src[0]), (unsigned int)v785, (char *)Src + 4);
  v5 = v779;
  if ( (int)v779 >= 0 )
    goto LABEL_100;
LABEL_108:
  if ( v5 < 0 )
    goto LABEL_7;
LABEL_109:
  LODWORD(v779) = RtlUIntAdd((unsigned int)v34, (unsigned int)v34, &v785);
  v5 = v779;
  if ( (int)v779 < 0 )
    goto LABEL_7;
  LODWORD(dwBytes) = v785;
  LODWORD(v779) = RtlUIntAdd(v87, 8LL, &v785);
  v5 = v779;
  if ( (int)v779 < 0 )
    goto LABEL_7;
  LODWORD(v779) = RtlUIntAdd(v88, (unsigned int)v785, &dwBytes);
  v5 = v779;
  if ( (int)v779 < 0 )
    goto LABEL_121;
  LODWORD(v779) = RtlUIntAdd((unsigned int)v34, (unsigned int)v34, &v785);
  v5 = v779;
  if ( (int)v779 < 0 )
    goto LABEL_7;
  LODWORD(v779) = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v785, &dwBytes);
  v5 = v779;
  if ( (int)v779 < 0 )
    goto LABEL_121;
  LODWORD(v779) = RtlUIntAdd((unsigned int)v34, (unsigned int)v34, &v785);
  v5 = v779;
  if ( (int)v779 < 0 )
    goto LABEL_7;
  LODWORD(v779) = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v785, &dwBytes);
  v5 = v779;
  if ( (int)v779 < 0 )
    goto LABEL_121;
  LODWORD(v779) = RtlUIntAdd((unsigned int)v34, (unsigned int)v34, &v785);
  v5 = v779;
  if ( (int)v779 < 0 )
    goto LABEL_7;
  LODWORD(v779) = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v785, &dwBytes);
  v5 = v779;
  if ( (int)v779 < 0 )
    goto LABEL_121;
  LODWORD(v779) = RtlUIntAdd((unsigned int)v34, (unsigned int)v34, &v785);
  v5 = v779;
  if ( (int)v779 < 0 )
    goto LABEL_7;
  LODWORD(v779) = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v785, &dwBytes);
  v5 = v779;
  if ( (int)v779 < 0 )
  {
LABEL_121:
    if ( v5 < 0 )
      goto LABEL_7;
    LODWORD(v781) = v818;
  }
  else
  {
    LODWORD(v781) = dwBytes;
  }
  v89 = 0LL;
  v791 = 0LL;
  v783 = 0LL;
  v90 = 0LL;
  LODWORD(v788) = 0;
  v784 = 0LL;
  v790 = 0LL;
  v792 = 0LL;
  v787 = (void *)__rdtsc();
  v803 = 8;
  v92 = RtlUIntAdd(8LL, HIDWORD(Src[0]), &v803);
  if ( v92 >= 0 )
  {
    v93 = (v803 + 7) & 0xFFFFFFF8;
    if ( v93 < v803 )
    {
      v5 = -805306219;
      goto LABEL_6;
    }
    v803 = (v803 + 7) & 0xFFFFFFF8;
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
      *(_QWORD *)((char *)v96 + v803 - 8) = v787;
      memcpy_0((void *)pcchLength, Src[1], HIDWORD(Src[0]));
      v91 = v803;
      v89 = (unsigned __int8 *)v96;
      v791 = (SIZE_T)v96;
    }
  }
  v5 = v92 | 0x10000000;
  LODWORD(v779) = v5;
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
    v787 = DirectUI::HAlloc((DirectUI *)Size);
    if ( v787 )
    {
      v101 = 0;
      v102 = 0LL;
      LOBYTE(v786) = 0;
      if ( v100 )
      {
        do
          v101 ^= v89[v102++];
        while ( v102 < v100 );
        LOBYTE(v786) = v101;
      }
      v103 = (size_t)v787;
      pcchLength = (size_t)v787;
      v835 = 0xC81ECB17B1B54A58uLL;
      v104 = -1;
      LODWORD(dwBytes) = 0;
      LODWORD(v779) = 0;
      v105 = v89;
      v106 = 0;
      v107 = v100 & 7;
      if ( (v100 & 7) != 0 )
      {
        v108 = 0;
        v109 = 0;
        LODWORD(v785) = 0;
        v110 = 56;
        do
        {
          v111 = *v105++;
          if ( v108 >= 4 )
            v109 |= v111 << v110;
          else
            v106 |= v111 << (v110 - 32);
          v110 -= 8;
          v108 = v785 + 1;
          LODWORD(dwBytes) = v109;
          LODWORD(v779) = v106;
          LODWORD(v785) = v108;
        }
        while ( (int)v108 < (int)v107 );
        v106 ^= 0xB17A307A;
        v112 = (_BYTE *)pcchLength;
        v113 = v109 ^ 0x42F6B18D;
        v114 = v113;
        v791 = (SIZE_T)v89;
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
        v120 = WORD2(v835);
        v121 = dwBytes;
        v122 = v779;
        LODWORD(v785) = WORD1(v835);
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
          v132 = HIDWORD(v835) ^ v130;
          v133 = (__ROR4__(v132, 7) + WORD1(v835) * v131) ^ v129;
          v134 = (v120 * __ROR4__(v133 - 1313519016, 9) - __ROR4__(v133, 10)) ^ v132;
          v135 = (__ROL4__(v134, 5) + HIWORD(v835) * __ROL4__(v134 ^ v120, 4)) ^ v133;
          v136 = (HIDWORD(v835) - (v135 ^ 0xB1B54A58)) ^ v134;
          v137 = (WORD1(v835) * (v136 - 19032) - (v136 >> 6)) ^ v135;
          v138 = (19032 * (v120 ^ __ROR4__(v137, 15))) ^ v136;
          v139 = (v120 * (HIWORD(v835) + __ROR4__(~v138, 3))) ^ v137;
          v140 = (v139 - 19032 - HIDWORD(v835)) ^ v138;
          v141 = (v785 * (v140 ^ HIWORD(v835))) ^ __ROR4__(v140, 10) ^ v139;
          v142 = __ROR4__(v141, 3) ^ (v120 * __ROL4__(v141 ^ 0x4A58, 6)) ^ v140;
          v143 = (19032 * (__ROR4__(v142, 15) - HIWORD(v835))) ^ v141;
          v144 = (v143 >> 15) ^ (19032 * __ROL4__(v143 - v120, 3)) ^ (v143 >> 1) ^ (19032 * (v143 ^ HIWORD(v835))) ^ v142;
          v145 = (WORD1(v835) * (v144 - v120) - (v144 >> 13)) ^ v143;
          v146 = __ROR4__(v145, 11) ^ (v120 * __ROR4__(-1313519016 - v145, 9)) ^ v144;
          v147 = (v146 + 1313519016 - HIWORD(v835)) ^ v145;
          v148 = (19032 * (v147 ^ WORD1(v835)) - __ROR4__(v147, 7)) ^ v146;
          v149 = (WORD1(v835) * __ROL4__(v148 ^ HIWORD(v835), 4) - __ROR4__(v148, 16)) ^ v147;
          v150 = (__ROR4__(v149, 4) + v120 * __ROR4__(-1313519016 - v149, 10)) ^ v148;
          v151 = __ROR4__(v150, 9) ^ (HIWORD(v835) * __ROR4__(v150 + 1313519016, 4)) ^ v149;
          v152 = (19032 * __ROL4__(HIDWORD(v835) ^ v151, 8) - __ROL4__(v151, 2)) ^ v150;
          v153 = (WORD1(v835) * __ROR4__(HIDWORD(v835) - v152, 11) - __ROR4__(v152, 12)) ^ v151;
          v154 = (v153 >> 8) ^ (v120 * (v153 ^ WORD1(v835))) ^ v152;
          v155 = v154 ^ HIDWORD(v835) ^ 0xB1B54A58 ^ v153;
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
        v101 = v786;
        v1 = 0;
        v89 = (unsigned __int8 *)v791;
        v90 = 0LL;
        v100 = (unsigned __int64)lpMem;
      }
      *(_QWORD *)((char *)v787 + v100) = v101;
      v164 = Size;
      v831 = 8LL;
      v832 = 160LL;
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
        memcpy_0(v170, v787, v164);
        v167[4] = 160;
        v171 = GetProcessHeap();
        v172 = HeapAlloc(v171, 8u, 0xA0uLL);
        if ( !v172 )
          goto LABEL_164;
        *((_QWORD *)v167 + 3) = v172;
        *v172 = xmmword_18054EC50[0];
        v172[1] = xmmword_18054EC50[1];
        v172[2] = xmmword_18054EC50[2];
        v172[3] = xmmword_18054EC50[3];
        v172[4] = xmmword_18054EC50[4];
        v172[5] = xmmword_18054EC50[5];
        v172[6] = xmmword_18054EC50[6];
        v172[7] = xmmword_18054EC50[7];
        v172[8] = xmmword_18054EC50[8];
        v172[9] = xmmword_18054EC50[9];
        v167[8] = 8;
        v173 = GetProcessHeap();
        v174 = HeapAlloc(v173, 8u, 8uLL);
        if ( v174 )
        {
          *((_QWORD *)v167 + 5) = v174;
          v168 = 0;
          *v174 = qword_18054ED90;
          v90 = (const void **)v167;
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
      HeapFree(v179, 0, v787);
      v5 = v168 | 0x10000000;
      LODWORD(v779) = v5;
      if ( v5 < 0 )
        goto LABEL_202;
      v180 = *(unsigned int *)v90;
      LODWORD(dwBytes) = 4;
      v182 = RtlUIntAdd(4LL, v180, &dwBytes);
      if ( v182 >= 0 )
      {
        v182 = RtlUIntAdd((unsigned int)dwBytes, v181, &dwBytes);
        if ( v182 >= 0 )
        {
          v182 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v90 + 4), &dwBytes);
          if ( v182 >= 0 )
          {
            v182 = RtlUIntAdd((unsigned int)dwBytes, v183, &dwBytes);
            if ( v182 >= 0 )
            {
              v182 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v90 + 8), &dwBytes);
              if ( v182 >= 0 )
              {
                LODWORD(v785) = dwBytes;
                v184 = dwBytes;
                v185 = GetProcessHeap();
                v186 = HeapAlloc(v185, 8u, v184);
                v187 = v186;
                if ( !v186 )
                  goto LABEL_248;
                Size = (SIZE_T)v186;
                *v186 = *(_DWORD *)v90;
                v182 = RtlULongLongAdd((unsigned __int64)v186, 4LL, (__int64 *)&Size);
                if ( v182 >= 0 )
                {
                  memcpy_0((void *)Size, v90[1], *(unsigned int *)v90);
                  v182 = RtlULongLongAdd(Size, *(unsigned int *)v90, (__int64 *)&Size);
                  if ( v182 >= 0 )
                  {
                    v188 = Size;
                    *(_DWORD *)Size = *((_DWORD *)v90 + 4);
                    v182 = RtlULongLongAdd(v188, 4LL, (__int64 *)&Size);
                    if ( v182 >= 0 )
                    {
                      memcpy_0((void *)Size, v90[3], *((unsigned int *)v90 + 4));
                      v182 = RtlULongLongAdd(Size, *((unsigned int *)v90 + 4), (__int64 *)&Size);
                      if ( v182 >= 0 )
                      {
                        v189 = Size;
                        *(_DWORD *)Size = *((_DWORD *)v90 + 8);
                        v182 = RtlULongLongAdd(v189, 4LL, (__int64 *)&Size);
                        if ( v182 >= 0 )
                        {
                          memcpy_0((void *)Size, v90[5], *((unsigned int *)v90 + 8));
                          v182 = RtlULongLongAdd(Size, *((unsigned int *)v90 + 8), (__int64 *)&Size);
                          if ( v182 >= 0 )
                          {
                            v783 = v187;
                            v190 = v785;
                            LODWORD(v788) = v785;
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
      v190 = v788;
LABEL_189:
      v5 = v182 | 0x10000000;
      LODWORD(v779) = v5;
      if ( v5 < 0 )
        goto LABEL_202;
      v809 = 8;
      v192 = RtlUIntAdd(8LL, (unsigned int)v781, &v809);
      v5 = v195 | v192;
      LODWORD(v779) = v195 | v192;
      if ( (v195 | v192) >= 0 )
      {
        v196 = (v809 + 7) & 0xFFFFFFF8;
        if ( v196 < v809 )
        {
          v5 = -1073741675;
LABEL_245:
          LODWORD(v779) = v5;
          goto LABEL_202;
        }
        v812 = (v809 + 7) & 0xFFFFFFF8;
        LODWORD(v779) = RtlUIntAdd(v196, v193, &v812);
        v5 = v779;
        if ( (int)v779 < 0 )
          goto LABEL_202;
        if ( !Src[1] || LODWORD(Src[0]) <= 1 )
        {
          v5 = -1073741811;
          goto LABEL_245;
        }
        pcchLength = (size_t)Src[1];
        LODWORD(v779) = RtlULongLongAdd((unsigned __int64)Src[1], 4LL, (__int64 *)&pcchLength);
        v5 = v779;
        if ( (int)v779 >= 0 )
        {
          LODWORD(v779) = RtlULongLongAdd(pcchLength, v197, (__int64 *)&pcchLength);
          v5 = v779;
          if ( (int)v779 >= 0 )
          {
            LODWORD(v785) = *(_DWORD *)pcchLength;
            LODWORD(v779) = RtlULongLongAdd(pcchLength, 4LL, (__int64 *)&pcchLength);
            v5 = v779;
            if ( (int)v779 >= 0 )
            {
              if ( LODWORD(Src[0]) > 2 )
              {
                v221 = (unsigned int *)Src[1];
                pcchLength = (size_t)Src[1];
                v783 = v198;
                LODWORD(v788) = v190;
                while ( 1 )
                {
                  v222 = *v221;
                  LODWORD(v779) = RtlULongLongAdd((unsigned __int64)v221, 4LL, (__int64 *)&pcchLength);
                  v5 = v779;
                  if ( (int)v779 < 0 )
                    break;
                  LODWORD(v779) = RtlULongLongAdd(pcchLength, v222, (__int64 *)&pcchLength);
                  v5 = v779;
                  if ( (int)v779 < 0 )
                    break;
                  v221 = (unsigned int *)pcchLength;
                  if ( (unsigned int)(v223 + 1) >= 2 )
                  {
                    LODWORD(v779) = RtlULongLongAdd(pcchLength, 4LL, (__int64 *)&pcchLength);
                    v5 = v779;
                    if ( (int)v779 < 0 )
                      break;
                    LODWORD(dwBytes) = 4;
                    LODWORD(v779) = RtlUIntAdd(4LL, v224, &dwBytes);
                    v5 = v779;
                    if ( (int)v779 < 0 )
                      goto LABEL_241;
                    LODWORD(v779) = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes);
                    v5 = v779;
                    if ( (int)v779 < 0
                      || (LODWORD(v779) = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v785, &dwBytes),
                          v5 = v779,
                          (int)v779 < 0)
                      || (LODWORD(v779) = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v5 = v779, (int)v779 < 0)
                      || (LODWORD(v779) = RtlUIntAdd((unsigned int)dwBytes, v225, &dwBytes), v5 = v779, (int)v779 < 0) )
                    {
LABEL_241:
                      if ( v5 < 0 )
                        goto LABEL_246;
                      v226 = v820;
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
                LODWORD(v779) = -1073741811;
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
      v789 = v89;
      v227 = v194;
      v835 = (SIZE_T)v90;
      v794 = v194;
      v228 = v226;
      v229 = GetProcessHeap();
      v230 = HeapAlloc(v229, 8u, v228);
      v787 = v230;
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
        v784 = v230;
LABEL_259:
        v783 = v794;
        LODWORD(v779) = v5;
        goto LABEL_202;
      }
      v828 = v788;
      v829 = dwBytes;
      v827[0] = v227;
      v827[1] = v230;
      v830 = 0;
      if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
      {
        ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation");
        if ( ProcAddress )
        {
          v236 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v827);
          v233 = dwBytes;
          v5 = v236 | 0x10000000;
          LODWORD(v779) = v236 | 0x10000000;
          if ( v236 >= 0 )
          {
            v233 = v829;
            v237 = v231;
            v238 = v794;
            v239 = (SIZE_T)v89;
            LODWORD(dwBytes) = v829;
            v240 = v90;
LABEL_269:
            LODWORD(v779) = 0;
            Size = (SIZE_T)v237;
            if ( v233 < 4 )
            {
              v90 = v240;
LABEL_271:
              v5 = -805306306;
              v783 = v238;
              LODWORD(v779) = -805306306;
              v89 = (unsigned __int8 *)v239;
              v784 = v237;
              goto LABEL_202;
            }
            LODWORD(v781) = *v237;
            v241 = RtlULongLongAdd((unsigned __int64)v237, 4LL, (__int64 *)&Size);
            v90 = (const void **)v835;
            v242 = v241;
            v837 = (LPVOID)v835;
            v244 = v243;
            v784 = v245;
            v89 = (unsigned __int8 *)v246;
            v783 = v243;
            v791 = v246;
            if ( v241 < 0 )
              goto LABEL_311;
            v247 = RtlUIntAdd(0LL, 4LL, &v779);
            v784 = v237;
            v837 = v90;
            v242 = v247;
            v783 = v238;
            v791 = v248;
            if ( v247 < 0 )
              goto LABEL_311;
            if ( (int)dwBytes - (int)v779 < (unsigned int)v781 )
            {
LABEL_275:
              v5 = -805306306;
              v784 = v237;
              LODWORD(v779) = -805306306;
              v783 = v238;
              goto LABEL_202;
            }
            lpMem = (LPVOID)Size;
            v805 = (unsigned int)v781;
            v249 = RtlULongLongAdd(Size, (unsigned int)v781, (__int64 *)&Size);
            v784 = v250;
            v242 = v249;
            v783 = v251;
            v837 = v90;
            v791 = v252;
            if ( v249 < 0 )
              goto LABEL_311;
            v253 = RtlUIntAdd((unsigned int)v779, (unsigned int)v781, &v779);
            v784 = v237;
            v837 = v90;
            v242 = v253;
            v783 = v238;
            v791 = v254;
            if ( v253 < 0 )
              goto LABEL_311;
            if ( (unsigned int)(dwBytes - v779) < 4 )
              goto LABEL_275;
            LODWORD(v788) = *(_DWORD *)Size;
            v255 = RtlULongLongAdd(Size, 4LL, (__int64 *)&Size);
            v784 = v256;
            v242 = v255;
            v783 = v257;
            v837 = v90;
            v791 = v258;
            if ( v255 < 0 )
              goto LABEL_311;
            v259 = RtlUIntAdd((unsigned int)v779, 4LL, &v779);
            v784 = v237;
            v837 = v90;
            v242 = v259;
            v783 = v238;
            v791 = v260;
            if ( v259 < 0 )
              goto LABEL_311;
            if ( (int)dwBytes - (int)v779 < (unsigned int)v788 )
              goto LABEL_275;
            v796 = Size;
            v261 = RtlULongLongAdd(Size, (unsigned int)v788, (__int64 *)&Size);
            v784 = v262;
            v242 = v261;
            v783 = v263;
            v837 = v90;
            v791 = v264;
            if ( v261 < 0 )
              goto LABEL_311;
            v265 = RtlUIntAdd((unsigned int)v779, (unsigned int)v788, &v779);
            v784 = v237;
            v837 = v90;
            v242 = v265;
            v783 = v238;
            v791 = v266;
            if ( v265 < 0 )
              goto LABEL_311;
            if ( (unsigned int)(dwBytes - v779) < 4 )
              goto LABEL_275;
            LODWORD(v785) = *(_DWORD *)Size;
            v267 = RtlULongLongAdd(Size, 4LL, (__int64 *)&Size);
            v784 = v268;
            v242 = v267;
            v783 = v269;
            v837 = v90;
            v791 = v270;
            if ( v267 < 0 )
              goto LABEL_311;
            v271 = RtlUIntAdd((unsigned int)v779, 4LL, &v779);
            v784 = v237;
            v837 = v90;
            v242 = v271;
            v783 = v238;
            v791 = v272;
            if ( v271 < 0 )
              goto LABEL_311;
            if ( (int)dwBytes - (int)v779 < (unsigned int)v785 )
              goto LABEL_275;
            v273 = RtlUIntAdd((unsigned int)v779, (unsigned int)v785, &v779);
            v784 = v237;
            v274 = v90;
            v837 = v90;
            v242 = v273;
            v783 = v238;
            v791 = v239;
            if ( v273 < 0 )
            {
LABEL_311:
              v294 = 0LL;
              goto LABEL_312;
            }
            if ( (_DWORD)dwBytes != (_DWORD)v779 )
              goto LABEL_275;
            v275 = (unsigned int)v788;
            v276 = v781;
            v277 = (unsigned int)v785;
            if ( (unsigned int)(v785 + v788 + v781) + 12LL != (unsigned int)dwBytes )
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
              v90 = (const void **)v835;
              v89 = (unsigned __int8 *)v789;
              v784 = v787;
              v783 = v794;
              LODWORD(v779) = -805306345;
              goto LABEL_202;
            }
            if ( lpMem )
            {
              *(_DWORD *)v279 = v276;
              v281 = GetProcessHeap();
              v282 = v805;
              v283 = HeapAlloc(v281, 8u, v805);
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
            v284 = (const void *)v796;
            if ( !v796 )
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
              v90 = (const void **)v835;
              v242 = 0;
              v89 = (unsigned __int8 *)v789;
              v790 = v280;
              v784 = v787;
              v244 = v794;
              v783 = v794;
              v837 = (LPVOID)v835;
              v791 = (SIZE_T)v789;
              v294 = (unsigned int *)v790;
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
            v90 = (const void **)v835;
            v89 = (unsigned __int8 *)v789;
            v784 = v787;
            v244 = v794;
            v783 = v794;
            v837 = (LPVOID)v835;
            v791 = (SIZE_T)v789;
            v289 = pcchLength;
            v790 = 0LL;
            v796 = *(_QWORD *)(pcchLength + 8);
            if ( v796 )
            {
              v290 = GetProcessHeap();
              HeapFree(v290, 0, (LPVOID)v796);
              v289 = pcchLength;
              *(_QWORD *)(pcchLength + 8) = 0LL;
            }
            v796 = *(_QWORD *)(v289 + 24);
            if ( v796 )
            {
              v291 = GetProcessHeap();
              HeapFree(v291, 0, (LPVOID)v796);
              v289 = pcchLength;
              *(_QWORD *)(pcchLength + 24) = 0LL;
            }
            v796 = *(_QWORD *)(v289 + 40);
            if ( v796 )
            {
              v292 = GetProcessHeap();
              HeapFree(v292, 0, (LPVOID)v796);
              *(_QWORD *)(pcchLength + 40) = 0LL;
            }
            v293 = GetProcessHeap();
            HeapFree(v293, 0, (LPVOID)pcchLength);
            v805 = (SIZE_T)v784;
            pcchLength = (size_t)v244;
            LODWORD(v785) = -1073741801;
            v790 = 0LL;
            v294 = 0LL;
            v783 = v244;
            v837 = v90;
            v791 = (SIZE_T)v89;
LABEL_312:
            v5 = v242 | 0x10000000;
            LODWORD(v779) = v5;
            if ( v5 < 0 )
              goto LABEL_202;
            if ( !v294 || (v794 = (LPVOID)*((_QWORD *)v294 + 1)) == 0LL || !*v294 )
            {
              v5 = -805306355;
              goto LABEL_245;
            }
            v835 = *v294 - 8LL;
            v295 = v835;
            lpMem = DirectUI::HAlloc((DirectUI *)v835);
            v296 = (DirectUI *)lpMem;
            if ( !lpMem )
              goto LABEL_343;
            v297 = (size_t)v794;
            v298 = v295;
            Size = 0x7F1137FAB69605ELL;
            v299 = 0;
            LOBYTE(v786) = 0;
            v300 = (SIZE_T)lpMem;
            pcchLength = (size_t)v794;
            v301 = 0;
            v787 = lpMem;
            v302 = v298 & 7;
            if ( v302 )
            {
              LODWORD(v779) = 0;
              v303 = 56;
              v304 = 0;
              v305 = (unsigned __int8 *)pcchLength;
              do
              {
                v306 = *v305++;
                if ( v304 >= 4 )
                {
                  v307 = (v306 << v303) | v779;
                  LODWORD(v779) = v307;
                }
                else
                {
                  v307 = v779;
                  v301 |= v306 << (v303 - 32);
                }
                ++v304;
                v303 -= 8;
              }
              while ( (int)v304 < v302 );
              v296 = (DirectUI *)lpMem;
              LODWORD(v788) = v301;
              v308 = v301 ^ 0x92F65A5;
              pcchLength = (size_t)v305;
              v309 = v307 ^ 0x699A899C;
              v310 = v307 ^ 0x699A899C;
              v311 = v308;
              v783 = v244;
              v837 = v90;
              v299 = 0;
              v791 = (SIZE_T)v89;
              v312 = lpMem;
              for ( i = 0; (int)i < v302; ++i )
              {
                v796 = (SIZE_T)(v312 + 1);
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
                v312 = (_BYTE *)v796;
              }
              v300 = v796;
              v244 = v783;
              v787 = (void *)v796;
              if ( (unsigned int)v302 > 4 )
              {
                v301 = v309 >> (8 * (8 - v302)) << (8 * (8 - v302));
                v300 = v796;
LABEL_334:
                v297 = pcchLength;
                goto LABEL_335;
              }
              v301 = 0;
              if ( (unsigned int)v302 >= 4 )
                goto LABEL_334;
              v297 = pcchLength;
              v308 = v308 >> (8 * (4 - v302)) << (8 * (4 - v302));
              v300 = (SIZE_T)v787;
            }
            else
            {
              LODWORD(v788) = 0;
              LODWORD(v779) = -1;
              v308 = 0;
            }
LABEL_335:
            v796 = v835 >> 3;
            if ( v835 >> 3 )
            {
              v315 = (_BYTE *)(v300 + 7);
              v316 = v788;
              v317 = (unsigned __int8 *)(v297 + 2);
              v318 = v796;
              v319 = HIDWORD(Size);
              v320 = HIDWORD(Size) ^ 0xAB69605E;
              LODWORD(v781) = WORD2(Size);
              LODWORD(v789) = WORD1(Size);
              LODWORD(dwBytes) = 24670;
              v321 = v779;
              do
              {
                v322 = *(v317 - 1) | (*(v317 - 2) << 8);
                v323 = v317[2] << 8;
                v324 = *v317;
                v317 += 8;
                v325 = *(v317 - 7) | ((v324 | (v322 << 8)) << 8);
                v326 = v325 ^ v308;
                v327 = *(v317 - 3) | ((*(v317 - 4) | ((*(v317 - 5) | v323) << 8)) << 8);
                v328 = v320 ^ v326 ^ v327 ^ v301;
                v329 = (__ROL4__(v328, 10) + v781 * __ROL4__(v328 + 1419157410, 5)) ^ v326;
                v330 = (WORD1(Size) * __ROR4__(v319 + v329, 9) - __ROL4__(v329, 2)) ^ v328;
                v331 = (dwBytes * (v330 - v781) - (v330 >> 13)) ^ v329;
                v332 = (HIWORD(Size) * __ROL4__(WORD1(Size) ^ v331, 6) - __ROL4__(v331, 2)) ^ v330;
                v333 = (v319 - (v332 ^ 0xAB69605E)) ^ v331;
                v334 = ((_DWORD)v789 * (v781 ^ v333)) ^ __ROR4__(v333, 6) ^ v332;
                v335 = (__ROL4__(v334, 2) + dwBytes * __ROR4__(v319 + v334, 15)) ^ v333;
                v336 = (HIWORD(Size) * __ROR4__(v335 + 1419157410, 14) - __ROL4__(v335, 8)) ^ v334;
                v337 = __ROR4__(v336, 10) ^ (v781 * __ROR4__(v336 ^ 0xAB69605E, 12)) ^ v335;
                v338 = (v337 >> 10) ^ (WORD1(Size) * (HIWORD(Size) ^ v337)) ^ v336;
                v339 = (HIWORD(Size) * (dwBytes + __ROR4__(~v338, 5))) ^ v337;
                v340 = (v339 - HIWORD(Size)) ^ 0xAB69605E ^ v338;
                v341 = ((v340 >> 2) + v781 * __ROL4__(HIWORD(Size) ^ v340, 2)) ^ v339;
                v342 = (__ROL4__(v341, 7) + WORD1(Size) * __ROR4__(v341 - v319, 6)) ^ v340;
                v343 = (dwBytes * (v781 ^ v342) + __ROR4__(v342, 9)) ^ v341;
                v344 = (__ROL4__(v343, 7) + HIWORD(Size) * __ROL4__(WORD1(Size) ^ v343, 5)) ^ v342;
                v345 = v320 ^ v344 ^ v343;
                v346 = (v781 * (__ROR4__(v345, 3) - WORD1(Size))) ^ v344;
                v347 = (dwBytes * __ROR4__(v346 - v319, 1) - __ROR4__(v346, 6)) ^ v345;
                v348 = (__ROL4__(v347, 14) + HIWORD(Size) * __ROL4__(v347 - 1419157410, 3)) ^ v346;
                v349 = (v781 * __ROL4__(v348 - 1419157410, 15) - __ROR4__(v348, 14)) ^ v347;
                v350 = (v349 >> 3) ^ (WORD1(Size) * (dwBytes ^ v349)) ^ v348;
                v351 = v350 ^ v319;
                v352 = v350;
                v353 = v321 ^ v350;
                v321 = v327;
                v354 = v316 ^ __ROL4__(v352, 2) ^ (dwBytes * __ROL4__(v351, 4));
                v316 = v325;
                v355 = v354 ^ v349;
                *(v315 - 4) = v355;
                *v315 = v353;
                v315 += 8;
                v356 = __ROR4__(v355, 8);
                *(v315 - 13) = v356;
                v357 = __ROR4__(v353, 8);
                *(v315 - 9) = v357;
                v358 = __ROR4__(v356, 8);
                *(v315 - 14) = v358;
                v359 = __ROR4__(v357, 8);
                *(v315 - 10) = v359;
                v360 = __ROR4__(v358, 8);
                v361 = __ROR4__(v359, 8);
                *(v315 - 15) = v360;
                *(v315 - 11) = v361;
                v301 = __ROR4__(v361, 8);
                v308 = __ROR4__(v360, 8);
                --v318;
              }
              while ( v318 );
              v299 = v786;
              v90 = (const void **)v837;
              v1 = 0;
              v89 = (unsigned __int8 *)v791;
              v244 = v783;
              v296 = (DirectUI *)lpMem;
            }
            for ( j = 0LL; j < v835; ++j )
              v299 ^= *((_BYTE *)v296 + j);
            v363 = v784;
            v364 = v790;
            v796 = (SIZE_T)v244;
            v783 = v244;
            if ( v299 != *(_QWORD *)((char *)v794 + v835) )
            {
              DirectUI::HFree(v296, v794);
LABEL_343:
              v5 = -805306367;
              v792 = 0LL;
              LODWORD(v779) = -805306367;
              goto LABEL_202;
            }
            LODWORD(v781) = 0;
            lpMem = v296;
            if ( (unsigned int)v835 < 4 )
            {
              v783 = v244;
LABEL_384:
              v784 = v363;
              v790 = v364;
              v792 = v296;
LABEL_385:
              v367 = -1073741762;
              goto LABEL_386;
            }
            LODWORD(v785) = *(_DWORD *)v296;
            v365 = RtlULongLongAdd((unsigned __int64)v296, 4LL, (__int64 *)&lpMem);
            v366 = (void *)v796;
            v367 = v365;
            v783 = (LPVOID)v796;
            v792 = v368;
            v790 = v369;
            v784 = v370;
            if ( v365 < 0 )
              goto LABEL_386;
            v371 = RtlUIntAdd(0LL, 4LL, &v781);
            v792 = v296;
            v367 = v371;
            v790 = v364;
            v784 = v363;
            v783 = v366;
            if ( v371 < 0 )
              goto LABEL_386;
            if ( (unsigned int)(v835 - v781) >= 4 )
            {
              LODWORD(v788) = *(_DWORD *)lpMem;
              v372 = RtlULongLongAdd((unsigned __int64)lpMem, 4LL, (__int64 *)&lpMem);
              v792 = v373;
              v367 = v372;
              v790 = v374;
              v784 = v375;
              v783 = v366;
              if ( v372 < 0 )
                goto LABEL_386;
              v376 = RtlUIntAdd((unsigned int)v781, 4LL, &v781);
              v792 = v296;
              v367 = v376;
              v790 = v364;
              v784 = v363;
              v783 = v366;
              if ( v376 < 0 )
                goto LABEL_386;
              if ( (int)v835 - (int)v781 >= (unsigned int)v788 )
              {
                v377 = RtlUIntAdd((unsigned int)v781, (unsigned int)v788, &v781);
                v792 = v296;
                v367 = v377;
                v790 = v364;
                v784 = v363;
                v783 = v366;
                if ( v377 < 0 )
                  goto LABEL_386;
                v791 = (unsigned int)v788;
                if ( (char *)v296 + (unsigned int)v835 >= (char *)lpMem + (unsigned int)v788
                  && (unsigned int)v835 + v296 - (DirectUI *)lpMem - (unsigned __int64)(unsigned int)v788 < 8 )
                {
                  v835 = 0LL;
                  v367 = 0;
                  LODWORD(v781) = 0;
                  v792 = v296;
                  v790 = v364;
                  v784 = v363;
                  v783 = v366;
                  if ( !lpMem )
                    goto LABEL_372;
                  v837 = lpMem;
                  v367 = RtlULongLongAdd((unsigned __int64)lpMem, v791, (__int64 *)&Size);
                  v792 = v379;
                  v790 = v378;
                  v784 = v380;
                  v783 = v366;
                  if ( v367 >= 0 )
                  {
                    v792 = v379;
                    v790 = v378;
                    v784 = v380;
                    v783 = v366;
                    if ( (unsigned __int64)v837 < Size )
                    {
                      v792 = v379;
                      v790 = v378;
                      v784 = v380;
                      v381 = v837;
                      v783 = v366;
                      while ( 1 )
                      {
                        v805 = (SIZE_T)v792;
                        v367 = RtlULongLongAdd((unsigned __int64)v381, 4LL, (__int64 *)&v796);
                        if ( v367 < 0 )
                          break;
                        if ( v796 > Size )
                          goto LABEL_369;
                        v367 = RtlUIntAdd(4LL, *v382, &v789);
                        if ( v367 < 0 )
                          goto LABEL_386;
                        v367 = RtlULongLongAdd(v383, (unsigned int)v789, (__int64 *)&v837);
                        v792 = (LPVOID)v805;
                        v790 = v385;
                        v784 = v384;
                        v783 = v366;
                        if ( v367 < 0 )
                          break;
                        v381 = v837;
                        v386 = Size;
                        v792 = (LPVOID)v805;
                        v790 = v385;
                        v784 = v384;
                        v783 = v366;
                        if ( (unsigned __int64)v837 > Size )
                          goto LABEL_369;
                        LODWORD(v781) = v781 + 1;
                        if ( (unsigned __int64)v837 >= Size )
                        {
                          v792 = (LPVOID)v805;
                          v790 = v385;
                          v784 = v384;
                          v783 = v366;
                          goto LABEL_371;
                        }
                      }
LABEL_380:
                      if ( v367 < 0 || (_DWORD)v785 == LODWORD(v808[0]) )
                        goto LABEL_386;
                      goto LABEL_385;
                    }
                    v381 = v837;
                    v386 = Size;
LABEL_371:
                    if ( v381 == (LPVOID)v386 )
                    {
LABEL_372:
                      if ( (_DWORD)v788 )
                      {
                        v387 = GetProcessHeap();
                        v388 = v791;
                        v835 = (SIZE_T)HeapAlloc(v387, 8u, v791);
                        v389 = (void *)v835;
                        if ( !v835 )
                        {
                          v367 = -1073741801;
                          goto LABEL_386;
                        }
                        v367 = 0;
                      }
                      else
                      {
                        v388 = v791;
                        v389 = 0LL;
                      }
                      if ( lpMem )
                        memcpy_0(v389, lpMem, v388);
                      v808[1] = (LPVOID)v835;
                      LODWORD(v808[0]) = v781;
                      goto LABEL_380;
                    }
LABEL_369:
                    v367 = -1073741811;
                  }
LABEL_386:
                  v5 = v367 | 0x10000000;
                  goto LABEL_245;
                }
              }
            }
            v783 = v366;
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
          LODWORD(v779) = v5;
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
        LODWORD(v779) = v5;
      }
      v784 = v231;
      if ( v5 == -805306333 )
      {
        v5 = -2147024774;
        goto LABEL_259;
      }
      v238 = v794;
      v237 = v231;
      v783 = v794;
      v240 = v90;
      v239 = (SIZE_T)v89;
      if ( v5 < 0 )
        goto LABEL_202;
      goto LABEL_269;
    }
  }
  v5 = -805306367;
  LODWORD(v779) = -805306367;
LABEL_203:
  v199 = GetProcessHeap();
  HeapFree(v199, 0, v89);
LABEL_204:
  if ( v90 )
  {
    v200 = (void *)v90[1];
    if ( v200 )
    {
      v201 = GetProcessHeap();
      HeapFree(v201, 0, v200);
      v90[1] = 0LL;
    }
    v202 = (void *)v90[3];
    if ( v202 )
    {
      v203 = GetProcessHeap();
      HeapFree(v203, 0, v202);
      v90[3] = 0LL;
    }
    v204 = (void *)v90[5];
    if ( v204 )
    {
      v205 = GetProcessHeap();
      HeapFree(v205, 0, v204);
      v90[5] = 0LL;
    }
    v206 = GetProcessHeap();
    HeapFree(v206, 0, v90);
  }
  v207 = v783;
  if ( v783 )
  {
    v208 = GetProcessHeap();
    HeapFree(v208, 0, v207);
  }
  v209 = v784;
  if ( v784 )
  {
    v210 = GetProcessHeap();
    HeapFree(v210, 0, v209);
  }
  v211 = v790;
  if ( v790 )
  {
    v212 = (void *)*((_QWORD *)v790 + 1);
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
  v219 = v792;
  if ( v792 )
  {
    v220 = GetProcessHeap();
    HeapFree(v220, 0, v219);
  }
  if ( v5 < 0 )
    goto LABEL_445;
  if ( LODWORD(v808[0]) )
  {
    if ( !v808[1] )
      goto LABEL_389;
    v390 = v808[1];
    pcchLength = (size_t)v808[1];
    LODWORD(v779) = RtlULongLongAdd((unsigned __int64)v808[1], 4LL, (__int64 *)&pcchLength);
    v5 = v779;
    if ( (int)v779 < 0 )
      goto LABEL_445;
    v392 = (int *)pcchLength;
    if ( !*v390 )
      v392 = 0LL;
    if ( *v390 == (_DWORD)v391 )
    {
      v5 = *v392;
      LODWORD(v779) = v5;
      if ( v5 == -805306333 )
      {
        v393 = -2147024774;
      }
      else
      {
        v393 = v5;
        if ( v5 != -2147024774 && v5 < 0 )
          goto LABEL_445;
      }
      if ( LODWORD(v808[0]) != 6 )
        goto LABEL_228;
      if ( !v808[1] )
      {
LABEL_389:
        v5 = -1073741811;
        goto LABEL_229;
      }
      pcchLength = (size_t)v808[1];
      LODWORD(v779) = RtlULongLongAdd((unsigned __int64)v808[1], v391, (__int64 *)&pcchLength);
      v5 = v779;
      if ( (int)v779 < 0 )
        goto LABEL_445;
      LODWORD(v779) = RtlULongLongAdd(pcchLength, v394, (__int64 *)&pcchLength);
      v5 = v779;
      if ( (int)v779 < 0 )
        goto LABEL_445;
      LODWORD(v779) = RtlULongLongAdd(pcchLength, v395, (__int64 *)&pcchLength);
      v5 = v779;
      if ( (int)v779 < 0 )
        goto LABEL_445;
      v398 = (SIZE_T *)pcchLength;
      if ( !v396 )
        v398 = 0LL;
      if ( v396 == 8 )
      {
        v796 = *v398;
        if ( v808[1] )
        {
          v399 = v808[1];
          v787 = v808[1];
          while ( 1 )
          {
            LODWORD(v779) = RtlULongLongAdd((unsigned __int64)v399, v397, (__int64 *)&v787);
            v5 = v779;
            if ( (int)v779 < 0 )
              goto LABEL_445;
            LODWORD(v779) = RtlULongLongAdd((unsigned __int64)v787, v400, (__int64 *)&v787);
            v5 = v779;
            if ( (int)v779 < 0 )
              goto LABEL_445;
            v399 = v787;
            if ( (unsigned int)(v401 + 1) >= 2 )
            {
              LODWORD(v779) = RtlULongLongAdd((unsigned __int64)v787, v397, (__int64 *)&v787);
              v5 = v779;
              if ( (int)v779 < 0 )
                goto LABEL_445;
              v404 = v787;
              if ( !v402 )
                v404 = 0LL;
              if ( v402 != (_DWORD)v403 )
                goto LABEL_394;
              LODWORD(v789) = *v404;
              if ( !v808[1] )
                goto LABEL_389;
              v405 = v808[1];
              v787 = v808[1];
              while ( 1 )
              {
                LODWORD(v779) = RtlULongLongAdd((unsigned __int64)v405, v403, (__int64 *)&v787);
                v5 = v779;
                if ( (int)v779 < 0 )
                  goto LABEL_445;
                LODWORD(v779) = RtlULongLongAdd((unsigned __int64)v787, v406, (__int64 *)&v787);
                v5 = v779;
                if ( (int)v779 < 0 )
                  goto LABEL_445;
                v405 = v787;
                if ( (unsigned int)(v407 + 1) >= 3 )
                {
                  LODWORD(v779) = RtlULongLongAdd((unsigned __int64)v787, v403, (__int64 *)&v787);
                  v5 = v779;
                  if ( (int)v779 >= 0 )
                  {
                    v408 = (unsigned int *)v808[1];
                    v787 = v808[1];
                    while ( 1 )
                    {
                      v409 = *v408;
                      LODWORD(v779) = RtlULongLongAdd((unsigned __int64)v408, 4LL, (__int64 *)&v787);
                      v5 = v779;
                      if ( (int)v779 < 0 )
                        break;
                      LODWORD(v779) = RtlULongLongAdd((unsigned __int64)v787, v409, (__int64 *)&v787);
                      v5 = v779;
                      if ( (int)v779 < 0 )
                        break;
                      v408 = (unsigned int *)v787;
                      if ( (unsigned int)(v410 + 1) >= 4 )
                      {
                        LODWORD(v779) = RtlULongLongAdd((unsigned __int64)v787, 4LL, (__int64 *)&v787);
                        v5 = v779;
                        if ( (int)v779 < 0 )
                          goto LABEL_445;
                        v412 = (unsigned int *)v787;
                        if ( !v411 )
                          v412 = 0LL;
                        if ( v411 == 4 )
                        {
                          v413 = (unsigned int *)v808[1];
                          v414 = *v412;
                          v787 = v808[1];
                          while ( 1 )
                          {
                            v415 = *v413;
                            LODWORD(v779) = RtlULongLongAdd((unsigned __int64)v413, 4LL, (__int64 *)&v787);
                            v5 = v779;
                            if ( (int)v779 < 0 )
                              goto LABEL_445;
                            LODWORD(v779) = RtlULongLongAdd((unsigned __int64)v787, v415, (__int64 *)&v787);
                            v5 = v779;
                            if ( (int)v779 < 0 )
                              goto LABEL_445;
                            v413 = (unsigned int *)v787;
                            if ( (unsigned int)(v416 + 1) >= 5 )
                            {
                              v417 = RtlULongLongAdd((unsigned __int64)v787, 4LL, (__int64 *)&v787);
                              LODWORD(v779) = v417;
                              v5 = v417;
                              if ( v417 < 0 )
                              {
                                LODWORD(v779) = v417;
                                goto LABEL_445;
                              }
                              v421 = (unsigned int *)v787;
                              if ( !v418 )
                                v421 = 0LL;
                              if ( v418 == 4 )
                              {
                                if ( v811 != (void *)v796 )
                                  goto LABEL_228;
                                v422 = *v421;
                                v814 = (int)v789;
                                v778 = v422;
                                if ( v414 > 4 || (unsigned int)v419 > 4 )
                                {
                                  v5 = -2147024774;
                                  v3 = v422;
                                  LODWORD(v779) = -2147024774;
                                }
                                else
                                {
                                  memcpy_0(v819, v420, v419);
                                  v3 = v778;
                                  if ( v393 )
                                  {
                                    v5 = v393;
                                    LODWORD(v779) = v393;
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
  LODWORD(v779) = v5;
LABEL_445:
  v3 = v778;
LABEL_446:
  Src[0] = 0LL;
  v423 = Src[1];
  if ( Src[1] )
  {
    v424 = GetProcessHeap();
    HeapFree(v424, 0, v423);
    Src[1] = 0LL;
  }
  v808[0] = 0LL;
  v425 = v808[1];
  if ( v808[1] )
  {
    v426 = GetProcessHeap();
    HeapFree(v426, 0, v425);
    v808[1] = 0LL;
  }
  v427 = v807;
  if ( v807 )
  {
    v428 = GetProcessHeap();
    HeapFree(v428, 0, v427);
  }
  v429 = v799;
  if ( v799 )
  {
    v430 = GetProcessHeap();
    HeapFree(v430, 0, v429);
  }
  if ( v5 < 0 )
  {
    v2 = v815;
    goto LABEL_777;
  }
  if ( v3 )
  {
    v801 = 0LL;
    *(_OWORD *)v816 = 0LL;
    v431 = 0LL;
    v432 = 0LL;
    v433 = GetProcessHeap();
    v434 = HeapAlloc(v433, 8u, 0xA0uLL);
    v435 = v434;
    if ( !v434 )
    {
LABEL_474:
      v800 = 0LL;
      v454 = v801;
      if ( v801 )
      {
        v455 = GetProcessHeap();
        HeapFree(v455, 0, v454);
        v801 = 0LL;
      }
      v816[0] = 0LL;
      v456 = v816[1];
      if ( v816[1] )
      {
        v457 = GetProcessHeap();
        HeapFree(v457, 0, v456);
        v816[1] = 0LL;
      }
      if ( v431 )
      {
        v458 = GetProcessHeap();
        HeapFree(v458, 0, v431);
      }
      if ( v432 )
      {
        v459 = GetProcessHeap();
        HeapFree(v459, 0, v432);
      }
      goto LABEL_482;
    }
    v790 = v434;
    *v434 = xmmword_18054ECF0[0];
    v434[1] = xmmword_18054ECF0[1];
    v434[2] = xmmword_18054ECF0[2];
    v434[3] = xmmword_18054ECF0[3];
    v434[4] = xmmword_18054ECF0[4];
    v434[5] = xmmword_18054ECF0[5];
    v434[6] = xmmword_18054ECF0[6];
    v434[7] = xmmword_18054ECF0[7];
    v434[8] = xmmword_18054ECF0[8];
    v434[9] = xmmword_18054ECF0[9];
    v436 = GetProcessHeap();
    v437 = HeapAlloc(v436, 8u, 8uLL);
    v438 = v437;
    if ( !v437 )
      goto LABEL_473;
    v432 = v437;
    *v437 = qword_18054EC48;
    v791 = (SIZE_T)v437;
    v796 = __rdtsc();
    LODWORD(v781) = 0;
    if ( (int)RtlUIntAdd(4LL, 4LL, &v789) < 0
      || (int)RtlUIntAdd(0LL, (unsigned int)v789, &v781) < 0
      || (int)RtlUIntAdd(v439, 160LL, &v789) < 0
      || (v440 = RtlUIntAdd((unsigned int)v781, (unsigned int)v789, &v781), (v442 | v440) < 0)
      || (int)RtlUIntAdd(v441, v441 + 4, &v789) < 0
      || (v443 = RtlUIntAdd((unsigned int)v781, (unsigned int)v789, &v781), (v445 | v443) < 0)
      || (int)RtlUIntAdd(v444, v444 + 4, &v789) < 0
      || (v446 = RtlUIntAdd((unsigned int)v781, (unsigned int)v789, &v781), (v447 | v446) < 0) )
    {
LABEL_473:
      v431 = v435;
      goto LABEL_474;
    }
    HIDWORD(v800) = v781;
    v448 = v781;
    v449 = GetProcessHeap();
    v450 = HeapAlloc(v449, 8u, v448);
    if ( !v450 )
      goto LABEL_472;
    v801 = v450;
    LODWORD(v800) = 0;
    if ( (int)RtlULongLongAdd((unsigned __int64)v450, 4LL, (__int64 *)&v806) < 0
      || v451 + 2 > (_DWORD *)((char *)v451 + HIDWORD(v800)) )
    {
      goto LABEL_472;
    }
    v452 = v806;
    *v451 = 4;
    *v452 = 4;
    v453 = v800 + 1;
    LODWORD(v800) = v800 + 1;
    if ( v801 )
    {
      v461 = (unsigned int *)v801;
      v798 = v801;
      if ( v453 )
      {
        while ( (int)RtlUIntAdd(4LL, *v461, &v789) >= 0
             && (int)RtlULongLongAdd(v462, (unsigned int)v789, (__int64 *)&v798) >= 0 )
        {
          v461 = (unsigned int *)v798;
          if ( v463 + 1 >= v464 )
            goto LABEL_487;
        }
        goto LABEL_472;
      }
LABEL_487:
      if ( (int)RtlULongLongAdd((unsigned __int64)v461, 4LL, (__int64 *)&v806) < 0
        || v465 + 41 > (_DWORD *)((char *)v801 + HIDWORD(v800)) )
      {
        goto LABEL_472;
      }
      v466 = v806;
      *v465 = 160;
      *v466 = *v435;
      v466[1] = v435[1];
      v466[2] = v435[2];
      v466[3] = v435[3];
      v466[4] = v435[4];
      v466[5] = v435[5];
      v466[6] = v435[6];
      v466[7] = v435[7];
      v466[8] = v435[8];
      v466[9] = v435[9];
    }
    else if ( (int)RtlUIntAdd(4LL, 160LL, &v789) < 0
           || (int)RtlUIntAdd(HIDWORD(v800), (unsigned int)v789, (char *)&v800 + 4) < 0 )
    {
      goto LABEL_472;
    }
    v467 = v800 + 1;
    LODWORD(v800) = v800 + 1;
    if ( v801 )
    {
      v468 = (unsigned int *)v801;
      v798 = v801;
      if ( v467 )
      {
        while ( (int)RtlUIntAdd(4LL, *v468, &v789) >= 0
             && (int)RtlULongLongAdd(v469, (unsigned int)v789, (__int64 *)&v798) >= 0 )
        {
          v468 = (unsigned int *)v798;
          if ( v471 + 1 >= v470 )
            goto LABEL_498;
        }
        goto LABEL_472;
      }
LABEL_498:
      if ( (int)RtlULongLongAdd((unsigned __int64)v468, 4LL, (__int64 *)&v806) < 0
        || v472 + 3 > (_DWORD *)((char *)v801 + HIDWORD(v800)) )
      {
        goto LABEL_472;
      }
      v473 = v806;
      *v472 = 8;
      *v473 = *v438;
    }
    else if ( (int)RtlUIntAdd(4LL, 8LL, &v789) < 0
           || (int)RtlUIntAdd(HIDWORD(v800), (unsigned int)v789, (char *)&v800 + 4) < 0 )
    {
      goto LABEL_472;
    }
    v474 = v800 + 1;
    LODWORD(v800) = v800 + 1;
    if ( v801 )
    {
      v475 = (unsigned int *)v801;
      v798 = v801;
      if ( v474 )
      {
        while ( (int)RtlUIntAdd(4LL, *v475, &v789) >= 0
             && (int)RtlULongLongAdd(v476, (unsigned int)v789, (__int64 *)&v798) >= 0 )
        {
          v475 = (unsigned int *)v798;
          if ( v478 + 1 >= v477 )
            goto LABEL_509;
        }
        goto LABEL_472;
      }
LABEL_509:
      if ( (int)RtlULongLongAdd((unsigned __int64)v475, 4LL, (__int64 *)&v806) < 0
        || v479 + 3 > (_DWORD *)((char *)v801 + HIDWORD(v800)) )
      {
        goto LABEL_472;
      }
      v480 = (SIZE_T *)v806;
      v481 = v796;
      *v479 = 8;
      *v480 = v481;
    }
    else if ( (int)RtlUIntAdd(4LL, 8LL, &v789) < 0
           || (int)RtlUIntAdd(HIDWORD(v800), (unsigned int)v789, (char *)&v800 + 4) < 0 )
    {
      goto LABEL_472;
    }
    LODWORD(v800) = v800 + 1;
    if ( (int)RtlUIntAdd(4LL, 4LL, &v789) >= 0 )
    {
      LODWORD(v785) = (_DWORD)v789;
      if ( (int)RtlUIntAdd(v482, 8LL, &v789) >= 0 && (int)RtlUIntAdd(v483, (unsigned int)v789, &v785) >= 0 )
      {
        v484 = 0LL;
        v778 = v785;
        v792 = 0LL;
        v485 = 0LL;
        v783 = 0LL;
        LODWORD(v788) = 0;
        v784 = 0LL;
        v794 = 0LL;
        v837 = 0LL;
        v796 = __rdtsc();
        v804 = 8;
        v486 = RtlUIntAdd(8LL, HIDWORD(v800), &v804);
        if ( v486 >= 0 )
        {
          v488 = (v804 + 7) & 0xFFFFFFF8;
          if ( v488 < v804 )
            goto LABEL_611;
          v804 = (v804 + 7) & 0xFFFFFFF8;
          v489 = v488;
          v490 = GetProcessHeap();
          v491 = (DirectUI *)HeapAlloc(v490, 8u, v489);
          v799 = v491;
          if ( !v491 )
            goto LABEL_611;
          v798 = v491;
          *(_DWORD *)v491 = v800;
          v486 = RtlULongLongAdd((unsigned __int64)v491, 4LL, (__int64 *)&v798);
          if ( v486 < 0
            || (v493 = v798,
                *(_DWORD *)v798 = HIDWORD(v800),
                v486 = RtlULongLongAdd((unsigned __int64)v493, v492, (__int64 *)&v798),
                v486 < 0) )
          {
            v495 = GetProcessHeap();
            HeapFree(v495, 0, v799);
            v487 = 0;
          }
          else
          {
            *(_QWORD *)(v804 + v494 - 8) = v796;
            memcpy_0(v798, v801, HIDWORD(v800));
            v484 = (unsigned __int8 *)v799;
            v487 = v804;
            v792 = v799;
          }
        }
        v496 = v486 | 0x10000000;
        if ( v496 < 0 )
          goto LABEL_583;
        if ( v484 )
        {
          v497 = v487;
          v799 = (DirectUI *)v487;
          if ( !v487 || (v805 = v487 + 8LL, (pcchLength = (size_t)DirectUI::HAlloc((DirectUI *)v805)) == 0) )
          {
            v496 = -805306367;
            goto LABEL_584;
          }
          v498 = 0;
          v499 = 0LL;
          LOBYTE(v786) = 0;
          if ( v497 )
          {
            do
              v498 ^= v484[v499++];
            while ( v499 < v497 );
            LOBYTE(v786) = v498;
          }
          v500 = pcchLength;
          v798 = (void *)pcchLength;
          v835 = 0xC81ECB17B1B54A58uLL;
          v501 = -1;
          LODWORD(v781) = 0;
          LODWORD(dwBytes) = 0;
          v502 = v484;
          v503 = 0;
          v504 = v497 & 7;
          if ( (v497 & 7) != 0 )
          {
            v505 = 0;
            v506 = 0;
            LODWORD(v785) = 0;
            v507 = 56;
            do
            {
              v508 = *v502++;
              if ( v505 >= 4 )
                v506 |= v508 << v507;
              else
                v503 |= v508 << (v507 - 32);
              v507 -= 8;
              v505 = v785 + 1;
              LODWORD(v781) = v506;
              LODWORD(dwBytes) = v503;
              LODWORD(v785) = v505;
            }
            while ( (int)v505 < v504 );
            v509 = v798;
            v503 ^= 0xB17A307A;
            v510 = v506 ^ 0x42F6B18D;
            v792 = v484;
            v511 = v510;
            v512 = v503;
            do
            {
              v796 = (SIZE_T)(v509 + 1);
              if ( (unsigned int)v485 >= 4 )
              {
                v511 = __ROL4__(v511, 8);
                v513 = v511;
              }
              else
              {
                v512 = __ROL4__(v512, 8);
                v513 = v512;
              }
              *v509 = v513;
              LODWORD(v485) = (_DWORD)v485 + 1;
              v509 = (_BYTE *)v796;
            }
            while ( (int)v485 < v504 );
            v500 = v796;
            v497 = (unsigned __int64)v799;
            v798 = (void *)v796;
            v485 = 0LL;
            if ( (unsigned int)v504 <= 4 )
            {
              v501 = 0;
              if ( (unsigned int)v504 >= 4 )
                goto LABEL_545;
              v503 = v503 >> (8 * (4 - v504)) << (8 * (4 - v504));
            }
            else
            {
              v501 = v510 >> (8 * (8 - v504)) << (8 * (8 - v504));
            }
            v500 = (size_t)v798;
          }
LABEL_545:
          if ( v497 >> 3 )
          {
            v514 = v502 + 2;
            v515 = WORD2(v835);
            v516 = v497 >> 3;
            v517 = v781;
            v518 = dwBytes;
            LODWORD(v785) = WORD1(v835);
            LODWORD(v789) = HIWORD(v835);
            v519 = (_BYTE *)(v500 + 7);
            do
            {
              v520 = *(v514 - 1) | (*(v514 - 2) << 8);
              v521 = v514[2] << 8;
              v522 = *v514;
              v514 += 8;
              v523 = *(v514 - 7) | ((v522 | (v520 << 8)) << 8);
              v524 = *(v514 - 3) | ((*(v514 - 4) | ((*(v514 - 5) | v521) << 8)) << 8);
              v525 = v524 ^ v501;
              v526 = v523 ^ HIDWORD(v835) ^ (v525 - 19032) ^ v503;
              v527 = (__ROR4__(v526, 7) + WORD1(v835) * __ROR4__(HIDWORD(v835) ^ v526, 15)) ^ v525;
              v528 = (v515 * __ROR4__(v527 - 1313519016, 9) - __ROR4__(v527, 10)) ^ v526;
              v529 = (__ROL4__(v528, 5) + HIWORD(v835) * __ROL4__(v515 ^ v528, 4)) ^ v527;
              v530 = (HIDWORD(v835) - (v529 ^ 0xB1B54A58)) ^ v528;
              v531 = (WORD1(v835) * (v530 - 19032) - (v530 >> 6)) ^ v529;
              v532 = (19032 * (v515 ^ __ROR4__(v531, 15))) ^ v530;
              v533 = (v515 * (HIWORD(v835) + __ROR4__(~v532, 3))) ^ v531;
              v534 = (v533 - 19032 - HIDWORD(v835)) ^ v532;
              v535 = (v785 * ((unsigned int)v789 ^ v534)) ^ __ROR4__(v534, 10) ^ v533;
              v536 = __ROR4__(v535, 3) ^ (v515 * __ROL4__(v535 ^ 0x4A58, 6)) ^ v534;
              v537 = (19032 * (__ROR4__(v536, 15) - HIWORD(v835))) ^ v535;
              v538 = (v537 >> 15) ^ (19032 * __ROL4__(v537 - v515, 3)) ^ (v537 >> 1) ^ (19032 * (HIWORD(v835) ^ v537)) ^ v536;
              v539 = (WORD1(v835) * (v538 - v515) - (v538 >> 13)) ^ v537;
              v540 = __ROR4__(v539, 11) ^ (v515 * __ROR4__(-1313519016 - v539, 9)) ^ v538;
              v541 = (v540 + 1313519016 - HIWORD(v835)) ^ v539;
              v542 = (19032 * (v785 ^ v541) - __ROR4__(v541, 7)) ^ v540;
              v543 = (WORD1(v835) * __ROL4__(HIWORD(v835) ^ v542, 4) - __ROR4__(v542, 16)) ^ v541;
              v544 = (__ROR4__(v543, 4) + v515 * __ROR4__(-1313519016 - v543, 10)) ^ v542;
              v545 = __ROR4__(v544, 9) ^ (HIWORD(v835) * __ROR4__(v544 + 1313519016, 4)) ^ v543;
              v546 = (19032 * __ROL4__(v545 ^ HIDWORD(v835), 8) - __ROL4__(v545, 2)) ^ v544;
              v547 = (WORD1(v835) * __ROR4__(HIDWORD(v835) - v546, 11) - __ROR4__(v546, 12)) ^ v545;
              v548 = (v547 >> 8) ^ (v515 * (WORD1(v835) ^ v547)) ^ v546;
              v549 = v548 ^ HIDWORD(v835) ^ v547 ^ 0xB1B54A58;
              v550 = v518 ^ v548;
              *(v519 - 4) = v550;
              v551 = v517 ^ v549;
              *v519 = v551;
              v518 = v523;
              v552 = __ROR4__(v550, 8);
              v517 = v524;
              *(v519 - 5) = v552;
              v519 += 8;
              v553 = __ROR4__(v551, 8);
              *(v519 - 9) = v553;
              v554 = __ROR4__(v552, 8);
              *(v519 - 14) = v554;
              v555 = __ROR4__(v553, 8);
              *(v519 - 10) = v555;
              v556 = __ROR4__(v554, 8);
              v557 = __ROR4__(v555, 8);
              *(v519 - 15) = v556;
              *(v519 - 11) = v557;
              v501 = __ROR4__(v557, 8);
              v503 = __ROR4__(v556, 8);
              --v516;
            }
            while ( v516 );
            v498 = v786;
            v1 = 0;
            v5 = v779;
            v485 = 0LL;
            v484 = (unsigned __int8 *)v792;
            v497 = (unsigned __int64)v799;
          }
          *(_QWORD *)(pcchLength + v497) = v498;
          v558 = v805;
          v834 = 8LL;
          v833 = 160LL;
          v559 = GetProcessHeap();
          v560 = HeapAlloc(v559, 8u, 0x30uLL);
          v561 = v560;
          if ( v560 )
          {
            *v560 = v558;
            v563 = GetProcessHeap();
            v564 = HeapAlloc(v563, 8u, v558);
            if ( !v564 )
              goto LABEL_554;
            *((_QWORD *)v561 + 1) = v564;
            memcpy_0(v564, (const void *)pcchLength, v558);
            v561[4] = 160;
            v565 = GetProcessHeap();
            v566 = HeapAlloc(v565, 8u, 0xA0uLL);
            if ( !v566 )
              goto LABEL_554;
            *((_QWORD *)v561 + 3) = v566;
            *v566 = xmmword_18054EC50[0];
            v566[1] = xmmword_18054EC50[1];
            v566[2] = xmmword_18054EC50[2];
            v566[3] = xmmword_18054EC50[3];
            v566[4] = xmmword_18054EC50[4];
            v566[5] = xmmword_18054EC50[5];
            v566[6] = xmmword_18054EC50[6];
            v566[7] = xmmword_18054EC50[7];
            v566[8] = xmmword_18054EC50[8];
            v566[9] = xmmword_18054EC50[9];
            v561[8] = 8;
            v567 = GetProcessHeap();
            v568 = HeapAlloc(v567, 8u, 8uLL);
            if ( v568 )
            {
              *((_QWORD *)v561 + 5) = v568;
              v562 = 0;
              *v568 = qword_18054ED90;
              v485 = (DirectUI *)v561;
            }
            else
            {
LABEL_554:
              v562 = -1073741801;
              v796 = *((_QWORD *)v561 + 1);
              if ( v796 )
              {
                v569 = GetProcessHeap();
                HeapFree(v569, 0, (LPVOID)v796);
                *((_QWORD *)v561 + 1) = 0LL;
              }
              v796 = *((_QWORD *)v561 + 3);
              if ( v796 )
              {
                v570 = GetProcessHeap();
                HeapFree(v570, 0, (LPVOID)v796);
                *((_QWORD *)v561 + 3) = 0LL;
              }
              v796 = *((_QWORD *)v561 + 5);
              if ( v796 )
              {
                v571 = GetProcessHeap();
                HeapFree(v571, 0, (LPVOID)v796);
                *((_QWORD *)v561 + 5) = 0LL;
              }
              v572 = GetProcessHeap();
              HeapFree(v572, 0, v561);
            }
          }
          else
          {
            v562 = -1073741801;
          }
          v573 = GetProcessHeap();
          HeapFree(v573, 0, (LPVOID)pcchLength);
          v496 = v562 | 0x10000000;
          if ( v496 < 0 )
            goto LABEL_583;
          v574 = *(unsigned int *)v485;
          LODWORD(dwBytes) = 4;
          v575 = RtlUIntAdd(4LL, v574, &dwBytes);
          if ( v575 >= 0 )
          {
            v575 = RtlUIntAdd((unsigned int)dwBytes, v576, &dwBytes);
            if ( v575 >= 0 )
            {
              v575 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v485 + 4), &dwBytes);
              if ( v575 >= 0 )
              {
                v575 = RtlUIntAdd((unsigned int)dwBytes, v577, &dwBytes);
                if ( v575 >= 0 )
                {
                  v575 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v485 + 8), &dwBytes);
                  if ( v575 >= 0 )
                  {
                    LODWORD(v785) = dwBytes;
                    v578 = dwBytes;
                    v579 = GetProcessHeap();
                    v580 = HeapAlloc(v579, 8u, v578);
                    v581 = v580;
                    if ( !v580 )
                      goto LABEL_638;
                    Size = (SIZE_T)v580;
                    *v580 = *(_DWORD *)v485;
                    v575 = RtlULongLongAdd((unsigned __int64)v580, 4LL, (__int64 *)&Size);
                    if ( v575 >= 0 )
                    {
                      memcpy_0((void *)Size, *((const void **)v485 + 1), *(unsigned int *)v485);
                      v575 = RtlULongLongAdd(Size, *(unsigned int *)v485, (__int64 *)&Size);
                      if ( v575 >= 0 )
                      {
                        v582 = Size;
                        *(_DWORD *)Size = *((_DWORD *)v485 + 4);
                        v575 = RtlULongLongAdd(v582, 4LL, (__int64 *)&Size);
                        if ( v575 >= 0 )
                        {
                          memcpy_0((void *)Size, *((const void **)v485 + 3), *((unsigned int *)v485 + 4));
                          v575 = RtlULongLongAdd(Size, *((unsigned int *)v485 + 4), (__int64 *)&Size);
                          if ( v575 >= 0 )
                          {
                            v583 = Size;
                            *(_DWORD *)Size = *((_DWORD *)v485 + 8);
                            v575 = RtlULongLongAdd(v583, 4LL, (__int64 *)&Size);
                            if ( v575 >= 0 )
                            {
                              memcpy_0((void *)Size, *((const void **)v485 + 5), *((unsigned int *)v485 + 8));
                              v575 = RtlULongLongAdd(Size, *((unsigned int *)v485 + 8), (__int64 *)&Size);
                              if ( v575 >= 0 )
                              {
                                v783 = v581;
                                v584 = v785;
                                LODWORD(v788) = v785;
                                goto LABEL_579;
                              }
                            }
                          }
                        }
                      }
                    }
                    v585 = GetProcessHeap();
                    HeapFree(v585, 0, v581);
                  }
                }
              }
            }
          }
          v584 = v788;
LABEL_579:
          v496 = v575 | 0x10000000;
          if ( v496 < 0 )
            goto LABEL_583;
          v810 = 8;
          v586 = RtlUIntAdd(8LL, v778, &v810);
          v496 = v589 | v586;
          if ( (v589 | v586) >= 0 )
          {
            v590 = (v810 + 7) & 0xFFFFFFF8;
            if ( v590 >= v810 )
            {
              v813 = (v810 + 7) & 0xFFFFFFF8;
              v496 = RtlUIntAdd(v590, v587, &v813);
              if ( v496 >= 0 )
              {
                if ( v801 && (unsigned int)v800 > 1 )
                {
                  pcchLength = (size_t)v801;
                  v496 = RtlULongLongAdd((unsigned __int64)v801, 4LL, (__int64 *)&pcchLength);
                  if ( v496 >= 0 )
                  {
                    v496 = RtlULongLongAdd(pcchLength, v613, (__int64 *)&pcchLength);
                    if ( v496 >= 0 )
                    {
                      LODWORD(v789) = *(_DWORD *)pcchLength;
                      v496 = RtlULongLongAdd(pcchLength, 4LL, (__int64 *)&pcchLength);
                      if ( v496 >= 0 )
                      {
                        if ( (unsigned int)v800 > 2 )
                        {
                          v615 = (unsigned int *)v801;
                          pcchLength = (size_t)v801;
                          v783 = v614;
                          LODWORD(v788) = v584;
                          while ( 1 )
                          {
                            v616 = *v615;
                            v496 = RtlULongLongAdd((unsigned __int64)v615, 4LL, (__int64 *)&pcchLength);
                            if ( v496 < 0 )
                              break;
                            v496 = RtlULongLongAdd(pcchLength, v616, (__int64 *)&pcchLength);
                            if ( v496 < 0 )
                              break;
                            v615 = (unsigned int *)pcchLength;
                            if ( (unsigned int)(v617 + 1) >= 2 )
                            {
                              v496 = RtlULongLongAdd(pcchLength, 4LL, (__int64 *)&pcchLength);
                              if ( v496 < 0 )
                                break;
                              LODWORD(dwBytes) = 4;
                              v496 = RtlUIntAdd(4LL, v618, &dwBytes);
                              if ( v496 < 0 )
                                goto LABEL_636;
                              v496 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes);
                              if ( v496 < 0 )
                                goto LABEL_636;
                              v496 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v789, &dwBytes);
                              if ( v496 < 0 )
                                goto LABEL_636;
                              v496 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes);
                              if ( v496 < 0 )
                                goto LABEL_636;
                              v496 = RtlUIntAdd((unsigned int)dwBytes, v619, &dwBytes);
                              if ( v496 < 0 )
                                goto LABEL_636;
                              v620 = dwBytes;
                              if ( (unsigned int)dwBytes > 0x400000 )
                              {
                                v496 = -2147418113;
                                break;
                              }
                              goto LABEL_637;
                            }
                          }
                        }
                        else
                        {
                          v496 = -1073741811;
                        }
                      }
                    }
                  }
                }
                else
                {
                  v496 = -1073741811;
                }
              }
            }
            else
            {
              v496 = -1073741675;
            }
LABEL_583:
            if ( !v484 )
            {
LABEL_585:
              if ( v485 )
              {
                v592 = (void *)*((_QWORD *)v485 + 1);
                if ( v592 )
                {
                  v593 = GetProcessHeap();
                  HeapFree(v593, 0, v592);
                  *((_QWORD *)v485 + 1) = 0LL;
                }
                v594 = (void *)*((_QWORD *)v485 + 3);
                if ( v594 )
                {
                  v595 = GetProcessHeap();
                  HeapFree(v595, 0, v594);
                  *((_QWORD *)v485 + 3) = 0LL;
                }
                v596 = (void *)*((_QWORD *)v485 + 5);
                if ( v596 )
                {
                  v597 = GetProcessHeap();
                  HeapFree(v597, 0, v596);
                  *((_QWORD *)v485 + 5) = 0LL;
                }
                v598 = GetProcessHeap();
                HeapFree(v598, 0, v485);
              }
              v599 = v783;
              if ( v783 )
              {
                v600 = GetProcessHeap();
                HeapFree(v600, 0, v599);
              }
              v601 = v784;
              if ( v784 )
              {
                v602 = GetProcessHeap();
                HeapFree(v602, 0, v601);
              }
              v603 = v794;
              if ( v794 )
              {
                v604 = (void *)*((_QWORD *)v794 + 1);
                if ( v604 )
                {
                  v605 = GetProcessHeap();
                  HeapFree(v605, 0, v604);
                  v603[1] = 0LL;
                }
                v606 = (void *)v603[3];
                if ( v606 )
                {
                  v607 = GetProcessHeap();
                  HeapFree(v607, 0, v606);
                  v603[3] = 0LL;
                }
                v608 = (void *)v603[5];
                if ( v608 )
                {
                  v609 = GetProcessHeap();
                  HeapFree(v609, 0, v608);
                  v603[5] = 0LL;
                }
                v610 = GetProcessHeap();
                HeapFree(v610, 0, v603);
              }
              v611 = v837;
              if ( v837 )
              {
                v612 = GetProcessHeap();
                HeapFree(v612, 0, v611);
              }
              if ( v496 >= 0 && LODWORD(v816[0]) && v816[1] )
                RtlULongLongAdd((unsigned __int64)v816[1], 4LL, (__int64 *)&v799);
              goto LABEL_611;
            }
LABEL_584:
            v591 = GetProcessHeap();
            HeapFree(v591, 0, v484);
            goto LABEL_585;
          }
LABEL_636:
          v620 = 0;
          LODWORD(dwBytes) = 0;
          if ( v496 < 0 )
            goto LABEL_583;
LABEL_637:
          v787 = v484;
          v621 = v588;
          v835 = (SIZE_T)v485;
          lpMem = v588;
          v622 = v620;
          v623 = GetProcessHeap();
          v624 = HeapAlloc(v623, 8u, v622);
          pcchLength = (size_t)v624;
          v625 = v624;
          if ( !v624 )
          {
LABEL_638:
            v496 = -805306345;
            goto LABEL_583;
          }
          if ( !v621 )
          {
            v496 = -2147024809;
            v784 = v624;
LABEL_648:
            v783 = lpMem;
            goto LABEL_583;
          }
          v824 = v788;
          v825 = dwBytes;
          v823[0] = v621;
          v823[1] = v624;
          v826 = 0;
          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule) )
          {
            v628 = GetProcAddress(hModule, "NtQuerySystemInformation");
            if ( v628 )
            {
              v630 = ((__int64 (__fastcall *)(__int64, _QWORD *))v628)(134LL, v823);
              v627 = dwBytes;
              v496 = v630 | 0x10000000;
              if ( v630 >= 0 )
              {
                v627 = v825;
                v631 = v625;
                v632 = lpMem;
                v633 = v484;
                LODWORD(dwBytes) = v825;
                v634 = v485;
LABEL_658:
                v778 = 0;
                v789 = v631;
                if ( v627 < 4 )
                {
                  v485 = v634;
LABEL_660:
                  v783 = v632;
                  v496 = -805306306;
                  v784 = v631;
                  v484 = v633;
                  goto LABEL_583;
                }
                LODWORD(v781) = *v631;
                v635 = RtlULongLongAdd((unsigned __int64)v631, 4LL, (__int64 *)&v789);
                v485 = (DirectUI *)v835;
                v637 = v636;
                v783 = v636;
                v638 = v635;
                Size = v835;
                v484 = v639;
                v784 = v640;
                v792 = v639;
                if ( v635 < 0 )
                  goto LABEL_700;
                v641 = RtlUIntAdd(0LL, 4LL, &v778);
                v784 = v631;
                Size = (SIZE_T)v485;
                v638 = v641;
                v783 = v637;
                v792 = v642;
                if ( v641 < 0 )
                  goto LABEL_700;
                if ( (unsigned int)dwBytes - v778 < (unsigned int)v781 )
                {
LABEL_664:
                  v496 = -805306306;
                  v784 = v631;
                  v783 = v632;
                  goto LABEL_583;
                }
                v799 = (DirectUI *)v789;
                v796 = (unsigned int)v781;
                v643 = RtlULongLongAdd((unsigned __int64)v789, (unsigned int)v781, (__int64 *)&v789);
                v784 = v644;
                v638 = v643;
                v783 = v637;
                Size = (SIZE_T)v485;
                v792 = v645;
                if ( v643 < 0 )
                  goto LABEL_700;
                v646 = RtlUIntAdd(v778, (unsigned int)v781, &v778);
                v784 = v631;
                Size = (SIZE_T)v485;
                v638 = v646;
                v783 = v637;
                v792 = v647;
                if ( v646 < 0 )
                  goto LABEL_700;
                if ( (unsigned int)dwBytes - v778 < 4 )
                  goto LABEL_664;
                LODWORD(v788) = *(_DWORD *)v789;
                v648 = RtlULongLongAdd((unsigned __int64)v789, 4LL, (__int64 *)&v789);
                v784 = v649;
                v638 = v648;
                v783 = v637;
                Size = (SIZE_T)v485;
                v792 = v650;
                if ( v648 < 0 )
                  goto LABEL_700;
                v651 = RtlUIntAdd(v778, 4LL, &v778);
                v784 = v631;
                Size = (SIZE_T)v485;
                v638 = v651;
                v783 = v637;
                v792 = v652;
                if ( v651 < 0 )
                  goto LABEL_700;
                if ( (unsigned int)dwBytes - v778 < (unsigned int)v788 )
                  goto LABEL_664;
                v805 = (SIZE_T)v789;
                v653 = RtlULongLongAdd((unsigned __int64)v789, (unsigned int)v788, (__int64 *)&v789);
                v784 = v654;
                v638 = v653;
                v783 = v637;
                Size = (SIZE_T)v485;
                v792 = v655;
                if ( v653 < 0 )
                  goto LABEL_700;
                v656 = RtlUIntAdd(v778, (unsigned int)v788, &v778);
                v784 = v631;
                Size = (SIZE_T)v485;
                v638 = v656;
                v783 = v637;
                v792 = v657;
                if ( v656 < 0 )
                  goto LABEL_700;
                if ( (unsigned int)dwBytes - v778 < 4 )
                  goto LABEL_664;
                LODWORD(v785) = *(_DWORD *)v789;
                v658 = RtlULongLongAdd((unsigned __int64)v789, 4LL, (__int64 *)&v789);
                v784 = v659;
                v638 = v658;
                v783 = v637;
                Size = (SIZE_T)v485;
                v792 = v660;
                if ( v658 < 0 )
                  goto LABEL_700;
                v661 = RtlUIntAdd(v778, 4LL, &v778);
                v784 = v631;
                Size = (SIZE_T)v485;
                v638 = v661;
                v783 = v637;
                v792 = v662;
                if ( v661 < 0 )
                  goto LABEL_700;
                if ( (unsigned int)dwBytes - v778 < (unsigned int)v785 )
                  goto LABEL_664;
                v663 = RtlUIntAdd(v778, (unsigned int)v785, &v778);
                v784 = v631;
                v664 = v485;
                Size = (SIZE_T)v485;
                v638 = v663;
                v783 = v637;
                v792 = v633;
                if ( v663 < 0 )
                {
LABEL_700:
                  v684 = 0LL;
                  goto LABEL_701;
                }
                if ( (_DWORD)dwBytes != v778 )
                  goto LABEL_664;
                v665 = (unsigned int)v788;
                v666 = v781;
                v667 = (unsigned int)v785;
                if ( (unsigned int)(v785 + v788 + v781) + 12LL != (unsigned int)dwBytes )
                {
                  v485 = v664;
                  goto LABEL_660;
                }
                v668 = GetProcessHeap();
                v669 = HeapAlloc(v668, 8u, 0x30uLL);
                v785 = (SIZE_T)v669;
                v670 = v669;
                if ( !v669 )
                {
                  v496 = -805306345;
                  v485 = (DirectUI *)v835;
                  v484 = (unsigned __int8 *)v787;
                  v784 = (LPVOID)pcchLength;
                  v783 = lpMem;
                  goto LABEL_583;
                }
                if ( v799 )
                {
                  *(_DWORD *)v669 = v666;
                  v671 = GetProcessHeap();
                  v672 = v796;
                  v673 = HeapAlloc(v671, 8u, v796);
                  if ( !v673 )
                    goto LABEL_693;
                  v670[1] = v673;
                  memcpy_0(v673, v799, v672);
                }
                else
                {
                  *(_DWORD *)v669 = 0;
                  v669[1] = 0LL;
                }
                v674 = (const void *)v805;
                if ( !v805 )
                {
                  *((_DWORD *)v670 + 4) = 0;
                  v670[3] = 0LL;
LABEL_691:
                  if ( v789 )
                  {
                    *((_DWORD *)v670 + 8) = v667;
                    v677 = GetProcessHeap();
                    v678 = HeapAlloc(v677, 8u, v667);
                    if ( !v678 )
                      goto LABEL_693;
                    v670[5] = v678;
                    memcpy_0(v678, v789, v667);
                  }
                  else
                  {
                    *((_DWORD *)v670 + 8) = 0;
                    v670[5] = 0LL;
                  }
                  v485 = (DirectUI *)v835;
                  v638 = 0;
                  v484 = (unsigned __int8 *)v787;
                  v794 = v670;
                  v784 = (LPVOID)pcchLength;
                  v637 = lpMem;
                  v783 = lpMem;
                  Size = v835;
                  v792 = v787;
                  v684 = (unsigned int *)v794;
                  goto LABEL_701;
                }
                *((_DWORD *)v670 + 4) = v665;
                v675 = GetProcessHeap();
                v676 = HeapAlloc(v675, 8u, v665);
                if ( v676 )
                {
                  v670[3] = v676;
                  memcpy_0(v676, v674, v665);
                  goto LABEL_691;
                }
LABEL_693:
                v638 = -1073741801;
                v485 = (DirectUI *)v835;
                v484 = (unsigned __int8 *)v787;
                v784 = (LPVOID)pcchLength;
                v637 = lpMem;
                v783 = lpMem;
                Size = v835;
                v792 = v787;
                v679 = v785;
                v794 = 0LL;
                v796 = *(_QWORD *)(v785 + 8);
                if ( v796 )
                {
                  v680 = GetProcessHeap();
                  HeapFree(v680, 0, (LPVOID)v796);
                  v679 = v785;
                  *(_QWORD *)(v785 + 8) = 0LL;
                }
                v796 = *(_QWORD *)(v679 + 24);
                if ( v796 )
                {
                  v681 = GetProcessHeap();
                  HeapFree(v681, 0, (LPVOID)v796);
                  v679 = v785;
                  *(_QWORD *)(v785 + 24) = 0LL;
                }
                v796 = *(_QWORD *)(v679 + 40);
                if ( v796 )
                {
                  v682 = GetProcessHeap();
                  HeapFree(v682, 0, (LPVOID)v796);
                  *(_QWORD *)(v785 + 40) = 0LL;
                }
                v683 = GetProcessHeap();
                HeapFree(v683, 0, (LPVOID)v785);
                v805 = (SIZE_T)v784;
                v799 = (DirectUI *)v637;
                LODWORD(v789) = -1073741801;
                v794 = 0LL;
                v684 = 0LL;
                v783 = v637;
                Size = (SIZE_T)v485;
                v792 = v484;
LABEL_701:
                v496 = v638 | 0x10000000;
                if ( v496 < 0 )
                  goto LABEL_583;
                if ( !v684 || (v807 = (LPVOID)*((_QWORD *)v684 + 1)) == 0LL || !*v684 )
                {
                  v496 = -805306355;
                  goto LABEL_583;
                }
                lpMem = (LPVOID)(*v684 - 8LL);
                v685 = (char)lpMem;
                v799 = (DirectUI *)DirectUI::HAlloc((DirectUI *)lpMem);
                v686 = v799;
                if ( !v799 )
                  goto LABEL_732;
                v687 = (size_t)v807;
                v688 = v685;
                v837 = (LPVOID)0x7F1137FAB69605ELL;
                v689 = 0;
                LOBYTE(v786) = 0;
                v690 = (SIZE_T)v799;
                pcchLength = (size_t)v807;
                v691 = 0;
                v796 = (SIZE_T)v799;
                v692 = v688 & 7;
                if ( v692 )
                {
                  v693 = 0;
                  LODWORD(v785) = 0;
                  v694 = 56;
                  v695 = (unsigned __int8 *)pcchLength;
                  do
                  {
                    v696 = *v695++;
                    if ( v693 >= 4 )
                      v1 |= v696 << v694;
                    else
                      v691 |= v696 << (v694 - 32);
                    v694 -= 8;
                    v693 = v785 + 1;
                    LODWORD(v785) = v693;
                  }
                  while ( (int)v693 < v692 );
                  v5 = v779;
                  LODWORD(v788) = v691;
                  v697 = v691 ^ 0x92F65A5;
                  v802 = v1;
                  v698 = v1 ^ 0x699A899C;
                  pcchLength = (size_t)v695;
                  LOBYTE(v1) = 0;
                  v699 = 0;
                  v700 = (_BYTE *)v796;
                  v701 = v697;
                  v702 = v698;
                  v783 = v637;
                  Size = (SIZE_T)v485;
                  v792 = v484;
                  do
                  {
                    v796 = (SIZE_T)(v700 + 1);
                    if ( v699 >= 4 )
                    {
                      v702 = __ROL4__(v702, 8);
                      v703 = v702;
                    }
                    else
                    {
                      v701 = __ROL4__(v701, 8);
                      v703 = v701;
                    }
                    *v700 = v703;
                    ++v699;
                    v700 = (_BYTE *)v796;
                  }
                  while ( (int)v699 < v692 );
                  v686 = v799;
                  v690 = v796;
                  v689 = v786;
                  if ( (unsigned int)v692 > 4 )
                  {
                    v691 = v698 >> (8 * (8 - v692)) << (8 * (8 - v692));
LABEL_723:
                    v687 = pcchLength;
                    goto LABEL_724;
                  }
                  v691 = 0;
                  if ( (unsigned int)v692 >= 4 )
                    goto LABEL_723;
                  v687 = pcchLength;
                  v697 = v697 >> (8 * (4 - v692)) << (8 * (4 - v692));
                }
                else
                {
                  LODWORD(v788) = 0;
                  v697 = 0;
                }
LABEL_724:
                v796 = (unsigned __int64)lpMem >> 3;
                if ( (unsigned __int64)lpMem >> 3 )
                {
                  v704 = (_BYTE *)(v690 + 7);
                  v705 = HIDWORD(v837);
                  v706 = (unsigned __int8 *)(v687 + 2);
                  v707 = v796;
                  LODWORD(v789) = WORD1(v837);
                  v708 = HIDWORD(v837) ^ 0xAB69605E;
                  v709 = WORD2(v837);
                  LODWORD(v781) = 24670;
                  v710 = v788;
                  LODWORD(dwBytes) = WORD2(v837);
                  do
                  {
                    v711 = *(v706 - 1) | (*(v706 - 2) << 8);
                    v712 = v706[2] << 8;
                    v713 = *v706;
                    v706 += 8;
                    v714 = *(v706 - 7) | ((v713 | (v711 << 8)) << 8);
                    v715 = v714 ^ v697;
                    v716 = *(v706 - 3) | ((*(v706 - 4) | ((*(v706 - 5) | v712) << 8)) << 8);
                    v717 = v708 ^ v715 ^ v716 ^ v691;
                    v718 = (__ROL4__(v717, 10) + v709 * __ROL4__(v717 + 1419157410, 5)) ^ v715;
                    v719 = (WORD1(v837) * __ROR4__(v718 + v705, 9) - __ROL4__(v718, 2)) ^ v717;
                    v720 = (v781 * (v719 - dwBytes) - (v719 >> 13)) ^ v718;
                    v721 = (HIWORD(v837) * __ROL4__(WORD1(v837) ^ v720, 6) - __ROL4__(v720, 2)) ^ v719;
                    v722 = (v705 - (v721 ^ 0xAB69605E)) ^ v720;
                    v723 = ((_DWORD)v789 * (dwBytes ^ v722)) ^ __ROR4__(v722, 6) ^ v721;
                    v724 = (__ROL4__(v723, 2) + v781 * __ROR4__(v723 + v705, 15)) ^ v722;
                    v725 = (HIWORD(v837) * __ROR4__(v724 + 1419157410, 14) - __ROL4__(v724, 8)) ^ v723;
                    v726 = __ROR4__(v725, 10) ^ (dwBytes * __ROR4__(v725 ^ 0xAB69605E, 12)) ^ v724;
                    v727 = (v726 >> 10) ^ (WORD1(v837) * (v726 ^ HIWORD(v837))) ^ v725;
                    v728 = (HIWORD(v837) * (v781 + __ROR4__(~v727, 5))) ^ v726;
                    v729 = v727 ^ (v728 - HIWORD(v837)) ^ 0xAB69605E;
                    v730 = ((v729 >> 2) + dwBytes * __ROL4__(HIWORD(v837) ^ v729, 2)) ^ v728;
                    v731 = (__ROL4__(v730, 7) + WORD1(v837) * __ROR4__(v730 - v705, 6)) ^ v729;
                    v732 = (v781 * (dwBytes ^ v731) + __ROR4__(v731, 9)) ^ v730;
                    v733 = (__ROL4__(v732, 7) + HIWORD(v837) * __ROL4__(WORD1(v837) ^ v732, 5)) ^ v731;
                    v734 = v705 ^ v733 ^ v732 ^ 0xAB69605E;
                    v735 = (dwBytes * (__ROR4__(v734, 3) - WORD1(v837))) ^ v733;
                    v736 = (v781 * __ROR4__(v735 - v705, 1) - __ROR4__(v735, 6)) ^ v734;
                    v737 = (__ROL4__(v736, 14) + HIWORD(v837) * __ROL4__(v736 - 1419157410, 3)) ^ v735;
                    v738 = (dwBytes * __ROL4__(v737 - 1419157410, 15) - __ROR4__(v737, 14)) ^ v736;
                    v739 = (v738 >> 3) ^ (WORD1(v837) * (v781 ^ v738)) ^ v737;
                    v740 = v802 ^ v739;
                    v802 = v716;
                    v741 = v710 ^ __ROL4__(v739, 2) ^ (v781 * __ROL4__(v705 ^ v739, 4));
                    v710 = v714;
                    v742 = v741 ^ v738;
                    v709 = dwBytes;
                    *(v704 - 4) = v742;
                    *v704 = v740;
                    v704 += 8;
                    v743 = __ROR4__(v742, 8);
                    *(v704 - 13) = v743;
                    v744 = __ROR4__(v740, 8);
                    *(v704 - 9) = v744;
                    v745 = __ROR4__(v743, 8);
                    *(v704 - 14) = v745;
                    v746 = __ROR4__(v744, 8);
                    *(v704 - 10) = v746;
                    v747 = __ROR4__(v745, 8);
                    v748 = __ROR4__(v746, 8);
                    *(v704 - 15) = v747;
                    *(v704 - 11) = v748;
                    v691 = __ROR4__(v748, 8);
                    v697 = __ROR4__(v747, 8);
                    --v707;
                  }
                  while ( v707 );
                  v689 = v786;
                  LOBYTE(v1) = 0;
                  v5 = v779;
                  v485 = (DirectUI *)Size;
                  v484 = (unsigned __int8 *)v792;
                  v637 = v783;
                  v686 = v799;
                }
                v749 = 0LL;
                if ( lpMem )
                {
                  do
                    v689 ^= *((_BYTE *)v686 + v749++);
                  while ( v749 < (unsigned __int64)lpMem );
                }
                v750 = v794;
                v799 = (DirectUI *)v784;
                v783 = v637;
                if ( v689 != *(_QWORD *)((char *)v807 + (_QWORD)lpMem) )
                {
                  DirectUI::HFree(v686, v807);
LABEL_732:
                  v496 = -805306367;
                  v837 = 0LL;
                  goto LABEL_583;
                }
                LODWORD(v781) = 0;
                v787 = v686;
                if ( (unsigned int)lpMem >= 4 )
                {
                  LODWORD(v785) = *(_DWORD *)v686;
                  v751 = RtlULongLongAdd((unsigned __int64)v686, 4LL, (__int64 *)&v787);
                  v837 = v752;
                  v753 = v751;
                  v794 = v754;
                  v784 = v755;
                  v783 = v637;
                  if ( v751 < 0 )
                    goto LABEL_774;
                  v756 = RtlUIntAdd(0LL, 4LL, &v781);
                  v837 = v686;
                  v753 = v756;
                  v794 = v750;
                  v784 = v757;
                  v783 = v637;
                  if ( v756 < 0 )
                    goto LABEL_774;
                  if ( (unsigned int)((_DWORD)lpMem - v781) >= 4 )
                  {
                    LODWORD(v788) = *(_DWORD *)v787;
                    v758 = RtlULongLongAdd((unsigned __int64)v787, 4LL, (__int64 *)&v787);
                    v837 = v759;
                    v753 = v758;
                    v794 = v760;
                    v784 = v761;
                    v783 = v637;
                    if ( v758 < 0 )
                      goto LABEL_774;
                    v762 = RtlUIntAdd((unsigned int)v781, 4LL, &v781);
                    v837 = v686;
                    v753 = v762;
                    v794 = v750;
                    v784 = v757;
                    v783 = v637;
                    if ( v762 < 0 )
                      goto LABEL_774;
                    if ( (int)lpMem - (int)v781 >= (unsigned int)v788 )
                    {
                      v763 = RtlUIntAdd((unsigned int)v781, (unsigned int)v788, &v781);
                      v837 = v686;
                      v753 = v763;
                      v794 = v750;
                      v784 = v757;
                      v783 = v637;
                      if ( v763 < 0 )
                        goto LABEL_774;
                      Size = (unsigned int)v788;
                      if ( (char *)v686 + (unsigned int)lpMem >= (char *)v787 + (unsigned int)v788
                        && (unsigned __int64)(unsigned int)lpMem
                         + (DirectUI *)((char *)v686 - (unsigned int)v788)
                         - (DirectUI *)v787 < 8 )
                      {
                        v802 = 0;
                        v764 = 0LL;
                        v807 = 0LL;
                        v753 = 0;
                        v837 = v686;
                        v794 = v750;
                        v784 = v757;
                        v783 = v637;
                        if ( !v787 )
                          goto LABEL_759;
                        v798 = v787;
                        v753 = RtlULongLongAdd((unsigned __int64)v787, Size, (__int64 *)&lpMem);
                        v837 = v765;
                        v794 = v766;
                        v784 = v767;
                        v783 = v637;
                        if ( v753 >= 0 )
                        {
                          v768 = v798;
                          v769 = lpMem;
                          v837 = v765;
                          v794 = v766;
                          v784 = v767;
                          v783 = v637;
                          if ( v798 < lpMem )
                          {
                            v837 = v765;
                            v784 = v799;
                            v794 = v766;
                            v783 = v637;
                            while ( 1 )
                            {
                              v753 = RtlULongLongAdd((unsigned __int64)v768, 4LL, (__int64 *)&v796);
                              if ( v753 < 0 )
                                break;
                              if ( v796 > (unsigned __int64)v769 )
                                goto LABEL_762;
                              v753 = RtlUIntAdd(4LL, *v770, &v789);
                              if ( v753 < 0 )
                                goto LABEL_774;
                              v753 = RtlULongLongAdd((unsigned __int64)v798, (unsigned int)v789, (__int64 *)&v811);
                              v837 = v773;
                              v794 = v772;
                              v784 = v771;
                              v783 = v637;
                              if ( v753 < 0 )
                                goto LABEL_774;
                              v768 = v811;
                              v798 = v811;
                              v837 = v773;
                              v794 = v772;
                              v784 = v771;
                              v783 = v637;
                              if ( v811 > v769 )
                                goto LABEL_762;
                              ++v802;
                              if ( v811 >= v769 )
                              {
                                v837 = v773;
                                v794 = v772;
                                v784 = v771;
                                v783 = v637;
                                goto LABEL_757;
                              }
                            }
LABEL_768:
                            if ( v753 < 0 || (_DWORD)v785 == LODWORD(v816[0]) )
                              goto LABEL_774;
                            goto LABEL_773;
                          }
LABEL_757:
                          if ( v768 != v769 )
                          {
LABEL_762:
                            v753 = -1073741811;
                            goto LABEL_774;
                          }
                          v764 = 0LL;
LABEL_759:
                          if ( (_DWORD)v788 )
                          {
                            v774 = GetProcessHeap();
                            v775 = Size;
                            v807 = HeapAlloc(v774, 8u, Size);
                            v764 = v807;
                            if ( !v807 )
                            {
                              v753 = -1073741801;
                              goto LABEL_774;
                            }
                            v753 = 0;
                          }
                          else
                          {
                            v775 = Size;
                          }
                          if ( v787 )
                          {
                            memcpy_0(v764, v787, v775);
                            v764 = v807;
                          }
                          LODWORD(v816[0]) = v802;
                          v816[1] = v764;
                          goto LABEL_768;
                        }
LABEL_774:
                        v496 = v753 | 0x10000000;
                        goto LABEL_583;
                      }
                    }
                  }
                  v784 = v757;
                }
                v783 = v637;
                v794 = v750;
                v837 = v686;
LABEL_773:
                v753 = -1073741762;
                goto LABEL_774;
              }
            }
            else
            {
              v629 = GetLastError();
              v496 = v629;
              if ( v629 > 0 )
                v496 = (unsigned __int16)v629 | 0x80070000;
              v627 = dwBytes;
              if ( v496 >= 0 )
                v496 = -2147467259;
            }
          }
          else
          {
            v626 = GetLastError();
            v496 = v626;
            if ( v626 > 0 )
              v496 = (unsigned __int16)v626 | 0x80070000;
            v627 = dwBytes;
            if ( v496 >= 0 )
              v496 = -2147467259;
          }
          v784 = v625;
          if ( v496 == -805306333 )
          {
            v496 = -2147024774;
            goto LABEL_648;
          }
          v632 = lpMem;
          v631 = v625;
          v783 = lpMem;
          v634 = v485;
          v633 = v484;
          if ( v496 < 0 )
            goto LABEL_583;
          goto LABEL_658;
        }
LABEL_611:
        v432 = (void *)v791;
        v431 = v790;
        goto LABEL_474;
      }
    }
LABEL_472:
    v432 = v438;
    goto LABEL_473;
  }
LABEL_482:
  v460 = v814;
  v2 = v815;
  v817 = (int *)v819;
  v798 = 0LL;
LABEL_778:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v798);
  if ( v5 >= 0 && v460 == 4 )
    v2 = *v817;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v817);
  if ( v2 || CreativeFramework::Policy::IsAnyMicrosoftDomainAccount(v776) )
    LOBYTE(v1) = 1;
  return v1;
}
