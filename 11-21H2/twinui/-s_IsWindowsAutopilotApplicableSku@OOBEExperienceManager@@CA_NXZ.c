/*
 * XREFs of ?s_IsWindowsAutopilotApplicableSku@OOBEExperienceManager@@CA_NXZ @ 0x1802F1304
 * Callers:
 *     _lambda_344bd2db5951aaa692ef02cc91a8537e_::operator() @ 0x1802F0458 (_lambda_344bd2db5951aaa692ef02cc91a8537e_--operator().c)
 *     _lambda_a88e75b83792af2e6f860c1781048b08_::operator() @ 0x1802F0554 (_lambda_a88e75b83792af2e6f860c1781048b08_--operator().c)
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
 */

bool OOBEExperienceManager::s_IsWindowsAutopilotApplicableSku(void)
{
  int v0; // edi
  void *v1; // r13
  void *v2; // rbx
  int v3; // r14d
  HANDLE ProcessHeap; // rax
  _OWORD *v5; // rax
  _OWORD *v6; // r12
  HANDLE v7; // rax
  _QWORD *v8; // rax
  _QWORD *v9; // r13
  int v10; // eax
  int v11; // r9d
  int v12; // eax
  unsigned int v13; // r11d
  int v14; // eax
  unsigned int v15; // r11d
  int v16; // r10d
  int v17; // eax
  unsigned int v18; // r11d
  int v19; // r10d
  int v20; // eax
  size_t v21; // rdx
  int v22; // r10d
  HRESULT v23; // eax
  unsigned int v24; // r11d
  int v25; // eax
  unsigned int v26; // r11d
  int v27; // eax
  unsigned int v28; // r11d
  int v29; // r10d
  int v30; // eax
  int v31; // r10d
  unsigned int v32; // esi
  HANDLE v33; // rax
  void *v34; // rax
  void *v35; // r10
  _DWORD *v36; // r9
  int v37; // r11d
  _DWORD *v38; // rax
  int v39; // r11d
  __int64 v40; // rsi
  int v41; // eax
  int v42; // r11d
  unsigned int *v43; // r9
  unsigned __int64 v44; // r9
  int v45; // r10d
  unsigned int v46; // r11d
  int v47; // eax
  _DWORD *v48; // r9
  _OWORD *v49; // rax
  int v50; // eax
  int v51; // r11d
  unsigned int *v52; // r9
  unsigned __int64 v53; // r9
  int v54; // r10d
  unsigned int v55; // r11d
  _DWORD *v56; // r9
  _QWORD *v57; // rax
  int v58; // eax
  size_t v59; // rdx
  int v60; // r11d
  unsigned int *v61; // r9
  unsigned __int64 v62; // r9
  int v63; // r10d
  unsigned int v64; // r11d
  _DWORD *v65; // r9
  _QWORD *v66; // rax
  const void **v67; // rcx
  unsigned int v68; // r11d
  int v69; // eax
  unsigned int *v70; // r9
  int v71; // esi
  __int64 v72; // rcx
  unsigned __int64 v73; // r9
  _DWORD *v74; // r9
  __int64 v75; // r10
  void *v76; // rcx
  int v77; // eax
  int v78; // r11d
  unsigned int *v79; // r9
  unsigned __int64 v80; // r9
  int v81; // r10d
  unsigned int v82; // r11d
  _DWORD *v83; // r9
  _DWORD *v84; // rax
  unsigned int v85; // r11d
  unsigned int *v86; // r9
  unsigned __int64 v87; // r9
  int v88; // r10d
  unsigned int v89; // r11d
  unsigned int *v90; // r9
  _DWORD *v91; // rax
  __int64 v92; // rcx
  unsigned int v93; // r9d
  unsigned int v94; // r11d
  unsigned int v95; // r11d
  unsigned int v96; // r11d
  unsigned int v97; // r11d
  unsigned __int8 *v98; // r12
  _DWORD *v99; // r15
  unsigned int v100; // r9d
  int v101; // r14d
  unsigned int v102; // ecx
  unsigned int v103; // esi
  HANDLE v104; // rax
  _DWORD *v105; // rsi
  unsigned int v106; // r9d
  size_t v107; // rcx
  HANDLE v108; // rax
  unsigned __int64 v109; // r14
  unsigned __int8 v110; // al
  unsigned __int64 v111; // rcx
  char *v112; // rcx
  int v113; // esi
  unsigned __int8 *v114; // r8
  unsigned int v115; // r11d
  unsigned int v116; // edx
  unsigned int v117; // ecx
  int v118; // esi
  char v119; // di
  int v120; // r14d
  _BYTE *v121; // r9
  unsigned int v122; // esi
  unsigned int v123; // r14d
  unsigned int v124; // ebx
  unsigned int v125; // ecx
  char v126; // r13
  char *v127; // r14
  unsigned __int8 *v128; // rdx
  int v129; // r14d
  char *v130; // rdi
  int v131; // r13d
  int v132; // r15d
  _BYTE *v133; // rax
  int v134; // r9d
  int v135; // r8d
  int v136; // esi
  int v137; // r11d
  int v138; // edx
  int v139; // r11d
  int v140; // esi
  int v141; // r11d
  int v142; // esi
  unsigned int v143; // r11d
  int v144; // esi
  int v145; // r11d
  int v146; // esi
  int v147; // r11d
  int v148; // esi
  int v149; // r11d
  unsigned int v150; // esi
  unsigned int v151; // r11d
  int v152; // esi
  int v153; // r11d
  int v154; // esi
  int v155; // r11d
  int v156; // esi
  int v157; // r11d
  int v158; // esi
  int v159; // r11d
  unsigned int v160; // esi
  int v161; // r11d
  unsigned int v162; // esi
  int v163; // r11d
  int v164; // esi
  int v165; // r11d
  int v166; // esi
  int v167; // r11d
  int v168; // esi
  int v169; // r11d
  int v170; // esi
  unsigned int v171; // r14d
  HANDLE v172; // rax
  LPVOID v173; // rsi
  int v174; // r14d
  HANDLE v175; // rax
  void *v176; // rax
  HANDLE v177; // rax
  _OWORD *v178; // rax
  HANDLE v179; // rax
  _QWORD *v180; // rax
  HANDLE v181; // rax
  HANDLE v182; // rax
  HANDLE v183; // rax
  HANDLE v184; // rax
  HANDLE v185; // rax
  __int64 v186; // rdx
  int v187; // esi
  unsigned int v188; // r10d
  int v189; // r14d
  unsigned int v190; // r10d
  unsigned int v191; // esi
  HANDLE v192; // rax
  _DWORD *v193; // rax
  void *v194; // rsi
  void *v195; // rcx
  void *v196; // rcx
  HANDLE v197; // rax
  int v198; // eax
  unsigned int v199; // ecx
  int v200; // r10d
  unsigned int v201; // eax
  unsigned int v202; // r10d
  int v203; // r9d
  unsigned int *v204; // rcx
  unsigned int v205; // esi
  int v206; // r9d
  int v207; // r10d
  unsigned int v208; // r10d
  unsigned int v209; // r11d
  unsigned int v210; // r10d
  unsigned int v211; // eax
  unsigned int v212; // r10d
  unsigned int v213; // r9d
  HANDLE v214; // rax
  void *v215; // rsi
  HANDLE v216; // rax
  void *v217; // rsi
  HANDLE v218; // rax
  void *v219; // rsi
  HANDLE v220; // rax
  HANDLE v221; // rax
  HANDLE v222; // rax
  void *v223; // rsi
  HANDLE v224; // rax
  _QWORD *v225; // rsi
  void *v226; // r15
  HANDLE v227; // rax
  void *v228; // r15
  HANDLE v229; // rax
  void *v230; // r15
  HANDLE v231; // rax
  HANDLE v232; // rax
  void *v233; // rsi
  HANDLE v234; // rax
  void *v235; // rsi
  HANDLE v236; // rax
  void *v237; // rsi
  HANDLE v238; // rax
  void *v239; // rsi
  HANDLE v240; // rax
  void *v241; // rsi
  HANDLE v242; // rax
  void *v243; // rsi
  void *v244; // r13
  HANDLE v245; // rax
  _OWORD *v246; // rax
  _OWORD *v247; // r12
  HANDLE v248; // rax
  _QWORD *v249; // rax
  _QWORD *v250; // r13
  unsigned int v251; // r10d
  int v252; // eax
  int v253; // r9d
  unsigned int v254; // r10d
  int v255; // r11d
  int v256; // eax
  int v257; // r9d
  unsigned int v258; // r10d
  int v259; // r11d
  int v260; // eax
  int v261; // r11d
  unsigned int v262; // esi
  HANDLE v263; // rax
  void *v264; // rax
  unsigned int *v265; // r9
  unsigned int v266; // r10d
  unsigned int *v267; // rax
  int v268; // r11d
  unsigned int v269; // r10d
  void *v270; // rbx
  HANDLE v271; // rax
  void *v272; // rbx
  HANDLE v273; // rax
  HANDLE v274; // rax
  HANDLE v275; // rax
  unsigned int v276; // esi
  HANDLE v277; // rax
  void *v278; // rax
  _DWORD *v279; // rsi
  signed int v280; // eax
  unsigned int v281; // ecx
  FARPROC v282; // rax
  signed int v283; // eax
  int v284; // eax
  _DWORD *v285; // r9
  SIZE_T v286; // rax
  void *v287; // r10
  unsigned __int8 *v288; // r11
  int v289; // eax
  int v290; // r14d
  void *v291; // r9
  void *v292; // r10
  void *v293; // rsi
  unsigned __int8 *v294; // r11
  void *v295; // r10
  unsigned __int8 *v296; // r11
  void *v297; // r9
  void *v298; // r10
  unsigned __int8 *v299; // r11
  void *v300; // r10
  unsigned __int8 *v301; // r11
  void *v302; // r9
  void *v303; // r10
  unsigned __int8 *v304; // r11
  void *v305; // r10
  unsigned __int8 *v306; // r11
  void *v307; // r9
  void *v308; // r10
  unsigned __int8 *v309; // r11
  void *v310; // r10
  unsigned __int8 *v311; // r11
  void *v312; // r9
  void *v313; // r10
  unsigned __int8 *v314; // r11
  void *v315; // r10
  unsigned __int8 *v316; // r11
  void *v317; // r10
  _DWORD *v318; // rdx
  SIZE_T v319; // r14
  int v320; // r12d
  SIZE_T v321; // r15
  HANDLE v322; // rax
  _QWORD *v323; // rax
  _QWORD *v324; // rsi
  void *v325; // r13
  HANDLE v326; // rax
  SIZE_T v327; // r12
  void *v328; // rax
  void *v329; // r12
  HANDLE v330; // rax
  void *v331; // rax
  void *v332; // r14
  HANDLE v333; // rax
  void *v334; // rax
  size_t v335; // rax
  HANDLE v336; // rax
  HANDLE v337; // rax
  HANDLE v338; // rax
  HANDLE v339; // rax
  unsigned int *v340; // r9
  char v341; // r14
  _DWORD *v342; // r10
  unsigned int v343; // eax
  size_t v344; // rdx
  char *v345; // rcx
  int v346; // r8d
  unsigned int v347; // ecx
  int v348; // r14d
  int v349; // r11d
  char v350; // di
  unsigned __int8 *v351; // rbx
  int v352; // r9d
  unsigned int v353; // r11d
  unsigned int v354; // r14d
  unsigned int v355; // r9d
  unsigned int v356; // ecx
  _BYTE *v357; // rdx
  char v358; // si
  _BYTE *v359; // r15
  int v360; // ebx
  unsigned __int8 *v361; // r12
  char *v362; // rsi
  int v363; // r10d
  unsigned int v364; // r13d
  int v365; // eax
  int v366; // r9d
  int v367; // r8d
  int v368; // ecx
  int v369; // r9d
  int v370; // r11d
  int v371; // r8d
  int v372; // r14d
  int v373; // r11d
  unsigned int v374; // r14d
  int v375; // r11d
  int v376; // r14d
  unsigned int v377; // r11d
  int v378; // r14d
  int v379; // r11d
  int v380; // r14d
  unsigned int v381; // r11d
  int v382; // r14d
  int v383; // r11d
  unsigned int v384; // r14d
  int v385; // r11d
  int v386; // r14d
  int v387; // r11d
  int v388; // r14d
  int v389; // r11d
  int v390; // r14d
  int v391; // r11d
  int v392; // r14d
  unsigned int v393; // r11d
  int v394; // r14d
  int v395; // edx
  int v396; // ecx
  int v397; // r14d
  int v398; // edx
  int v399; // r11d
  int v400; // r11d
  int v401; // r14d
  int v402; // r11d
  int v403; // r14d
  int v404; // r11d
  int v405; // r14d
  SIZE_T i; // rcx
  void *v407; // r9
  void *v408; // r11
  void *v409; // rsi
  int v410; // eax
  int v411; // r14d
  void *v412; // r10
  void *v413; // r9
  void *v414; // r11
  int v415; // eax
  int v416; // eax
  void *v417; // r10
  void *v418; // r9
  void *v419; // r11
  int v420; // eax
  int v421; // eax
  void *v422; // r9
  void *v423; // r10
  void *v424; // r11
  void *v425; // rsi
  SIZE_T v426; // r11
  unsigned int *v427; // r11
  unsigned __int64 v428; // r11
  int v429; // eax
  void *v430; // r10
  void *v431; // rax
  HANDLE v432; // rax
  SIZE_T v433; // rsi
  void *v434; // rcx
  HANDLE v435; // rax
  _DWORD *v436; // rsi
  __int64 v437; // r11
  int *v438; // rax
  int v439; // esi
  unsigned int v440; // r9d
  __int64 v441; // r11
  int v442; // r9d
  __int64 v443; // r11
  void **v444; // rax
  LPVOID v445; // rcx
  unsigned int v446; // r10d
  int v447; // r9d
  int v448; // r9d
  __int64 v449; // r11
  _DWORD *v450; // rax
  LPVOID v451; // rcx
  unsigned int v452; // r10d
  int v453; // r9d
  unsigned int *v454; // rcx
  unsigned int v455; // r12d
  int v456; // r9d
  int v457; // r9d
  unsigned int *v458; // rax
  unsigned int *v459; // rcx
  unsigned int v460; // r13d
  unsigned int v461; // r12d
  int v462; // r9d
  int v463; // eax
  int v464; // r9d
  size_t v465; // r10
  const void *v466; // r11
  unsigned int *v467; // rax
  unsigned int v468; // ecx
  unsigned int *v469; // r9
  unsigned __int64 v470; // r9
  int v471; // r10d
  unsigned int v472; // r11d
  _DWORD *v473; // r9
  unsigned int *v474; // rax
  __int64 v475; // rcx
  int v476; // r9d
  unsigned int v477; // r10d
  unsigned int *v478; // r10
  unsigned __int64 v479; // r10
  unsigned int v480; // r9d
  int v481; // r11d
  _DWORD *v482; // r10
  unsigned int *v483; // rax
  int v484; // r9d
  unsigned int v485; // r10d
  unsigned int *v486; // r10
  unsigned __int64 v487; // r10
  unsigned int v488; // r9d
  int v489; // r11d
  _DWORD *v490; // r10
  unsigned int *v491; // rax
  void *v492; // rcx
  __int64 v493; // rcx
  unsigned int v494; // r9d
  unsigned __int8 *v495; // r12
  const void **v496; // r15
  void *v497; // r13
  int v498; // esi
  unsigned int v499; // r9d
  unsigned int v500; // ecx
  unsigned int v501; // esi
  HANDLE v502; // rax
  _DWORD *v503; // rax
  unsigned int v504; // r11d
  void *v505; // rcx
  __int64 v506; // r9
  HANDLE v507; // rax
  int v508; // esi
  unsigned __int64 v509; // rsi
  char *v510; // rax
  unsigned int v511; // r11d
  char *v512; // rdx
  unsigned __int8 v513; // al
  unsigned __int64 v514; // rcx
  char *v515; // rcx
  int v516; // esi
  unsigned __int8 *v517; // r8
  int v518; // edx
  unsigned int v519; // ecx
  int v520; // esi
  char v521; // bl
  int v522; // r9d
  _BYTE *v523; // rdi
  unsigned int v524; // esi
  unsigned int v525; // r9d
  unsigned int v526; // ecx
  char v527; // r15
  _BYTE *v528; // r14
  int v529; // r12d
  unsigned __int8 *v530; // rdx
  char *v531; // rdi
  int v532; // r13d
  unsigned int v533; // r15d
  int v534; // r9d
  int v535; // r8d
  int v536; // esi
  int v537; // r11d
  int v538; // edx
  int v539; // r11d
  int v540; // esi
  int v541; // r11d
  int v542; // esi
  unsigned int v543; // r11d
  int v544; // esi
  int v545; // r11d
  int v546; // esi
  int v547; // r11d
  int v548; // esi
  int v549; // r11d
  unsigned int v550; // esi
  unsigned int v551; // r11d
  int v552; // esi
  int v553; // r11d
  int v554; // esi
  int v555; // r11d
  int v556; // esi
  int v557; // r11d
  int v558; // esi
  int v559; // r11d
  unsigned int v560; // esi
  int v561; // r11d
  unsigned int v562; // esi
  int v563; // r11d
  int v564; // esi
  int v565; // r11d
  int v566; // esi
  int v567; // r11d
  int v568; // esi
  int v569; // r11d
  int v570; // esi
  const void *v571; // rsi
  HANDLE v572; // rax
  unsigned int *v573; // rbx
  int v574; // esi
  void **v575; // rbx
  HANDLE v576; // rax
  HANDLE v577; // rax
  HANDLE v578; // rax
  HANDLE v579; // rax
  HANDLE v580; // rax
  __int64 v581; // rdx
  int v582; // ebx
  int v583; // esi
  unsigned int v584; // r10d
  unsigned int v585; // r10d
  HANDLE v586; // rax
  void *v587; // rax
  HANDLE v588; // rax
  _OWORD *v589; // rax
  HANDLE v590; // rax
  _QWORD *v591; // rax
  HANDLE v592; // rax
  HANDLE v593; // rax
  HANDLE v594; // rax
  HANDLE v595; // rax
  unsigned int v596; // ebx
  HANDLE v597; // rax
  _DWORD *v598; // rax
  void *v599; // rbx
  SIZE_T v600; // rcx
  SIZE_T v601; // rcx
  HANDLE v602; // rax
  int v603; // eax
  unsigned int v604; // ecx
  unsigned int v605; // r11d
  int v606; // r10d
  unsigned int v607; // eax
  HANDLE v608; // rax
  void *v609; // rbx
  HANDLE v610; // rax
  void *v611; // rbx
  HANDLE v612; // rax
  void *v613; // rbx
  HANDLE v614; // rax
  HANDLE v615; // rax
  HANDLE v616; // rax
  void *v617; // rbx
  HANDLE v618; // rax
  _QWORD *v619; // rbx
  void *v620; // rdi
  HANDLE v621; // rax
  void *v622; // rdi
  HANDLE v623; // rax
  void *v624; // rdi
  HANDLE v625; // rax
  HANDLE v626; // rax
  void *v627; // rbx
  HANDLE v628; // rax
  unsigned int v629; // r10d
  int v630; // r9d
  unsigned int *v631; // rcx
  unsigned int v632; // ebx
  int v633; // r9d
  int v634; // r10d
  unsigned int v635; // r11d
  int v636; // eax
  unsigned int v637; // r10d
  unsigned int v638; // r10d
  unsigned int v639; // r9d
  unsigned int v640; // eax
  unsigned int v641; // ebx
  HANDLE v642; // rax
  _DWORD *v643; // rax
  _DWORD *v644; // rbx
  signed int v645; // eax
  unsigned int v646; // ecx
  FARPROC ProcAddress; // rax
  signed int LastError; // eax
  int v649; // eax
  _DWORD *v650; // r9
  const void **v651; // rax
  void *v652; // r10
  unsigned __int8 *v653; // r11
  int v654; // eax
  int v655; // esi
  SIZE_T v656; // r10
  void *v657; // r9
  void *v658; // rbx
  void *v659; // r11
  SIZE_T v660; // r10
  void *v661; // r11
  SIZE_T v662; // r10
  void *v663; // r11
  SIZE_T v664; // r10
  void *v665; // r11
  SIZE_T v666; // r10
  void *v667; // r11
  SIZE_T v668; // r10
  void *v669; // r11
  SIZE_T v670; // r10
  void *v671; // r11
  SIZE_T v672; // r10
  void *v673; // r11
  SIZE_T v674; // r10
  void *v675; // r11
  SIZE_T v676; // r10
  void *v677; // r11
  SIZE_T v678; // r10
  const void **v679; // rdx
  SIZE_T v680; // rsi
  int v681; // r12d
  SIZE_T v682; // r15
  HANDLE v683; // rax
  _QWORD *v684; // rax
  _QWORD *v685; // rbx
  void *v686; // r13
  HANDLE v687; // rax
  SIZE_T v688; // r12
  void *v689; // rax
  const void *v690; // r12
  HANDLE v691; // rax
  void *v692; // rax
  const void *v693; // rsi
  HANDLE v694; // rax
  void *v695; // rax
  SIZE_T v696; // rax
  HANDLE v697; // rax
  HANDLE v698; // rax
  HANDLE v699; // rax
  HANDLE v700; // rax
  unsigned int *v701; // r9
  char v702; // si
  DirectUI *v703; // r11
  unsigned int v704; // eax
  unsigned __int8 *v705; // r10
  _BYTE *v706; // rdx
  int v707; // r9d
  unsigned int v708; // esi
  unsigned int v709; // ecx
  char v710; // r14
  int v711; // r11d
  int v712; // r8d
  unsigned int v713; // esi
  unsigned int v714; // r8d
  unsigned int v715; // edi
  unsigned int v716; // ecx
  char v717; // bl
  int v718; // r13d
  _BYTE *v719; // r15
  unsigned int v720; // r11d
  unsigned __int8 *v721; // r12
  unsigned __int64 v722; // rbx
  int v723; // eax
  int v724; // r14d
  int v725; // r10d
  int v726; // r9d
  int v727; // ecx
  int v728; // r10d
  int v729; // esi
  int v730; // r9d
  unsigned int v731; // r8d
  int v732; // esi
  unsigned int v733; // r8d
  int v734; // esi
  int v735; // r8d
  unsigned int v736; // esi
  int v737; // r8d
  int v738; // esi
  int v739; // r8d
  unsigned int v740; // esi
  int v741; // r8d
  int v742; // esi
  unsigned int v743; // eax
  int v744; // esi
  int v745; // eax
  int v746; // esi
  int v747; // eax
  unsigned int v748; // esi
  int v749; // eax
  int v750; // esi
  int v751; // eax
  unsigned int v752; // esi
  int v753; // ecx
  int v754; // eax
  int v755; // edx
  int v756; // esi
  int v757; // esi
  int v758; // eax
  int v759; // esi
  int v760; // eax
  int v761; // esi
  int v762; // eax
  unsigned __int64 v763; // rcx
  void *v764; // r9
  void *v765; // rdi
  void *v766; // rbx
  int v767; // eax
  const void **v768; // rbx
  int v769; // esi
  void *v770; // r11
  void *v771; // r9
  int v772; // eax
  int v773; // eax
  void *v774; // r11
  void *v775; // r9
  int v776; // eax
  int v777; // eax
  void *v778; // rcx
  void *v779; // r9
  void *v780; // r11
  const void **v781; // rcx
  unsigned int *v782; // rcx
  unsigned __int64 v783; // r11
  void *v784; // r9
  void *v785; // r10
  const void **v786; // r11
  HANDLE v787; // rax
  SIZE_T v788; // rbx
  HANDLE v789; // rax
  int v790; // ebx
  int v792; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int dwBytes; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int dwBytes_4; // [rsp+40h] [rbp-C8h] BYREF
  size_t pcchLength; // [rsp+48h] [rbp-C0h] BYREF
  SIZE_T v796; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v797; // [rsp+58h] [rbp-B0h]
  LPVOID lpMem; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID v799; // [rsp+68h] [rbp-A0h]
  __int64 v800; // [rsp+70h] [rbp-98h]
  SIZE_T Size; // [rsp+78h] [rbp-90h] BYREF
  LPVOID v802; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int8 *v803; // [rsp+88h] [rbp-80h]
  SIZE_T v804; // [rsp+90h] [rbp-78h] BYREF
  SIZE_T v805; // [rsp+98h] [rbp-70h] BYREF
  LPVOID v806; // [rsp+A0h] [rbp-68h]
  void *v807; // [rsp+A8h] [rbp-60h]
  SIZE_T v808; // [rsp+B0h] [rbp-58h]
  void *Src[2]; // [rsp+B8h] [rbp-50h] BYREF
  void *v810; // [rsp+C8h] [rbp-40h] BYREF
  void *v811; // [rsp+D0h] [rbp-38h] BYREF
  void *v812; // [rsp+D8h] [rbp-30h] BYREF
  void *v813; // [rsp+E0h] [rbp-28h] BYREF
  size_t v814; // [rsp+E8h] [rbp-20h] BYREF
  LPVOID v815; // [rsp+F0h] [rbp-18h]
  int v816; // [rsp+F8h] [rbp-10h]
  SIZE_T v817; // [rsp+100h] [rbp-8h] BYREF
  unsigned int *v818; // [rsp+108h] [rbp+0h] BYREF
  unsigned int v819; // [rsp+110h] [rbp+8h] BYREF
  unsigned int v820; // [rsp+114h] [rbp+Ch] BYREF
  int v821; // [rsp+118h] [rbp+10h]
  LPVOID v822; // [rsp+120h] [rbp+18h]
  LPVOID v823[2]; // [rsp+128h] [rbp+20h]
  const void **v824; // [rsp+138h] [rbp+30h] BYREF
  unsigned int v825; // [rsp+140h] [rbp+38h] BYREF
  unsigned int v826; // [rsp+144h] [rbp+3Ch] BYREF
  unsigned int v827; // [rsp+148h] [rbp+40h] BYREF
  int v828; // [rsp+14Ch] [rbp+44h]
  int v829; // [rsp+150h] [rbp+48h]
  unsigned int v830; // [rsp+154h] [rbp+4Ch] BYREF
  LPVOID v831[2]; // [rsp+158h] [rbp+50h]
  int v832; // [rsp+168h] [rbp+60h]
  int *v833; // [rsp+170h] [rbp+68h] BYREF
  void *v834; // [rsp+178h] [rbp+70h]
  HMODULE phModule; // [rsp+190h] [rbp+88h] BYREF
  HMODULE hModule; // [rsp+1A0h] [rbp+98h] BYREF
  unsigned int v837; // [rsp+1B4h] [rbp+ACh]
  _QWORD v838[2]; // [rsp+1B8h] [rbp+B0h] BYREF
  int v839; // [rsp+1C8h] [rbp+C0h]
  unsigned int v840; // [rsp+1CCh] [rbp+C4h]
  int v841; // [rsp+1D0h] [rbp+C8h]
  _QWORD v842[2]; // [rsp+1D8h] [rbp+D0h] BYREF
  int v843; // [rsp+1E8h] [rbp+E0h]
  unsigned int v844; // [rsp+1ECh] [rbp+E4h]
  int v845; // [rsp+1F0h] [rbp+E8h]
  __int64 v846; // [rsp+208h] [rbp+100h]
  __int64 v847; // [rsp+220h] [rbp+118h]
  void *v848; // [rsp+238h] [rbp+130h] BYREF
  LPVOID v849; // [rsp+240h] [rbp+138h]
  void *v850; // [rsp+248h] [rbp+140h] BYREF

  LOBYTE(v0) = 0;
  v828 = 0;
  v833 = 0LL;
  LODWORD(v1) = 0;
  v816 = 0;
  v829 = 0;
  v811 = 0LL;
  dwBytes_4 = 0;
  v834 = LocalAlloc(0x40u, 4uLL);
  v2 = v834;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v811);
  if ( v2 )
  {
    v811 = v2;
    v822 = 0LL;
    *(_OWORD *)Src = 0LL;
    v817 = 0LL;
    *(_OWORD *)v823 = 0LL;
    ProcessHeap = GetProcessHeap();
    v5 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v821 = -1;
    v6 = v5;
    if ( !v5 )
    {
      v3 = -1073741801;
LABEL_5:
      v792 = v3;
LABEL_252:
      v235 = Src[1];
      Src[0] = 0LL;
      if ( Src[1] )
      {
        v236 = GetProcessHeap();
        HeapFree(v236, 0, v235);
        Src[1] = 0LL;
      }
      v823[0] = 0LL;
      v237 = v823[1];
      if ( v823[1] )
      {
        v238 = GetProcessHeap();
        HeapFree(v238, 0, v237);
        v823[1] = 0LL;
      }
      v239 = v822;
      if ( v822 )
      {
        v240 = GetProcessHeap();
        HeapFree(v240, 0, v239);
      }
      v241 = (void *)v817;
      if ( v817 )
      {
        v242 = GetProcessHeap();
        HeapFree(v242, 0, v241);
      }
      v243 = 0LL;
      if ( v3 < 0 )
      {
        LOBYTE(v0) = v828;
        goto LABEL_799;
      }
      if ( !(_DWORD)v1 )
      {
LABEL_797:
        v790 = v829;
        LOBYTE(v0) = v828;
        v833 = (int *)v834;
        v811 = 0LL;
        goto LABEL_800;
      }
      v815 = 0LL;
      v244 = 0LL;
      *(_OWORD *)v831 = 0LL;
      v245 = GetProcessHeap();
      v246 = HeapAlloc(v245, 8u, 0xA0uLL);
      v247 = v246;
      if ( !v246 )
      {
LABEL_280:
        v270 = v815;
        v814 = 0LL;
        if ( v815 )
        {
          v271 = GetProcessHeap();
          HeapFree(v271, 0, v270);
          v815 = 0LL;
        }
        v272 = v831[1];
        v831[0] = 0LL;
        if ( v831[1] )
        {
          v273 = GetProcessHeap();
          HeapFree(v273, 0, v272);
          v831[1] = 0LL;
        }
        if ( v244 )
        {
          v274 = GetProcessHeap();
          HeapFree(v274, 0, v244);
        }
        if ( v243 )
        {
          v275 = GetProcessHeap();
          HeapFree(v275, 0, v243);
        }
        goto LABEL_797;
      }
      v803 = (unsigned __int8 *)v246;
      *v246 = xmmword_18054ECF0[0];
      v246[1] = xmmword_18054ECF0[1];
      v246[2] = xmmword_18054ECF0[2];
      v246[3] = xmmword_18054ECF0[3];
      v246[4] = xmmword_18054ECF0[4];
      v246[5] = xmmword_18054ECF0[5];
      v246[6] = xmmword_18054ECF0[6];
      v246[7] = xmmword_18054ECF0[7];
      v246[8] = xmmword_18054ECF0[8];
      v246[9] = xmmword_18054ECF0[9];
      v248 = GetProcessHeap();
      v249 = HeapAlloc(v248, 8u, 8uLL);
      v250 = v249;
      if ( !v249 )
        goto LABEL_279;
      v243 = v249;
      *v249 = qword_18054EC48;
      v850 = v249;
      v812 = (void *)__rdtsc();
      LODWORD(v804) = 0;
      if ( (int)RtlUIntAdd(4LL, 4LL, &v796) < 0
        || (int)RtlUIntAdd(0LL, (unsigned int)v796, &v804) < 0
        || (int)RtlUIntAdd(v251, 160LL, &v796) < 0
        || (v252 = RtlUIntAdd((unsigned int)v804, (unsigned int)v796, &v804), (v255 | v252) < 0)
        || (int)RtlUIntAdd(v254, (unsigned int)(v253 + 8), &v796) < 0
        || (v256 = RtlUIntAdd((unsigned int)v804, (unsigned int)v796, &v804), (v259 | v256) < 0)
        || (int)RtlUIntAdd(v258, (unsigned int)(v257 + 8), &v796) < 0
        || (v260 = RtlUIntAdd((unsigned int)v804, (unsigned int)v796, &v804), (v261 | v260) < 0) )
      {
LABEL_279:
        v244 = v247;
        goto LABEL_280;
      }
      HIDWORD(v814) = v804;
      v262 = v804;
      v263 = GetProcessHeap();
      v264 = HeapAlloc(v263, 8u, v262);
      if ( !v264 )
        goto LABEL_278;
      v815 = v264;
      LODWORD(v814) = 0;
      if ( (int)RtlULongLongAdd((unsigned __int64)v264, 4LL, (__int64 *)&v818) < 0
        || v265 + 2 > (unsigned int *)((char *)v265 + HIDWORD(v814)) )
      {
        goto LABEL_278;
      }
      v267 = v818;
      *v265 = v266;
      *v267 = v266;
      v268 = v814 + 1;
      LODWORD(v814) = v814 + 1;
      if ( v815 )
      {
        v469 = (unsigned int *)v815;
        v811 = v815;
        if ( v268 )
        {
          while ( (int)RtlUIntAdd(4LL, *v469, &v796) >= 0
               && (int)RtlULongLongAdd(v470, (unsigned int)v796, (__int64 *)&v811) >= 0 )
          {
            v469 = (unsigned int *)v811;
            if ( v471 + 1 >= v472 )
              goto LABEL_496;
          }
          goto LABEL_278;
        }
LABEL_496:
        if ( (int)RtlULongLongAdd((unsigned __int64)v469, 4LL, (__int64 *)&v818) < 0
          || v473 + 41 > (_DWORD *)((char *)v815 + HIDWORD(v814)) )
        {
          goto LABEL_278;
        }
        v474 = v818;
        v475 = v269 + 124;
        *v473 = 160;
        *(_OWORD *)v474 = *v247;
        *((_OWORD *)v474 + 1) = v247[1];
        *((_OWORD *)v474 + 2) = v247[2];
        *((_OWORD *)v474 + 3) = v247[3];
        *((_OWORD *)v474 + 4) = v247[4];
        *((_OWORD *)v474 + 5) = v247[5];
        *((_OWORD *)v474 + 6) = v247[6];
        *(_OWORD *)((char *)v474 + v475 - 16) = v247[7];
        *(_OWORD *)((char *)v474 + v475) = *(_OWORD *)((char *)v247 + v475);
        *(_OWORD *)((char *)v474 + v475 + 16) = *(_OWORD *)((char *)v247 + v475 + 16);
      }
      else if ( (int)RtlUIntAdd(v266, 160LL, &v796) < 0
             || (int)RtlUIntAdd(HIDWORD(v814), (unsigned int)v796, (char *)&v814 + 4) < 0 )
      {
        goto LABEL_278;
      }
      v476 = v814 + 1;
      LODWORD(v814) = v814 + 1;
      if ( v815 )
      {
        v478 = (unsigned int *)v815;
        v811 = v815;
        if ( v476 )
        {
          while ( (int)RtlUIntAdd(4LL, *v478, &v796) >= 0
               && (int)RtlULongLongAdd(v479, (unsigned int)v796, (__int64 *)&v811) >= 0 )
          {
            v478 = (unsigned int *)v811;
            if ( v481 + 1 >= v480 )
              goto LABEL_507;
          }
          goto LABEL_278;
        }
LABEL_507:
        if ( (int)RtlULongLongAdd((unsigned __int64)v478, 4LL, (__int64 *)&v818) < 0
          || v482 + 3 > (_DWORD *)((char *)v815 + HIDWORD(v814)) )
        {
          goto LABEL_278;
        }
        v483 = v818;
        *v482 = 8;
        v477 = 4;
        *(_QWORD *)v483 = *v250;
      }
      else if ( (int)RtlUIntAdd(v269, 8LL, &v796) < 0
             || (int)RtlUIntAdd(HIDWORD(v814), (unsigned int)v796, (char *)&v814 + 4) < 0 )
      {
        goto LABEL_278;
      }
      v484 = v814 + 1;
      LODWORD(v814) = v814 + 1;
      if ( v815 )
      {
        v486 = (unsigned int *)v815;
        v811 = v815;
        if ( v484 )
        {
          while ( (int)RtlUIntAdd(4LL, *v486, &v796) >= 0
               && (int)RtlULongLongAdd(v487, (unsigned int)v796, (__int64 *)&v811) >= 0 )
          {
            v486 = (unsigned int *)v811;
            if ( v489 + 1 >= v488 )
              goto LABEL_518;
          }
          goto LABEL_278;
        }
LABEL_518:
        if ( (int)RtlULongLongAdd((unsigned __int64)v486, 4LL, (__int64 *)&v818) < 0
          || v490 + 3 > (_DWORD *)((char *)v815 + HIDWORD(v814)) )
        {
          goto LABEL_278;
        }
        v491 = v818;
        v492 = v812;
        *v490 = 8;
        v485 = 4;
        *(_QWORD *)v491 = v492;
      }
      else if ( (int)RtlUIntAdd(v477, 8LL, &v796) < 0
             || (int)RtlUIntAdd(HIDWORD(v814), (unsigned int)v796, (char *)&v814 + 4) < 0 )
      {
        goto LABEL_278;
      }
      LODWORD(v814) = v814 + 1;
      if ( (int)RtlUIntAdd(v485, v485, &v796) >= 0
        && (int)RtlUIntAdd(v493, 8LL, &v805) >= 0
        && (int)RtlUIntAdd(v494, (unsigned int)v805, &v796) >= 0 )
      {
        v495 = 0LL;
        LODWORD(v802) = v796;
        v807 = 0LL;
        v496 = 0LL;
        LODWORD(v800) = 0;
        v497 = 0LL;
        v808 = 0LL;
        LODWORD(v804) = 0;
        v799 = 0LL;
        v806 = 0LL;
        v848 = 0LL;
        v812 = (void *)__rdtsc();
        v820 = 8;
        v498 = RtlUIntAdd(8LL, HIDWORD(v814), &v820);
        if ( v498 >= 0 )
        {
          v500 = (v820 + 7) & 0xFFFFFFF8;
          if ( v500 < v820 )
            goto LABEL_629;
          v820 = (v820 + 7) & 0xFFFFFFF8;
          v501 = v500;
          v502 = GetProcessHeap();
          v503 = HeapAlloc(v502, 8u, v501);
          v817 = (SIZE_T)v503;
          if ( !v503 )
            goto LABEL_629;
          v811 = v503;
          *v503 = v814;
          v498 = RtlULongLongAdd((unsigned __int64)v503, 4LL, (__int64 *)&v811);
          if ( v498 < 0
            || (v505 = v811,
                *(_DWORD *)v811 = HIDWORD(v814),
                v498 = RtlULongLongAdd((unsigned __int64)v505, v504, (__int64 *)&v811),
                v498 < 0) )
          {
            v507 = GetProcessHeap();
            HeapFree(v507, 0, (LPVOID)v817);
            v499 = 0;
          }
          else
          {
            *(_QWORD *)(v820 + v506 - 8) = v812;
            memcpy_0(v811, v815, HIDWORD(v814));
            v495 = (unsigned __int8 *)v817;
            v499 = v820;
            v807 = (void *)v817;
            LODWORD(v800) = v820;
          }
        }
        v508 = v498 | 0x10000000;
        if ( v508 < 0 )
          goto LABEL_601;
        pcchLength = 0LL;
        if ( v495 )
        {
          v509 = v499;
          if ( !v499
            || (lpMem = (LPVOID)(v499 + 8LL),
                v510 = (char *)DirectUI::HAlloc((DirectUI *)lpMem),
                v511 = 0,
                v817 = (SIZE_T)v510,
                (v512 = v510) == 0LL) )
          {
            v508 = -805306367;
            goto LABEL_602;
          }
          v513 = 0;
          LOBYTE(v797) = 0;
          v514 = 0LL;
          if ( v509 )
          {
            do
              v513 ^= v495[v514++];
            while ( v514 < v509 );
            LOBYTE(v797) = v513;
          }
          v515 = v512;
          v811 = v512;
          v849 = (LPVOID)0xC81ECB17B1B54A58LL;
          LODWORD(v805) = 0;
          v516 = -1;
          dwBytes = 0;
          v517 = v495;
          v518 = v800 & 7;
          if ( (v800 & 7) != 0 )
          {
            v519 = 0;
            v520 = 0;
            LODWORD(v796) = 0;
            v521 = 56;
            do
            {
              v522 = *v517++;
              if ( v519 >= 4 )
                v520 |= v522 << v521;
              else
                v511 |= v522 << (v521 - 32);
              v521 -= 8;
              v519 = v796 + 1;
              LODWORD(v805) = v520;
              dwBytes = v511;
              LODWORD(v796) = v519;
            }
            while ( (int)v519 < v518 );
            v523 = v811;
            v511 ^= 0xB17A307A;
            v524 = v520 ^ 0x42F6B18D;
            v807 = v495;
            v525 = v524;
            v526 = v511;
            do
            {
              v812 = v523 + 1;
              if ( (unsigned int)v497 >= 4 )
              {
                v525 = __ROL4__(v525, 8);
                v527 = v525;
              }
              else
              {
                v526 = __ROL4__(v526, 8);
                v527 = v526;
              }
              *v523 = v527;
              LODWORD(v497) = (_DWORD)v497 + 1;
              v523 = v812;
            }
            while ( (int)v497 < v518 );
            v515 = (char *)v812;
            v496 = (const void **)v808;
            v811 = v812;
            v497 = (void *)v808;
            if ( (unsigned int)v518 <= 4 )
            {
              v516 = 0;
              if ( (unsigned int)v518 >= 4 )
                goto LABEL_554;
              v511 = v511 >> (8 * (4 - v518)) << (8 * (4 - v518));
            }
            else
            {
              v516 = v524 >> (8 * (8 - v518)) << (8 * (8 - v518));
            }
            v515 = (char *)v811;
          }
LABEL_554:
          v812 = (void *)((unsigned __int64)(unsigned int)v800 >> 3);
          if ( v812 )
          {
            v528 = v515 + 7;
            v529 = WORD2(v849);
            v530 = v517 + 2;
            v531 = (char *)v812;
            v532 = v805;
            v533 = dwBytes;
            LODWORD(v796) = WORD1(v849);
            dwBytes_4 = HIWORD(v849);
            do
            {
              v534 = v530[1] | ((*v530 | ((*(v530 - 1) | (*(v530 - 2) << 8)) << 8)) << 8);
              v535 = v530[5] | ((v530[4] | ((v530[3] | (v530[2] << 8)) << 8)) << 8);
              v812 = v530 + 8;
              v536 = v535 ^ v516;
              v537 = v511 ^ v534 ^ (v536 - 19032);
              v538 = __ROR4__(v537, 15);
              v539 = HIDWORD(v849) ^ v537;
              v540 = (__ROR4__(v539, 7) + WORD1(v849) * v538) ^ v536;
              v541 = (v529 * __ROR4__(v540 - 1313519016, 9) - __ROR4__(v540, 10)) ^ v539;
              v542 = (__ROL4__(v541, 5) + HIWORD(v849) * __ROL4__(v529 ^ v541, 4)) ^ v540;
              v543 = (HIDWORD(v849) - (v542 ^ 0xB1B54A58)) ^ v541;
              v544 = (WORD1(v849) * (v543 - 19032) - (v543 >> 6)) ^ v542;
              v545 = (19032 * (v529 ^ __ROR4__(v544, 15))) ^ v543;
              v546 = (v529 * (HIWORD(v849) + __ROR4__(~v545, 3))) ^ v544;
              v547 = (v546 - 19032 - HIDWORD(v849)) ^ v545;
              v548 = (v796 * (dwBytes_4 ^ v547)) ^ __ROR4__(v547, 10) ^ v546;
              v549 = __ROR4__(v548, 3) ^ (v529 * __ROL4__(v548 ^ 0x4A58, 6)) ^ v547;
              v550 = (19032 * (__ROR4__(v549, 15) - HIWORD(v849))) ^ v548;
              v551 = (v550 >> 15) ^ (19032 * __ROL4__(v550 - v529, 3)) ^ (v550 >> 1) ^ (19032 * (HIWORD(v849) ^ v550)) ^ v549;
              v552 = (WORD1(v849) * (v551 - v529) - (v551 >> 13)) ^ v550;
              v553 = __ROR4__(v552, 11) ^ (v529 * __ROR4__(-1313519016 - v552, 9)) ^ v551;
              v554 = (v553 + 1313519016 - HIWORD(v849)) ^ v552;
              v555 = (19032 * (v796 ^ v554) - __ROR4__(v554, 7)) ^ v553;
              v556 = (WORD1(v849) * __ROL4__(HIWORD(v849) ^ v555, 4) - __ROR4__(v555, 16)) ^ v554;
              v557 = (__ROR4__(v556, 4) + v529 * __ROR4__(-1313519016 - v556, 10)) ^ v555;
              v558 = __ROR4__(v557, 9) ^ (HIWORD(v849) * __ROR4__(v557 + 1313519016, 4)) ^ v556;
              v559 = (19032 * __ROL4__(v558 ^ HIDWORD(v849), 8) - __ROL4__(v558, 2)) ^ v557;
              v560 = (WORD1(v849) * __ROR4__(HIDWORD(v849) - v559, 11) - __ROR4__(v559, 12)) ^ v558;
              v561 = (v560 >> 8) ^ (v529 * (WORD1(v849) ^ v560)) ^ v559;
              v530 = (unsigned __int8 *)v812;
              v562 = v561 ^ HIDWORD(v849) ^ v560 ^ 0xB1B54A58;
              v563 = v533 ^ v561;
              *(v528 - 4) = v563;
              v564 = v532 ^ v562;
              *v528 = v564;
              v533 = v534;
              v565 = __ROR4__(v563, 8);
              v532 = v535;
              *(v528 - 5) = v565;
              v528 += 8;
              v566 = __ROR4__(v564, 8);
              *(v528 - 9) = v566;
              v567 = __ROR4__(v565, 8);
              *(v528 - 14) = v567;
              v568 = __ROR4__(v566, 8);
              *(v528 - 10) = v568;
              v569 = __ROR4__(v567, 8);
              v570 = __ROR4__(v568, 8);
              *(v528 - 15) = v569;
              *(v528 - 11) = v570;
              v516 = __ROR4__(v570, 8);
              v511 = __ROR4__(v569, 8);
              --v531;
            }
            while ( v531 );
            v496 = (const void **)v808;
            v513 = v797;
            v497 = (void *)v808;
            v3 = v792;
            v495 = (unsigned __int8 *)v807;
          }
          v571 = (const void *)v817;
          *(_QWORD *)(v817 + (unsigned int)v800) = v513;
          v847 = 160LL;
          v572 = GetProcessHeap();
          v573 = (unsigned int *)HeapAlloc(v572, 8u, 0x30uLL);
          if ( v573 )
          {
            *v573 = (unsigned int)lpMem;
            v586 = GetProcessHeap();
            v587 = HeapAlloc(v586, 8u, (unsigned int)lpMem);
            if ( v587 )
            {
              *((_QWORD *)v573 + 1) = v587;
              memcpy_0(v587, v571, (unsigned int)lpMem);
              v573[4] = 160;
              v588 = GetProcessHeap();
              v589 = HeapAlloc(v588, 8u, 0xA0uLL);
              v574 = 0;
              if ( v589 )
              {
                *((_QWORD *)v573 + 3) = v589;
                *v589 = xmmword_18054EC50[0];
                v589[1] = xmmword_18054EC50[1];
                v589[2] = xmmword_18054EC50[2];
                v589[3] = xmmword_18054EC50[3];
                v589[4] = xmmword_18054EC50[4];
                v589[5] = xmmword_18054EC50[5];
                v589[6] = xmmword_18054EC50[6];
                v589[7] = xmmword_18054EC50[7];
                v589[8] = xmmword_18054EC50[8];
                v589[9] = xmmword_18054EC50[9];
                v573[8] = 8;
                v590 = GetProcessHeap();
                v591 = HeapAlloc(v590, 8u, 8uLL);
                if ( v591 )
                {
                  *((_QWORD *)v573 + 5) = v591;
                  *v591 = qword_18054ED90;
                  v496 = (const void **)v573;
                  v575 = 0LL;
LABEL_561:
                  v576 = GetProcessHeap();
                  HeapFree(v576, 0, (LPVOID)v817);
                  if ( v575 )
                  {
                    v812 = v575[1];
                    if ( v812 )
                    {
                      v577 = GetProcessHeap();
                      HeapFree(v577, 0, v812);
                      v575[1] = 0LL;
                    }
                    v812 = v575[3];
                    if ( v812 )
                    {
                      v578 = GetProcessHeap();
                      HeapFree(v578, 0, v812);
                      v575[3] = 0LL;
                    }
                    v812 = v575[5];
                    if ( v812 )
                    {
                      v579 = GetProcessHeap();
                      HeapFree(v579, 0, v812);
                      v575[5] = 0LL;
                    }
                    v580 = GetProcessHeap();
                    HeapFree(v580, 0, v575);
                  }
                  v508 = v574 | 0x10000000;
                  if ( v508 < 0 )
                    goto LABEL_601;
                  v581 = *(unsigned int *)v496;
                  dwBytes = 4;
                  v582 = 0;
                  v583 = RtlUIntAdd(4LL, v581, &dwBytes);
                  if ( v583 >= 0 )
                  {
                    v583 = RtlUIntAdd(dwBytes, v584, &dwBytes);
                    if ( v583 >= 0 )
                    {
                      v583 = RtlUIntAdd(dwBytes, *((unsigned int *)v496 + 4), &dwBytes);
                      if ( v583 >= 0 )
                      {
                        v583 = RtlUIntAdd(dwBytes, v585, &dwBytes);
                        if ( v583 >= 0 )
                        {
                          v583 = RtlUIntAdd(dwBytes, *((unsigned int *)v496 + 8), &dwBytes);
                          if ( v583 >= 0 )
                          {
                            LODWORD(v796) = dwBytes;
                            v596 = dwBytes;
                            v597 = GetProcessHeap();
                            v598 = HeapAlloc(v597, 8u, v596);
                            v599 = v598;
                            if ( !v598 )
                              goto LABEL_655;
                            Size = (SIZE_T)v598;
                            *v598 = *(_DWORD *)v496;
                            v583 = RtlULongLongAdd((unsigned __int64)v598, 4LL, (__int64 *)&Size);
                            if ( v583 < 0 )
                              goto LABEL_596;
                            memcpy_0((void *)Size, v496[1], *(unsigned int *)v496);
                            v583 = RtlULongLongAdd(Size, *(unsigned int *)v496, (__int64 *)&Size);
                            if ( v583 < 0 )
                              goto LABEL_596;
                            v600 = Size;
                            *(_DWORD *)Size = *((_DWORD *)v496 + 4);
                            v583 = RtlULongLongAdd(v600, 4LL, (__int64 *)&Size);
                            if ( v583 < 0
                              || (memcpy_0((void *)Size, v496[3], *((unsigned int *)v496 + 4)),
                                  v583 = RtlULongLongAdd(Size, *((unsigned int *)v496 + 4), (__int64 *)&Size),
                                  v583 < 0)
                              || (v601 = Size,
                                  *(_DWORD *)Size = *((_DWORD *)v496 + 8),
                                  v583 = RtlULongLongAdd(v601, 4LL, (__int64 *)&Size),
                                  v583 < 0)
                              || (memcpy_0((void *)Size, v496[5], *((unsigned int *)v496 + 8)),
                                  v583 = RtlULongLongAdd(Size, *((unsigned int *)v496 + 8), (__int64 *)&Size),
                                  v583 < 0) )
                            {
LABEL_596:
                              v602 = GetProcessHeap();
                              HeapFree(v602, 0, v599);
                              v582 = v804;
                            }
                            else
                            {
                              v497 = v599;
                              v582 = v796;
                              LODWORD(v804) = v796;
                            }
                          }
                        }
                      }
                    }
                  }
                  v508 = v583 | 0x10000000;
                  if ( v508 < 0 )
                    goto LABEL_601;
                  v826 = 8;
                  v603 = RtlUIntAdd(8LL, (unsigned int)v802, &v826);
                  v508 = v606 | v603;
                  if ( (v606 | v603) >= 0 )
                  {
                    v607 = (v826 + 7) & 0xFFFFFFF8;
                    if ( v607 < v826 )
                    {
                      v508 = -1073741675;
                      goto LABEL_601;
                    }
                    v830 = (v826 + 7) & 0xFFFFFFF8;
                    v508 = RtlUIntAdd(v607, v604, &v830);
                    if ( v508 >= 0 )
                    {
                      if ( !v815 || (unsigned int)v814 <= 1 )
                        goto LABEL_632;
                      pcchLength = (size_t)v815;
                      v508 = RtlULongLongAdd((unsigned __int64)v815, 4LL, (__int64 *)&pcchLength);
                      if ( v508 < 0 )
                        goto LABEL_601;
                      v508 = RtlULongLongAdd(pcchLength, v629, (__int64 *)&pcchLength);
                      if ( v508 < 0 )
                        goto LABEL_601;
                      LODWORD(v802) = *(_DWORD *)pcchLength;
                      v508 = RtlULongLongAdd(pcchLength, (unsigned int)(v630 + 3), (__int64 *)&pcchLength);
                      if ( v508 < 0 )
                        goto LABEL_601;
                      if ( (unsigned int)v814 <= 2 )
                      {
LABEL_632:
                        v508 = -1073741811;
                        goto LABEL_601;
                      }
                      v631 = (unsigned int *)v815;
                      pcchLength = (size_t)v815;
                      LODWORD(v804) = v582;
                      while ( 1 )
                      {
                        v632 = *v631;
                        v508 = RtlULongLongAdd((unsigned __int64)v631, 4LL, (__int64 *)&pcchLength);
                        if ( v508 < 0 )
                          break;
                        v508 = RtlULongLongAdd(pcchLength, v632, (__int64 *)&pcchLength);
                        if ( v508 < 0 )
                          break;
                        v631 = (unsigned int *)pcchLength;
                        if ( (unsigned int)(v633 + v634) >= 2 )
                        {
                          v508 = RtlULongLongAdd(pcchLength, 4LL, (__int64 *)&pcchLength);
                          if ( v508 < 0 )
                            break;
                          dwBytes = 4;
                          v636 = RtlUIntAdd(4LL, v635, &dwBytes);
                          v605 = 0;
                          v508 = v636;
                          if ( v636 < 0
                            || (v508 = RtlUIntAdd(dwBytes, v637, &dwBytes), v508 < 0)
                            || (v508 = RtlUIntAdd(dwBytes, (unsigned int)v802, &dwBytes), v508 < 0)
                            || (v508 = RtlUIntAdd(dwBytes, v638, &dwBytes), v508 < 0)
                            || (v508 = RtlUIntAdd(dwBytes, v639, &dwBytes), v508 < 0) )
                          {
                            if ( v508 < 0 )
                              goto LABEL_653;
                            v640 = v837;
                          }
                          else
                          {
                            v640 = dwBytes;
                          }
                          dwBytes = v640;
                          if ( v640 > 0x400000 )
                          {
                            v508 = -2147418113;
                            break;
                          }
                          goto LABEL_654;
                        }
                      }
                    }
LABEL_601:
                    if ( !v495 )
                    {
LABEL_603:
                      if ( v496 )
                      {
                        v609 = (void *)v496[1];
                        if ( v609 )
                        {
                          v610 = GetProcessHeap();
                          HeapFree(v610, 0, v609);
                          v496[1] = 0LL;
                        }
                        v611 = (void *)v496[3];
                        if ( v611 )
                        {
                          v612 = GetProcessHeap();
                          HeapFree(v612, 0, v611);
                          v496[3] = 0LL;
                        }
                        v613 = (void *)v496[5];
                        if ( v613 )
                        {
                          v614 = GetProcessHeap();
                          HeapFree(v614, 0, v613);
                          v496[5] = 0LL;
                        }
                        v615 = GetProcessHeap();
                        HeapFree(v615, 0, v496);
                      }
                      if ( v497 )
                      {
                        v616 = GetProcessHeap();
                        HeapFree(v616, 0, v497);
                      }
                      v617 = v799;
                      if ( v799 )
                      {
                        v618 = GetProcessHeap();
                        HeapFree(v618, 0, v617);
                      }
                      v619 = v806;
                      if ( v806 )
                      {
                        v620 = (void *)*((_QWORD *)v806 + 1);
                        if ( v620 )
                        {
                          v621 = GetProcessHeap();
                          HeapFree(v621, 0, v620);
                          v619[1] = 0LL;
                        }
                        v622 = (void *)v619[3];
                        if ( v622 )
                        {
                          v623 = GetProcessHeap();
                          HeapFree(v623, 0, v622);
                          v619[3] = 0LL;
                        }
                        v624 = (void *)v619[5];
                        if ( v624 )
                        {
                          v625 = GetProcessHeap();
                          HeapFree(v625, 0, v624);
                          v619[5] = 0LL;
                        }
                        v626 = GetProcessHeap();
                        HeapFree(v626, 0, v619);
                      }
                      v627 = v848;
                      if ( v848 )
                      {
                        v628 = GetProcessHeap();
                        HeapFree(v628, 0, v627);
                      }
                      if ( v508 >= 0 && LODWORD(v831[0]) && v831[1] )
                        RtlULongLongAdd((unsigned __int64)v831[1], 4LL, (__int64 *)&v817);
                      goto LABEL_629;
                    }
LABEL_602:
                    v608 = GetProcessHeap();
                    HeapFree(v608, 0, v495);
                    goto LABEL_603;
                  }
LABEL_653:
                  v640 = v605;
                  dwBytes = v605;
                  if ( v508 < 0 )
                    goto LABEL_601;
LABEL_654:
                  lpMem = v495;
                  v849 = v496;
                  v810 = v497;
                  v641 = v640;
                  v642 = GetProcessHeap();
                  v643 = HeapAlloc(v642, 8u, v641);
                  pcchLength = (size_t)v643;
                  v644 = v643;
                  if ( !v643 )
                  {
LABEL_655:
                    v508 = -805306345;
                    goto LABEL_601;
                  }
                  if ( !v497 )
                  {
                    v508 = -2147024809;
                    v799 = v643;
LABEL_665:
                    v496 = (const void **)v849;
                    goto LABEL_601;
                  }
                  v839 = v804;
                  v840 = dwBytes;
                  v838[0] = v497;
                  v838[1] = v643;
                  v841 = 0;
                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule) )
                  {
                    ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation");
                    if ( ProcAddress )
                    {
                      v649 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v838);
                      v646 = dwBytes;
                      v508 = v649 | 0x10000000;
                      if ( v649 >= 0 )
                      {
                        v646 = v840;
                        v650 = v644;
                        v651 = (const void **)v849;
                        v652 = v497;
                        dwBytes = v840;
                        v653 = v495;
LABEL_675:
                        dwBytes_4 = 0;
                        v802 = v650;
                        if ( v646 < 4 )
                        {
                          v497 = v652;
                          v496 = v651;
LABEL_677:
                          v799 = v650;
                          v508 = -805306306;
                          v495 = v653;
                          goto LABEL_601;
                        }
                        LODWORD(v800) = *v650;
                        v654 = RtlULongLongAdd((unsigned __int64)v650, 4LL, (__int64 *)&v802);
                        v496 = (const void **)v849;
                        v655 = v654;
                        Size = v656;
                        v808 = (SIZE_T)v849;
                        v658 = v657;
                        v799 = v657;
                        v497 = (void *)v656;
                        v807 = v659;
                        v495 = (unsigned __int8 *)v659;
                        if ( v654 < 0 )
                          goto LABEL_720;
                        v655 = RtlUIntAdd(0LL, 4LL, &dwBytes_4);
                        v799 = v658;
                        Size = v660;
                        v807 = v661;
                        v808 = (SIZE_T)v496;
                        if ( v655 < 0 )
                          goto LABEL_720;
                        if ( dwBytes - dwBytes_4 < (unsigned int)v800 )
                        {
LABEL_681:
                          v508 = -805306306;
                          v799 = v650;
                          goto LABEL_601;
                        }
                        v812 = v802;
                        v817 = (unsigned int)v800;
                        v655 = RtlULongLongAdd((unsigned __int64)v802, (unsigned int)v800, (__int64 *)&v802);
                        v799 = v658;
                        Size = v662;
                        v808 = (SIZE_T)v496;
                        v807 = v663;
                        if ( v655 < 0 )
                          goto LABEL_720;
                        v655 = RtlUIntAdd(dwBytes_4, (unsigned int)v800, &dwBytes_4);
                        v799 = v658;
                        Size = v664;
                        v807 = v665;
                        v808 = (SIZE_T)v496;
                        if ( v655 < 0 )
                          goto LABEL_720;
                        if ( dwBytes - dwBytes_4 < 4 )
                          goto LABEL_681;
                        LODWORD(v805) = *(_DWORD *)v802;
                        v655 = RtlULongLongAdd((unsigned __int64)v802, 4LL, (__int64 *)&v802);
                        v799 = v658;
                        Size = v666;
                        v808 = (SIZE_T)v496;
                        v807 = v667;
                        if ( v655 < 0 )
                          goto LABEL_720;
                        v655 = RtlUIntAdd(dwBytes_4, 4LL, &dwBytes_4);
                        v799 = v658;
                        Size = v668;
                        v807 = v669;
                        v808 = (SIZE_T)v496;
                        if ( v655 < 0 )
                          goto LABEL_720;
                        if ( dwBytes - dwBytes_4 < (unsigned int)v805 )
                          goto LABEL_681;
                        v822 = v802;
                        v655 = RtlULongLongAdd((unsigned __int64)v802, (unsigned int)v805, (__int64 *)&v802);
                        v799 = v658;
                        Size = v670;
                        v808 = (SIZE_T)v496;
                        v807 = v671;
                        if ( v655 < 0 )
                          goto LABEL_720;
                        v655 = RtlUIntAdd(dwBytes_4, (unsigned int)v805, &dwBytes_4);
                        v799 = v658;
                        Size = v672;
                        v807 = v673;
                        v808 = (SIZE_T)v496;
                        if ( v655 < 0 )
                          goto LABEL_720;
                        if ( dwBytes - dwBytes_4 < 4 )
                          goto LABEL_681;
                        LODWORD(v796) = *(_DWORD *)v802;
                        v655 = RtlULongLongAdd((unsigned __int64)v802, 4LL, (__int64 *)&v802);
                        v799 = v658;
                        Size = v674;
                        v808 = (SIZE_T)v496;
                        v807 = v675;
                        if ( v655 < 0 )
                          goto LABEL_720;
                        v655 = RtlUIntAdd(dwBytes_4, 4LL, &dwBytes_4);
                        v799 = v658;
                        Size = v676;
                        v807 = v677;
                        v808 = (SIZE_T)v496;
                        if ( v655 < 0 )
                          goto LABEL_720;
                        if ( dwBytes - dwBytes_4 < (unsigned int)v796 )
                          goto LABEL_681;
                        v655 = RtlUIntAdd(dwBytes_4, (unsigned int)v796, &dwBytes_4);
                        v799 = v658;
                        Size = v678;
                        v807 = v653;
                        v679 = v496;
                        v808 = (SIZE_T)v496;
                        if ( v655 < 0 )
                        {
LABEL_720:
                          v701 = 0LL;
                          goto LABEL_721;
                        }
                        if ( dwBytes != dwBytes_4 )
                          goto LABEL_681;
                        v680 = (unsigned int)v805;
                        v681 = v800;
                        v682 = (unsigned int)v796;
                        if ( (unsigned int)(v796 + v805 + v800) + 12LL != dwBytes )
                        {
                          v496 = v679;
                          goto LABEL_677;
                        }
                        v683 = GetProcessHeap();
                        v684 = HeapAlloc(v683, 8u, 0x30uLL);
                        v796 = (SIZE_T)v684;
                        v685 = v684;
                        if ( !v684 )
                        {
                          v508 = -805306345;
                          v497 = v810;
                          v496 = (const void **)v849;
                          v495 = (unsigned __int8 *)lpMem;
                          v799 = (LPVOID)pcchLength;
                          goto LABEL_601;
                        }
                        v686 = v812;
                        if ( v812 )
                        {
                          *(_DWORD *)v684 = v681;
                          v687 = GetProcessHeap();
                          v688 = v817;
                          v689 = HeapAlloc(v687, 8u, v817);
                          if ( !v689 )
                            goto LABEL_710;
                          v685[1] = v689;
                          memcpy_0(v689, v686, v688);
                        }
                        else
                        {
                          *(_DWORD *)v684 = 0;
                          v684[1] = 0LL;
                        }
                        v690 = v822;
                        if ( !v822 )
                        {
                          *((_DWORD *)v685 + 4) = 0;
                          v685[3] = 0LL;
LABEL_708:
                          v693 = v802;
                          if ( v802 )
                          {
                            *((_DWORD *)v685 + 8) = v682;
                            v694 = GetProcessHeap();
                            v695 = HeapAlloc(v694, 8u, v682);
                            if ( !v695 )
                              goto LABEL_710;
                            v685[5] = v695;
                            memcpy_0(v695, v693, v682);
                          }
                          else
                          {
                            *((_DWORD *)v685 + 8) = 0;
                            v685[5] = 0LL;
                          }
                          v496 = (const void **)v849;
                          v655 = 0;
                          v497 = v810;
                          v495 = (unsigned __int8 *)lpMem;
                          v806 = v685;
                          v658 = (void *)pcchLength;
                          v799 = (LPVOID)pcchLength;
                          Size = (SIZE_T)v810;
                          v808 = (SIZE_T)v849;
                          v807 = lpMem;
                          v701 = (unsigned int *)v806;
                          goto LABEL_721;
                        }
                        *((_DWORD *)v685 + 4) = v680;
                        v691 = GetProcessHeap();
                        v692 = HeapAlloc(v691, 8u, v680);
                        if ( v692 )
                        {
                          v685[3] = v692;
                          memcpy_0(v692, v690, v680);
                          goto LABEL_708;
                        }
LABEL_710:
                        v658 = (void *)pcchLength;
                        v655 = -1073741801;
                        v497 = v810;
                        v496 = (const void **)v849;
                        v495 = (unsigned __int8 *)lpMem;
                        v799 = (LPVOID)pcchLength;
                        Size = (SIZE_T)v810;
                        v808 = (SIZE_T)v849;
                        v807 = lpMem;
                        v806 = 0LL;
                        v696 = v796;
                        v812 = *(void **)(v796 + 8);
                        if ( v812 )
                        {
                          v697 = GetProcessHeap();
                          HeapFree(v697, 0, v812);
                          v696 = v796;
                          *(_QWORD *)(v796 + 8) = 0LL;
                        }
                        v812 = *(void **)(v696 + 24);
                        if ( v812 )
                        {
                          v698 = GetProcessHeap();
                          HeapFree(v698, 0, v812);
                          v696 = v796;
                          *(_QWORD *)(v796 + 24) = 0LL;
                        }
                        v812 = *(void **)(v696 + 40);
                        if ( v812 )
                        {
                          v699 = GetProcessHeap();
                          HeapFree(v699, 0, v812);
                          *(_QWORD *)(v796 + 40) = 0LL;
                        }
                        v700 = GetProcessHeap();
                        HeapFree(v700, 0, (LPVOID)v796);
                        v701 = 0LL;
                        v806 = 0LL;
                        v799 = v658;
                        Size = (SIZE_T)v497;
                        v808 = (SIZE_T)v496;
                        v807 = v495;
LABEL_721:
                        v508 = v655 | 0x10000000;
                        if ( v508 < 0 )
                          goto LABEL_601;
                        v811 = 0LL;
                        if ( !v701 || (v822 = (LPVOID)*((_QWORD *)v701 + 1)) == 0LL || !*v701 )
                        {
                          v508 = -805306355;
                          goto LABEL_601;
                        }
                        v810 = (void *)(*v701 - 8LL);
                        v702 = (char)v810;
                        v703 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v810);
                        v817 = (SIZE_T)v703;
                        v704 = 0;
                        if ( !v703 )
                        {
                          v766 = 0LL;
                          goto LABEL_793;
                        }
                        v705 = (unsigned __int8 *)v822;
                        LOBYTE(v797) = 0;
                        v706 = v703;
                        v848 = (void *)0x7F1137FAB69605ELL;
                        v707 = v702 & 7;
                        if ( (v702 & 7) != 0 )
                        {
                          v708 = 0;
                          v709 = 0;
                          LODWORD(v796) = 0;
                          if ( !v707 )
                          {
                            v713 = 154101157;
                            dwBytes = 0;
                            v821 = 0;
                            LODWORD(v800) = 0;
LABEL_744:
                            v713 = v713 >> (8 * (4 - v707)) << (8 * (4 - v707));
                            goto LABEL_746;
                          }
                          v710 = 56;
                          v711 = 0;
                          do
                          {
                            v712 = *v705++;
                            if ( v709 >= 4 )
                              v711 |= v712 << v710;
                            else
                              v708 |= v712 << (v710 - 32);
                            v710 -= 8;
                            v709 = v796 + 1;
                            LODWORD(v796) = v709;
                          }
                          while ( (int)v709 < v707 );
                          v3 = v792;
                          dwBytes = v708;
                          v713 = v708 ^ 0x92F65A5;
                          v821 = v711;
                          v714 = v711 ^ 0x699A899C;
                          v703 = (DirectUI *)v817;
                          v715 = v714;
                          v716 = v713;
                          v799 = v658;
                          v706 = (_BYTE *)v817;
                          Size = (SIZE_T)v497;
                          v808 = (SIZE_T)v496;
                          v807 = v495;
                          do
                          {
                            v812 = v706 + 1;
                            if ( v704 >= 4 )
                            {
                              v715 = __ROL4__(v715, 8);
                              v717 = v715;
                            }
                            else
                            {
                              v716 = __ROL4__(v716, 8);
                              v717 = v716;
                            }
                            *v706 = v717;
                            ++v704;
                            v706 = v812;
                          }
                          while ( (int)v704 < v707 );
                          LOBYTE(v704) = v797;
                          v658 = v799;
                          if ( (unsigned int)v707 > 4 )
                          {
                            LODWORD(v800) = v714 >> (8 * (8 - v707)) << (8 * (8 - v707));
                            goto LABEL_746;
                          }
                          LODWORD(v800) = 0;
                          if ( (unsigned int)v707 < 4 )
                            goto LABEL_744;
                        }
                        else
                        {
                          v713 = 0;
                          dwBytes = 0;
                          LODWORD(v800) = 0;
                        }
LABEL_746:
                        if ( (unsigned __int64)v810 >> 3 )
                        {
                          v718 = HIDWORD(v848);
                          v719 = v706 + 7;
                          v720 = dwBytes;
                          v721 = v705 + 2;
                          v722 = (unsigned __int64)v810 >> 3;
                          LODWORD(v804) = 24670;
                          v723 = v800;
                          v724 = WORD2(v848);
                          do
                          {
                            v725 = *(v721 - 1) | (*(v721 - 2) << 8);
                            v726 = v721[2] << 8;
                            v727 = *v721;
                            v721 += 8;
                            v728 = *(v721 - 7) | ((v727 | (v725 << 8)) << 8);
                            v729 = v728 ^ v713;
                            v730 = *(v721 - 3) | ((*(v721 - 4) | ((*(v721 - 5) | v726) << 8)) << 8);
                            v731 = v718 ^ v729 ^ v730 ^ v723 ^ 0xAB69605E;
                            v732 = (__ROL4__(v731, 10) + v724 * __ROL4__(v731 + 1419157410, 5)) ^ v729;
                            v733 = (WORD1(v848) * __ROR4__(v732 + v718, 9) - __ROL4__(v732, 2)) ^ v731;
                            v734 = (v804 * (v733 - v724) - (v733 >> 13)) ^ v732;
                            v735 = (HIWORD(v848) * __ROL4__(WORD1(v848) ^ v734, 6) - __ROL4__(v734, 2)) ^ v733;
                            v736 = (v718 - (v735 ^ 0xAB69605E)) ^ v734;
                            v737 = (WORD1(v848) * (v724 ^ v736)) ^ __ROR4__(v736, 6) ^ v735;
                            v738 = (__ROL4__(v737, 2) + v804 * __ROR4__(v737 + v718, 15)) ^ v736;
                            v739 = (HIWORD(v848) * __ROR4__(v738 + 1419157410, 14) - __ROL4__(v738, 8)) ^ v737;
                            v740 = __ROR4__(v739, 10) ^ (v724 * __ROR4__(v739 ^ 0xAB69605E, 12)) ^ v738;
                            v741 = (v740 >> 10) ^ (WORD1(v848) * (v740 ^ HIWORD(v848))) ^ v739;
                            v742 = (HIWORD(v848) * (v804 + __ROR4__(~v741, 5))) ^ v740;
                            v743 = v741 ^ (v742 - HIWORD(v848)) ^ 0xAB69605E;
                            v744 = ((v743 >> 2) + v724 * __ROL4__(HIWORD(v848) ^ v743, 2)) ^ v742;
                            v745 = (__ROL4__(v744, 7) + WORD1(v848) * __ROR4__(v744 - v718, 6)) ^ v743;
                            v746 = (v804 * (v724 ^ v745) + __ROR4__(v745, 9)) ^ v744;
                            v747 = (__ROL4__(v746, 7) + HIWORD(v848) * __ROL4__(WORD1(v848) ^ v746, 5)) ^ v745;
                            v748 = v718 ^ v747 ^ v746 ^ 0xAB69605E;
                            v749 = (v724 * (__ROR4__(v748, 3) - WORD1(v848))) ^ v747;
                            v750 = (v804 * __ROR4__(v749 - v718, 1) - __ROR4__(v749, 6)) ^ v748;
                            v751 = (__ROL4__(v750, 14) + HIWORD(v848) * __ROL4__(v750 - 1419157410, 3)) ^ v749;
                            v752 = (v724 * __ROL4__(v751 - 1419157410, 15) - __ROR4__(v751, 14)) ^ v750;
                            v753 = (v752 >> 3) ^ (WORD1(v848) * (v804 ^ v752)) ^ v751;
                            v754 = v821 ^ v753;
                            v821 = v730;
                            v755 = v720 ^ __ROL4__(v753, 2) ^ (v804 * __ROL4__(v718 ^ v753, 4));
                            v720 = v728;
                            v756 = v755 ^ v752;
                            *(v719 - 4) = v756;
                            *v719 = v754;
                            v719 += 8;
                            v757 = __ROR4__(v756, 8);
                            *(v719 - 13) = v757;
                            v758 = __ROR4__(v754, 8);
                            *(v719 - 9) = v758;
                            v759 = __ROR4__(v757, 8);
                            *(v719 - 14) = v759;
                            v760 = __ROR4__(v758, 8);
                            *(v719 - 10) = v760;
                            v761 = __ROR4__(v759, 8);
                            v762 = __ROR4__(v760, 8);
                            *(v719 - 15) = v761;
                            *(v719 - 11) = v762;
                            v723 = __ROR4__(v762, 8);
                            v713 = __ROR4__(v761, 8);
                            --v722;
                          }
                          while ( v722 );
                          LOBYTE(v704) = v797;
                          v3 = v792;
                          v496 = (const void **)v808;
                          v495 = (unsigned __int8 *)v807;
                          v497 = (void *)Size;
                          v658 = v799;
                          v703 = (DirectUI *)v817;
                        }
                        v763 = 0LL;
                        if ( v810 )
                        {
                          do
                            LOBYTE(v704) = *((_BYTE *)v703 + v763++) ^ v704;
                          while ( v763 < (unsigned __int64)v810 );
                        }
                        v764 = v806;
                        v765 = v658;
                        v824 = v496;
                        v799 = v658;
                        if ( (unsigned __int8)v704 != *(_QWORD *)((char *)v822 + (_QWORD)v810) )
                        {
                          DirectUI::HFree(v703, v496);
                          v766 = v811;
LABEL_793:
                          if ( v766 )
                          {
                            v789 = GetProcessHeap();
                            HeapFree(v789, 0, v766);
                          }
                          v508 = -805306367;
                          v848 = 0LL;
                          goto LABEL_601;
                        }
                        lpMem = v703;
                        LODWORD(v804) = 0;
                        if ( (unsigned int)v810 >= 4 )
                        {
                          LODWORD(v796) = *(_DWORD *)v703;
                          v767 = RtlULongLongAdd((unsigned __int64)v703, 4LL, (__int64 *)&lpMem);
                          v768 = v824;
                          v769 = v767;
                          v848 = v770;
                          v496 = v824;
                          v806 = v771;
                          v799 = v765;
                          if ( v767 < 0 )
                            goto LABEL_791;
                          v772 = RtlUIntAdd(0LL, 4LL, &v804);
                          v848 = v703;
                          v769 = v772;
                          v806 = v764;
                          v799 = v765;
                          if ( v772 < 0 )
                            goto LABEL_791;
                          if ( (unsigned int)((_DWORD)v810 - v804) >= 4 )
                          {
                            LODWORD(v805) = *(_DWORD *)lpMem;
                            v773 = RtlULongLongAdd((unsigned __int64)lpMem, 4LL, (__int64 *)&lpMem);
                            v848 = v774;
                            v769 = v773;
                            v806 = v775;
                            v799 = v765;
                            if ( v773 < 0 )
                              goto LABEL_791;
                            v776 = RtlUIntAdd((unsigned int)v804, 4LL, &v804);
                            v848 = v703;
                            v769 = v776;
                            v806 = v764;
                            v799 = v765;
                            if ( v776 < 0 )
                              goto LABEL_791;
                            if ( (int)v810 - (int)v804 >= (unsigned int)v805 )
                            {
                              v777 = RtlUIntAdd((unsigned int)v804, (unsigned int)v805, &v804);
                              v848 = v703;
                              v769 = v777;
                              v806 = v764;
                              v799 = v765;
                              if ( v777 < 0 )
                                goto LABEL_791;
                              Size = (unsigned int)v805;
                              if ( (char *)v703 + (unsigned int)v810 >= (char *)lpMem + (unsigned int)v805
                                && (unsigned __int64)(unsigned int)v810
                                 + (DirectUI *)((char *)v703 - (unsigned int)v805)
                                 - (DirectUI *)lpMem < 8 )
                              {
                                v848 = v703;
                                v808 = 0LL;
                                v778 = 0LL;
                                LODWORD(v800) = 0;
                                v769 = 0;
                                v806 = v764;
                                v496 = v768;
                                v799 = v765;
                                if ( !lpMem )
                                {
LABEL_779:
                                  if ( (_DWORD)v805 )
                                  {
                                    v787 = GetProcessHeap();
                                    v788 = Size;
                                    v808 = (SIZE_T)HeapAlloc(v787, 8u, Size);
                                    v778 = (void *)v808;
                                    if ( !v808 )
                                    {
                                      v769 = -1073741801;
                                      goto LABEL_791;
                                    }
                                    v769 = 0;
                                  }
                                  else
                                  {
                                    v788 = Size;
                                  }
                                  if ( lpMem )
                                  {
                                    memcpy_0(v778, lpMem, v788);
                                    v778 = (void *)v808;
                                  }
                                  LODWORD(v831[0]) = v800;
                                  v831[1] = v778;
                                  if ( (_DWORD)v796 == (_DWORD)v800 )
                                    goto LABEL_791;
LABEL_790:
                                  v769 = -1073741762;
                                  goto LABEL_791;
                                }
                                v811 = lpMem;
                                v769 = RtlULongLongAdd((unsigned __int64)lpMem, Size, (__int64 *)&v810);
                                v848 = v780;
                                v806 = v779;
                                v799 = v765;
                                if ( v769 >= 0 )
                                {
                                  v781 = (const void **)v811;
                                  v848 = v780;
                                  v806 = v779;
                                  v799 = v765;
                                  if ( v811 < v810 )
                                  {
                                    v848 = v780;
                                    v799 = v765;
                                    v806 = v779;
                                    while ( 1 )
                                    {
                                      v769 = RtlULongLongAdd((unsigned __int64)v781, 4LL, (__int64 *)&v812);
                                      if ( v769 < 0 )
                                        goto LABEL_791;
                                      if ( (unsigned __int64)v812 > v783 )
                                        goto LABEL_775;
                                      v769 = RtlUIntAdd(4LL, *v782, &v802);
                                      if ( v769 < 0 )
                                        goto LABEL_791;
                                      v769 = RtlULongLongAdd(
                                               (unsigned __int64)v811,
                                               (unsigned int)v802,
                                               (__int64 *)&v824);
                                      v848 = v785;
                                      v806 = v784;
                                      v799 = v765;
                                      if ( v769 < 0 )
                                        goto LABEL_791;
                                      v781 = v824;
                                      v811 = v824;
                                      v848 = v785;
                                      v806 = v784;
                                      v799 = v765;
                                      if ( v824 > v786 )
                                        goto LABEL_775;
                                      LODWORD(v800) = v800 + 1;
                                      if ( v824 >= v786 )
                                      {
                                        v848 = v785;
                                        v806 = v784;
                                        v799 = v765;
                                        goto LABEL_777;
                                      }
                                    }
                                  }
                                  v786 = (const void **)v810;
LABEL_777:
                                  if ( v781 == v786 )
                                  {
                                    v778 = (void *)v808;
                                    goto LABEL_779;
                                  }
LABEL_775:
                                  v769 = -1073741811;
                                }
LABEL_791:
                                v508 = v769 | 0x10000000;
                                goto LABEL_601;
                              }
                              v496 = v768;
                            }
                          }
                        }
                        v799 = v765;
                        v806 = v764;
                        v848 = v703;
                        goto LABEL_790;
                      }
                    }
                    else
                    {
                      LastError = GetLastError();
                      v508 = LastError;
                      if ( LastError > 0 )
                        v508 = (unsigned __int16)LastError | 0x80070000;
                      v646 = dwBytes;
                      if ( v508 >= 0 )
                        v508 = -2147467259;
                    }
                  }
                  else
                  {
                    v645 = GetLastError();
                    v508 = v645;
                    if ( v645 > 0 )
                      v508 = (unsigned __int16)v645 | 0x80070000;
                    v646 = dwBytes;
                    if ( v508 >= 0 )
                      v508 = -2147467259;
                  }
                  v799 = v644;
                  if ( v508 == -805306333 )
                  {
                    v508 = -2147024774;
                    goto LABEL_665;
                  }
                  v651 = (const void **)v849;
                  v650 = v644;
                  v496 = (const void **)v849;
                  v652 = v497;
                  v653 = v495;
                  if ( v508 < 0 )
                    goto LABEL_601;
                  goto LABEL_675;
                }
              }
            }
            v574 = -1073741801;
            v812 = (void *)*((_QWORD *)v573 + 1);
            if ( v812 )
            {
              v592 = GetProcessHeap();
              HeapFree(v592, 0, v812);
              *((_QWORD *)v573 + 1) = 0LL;
            }
            v812 = (void *)*((_QWORD *)v573 + 3);
            if ( v812 )
            {
              v593 = GetProcessHeap();
              HeapFree(v593, 0, v812);
              *((_QWORD *)v573 + 3) = 0LL;
            }
            v812 = (void *)*((_QWORD *)v573 + 5);
            if ( v812 )
            {
              v594 = GetProcessHeap();
              HeapFree(v594, 0, v812);
              *((_QWORD *)v573 + 5) = 0LL;
            }
            v595 = GetProcessHeap();
            HeapFree(v595, 0, v573);
          }
          else
          {
            v574 = -1073741801;
          }
          v575 = (void **)pcchLength;
          goto LABEL_561;
        }
LABEL_629:
        v243 = v850;
        v244 = v803;
        goto LABEL_280;
      }
LABEL_278:
      v243 = v250;
      goto LABEL_279;
    }
    v822 = v5;
    *v5 = xmmword_18054ECF0[0];
    v5[1] = xmmword_18054ECF0[1];
    v5[2] = xmmword_18054ECF0[2];
    v5[3] = xmmword_18054ECF0[3];
    v5[4] = xmmword_18054ECF0[4];
    v5[5] = xmmword_18054ECF0[5];
    v5[6] = xmmword_18054ECF0[6];
    v5[7] = xmmword_18054ECF0[7];
    v5[8] = xmmword_18054ECF0[8];
    v5[9] = xmmword_18054ECF0[9];
    v7 = GetProcessHeap();
    v8 = HeapAlloc(v7, 8u, 8uLL);
    v9 = v8;
    if ( !v8 )
    {
      v3 = -1073741801;
LABEL_8:
      v792 = v3;
LABEL_9:
      LODWORD(v1) = dwBytes_4;
      goto LABEL_252;
    }
    *v8 = qword_18054EC48;
    v817 = (SIZE_T)v8;
    v824 = (const void **)__rdtsc();
    dwBytes = 0;
    v10 = RtlUIntAdd(4LL, 4LL, &v796);
    v11 = 0;
    v792 = v10;
    v3 = v10;
    if ( v10 < 0 )
      goto LABEL_20;
    v12 = RtlUIntAdd(0LL, (unsigned int)v796, &dwBytes);
    v3 = v12 | 0x10000000;
    v792 = v12 | 0x10000000;
    if ( v12 < 0 )
      goto LABEL_9;
    v792 = RtlUIntAdd(v13, 160LL, &v796);
    v3 = v792;
    if ( v792 < 0 )
      goto LABEL_20;
    v14 = RtlUIntAdd(dwBytes, (unsigned int)v796, &dwBytes);
    v3 = v16 | v14;
    v792 = v16 | v14;
    if ( (v16 | v14) < 0 )
      goto LABEL_9;
    v792 = RtlUIntAdd(v15, 8LL, &v796);
    v3 = v792;
    if ( v792 < 0 )
      goto LABEL_20;
    v17 = RtlUIntAdd(dwBytes, (unsigned int)v796, &dwBytes);
    v3 = v19 | v17;
    v792 = v19 | v17;
    if ( (v19 | v17) < 0 )
      goto LABEL_9;
    v792 = RtlUIntAdd(v18, 8LL, &v796);
    v3 = v792;
    if ( v792 < 0 )
      goto LABEL_20;
    v20 = RtlUIntAdd(dwBytes, (unsigned int)v796, &dwBytes);
    v3 = v22 | v20;
    v792 = v22 | v20;
    if ( (v22 | v20) < 0 )
      goto LABEL_9;
    v23 = StringCchLengthW(L"WorkstationService-DomainJoinEnabled", v21, &pcchLength);
    v11 = 0;
    if ( v23 < 0 )
    {
      v3 = -1073741762;
      v792 = -1073741762;
      goto LABEL_20;
    }
    v792 = RtlUIntAdd(v24, (unsigned int)(2 * (pcchLength + 1)), &v796);
    v3 = v792;
    if ( v792 < 0 )
      goto LABEL_20;
    v25 = RtlUIntAdd(dwBytes, (unsigned int)v796, &dwBytes);
    v3 = v25 | 0x10000000;
    v792 = v25 | 0x10000000;
    if ( v25 < 0 )
      goto LABEL_9;
    v792 = RtlUIntAdd(v26, v26, &v796);
    v3 = v792;
    if ( v792 < 0 )
      goto LABEL_20;
    v27 = RtlUIntAdd(dwBytes, (unsigned int)v796, &dwBytes);
    v3 = v29 | v27;
    v792 = v29 | v27;
    if ( (v29 | v27) < 0 )
      goto LABEL_9;
    v792 = RtlUIntAdd(v28, v28, &v796);
    v3 = v792;
    if ( v792 < 0 )
    {
LABEL_20:
      LODWORD(v1) = v11;
      goto LABEL_252;
    }
    v30 = RtlUIntAdd(dwBytes, (unsigned int)v796, &dwBytes);
    v3 = v31 | v30;
    v792 = v31 | v30;
    if ( (v31 | v30) < 0 )
      goto LABEL_9;
    HIDWORD(Src[0]) = dwBytes;
    v32 = dwBytes;
    v33 = GetProcessHeap();
    v34 = HeapAlloc(v33, 8u, v32);
    LODWORD(v35) = 0;
    if ( !v34 )
    {
      v3 = -1073741801;
LABEL_29:
      v792 = v3;
LABEL_30:
      LODWORD(v1) = (_DWORD)v35;
      goto LABEL_252;
    }
    Src[1] = v34;
    LODWORD(Src[0]) = 0;
    v792 = RtlULongLongAdd((unsigned __int64)v34, 4LL, (__int64 *)&v813);
    v3 = v792;
    if ( v792 < 0 )
      goto LABEL_30;
    if ( v36 + 2 > (_DWORD *)((char *)v36 + HIDWORD(Src[0])) )
    {
LABEL_33:
      v3 = -1073741789;
      goto LABEL_29;
    }
    v38 = v813;
    *v36 = v37;
    *v38 = (_DWORD)v35;
    v39 = ++LODWORD(Src[0]);
    if ( Src[1] == v35 )
    {
      v40 = 4LL;
      v792 = RtlUIntAdd(4LL, 160LL, &v796);
      v3 = v792;
      if ( v792 < 0 )
        goto LABEL_30;
      v41 = RtlUIntAdd(HIDWORD(Src[0]), (unsigned int)v796, (char *)Src + 4);
      v42 = (int)Src[0];
      v3 = v41;
      v792 = v41;
      if ( v41 >= 0 )
      {
LABEL_37:
        LODWORD(Src[0]) = ++v42;
LABEL_46:
        if ( Src[1] == v35 )
        {
          v1 = 0LL;
          v792 = RtlUIntAdd(4LL, 8LL, &v796);
          v3 = v792;
          if ( v792 < 0 )
            goto LABEL_252;
          v50 = RtlUIntAdd(HIDWORD(Src[0]), (unsigned int)v796, (char *)Src + 4);
          v51 = (int)Src[0];
          v3 = v50;
          v792 = v50;
          if ( v50 >= 0 )
          {
            v51 = ++LODWORD(Src[0]);
            goto LABEL_62;
          }
          goto LABEL_61;
        }
        v52 = (unsigned int *)Src[1];
        pcchLength = (size_t)Src[1];
        if ( !v42 )
        {
LABEL_55:
          v792 = RtlULongLongAdd((unsigned __int64)v52, 4LL, (__int64 *)&v813);
          v3 = v792;
          if ( v792 >= 0 )
          {
            if ( v56 + 3 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
              goto LABEL_57;
            v57 = v813;
            *v56 = 8;
            *v57 = *v9;
            v51 = ++LODWORD(Src[0]);
            v1 = 0LL;
LABEL_62:
            if ( !Src[1] )
            {
              v792 = RtlUIntAdd(4LL, 8LL, &v796);
              v3 = v792;
              if ( v792 < 0 )
                goto LABEL_9;
              v58 = RtlUIntAdd(HIDWORD(Src[0]), (unsigned int)v796, (char *)Src + 4);
              v60 = (int)Src[0];
              v3 = v58;
              v792 = v58;
              if ( v58 >= 0 )
                goto LABEL_65;
LABEL_73:
              if ( v3 < 0 )
                goto LABEL_9;
LABEL_74:
              if ( StringCchLengthW(L"WorkstationService-DomainJoinEnabled", v59, &pcchLength) < 0 )
              {
                v3 = -1073741762;
                goto LABEL_8;
              }
              v792 = RtlULongLongAdd(pcchLength, 1LL, (__int64 *)&pcchLength);
              v3 = v792;
              if ( v792 >= 0 )
              {
                if ( 2 * (_DWORD)pcchLength )
                {
                  if ( Src[1] )
                  {
                    v70 = (unsigned int *)Src[1];
                    v71 = 0;
                    pcchLength = (size_t)Src[1];
                    if ( v68 )
                    {
                      while ( 1 )
                      {
                        v792 = RtlUIntAdd(4LL, *v70, &v796);
                        v3 = v792;
                        if ( v792 < 0 )
                        {
                          v40 = v72;
                          goto LABEL_93;
                        }
                        v792 = RtlULongLongAdd(v73, (unsigned int)v796, (__int64 *)&pcchLength);
                        v3 = v792;
                        if ( v792 < 0 )
                          break;
                        v70 = (unsigned int *)pcchLength;
                        if ( ++v71 >= v68 )
                          goto LABEL_86;
                      }
                      v40 = 4LL;
                    }
                    else
                    {
LABEL_86:
                      v40 = 4LL;
                      v792 = RtlULongLongAdd((unsigned __int64)v70, 4LL, (__int64 *)&v813);
                      v3 = v792;
                      if ( v792 >= 0 )
                      {
                        if ( (char *)v74 + v75 + 4 <= (char *)Src[1] + HIDWORD(Src[0]) )
                        {
                          v76 = v813;
                          *v74 = v75;
                          memcpy_0(v76, L"WorkstationService-DomainJoinEnabled", (unsigned int)v75);
                          v68 = ++LODWORD(Src[0]);
                        }
                        else
                        {
                          v3 = -1073741789;
                          v792 = -1073741789;
                        }
                      }
                    }
                  }
                  else
                  {
                    v792 = RtlUIntAdd(4LL, (unsigned int)(2 * pcchLength), &v796);
                    v3 = v792;
                    if ( v792 >= 0 )
                    {
                      v69 = RtlUIntAdd(HIDWORD(Src[0]), (unsigned int)v796, (char *)Src + 4);
                      v68 = (unsigned int)Src[0];
                      v3 = v69;
                      v792 = v69;
                      if ( v69 >= 0 )
                      {
                        v68 = LODWORD(Src[0]) + 1;
                        v792 = 0;
                        ++LODWORD(Src[0]);
                        v3 = 0;
                      }
                    }
                  }
                }
                else
                {
                  v3 = -1073741811;
                  v792 = -1073741811;
                }
              }
LABEL_93:
              if ( v3 < 0 )
                goto LABEL_9;
              if ( Src[1] )
              {
                v79 = (unsigned int *)Src[1];
                pcchLength = (size_t)Src[1];
                if ( v68 )
                {
                  do
                  {
                    v792 = RtlUIntAdd((unsigned int)v40, *v79, &v796);
                    v3 = v792;
                    if ( v792 < 0 )
                      goto LABEL_9;
                    v792 = RtlULongLongAdd(v80, (unsigned int)v796, (__int64 *)&pcchLength);
                    v3 = v792;
                    if ( v792 < 0 )
                      goto LABEL_9;
                    v79 = (unsigned int *)pcchLength;
                  }
                  while ( v81 + 1 < v82 );
                }
                v792 = RtlULongLongAdd((unsigned __int64)v79, v40, (__int64 *)&v813);
                v3 = v792;
                if ( v792 >= 0 )
                {
                  if ( v83 + 2 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
                    goto LABEL_104;
                  v84 = v813;
                  *v83 = v40;
                  *v84 = 0;
                  v78 = (int)Src[0];
                  goto LABEL_97;
                }
              }
              else
              {
                v792 = RtlUIntAdd((unsigned int)v40, (unsigned int)v40, &v796);
                v3 = v792;
                if ( v792 < 0 )
                  goto LABEL_9;
                v77 = RtlUIntAdd(HIDWORD(Src[0]), (unsigned int)v796, (char *)Src + 4);
                v78 = (int)Src[0];
                v3 = v77;
                v792 = v77;
                if ( v77 >= 0 )
                {
LABEL_97:
                  LODWORD(Src[0]) = ++v78;
LABEL_107:
                  if ( !Src[1] )
                  {
                    v792 = RtlUIntAdd(4LL, 4LL, &v796);
                    v3 = v792;
                    if ( v792 < 0 )
                      goto LABEL_9;
                    v792 = RtlUIntAdd(HIDWORD(Src[0]), (unsigned int)v796, (char *)Src + 4);
                    v3 = v792;
                    if ( v792 >= 0 )
                      goto LABEL_110;
LABEL_118:
                    if ( v3 < 0 )
                      goto LABEL_9;
                    goto LABEL_119;
                  }
                  v86 = (unsigned int *)Src[1];
                  pcchLength = (size_t)Src[1];
                  if ( v78 )
                  {
                    do
                    {
                      v792 = RtlUIntAdd((unsigned int)v40, *v86, &v796);
                      v3 = v792;
                      if ( v792 < 0 )
                        goto LABEL_9;
                      v792 = RtlULongLongAdd(v87, (unsigned int)v796, (__int64 *)&pcchLength);
                      v3 = v792;
                      if ( v792 < 0 )
                        goto LABEL_9;
                      v86 = (unsigned int *)pcchLength;
                    }
                    while ( v88 + 1 < v89 );
                  }
                  v792 = RtlULongLongAdd((unsigned __int64)v86, 4LL, (__int64 *)&v813);
                  v3 = v792;
                  if ( v792 < 0 )
                    goto LABEL_118;
                  if ( v90 + 2 <= (unsigned int *)((char *)Src[1] + HIDWORD(Src[0])) )
                  {
                    v91 = v813;
                    *v90 = v85;
                    *v91 = v85;
LABEL_110:
                    ++LODWORD(Src[0]);
LABEL_119:
                    v792 = RtlUIntAdd(v85, v85, &v796);
                    v3 = v792;
                    if ( v792 < 0 )
                      goto LABEL_9;
                    dwBytes = v796;
                    v792 = RtlUIntAdd(v92, 8LL, &v796);
                    v3 = v792;
                    if ( v792 < 0 )
                      goto LABEL_9;
                    v792 = RtlUIntAdd(v93, (unsigned int)v796, &dwBytes);
                    v3 = v792;
                    if ( v792 < 0 )
                      goto LABEL_131;
                    v792 = RtlUIntAdd(v94, v94, &v796);
                    v3 = v792;
                    if ( v792 < 0 )
                      goto LABEL_9;
                    v792 = RtlUIntAdd(dwBytes, (unsigned int)v796, &dwBytes);
                    v3 = v792;
                    if ( v792 < 0 )
                      goto LABEL_131;
                    v792 = RtlUIntAdd(v95, v95, &v796);
                    v3 = v792;
                    if ( v792 < 0 )
                      goto LABEL_9;
                    v792 = RtlUIntAdd(dwBytes, (unsigned int)v796, &dwBytes);
                    v3 = v792;
                    if ( v792 < 0 )
                      goto LABEL_131;
                    v792 = RtlUIntAdd(v96, v96, &v796);
                    v3 = v792;
                    if ( v792 < 0 )
                      goto LABEL_9;
                    v792 = RtlUIntAdd(dwBytes, (unsigned int)v796, &dwBytes);
                    v3 = v792;
                    if ( v792 < 0 )
                      goto LABEL_131;
                    v792 = RtlUIntAdd(v97, v97, &v796);
                    v3 = v792;
                    if ( v792 < 0 )
                      goto LABEL_9;
                    v792 = RtlUIntAdd(dwBytes, (unsigned int)v796, &dwBytes);
                    v3 = v792;
                    if ( v792 < 0 )
                    {
LABEL_131:
                      if ( v3 < 0 )
                        goto LABEL_9;
                      LODWORD(v804) = v832;
                    }
                    else
                    {
                      LODWORD(v804) = dwBytes;
                    }
                    v803 = 0LL;
                    LODWORD(v800) = 0;
                    v98 = 0LL;
                    v802 = 0LL;
                    v799 = 0LL;
                    v99 = 0LL;
                    v849 = 0LL;
                    dwBytes = 0;
                    v808 = 0LL;
                    lpMem = (LPVOID)__rdtsc();
                    v819 = 8;
                    v101 = RtlUIntAdd(8LL, HIDWORD(Src[0]), &v819);
                    if ( v101 >= 0 )
                    {
                      v102 = (v819 + 7) & 0xFFFFFFF8;
                      if ( v102 < v819 )
                      {
                        v3 = -805306219;
                        goto LABEL_8;
                      }
                      v819 = (v819 + 7) & 0xFFFFFFF8;
                      v103 = v102;
                      v104 = GetProcessHeap();
                      v105 = HeapAlloc(v104, 8u, v103);
                      if ( !v105 )
                      {
                        v3 = -805306345;
                        goto LABEL_8;
                      }
                      pcchLength = (size_t)v105;
                      *v105 = Src[0];
                      v101 = RtlULongLongAdd((unsigned __int64)v105, 4LL, (__int64 *)&pcchLength);
                      if ( v101 < 0
                        || (v107 = pcchLength,
                            *(_DWORD *)pcchLength = HIDWORD(Src[0]),
                            v101 = RtlULongLongAdd(v107, v106, (__int64 *)&pcchLength),
                            v101 < 0) )
                      {
                        v108 = GetProcessHeap();
                        HeapFree(v108, 0, v105);
                        v100 = 0;
                      }
                      else
                      {
                        *(_QWORD *)((char *)v105 + v819 - 8) = lpMem;
                        memcpy_0((void *)pcchLength, Src[1], HIDWORD(Src[0]));
                        v100 = v819;
                        v98 = (unsigned __int8 *)v105;
                        dwBytes = v819;
                        v803 = (unsigned __int8 *)v105;
                      }
                    }
                    v3 = v101 | 0x10000000;
                    v792 = v3;
                    if ( v3 < 0 )
                      goto LABEL_223;
                    if ( !v98 )
                    {
                      v3 = -805306355;
                      goto LABEL_8;
                    }
                    v109 = v100;
                    v848 = (void *)v100;
                    if ( !v100 || (Size = v100 + 8LL, (v810 = DirectUI::HAlloc((DirectUI *)Size)) == 0LL) )
                    {
                      v3 = -805306367;
                      v792 = -805306367;
LABEL_224:
                      v214 = GetProcessHeap();
                      HeapFree(v214, 0, v98);
LABEL_225:
                      if ( v99 )
                      {
                        v215 = (void *)*((_QWORD *)v99 + 1);
                        if ( v215 )
                        {
                          v216 = GetProcessHeap();
                          HeapFree(v216, 0, v215);
                          *((_QWORD *)v99 + 1) = 0LL;
                        }
                        v217 = (void *)*((_QWORD *)v99 + 3);
                        if ( v217 )
                        {
                          v218 = GetProcessHeap();
                          HeapFree(v218, 0, v217);
                          *((_QWORD *)v99 + 3) = 0LL;
                        }
                        v219 = (void *)*((_QWORD *)v99 + 5);
                        if ( v219 )
                        {
                          v220 = GetProcessHeap();
                          HeapFree(v220, 0, v219);
                          *((_QWORD *)v99 + 5) = 0LL;
                        }
                        v221 = GetProcessHeap();
                        HeapFree(v221, 0, v99);
                      }
                      if ( v1 )
                      {
                        v222 = GetProcessHeap();
                        HeapFree(v222, 0, v1);
                      }
                      v223 = v802;
                      LODWORD(v1) = 0;
                      if ( v802 )
                      {
                        v224 = GetProcessHeap();
                        HeapFree(v224, 0, v223);
                      }
                      v225 = v799;
                      if ( v799 )
                      {
                        v226 = (void *)*((_QWORD *)v799 + 1);
                        if ( v226 )
                        {
                          v227 = GetProcessHeap();
                          HeapFree(v227, 0, v226);
                          v225[1] = 0LL;
                        }
                        v228 = (void *)v225[3];
                        if ( v228 )
                        {
                          v229 = GetProcessHeap();
                          HeapFree(v229, 0, v228);
                          v225[3] = 0LL;
                        }
                        v230 = (void *)v225[5];
                        if ( v230 )
                        {
                          v231 = GetProcessHeap();
                          HeapFree(v231, 0, v230);
                          v225[5] = 0LL;
                        }
                        v232 = GetProcessHeap();
                        HeapFree(v232, 0, v225);
                      }
                      v233 = v849;
                      if ( v849 )
                      {
                        v234 = GetProcessHeap();
                        HeapFree(v234, 0, v233);
                      }
                      if ( v3 < 0 )
                        goto LABEL_251;
                      if ( !LODWORD(v823[0]) )
                      {
LABEL_249:
                        v3 = -1073425151;
LABEL_250:
                        v792 = v3;
LABEL_251:
                        LODWORD(v1) = 0;
                        goto LABEL_252;
                      }
                      if ( !v823[1] )
                      {
LABEL_434:
                        v3 = -1073741811;
                        goto LABEL_250;
                      }
                      v436 = v823[1];
                      pcchLength = (size_t)v823[1];
                      v792 = RtlULongLongAdd((unsigned __int64)v823[1], 4LL, (__int64 *)&pcchLength);
                      v3 = v792;
                      if ( v792 < 0 )
                        goto LABEL_251;
                      v438 = (int *)pcchLength;
                      if ( !*v436 )
                        v438 = 0LL;
                      if ( *v436 == (_DWORD)v437 )
                      {
                        v3 = *v438;
                        v792 = v3;
                        if ( v3 == -805306333 )
                        {
                          v439 = -2147024774;
                        }
                        else
                        {
                          v439 = v3;
                          if ( v3 != -2147024774 && v3 < 0 )
                            goto LABEL_251;
                        }
                        if ( LODWORD(v823[0]) != 6 )
                          goto LABEL_249;
                        if ( !v823[1] )
                          goto LABEL_434;
                        pcchLength = (size_t)v823[1];
                        v792 = RtlULongLongAdd((unsigned __int64)v823[1], v437, (__int64 *)&pcchLength);
                        v3 = v792;
                        if ( v792 < 0 )
                          goto LABEL_251;
                        v792 = RtlULongLongAdd(pcchLength, v440, (__int64 *)&pcchLength);
                        v3 = v792;
                        if ( v792 < 0 )
                          goto LABEL_251;
                        v792 = RtlULongLongAdd(pcchLength, v441, (__int64 *)&pcchLength);
                        v3 = v792;
                        if ( v792 < 0 )
                          goto LABEL_251;
                        v444 = (void **)pcchLength;
                        if ( !v442 )
                          v444 = 0LL;
                        if ( v442 == 8 )
                        {
                          v812 = *v444;
                          if ( v823[1] )
                          {
                            v445 = v823[1];
                            lpMem = v823[1];
                            while ( 1 )
                            {
                              v792 = RtlULongLongAdd((unsigned __int64)v445, v443, (__int64 *)&lpMem);
                              v3 = v792;
                              if ( v792 < 0 )
                                goto LABEL_251;
                              v792 = RtlULongLongAdd((unsigned __int64)lpMem, v446, (__int64 *)&lpMem);
                              v3 = v792;
                              if ( v792 < 0 )
                                goto LABEL_251;
                              v445 = lpMem;
                              if ( (unsigned int)(v447 + 1) >= 2 )
                              {
                                v792 = RtlULongLongAdd((unsigned __int64)lpMem, v443, (__int64 *)&lpMem);
                                v3 = v792;
                                if ( v792 < 0 )
                                  goto LABEL_251;
                                v450 = lpMem;
                                if ( !v448 )
                                  v450 = 0LL;
                                if ( v448 != (_DWORD)v449 )
                                  goto LABEL_439;
                                LODWORD(v796) = *v450;
                                if ( !v823[1] )
                                  goto LABEL_434;
                                v451 = v823[1];
                                lpMem = v823[1];
                                while ( 1 )
                                {
                                  v792 = RtlULongLongAdd((unsigned __int64)v451, v449, (__int64 *)&lpMem);
                                  v3 = v792;
                                  if ( v792 < 0 )
                                    goto LABEL_251;
                                  v792 = RtlULongLongAdd((unsigned __int64)lpMem, v452, (__int64 *)&lpMem);
                                  v3 = v792;
                                  if ( v792 < 0 )
                                    goto LABEL_251;
                                  v451 = lpMem;
                                  if ( (unsigned int)(v453 + 1) >= 3 )
                                  {
                                    v792 = RtlULongLongAdd((unsigned __int64)lpMem, v449, (__int64 *)&lpMem);
                                    v3 = v792;
                                    if ( v792 < 0 )
                                      goto LABEL_251;
                                    v454 = (unsigned int *)v823[1];
                                    lpMem = v823[1];
                                    while ( 1 )
                                    {
                                      v455 = *v454;
                                      v792 = RtlULongLongAdd((unsigned __int64)v454, 4LL, (__int64 *)&lpMem);
                                      v3 = v792;
                                      if ( v792 < 0 )
                                        goto LABEL_252;
                                      v792 = RtlULongLongAdd((unsigned __int64)lpMem, v455, (__int64 *)&lpMem);
                                      v3 = v792;
                                      if ( v792 < 0 )
                                        goto LABEL_252;
                                      v454 = (unsigned int *)lpMem;
                                      if ( (unsigned int)(v456 + 1) >= 4 )
                                      {
                                        v792 = RtlULongLongAdd((unsigned __int64)lpMem, 4LL, (__int64 *)&lpMem);
                                        v3 = v792;
                                        if ( v792 < 0 )
                                          goto LABEL_252;
                                        v458 = (unsigned int *)lpMem;
                                        if ( !v457 )
                                          v458 = 0LL;
                                        if ( v457 != 4 )
                                        {
                                          v3 = -1073741789;
                                          goto LABEL_5;
                                        }
                                        v459 = (unsigned int *)v823[1];
                                        v460 = *v458;
                                        lpMem = v823[1];
                                        do
                                        {
                                          v461 = *v459;
                                          v3 = RtlULongLongAdd((unsigned __int64)v459, 4LL, (__int64 *)&lpMem);
                                          v792 = v3;
                                          if ( v3 < 0 )
                                          {
                                            LODWORD(v1) = 0;
                                            goto LABEL_252;
                                          }
                                          v792 = RtlULongLongAdd((unsigned __int64)lpMem, v461, (__int64 *)&lpMem);
                                          v3 = v792;
                                          if ( v792 < 0 )
                                            goto LABEL_251;
                                          v459 = (unsigned int *)lpMem;
                                        }
                                        while ( (unsigned int)(v462 + 1) < 5 );
                                        v463 = RtlULongLongAdd((unsigned __int64)lpMem, 4LL, (__int64 *)&lpMem);
                                        v792 = v463;
                                        v3 = v463;
                                        if ( v463 < 0 )
                                        {
                                          v792 = v463;
                                          goto LABEL_251;
                                        }
                                        v467 = (unsigned int *)lpMem;
                                        if ( !v464 )
                                          v467 = 0LL;
                                        if ( v464 == 4 )
                                        {
                                          if ( v824 != v812 )
                                            goto LABEL_249;
                                          v468 = *v467;
                                          v829 = v796;
                                          dwBytes_4 = v468;
                                          if ( v460 > 4 || (unsigned int)v465 > 4 )
                                          {
                                            v3 = -2147024774;
                                            LODWORD(v1) = v468;
                                            v792 = -2147024774;
                                          }
                                          else
                                          {
                                            memcpy_0(v834, v466, v465);
                                            LODWORD(v1) = dwBytes_4;
                                            if ( v439 )
                                            {
                                              v3 = v439;
                                              v792 = v439;
                                            }
                                          }
                                          goto LABEL_252;
                                        }
                                        goto LABEL_439;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                          goto LABEL_434;
                        }
                      }
LABEL_439:
                      v3 = -1073741789;
                      goto LABEL_250;
                    }
                    v110 = 0;
                    LOBYTE(v797) = 0;
                    v111 = 0LL;
                    if ( v109 )
                    {
                      do
                        v110 ^= v98[v111++];
                      while ( v111 < v109 );
                      LOBYTE(v797) = v110;
                    }
                    v112 = (char *)v810;
                    lpMem = v810;
                    v850 = (void *)0xC81ECB17B1B54A58LL;
                    v113 = -1;
                    v792 = 0;
                    LODWORD(v805) = 0;
                    v114 = v98;
                    v115 = 0;
                    v116 = v109 & 7;
                    if ( (v109 & 7) != 0 )
                    {
                      v117 = 0;
                      v118 = 0;
                      LODWORD(v796) = 0;
                      v119 = 56;
                      do
                      {
                        v120 = *v114++;
                        if ( v117 >= 4 )
                          v118 |= v120 << v119;
                        else
                          v115 |= v120 << (v119 - 32);
                        v119 -= 8;
                        v117 = v796 + 1;
                        v792 = v118;
                        LODWORD(v805) = v115;
                        LODWORD(v796) = v117;
                      }
                      while ( (int)v117 < (int)v116 );
                      v115 ^= 0xB17A307A;
                      v121 = lpMem;
                      v122 = v118 ^ 0x42F6B18D;
                      v803 = v98;
                      LODWORD(v796) = 0;
                      v123 = v122;
                      v124 = 0;
                      v125 = v115;
                      do
                      {
                        lpMem = v121 + 1;
                        if ( v124 >= 4 )
                        {
                          v123 = __ROL4__(v123, 8);
                          v126 = v123;
                        }
                        else
                        {
                          v125 = __ROL4__(v125, 8);
                          v126 = v125;
                        }
                        *v121 = v126;
                        ++v124;
                        v121 = lpMem;
                      }
                      while ( (int)v124 < (int)v116 );
                      v112 = (char *)lpMem;
                      v1 = 0LL;
                      if ( v116 <= 4 )
                      {
                        v113 = 0;
                        if ( v116 < 4 )
                        {
                          v115 = v115 >> (8 * (4 - v116)) << (8 * (4 - v116));
                          v112 = (char *)lpMem;
                        }
                      }
                      else
                      {
                        v113 = v122 >> (8 * (8 - v116)) << (8 * (8 - v116));
                        v112 = (char *)lpMem;
                      }
                    }
                    v127 = (char *)dwBytes;
                    lpMem = (LPVOID)((unsigned __int64)dwBytes >> 3);
                    if ( lpMem )
                    {
                      v128 = v114 + 2;
                      v129 = WORD2(v850);
                      v130 = (char *)lpMem;
                      v131 = v792;
                      v132 = v805;
                      LODWORD(v796) = WORD1(v850);
                      v133 = v112 + 7;
                      do
                      {
                        v134 = v128[1] | ((*v128 | ((*(v128 - 1) | (*(v128 - 2) << 8)) << 8)) << 8);
                        v135 = v128[5] | ((v128[4] | ((v128[3] | (v128[2] << 8)) << 8)) << 8);
                        lpMem = v128 + 8;
                        v136 = v135 ^ v113;
                        v137 = v115 ^ v134 ^ (v136 - 19032);
                        v138 = __ROR4__(v137, 15);
                        v139 = HIDWORD(v850) ^ v137;
                        v140 = (__ROR4__(v139, 7) + WORD1(v850) * v138) ^ v136;
                        v141 = (v129 * __ROR4__(v140 - 1313519016, 9) - __ROR4__(v140, 10)) ^ v139;
                        v142 = (__ROL4__(v141, 5) + HIWORD(v850) * __ROL4__(v141 ^ v129, 4)) ^ v140;
                        v143 = (HIDWORD(v850) - (v142 ^ 0xB1B54A58)) ^ v141;
                        v144 = (WORD1(v850) * (v143 - 19032) - (v143 >> 6)) ^ v142;
                        v145 = (19032 * (v129 ^ __ROR4__(v144, 15))) ^ v143;
                        v146 = (v129 * (HIWORD(v850) + __ROR4__(~v145, 3))) ^ v144;
                        v147 = (v146 - 19032 - HIDWORD(v850)) ^ v145;
                        v148 = (v796 * (v147 ^ HIWORD(v850))) ^ __ROR4__(v147, 10) ^ v146;
                        v149 = __ROR4__(v148, 3) ^ (v129 * __ROL4__(v148 ^ 0x4A58, 6)) ^ v147;
                        v150 = (19032 * (__ROR4__(v149, 15) - HIWORD(v850))) ^ v148;
                        v151 = (v150 >> 15) ^ (19032 * __ROL4__(v150 - v129, 3)) ^ (v150 >> 1) ^ (19032
                                                                                                * (v150 ^ HIWORD(v850))) ^ v149;
                        v152 = (WORD1(v850) * (v151 - v129) - (v151 >> 13)) ^ v150;
                        v153 = __ROR4__(v152, 11) ^ (v129 * __ROR4__(-1313519016 - v152, 9)) ^ v151;
                        v154 = (v153 + 1313519016 - HIWORD(v850)) ^ v152;
                        v155 = (19032 * (v154 ^ WORD1(v850)) - __ROR4__(v154, 7)) ^ v153;
                        v156 = (WORD1(v850) * __ROL4__(v155 ^ HIWORD(v850), 4) - __ROR4__(v155, 16)) ^ v154;
                        v157 = (__ROR4__(v156, 4) + v129 * __ROR4__(-1313519016 - v156, 10)) ^ v155;
                        v158 = __ROR4__(v157, 9) ^ (HIWORD(v850) * __ROR4__(v157 + 1313519016, 4)) ^ v156;
                        v159 = (19032 * __ROL4__(HIDWORD(v850) ^ v158, 8) - __ROL4__(v158, 2)) ^ v157;
                        v160 = (WORD1(v850) * __ROR4__(HIDWORD(v850) - v159, 11) - __ROR4__(v159, 12)) ^ v158;
                        v161 = (v160 >> 8) ^ (v129 * (v160 ^ WORD1(v850))) ^ v159;
                        v128 = (unsigned __int8 *)lpMem;
                        v162 = v161 ^ HIDWORD(v850) ^ 0xB1B54A58 ^ v160;
                        v163 = v132 ^ v161;
                        *(v133 - 4) = v163;
                        v164 = v131 ^ v162;
                        *v133 = v164;
                        v132 = v134;
                        v165 = __ROR4__(v163, 8);
                        v131 = v135;
                        *(v133 - 5) = v165;
                        v133 += 8;
                        v166 = __ROR4__(v164, 8);
                        *(v133 - 9) = v166;
                        v167 = __ROR4__(v165, 8);
                        *(v133 - 14) = v167;
                        v168 = __ROR4__(v166, 8);
                        *(v133 - 10) = v168;
                        v169 = __ROR4__(v167, 8);
                        v170 = __ROR4__(v168, 8);
                        *(v133 - 15) = v169;
                        *(v133 - 11) = v170;
                        v113 = __ROR4__(v170, 8);
                        v115 = __ROR4__(v169, 8);
                        --v130;
                      }
                      while ( v130 );
                      v99 = (_DWORD *)v808;
                      v110 = v797;
                      v1 = (void *)v808;
                      v98 = v803;
                      v127 = (char *)v848;
                    }
                    *(_QWORD *)&v127[(_QWORD)v810] = v110;
                    v171 = Size;
                    v846 = 160LL;
                    v172 = GetProcessHeap();
                    v173 = HeapAlloc(v172, 8u, 0x30uLL);
                    if ( v173 )
                    {
                      *(_DWORD *)v173 = v171;
                      v175 = GetProcessHeap();
                      v176 = HeapAlloc(v175, 8u, v171);
                      if ( !v176 )
                        goto LABEL_174;
                      *((_QWORD *)v173 + 1) = v176;
                      memcpy_0(v176, v810, v171);
                      *((_DWORD *)v173 + 4) = 160;
                      v177 = GetProcessHeap();
                      v178 = HeapAlloc(v177, 8u, 0xA0uLL);
                      v174 = 0;
                      if ( !v178 )
                        goto LABEL_174;
                      *((_QWORD *)v173 + 3) = v178;
                      *v178 = xmmword_18054EC50[0];
                      v178[1] = xmmword_18054EC50[1];
                      v178[2] = xmmword_18054EC50[2];
                      v178[3] = xmmword_18054EC50[3];
                      v178[4] = xmmword_18054EC50[4];
                      v178[5] = xmmword_18054EC50[5];
                      v178[6] = xmmword_18054EC50[6];
                      v178[7] = xmmword_18054EC50[7];
                      v178[8] = xmmword_18054EC50[8];
                      v178[9] = xmmword_18054EC50[9];
                      *((_DWORD *)v173 + 8) = 8;
                      v179 = GetProcessHeap();
                      v180 = HeapAlloc(v179, 8u, 8uLL);
                      if ( v180 )
                      {
                        *((_QWORD *)v173 + 5) = v180;
                        *v180 = qword_18054ED90;
                        v99 = v173;
                      }
                      else
                      {
LABEL_174:
                        v174 = -1073741801;
                        lpMem = (LPVOID)*((_QWORD *)v173 + 1);
                        if ( lpMem )
                        {
                          v181 = GetProcessHeap();
                          HeapFree(v181, 0, lpMem);
                          *((_QWORD *)v173 + 1) = 0LL;
                        }
                        lpMem = (LPVOID)*((_QWORD *)v173 + 3);
                        if ( lpMem )
                        {
                          v182 = GetProcessHeap();
                          HeapFree(v182, 0, lpMem);
                          *((_QWORD *)v173 + 3) = 0LL;
                        }
                        lpMem = (LPVOID)*((_QWORD *)v173 + 5);
                        if ( lpMem )
                        {
                          v183 = GetProcessHeap();
                          HeapFree(v183, 0, lpMem);
                          *((_QWORD *)v173 + 5) = 0LL;
                        }
                        v184 = GetProcessHeap();
                        HeapFree(v184, 0, v173);
                      }
                    }
                    else
                    {
                      v174 = -1073741801;
                    }
                    v185 = GetProcessHeap();
                    HeapFree(v185, 0, v810);
                    v3 = v174 | 0x10000000;
                    v792 = v3;
                    if ( v3 < 0 )
                      goto LABEL_223;
                    v186 = (unsigned int)*v99;
                    dwBytes = 4;
                    v187 = 0;
                    v189 = RtlUIntAdd(4LL, v186, &dwBytes);
                    if ( v189 >= 0 )
                    {
                      v189 = RtlUIntAdd(dwBytes, v188, &dwBytes);
                      if ( v189 >= 0 )
                      {
                        v189 = RtlUIntAdd(dwBytes, (unsigned int)v99[4], &dwBytes);
                        if ( v189 >= 0 )
                        {
                          v189 = RtlUIntAdd(dwBytes, v190, &dwBytes);
                          if ( v189 >= 0 )
                          {
                            v189 = RtlUIntAdd(dwBytes, (unsigned int)v99[8], &dwBytes);
                            if ( v189 >= 0 )
                            {
                              LODWORD(v796) = dwBytes;
                              v191 = dwBytes;
                              v192 = GetProcessHeap();
                              v193 = HeapAlloc(v192, 8u, v191);
                              v194 = v193;
                              if ( !v193 )
                                goto LABEL_291;
                              v848 = v193;
                              *v193 = *v99;
                              v189 = RtlULongLongAdd((unsigned __int64)v193, 4LL, (__int64 *)&v848);
                              if ( v189 < 0 )
                                goto LABEL_197;
                              memcpy_0(v848, *((const void **)v99 + 1), (unsigned int)*v99);
                              v189 = RtlULongLongAdd((unsigned __int64)v848, (unsigned int)*v99, (__int64 *)&v848);
                              if ( v189 < 0 )
                                goto LABEL_197;
                              v195 = v848;
                              *(_DWORD *)v848 = v99[4];
                              v189 = RtlULongLongAdd((unsigned __int64)v195, 4LL, (__int64 *)&v848);
                              if ( v189 < 0
                                || (memcpy_0(v848, *((const void **)v99 + 3), (unsigned int)v99[4]),
                                    v189 = RtlULongLongAdd(
                                             (unsigned __int64)v848,
                                             (unsigned int)v99[4],
                                             (__int64 *)&v848),
                                    v189 < 0)
                                || (v196 = v848,
                                    *(_DWORD *)v848 = v99[8],
                                    v189 = RtlULongLongAdd((unsigned __int64)v196, 4LL, (__int64 *)&v848),
                                    v189 < 0)
                                || (memcpy_0(v848, *((const void **)v99 + 5), (unsigned int)v99[8]),
                                    v189 = RtlULongLongAdd(
                                             (unsigned __int64)v848,
                                             (unsigned int)v99[8],
                                             (__int64 *)&v848),
                                    v189 < 0) )
                              {
LABEL_197:
                                v197 = GetProcessHeap();
                                HeapFree(v197, 0, v194);
                                v187 = v800;
                              }
                              else
                              {
                                v1 = v194;
                                v187 = v796;
                                LODWORD(v800) = v796;
                              }
                            }
                          }
                        }
                      }
                    }
                    v3 = v189 | 0x10000000;
                    v792 = v3;
                    if ( v3 < 0 )
                      goto LABEL_223;
                    v825 = 8;
                    v198 = RtlUIntAdd(8LL, (unsigned int)v804, &v825);
                    v3 = v200 | v198;
                    v792 = v200 | v198;
                    if ( (v200 | v198) >= 0 )
                    {
                      v201 = (v825 + 7) & 0xFFFFFFF8;
                      if ( v201 < v825 )
                      {
                        v3 = -1073741675;
LABEL_222:
                        v792 = v3;
                        goto LABEL_223;
                      }
                      v827 = (v825 + 7) & 0xFFFFFFF8;
                      v792 = RtlUIntAdd(v201, v199, &v827);
                      v3 = v792;
                      if ( v792 < 0 )
                        goto LABEL_223;
                      if ( !Src[1] || LODWORD(Src[0]) <= 1 )
                        goto LABEL_204;
                      pcchLength = (size_t)Src[1];
                      v792 = RtlULongLongAdd((unsigned __int64)Src[1], 4LL, (__int64 *)&pcchLength);
                      v3 = v792;
                      if ( v792 < 0 )
                        goto LABEL_223;
                      v792 = RtlULongLongAdd(pcchLength, v202, (__int64 *)&pcchLength);
                      v3 = v792;
                      if ( v792 < 0 )
                        goto LABEL_223;
                      LODWORD(v796) = *(_DWORD *)pcchLength;
                      v792 = RtlULongLongAdd(pcchLength, (unsigned int)(v203 + 3), (__int64 *)&pcchLength);
                      v3 = v792;
                      if ( v792 < 0 )
                        goto LABEL_223;
                      if ( LODWORD(Src[0]) <= 2 )
                      {
LABEL_204:
                        v3 = -1073741811;
                        goto LABEL_222;
                      }
                      v204 = (unsigned int *)Src[1];
                      pcchLength = (size_t)Src[1];
                      LODWORD(v800) = v187;
                      while ( 1 )
                      {
                        v205 = *v204;
                        v792 = RtlULongLongAdd((unsigned __int64)v204, 4LL, (__int64 *)&pcchLength);
                        v3 = v792;
                        if ( v792 < 0 )
                          break;
                        v792 = RtlULongLongAdd(pcchLength, v205, (__int64 *)&pcchLength);
                        v3 = v792;
                        if ( v792 < 0 )
                          break;
                        v204 = (unsigned int *)pcchLength;
                        if ( (unsigned int)(v206 + v207) >= 2 )
                        {
                          v792 = RtlULongLongAdd(pcchLength, 4LL, (__int64 *)&pcchLength);
                          v3 = v792;
                          if ( v792 < 0 )
                            break;
                          dwBytes = v208;
                          v3 = RtlUIntAdd(v208, v209, &dwBytes);
                          v792 = v3;
                          v211 = 0;
                          if ( v3 < 0 )
                            goto LABEL_289;
                          v3 = RtlUIntAdd(dwBytes, v210, &dwBytes);
                          v792 = v3;
                          v211 = 0;
                          if ( v3 < 0 )
                            goto LABEL_289;
                          v3 = RtlUIntAdd(dwBytes, (unsigned int)v796, &dwBytes);
                          v792 = v3;
                          v211 = 0;
                          if ( v3 < 0 )
                            goto LABEL_289;
                          v3 = RtlUIntAdd(dwBytes, v212, &dwBytes);
                          v792 = v3;
                          v211 = 0;
                          if ( v3 < 0 )
                            goto LABEL_289;
                          v3 = RtlUIntAdd(dwBytes, v213, &dwBytes);
                          v792 = v3;
                          v211 = 0;
                          if ( v3 < 0 )
                            goto LABEL_289;
                          v211 = dwBytes;
                          if ( dwBytes <= 0x400000 )
                            goto LABEL_290;
                          v3 = -2147418113;
                          goto LABEL_222;
                        }
                      }
LABEL_223:
                      if ( !v98 )
                        goto LABEL_225;
                      goto LABEL_224;
                    }
                    v211 = 0;
LABEL_289:
                    dwBytes = 0;
                    if ( v3 < 0 )
                      goto LABEL_223;
LABEL_290:
                    v806 = v98;
                    Size = (SIZE_T)v99;
                    v850 = v1;
                    v276 = v211;
                    v277 = GetProcessHeap();
                    v278 = HeapAlloc(v277, 8u, v276);
                    lpMem = v278;
                    v279 = v278;
                    if ( !v278 )
                    {
LABEL_291:
                      v3 = -805306345;
                      goto LABEL_222;
                    }
                    if ( !v1 )
                    {
                      v3 = -2147024809;
                      v802 = v278;
LABEL_302:
                      v99 = (_DWORD *)Size;
                      v792 = v3;
                      goto LABEL_223;
                    }
                    v843 = v800;
                    v844 = dwBytes;
                    v842[0] = v1;
                    v842[1] = v278;
                    v845 = 0;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
                    {
                      v282 = GetProcAddress(phModule, "NtQuerySystemInformation");
                      if ( v282 )
                      {
                        v284 = ((__int64 (__fastcall *)(__int64, _QWORD *))v282)(134LL, v842);
                        v281 = dwBytes;
                        v3 = v284 | 0x10000000;
                        v792 = v284 | 0x10000000;
                        if ( v284 >= 0 )
                        {
                          v281 = v844;
                          v285 = v279;
                          v286 = Size;
                          v287 = v1;
                          dwBytes = v844;
                          v288 = v98;
LABEL_312:
                          v792 = 0;
                          v848 = v285;
                          if ( v281 < 4 )
                          {
                            v1 = v287;
                            v99 = (_DWORD *)v286;
LABEL_314:
                            v3 = -805306306;
                            v802 = v285;
                            v792 = -805306306;
                            v98 = v288;
                            goto LABEL_223;
                          }
                          LODWORD(v800) = *v285;
                          v289 = RtlULongLongAdd((unsigned __int64)v285, 4LL, (__int64 *)&v848);
                          v99 = (_DWORD *)Size;
                          v290 = v289;
                          v802 = v291;
                          v807 = v292;
                          v293 = v291;
                          v808 = Size;
                          v1 = v292;
                          v803 = v294;
                          v98 = v294;
                          if ( v289 < 0 )
                            goto LABEL_357;
                          v290 = RtlUIntAdd(0LL, 4LL, &v792);
                          v802 = v285;
                          v807 = v295;
                          v803 = v296;
                          v808 = (SIZE_T)v99;
                          if ( v290 < 0 )
                            goto LABEL_357;
                          if ( dwBytes - v792 < (unsigned int)v800 )
                          {
LABEL_318:
                            v3 = -805306306;
                            v802 = v285;
                            v792 = -805306306;
                            goto LABEL_223;
                          }
                          v810 = v848;
                          v804 = (unsigned int)v800;
                          v290 = RtlULongLongAdd((unsigned __int64)v848, (unsigned int)v800, (__int64 *)&v848);
                          v802 = v297;
                          v807 = v298;
                          v808 = (SIZE_T)v99;
                          v803 = v299;
                          if ( v290 < 0 )
                            goto LABEL_357;
                          v290 = RtlUIntAdd((unsigned int)v792, (unsigned int)v800, &v792);
                          v802 = v285;
                          v807 = v300;
                          v803 = v301;
                          v808 = (SIZE_T)v99;
                          if ( v290 < 0 )
                            goto LABEL_357;
                          if ( dwBytes - v792 < 4 )
                            goto LABEL_318;
                          LODWORD(v805) = *(_DWORD *)v848;
                          v290 = RtlULongLongAdd((unsigned __int64)v848, 4LL, (__int64 *)&v848);
                          v802 = v302;
                          v807 = v303;
                          v808 = (SIZE_T)v99;
                          v803 = v304;
                          if ( v290 < 0 )
                            goto LABEL_357;
                          v290 = RtlUIntAdd((unsigned int)v792, 4LL, &v792);
                          v802 = v285;
                          v807 = v305;
                          v803 = v306;
                          v808 = (SIZE_T)v99;
                          if ( v290 < 0 )
                            goto LABEL_357;
                          if ( dwBytes - v792 < (unsigned int)v805 )
                            goto LABEL_318;
                          v812 = v848;
                          v290 = RtlULongLongAdd((unsigned __int64)v848, (unsigned int)v805, (__int64 *)&v848);
                          v802 = v307;
                          v807 = v308;
                          v808 = (SIZE_T)v99;
                          v803 = v309;
                          if ( v290 < 0 )
                            goto LABEL_357;
                          v290 = RtlUIntAdd((unsigned int)v792, (unsigned int)v805, &v792);
                          v802 = v285;
                          v807 = v310;
                          v803 = v311;
                          v808 = (SIZE_T)v99;
                          if ( v290 < 0 )
                            goto LABEL_357;
                          if ( dwBytes - v792 < 4 )
                            goto LABEL_318;
                          LODWORD(v796) = *(_DWORD *)v848;
                          v290 = RtlULongLongAdd((unsigned __int64)v848, 4LL, (__int64 *)&v848);
                          v802 = v312;
                          v807 = v313;
                          v808 = (SIZE_T)v99;
                          v803 = v314;
                          if ( v290 < 0 )
                            goto LABEL_357;
                          v290 = RtlUIntAdd((unsigned int)v792, 4LL, &v792);
                          v802 = v285;
                          v807 = v315;
                          v803 = v316;
                          v808 = (SIZE_T)v99;
                          if ( v290 < 0 )
                            goto LABEL_357;
                          if ( dwBytes - v792 < (unsigned int)v796 )
                            goto LABEL_318;
                          v290 = RtlUIntAdd((unsigned int)v792, (unsigned int)v796, &v792);
                          v802 = v285;
                          v807 = v317;
                          v803 = v288;
                          v318 = v99;
                          v808 = (SIZE_T)v99;
                          if ( v290 < 0 )
                          {
LABEL_357:
                            v340 = 0LL;
                            goto LABEL_358;
                          }
                          if ( dwBytes != v792 )
                            goto LABEL_318;
                          v319 = (unsigned int)v805;
                          v320 = v800;
                          v321 = (unsigned int)v796;
                          if ( (unsigned int)(v796 + v805 + v800) + 12LL != dwBytes )
                          {
                            v99 = v318;
                            goto LABEL_314;
                          }
                          v322 = GetProcessHeap();
                          v323 = HeapAlloc(v322, 8u, 0x30uLL);
                          pcchLength = (size_t)v323;
                          v324 = v323;
                          if ( !v323 )
                          {
                            v3 = -805306345;
                            v1 = v850;
                            v99 = (_DWORD *)Size;
                            v98 = (unsigned __int8 *)v806;
                            v792 = -805306345;
                            v802 = lpMem;
                            goto LABEL_223;
                          }
                          v325 = v810;
                          if ( v810 )
                          {
                            *(_DWORD *)v323 = v320;
                            v326 = GetProcessHeap();
                            v327 = v804;
                            v328 = HeapAlloc(v326, 8u, v804);
                            if ( !v328 )
                              goto LABEL_347;
                            v324[1] = v328;
                            memcpy_0(v328, v325, v327);
                          }
                          else
                          {
                            *(_DWORD *)v323 = 0;
                            v323[1] = 0LL;
                          }
                          v329 = v812;
                          if ( !v812 )
                          {
                            *((_DWORD *)v324 + 4) = 0;
                            v324[3] = 0LL;
LABEL_345:
                            v332 = v848;
                            if ( v848 )
                            {
                              *((_DWORD *)v324 + 8) = v321;
                              v333 = GetProcessHeap();
                              v334 = HeapAlloc(v333, 8u, v321);
                              if ( !v334 )
                                goto LABEL_347;
                              v324[5] = v334;
                              memcpy_0(v334, v332, v321);
                            }
                            else
                            {
                              *((_DWORD *)v324 + 8) = 0;
                              v324[5] = 0LL;
                            }
                            v99 = (_DWORD *)Size;
                            v290 = 0;
                            v1 = v850;
                            v98 = (unsigned __int8 *)v806;
                            v799 = v324;
                            v293 = lpMem;
                            v802 = lpMem;
                            v807 = v850;
                            v808 = Size;
                            v803 = (unsigned __int8 *)v806;
                            v340 = (unsigned int *)v799;
                            goto LABEL_358;
                          }
                          *((_DWORD *)v324 + 4) = v319;
                          v330 = GetProcessHeap();
                          v331 = HeapAlloc(v330, 8u, v319);
                          if ( v331 )
                          {
                            v324[3] = v331;
                            memcpy_0(v331, v329, v319);
                            goto LABEL_345;
                          }
LABEL_347:
                          v293 = lpMem;
                          v290 = -1073741801;
                          v1 = v850;
                          v99 = (_DWORD *)Size;
                          v98 = (unsigned __int8 *)v806;
                          v802 = lpMem;
                          v807 = v850;
                          v808 = Size;
                          v803 = (unsigned __int8 *)v806;
                          v799 = 0LL;
                          v335 = pcchLength;
                          v812 = *(void **)(pcchLength + 8);
                          if ( v812 )
                          {
                            v336 = GetProcessHeap();
                            HeapFree(v336, 0, v812);
                            v335 = pcchLength;
                            *(_QWORD *)(pcchLength + 8) = 0LL;
                          }
                          v812 = *(void **)(v335 + 24);
                          if ( v812 )
                          {
                            v337 = GetProcessHeap();
                            HeapFree(v337, 0, v812);
                            v335 = pcchLength;
                            *(_QWORD *)(pcchLength + 24) = 0LL;
                          }
                          v812 = *(void **)(v335 + 40);
                          if ( v812 )
                          {
                            v338 = GetProcessHeap();
                            HeapFree(v338, 0, v812);
                            *(_QWORD *)(pcchLength + 40) = 0LL;
                          }
                          v339 = GetProcessHeap();
                          HeapFree(v339, 0, (LPVOID)pcchLength);
                          v340 = 0LL;
                          v799 = 0LL;
                          v802 = v293;
                          v807 = v1;
                          v808 = (SIZE_T)v99;
                          v803 = v98;
LABEL_358:
                          v3 = v290 | 0x10000000;
                          v792 = v3;
                          if ( v3 < 0 )
                            goto LABEL_223;
                          v806 = 0LL;
                          if ( !v340 || (v810 = (void *)*((_QWORD *)v340 + 1)) == 0LL || !*v340 )
                          {
                            v3 = -805306355;
                            goto LABEL_222;
                          }
                          Size = *v340 - 8LL;
                          v341 = Size;
                          v342 = DirectUI::HAlloc((DirectUI *)Size);
                          v849 = v342;
                          v343 = 0;
                          if ( !v342 )
                          {
                            v409 = 0LL;
                            goto LABEL_429;
                          }
                          v344 = (size_t)v810;
                          LOBYTE(v797) = 0;
                          v345 = (char *)v342;
                          v848 = (void *)0x7F1137FAB69605ELL;
                          pcchLength = (size_t)v810;
                          lpMem = v342;
                          v346 = v341 & 7;
                          if ( (v341 & 7) != 0 )
                          {
                            v347 = 0;
                            LODWORD(v796) = 0;
                            v348 = 0;
                            v349 = 0;
                            if ( v346 )
                            {
                              v350 = 56;
                              v351 = (unsigned __int8 *)pcchLength;
                              do
                              {
                                v352 = *v351++;
                                if ( v347 >= 4 )
                                  v348 |= v352 << v350;
                                else
                                  v349 |= v352 << (v350 - 32);
                                v350 -= 8;
                                v347 = v796 + 1;
                                LODWORD(v796) = v347;
                              }
                              while ( (int)v347 < v346 );
                              LODWORD(v800) = v349;
                              v353 = v349 ^ 0x92F65A5;
                              v792 = v348;
                              v354 = v348 ^ 0x699A899C;
                              pcchLength = (size_t)v351;
                              v355 = v354;
                              v356 = v353;
                              v802 = v293;
                              v807 = v1;
                              v808 = (SIZE_T)v99;
                              v357 = v342;
                              v803 = v98;
                              do
                              {
                                v812 = v357 + 1;
                                if ( v343 >= 4 )
                                {
                                  v355 = __ROL4__(v355, 8);
                                  v358 = v355;
                                }
                                else
                                {
                                  v356 = __ROL4__(v356, 8);
                                  v358 = v356;
                                }
                                *v357 = v358;
                                ++v343;
                                v357 = v812;
                              }
                              while ( (int)v343 < v346 );
                              LOBYTE(v343) = v797;
                              v345 = (char *)v812;
                              v293 = v802;
                              lpMem = v812;
                              if ( (unsigned int)v346 > 4 )
                              {
                                v348 = v354 >> (8 * (8 - v346)) << (8 * (8 - v346));
                                v345 = (char *)v812;
LABEL_378:
                                v344 = pcchLength;
                                goto LABEL_379;
                              }
                              v348 = 0;
                              if ( (unsigned int)v346 >= 4 )
                                goto LABEL_378;
                              v344 = pcchLength;
                            }
                            else
                            {
                              v353 = 154101157;
                              LODWORD(v800) = 0;
                              v792 = 0;
                            }
                            v353 = v353 >> (8 * (4 - v346)) << (8 * (4 - v346));
                            v345 = (char *)lpMem;
                          }
                          else
                          {
                            LODWORD(v800) = 0;
                            v792 = -1;
                            v348 = 0;
                            v353 = 0;
                          }
LABEL_379:
                          v812 = (void *)(Size >> 3);
                          if ( Size >> 3 )
                          {
                            v359 = v345 + 7;
                            v360 = v800;
                            v361 = (unsigned __int8 *)(v344 + 2);
                            v362 = (char *)v812;
                            v363 = HIDWORD(v848);
                            v364 = HIDWORD(v848) ^ 0xAB69605E;
                            LODWORD(v804) = WORD2(v848);
                            LODWORD(v805) = WORD1(v848);
                            dwBytes = 24670;
                            v365 = v792;
                            do
                            {
                              v366 = *(v361 - 1) | (*(v361 - 2) << 8);
                              v367 = v361[2] << 8;
                              v368 = *v361;
                              v361 += 8;
                              v369 = *(v361 - 7) | ((v368 | (v366 << 8)) << 8);
                              v370 = v369 ^ v353;
                              v371 = *(v361 - 3) | ((*(v361 - 4) | ((*(v361 - 5) | v367) << 8)) << 8);
                              v372 = v364 ^ v370 ^ v371 ^ v348;
                              v373 = (__ROL4__(v372, 10) + v804 * __ROL4__(v372 + 1419157410, 5)) ^ v370;
                              v374 = (WORD1(v848) * __ROR4__(v363 + v373, 9) - __ROL4__(v373, 2)) ^ v372;
                              v375 = (dwBytes * (v374 - v804) - (v374 >> 13)) ^ v373;
                              v376 = (HIWORD(v848) * __ROL4__(WORD1(v848) ^ v375, 6) - __ROL4__(v375, 2)) ^ v374;
                              v377 = (v363 - (v376 ^ 0xAB69605E)) ^ v375;
                              v378 = (v805 * (v804 ^ v377)) ^ __ROR4__(v377, 6) ^ v376;
                              v379 = (__ROL4__(v378, 2) + dwBytes * __ROR4__(v363 + v378, 15)) ^ v377;
                              v380 = (HIWORD(v848) * __ROR4__(v379 + 1419157410, 14) - __ROL4__(v379, 8)) ^ v378;
                              v381 = __ROR4__(v380, 10) ^ (v804 * __ROR4__(v380 ^ 0xAB69605E, 12)) ^ v379;
                              v382 = (v381 >> 10) ^ (WORD1(v848) * (HIWORD(v848) ^ v381)) ^ v380;
                              v383 = (HIWORD(v848) * (dwBytes + __ROR4__(~v382, 5))) ^ v381;
                              v384 = (v383 - HIWORD(v848)) ^ 0xAB69605E ^ v382;
                              v385 = ((v384 >> 2) + v804 * __ROL4__(HIWORD(v848) ^ v384, 2)) ^ v383;
                              v386 = (__ROL4__(v385, 7) + WORD1(v848) * __ROR4__(v385 - v363, 6)) ^ v384;
                              v387 = (dwBytes * (v804 ^ v386) + __ROR4__(v386, 9)) ^ v385;
                              v388 = (__ROL4__(v387, 7) + HIWORD(v848) * __ROL4__(WORD1(v848) ^ v387, 5)) ^ v386;
                              v389 = v364 ^ v388 ^ v387;
                              v390 = (v804 * (__ROR4__(v389, 3) - WORD1(v848))) ^ v388;
                              v391 = (dwBytes * __ROR4__(v390 - v363, 1) - __ROR4__(v390, 6)) ^ v389;
                              v392 = (__ROL4__(v391, 14) + HIWORD(v848) * __ROL4__(v391 - 1419157410, 3)) ^ v390;
                              v393 = (v804 * __ROL4__(v392 - 1419157410, 15) - __ROR4__(v392, 14)) ^ v391;
                              v394 = (v393 >> 3) ^ (WORD1(v848) * (dwBytes ^ v393)) ^ v392;
                              v395 = v394 ^ v363;
                              v396 = v394;
                              v397 = v365 ^ v394;
                              v365 = v371;
                              v398 = v360 ^ __ROL4__(v396, 2) ^ (dwBytes * __ROL4__(v395, 4));
                              v360 = v369;
                              v399 = v398 ^ v393;
                              *(v359 - 4) = v399;
                              *v359 = v397;
                              v359 += 8;
                              v400 = __ROR4__(v399, 8);
                              *(v359 - 13) = v400;
                              v401 = __ROR4__(v397, 8);
                              *(v359 - 9) = v401;
                              v402 = __ROR4__(v400, 8);
                              *(v359 - 14) = v402;
                              v403 = __ROR4__(v401, 8);
                              *(v359 - 10) = v403;
                              v404 = __ROR4__(v402, 8);
                              v405 = __ROR4__(v403, 8);
                              *(v359 - 15) = v404;
                              *(v359 - 11) = v405;
                              v348 = __ROR4__(v405, 8);
                              v353 = __ROR4__(v404, 8);
                              --v362;
                            }
                            while ( v362 );
                            LOBYTE(v343) = v797;
                            v99 = (_DWORD *)v808;
                            v98 = v803;
                            v1 = v807;
                            v293 = v802;
                            v342 = v849;
                          }
                          for ( i = 0LL; i < Size; ++i )
                            LOBYTE(v343) = *((_BYTE *)v342 + i) ^ v343;
                          v407 = v799;
                          v408 = v293;
                          pcchLength = (size_t)v99;
                          v802 = v293;
                          if ( (unsigned __int8)v343 != *(_QWORD *)((char *)v810 + Size) )
                          {
                            DirectUI::HFree((DirectUI *)v342, 0LL);
                            v409 = v806;
LABEL_429:
                            if ( v409 )
                            {
                              v435 = GetProcessHeap();
                              HeapFree(v435, 0, v409);
                            }
                            v849 = 0LL;
                            v3 = -805306367;
                            v792 = -805306367;
                            goto LABEL_223;
                          }
                          v810 = v342;
                          LODWORD(v804) = 0;
                          if ( (unsigned int)Size >= 4 )
                          {
                            dwBytes = *v342;
                            v410 = RtlULongLongAdd((unsigned __int64)v342, 4LL, (__int64 *)&v810);
                            v99 = (_DWORD *)pcchLength;
                            v411 = v410;
                            v849 = v412;
                            v799 = v413;
                            v802 = v414;
                            if ( v410 < 0 )
                              goto LABEL_427;
                            v415 = RtlUIntAdd(0LL, 4LL, &v804);
                            v849 = v342;
                            v411 = v415;
                            v799 = v407;
                            v802 = v408;
                            if ( v415 < 0 )
                              goto LABEL_427;
                            if ( (unsigned int)(Size - v804) >= 4 )
                            {
                              LODWORD(v805) = *(_DWORD *)v810;
                              v416 = RtlULongLongAdd((unsigned __int64)v810, 4LL, (__int64 *)&v810);
                              v849 = v417;
                              v411 = v416;
                              v799 = v418;
                              v802 = v419;
                              if ( v416 < 0 )
                                goto LABEL_427;
                              v420 = RtlUIntAdd((unsigned int)v804, 4LL, &v804);
                              v849 = v342;
                              v411 = v420;
                              v799 = v407;
                              v802 = v408;
                              if ( v420 < 0 )
                                goto LABEL_427;
                              if ( (int)Size - (int)v804 >= (unsigned int)v805 )
                              {
                                v421 = RtlUIntAdd((unsigned int)v804, (unsigned int)v805, &v804);
                                v849 = v342;
                                v411 = v421;
                                v799 = v407;
                                v802 = v408;
                                if ( v421 < 0 )
                                  goto LABEL_427;
                                v808 = (unsigned int)v805;
                                if ( (char *)v342 + (unsigned int)Size >= (char *)v810 + (unsigned int)v805
                                  && (unsigned int)Size
                                   + (char *)v342
                                   - (_BYTE *)v810
                                   - (unsigned __int64)(unsigned int)v805 < 8 )
                                {
                                  v849 = v342;
                                  v807 = 0LL;
                                  v411 = 0;
                                  LODWORD(v800) = 0;
                                  v799 = v407;
                                  v802 = v408;
                                  if ( !v810 )
                                  {
LABEL_416:
                                    if ( (_DWORD)v805 )
                                    {
                                      v432 = GetProcessHeap();
                                      v433 = v808;
                                      v411 = 0;
                                      v807 = HeapAlloc(v432, 8u, v808);
                                      v434 = v807;
                                      if ( !v807 )
                                      {
                                        v411 = -1073741801;
                                        goto LABEL_427;
                                      }
                                    }
                                    else
                                    {
                                      v433 = v808;
                                      v434 = v807;
                                    }
                                    if ( v810 )
                                      memcpy_0(v434, v810, v433);
                                    v823[1] = v807;
                                    LODWORD(v823[0]) = v800;
                                    if ( v411 < 0 || dwBytes == LODWORD(v823[0]) )
                                      goto LABEL_427;
LABEL_426:
                                    v411 = -1073741762;
                                    goto LABEL_427;
                                  }
                                  Size = (SIZE_T)v810;
                                  v411 = RtlULongLongAdd((unsigned __int64)v810, v808, (__int64 *)&v848);
                                  v849 = v423;
                                  v799 = v422;
                                  v802 = v424;
                                  if ( v411 >= 0 )
                                  {
                                    v849 = v423;
                                    v799 = v422;
                                    v802 = v424;
                                    if ( Size < (unsigned __int64)v848 )
                                    {
                                      v425 = v424;
                                      v802 = v424;
                                      v426 = Size;
                                      v849 = v423;
                                      v799 = v422;
                                      while ( 1 )
                                      {
                                        v806 = v422;
                                        v411 = RtlULongLongAdd(v426, 4LL, (__int64 *)&v812);
                                        if ( v411 < 0 )
                                          goto LABEL_427;
                                        if ( v812 > v848 )
                                          goto LABEL_413;
                                        v411 = RtlUIntAdd(4LL, *v427, &v796);
                                        if ( v411 < 0 )
                                          goto LABEL_427;
                                        v429 = RtlULongLongAdd(v428, (unsigned int)v796, (__int64 *)&v850);
                                        v849 = v430;
                                        v411 = v429;
                                        v799 = v422;
                                        v802 = v425;
                                        if ( v429 < 0 )
                                          goto LABEL_427;
                                        v426 = (SIZE_T)v850;
                                        v431 = v848;
                                        v849 = v430;
                                        v799 = v422;
                                        v802 = v425;
                                        if ( v850 > v848 )
                                          goto LABEL_413;
                                        LODWORD(v800) = v800 + 1;
                                        if ( v850 >= v848 )
                                        {
                                          v849 = v430;
                                          v799 = v422;
                                          v802 = v425;
                                          goto LABEL_415;
                                        }
                                      }
                                    }
                                    v426 = Size;
                                    v431 = v848;
LABEL_415:
                                    if ( (void *)v426 == v431 )
                                      goto LABEL_416;
LABEL_413:
                                    v411 = -1073741811;
                                  }
LABEL_427:
                                  v3 = v411 | 0x10000000;
                                  goto LABEL_222;
                                }
                              }
                            }
                          }
                          v802 = v408;
                          v799 = v407;
                          v849 = v342;
                          goto LABEL_426;
                        }
                      }
                      else
                      {
                        v283 = GetLastError();
                        v3 = v283;
                        if ( v283 > 0 )
                          v3 = (unsigned __int16)v283 | 0x80070000;
                        v281 = dwBytes;
                        if ( v3 >= 0 )
                          v3 = -2147467259;
                        v792 = v3;
                      }
                    }
                    else
                    {
                      v280 = GetLastError();
                      v3 = v280;
                      if ( v280 > 0 )
                        v3 = (unsigned __int16)v280 | 0x80070000;
                      v281 = dwBytes;
                      if ( v3 >= 0 )
                        v3 = -2147467259;
                      v792 = v3;
                    }
                    v802 = v279;
                    if ( v3 == -805306333 )
                    {
                      v3 = -2147024774;
                      goto LABEL_302;
                    }
                    v286 = Size;
                    v285 = v279;
                    v99 = (_DWORD *)Size;
                    v287 = v1;
                    v288 = v98;
                    if ( v3 < 0 )
                      goto LABEL_223;
                    goto LABEL_312;
                  }
LABEL_104:
                  v3 = -1073741789;
                  v792 = -1073741789;
                  goto LABEL_9;
                }
              }
              if ( v3 < 0 )
                goto LABEL_9;
              goto LABEL_107;
            }
            v61 = (unsigned int *)Src[1];
            pcchLength = (size_t)Src[1];
            if ( v51 )
            {
              do
              {
                v792 = RtlUIntAdd(4LL, *v61, &v796);
                v3 = v792;
                if ( v792 < 0 )
                  goto LABEL_9;
                v792 = RtlULongLongAdd(v62, (unsigned int)v796, (__int64 *)&pcchLength);
                v3 = v792;
                if ( v792 < 0 )
                  goto LABEL_9;
                v61 = (unsigned int *)pcchLength;
              }
              while ( v63 + 1 < v64 );
            }
            v792 = RtlULongLongAdd((unsigned __int64)v61, 4LL, (__int64 *)&v813);
            v3 = v792;
            if ( v792 < 0 )
              goto LABEL_73;
            if ( v65 + 3 <= (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
            {
              v66 = v813;
              v67 = v824;
              *v65 = 8;
              *v66 = v67;
              v60 = (int)Src[0];
LABEL_65:
              LODWORD(Src[0]) = v60 + 1;
              goto LABEL_74;
            }
LABEL_57:
            v3 = -1073741789;
            goto LABEL_8;
          }
          v1 = 0LL;
LABEL_61:
          if ( v3 < 0 )
            goto LABEL_9;
          goto LABEL_62;
        }
        while ( 1 )
        {
          v792 = RtlUIntAdd(4LL, *v52, &v796);
          v3 = v792;
          if ( v792 < 0 )
            break;
          v792 = RtlULongLongAdd(v53, (unsigned int)v796, (__int64 *)&pcchLength);
          v3 = v792;
          if ( v792 < 0 )
            break;
          v52 = (unsigned int *)pcchLength;
          if ( v54 + 1 >= v55 )
          {
            v40 = 4LL;
            goto LABEL_55;
          }
        }
LABEL_58:
        LODWORD(v1) = 0;
        goto LABEL_252;
      }
    }
    else
    {
      v43 = (unsigned int *)Src[1];
      pcchLength = (size_t)Src[1];
      if ( v39 )
      {
        do
        {
          v792 = RtlUIntAdd(4LL, *v43, &v796);
          v3 = v792;
          if ( v792 < 0 )
            goto LABEL_58;
          v792 = RtlULongLongAdd(v44, (unsigned int)v796, (__int64 *)&pcchLength);
          v3 = v792;
          if ( v792 < 0 )
            goto LABEL_58;
          v43 = (unsigned int *)pcchLength;
        }
        while ( v45 + 1 < v46 );
      }
      v40 = 4LL;
      v47 = RtlULongLongAdd((unsigned __int64)v43, 4LL, (__int64 *)&v813);
      v35 = 0LL;
      v792 = v47;
      v3 = v47;
      if ( v47 >= 0 )
      {
        if ( v48 + 41 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
          goto LABEL_33;
        v49 = v813;
        *v48 = 160;
        *v49 = *v6;
        v49[1] = v6[1];
        v49[2] = v6[2];
        v49[3] = v6[3];
        v49[4] = v6[4];
        v49[5] = v6[5];
        v49[6] = v6[6];
        v49[7] = v6[7];
        v49[8] = v6[8];
        v49[9] = v6[9];
        v42 = (int)Src[0];
        goto LABEL_37;
      }
    }
    if ( v3 < 0 )
      goto LABEL_9;
    goto LABEL_46;
  }
  v811 = 0LL;
  v3 = -2147024882;
LABEL_799:
  v790 = (int)v802;
LABEL_800:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v811);
  if ( v3 >= 0 )
  {
    if ( v790 == 4 )
    {
      v0 = *v833;
      goto LABEL_812;
    }
    goto LABEL_808;
  }
  if ( v3 != -805306316 )
  {
    if ( v3 == -805306139 || v3 == -1073425151 )
    {
      v816 = -1073418201;
      goto LABEL_812;
    }
    if ( v3 == -805306306 )
    {
      v816 = -1073418200;
      goto LABEL_812;
    }
    v816 = v3;
    if ( v3 != -2147024774 )
      goto LABEL_812;
LABEL_808:
    v816 = -1073418210;
    goto LABEL_812;
  }
  v816 = -1073418222;
LABEL_812:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v833);
  return v816 >= 0 && (v0 & 2) != 0;
}
