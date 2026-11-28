/*
 * XREFs of ?s_IsWindowsAutopilotApplicableSku@OOBEExperienceManager@@CA_NXZ @ 0x1802E5974
 * Callers:
 *     _lambda_344bd2db5951aaa692ef02cc91a8537e_::operator() @ 0x1802E4AE0 (_lambda_344bd2db5951aaa692ef02cc91a8537e_--operator().c)
 *     _lambda_a88e75b83792af2e6f860c1781048b08_::operator() @ 0x1802E4B38 (_lambda_a88e75b83792af2e6f860c1781048b08_--operator().c)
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
 */

char OOBEExperienceManager::s_IsWindowsAutopilotApplicableSku(void)
{
  int v0; // edi
  unsigned int v1; // r13d
  void *v2; // rbx
  LPVOID v3; // rsi
  int v4; // r14d
  void *v5; // r15
  void *v6; // r12
  HANDLE ProcessHeap; // rax
  _OWORD *v8; // rax
  HANDLE v9; // rax
  _QWORD *v10; // rax
  SIZE_T v11; // r13
  int v12; // eax
  unsigned int v13; // r9d
  int v14; // eax
  unsigned int v15; // r10d
  int v16; // eax
  unsigned int v17; // r10d
  int v18; // eax
  unsigned int v19; // r10d
  int v20; // eax
  size_t v21; // rdx
  HRESULT v22; // eax
  int v23; // eax
  unsigned int v24; // r10d
  int v25; // eax
  unsigned int v26; // r10d
  int v27; // eax
  unsigned int v28; // esi
  HANDLE v29; // rax
  void *v30; // rax
  void *v31; // r13
  int v32; // r10d
  unsigned int v33; // r11d
  _DWORD *v34; // rax
  int v35; // r11d
  int v36; // r11d
  int *v37; // rax
  int v38; // edx
  int v39; // r9d
  unsigned int v40; // r11d
  unsigned int v41; // r10d
  int v42; // r11d
  int *v43; // r10
  unsigned __int64 v44; // r10
  int v45; // eax
  unsigned int v46; // r11d
  unsigned int v47; // ecx
  unsigned int v48; // r9d
  unsigned int *v49; // r10
  int v50; // eax
  size_t v51; // rdx
  int v52; // r11d
  int *v53; // r9
  unsigned __int64 v54; // r9
  unsigned int v55; // r11d
  _DWORD *v56; // r9
  _QWORD *v57; // rax
  SIZE_T v58; // rcx
  int v59; // r11d
  int v60; // eax
  int v61; // r10d
  int *v62; // r9
  unsigned __int64 v63; // r9
  unsigned int v64; // r11d
  _DWORD *v65; // r9
  __int64 v66; // r10
  void *v67; // rcx
  int v68; // eax
  int v69; // r11d
  int *v70; // r9
  unsigned __int64 v71; // r9
  unsigned int v72; // r11d
  _DWORD *v73; // r9
  _DWORD *v74; // rax
  unsigned int v75; // r10d
  _DWORD *v76; // rsi
  int *v77; // r9
  unsigned __int64 v78; // r9
  unsigned int v79; // r11d
  unsigned int *v80; // r9
  _DWORD *v81; // rax
  unsigned int v82; // ecx
  unsigned int v83; // r9d
  unsigned int v84; // r10d
  unsigned int v85; // r10d
  unsigned int v86; // r10d
  unsigned int v87; // r10d
  unsigned int v88; // r9d
  int v89; // r9d
  int v90; // r14d
  unsigned int v91; // ecx
  unsigned int v92; // esi
  HANDLE v93; // rax
  size_t v94; // rcx
  int v95; // eax
  unsigned int v96; // r11d
  HANDLE v97; // rax
  unsigned __int64 v98; // r14
  LPVOID v99; // rax
  unsigned int v100; // r11d
  size_t v101; // rdx
  unsigned __int8 v102; // al
  unsigned __int64 v103; // rcx
  size_t v104; // rcx
  int v105; // r14d
  unsigned __int8 *v106; // r9
  unsigned int v107; // r8d
  int v108; // r14d
  char v109; // bl
  unsigned int v110; // eax
  unsigned int v111; // edx
  unsigned int v112; // ecx
  _BYTE *v113; // rdx
  unsigned int v114; // r14d
  unsigned int v115; // ecx
  unsigned int v116; // edi
  int v117; // esi
  char v118; // r9
  unsigned int v119; // r8d
  size_t v120; // rdi
  _BYTE *v121; // r15
  int v122; // esi
  unsigned __int8 *v123; // rdx
  int v124; // r12d
  int v125; // eax
  int v126; // r9d
  int v127; // r8d
  int v128; // r14d
  int v129; // r11d
  int v130; // edx
  int v131; // r11d
  int v132; // r14d
  int v133; // r11d
  int v134; // r14d
  unsigned int v135; // r11d
  int v136; // r14d
  int v137; // r11d
  int v138; // r14d
  int v139; // r11d
  int v140; // r14d
  int v141; // r11d
  unsigned int v142; // r14d
  unsigned int v143; // r11d
  int v144; // r14d
  int v145; // r11d
  int v146; // r14d
  int v147; // r11d
  int v148; // r14d
  int v149; // r11d
  int v150; // r14d
  int v151; // r11d
  unsigned int v152; // r14d
  int v153; // r11d
  unsigned int v154; // ecx
  int v155; // r11d
  int v156; // r14d
  int v157; // r11d
  int v158; // r14d
  int v159; // r11d
  int v160; // r14d
  int v161; // r11d
  int v162; // r14d
  HANDLE v163; // rax
  _DWORD *v164; // rax
  int v165; // r14d
  void *v166; // rax
  unsigned int v167; // r14d
  HANDLE v168; // rax
  LPVOID v169; // rdx
  unsigned int v170; // eax
  _QWORD *v171; // rax
  void *v172; // rcx
  _QWORD *v173; // r14
  HANDLE v174; // rax
  LPVOID v175; // rax
  _OWORD *v176; // rcx
  HANDLE v177; // rax
  LPVOID v178; // rax
  _QWORD *v179; // rax
  HANDLE v180; // rax
  HANDLE v181; // rax
  HANDLE v182; // rax
  HANDLE v183; // rax
  LPVOID v184; // rdx
  HANDLE v185; // rax
  _QWORD *v186; // rax
  HANDLE v187; // rax
  HANDLE v188; // rax
  HANDLE v189; // rax
  HANDLE v190; // rax
  int *v191; // r9
  int v192; // edx
  int v193; // ecx
  int v194; // r11d
  int v195; // r14d
  __int64 v196; // r9
  __int64 v197; // r9
  unsigned int v198; // esi
  HANDLE v199; // rax
  _DWORD *v200; // rax
  int v201; // eax
  const void **v202; // r9
  SIZE_T v203; // rcx
  _DWORD *v204; // r9
  LPVOID v205; // rcx
  __int64 v206; // r9
  SIZE_T v207; // r10
  _DWORD *v208; // r9
  LPVOID v209; // rcx
  __int64 v210; // r9
  SIZE_T v211; // r10
  HANDLE v212; // rax
  int v213; // eax
  int v214; // ecx
  void *v215; // r9
  void *v216; // r10
  unsigned int v217; // eax
  void *v218; // r9
  void *v219; // r10
  _DWORD *v220; // rcx
  unsigned int v221; // r11d
  _DWORD *v222; // rcx
  int v223; // r11d
  int v224; // ecx
  int v225; // r11d
  size_t v226; // r9
  SIZE_T v227; // r10
  SIZE_T v228; // r14
  unsigned int v229; // esi
  HANDLE v230; // rax
  _DWORD *v231; // rax
  _DWORD *v232; // rsi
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
  int v250; // r15d
  signed int v251; // eax
  FARPROC v252; // rax
  signed int v253; // eax
  int v254; // eax
  _DWORD *v255; // r9
  void *v256; // r10
  _DWORD *v257; // r11
  void *v258; // rcx
  void *v259; // rdx
  void *v260; // r8
  void *v261; // rax
  int v262; // eax
  int v263; // r14d
  _DWORD *v264; // r11
  unsigned int *v265; // rax
  void *v266; // r9
  void *v267; // r10
  void *v268; // r9
  _DWORD *v269; // r11
  void *v270; // r10
  void *v271; // r11
  void *v272; // r9
  void *v273; // r11
  void *v274; // r10
  void *v275; // r9
  _DWORD *v276; // r11
  void *v277; // r10
  void *v278; // r11
  void *v279; // r9
  void *v280; // r11
  void *v281; // r10
  HANDLE v282; // rax
  SIZE_T v283; // rdx
  _DWORD *v284; // r8
  void *v285; // rcx
  HANDLE v286; // rax
  void *v287; // rcx
  void *v288; // rax
  HANDLE v289; // rax
  void *v290; // rcx
  size_t v291; // rax
  unsigned int v292; // r14d
  HANDLE v293; // rax
  void *v294; // rcx
  SIZE_T v295; // rax
  HANDLE v296; // rax
  HANDLE v297; // rax
  HANDLE v298; // rax
  HANDLE v299; // rax
  unsigned int *v300; // r9
  _QWORD *v301; // rsi
  void *v302; // r14
  HANDLE v303; // rax
  void *v304; // r14
  HANDLE v305; // rax
  void *v306; // r14
  HANDLE v307; // rax
  HANDLE v308; // rax
  char v309; // r14
  DirectUI *v310; // r11
  int v311; // eax
  size_t v312; // r9
  void *v313; // r10
  size_t v314; // rcx
  int v315; // r11d
  unsigned __int8 *v316; // rdi
  int v317; // ecx
  int v318; // ecx
  int v319; // ecx
  unsigned int v320; // r14d
  int v321; // ecx
  int v322; // r9d
  unsigned int v323; // ebx
  unsigned int v324; // r8d
  _BYTE *v325; // rdx
  char v326; // r10
  _BYTE *v327; // r12
  int v328; // ebx
  unsigned __int8 *v329; // r15
  int v330; // r11d
  int v331; // esi
  unsigned int v332; // r13d
  SIZE_T v333; // r10
  int v334; // eax
  int v335; // r9d
  int v336; // r8d
  int v337; // ecx
  int v338; // r9d
  int v339; // r14d
  int v340; // r8d
  int v341; // ebx
  int v342; // r14d
  unsigned int v343; // ebx
  int v344; // r14d
  int v345; // ebx
  unsigned int v346; // r14d
  int v347; // ebx
  int v348; // r14d
  int v349; // ebx
  unsigned int v350; // r14d
  int v351; // ebx
  int v352; // r14d
  unsigned int v353; // ebx
  int v354; // r14d
  int v355; // ebx
  int v356; // r14d
  int v357; // ebx
  int v358; // r14d
  int v359; // ebx
  int v360; // r14d
  int v361; // ebx
  unsigned int v362; // r14d
  int v363; // ebx
  int v364; // edx
  int v365; // ecx
  int v366; // ebx
  int v367; // edx
  int v368; // r14d
  int v369; // r14d
  int v370; // ebx
  int v371; // r14d
  int v372; // ebx
  int v373; // r14d
  int v374; // ebx
  SIZE_T i; // rcx
  int v376; // r14d
  void *v377; // r11
  void *v378; // r9
  void *v379; // r9
  void *v380; // r10
  char *v381; // r11
  void *v382; // r11
  void *v383; // r9
  void *v384; // r10
  void *v385; // r10
  void *v386; // r10
  void *v387; // r9
  void *v388; // r11
  void *v389; // rax
  void *v390; // r9
  size_t v391; // r11
  void *v392; // r10
  size_t v393; // rcx
  int *v394; // rcx
  void *v395; // r10
  void *v396; // r11
  void *v397; // r9
  size_t v398; // rdx
  unsigned int v399; // edx
  HANDLE v400; // rax
  void *v401; // rcx
  int v402; // r9d
  int v403; // r10d
  int *v404; // rax
  LPVOID v405; // rcx
  unsigned int v406; // r10d
  int v407; // r9d
  int v408; // r9d
  size_t *v409; // rax
  LPVOID v410; // rcx
  unsigned int v411; // r10d
  int v412; // r9d
  int v413; // r9d
  int v414; // r10d
  _DWORD *v415; // rax
  LPVOID v416; // rcx
  unsigned int v417; // r10d
  int v418; // r9d
  int v419; // r9d
  SIZE_T v420; // rax
  LPVOID v421; // rcx
  unsigned int v422; // r10d
  int v423; // r9d
  int v424; // r9d
  __int64 v425; // r10
  _DWORD *v426; // rax
  _DWORD *v427; // rcx
  int v428; // r11d
  int v429; // eax
  unsigned int v430; // r10d
  int v431; // r11d
  unsigned int *v432; // rax
  void *v433; // rsi
  HANDLE v434; // rax
  HANDLE v435; // rax
  HANDLE v436; // rax
  HANDLE v437; // rax
  void *v438; // r15
  void *v439; // r12
  HANDLE v440; // rax
  _OWORD *v441; // rax
  HANDLE v442; // rax
  _QWORD *v443; // rax
  void *v444; // r13
  int v445; // eax
  int v446; // r10d
  int v447; // eax
  int v448; // r10d
  int v449; // eax
  int v450; // r10d
  unsigned int v451; // esi
  HANDLE v452; // rax
  void *v453; // rsi
  int v454; // r10d
  _DWORD *v455; // r11
  _DWORD *v456; // rax
  int v457; // r11d
  void *v458; // r11
  int *v459; // r9
  unsigned __int64 v460; // r9
  unsigned int v461; // r11d
  unsigned int *v462; // r9
  unsigned int v463; // r10d
  int v464; // r9d
  void *v465; // r11
  int *v466; // r10
  unsigned __int64 v467; // r10
  unsigned int v468; // r9d
  _DWORD *v469; // r10
  int v470; // r9d
  int *v471; // r10
  unsigned __int64 v472; // r10
  unsigned int v473; // r9d
  _DWORD *v474; // r10
  _QWORD *v475; // rax
  SIZE_T v476; // rcx
  unsigned int v477; // ecx
  unsigned int v478; // r9d
  unsigned __int8 *v479; // r13
  int v480; // esi
  unsigned int v481; // r9d
  unsigned int v482; // ecx
  unsigned int v483; // esi
  HANDLE v484; // rax
  _DWORD *v485; // rax
  int v486; // eax
  SIZE_T v487; // r9
  void *v488; // rcx
  int v489; // eax
  SIZE_T v490; // r9
  HANDLE v491; // rax
  int v492; // esi
  unsigned __int64 v493; // rsi
  unsigned __int8 v494; // al
  unsigned __int64 v495; // rcx
  SIZE_T v496; // rcx
  int v497; // esi
  unsigned __int8 *v498; // r8
  unsigned int v499; // r11d
  unsigned int v500; // edx
  unsigned int v501; // ecx
  int v502; // esi
  char v503; // bl
  int v504; // r9d
  _BYTE *v505; // rdi
  unsigned int v506; // esi
  int v507; // r8d
  unsigned int v508; // ecx
  unsigned int v509; // r9d
  char v510; // al
  SIZE_T v511; // rdi
  _BYTE *v512; // r15
  int v513; // r13d
  unsigned __int8 *v514; // rdx
  int v515; // r12d
  int v516; // eax
  int v517; // r9d
  int v518; // r8d
  int v519; // esi
  int v520; // r11d
  int v521; // edx
  int v522; // r11d
  int v523; // esi
  int v524; // r11d
  int v525; // esi
  unsigned int v526; // r11d
  int v527; // esi
  int v528; // r11d
  int v529; // esi
  int v530; // r11d
  unsigned int v531; // esi
  int v532; // r11d
  unsigned int v533; // esi
  unsigned int v534; // r11d
  int v535; // esi
  int v536; // r11d
  int v537; // esi
  int v538; // r11d
  int v539; // esi
  int v540; // r11d
  int v541; // esi
  int v542; // r11d
  unsigned int v543; // esi
  int v544; // r11d
  unsigned int v545; // esi
  int v546; // r11d
  int v547; // esi
  int v548; // r11d
  int v549; // esi
  int v550; // r11d
  int v551; // esi
  int v552; // r11d
  int v553; // esi
  void *v554; // rsi
  HANDLE v555; // rax
  unsigned int *v556; // rbx
  unsigned int *v557; // rax
  int v558; // esi
  HANDLE v559; // rax
  _QWORD *v560; // rax
  HANDLE v561; // rax
  HANDLE v562; // rax
  HANDLE v563; // rax
  HANDLE v564; // rax
  int v565; // edx
  int v566; // esi
  int v567; // r10d
  int v568; // r10d
  HANDLE v569; // rax
  void *v570; // rax
  HANDLE v571; // rax
  _OWORD *v572; // rax
  HANDLE v573; // rax
  _QWORD *v574; // rax
  HANDLE v575; // rax
  HANDLE v576; // rax
  HANDLE v577; // rax
  HANDLE v578; // rax
  unsigned int v579; // ebx
  HANDLE v580; // rax
  _DWORD *v581; // rax
  int v582; // eax
  const void **v583; // r9
  void *v584; // rcx
  LPVOID v585; // rcx
  int v586; // eax
  void *v587; // r10
  LPVOID v588; // rcx
  int v589; // eax
  void *v590; // r10
  HANDLE v591; // rax
  int v592; // eax
  int v593; // ecx
  void *v594; // r10
  unsigned int v595; // eax
  HANDLE v596; // rax
  _QWORD *v597; // rbx
  void *v598; // rdi
  HANDLE v599; // rax
  void *v600; // rdi
  HANDLE v601; // rax
  void *v602; // rdi
  HANDLE v603; // rax
  HANDLE v604; // rax
  void *v605; // rbx
  HANDLE v606; // rax
  void *v607; // rbx
  HANDLE v608; // rax
  _QWORD *v609; // rbx
  void *v610; // rdi
  HANDLE v611; // rax
  void *v612; // rdi
  HANDLE v613; // rax
  void *v614; // rdi
  HANDLE v615; // rax
  HANDLE v616; // rax
  void *v617; // rbx
  HANDLE v618; // rax
  _DWORD *v619; // rbx
  SIZE_T v620; // rcx
  unsigned int v621; // r9d
  int *v622; // rax
  unsigned int v623; // ebx
  unsigned int v624; // r10d
  unsigned int v625; // r9d
  HANDLE v626; // rax
  void *v627; // rbx
  HANDLE v628; // rax
  HANDLE v629; // rax
  HANDLE v630; // rax
  int v631; // ebx
  void *v632; // r10
  _DWORD *v633; // rcx
  unsigned int v634; // r10d
  int v635; // r11d
  _DWORD *v636; // rcx
  int v637; // r10d
  int v638; // r11d
  int v639; // ecx
  int v640; // r10d
  void *v641; // r9
  void *v642; // rsi
  unsigned int v643; // ebx
  HANDLE v644; // rax
  _DWORD *v645; // rax
  _DWORD *v646; // rbx
  signed int v647; // eax
  unsigned int v648; // edx
  FARPROC ProcAddress; // rax
  signed int LastError; // eax
  int v651; // eax
  _DWORD *v652; // r9
  void *v653; // rbx
  unsigned __int8 *v654; // r11
  void *v655; // r10
  void *v656; // rcx
  LPVOID v657; // rax
  int v658; // eax
  int v659; // esi
  unsigned int *v660; // rax
  void *v661; // r9
  unsigned __int8 *v662; // r11
  void *v663; // r10
  int v664; // eax
  void *v665; // r8
  void *v666; // r11
  int v667; // eax
  void *v668; // r9
  void *v669; // r11
  void *v670; // r10
  void *v671; // r11
  void *v672; // r9
  void *v673; // r11
  void *v674; // r10
  void *v675; // r11
  int v676; // eax
  void *v677; // r9
  void *v678; // r11
  void *v679; // r10
  void *v680; // r11
  void *v681; // r9
  void *v682; // r11
  void *v683; // r10
  void *v684; // r11
  void *v685; // r11
  HANDLE v686; // rax
  size_t v687; // rdx
  void *v688; // r11
  void *v689; // rcx
  HANDLE v690; // rax
  void *v691; // rcx
  HANDLE v692; // rax
  void *v693; // rcx
  SIZE_T v694; // rax
  unsigned int v695; // esi
  HANDLE v696; // rax
  void *v697; // rcx
  size_t v698; // rax
  HANDLE v699; // rax
  HANDLE v700; // rax
  HANDLE v701; // rax
  HANDLE v702; // rax
  unsigned int *v703; // r11
  _QWORD *v704; // rbx
  void *v705; // rsi
  HANDLE v706; // rax
  void *v707; // rsi
  HANDLE v708; // rax
  void *v709; // rsi
  HANDLE v710; // rax
  HANDLE v711; // rax
  char v712; // si
  DirectUI *v713; // r9
  size_t v714; // rdx
  unsigned __int8 v715; // al
  void *v716; // r11
  SIZE_T v717; // r8
  int v718; // r9d
  int v719; // r14d
  unsigned __int8 *v720; // rsi
  int v721; // r10d
  int v722; // ecx
  unsigned int v723; // ecx
  unsigned int v724; // r10d
  int v725; // eax
  unsigned int v726; // esi
  int v727; // edi
  int v728; // r8d
  _BYTE *v729; // rdx
  char v730; // bl
  int v731; // r14d
  _BYTE *v732; // r13
  int v733; // ebx
  unsigned __int8 *v734; // r12
  unsigned __int64 v735; // r11
  int v736; // eax
  int v737; // r15d
  int v738; // r10d
  int v739; // r9d
  int v740; // ecx
  int v741; // r10d
  int v742; // esi
  int v743; // r9d
  unsigned int v744; // r8d
  int v745; // esi
  unsigned int v746; // r8d
  int v747; // esi
  int v748; // r8d
  unsigned int v749; // esi
  int v750; // r8d
  int v751; // esi
  int v752; // r8d
  unsigned int v753; // esi
  int v754; // r8d
  int v755; // esi
  unsigned int v756; // eax
  int v757; // esi
  int v758; // eax
  int v759; // esi
  int v760; // eax
  unsigned int v761; // esi
  int v762; // eax
  int v763; // esi
  int v764; // eax
  unsigned int v765; // esi
  int v766; // ecx
  int v767; // eax
  int v768; // edx
  int v769; // esi
  int v770; // esi
  int v771; // eax
  int v772; // esi
  int v773; // eax
  int v774; // esi
  int v775; // eax
  unsigned __int64 v776; // rcx
  void *v777; // r8
  void *v778; // r10
  void *v779; // rbx
  int v780; // eax
  void *v781; // rdi
  int v782; // esi
  void *v783; // r9
  void *v784; // r10
  int v785; // eax
  void *v786; // r8
  void *v787; // r9
  void *v788; // r10
  int v789; // eax
  void *v790; // r9
  void *v791; // r10
  LPVOID v792; // rcx
  SIZE_T v793; // r10
  void *v794; // rdi
  void *v795; // rbx
  int *v796; // rcx
  int v797; // eax
  void *v798; // r9
  void *v799; // r11
  void *v800; // r10
  HANDLE v801; // rax
  SIZE_T v802; // rbx
  void *v803; // rdi
  unsigned int dwBytes; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int dwBytes_4; // [rsp+3Ch] [rbp-CCh]
  void *v807; // [rsp+40h] [rbp-C8h] BYREF
  SIZE_T v808; // [rsp+48h] [rbp-C0h] BYREF
  SIZE_T v809; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID v810; // [rsp+58h] [rbp-B0h]
  SIZE_T v811; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID v812; // [rsp+68h] [rbp-A0h]
  __int64 v813; // [rsp+70h] [rbp-98h]
  LPVOID v814; // [rsp+78h] [rbp-90h]
  LPVOID v815; // [rsp+80h] [rbp-88h] BYREF
  size_t v816; // [rsp+88h] [rbp-80h] BYREF
  LPVOID v817; // [rsp+90h] [rbp-78h] BYREF
  size_t v818; // [rsp+98h] [rbp-70h] BYREF
  SIZE_T v819; // [rsp+A0h] [rbp-68h]
  SIZE_T v820; // [rsp+A8h] [rbp-60h]
  SIZE_T v821; // [rsp+B0h] [rbp-58h] BYREF
  LPVOID v822; // [rsp+B8h] [rbp-50h] BYREF
  LPVOID v823; // [rsp+C0h] [rbp-48h]
  void *v824; // [rsp+C8h] [rbp-40h] BYREF
  size_t v825; // [rsp+D0h] [rbp-38h] BYREF
  size_t pcchLength; // [rsp+D8h] [rbp-30h] BYREF
  void *v827; // [rsp+E0h] [rbp-28h] BYREF
  void *v828; // [rsp+E8h] [rbp-20h] BYREF
  size_t Size; // [rsp+F0h] [rbp-18h] BYREF
  void *Src; // [rsp+F8h] [rbp-10h]
  SIZE_T v831; // [rsp+100h] [rbp-8h] BYREF
  void *v832; // [rsp+108h] [rbp+0h] BYREF
  LPVOID v833; // [rsp+110h] [rbp+8h]
  SIZE_T v834; // [rsp+118h] [rbp+10h] BYREF
  void *v835; // [rsp+120h] [rbp+18h] BYREF
  unsigned int v836; // [rsp+128h] [rbp+20h] BYREF
  size_t v837; // [rsp+130h] [rbp+28h] BYREF
  void *v838; // [rsp+138h] [rbp+30h]
  int v839; // [rsp+140h] [rbp+38h]
  void *v840; // [rsp+148h] [rbp+40h] BYREF
  int v841; // [rsp+150h] [rbp+48h]
  SIZE_T v842; // [rsp+158h] [rbp+50h] BYREF
  unsigned int v843; // [rsp+160h] [rbp+58h] BYREF
  unsigned int v844; // [rsp+164h] [rbp+5Ch] BYREF
  LPVOID v845[2]; // [rsp+168h] [rbp+60h]
  unsigned int v846; // [rsp+178h] [rbp+70h] BYREF
  unsigned int v847; // [rsp+17Ch] [rbp+74h] BYREF
  LPVOID v848[2]; // [rsp+180h] [rbp+78h]
  unsigned int v849; // [rsp+190h] [rbp+88h] BYREF
  unsigned int v850; // [rsp+194h] [rbp+8Ch] BYREF
  int v851; // [rsp+198h] [rbp+90h]
  int v852; // [rsp+19Ch] [rbp+94h]
  void *v853; // [rsp+1A0h] [rbp+98h]
  int *v854; // [rsp+1A8h] [rbp+A0h] BYREF
  HMODULE phModule; // [rsp+1C0h] [rbp+B8h] BYREF
  HMODULE hModule; // [rsp+1C8h] [rbp+C0h] BYREF
  _QWORD v857[2]; // [rsp+1E0h] [rbp+D8h] BYREF
  int v858; // [rsp+1F0h] [rbp+E8h]
  unsigned int v859; // [rsp+1F4h] [rbp+ECh]
  int v860; // [rsp+1F8h] [rbp+F0h]
  _QWORD v861[2]; // [rsp+200h] [rbp+F8h] BYREF
  int v862; // [rsp+210h] [rbp+108h]
  int v863; // [rsp+214h] [rbp+10Ch]
  int v864; // [rsp+218h] [rbp+110h]
  __int64 v865; // [rsp+220h] [rbp+118h]
  __int64 v866; // [rsp+238h] [rbp+130h]
  __int64 v867; // [rsp+240h] [rbp+138h]
  LPVOID lpMem; // [rsp+260h] [rbp+158h] BYREF
  void *v869; // [rsp+268h] [rbp+160h]

  LOBYTE(v0) = 0;
  v852 = 0;
  v854 = 0LL;
  v1 = 0;
  v841 = 0;
  v851 = 0;
  v832 = 0LL;
  dwBytes_4 = 0;
  v853 = LocalAlloc(0x40u, 4uLL);
  v2 = v853;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v832);
  if ( v2 )
  {
    v832 = v2;
    *(_OWORD *)v845 = 0LL;
    v5 = 0LL;
    Src = 0LL;
    v6 = 0LL;
    ProcessHeap = GetProcessHeap();
    v8 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v836 = -1;
    v839 = 56;
    if ( !v8 )
    {
      v4 = -1073741801;
      LODWORD(v807) = -1073741801;
      goto LABEL_504;
    }
    v5 = v8;
    *v8 = xmmword_18054AC80[0];
    v8[1] = *((_OWORD *)&_ImageBase + 346825);
    v8[2] = *((_OWORD *)&_ImageBase + 346826);
    v8[3] = *((_OWORD *)&_ImageBase + 346827);
    v8[4] = *((_OWORD *)&_ImageBase + 346828);
    v8[5] = *((_OWORD *)&_ImageBase + 346829);
    v8[6] = *((_OWORD *)&_ImageBase + 346830);
    v8[7] = *((_OWORD *)&_ImageBase + 346831);
    v8[8] = *((_OWORD *)&_ImageBase + 346832);
    v8[9] = *((_OWORD *)&_ImageBase + 346833);
    v9 = GetProcessHeap();
    v10 = HeapAlloc(v9, 8u, 8uLL);
    v11 = (SIZE_T)v10;
    if ( !v10 )
    {
      v4 = -1073741801;
      v1 = 0;
      LODWORD(v807) = -1073741801;
      goto LABEL_504;
    }
    *v10 = qword_18054AC70;
    v834 = __rdtsc();
    dwBytes = 0;
    v12 = RtlUIntAdd(4u, 4, (int *)&v809);
    v13 = 0;
    LODWORD(v807) = v12;
    v4 = v12;
    if ( v12 < 0 )
    {
      v6 = (void *)v11;
      goto LABEL_17;
    }
    v14 = RtlUIntAdd(0, v809, (int *)&dwBytes);
    v6 = (void *)v11;
    v4 = v14 | 0x10000000;
    LODWORD(v807) = v14 | 0x10000000;
    if ( v14 < 0 )
      goto LABEL_275;
    LODWORD(v807) = RtlUIntAdd(v15, 160, (int *)&v809);
    v4 = (int)v807;
    if ( (int)v807 < 0 )
      goto LABEL_17;
    v16 = RtlUIntAdd(dwBytes, v809, (int *)&dwBytes);
    v4 = v16 | 0x10000000;
    LODWORD(v807) = v16 | 0x10000000;
    if ( v16 < 0 )
      goto LABEL_275;
    LODWORD(v807) = RtlUIntAdd(v17, v17 + 4, (int *)&v809);
    v4 = (int)v807;
    if ( (int)v807 < 0 )
      goto LABEL_17;
    v18 = RtlUIntAdd(dwBytes, v809, (int *)&dwBytes);
    v4 = v18 | 0x10000000;
    LODWORD(v807) = v18 | 0x10000000;
    if ( v18 < 0 )
      goto LABEL_275;
    LODWORD(v807) = RtlUIntAdd(v19, v19 + 4, (int *)&v809);
    v4 = (int)v807;
    if ( (int)v807 < 0 )
      goto LABEL_17;
    v20 = RtlUIntAdd(dwBytes, v809, (int *)&dwBytes);
    v4 = v20 | 0x10000000;
    LODWORD(v807) = v20 | 0x10000000;
    if ( v20 < 0 )
      goto LABEL_275;
    v22 = StringCchLengthW(L"WorkstationService-DomainJoinEnabled", v21, &pcchLength);
    v13 = 0;
    if ( v22 < 0 )
    {
      v4 = -1073741762;
      LODWORD(v807) = -1073741762;
LABEL_17:
      v1 = v13;
      goto LABEL_504;
    }
    v4 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (int *)&v825);
    LODWORD(v807) = v4;
    if ( v4 < 0 )
      goto LABEL_275;
    v23 = RtlUIntAdd(dwBytes, v825, (int *)&dwBytes);
    v4 = v23 | 0x10000000;
    LODWORD(v807) = v23 | 0x10000000;
    if ( v23 < 0 )
      goto LABEL_275;
    LODWORD(v807) = RtlUIntAdd(v24, v24, (int *)&v809);
    v4 = (int)v807;
    if ( (int)v807 < 0 )
      goto LABEL_17;
    v25 = RtlUIntAdd(dwBytes, v809, (int *)&dwBytes);
    v4 = v25 | 0x10000000;
    LODWORD(v807) = v25 | 0x10000000;
    if ( v25 < 0 )
      goto LABEL_275;
    LODWORD(v807) = RtlUIntAdd(v26, v26, (int *)&v809);
    v4 = (int)v807;
    if ( (int)v807 < 0 )
      goto LABEL_17;
    v27 = RtlUIntAdd(dwBytes, v809, (int *)&dwBytes);
    v4 = v27 | 0x10000000;
    LODWORD(v807) = v27 | 0x10000000;
    if ( v27 < 0 )
      goto LABEL_275;
    HIDWORD(Size) = dwBytes;
    v28 = dwBytes;
    v29 = GetProcessHeap();
    v30 = HeapAlloc(v29, 8u, v28);
    if ( !v30 )
    {
      v4 = -1073741801;
LABEL_274:
      LODWORD(v807) = v4;
      goto LABEL_275;
    }
    Src = v30;
    LODWORD(Size) = 0;
    v820 = v11;
    v808 = (SIZE_T)v30;
    v31 = v853;
    v822 = v30;
    LODWORD(v811) = 8;
    v824 = v5;
    v817 = v853;
    LODWORD(v807) = RtlULongLongAdd((unsigned __int64)v30, 4LL, (__int64 *)&v827);
    v4 = (int)v807;
    if ( (int)v807 < 0 )
      goto LABEL_275;
    if ( v808 + 8 > (unsigned __int64)Src + HIDWORD(Size) )
      goto LABEL_478;
    v34 = v827;
    *(_DWORD *)v808 = 4;
    *v34 = 0;
    v35 = Size + 1;
    LODWORD(Size) = Size + 1;
    if ( !v32 )
    {
LABEL_29:
      v4 = -1073741811;
      goto LABEL_274;
    }
    if ( !Src )
    {
      LODWORD(v807) = RtlUIntAdd(4u, v32, (int *)&v809);
      v4 = (int)v807;
      if ( (int)v807 >= 0 )
      {
        v4 = RtlUIntAdd(HIDWORD(Size), v809, (int *)&Size + 1);
        LODWORD(v807) = v4;
        if ( v4 >= 0 )
        {
          v36 = Size + 1;
          LODWORD(Size) = Size + 1;
          goto LABEL_46;
        }
        goto LABEL_275;
      }
LABEL_110:
      v1 = 0;
      goto LABEL_504;
    }
    v37 = (int *)Src;
    v816 = (size_t)Src;
    v808 = (SIZE_T)Src;
    LODWORD(v809) = 0;
    if ( !v35 )
      goto LABEL_41;
    while ( 1 )
    {
      v38 = *v37;
      v822 = v5;
      v4 = RtlUIntAdd(4u, v38, (int *)&v825);
      LODWORD(v807) = v4;
      if ( v4 < 0 )
        goto LABEL_503;
      LODWORD(v807) = RtlULongLongAdd(v816, (unsigned int)v825, (__int64 *)&v808);
      v4 = (int)v807;
      if ( (int)v807 < 0 )
      {
        v5 = v822;
        goto LABEL_275;
      }
      LODWORD(v809) = v809 + 1;
      if ( (unsigned int)v809 >= v40 )
        break;
      v37 = (int *)v808;
      v816 = v808;
    }
    v824 = v5;
    v37 = (int *)v808;
    v816 = v808;
    v820 = (SIZE_T)v6;
    LODWORD(v811) = v39;
    v817 = v31;
LABEL_41:
    LODWORD(v807) = RtlULongLongAdd((unsigned __int64)v37, 4LL, (__int64 *)&v827);
    v4 = (int)v807;
    if ( (int)v807 < 0 )
      goto LABEL_275;
    if ( v41 + v816 + 4 > (unsigned __int64)Src + HIDWORD(Size) )
      goto LABEL_436;
    *(_DWORD *)v816 = v41;
    memcpy_0(v827, v5, v41);
    v36 = Size + 1;
    LODWORD(Size) = Size + 1;
LABEL_46:
    if ( v6 )
    {
      if ( !(_DWORD)v811 )
        goto LABEL_29;
    }
    else if ( (_DWORD)v811 )
    {
      goto LABEL_29;
    }
    if ( !Src )
    {
      LODWORD(v807) = RtlUIntAdd(4u, v811, (int *)&v809);
      v4 = (int)v807;
      if ( (int)v807 >= 0 )
      {
        v4 = RtlUIntAdd(HIDWORD(Size), v809, (int *)&Size + 1);
        LODWORD(v807) = v4;
        if ( v4 >= 0 )
        {
          v42 = Size + 1;
          LODWORD(Size) = Size + 1;
          goto LABEL_65;
        }
        goto LABEL_275;
      }
      goto LABEL_110;
    }
    v43 = (int *)Src;
    v816 = (size_t)Src;
    LODWORD(v809) = 0;
    if ( v36 )
    {
      do
      {
        v4 = RtlUIntAdd(4u, *v43, (int *)&v825);
        LODWORD(v807) = v4;
        if ( v4 < 0 )
          goto LABEL_503;
        v45 = RtlULongLongAdd(v44, (unsigned int)v825, (__int64 *)&v816);
        v47 = 0;
        LODWORD(v807) = v45;
        v4 = v45;
        if ( v45 < 0 )
          goto LABEL_497;
        v43 = (int *)v816;
        LODWORD(v809) = v809 + 1;
      }
      while ( (unsigned int)v809 < v46 );
      v820 = (SIZE_T)v6;
      v824 = v5;
      v817 = v31;
    }
    LODWORD(v807) = RtlULongLongAdd((unsigned __int64)v43, 4LL, (__int64 *)&v827);
    v4 = (int)v807;
    if ( (int)v807 < 0 )
      goto LABEL_275;
    if ( (char *)v49 + v48 + 4 > (char *)Src + HIDWORD(Size) )
      goto LABEL_436;
    *v49 = v48;
    if ( v6 )
      memcpy_0(v827, v6, v48);
    v42 = Size + 1;
    LODWORD(Size) = Size + 1;
LABEL_65:
    if ( Src )
    {
      v53 = (int *)Src;
      v816 = (size_t)Src;
      LODWORD(v809) = 0;
      if ( v42 )
      {
        do
        {
          v4 = RtlUIntAdd(4u, *v53, (int *)&v825);
          LODWORD(v807) = v4;
          if ( v4 < 0 )
            goto LABEL_503;
          LODWORD(v807) = RtlULongLongAdd(v54, (unsigned int)v825, (__int64 *)&v816);
          v4 = (int)v807;
          if ( (int)v807 < 0 )
            goto LABEL_275;
          v53 = (int *)v816;
          LODWORD(v809) = v809 + 1;
        }
        while ( (unsigned int)v809 < v55 );
        v820 = (SIZE_T)v6;
        v824 = v5;
        v817 = v31;
      }
      LODWORD(v807) = RtlULongLongAdd((unsigned __int64)v53, 4LL, (__int64 *)&v827);
      v4 = (int)v807;
      if ( (int)v807 >= 0 )
      {
        if ( v56 + 3 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
          goto LABEL_108;
        v57 = v827;
        v58 = v834;
        *v56 = 8;
        *v57 = v58;
        v52 = Size;
        goto LABEL_68;
      }
    }
    else
    {
      LODWORD(v807) = RtlUIntAdd(4u, 8, (int *)&v809);
      v4 = (int)v807;
      if ( (int)v807 < 0 )
        goto LABEL_110;
      v50 = RtlUIntAdd(HIDWORD(Size), v809, (int *)&Size + 1);
      v52 = Size;
      v4 = v50;
      LODWORD(v807) = v50;
      if ( v50 >= 0 )
      {
LABEL_68:
        LODWORD(Size) = v52 + 1;
        goto LABEL_78;
      }
    }
    if ( v4 < 0 )
      goto LABEL_275;
LABEL_78:
    if ( StringCchLengthW(L"WorkstationService-DomainJoinEnabled", v51, &v816) < 0 )
    {
      v4 = -1073741762;
LABEL_109:
      LODWORD(v807) = v4;
      goto LABEL_110;
    }
    LODWORD(v807) = RtlULongLongAdd(v816, 1LL, (__int64 *)&v816);
    v4 = (int)v807;
    if ( (int)v807 < 0 )
      goto LABEL_96;
    if ( 2 * (_DWORD)v816 )
    {
      if ( !Src )
      {
        LODWORD(v807) = RtlUIntAdd(4u, 2 * (int)v816, (int *)&v809);
        v4 = (int)v807;
        if ( (int)v807 >= 0 )
        {
          v60 = RtlUIntAdd(HIDWORD(Size), v809, (int *)&Size + 1);
          v59 = Size;
          v4 = v60;
          LODWORD(v807) = v60;
          if ( v60 >= 0 )
          {
            v59 = Size + 1;
            LODWORD(v807) = v61;
            LODWORD(Size) = Size + 1;
            v4 = v61;
          }
        }
        goto LABEL_96;
      }
      v62 = (int *)Src;
      v816 = (size_t)Src;
      LODWORD(v809) = 0;
      if ( v59 )
      {
        do
        {
          LODWORD(v807) = RtlUIntAdd(4u, *v62, (int *)&v825);
          v4 = (int)v807;
          if ( (int)v807 < 0 )
            goto LABEL_275;
          LODWORD(v807) = RtlULongLongAdd(v63, (unsigned int)v825, (__int64 *)&v816);
          v4 = (int)v807;
          if ( (int)v807 < 0 )
            goto LABEL_275;
          v62 = (int *)v816;
          LODWORD(v809) = v809 + 1;
        }
        while ( (unsigned int)v809 < v64 );
      }
      LODWORD(v807) = RtlULongLongAdd((unsigned __int64)v62, 4LL, (__int64 *)&v827);
      v4 = (int)v807;
      if ( (int)v807 < 0 )
        goto LABEL_275;
      if ( (char *)v65 + v66 + 4 <= (char *)Src + HIDWORD(Size) )
      {
        v67 = v827;
        *v65 = v66;
        memcpy_0(v67, L"WorkstationService-DomainJoinEnabled", (unsigned int)v66);
        v59 = Size + 1;
        LODWORD(Size) = Size + 1;
LABEL_96:
        if ( v4 < 0 )
          goto LABEL_275;
        if ( !Src )
        {
          LODWORD(v807) = RtlUIntAdd(4u, 4, (int *)&v809);
          v4 = (int)v807;
          if ( (int)v807 < 0 )
            goto LABEL_110;
          v68 = RtlUIntAdd(HIDWORD(Size), v809, (int *)&Size + 1);
          v69 = Size;
          v4 = v68;
          LODWORD(v807) = v68;
          if ( v68 >= 0 )
          {
            v69 = Size + 1;
            LODWORD(Size) = Size + 1;
LABEL_113:
            if ( !Src )
            {
              v4 = RtlUIntAdd(4u, 4, (int *)&v809);
              LODWORD(v807) = v4;
              if ( v4 < 0 )
                goto LABEL_503;
              LODWORD(v807) = RtlUIntAdd(HIDWORD(Size), v809, (int *)&Size + 1);
              v4 = (int)v807;
              if ( (int)v807 >= 0 )
                goto LABEL_116;
LABEL_125:
              v76 = 0LL;
              if ( v4 < 0 )
                goto LABEL_275;
              goto LABEL_126;
            }
            v77 = (int *)Src;
            v816 = (size_t)Src;
            LODWORD(v809) = 0;
            if ( v69 )
            {
              do
              {
                v4 = RtlUIntAdd(4u, *v77, (int *)&v825);
                LODWORD(v807) = v4;
                if ( v4 < 0 )
                  goto LABEL_503;
                LODWORD(v807) = RtlULongLongAdd(v78, (unsigned int)v825, (__int64 *)&v816);
                v4 = (int)v807;
                if ( (int)v807 < 0 )
                  goto LABEL_275;
                v77 = (int *)v816;
                LODWORD(v809) = v809 + 1;
              }
              while ( (unsigned int)v809 < v79 );
              v820 = (SIZE_T)v6;
              v824 = v5;
              v817 = v31;
            }
            LODWORD(v807) = RtlULongLongAdd((unsigned __int64)v77, 4LL, (__int64 *)&v827);
            v4 = (int)v807;
            if ( (int)v807 < 0 )
              goto LABEL_125;
            if ( v80 + 2 <= (unsigned int *)((char *)Src + HIDWORD(Size)) )
            {
              v81 = v827;
              *v80 = v75;
              *v81 = v75;
LABEL_116:
              LODWORD(Size) = Size + 1;
              v76 = 0LL;
LABEL_126:
              LODWORD(v807) = RtlUIntAdd(v75, v75, (int *)&v809);
              v4 = (int)v807;
              if ( (int)v807 < 0 )
                goto LABEL_275;
              LODWORD(v811) = v809;
              LODWORD(v807) = RtlUIntAdd(v82, 8, (int *)&v809);
              v4 = (int)v807;
              if ( (int)v807 < 0 )
                goto LABEL_275;
              LODWORD(v807) = RtlUIntAdd(v83, v809, (int *)&v811);
              v4 = (int)v807;
              if ( (int)v807 >= 0 )
              {
                LODWORD(v807) = RtlUIntAdd(v84, v84, (int *)&v809);
                v4 = (int)v807;
                if ( (int)v807 < 0 )
                  goto LABEL_275;
                LODWORD(v807) = RtlUIntAdd(v811, v809, (int *)&v811);
                v4 = (int)v807;
                if ( (int)v807 >= 0 )
                {
                  LODWORD(v807) = RtlUIntAdd(v85, v85, (int *)&v809);
                  v4 = (int)v807;
                  if ( (int)v807 < 0 )
                    goto LABEL_275;
                  LODWORD(v807) = RtlUIntAdd(v811, v809, (int *)&v811);
                  v4 = (int)v807;
                  if ( (int)v807 >= 0 )
                  {
                    LODWORD(v807) = RtlUIntAdd(v86, v86, (int *)&v809);
                    v4 = (int)v807;
                    if ( (int)v807 < 0 )
                      goto LABEL_275;
                    LODWORD(v807) = RtlUIntAdd(v811, v809, (int *)&v811);
                    v4 = (int)v807;
                    if ( (int)v807 >= 0 )
                    {
                      LODWORD(v807) = RtlUIntAdd(v87, v87, (int *)&v809);
                      v4 = (int)v807;
                      if ( (int)v807 < 0 )
                        goto LABEL_275;
                      LODWORD(v807) = RtlUIntAdd(v811, v809, (int *)&v811);
                      v4 = (int)v807;
                      if ( (int)v807 >= 0 )
                      {
                        v88 = v811;
                        goto LABEL_140;
                      }
                    }
                  }
                }
              }
              if ( v4 >= 0 )
              {
                v88 = v818;
LABEL_140:
                dwBytes = v88;
                LODWORD(v819) = 0;
                v815 = 0LL;
                v810 = 0LL;
                LODWORD(v825) = 0;
                v812 = 0LL;
                LODWORD(v811) = 0;
                v823 = 0LL;
                v833 = 0LL;
                v814 = 0LL;
                pcchLength = __rdtsc();
                v843 = 8;
                v90 = RtlUIntAdd(8u, SHIDWORD(Size), (int *)&v843);
                if ( v90 >= 0 )
                {
                  v91 = (v843 + 7) & 0xFFFFFFF8;
                  if ( v91 < v843 )
                  {
                    v4 = -805306219;
LABEL_479:
                    LODWORD(v807) = v4;
LABEL_480:
                    v1 = v33;
                    goto LABEL_504;
                  }
                  v843 = (v843 + 7) & 0xFFFFFFF8;
                  LODWORD(v809) = v89;
                  v92 = v91;
                  v93 = GetProcessHeap();
                  v76 = HeapAlloc(v93, 8u, v92);
                  if ( !v76 )
                  {
                    v4 = -805306345;
                    goto LABEL_274;
                  }
                  *v76 = Size;
                  v816 = (size_t)v76;
                  v90 = RtlULongLongAdd((unsigned __int64)v76, 4LL, (__int64 *)&v816);
                  lpMem = v76;
                  dwBytes = v809;
                  v820 = (SIZE_T)v6;
                  v824 = v5;
                  v817 = v31;
                  if ( v90 < 0 )
                    goto LABEL_148;
                  v94 = v816;
                  *(_DWORD *)v816 = HIDWORD(Size);
                  v95 = RtlULongLongAdd(v94, 4LL, (__int64 *)&v816);
                  lpMem = v76;
                  v90 = v95;
                  dwBytes = v96;
                  v820 = (SIZE_T)v6;
                  v824 = v5;
                  v817 = v31;
                  if ( v95 < 0 )
                  {
LABEL_148:
                    v97 = GetProcessHeap();
                    HeapFree(v97, 0, lpMem);
                    v33 = v819;
                    v76 = v814;
                  }
                  else
                  {
                    *(_QWORD *)((char *)v76 + v843 - 8) = pcchLength;
                    memcpy_0((void *)v816, Src, HIDWORD(Size));
                    v33 = v843;
                    LODWORD(v819) = v843;
                    dwBytes = v809;
                    v814 = v76;
                    v820 = (SIZE_T)v6;
                    v824 = v5;
                    v817 = v31;
                  }
                }
                v4 = v90 | 0x10000000;
                LODWORD(v807) = v4;
                if ( v4 < 0 )
                  goto LABEL_247;
                v822 = 0LL;
                if ( !v76 )
                {
                  v4 = -805306355;
                  goto LABEL_274;
                }
                v98 = v33;
                if ( !v33
                  || (v808 = v33 + 8LL,
                      v99 = DirectUI::HAlloc((DirectUI *)v808),
                      v100 = 0,
                      v821 = (SIZE_T)v99,
                      (v101 = (size_t)v99) == 0) )
                {
                  v4 = -805306367;
                  LODWORD(v807) = -805306367;
LABEL_248:
                  v233 = GetProcessHeap();
                  HeapFree(v233, 0, v76);
LABEL_249:
                  v234 = v815;
                  if ( v815 )
                  {
                    pcchLength = *((_QWORD *)v815 + 1);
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
                  v239 = v810;
                  if ( v810 )
                  {
                    v240 = GetProcessHeap();
                    HeapFree(v240, 0, v239);
                  }
                  v241 = v812;
                  if ( v812 )
                  {
                    v242 = GetProcessHeap();
                    HeapFree(v242, 0, v241);
                  }
                  v243 = v823;
                  if ( v823 )
                  {
                    pcchLength = *((_QWORD *)v823 + 1);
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
                  v248 = v833;
                  if ( v833 )
                  {
                    v249 = GetProcessHeap();
                    HeapFree(v249, 0, v248);
                  }
                  if ( v4 < 0 )
                    goto LABEL_275;
                  if ( !LODWORD(v845[0]) )
                    goto LABEL_273;
                  if ( !v845[1] )
                    goto LABEL_29;
                  pcchLength = (size_t)v845[1];
                  v4 = RtlULongLongAdd((unsigned __int64)v845[1], 4LL, (__int64 *)&pcchLength);
                  LODWORD(v807) = v4;
                  if ( v4 >= 0 )
                  {
                    v404 = (int *)pcchLength;
                    if ( !v402 )
                      v404 = 0LL;
                    if ( v402 != v403 )
                      goto LABEL_436;
                    v4 = *v404;
                    LODWORD(v807) = v4;
                    if ( v4 == -805306333 )
                    {
                      LODWORD(v809) = -2147024774;
                      goto LABEL_441;
                    }
                    LODWORD(v809) = v4;
                    if ( v4 == -2147024774 || (LODWORD(v809) = v4, v4 >= 0) )
                    {
LABEL_441:
                      if ( LODWORD(v845[0]) != 6 )
                      {
LABEL_273:
                        v4 = -1073425151;
                        goto LABEL_274;
                      }
                      if ( !v845[1] )
                        goto LABEL_29;
                      v405 = v845[1];
                      v808 = (SIZE_T)v845[1];
                      do
                      {
                        LODWORD(v807) = RtlULongLongAdd((unsigned __int64)v405, 4LL, (__int64 *)&v808);
                        v4 = (int)v807;
                        if ( (int)v807 < 0 )
                          goto LABEL_480;
                        LODWORD(v807) = RtlULongLongAdd(v808, v406, (__int64 *)&v808);
                        v4 = (int)v807;
                        if ( (int)v807 < 0 )
                          goto LABEL_480;
                        v405 = (LPVOID)v808;
                      }
                      while ( v407 == -1 );
                      LODWORD(v807) = RtlULongLongAdd(v808, 4LL, (__int64 *)&v808);
                      v4 = (int)v807;
                      if ( (int)v807 < 0 )
                        goto LABEL_480;
                      v409 = (size_t *)v808;
                      if ( !v408 )
                        v409 = 0LL;
                      if ( v408 == 8 )
                      {
                        pcchLength = *v409;
                        if ( !v845[1] )
                          goto LABEL_461;
                        v410 = v845[1];
                        v808 = (SIZE_T)v845[1];
                        do
                        {
                          LODWORD(v807) = RtlULongLongAdd((unsigned __int64)v410, 4LL, (__int64 *)&v808);
                          v4 = (int)v807;
                          if ( (int)v807 < 0 )
                            goto LABEL_480;
                          LODWORD(v807) = RtlULongLongAdd(v808, v411, (__int64 *)&v808);
                          v4 = (int)v807;
                          if ( (int)v807 < 0 )
                            goto LABEL_480;
                          v410 = (LPVOID)v808;
                        }
                        while ( (unsigned int)(v412 + 1) < 2 );
                        LODWORD(v807) = RtlULongLongAdd(v808, 4LL, (__int64 *)&v808);
                        v4 = (int)v807;
                        if ( (int)v807 < 0 )
                          goto LABEL_480;
                        v415 = (_DWORD *)v808;
                        if ( !v413 )
                          v415 = 0LL;
                        if ( v413 == v414 )
                        {
                          LODWORD(v828) = *v415;
                          if ( v845[1] )
                          {
                            v416 = v845[1];
                            v808 = (SIZE_T)v845[1];
                            do
                            {
                              LODWORD(v807) = RtlULongLongAdd((unsigned __int64)v416, 4LL, (__int64 *)&v808);
                              v4 = (int)v807;
                              if ( (int)v807 < 0 )
                                goto LABEL_480;
                              LODWORD(v807) = RtlULongLongAdd(v808, v417, (__int64 *)&v808);
                              v4 = (int)v807;
                              if ( (int)v807 < 0 )
                                goto LABEL_480;
                              v416 = (LPVOID)v808;
                            }
                            while ( (unsigned int)(v418 + 1) < 3 );
                            LODWORD(v819) = *(_DWORD *)v808;
                            LODWORD(v807) = RtlULongLongAdd(v808, 4LL, (__int64 *)&v808);
                            v4 = (int)v807;
                            if ( (int)v807 < 0 )
                              goto LABEL_480;
                            v420 = v808;
                            if ( !v419 )
                              v420 = 0LL;
                            v831 = v420;
                            if ( v845[1] )
                            {
                              v421 = v845[1];
                              v808 = (SIZE_T)v845[1];
                              do
                              {
                                LODWORD(v807) = RtlULongLongAdd((unsigned __int64)v421, 4LL, (__int64 *)&v808);
                                v4 = (int)v807;
                                if ( (int)v807 < 0 )
                                  goto LABEL_480;
                                LODWORD(v807) = RtlULongLongAdd(v808, v422, (__int64 *)&v808);
                                v4 = (int)v807;
                                if ( (int)v807 < 0 )
                                  goto LABEL_480;
                                v421 = (LPVOID)v808;
                              }
                              while ( (unsigned int)(v423 + 1) < 4 );
                              LODWORD(v807) = RtlULongLongAdd(v808, 4LL, (__int64 *)&v808);
                              v4 = (int)v807;
                              if ( (int)v807 < 0 )
                                goto LABEL_480;
                              v426 = (_DWORD *)v808;
                              if ( !v424 )
                                v426 = 0LL;
                              if ( v424 != (_DWORD)v425 )
                                goto LABEL_478;
                              LODWORD(v825) = *v426;
                              if ( v845[1] )
                              {
                                v427 = v845[1];
                                v808 = (SIZE_T)v845[1];
                                do
                                {
                                  LODWORD(v818) = *v427;
                                  v4 = RtlULongLongAdd((unsigned __int64)v427, v425, (__int64 *)&v808);
                                  LODWORD(v807) = v4;
                                  if ( v4 < 0 )
                                    goto LABEL_503;
                                  v4 = RtlULongLongAdd(v808, (unsigned int)v818, (__int64 *)&v808);
                                  LODWORD(v807) = v4;
                                  if ( v4 < 0 )
                                    goto LABEL_503;
                                  v427 = (_DWORD *)v808;
                                }
                                while ( (unsigned int)(v428 + 1) < 5 );
                                v429 = RtlULongLongAdd(v808, v425, (__int64 *)&v808);
                                LODWORD(v807) = v429;
                                v4 = v429;
                                if ( v429 < 0 )
                                {
                                  LODWORD(v807) = v429;
                                  goto LABEL_494;
                                }
                                v432 = (unsigned int *)v808;
                                if ( !v431 )
                                  v432 = 0LL;
                                if ( v431 != v430 )
                                {
                                  v4 = -1073741789;
LABEL_493:
                                  LODWORD(v807) = v4;
LABEL_494:
                                  v1 = 0;
                                  goto LABEL_504;
                                }
                                if ( v834 != pcchLength )
                                {
                                  v4 = -1073425151;
                                  goto LABEL_493;
                                }
                                v47 = *v432;
                                v851 = (int)v828;
                                dwBytes_4 = v47;
                                if ( (unsigned int)v825 > v430 || (unsigned int)v819 > v430 )
                                {
                                  v4 = -2147024774;
                                  LODWORD(v807) = -2147024774;
LABEL_497:
                                  v1 = v47;
                                }
                                else
                                {
                                  memcpy_0(v31, (const void *)v831, (unsigned int)v819);
                                  v1 = dwBytes_4;
                                  if ( (_DWORD)v809 )
                                  {
                                    v4 = v809;
                                    LODWORD(v807) = v809;
                                  }
                                }
LABEL_504:
                                Size = 0LL;
                                v433 = Src;
                                if ( Src )
                                {
                                  v434 = GetProcessHeap();
                                  HeapFree(v434, 0, v433);
                                  Src = 0LL;
                                }
                                v845[0] = 0LL;
                                v3 = v845[1];
                                if ( v845[1] )
                                {
                                  v435 = GetProcessHeap();
                                  HeapFree(v435, 0, v3);
                                  v3 = 0LL;
                                  v845[1] = 0LL;
                                }
                                if ( v5 )
                                {
                                  v436 = GetProcessHeap();
                                  HeapFree(v436, 0, v5);
                                }
                                if ( v6 )
                                {
                                  v437 = GetProcessHeap();
                                  HeapFree(v437, 0, v6);
                                }
                                if ( v4 < 0 )
                                {
                                  LOBYTE(v0) = v852;
                                  goto LABEL_869;
                                }
                                if ( !v1 )
                                {
LABEL_688:
                                  v631 = v851;
                                  LOBYTE(v0) = v852;
                                  v854 = (int *)v853;
                                  v832 = v3;
                                  goto LABEL_870;
                                }
                                v838 = v3;
                                *(_OWORD *)v848 = 0LL;
                                v438 = v3;
                                v439 = v3;
                                v440 = GetProcessHeap();
                                v441 = HeapAlloc(v440, 8u, 0xA0uLL);
                                if ( !v441 )
                                  goto LABEL_680;
                                v438 = v441;
                                *v441 = xmmword_18054AC80[0];
                                v441[1] = xmmword_18054AC80[1];
                                v441[2] = xmmword_18054AC80[2];
                                v441[3] = xmmword_18054AC80[3];
                                v441[4] = xmmword_18054AC80[4];
                                v441[5] = xmmword_18054AC80[5];
                                v441[6] = xmmword_18054AC80[6];
                                v441[7] = xmmword_18054AC80[7];
                                v441[8] = xmmword_18054AC80[8];
                                v441[9] = xmmword_18054AC80[9];
                                v442 = GetProcessHeap();
                                v443 = HeapAlloc(v442, 8u, 8uLL);
                                v444 = v443;
                                if ( !v443 )
                                  goto LABEL_680;
                                *v443 = qword_18054AC70;
                                v831 = __rdtsc();
                                LODWORD(v811) = (_DWORD)v3;
                                v439 = v444;
                                if ( (int)RtlUIntAdd(4u, 4, (int *)&v818) < 0 )
                                  goto LABEL_680;
                                if ( (int)RtlUIntAdd(0, v818, (int *)&v811) < 0 )
                                  goto LABEL_680;
                                if ( (int)RtlUIntAdd(4u, 160, (int *)&v818) < 0 )
                                  goto LABEL_680;
                                v445 = RtlUIntAdd(v811, v818, (int *)&v811);
                                if ( (v446 | v445) < 0 )
                                  goto LABEL_680;
                                if ( (int)RtlUIntAdd(4u, 8, (int *)&v818) < 0 )
                                  goto LABEL_680;
                                v447 = RtlUIntAdd(v811, v818, (int *)&v811);
                                if ( (v448 | v447) < 0 )
                                  goto LABEL_680;
                                if ( (int)RtlUIntAdd(4u, 8, (int *)&v818) < 0 )
                                  goto LABEL_680;
                                v449 = RtlUIntAdd(v811, v818, (int *)&v811);
                                if ( (v450 | v449) < 0 )
                                  goto LABEL_680;
                                HIDWORD(v837) = v811;
                                v451 = v811;
                                v452 = GetProcessHeap();
                                v453 = HeapAlloc(v452, 8u, v451);
                                if ( !v453 )
                                  goto LABEL_680;
                                v838 = v453;
                                LODWORD(v837) = 0;
                                v816 = (size_t)v453;
                                v820 = (SIZE_T)v444;
                                LODWORD(v818) = 8;
                                v817 = v438;
                                if ( (int)RtlULongLongAdd((unsigned __int64)v453, 4LL, (__int64 *)&v835) < 0
                                  || v455 + 2 > (_DWORD *)((char *)v455 + HIDWORD(v837)) )
                                {
                                  goto LABEL_680;
                                }
                                v456 = v835;
                                *v455 = 4;
                                *v456 = 4;
                                v457 = v837 + 1;
                                LODWORD(v837) = v837 + 1;
                                if ( v838 )
                                {
                                  v459 = (int *)v838;
                                  v821 = (SIZE_T)v838;
                                  LODWORD(v809) = 0;
                                  if ( v457 )
                                  {
                                    while ( (int)RtlUIntAdd(4u, *v459, (int *)&v818) >= 0
                                         && (int)RtlULongLongAdd(v460, (unsigned int)v818, (__int64 *)&v821) >= 0 )
                                    {
                                      v459 = (int *)v821;
                                      LODWORD(v809) = v809 + 1;
                                      v820 = (SIZE_T)v444;
                                      v817 = v438;
                                      if ( (unsigned int)v809 >= v461 )
                                        goto LABEL_535;
                                    }
                                    goto LABEL_680;
                                  }
LABEL_535:
                                  if ( (int)RtlULongLongAdd((unsigned __int64)v459, 4LL, (__int64 *)&v835) < 0
                                    || (char *)v462 + v463 + 4 > (char *)v838 + HIDWORD(v837) )
                                  {
                                    goto LABEL_680;
                                  }
                                  *v462 = v463;
                                  memcpy_0(v835, v438, v463);
                                  v458 = 0LL;
                                }
                                else if ( (int)RtlUIntAdd(4u, v454, (int *)&v818) < 0
                                       || (int)RtlUIntAdd(HIDWORD(v837), v818, (int *)&v837 + 1) < 0 )
                                {
                                  goto LABEL_680;
                                }
                                v464 = v837 + 1;
                                LODWORD(v837) = v837 + 1;
                                if ( !v444 )
                                  goto LABEL_680;
                                if ( v838 == v458 )
                                {
                                  if ( (int)RtlUIntAdd(4u, 8, (int *)&v818) < 0
                                    || (int)RtlUIntAdd(HIDWORD(v837), v818, (int *)&v837 + 1) < 0 )
                                  {
                                    goto LABEL_680;
                                  }
                                }
                                else
                                {
                                  v466 = (int *)v838;
                                  v821 = (SIZE_T)v838;
                                  LODWORD(v809) = (_DWORD)v458;
                                  if ( v464 )
                                  {
                                    while ( (int)RtlUIntAdd(4u, *v466, (int *)&v818) >= 0
                                         && (int)RtlULongLongAdd(v467, (unsigned int)v818, (__int64 *)&v821) >= 0 )
                                    {
                                      v466 = (int *)v821;
                                      LODWORD(v809) = v809 + 1;
                                      v820 = (SIZE_T)v444;
                                      v817 = v438;
                                      if ( (unsigned int)v809 >= v468 )
                                        goto LABEL_547;
                                    }
                                    goto LABEL_680;
                                  }
LABEL_547:
                                  if ( (int)RtlULongLongAdd((unsigned __int64)v466, 4LL, (__int64 *)&v835) < 0
                                    || v469 + 3 > (_DWORD *)((char *)v838 + HIDWORD(v837)) )
                                  {
                                    goto LABEL_680;
                                  }
                                  *v469 = 8;
                                  memcpy_0(v835, v444, 8uLL);
                                  v465 = 0LL;
                                }
                                v470 = v837 + 1;
                                LODWORD(v837) = v837 + 1;
                                if ( v838 == v465 )
                                {
                                  if ( (int)RtlUIntAdd(4u, 8, (int *)&v818) < 0
                                    || (int)RtlUIntAdd(HIDWORD(v837), v818, (int *)&v837 + 1) < 0 )
                                  {
                                    goto LABEL_680;
                                  }
                                }
                                else
                                {
                                  v471 = (int *)v838;
                                  v821 = (SIZE_T)v838;
                                  LODWORD(v809) = (_DWORD)v465;
                                  if ( v470 )
                                  {
                                    while ( (int)RtlUIntAdd(4u, *v471, (int *)&v818) >= 0
                                         && (int)RtlULongLongAdd(v472, (unsigned int)v818, (__int64 *)&v821) >= 0 )
                                    {
                                      v471 = (int *)v821;
                                      LODWORD(v809) = v809 + 1;
                                      v820 = (SIZE_T)v444;
                                      v817 = v438;
                                      if ( (unsigned int)v809 >= v473 )
                                        goto LABEL_558;
                                    }
                                    goto LABEL_680;
                                  }
LABEL_558:
                                  if ( (int)RtlULongLongAdd((unsigned __int64)v471, 4LL, (__int64 *)&v835) < 0
                                    || v474 + 3 > (_DWORD *)((char *)v838 + HIDWORD(v837)) )
                                  {
                                    goto LABEL_680;
                                  }
                                  v475 = v835;
                                  v476 = v831;
                                  *v474 = 8;
                                  *v475 = v476;
                                }
                                LODWORD(v837) = v837 + 1;
                                if ( (int)RtlUIntAdd(4u, 4, (int *)&v818) < 0 )
                                  goto LABEL_680;
                                LODWORD(v809) = v818;
                                if ( (int)RtlUIntAdd(v477, v477 + 4, (int *)&v818) < 0
                                  || (int)RtlUIntAdd(v478, v818, (int *)&v809) < 0 )
                                {
                                  goto LABEL_680;
                                }
                                v479 = 0LL;
                                LODWORD(v815) = v809;
                                v824 = 0LL;
                                LODWORD(v825) = 0;
                                v810 = 0LL;
                                v814 = 0LL;
                                LODWORD(v819) = 0;
                                v812 = 0LL;
                                dwBytes_4 = 0;
                                v823 = 0LL;
                                v833 = 0LL;
                                v840 = (void *)__rdtsc();
                                v844 = 8;
                                v480 = RtlUIntAdd(8u, SHIDWORD(v837), (int *)&v844);
                                if ( v480 >= 0 )
                                {
                                  v482 = (v844 + 7) & 0xFFFFFFF8;
                                  if ( v482 < v844 )
                                    goto LABEL_680;
                                  v844 = (v844 + 7) & 0xFFFFFFF8;
                                  v483 = v482;
                                  v484 = GetProcessHeap();
                                  v485 = HeapAlloc(v484, 8u, v483);
                                  v842 = (SIZE_T)v485;
                                  if ( !v485 )
                                    goto LABEL_680;
                                  v832 = v485;
                                  *v485 = v837;
                                  v486 = RtlULongLongAdd((unsigned __int64)v485, 4LL, (__int64 *)&v832);
                                  v831 = v487;
                                  v480 = v486;
                                  v820 = (SIZE_T)v439;
                                  v817 = v438;
                                  if ( v486 < 0
                                    || (v488 = v832,
                                        *(_DWORD *)v832 = HIDWORD(v837),
                                        v489 = RtlULongLongAdd((unsigned __int64)v488, 4LL, (__int64 *)&v832),
                                        v831 = v490,
                                        v480 = v489,
                                        v820 = (SIZE_T)v439,
                                        v817 = v438,
                                        v489 < 0) )
                                  {
                                    v491 = GetProcessHeap();
                                    HeapFree(v491, 0, (LPVOID)v831);
                                    v481 = 0;
                                  }
                                  else
                                  {
                                    *(_QWORD *)(v844 + v490 - 8) = v840;
                                    memcpy_0(v832, v838, HIDWORD(v837));
                                    v479 = (unsigned __int8 *)v842;
                                    v481 = v844;
                                    v824 = (void *)v842;
                                    LODWORD(v825) = v844;
                                    v820 = (SIZE_T)v439;
                                    v817 = v438;
                                  }
                                }
                                v492 = v480 | 0x10000000;
                                if ( v492 < 0 )
                                  goto LABEL_641;
                                v822 = 0LL;
                                if ( v479 )
                                {
                                  v493 = v481;
                                  if ( !v481 || (v821 = v481 + 8LL, (v840 = DirectUI::HAlloc((DirectUI *)v821)) == 0LL) )
                                  {
                                    v492 = -805306367;
LABEL_642:
                                    v596 = GetProcessHeap();
                                    HeapFree(v596, 0, v479);
LABEL_643:
                                    v597 = v810;
                                    if ( v810 )
                                    {
                                      v598 = (void *)*((_QWORD *)v810 + 1);
                                      if ( v598 )
                                      {
                                        v599 = GetProcessHeap();
                                        HeapFree(v599, 0, v598);
                                        v597[1] = 0LL;
                                      }
                                      v600 = (void *)v597[3];
                                      if ( v600 )
                                      {
                                        v601 = GetProcessHeap();
                                        HeapFree(v601, 0, v600);
                                        v597[3] = 0LL;
                                      }
                                      v602 = (void *)v597[5];
                                      if ( v602 )
                                      {
                                        v603 = GetProcessHeap();
                                        HeapFree(v603, 0, v602);
                                        v597[5] = 0LL;
                                      }
                                      v604 = GetProcessHeap();
                                      HeapFree(v604, 0, v597);
                                    }
                                    v605 = v814;
                                    if ( v814 )
                                    {
                                      v606 = GetProcessHeap();
                                      HeapFree(v606, 0, v605);
                                    }
                                    v607 = v812;
                                    if ( v812 )
                                    {
                                      v608 = GetProcessHeap();
                                      HeapFree(v608, 0, v607);
                                    }
                                    v609 = v823;
                                    if ( v823 )
                                    {
                                      v610 = (void *)*((_QWORD *)v823 + 1);
                                      if ( v610 )
                                      {
                                        v611 = GetProcessHeap();
                                        HeapFree(v611, 0, v610);
                                        v609[1] = 0LL;
                                      }
                                      v612 = (void *)v609[3];
                                      if ( v612 )
                                      {
                                        v613 = GetProcessHeap();
                                        HeapFree(v613, 0, v612);
                                        v609[3] = 0LL;
                                      }
                                      v614 = (void *)v609[5];
                                      if ( v614 )
                                      {
                                        v615 = GetProcessHeap();
                                        HeapFree(v615, 0, v614);
                                        v609[5] = 0LL;
                                      }
                                      v616 = GetProcessHeap();
                                      HeapFree(v616, 0, v609);
                                    }
                                    v617 = v833;
                                    if ( v833 )
                                    {
                                      v618 = GetProcessHeap();
                                      HeapFree(v618, 0, v617);
                                    }
                                    if ( v492 >= 0 )
                                    {
                                      if ( LODWORD(v848[0]) )
                                      {
                                        v619 = v848[1];
                                        if ( v848[1] )
                                        {
                                          v834 = (SIZE_T)v848[1];
                                          if ( (int)RtlULongLongAdd((unsigned __int64)v848[1], 4LL, (__int64 *)&v834) >= 0 )
                                          {
                                            v622 = (int *)v834;
                                            if ( !*v619 )
                                              v622 = 0LL;
                                            if ( *v619 == 4 && *v622 >= 0 && v619 && LODWORD(v848[0]) > v621 )
                                            {
                                              v808 = (SIZE_T)v619;
                                              v623 = 0;
                                              while ( (int)RtlULongLongAdd(v620, 4LL, (__int64 *)&v808) >= 0
                                                   && (int)RtlULongLongAdd(v808, v624, (__int64 *)&v808) >= 0 )
                                              {
                                                v620 = v808;
                                                v623 += v625;
                                                if ( v623 >= v625 )
                                                {
                                                  RtlULongLongAdd(v808, 4LL, (__int64 *)&v808);
                                                  goto LABEL_680;
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                    goto LABEL_680;
                                  }
                                  v494 = 0;
                                  LOBYTE(v813) = 0;
                                  v495 = 0LL;
                                  if ( v493 )
                                  {
                                    do
                                      v494 ^= v479[v495++];
                                    while ( v495 < v493 );
                                    LOBYTE(v813) = v494;
                                  }
                                  v496 = (SIZE_T)v840;
                                  v832 = v840;
                                  v869 = (void *)0xC81ECB17B1B54A58LL;
                                  LODWORD(v811) = 0;
                                  v497 = -1;
                                  v498 = v479;
                                  LODWORD(v809) = 0;
                                  v499 = 0;
                                  v500 = v825 & 7;
                                  if ( (v825 & 7) != 0 )
                                  {
                                    v501 = 0;
                                    v502 = 0;
                                    dwBytes = 0;
                                    v503 = 56;
                                    do
                                    {
                                      v504 = *v498++;
                                      if ( v501 >= 4 )
                                        v502 |= v504 << v503;
                                      else
                                        v499 |= v504 << (v503 - 32);
                                      v503 -= 8;
                                      v501 = dwBytes + 1;
                                      LODWORD(v809) = v502;
                                      LODWORD(v811) = v499;
                                      dwBytes = v501;
                                    }
                                    while ( (int)v501 < (int)v500 );
                                    v505 = v832;
                                    v499 ^= 0xB17A307A;
                                    v506 = v502 ^ 0x42F6B18D;
                                    pcchLength = (size_t)v498;
                                    v820 = (SIZE_T)v439;
                                    v507 = 0;
                                    v817 = v438;
                                    v508 = v499;
                                    v824 = v479;
                                    v509 = v506;
                                    do
                                    {
                                      v834 = (SIZE_T)(v505 + 1);
                                      if ( v507 >= 4 )
                                      {
                                        v509 = __ROL4__(v509, 8);
                                        v510 = v509;
                                      }
                                      else
                                      {
                                        v508 = __ROL4__(v508, 8);
                                        v510 = v508;
                                      }
                                      *v505 = v510;
                                      ++v507;
                                      v505 = (_BYTE *)v834;
                                    }
                                    while ( v507 < (int)v500 );
                                    v498 = (unsigned __int8 *)pcchLength;
                                    v496 = v834;
                                    v832 = (void *)v834;
                                    v494 = v813;
                                    if ( v500 <= 4 )
                                    {
                                      v497 = 0;
                                      if ( v500 >= 4 )
                                        goto LABEL_594;
                                      v499 = v499 >> (8 * (4 - v500)) << (8 * (4 - v500));
                                    }
                                    else
                                    {
                                      v497 = v506 >> (8 * (8 - v500)) << (8 * (8 - v500));
                                    }
                                    v496 = (SIZE_T)v832;
                                  }
LABEL_594:
                                  v834 = (unsigned __int64)(unsigned int)v825 >> 3;
                                  if ( v834 )
                                  {
                                    v511 = v834;
                                    v512 = (_BYTE *)(v496 + 7);
                                    v513 = v811;
                                    v514 = v498 + 2;
                                    v515 = WORD2(v869);
                                    LODWORD(v818) = 19032;
                                    dwBytes = WORD1(v869);
                                    LODWORD(v828) = HIWORD(v869);
                                    v516 = v809;
                                    do
                                    {
                                      v517 = v514[1] | ((*v514 | ((*(v514 - 1) | (*(v514 - 2) << 8)) << 8)) << 8);
                                      v518 = v514[5] | ((v514[4] | ((v514[3] | (v514[2] << 8)) << 8)) << 8);
                                      v834 = (SIZE_T)(v514 + 8);
                                      v519 = v518 ^ v497;
                                      v520 = v499 ^ v517 ^ (v519 - 19032);
                                      v521 = __ROR4__(v520, 15);
                                      v522 = HIDWORD(v869) ^ v520;
                                      v523 = (__ROR4__(v522, 7) + WORD1(v869) * v521) ^ v519;
                                      v524 = (v515 * __ROR4__(v523 - 1313519016, 9) - __ROR4__(v523, 10)) ^ v522;
                                      v525 = (__ROL4__(v524, 5) + HIWORD(v869) * __ROL4__(v515 ^ v524, 4)) ^ v523;
                                      v526 = (HIDWORD(v869) - (v525 ^ 0xB1B54A58)) ^ v524;
                                      v527 = (WORD1(v869) * (v526 - 19032) - (v526 >> 6)) ^ v525;
                                      v528 = (19032 * (v515 ^ __ROR4__(v527, 15))) ^ v526;
                                      v529 = (v515 * (HIWORD(v869) + __ROR4__(~v528, 3))) ^ v527;
                                      v530 = (v529 - 19032 - HIDWORD(v869)) ^ v528;
                                      v531 = (dwBytes * ((unsigned int)v828 ^ v530)) ^ __ROR4__(v530, 10) ^ v529;
                                      v532 = __ROR4__(v531, 3) ^ (v515 * __ROL4__(v531 ^ 0x4A58, 6)) ^ v530;
                                      v533 = (19032 * (__ROR4__(v532, 15) - HIWORD(v869))) ^ v531;
                                      v534 = (v533 >> 15) ^ (19032 * __ROL4__(v533 - v515, 3)) ^ (v533 >> 1) ^ (19032 * (HIWORD(v869) ^ v533)) ^ v532;
                                      v535 = (WORD1(v869) * (v534 - v515) - (v534 >> 13)) ^ v533;
                                      v536 = __ROR4__(v535, 11) ^ (v515 * __ROR4__(-1313519016 - v535, 9)) ^ v534;
                                      v537 = (v536 + 1313519016 - HIWORD(v869)) ^ v535;
                                      v538 = (19032 * (dwBytes ^ v537) - __ROR4__(v537, 7)) ^ v536;
                                      v539 = (WORD1(v869) * __ROL4__(HIWORD(v869) ^ v538, 4) - __ROR4__(v538, 16)) ^ v537;
                                      v540 = (__ROR4__(v539, 4) + v515 * __ROR4__(-1313519016 - v539, 10)) ^ v538;
                                      v541 = __ROR4__(v540, 9) ^ (HIWORD(v869) * __ROR4__(v540 + 1313519016, 4)) ^ v539;
                                      v542 = (19032 * __ROL4__(v541 ^ HIDWORD(v869), 8) - __ROL4__(v541, 2)) ^ v540;
                                      v543 = (WORD1(v869) * __ROR4__(HIDWORD(v869) - v542, 11) - __ROR4__(v542, 12)) ^ v541;
                                      v544 = (v543 >> 8) ^ (v515 * (WORD1(v869) ^ v543)) ^ v542;
                                      v514 = (unsigned __int8 *)v834;
                                      v545 = v544 ^ HIDWORD(v869) ^ v543 ^ 0xB1B54A58;
                                      v546 = v513 ^ v544;
                                      *(v512 - 4) = v546;
                                      v547 = v516 ^ v545;
                                      *v512 = v547;
                                      v513 = v517;
                                      v548 = __ROR4__(v546, 8);
                                      v516 = v518;
                                      *(v512 - 5) = v548;
                                      v512 += 8;
                                      v549 = __ROR4__(v547, 8);
                                      *(v512 - 9) = v549;
                                      v550 = __ROR4__(v548, 8);
                                      *(v512 - 14) = v550;
                                      v551 = __ROR4__(v549, 8);
                                      *(v512 - 10) = v551;
                                      v552 = __ROR4__(v550, 8);
                                      v553 = __ROR4__(v551, 8);
                                      *(v512 - 15) = v552;
                                      *(v512 - 11) = v553;
                                      v497 = __ROR4__(v553, 8);
                                      v499 = __ROR4__(v552, 8);
                                      --v511;
                                    }
                                    while ( v511 );
                                    v494 = v813;
                                    v4 = (int)v807;
                                    v438 = v817;
                                    v439 = (void *)v820;
                                    v479 = (unsigned __int8 *)v824;
                                  }
                                  v554 = v840;
                                  *(_QWORD *)((char *)v840 + (unsigned int)v825) = v494;
                                  v866 = 160LL;
                                  v555 = GetProcessHeap();
                                  v556 = (unsigned int *)HeapAlloc(v555, 8u, 0x30uLL);
                                  v557 = 0LL;
                                  if ( v556 )
                                  {
                                    *v556 = v821;
                                    v569 = GetProcessHeap();
                                    v570 = HeapAlloc(v569, 8u, (unsigned int)v821);
                                    if ( v570 )
                                    {
                                      *((_QWORD *)v556 + 1) = v570;
                                      memcpy_0(v570, v554, (unsigned int)v821);
                                      v556[4] = 160;
                                      v571 = GetProcessHeap();
                                      v572 = HeapAlloc(v571, 8u, 0xA0uLL);
                                      if ( v572 )
                                      {
                                        *((_QWORD *)v556 + 3) = v572;
                                        *v572 = xmmword_18054ABD0[0];
                                        v572[1] = xmmword_18054ABD0[1];
                                        v572[2] = xmmword_18054ABD0[2];
                                        v572[3] = xmmword_18054ABD0[3];
                                        v572[4] = xmmword_18054ABD0[4];
                                        v572[5] = xmmword_18054ABD0[5];
                                        v572[6] = xmmword_18054ABD0[6];
                                        v572[7] = xmmword_18054ABD0[7];
                                        v572[8] = xmmword_18054ABD0[8];
                                        v572[9] = xmmword_18054ABD0[9];
                                        v556[8] = 8;
                                        v573 = GetProcessHeap();
                                        v574 = HeapAlloc(v573, 8u, 8uLL);
                                        v558 = 0;
                                        if ( v574 )
                                        {
                                          *((_QWORD *)v556 + 5) = v574;
                                          *v574 = qword_18054AD20;
                                          v822 = 0LL;
LABEL_601:
                                          v810 = v556;
                                          v559 = GetProcessHeap();
                                          HeapFree(v559, 0, v840);
                                          v560 = v822;
                                          if ( v822 )
                                          {
                                            v834 = *((_QWORD *)v822 + 1);
                                            if ( v834 )
                                            {
                                              v561 = GetProcessHeap();
                                              HeapFree(v561, 0, (LPVOID)v834);
                                              v560 = v822;
                                              *((_QWORD *)v822 + 1) = 0LL;
                                            }
                                            v834 = v560[3];
                                            if ( v834 )
                                            {
                                              v562 = GetProcessHeap();
                                              HeapFree(v562, 0, (LPVOID)v834);
                                              v560 = v822;
                                              *((_QWORD *)v822 + 3) = 0LL;
                                            }
                                            v834 = v560[5];
                                            if ( v834 )
                                            {
                                              v563 = GetProcessHeap();
                                              HeapFree(v563, 0, (LPVOID)v834);
                                              *((_QWORD *)v822 + 5) = 0LL;
                                            }
                                            v564 = GetProcessHeap();
                                            HeapFree(v564, 0, v822);
                                            v810 = v556;
                                          }
                                          v492 = v558 | 0x10000000;
                                          if ( v492 < 0 )
                                            goto LABEL_641;
                                          v565 = *v556;
                                          v832 = v556;
                                          LODWORD(v811) = 4;
                                          v566 = RtlUIntAdd(4u, v565, (int *)&v811);
                                          if ( v566 >= 0 )
                                          {
                                            v566 = RtlUIntAdd(v811, v567, (int *)&v811);
                                            if ( v566 >= 0 )
                                            {
                                              v566 = RtlUIntAdd(v811, v556[4], (int *)&v811);
                                              if ( v566 >= 0 )
                                              {
                                                v566 = RtlUIntAdd(v811, v568, (int *)&v811);
                                                if ( v566 >= 0 )
                                                {
                                                  v566 = RtlUIntAdd(v811, v556[8], (int *)&v811);
                                                  if ( v566 >= 0 )
                                                  {
                                                    LODWORD(v809) = v811;
                                                    v579 = v811;
                                                    v580 = GetProcessHeap();
                                                    v581 = HeapAlloc(v580, 8u, v579);
                                                    v821 = (SIZE_T)v581;
                                                    if ( !v581 )
                                                      goto LABEL_715;
                                                    lpMem = v581;
                                                    *v581 = *(_DWORD *)v832;
                                                    v582 = RtlULongLongAdd(
                                                             (unsigned __int64)v581,
                                                             4LL,
                                                             (__int64 *)&lpMem);
                                                    v817 = v584;
                                                    v556 = (unsigned int *)v583;
                                                    v810 = v583;
                                                    v566 = v582;
                                                    if ( v582 < 0 )
                                                      goto LABEL_636;
                                                    memcpy_0(lpMem, v583[1], *(unsigned int *)v583);
                                                    v566 = RtlULongLongAdd(
                                                             (unsigned __int64)lpMem,
                                                             *v556,
                                                             (__int64 *)&lpMem);
                                                    v817 = (LPVOID)v821;
                                                    v810 = v556;
                                                    if ( v566 < 0 )
                                                      goto LABEL_636;
                                                    v585 = lpMem;
                                                    *(_DWORD *)lpMem = v556[4];
                                                    v586 = RtlULongLongAdd(
                                                             (unsigned __int64)v585,
                                                             4LL,
                                                             (__int64 *)&lpMem);
                                                    v817 = v587;
                                                    v566 = v586;
                                                    v810 = v556;
                                                    if ( v586 < 0 )
                                                      goto LABEL_636;
                                                    memcpy_0(lpMem, *((const void **)v556 + 3), v556[4]);
                                                    v566 = RtlULongLongAdd(
                                                             (unsigned __int64)lpMem,
                                                             v556[4],
                                                             (__int64 *)&lpMem);
                                                    v817 = (LPVOID)v821;
                                                    v810 = v556;
                                                    if ( v566 < 0 )
                                                      goto LABEL_636;
                                                    v588 = lpMem;
                                                    *(_DWORD *)lpMem = v556[8];
                                                    v589 = RtlULongLongAdd(
                                                             (unsigned __int64)v588,
                                                             4LL,
                                                             (__int64 *)&lpMem);
                                                    v817 = v590;
                                                    v566 = v589;
                                                    v810 = v556;
                                                    if ( v589 < 0
                                                      || (memcpy_0(lpMem, *((const void **)v556 + 5), v556[8]),
                                                          v566 = RtlULongLongAdd(
                                                                   (unsigned __int64)lpMem,
                                                                   v556[8],
                                                                   (__int64 *)&lpMem),
                                                          v810 = v556,
                                                          v817 = (LPVOID)v821,
                                                          v566 < 0) )
                                                    {
LABEL_636:
                                                      v591 = GetProcessHeap();
                                                      HeapFree(v591, 0, v817);
                                                    }
                                                    else
                                                    {
                                                      v814 = (LPVOID)v821;
                                                      LODWORD(v819) = v809;
                                                      v810 = v556;
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                          v492 = v566 | 0x10000000;
                                          if ( v492 < 0 )
                                            goto LABEL_641;
                                          v847 = 8;
                                          v592 = RtlUIntAdd(8u, (int)v815, (int *)&v847);
                                          v492 = v592 | 0x10000000;
                                          if ( v592 < 0 )
                                            goto LABEL_641;
                                          v595 = (v847 + 7) & 0xFFFFFFF8;
                                          if ( v595 < v847 )
                                          {
                                            v492 = -1073741675;
                                            goto LABEL_641;
                                          }
                                          v850 = (v847 + 7) & 0xFFFFFFF8;
                                          v814 = v594;
                                          v810 = v556;
                                          v492 = RtlUIntAdd(v595, v593, (int *)&v850);
                                          if ( v492 < 0 )
                                            goto LABEL_641;
                                          v810 = v556;
                                          v814 = v632;
                                          if ( !v838 )
                                            goto LABEL_692;
                                          v810 = v556;
                                          v814 = v632;
                                          if ( (unsigned int)v837 <= 1 )
                                            goto LABEL_692;
                                          v633 = v838;
                                          v808 = (SIZE_T)v838;
                                          do
                                          {
                                            LODWORD(v815) = *v633;
                                            v492 = RtlULongLongAdd((unsigned __int64)v633, 4LL, (__int64 *)&v808);
                                            if ( v492 < 0 )
                                              goto LABEL_641;
                                            v492 = RtlULongLongAdd(v808, (unsigned int)v815, (__int64 *)&v808);
                                            if ( v492 < 0 )
                                              goto LABEL_641;
                                            v633 = (_DWORD *)v808;
                                          }
                                          while ( v634 + v635 < v634 );
                                          LODWORD(v818) = *(_DWORD *)v808;
                                          v492 = RtlULongLongAdd(v808, 4LL, (__int64 *)&v808);
                                          if ( v492 < 0 )
                                            goto LABEL_641;
                                          if ( !v838 || (unsigned int)v837 <= 2 )
                                          {
LABEL_692:
                                            v492 = -1073741811;
                                            goto LABEL_641;
                                          }
                                          v636 = v838;
                                          v808 = (SIZE_T)v838;
                                          do
                                          {
                                            LODWORD(v815) = *v636;
                                            v492 = RtlULongLongAdd((unsigned __int64)v636, 4LL, (__int64 *)&v808);
                                            if ( v492 < 0 )
                                              goto LABEL_641;
                                            v492 = RtlULongLongAdd(v808, (unsigned int)v815, (__int64 *)&v808);
                                            if ( v492 < 0 )
                                              goto LABEL_641;
                                            v636 = (_DWORD *)v808;
                                          }
                                          while ( (unsigned int)(v637 + v638) < 2 );
                                          v492 = RtlULongLongAdd(v808, 4LL, (__int64 *)&v808);
                                          if ( v492 < 0
                                            || (LODWORD(v811) = 4, v492 = RtlUIntAdd(4u, v850, (int *)&v811), v492 < 0)
                                            || (v492 = RtlUIntAdd(v811, v639, (int *)&v811), v492 < 0)
                                            || (v492 = RtlUIntAdd(v811, v818, (int *)&v811), v492 < 0)
                                            || (v492 = RtlUIntAdd(v811, 4, (int *)&v811), v492 < 0)
                                            || (v492 = RtlUIntAdd(v811, v640, (int *)&v811), v492 < 0) )
                                          {
LABEL_641:
                                            if ( !v479 )
                                              goto LABEL_643;
                                            goto LABEL_642;
                                          }
                                          dwBytes_4 = v811;
                                          if ( (unsigned int)v811 > 0x400000 )
                                          {
                                            v492 = -2147418113;
                                            goto LABEL_641;
                                          }
                                          lpMem = v556;
                                          v642 = v641;
                                          v643 = v811;
                                          v822 = v641;
                                          v808 = (SIZE_T)v479;
                                          v815 = v438;
                                          v869 = v439;
                                          v644 = GetProcessHeap();
                                          v645 = HeapAlloc(v644, 8u, v643);
                                          v816 = (size_t)v645;
                                          v646 = v645;
                                          if ( !v645 )
                                          {
LABEL_715:
                                            v492 = -805306345;
                                            goto LABEL_641;
                                          }
                                          if ( !v642 )
                                          {
                                            v492 = -2147024809;
                                            v812 = v645;
LABEL_725:
                                            v438 = v815;
LABEL_726:
                                            v810 = lpMem;
                                            v814 = v822;
                                            goto LABEL_641;
                                          }
                                          v858 = v819;
                                          v859 = dwBytes_4;
                                          v857[0] = v642;
                                          v857[1] = v645;
                                          v860 = 0;
                                          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule) )
                                          {
                                            ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation");
                                            if ( ProcAddress )
                                            {
                                              v651 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(
                                                       134LL,
                                                       v857);
                                              v648 = dwBytes_4;
                                              v492 = v651 | 0x10000000;
                                              if ( v651 >= 0 )
                                              {
                                                v648 = v859;
                                                v652 = v646;
                                                v653 = lpMem;
                                                v654 = v479;
                                                v655 = v822;
                                                v656 = v439;
                                                v657 = v815;
                                                dwBytes_4 = v859;
LABEL_736:
                                                v821 = 0LL;
                                                dwBytes = 0;
                                                v828 = v652;
                                                if ( v648 < 4 )
                                                {
                                                  v439 = v656;
                                                  v438 = v657;
                                                  v479 = v654;
LABEL_738:
                                                  v810 = v653;
LABEL_739:
                                                  v812 = v652;
                                                  v492 = -805306306;
                                                  v814 = v655;
                                                  goto LABEL_641;
                                                }
                                                LODWORD(v825) = *v652;
                                                v658 = RtlULongLongAdd((unsigned __int64)v652, 4LL, (__int64 *)&v828);
                                                v439 = v869;
                                                v659 = v658;
                                                v438 = v815;
                                                v660 = 0LL;
                                                v812 = v661;
                                                v479 = v662;
                                                v810 = v653;
                                                v820 = (SIZE_T)v869;
                                                v817 = v815;
                                                v824 = v662;
                                                v814 = v663;
                                                if ( v659 < 0 )
                                                  goto LABEL_786;
                                                v664 = RtlUIntAdd(0, 4, (int *)&dwBytes);
                                                v665 = lpMem;
                                                v659 = v664;
                                                v660 = 0LL;
                                                v812 = v652;
                                                v824 = v666;
                                                v653 = lpMem;
                                                v810 = lpMem;
                                                v820 = (SIZE_T)v439;
                                                v817 = v438;
                                                v814 = v655;
                                                if ( v659 < 0 )
                                                  goto LABEL_786;
                                                if ( dwBytes_4 - dwBytes < (unsigned int)v825 )
                                                {
LABEL_743:
                                                  v810 = v665;
                                                  goto LABEL_739;
                                                }
                                                pcchLength = (size_t)v828;
                                                v834 = (unsigned int)v825;
                                                v667 = RtlULongLongAdd(
                                                         (unsigned __int64)v828,
                                                         (unsigned int)v825,
                                                         (__int64 *)&v828);
                                                v653 = lpMem;
                                                v659 = v667;
                                                v660 = 0LL;
                                                v812 = v668;
                                                v810 = lpMem;
                                                v820 = (SIZE_T)v439;
                                                v817 = v438;
                                                v824 = v669;
                                                v814 = v670;
                                                if ( v659 < 0 )
                                                  goto LABEL_786;
                                                v659 = RtlUIntAdd(dwBytes, v825, (int *)&dwBytes);
                                                v812 = v652;
                                                v660 = 0LL;
                                                v810 = v653;
                                                v824 = v671;
                                                v820 = (SIZE_T)v439;
                                                v817 = v438;
                                                v665 = v653;
                                                v814 = v655;
                                                if ( v659 < 0 )
                                                  goto LABEL_786;
                                                if ( dwBytes_4 - dwBytes < 4 )
                                                  goto LABEL_743;
                                                LODWORD(v819) = *(_DWORD *)v828;
                                                v659 = RtlULongLongAdd((unsigned __int64)v828, 4LL, (__int64 *)&v828);
                                                v812 = v672;
                                                v660 = 0LL;
                                                v810 = v653;
                                                v820 = (SIZE_T)v439;
                                                v817 = v438;
                                                v824 = v673;
                                                v814 = v674;
                                                if ( v659 < 0 )
                                                  goto LABEL_786;
                                                v659 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                                                v812 = v652;
                                                v660 = 0LL;
                                                v810 = v653;
                                                v824 = v675;
                                                v820 = (SIZE_T)v439;
                                                v817 = v438;
                                                v665 = v653;
                                                v814 = v655;
                                                if ( v659 < 0 )
                                                  goto LABEL_786;
                                                if ( dwBytes_4 - dwBytes < (unsigned int)v819 )
                                                  goto LABEL_743;
                                                v840 = v828;
                                                v831 = (unsigned int)v819;
                                                v676 = RtlULongLongAdd(
                                                         (unsigned __int64)v828,
                                                         (unsigned int)v819,
                                                         (__int64 *)&v828);
                                                v653 = lpMem;
                                                v659 = v676;
                                                v660 = 0LL;
                                                v812 = v677;
                                                v810 = lpMem;
                                                v820 = (SIZE_T)v439;
                                                v817 = v438;
                                                v824 = v678;
                                                v814 = v679;
                                                if ( v659 < 0 )
                                                  goto LABEL_786;
                                                v659 = RtlUIntAdd(dwBytes, v819, (int *)&dwBytes);
                                                v812 = v652;
                                                v660 = 0LL;
                                                v810 = v653;
                                                v824 = v680;
                                                v820 = (SIZE_T)v439;
                                                v817 = v438;
                                                v665 = v653;
                                                v814 = v655;
                                                if ( v659 < 0 )
                                                  goto LABEL_786;
                                                if ( dwBytes_4 - dwBytes < 4 )
                                                  goto LABEL_743;
                                                LODWORD(v809) = *(_DWORD *)v828;
                                                v659 = RtlULongLongAdd((unsigned __int64)v828, 4LL, (__int64 *)&v828);
                                                v812 = v681;
                                                v660 = 0LL;
                                                v810 = v653;
                                                v820 = (SIZE_T)v439;
                                                v817 = v438;
                                                v824 = v682;
                                                v814 = v683;
                                                if ( v659 < 0 )
                                                  goto LABEL_786;
                                                v659 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                                                v812 = v652;
                                                v660 = 0LL;
                                                v810 = v653;
                                                v824 = v684;
                                                v820 = (SIZE_T)v439;
                                                v817 = v438;
                                                v665 = v653;
                                                v814 = v655;
                                                if ( v659 < 0 )
                                                  goto LABEL_786;
                                                if ( dwBytes_4 - dwBytes < (unsigned int)v809 )
                                                  goto LABEL_743;
                                                v659 = RtlUIntAdd(dwBytes, v809, (int *)&dwBytes);
                                                v660 = 0LL;
                                                v812 = v652;
                                                v810 = lpMem;
                                                v820 = (SIZE_T)v439;
                                                v653 = lpMem;
                                                v817 = v438;
                                                v824 = v685;
                                                v814 = v655;
                                                if ( v659 < 0 )
                                                  goto LABEL_786;
                                                if ( dwBytes_4 != dwBytes )
                                                {
                                                  v810 = lpMem;
                                                  goto LABEL_739;
                                                }
                                                if ( (unsigned int)(v809 + v819 + v825) + 12LL != dwBytes_4 )
                                                {
                                                  v653 = lpMem;
                                                  goto LABEL_738;
                                                }
                                                v686 = GetProcessHeap();
                                                v687 = (size_t)HeapAlloc(v686, 8u, 0x30uLL);
                                                v818 = v687;
                                                if ( !v687 )
                                                {
                                                  v492 = -805306345;
                                                  v479 = (unsigned __int8 *)v808;
                                                  v812 = (LPVOID)v816;
                                                  goto LABEL_726;
                                                }
                                                v659 = 0;
                                                v479 = (unsigned __int8 *)v808;
                                                v688 = lpMem;
                                                v653 = lpMem;
                                                v689 = v822;
                                                v810 = lpMem;
                                                v814 = v822;
                                                v824 = (void *)v808;
                                                v817 = v438;
                                                v820 = (SIZE_T)v439;
                                                v812 = (LPVOID)v816;
                                                if ( pcchLength )
                                                {
                                                  *(_DWORD *)v687 = v825;
                                                  v690 = GetProcessHeap();
                                                  v691 = HeapAlloc(v690, 8u, v834);
                                                  if ( !v691 )
                                                  {
                                                    v812 = (LPVOID)v816;
                                                    v814 = v822;
                                                    v810 = v653;
                                                    v820 = (SIZE_T)v439;
                                                    v817 = v438;
                                                    v824 = v479;
LABEL_774:
                                                    v659 = -1073741801;
                                                    v698 = v818;
                                                    v834 = *(_QWORD *)(v818 + 8);
                                                    if ( v834 )
                                                    {
                                                      v699 = GetProcessHeap();
                                                      HeapFree(v699, 0, (LPVOID)v834);
                                                      v698 = v818;
                                                      *(_QWORD *)(v818 + 8) = 0LL;
                                                    }
                                                    v834 = *(_QWORD *)(v698 + 24);
                                                    if ( v834 )
                                                    {
                                                      v700 = GetProcessHeap();
                                                      HeapFree(v700, 0, (LPVOID)v834);
                                                      v698 = v818;
                                                      *(_QWORD *)(v818 + 24) = 0LL;
                                                    }
                                                    v834 = *(_QWORD *)(v698 + 40);
                                                    if ( v834 )
                                                    {
                                                      v701 = GetProcessHeap();
                                                      HeapFree(v701, 0, (LPVOID)v834);
                                                      *(_QWORD *)(v818 + 40) = 0LL;
                                                    }
                                                    v702 = GetProcessHeap();
                                                    HeapFree(v702, 0, (LPVOID)v818);
                                                    v660 = (unsigned int *)v821;
                                                    goto LABEL_784;
                                                  }
                                                  *(_QWORD *)(v818 + 8) = v691;
                                                  memcpy_0(v691, (const void *)pcchLength, v834);
                                                  v687 = v818;
                                                }
                                                else
                                                {
                                                  v812 = (LPVOID)v816;
                                                  *(_DWORD *)v687 = 0;
                                                  *(_QWORD *)(v687 + 8) = 0LL;
                                                  v653 = v688;
                                                  v810 = v688;
                                                  v820 = (SIZE_T)v439;
                                                  v817 = v438;
                                                  v824 = v479;
                                                  v814 = v689;
                                                }
                                                v818 = v687;
                                                if ( v840 )
                                                {
                                                  *(_DWORD *)(v687 + 16) = v819;
                                                  v692 = GetProcessHeap();
                                                  v693 = HeapAlloc(v692, 8u, v831);
                                                  if ( !v693 )
                                                    goto LABEL_774;
                                                  *(_QWORD *)(v818 + 24) = v693;
                                                  v659 = 0;
                                                  memcpy_0(v693, v840, v831);
                                                  v687 = v818;
                                                  v810 = v653;
                                                  v820 = (SIZE_T)v439;
                                                  v817 = v438;
                                                  v824 = v479;
                                                }
                                                else
                                                {
                                                  *(_DWORD *)(v687 + 16) = 0;
                                                  *(_QWORD *)(v687 + 24) = 0LL;
                                                }
                                                if ( v828 )
                                                {
                                                  v694 = (unsigned int)v809;
                                                  *(_DWORD *)(v687 + 32) = v809;
                                                  v695 = v694;
                                                  v834 = v694;
                                                  v696 = GetProcessHeap();
                                                  v697 = HeapAlloc(v696, 8u, v695);
                                                  if ( !v697 )
                                                    goto LABEL_774;
                                                  *(_QWORD *)(v818 + 40) = v697;
                                                  v659 = 0;
                                                  memcpy_0(v697, v828, v834);
                                                  v687 = v818;
                                                  v810 = v653;
                                                  v820 = (SIZE_T)v439;
                                                  v817 = v438;
                                                  v824 = v479;
                                                }
                                                else
                                                {
                                                  *(_DWORD *)(v687 + 32) = 0;
                                                  *(_QWORD *)(v687 + 40) = 0LL;
                                                }
                                                v660 = (unsigned int *)v687;
                                                v821 = v687;
LABEL_784:
                                                v832 = v814;
                                                v834 = (SIZE_T)v812;
                                                v840 = v438;
                                                pcchLength = (size_t)v653;
                                                v703 = 0LL;
                                                LODWORD(v809) = v659;
                                                if ( v659 < 0 )
                                                {
                                                  v812 = (LPVOID)v834;
                                                  v810 = v653;
                                                  v823 = 0LL;
                                                  v820 = (SIZE_T)v439;
                                                  v817 = v438;
                                                  v824 = v479;
                                                  if ( v660 )
                                                  {
                                                    v704 = (_QWORD *)v821;
                                                    v705 = *(void **)(v821 + 8);
                                                    if ( v705 )
                                                    {
                                                      v706 = GetProcessHeap();
                                                      HeapFree(v706, 0, v705);
                                                      v704[1] = 0LL;
                                                    }
                                                    v707 = (void *)v704[3];
                                                    if ( v707 )
                                                    {
                                                      v708 = GetProcessHeap();
                                                      HeapFree(v708, 0, v707);
                                                      v704[3] = 0LL;
                                                    }
                                                    v709 = (void *)v704[5];
                                                    if ( v709 )
                                                    {
                                                      v710 = GetProcessHeap();
                                                      HeapFree(v710, 0, v709);
                                                      v704[5] = 0LL;
                                                    }
                                                    v711 = GetProcessHeap();
                                                    HeapFree(v711, 0, v704);
                                                    v703 = 0LL;
                                                    v653 = (void *)pcchLength;
                                                    v659 = v809;
                                                    v812 = (LPVOID)v834;
                                                    v823 = 0LL;
                                                    v438 = v840;
                                                    v814 = v832;
                                                    v810 = (LPVOID)pcchLength;
                                                    v820 = (SIZE_T)v439;
                                                    v817 = v840;
                                                    v824 = v479;
                                                  }
LABEL_787:
                                                  v492 = v659 | 0x10000000;
                                                  if ( v492 < 0 )
                                                    goto LABEL_641;
                                                  if ( !v703 || (pcchLength = *((_QWORD *)v703 + 1)) == 0 || !*v703 )
                                                  {
                                                    v492 = -805306355;
                                                    goto LABEL_641;
                                                  }
                                                  v828 = (void *)(*v703 - 8LL);
                                                  v712 = (char)v828;
                                                  v834 = (SIZE_T)DirectUI::HAlloc((DirectUI *)v828);
                                                  v713 = (DirectUI *)v834;
                                                  if ( !v834 )
                                                    goto LABEL_823;
                                                  v714 = pcchLength;
                                                  v715 = 0;
                                                  lpMem = (LPVOID)0x7F1137FAB69605ELL;
                                                  v716 = v823;
                                                  v821 = v712 & 7;
                                                  v717 = v834;
                                                  LOBYTE(v813) = 0;
                                                  v816 = pcchLength;
                                                  if ( (v712 & 7) != 0 )
                                                  {
                                                    v836 = 0;
                                                    LODWORD(v825) = 0;
                                                    v718 = 0;
                                                    v719 = 0;
                                                    v720 = (unsigned __int8 *)v816;
                                                    do
                                                    {
                                                      v721 = *v720++;
                                                      v722 = v839;
                                                      if ( (unsigned int)v719 >= 4 )
                                                      {
                                                        v836 |= v721 << v839;
                                                      }
                                                      else
                                                      {
                                                        v722 = v839;
                                                        v718 |= v721 << (v839 - 32);
                                                      }
                                                      ++v719;
                                                      v839 = v722 - 8;
                                                      v723 = v821;
                                                    }
                                                    while ( v719 < (int)v821 );
                                                    v4 = (int)v807;
                                                    v724 = v836 ^ 0x699A899C;
                                                    v816 = (size_t)v720;
                                                    v725 = v836 ^ 0x699A899C;
                                                    LODWORD(v825) = v718;
                                                    v726 = v718 ^ 0x92F65A5;
                                                    LODWORD(v815) = 0;
                                                    v727 = v718 ^ 0x92F65A5;
                                                    v713 = (DirectUI *)v834;
                                                    v728 = 0;
                                                    v729 = (_BYTE *)v834;
                                                    v810 = v653;
                                                    v820 = (SIZE_T)v439;
                                                    v817 = v438;
                                                    v824 = v479;
                                                    do
                                                    {
                                                      v831 = (SIZE_T)(v729 + 1);
                                                      if ( v728 >= 4 )
                                                      {
                                                        v725 = __ROL4__(v725, 8);
                                                        v730 = v725;
                                                      }
                                                      else
                                                      {
                                                        v727 = __ROL4__(v727, 8);
                                                        v730 = v727;
                                                      }
                                                      *v729 = v730;
                                                      ++v728;
                                                      v729 = (_BYTE *)v831;
                                                    }
                                                    while ( v728 < (int)v723 );
                                                    v715 = v813;
                                                    v717 = v831;
                                                    v653 = v810;
                                                    if ( v723 > 4 )
                                                    {
                                                      v839 = v724 >> (8 * (8 - v821)) << (8 * (8 - v821));
LABEL_814:
                                                      v714 = v816;
                                                      goto LABEL_815;
                                                    }
                                                    v839 = 0;
                                                    if ( v723 >= 4 )
                                                      goto LABEL_814;
                                                    v714 = v816;
                                                    v726 = v726 >> (8 * (4 - v821)) << (8 * (4 - v821));
                                                  }
                                                  else
                                                  {
                                                    LODWORD(v825) = 0;
                                                    v726 = 0;
                                                    v839 = 0;
                                                  }
LABEL_815:
                                                  if ( (unsigned __int64)v828 >> 3 )
                                                  {
                                                    v731 = HIDWORD(lpMem);
                                                    v732 = (_BYTE *)(v717 + 7);
                                                    v733 = v825;
                                                    v734 = (unsigned __int8 *)(v714 + 2);
                                                    v735 = (unsigned __int64)v828 >> 3;
                                                    LODWORD(v811) = 24670;
                                                    v736 = v839;
                                                    v737 = WORD2(lpMem);
                                                    do
                                                    {
                                                      v738 = *(v734 - 1) | (*(v734 - 2) << 8);
                                                      v739 = v734[2] << 8;
                                                      v740 = *v734;
                                                      v734 += 8;
                                                      v741 = *(v734 - 7) | ((v740 | (v738 << 8)) << 8);
                                                      v742 = v741 ^ v726;
                                                      v743 = *(v734 - 3) | ((*(v734 - 4) | ((*(v734 - 5) | v739) << 8)) << 8);
                                                      v744 = v731 ^ v742 ^ v743 ^ v736 ^ 0xAB69605E;
                                                      v745 = (__ROL4__(v744, 10) + v737 * __ROL4__(v744 + 1419157410, 5)) ^ v742;
                                                      v746 = (WORD1(lpMem) * __ROR4__(v745 + v731, 9) - __ROL4__(v745, 2)) ^ v744;
                                                      v747 = (v811 * (v746 - v737) - (v746 >> 13)) ^ v745;
                                                      v748 = (HIWORD(lpMem) * __ROL4__(WORD1(lpMem) ^ v747, 6)
                                                            - __ROL4__(v747, 2)) ^ v746;
                                                      v749 = (v731 - (v748 ^ 0xAB69605E)) ^ v747;
                                                      v750 = (WORD1(lpMem) * (v737 ^ v749)) ^ __ROR4__(v749, 6) ^ v748;
                                                      v751 = (__ROL4__(v750, 2) + v811 * __ROR4__(v750 + v731, 15)) ^ v749;
                                                      v752 = (HIWORD(lpMem) * __ROR4__(v751 + 1419157410, 14)
                                                            - __ROL4__(v751, 8)) ^ v750;
                                                      v753 = __ROR4__(v752, 10) ^ (v737 * __ROR4__(
                                                                                            v752 ^ 0xAB69605E,
                                                                                            12)) ^ v751;
                                                      v754 = (v753 >> 10) ^ (WORD1(lpMem) * (v753 ^ HIWORD(lpMem))) ^ v752;
                                                      v755 = (HIWORD(lpMem) * (v811 + __ROR4__(~v754, 5))) ^ v753;
                                                      v756 = v754 ^ (v755 - HIWORD(lpMem)) ^ 0xAB69605E;
                                                      v757 = ((v756 >> 2) + v737 * __ROL4__(HIWORD(lpMem) ^ v756, 2)) ^ v755;
                                                      v758 = (__ROL4__(v757, 7) + WORD1(lpMem)
                                                                                * __ROR4__(v757 - v731, 6)) ^ v756;
                                                      v759 = (v811 * (v737 ^ v758) + __ROR4__(v758, 9)) ^ v757;
                                                      v760 = (__ROL4__(v759, 7)
                                                            + HIWORD(lpMem) * __ROL4__(WORD1(lpMem) ^ v759, 5)) ^ v758;
                                                      v761 = v731 ^ v760 ^ v759 ^ 0xAB69605E;
                                                      v762 = (v737 * (__ROR4__(v761, 3) - WORD1(lpMem))) ^ v760;
                                                      v763 = (v811 * __ROR4__(v762 - v731, 1) - __ROR4__(v762, 6)) ^ v761;
                                                      v764 = (__ROL4__(v763, 14)
                                                            + HIWORD(lpMem) * __ROL4__(v763 - 1419157410, 3)) ^ v762;
                                                      v765 = (v737 * __ROL4__(v764 - 1419157410, 15) - __ROR4__(v764, 14)) ^ v763;
                                                      v766 = (v765 >> 3) ^ (WORD1(lpMem) * (v811 ^ v765)) ^ v764;
                                                      v767 = v836 ^ v766;
                                                      v836 = v743;
                                                      v768 = v733 ^ __ROL4__(v766, 2) ^ (v811 * __ROL4__(v731 ^ v766, 4));
                                                      v733 = v741;
                                                      v769 = v768 ^ v765;
                                                      *(v732 - 4) = v769;
                                                      *v732 = v767;
                                                      v732 += 8;
                                                      v770 = __ROR4__(v769, 8);
                                                      *(v732 - 13) = v770;
                                                      v771 = __ROR4__(v767, 8);
                                                      *(v732 - 9) = v771;
                                                      v772 = __ROR4__(v770, 8);
                                                      *(v732 - 14) = v772;
                                                      v773 = __ROR4__(v771, 8);
                                                      *(v732 - 10) = v773;
                                                      v774 = __ROR4__(v772, 8);
                                                      v775 = __ROR4__(v773, 8);
                                                      *(v732 - 15) = v774;
                                                      *(v732 - 11) = v775;
                                                      v736 = __ROR4__(v775, 8);
                                                      v726 = __ROR4__(v774, 8);
                                                      --v735;
                                                    }
                                                    while ( v735 );
                                                    v715 = v813;
                                                    v4 = (int)v807;
                                                    v438 = v817;
                                                    v439 = (void *)v820;
                                                    v479 = (unsigned __int8 *)v824;
                                                    v653 = v810;
                                                    v716 = v823;
                                                    v713 = (DirectUI *)v834;
                                                  }
                                                  v776 = 0LL;
                                                  if ( v828 )
                                                  {
                                                    do
                                                      v715 ^= *((_BYTE *)v713 + v776++);
                                                    while ( v776 < (unsigned __int64)v828 );
                                                  }
                                                  v777 = v653;
                                                  v778 = v716;
                                                  v834 = (SIZE_T)v653;
                                                  v810 = v653;
                                                  v779 = v812;
                                                  v869 = v814;
                                                  v823 = v716;
                                                  if ( v715 != *(_QWORD *)((char *)v828 + pcchLength) )
                                                  {
                                                    DirectUI::HFree(v713, v812);
LABEL_823:
                                                    v492 = -805306367;
                                                    v833 = 0LL;
                                                    goto LABEL_641;
                                                  }
                                                  v822 = v713;
                                                  v836 = 0;
                                                  if ( (unsigned int)v828 < 4 )
                                                  {
                                                    v810 = v777;
LABEL_864:
                                                    v833 = v713;
                                                    v823 = v778;
LABEL_865:
                                                    v782 = -1073741762;
                                                    goto LABEL_866;
                                                  }
                                                  LODWORD(v818) = *(_DWORD *)v713;
                                                  v780 = RtlULongLongAdd((unsigned __int64)v713, 4LL, (__int64 *)&v822);
                                                  v781 = (void *)v834;
                                                  v782 = v780;
                                                  v814 = v869;
                                                  v833 = v783;
                                                  v823 = v784;
                                                  v812 = v779;
                                                  v810 = (LPVOID)v834;
                                                  if ( v780 < 0 )
                                                    goto LABEL_866;
                                                  v785 = RtlUIntAdd(0, 4, (int *)&v836);
                                                  v786 = v869;
                                                  v782 = v785;
                                                  v814 = v869;
                                                  v833 = v713;
                                                  v823 = v778;
                                                  v812 = v779;
                                                  v810 = v781;
                                                  if ( v785 < 0 )
                                                    goto LABEL_866;
                                                  if ( (unsigned int)v828 - v836 < 4 )
                                                    goto LABEL_832;
                                                  LODWORD(v809) = *(_DWORD *)v822;
                                                  v782 = RtlULongLongAdd((unsigned __int64)v822, 4LL, (__int64 *)&v822);
                                                  v833 = v787;
                                                  v814 = v869;
                                                  v823 = v788;
                                                  v812 = v779;
                                                  v810 = v781;
                                                  if ( v782 < 0 )
                                                    goto LABEL_866;
                                                  v789 = RtlUIntAdd(v836, 4, (int *)&v836);
                                                  v786 = v869;
                                                  v782 = v789;
                                                  v814 = v869;
                                                  v833 = v713;
                                                  v823 = v778;
                                                  v812 = v779;
                                                  v810 = v781;
                                                  if ( v789 < 0 )
                                                    goto LABEL_866;
                                                  if ( (unsigned int)v828 - v836 < (unsigned int)v809 )
                                                  {
LABEL_832:
                                                    v814 = v786;
                                                  }
                                                  else
                                                  {
                                                    v782 = RtlUIntAdd(v836, v809, (int *)&v836);
                                                    v833 = v713;
                                                    v814 = v869;
                                                    v823 = v778;
                                                    v812 = v779;
                                                    v810 = v781;
                                                    if ( v782 < 0 )
                                                      goto LABEL_866;
                                                    v820 = (unsigned int)v809;
                                                    if ( (char *)v713 + (unsigned int)v828 >= (char *)v822
                                                                                            + (unsigned int)v809
                                                      && (unsigned __int64)(unsigned int)v828
                                                       + (DirectUI *)((char *)v713 - (unsigned int)v809)
                                                       - (DirectUI *)v822 < 8 )
                                                    {
                                                      v833 = v713;
                                                      v824 = 0LL;
                                                      v782 = 0;
                                                      v839 = 0;
                                                      v814 = v869;
                                                      v823 = v778;
                                                      v812 = v779;
                                                      v810 = v781;
                                                      if ( !v822 )
                                                        goto LABEL_851;
                                                      v816 = (size_t)v822;
                                                      v782 = RtlULongLongAdd(
                                                               (unsigned __int64)v822,
                                                               (unsigned int)v809,
                                                               (__int64 *)&v817);
                                                      v814 = v869;
                                                      v833 = v790;
                                                      v823 = v791;
                                                      v812 = v779;
                                                      v810 = v781;
                                                      if ( v782 >= 0 )
                                                      {
                                                        v792 = (LPVOID)v816;
                                                        v814 = v869;
                                                        v833 = v790;
                                                        v823 = v791;
                                                        v812 = v779;
                                                        v810 = v781;
                                                        if ( v816 < (unsigned __int64)v817 )
                                                        {
                                                          v823 = v791;
                                                          v793 = (SIZE_T)v779;
                                                          v833 = v790;
                                                          v794 = v790;
                                                          v812 = v779;
                                                          v795 = (void *)v834;
                                                          v810 = (LPVOID)v834;
                                                          v814 = v869;
                                                          while ( 1 )
                                                          {
                                                            v808 = v793;
                                                            v782 = RtlULongLongAdd(
                                                                     (unsigned __int64)v792,
                                                                     4LL,
                                                                     (__int64 *)&v834);
                                                            if ( v782 < 0 )
                                                              goto LABEL_866;
                                                            if ( v834 > (unsigned __int64)v817 )
                                                              goto LABEL_855;
                                                            v782 = RtlUIntAdd(4u, *v796, (int *)&v815);
                                                            if ( v782 < 0 )
                                                              goto LABEL_866;
                                                            v797 = RtlULongLongAdd(
                                                                     v816,
                                                                     (unsigned int)v815,
                                                                     (__int64 *)&v840);
                                                            v812 = v800;
                                                            v782 = v797;
                                                            v833 = v794;
                                                            v823 = v799;
                                                            v810 = v795;
                                                            v814 = v798;
                                                            if ( v797 < 0 )
                                                              goto LABEL_866;
                                                            v792 = v840;
                                                            v816 = (size_t)v840;
                                                            v833 = v794;
                                                            v823 = v799;
                                                            v810 = v795;
                                                            v814 = v798;
                                                            if ( v840 > v817 )
                                                            {
                                                              v782 = -1073741811;
                                                              v812 = (LPVOID)v808;
                                                              goto LABEL_866;
                                                            }
                                                            ++v839;
                                                            v793 = v808;
                                                            v812 = (LPVOID)v808;
                                                            if ( v840 >= v817 )
                                                            {
                                                              v833 = v794;
                                                              v823 = v799;
                                                              v812 = (LPVOID)v808;
                                                              v810 = v795;
                                                              v814 = v798;
                                                              break;
                                                            }
                                                          }
                                                        }
                                                        if ( v792 != v817 )
                                                        {
LABEL_855:
                                                          v782 = -1073741811;
                                                          goto LABEL_866;
                                                        }
LABEL_851:
                                                        if ( (_DWORD)v809 )
                                                        {
                                                          v801 = GetProcessHeap();
                                                          v802 = v820;
                                                          v782 = 0;
                                                          v803 = HeapAlloc(v801, 8u, v820);
                                                          if ( !v803 )
                                                          {
                                                            v782 = -1073741801;
                                                            goto LABEL_866;
                                                          }
                                                        }
                                                        else
                                                        {
                                                          v802 = v820;
                                                          v803 = v824;
                                                        }
                                                        if ( v822 )
                                                          memcpy_0(v803, v822, v802);
                                                        LODWORD(v848[0]) = v839;
                                                        v848[1] = v803;
                                                        if ( v782 < 0 || (_DWORD)v818 == LODWORD(v848[0]) )
                                                          goto LABEL_866;
                                                        goto LABEL_865;
                                                      }
LABEL_866:
                                                      v492 = v782 | 0x10000000;
                                                      goto LABEL_641;
                                                    }
                                                    v814 = v869;
                                                  }
                                                  v810 = v781;
                                                  v812 = v779;
                                                  goto LABEL_864;
                                                }
                                                v823 = v660;
LABEL_786:
                                                v703 = v660;
                                                goto LABEL_787;
                                              }
                                            }
                                            else
                                            {
                                              LastError = GetLastError();
                                              v492 = LastError;
                                              if ( LastError > 0 )
                                                v492 = (unsigned __int16)LastError | 0x80070000;
                                              v648 = dwBytes_4;
                                              if ( v492 >= 0 )
                                                v492 = -2147467259;
                                            }
                                          }
                                          else
                                          {
                                            v647 = GetLastError();
                                            v492 = v647;
                                            if ( v647 > 0 )
                                              v492 = (unsigned __int16)v647 | 0x80070000;
                                            v648 = dwBytes_4;
                                            if ( v492 >= 0 )
                                              v492 = -2147467259;
                                          }
                                          v812 = v646;
                                          if ( v492 == -805306333 )
                                          {
                                            v492 = -2147024774;
                                            goto LABEL_725;
                                          }
                                          v657 = v815;
                                          v652 = v646;
                                          v653 = lpMem;
                                          v656 = v439;
                                          v655 = v822;
                                          v438 = v815;
                                          v810 = lpMem;
                                          v654 = v479;
                                          v814 = v822;
                                          if ( v492 < 0 )
                                            goto LABEL_641;
                                          goto LABEL_736;
                                        }
                                      }
                                    }
                                    v558 = -1073741801;
                                    v834 = *((_QWORD *)v556 + 1);
                                    if ( v834 )
                                    {
                                      v575 = GetProcessHeap();
                                      HeapFree(v575, 0, (LPVOID)v834);
                                      *((_QWORD *)v556 + 1) = 0LL;
                                    }
                                    v834 = *((_QWORD *)v556 + 3);
                                    if ( v834 )
                                    {
                                      v576 = GetProcessHeap();
                                      HeapFree(v576, 0, (LPVOID)v834);
                                      *((_QWORD *)v556 + 3) = 0LL;
                                    }
                                    v834 = *((_QWORD *)v556 + 5);
                                    if ( v834 )
                                    {
                                      v577 = GetProcessHeap();
                                      HeapFree(v577, 0, (LPVOID)v834);
                                      *((_QWORD *)v556 + 5) = 0LL;
                                    }
                                    v578 = GetProcessHeap();
                                    HeapFree(v578, 0, v556);
                                    v557 = (unsigned int *)v822;
                                  }
                                  else
                                  {
                                    v558 = -1073741801;
                                  }
                                  v556 = v557;
                                  goto LABEL_601;
                                }
LABEL_680:
                                v837 = 0LL;
                                v3 = v838;
                                if ( v838 )
                                {
                                  v626 = GetProcessHeap();
                                  HeapFree(v626, 0, v3);
                                  v3 = 0LL;
                                  v838 = 0LL;
                                }
                                v848[0] = 0LL;
                                v627 = v848[1];
                                if ( v848[1] )
                                {
                                  v628 = GetProcessHeap();
                                  HeapFree(v628, 0, v627);
                                  v848[1] = v3;
                                }
                                if ( v438 )
                                {
                                  v629 = GetProcessHeap();
                                  HeapFree(v629, 0, v438);
                                }
                                if ( v439 )
                                {
                                  v630 = GetProcessHeap();
                                  HeapFree(v630, 0, v439);
                                }
                                goto LABEL_688;
                              }
                            }
                          }
LABEL_461:
                          v4 = -1073741811;
                          goto LABEL_479;
                        }
                      }
LABEL_478:
                      v4 = -1073741789;
                      goto LABEL_479;
                    }
                  }
LABEL_503:
                  v1 = 0;
                  goto LABEL_504;
                }
                v102 = 0;
                LOBYTE(v813) = 0;
                v103 = 0LL;
                if ( v98 )
                {
                  do
                    v102 ^= *((_BYTE *)v76 + v103++);
                  while ( v103 < v98 );
                  LOBYTE(v813) = v102;
                }
                v104 = v101;
                v816 = v101;
                v105 = -1;
                v869 = (void *)0xC81ECB17B1B54A58LL;
                LODWORD(v807) = 0;
                v106 = (unsigned __int8 *)v76;
                LODWORD(v809) = 0;
                v107 = v819 & 7;
                if ( (v819 & 7) != 0 )
                {
                  v108 = 0;
                  v109 = 56;
                  v110 = 0;
                  v111 = dwBytes;
                  do
                  {
                    v112 = *v106++;
                    dwBytes = v112;
                    if ( v110 >= 4 )
                    {
                      dwBytes <<= v109;
                      v108 |= dwBytes;
                    }
                    else
                    {
                      dwBytes <<= v109 - 32;
                      v100 |= dwBytes;
                    }
                    ++v110;
                    LODWORD(v807) = v108;
                    v109 -= 8;
                    LODWORD(v809) = v100;
                  }
                  while ( (int)v110 < (int)v107 );
                  v100 ^= 0xB17A307A;
                  dwBytes = v111;
                  v113 = (_BYTE *)v816;
                  v114 = v108 ^ 0x42F6B18D;
                  v814 = v76;
                  LODWORD(v828) = 0;
                  v115 = v100;
                  v102 = v813;
                  v116 = v114;
                  v117 = 0;
                  v831 = (SIZE_T)v106;
                  v820 = (SIZE_T)v6;
                  v824 = v5;
                  v817 = v31;
                  do
                  {
                    pcchLength = (size_t)(v113 + 1);
                    if ( v117 >= 4 )
                    {
                      v116 = __ROL4__(v116, 8);
                      v118 = v116;
                    }
                    else
                    {
                      v115 = __ROL4__(v115, 8);
                      v118 = v115;
                    }
                    *v113 = v118;
                    ++v117;
                    v113 = (_BYTE *)pcchLength;
                  }
                  while ( v117 < (int)v107 );
                  v76 = v814;
                  v104 = pcchLength;
                  v106 = (unsigned __int8 *)v831;
                  v816 = pcchLength;
                  if ( v107 <= 4 )
                  {
                    v105 = 0;
                    if ( v107 < 4 )
                    {
                      v100 = v100 >> (8 * (4 - v107)) << (8 * (4 - v107));
                      v104 = v816;
                    }
                  }
                  else
                  {
                    v105 = v114 >> (8 * (8 - v107)) << (8 * (8 - v107));
                    v104 = pcchLength;
                  }
                }
                v119 = v819;
                pcchLength = (unsigned __int64)(unsigned int)v819 >> 3;
                if ( pcchLength )
                {
                  v120 = pcchLength;
                  v121 = (_BYTE *)(v104 + 7);
                  v122 = v809;
                  v123 = v106 + 2;
                  v124 = WORD2(v869);
                  LODWORD(v828) = 19032;
                  LODWORD(v818) = WORD1(v869);
                  v125 = (int)v807;
                  do
                  {
                    v126 = v123[1] | ((*v123 | ((*(v123 - 1) | (*(v123 - 2) << 8)) << 8)) << 8);
                    v127 = v123[5] | ((v123[4] | ((v123[3] | (v123[2] << 8)) << 8)) << 8);
                    pcchLength = (size_t)(v123 + 8);
                    v128 = v127 ^ v105;
                    v129 = v100 ^ v126 ^ (v128 - 19032);
                    v130 = __ROR4__(v129, 15);
                    v131 = HIDWORD(v869) ^ v129;
                    v132 = (__ROR4__(v131, 7) + WORD1(v869) * v130) ^ v128;
                    v133 = (v124 * __ROR4__(v132 - 1313519016, 9) - __ROR4__(v132, 10)) ^ v131;
                    v134 = (__ROL4__(v133, 5) + HIWORD(v869) * __ROL4__(v133 ^ v124, 4)) ^ v132;
                    v135 = (HIDWORD(v869) - (v134 ^ 0xB1B54A58)) ^ v133;
                    v136 = (WORD1(v869) * (v135 - 19032) - (v135 >> 6)) ^ v134;
                    v137 = (19032 * (v124 ^ __ROR4__(v136, 15))) ^ v135;
                    v138 = (v124 * (HIWORD(v869) + __ROR4__(~v137, 3))) ^ v136;
                    v139 = (v138 - 19032 - HIDWORD(v869)) ^ v137;
                    v140 = (v818 * (v139 ^ HIWORD(v869))) ^ __ROR4__(v139, 10) ^ v138;
                    v141 = __ROR4__(v140, 3) ^ (v124 * __ROL4__(v140 ^ 0x4A58, 6)) ^ v139;
                    v142 = (19032 * (__ROR4__(v141, 15) - HIWORD(v869))) ^ v140;
                    v143 = (v142 >> 15) ^ (19032 * __ROL4__(v142 - v124, 3)) ^ (v142 >> 1) ^ (19032
                                                                                            * (v142 ^ HIWORD(v869))) ^ v141;
                    v144 = (WORD1(v869) * (v143 - v124) - (v143 >> 13)) ^ v142;
                    v145 = __ROR4__(v144, 11) ^ (v124 * __ROR4__(-1313519016 - v144, 9)) ^ v143;
                    v146 = (v145 + 1313519016 - HIWORD(v869)) ^ v144;
                    v147 = (19032 * (v146 ^ WORD1(v869)) - __ROR4__(v146, 7)) ^ v145;
                    v148 = (WORD1(v869) * __ROL4__(v147 ^ HIWORD(v869), 4) - __ROR4__(v147, 16)) ^ v146;
                    v149 = (__ROR4__(v148, 4) + v124 * __ROR4__(-1313519016 - v148, 10)) ^ v147;
                    v150 = __ROR4__(v149, 9) ^ (HIWORD(v869) * __ROR4__(v149 + 1313519016, 4)) ^ v148;
                    v151 = (19032 * __ROL4__(HIDWORD(v869) ^ v150, 8) - __ROL4__(v150, 2)) ^ v149;
                    v152 = (WORD1(v869) * __ROR4__(HIDWORD(v869) - v151, 11) - __ROR4__(v151, 12)) ^ v150;
                    v153 = (v152 >> 8) ^ (v124 * (v152 ^ WORD1(v869))) ^ v151;
                    v123 = (unsigned __int8 *)pcchLength;
                    v154 = v153 ^ 0xB1B54A58;
                    v155 = v122 ^ v153;
                    *(v121 - 4) = v155;
                    v122 = v126;
                    v156 = v125 ^ HIDWORD(v869) ^ v154 ^ v152;
                    v157 = __ROR4__(v155, 8);
                    *v121 = v156;
                    v125 = v127;
                    *(v121 - 5) = v157;
                    v121 += 8;
                    v158 = __ROR4__(v156, 8);
                    *(v121 - 9) = v158;
                    v159 = __ROR4__(v157, 8);
                    *(v121 - 14) = v159;
                    v160 = __ROR4__(v158, 8);
                    *(v121 - 10) = v160;
                    v161 = __ROR4__(v159, 8);
                    v162 = __ROR4__(v160, 8);
                    *(v121 - 15) = v161;
                    *(v121 - 11) = v162;
                    v105 = __ROR4__(v162, 8);
                    v100 = __ROR4__(v161, 8);
                    --v120;
                  }
                  while ( v120 );
                  v102 = v813;
                  v5 = v824;
                  v6 = (void *)v820;
                  v31 = v817;
                  v76 = v814;
                  v119 = v819;
                }
                LODWORD(v809) = dwBytes;
                *(_QWORD *)(v821 + v119) = v102;
                v865 = 8LL;
                v867 = 160LL;
                v163 = GetProcessHeap();
                v164 = HeapAlloc(v163, 8u, 0x30uLL);
                lpMem = v164;
                if ( !v164 )
                {
                  v165 = -1073741801;
                  v166 = 0LL;
LABEL_192:
                  v814 = v76;
                  v815 = v166;
                  v185 = GetProcessHeap();
                  HeapFree(v185, 0, (LPVOID)v821);
                  v186 = v822;
                  if ( v822 )
                  {
                    pcchLength = *((_QWORD *)v822 + 1);
                    if ( pcchLength )
                    {
                      v187 = GetProcessHeap();
                      HeapFree(v187, 0, (LPVOID)pcchLength);
                      v186 = v822;
                      *((_QWORD *)v822 + 1) = 0LL;
                    }
                    pcchLength = v186[3];
                    if ( pcchLength )
                    {
                      v188 = GetProcessHeap();
                      HeapFree(v188, 0, (LPVOID)pcchLength);
                      v186 = v822;
                      *((_QWORD *)v822 + 3) = 0LL;
                    }
                    pcchLength = v186[5];
                    if ( pcchLength )
                    {
                      v189 = GetProcessHeap();
                      HeapFree(v189, 0, (LPVOID)pcchLength);
                      *((_QWORD *)v822 + 5) = 0LL;
                    }
                    v190 = GetProcessHeap();
                    HeapFree(v190, 0, v822);
                    v191 = (int *)v815;
                    v814 = v76;
                  }
                  else
                  {
                    v191 = (int *)v815;
                  }
                  v4 = v165 | 0x10000000;
                  v824 = v76;
                  LODWORD(v807) = v4;
                  LODWORD(v819) = dwBytes;
                  v808 = (SIZE_T)v191;
                  if ( v4 >= 0 )
                  {
                    v192 = *v191;
                    v816 = (size_t)v191;
                    dwBytes = 4;
                    v195 = RtlUIntAdd(4u, v192, (int *)&dwBytes);
                    if ( v195 >= 0 )
                    {
                      v195 = RtlUIntAdd(dwBytes, v193, (int *)&dwBytes);
                      if ( v195 >= 0 )
                      {
                        v195 = RtlUIntAdd(dwBytes, *(_DWORD *)(v196 + 16), (int *)&dwBytes);
                        if ( v195 >= 0 )
                        {
                          v195 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                          if ( v195 >= 0 )
                          {
                            v195 = RtlUIntAdd(dwBytes, *(_DWORD *)(v197 + 32), (int *)&dwBytes);
                            if ( v195 >= 0 )
                            {
                              LODWORD(v809) = dwBytes;
                              v198 = dwBytes;
                              v199 = GetProcessHeap();
                              v200 = HeapAlloc(v199, 8u, v198);
                              v821 = (SIZE_T)v200;
                              if ( !v200 )
                              {
LABEL_246:
                                v76 = v814;
                                v4 = -805306345;
                                LODWORD(v807) = -805306345;
                                goto LABEL_247;
                              }
                              lpMem = v200;
                              *v200 = *(_DWORD *)v816;
                              v201 = RtlULongLongAdd((unsigned __int64)v200, 4LL, (__int64 *)&lpMem);
                              v76 = v824;
                              v195 = v201;
                              v820 = v203;
                              v815 = v202;
                              dwBytes = v819;
                              v814 = v824;
                              if ( v201 < 0 )
                                goto LABEL_216;
                              memcpy_0(lpMem, v202[1], *(unsigned int *)v202);
                              v195 = RtlULongLongAdd((unsigned __int64)lpMem, *(unsigned int *)v816, (__int64 *)&lpMem);
                              v820 = v821;
                              v815 = v204;
                              dwBytes = v819;
                              v814 = v76;
                              if ( v195 < 0 )
                                goto LABEL_216;
                              v205 = lpMem;
                              *(_DWORD *)lpMem = v204[4];
                              v195 = RtlULongLongAdd((unsigned __int64)v205, 4LL, (__int64 *)&lpMem);
                              v820 = v207;
                              v815 = (LPVOID)v206;
                              dwBytes = v819;
                              v814 = v76;
                              if ( v195 < 0 )
                                goto LABEL_216;
                              memcpy_0(lpMem, *(const void **)(v206 + 24), *(unsigned int *)(v206 + 16));
                              v195 = RtlULongLongAdd(
                                       (unsigned __int64)lpMem,
                                       *(unsigned int *)(v816 + 16),
                                       (__int64 *)&lpMem);
                              v820 = v821;
                              v815 = v208;
                              dwBytes = v819;
                              v814 = v76;
                              if ( v195 < 0 )
                                goto LABEL_216;
                              v209 = lpMem;
                              *(_DWORD *)lpMem = v208[8];
                              v195 = RtlULongLongAdd((unsigned __int64)v209, 4LL, (__int64 *)&lpMem);
                              v820 = v211;
                              v815 = (LPVOID)v210;
                              dwBytes = v819;
                              v814 = v76;
                              if ( v195 < 0
                                || (memcpy_0(lpMem, *(const void **)(v210 + 40), *(unsigned int *)(v210 + 32)),
                                    v195 = RtlULongLongAdd(
                                             (unsigned __int64)lpMem,
                                             *(unsigned int *)(v816 + 32),
                                             (__int64 *)&lpMem),
                                    v194 = v819,
                                    v820 = v821,
                                    v815 = (LPVOID)v808,
                                    dwBytes = v819,
                                    v814 = v76,
                                    v195 < 0) )
                              {
LABEL_216:
                                v212 = GetProcessHeap();
                                HeapFree(v212, 0, (LPVOID)v820);
                                v194 = dwBytes;
                              }
                              else
                              {
                                v810 = (LPVOID)v821;
                                LODWORD(v825) = v809;
                                v815 = (LPVOID)v808;
                                v814 = v76;
                              }
                            }
                          }
                        }
                      }
                    }
                    v4 = v195 | 0x10000000;
                    LODWORD(v807) = v4;
                    if ( v4 >= 0 )
                    {
                      v846 = 8;
                      v213 = RtlUIntAdd(8u, v194, (int *)&v846);
                      v4 = v213 | 0x10000000;
                      LODWORD(v807) = v213 | 0x10000000;
                      if ( v213 >= 0 )
                      {
                        v217 = (v846 + 7) & 0xFFFFFFF8;
                        if ( v217 < v846 )
                        {
                          v4 = -1073741675;
LABEL_350:
                          LODWORD(v807) = v4;
                          goto LABEL_247;
                        }
                        v849 = (v846 + 7) & 0xFFFFFFF8;
                        v810 = v216;
                        v815 = v215;
                        LODWORD(v807) = RtlUIntAdd(v217, v214, (int *)&v849);
                        v4 = (int)v807;
                        if ( (int)v807 < 0 )
                          goto LABEL_247;
                        v815 = v218;
                        v810 = v219;
                        if ( !Src || (v815 = v218, v810 = v219, (unsigned int)Size <= 1) )
                        {
LABEL_224:
                          v4 = -1073741811;
                          goto LABEL_350;
                        }
                        v220 = Src;
                        v808 = (SIZE_T)Src;
                        LODWORD(v809) = 0;
                        v814 = v76;
                        do
                        {
                          LODWORD(v818) = *v220;
                          LODWORD(v807) = RtlULongLongAdd((unsigned __int64)v220, 4LL, (__int64 *)&v808);
                          v4 = (int)v807;
                          if ( (int)v807 < 0 )
                            goto LABEL_247;
                          LODWORD(v807) = RtlULongLongAdd(v808, (unsigned int)v818, (__int64 *)&v808);
                          v4 = (int)v807;
                          if ( (int)v807 < 0 )
                            goto LABEL_247;
                          v220 = (_DWORD *)v808;
                          LODWORD(v809) = v221 + v809;
                        }
                        while ( (unsigned int)v809 < v221 );
                        LODWORD(v828) = *(_DWORD *)v808;
                        LODWORD(v807) = RtlULongLongAdd(v808, 4LL, (__int64 *)&v808);
                        v4 = (int)v807;
                        if ( (int)v807 >= 0 )
                        {
                          if ( !Src || (unsigned int)Size <= 2 )
                            goto LABEL_224;
                          v222 = Src;
                          v808 = (SIZE_T)Src;
                          LODWORD(v809) = 0;
                          do
                          {
                            LODWORD(v818) = *v222;
                            LODWORD(v807) = RtlULongLongAdd((unsigned __int64)v222, 4LL, (__int64 *)&v808);
                            v4 = (int)v807;
                            if ( (int)v807 < 0 )
                              goto LABEL_247;
                            LODWORD(v807) = RtlULongLongAdd(v808, (unsigned int)v818, (__int64 *)&v808);
                            v4 = (int)v807;
                            if ( (int)v807 < 0 )
                              goto LABEL_247;
                            v222 = (_DWORD *)v808;
                            LODWORD(v809) = v223 + v809;
                          }
                          while ( (unsigned int)v809 < 2 );
                          LODWORD(v807) = RtlULongLongAdd(v808, 4LL, (__int64 *)&v808);
                          v4 = (int)v807;
                          if ( (int)v807 >= 0 )
                          {
                            dwBytes = 4;
                            LODWORD(v807) = RtlUIntAdd(4u, v849, (int *)&dwBytes);
                            v4 = (int)v807;
                            if ( (int)v807 >= 0 )
                            {
                              LODWORD(v807) = RtlUIntAdd(dwBytes, v224, (int *)&dwBytes);
                              v4 = (int)v807;
                              if ( (int)v807 >= 0 )
                              {
                                LODWORD(v807) = RtlUIntAdd(dwBytes, (int)v828, (int *)&dwBytes);
                                v4 = (int)v807;
                                if ( (int)v807 >= 0 )
                                {
                                  LODWORD(v807) = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                                  v4 = (int)v807;
                                  if ( (int)v807 >= 0 )
                                  {
                                    LODWORD(v807) = RtlUIntAdd(dwBytes, v225, (int *)&dwBytes);
                                    v4 = (int)v807;
                                    if ( (int)v807 >= 0 )
                                    {
                                      LODWORD(v811) = dwBytes;
                                      if ( dwBytes > 0x400000 )
                                      {
                                        v4 = -2147418113;
                                        goto LABEL_350;
                                      }
                                      v822 = v76;
                                      v228 = v227;
                                      v229 = dwBytes;
                                      v808 = v227;
                                      lpMem = v31;
                                      v828 = v5;
                                      v869 = v6;
                                      v818 = v226;
                                      v230 = GetProcessHeap();
                                      v231 = HeapAlloc(v230, 8u, v229);
                                      v816 = (size_t)v231;
                                      v232 = v231;
                                      if ( !v231 )
                                        goto LABEL_246;
                                      if ( !v228 )
                                      {
                                        v4 = -2147024809;
                                        v812 = v231;
LABEL_286:
                                        v6 = v869;
LABEL_287:
                                        v76 = v822;
                                        v815 = (LPVOID)v818;
                                        v810 = (LPVOID)v808;
                                        LODWORD(v807) = v4;
                                        goto LABEL_247;
                                      }
                                      v250 = v811;
                                      v862 = v825;
                                      v863 = v811;
                                      v861[0] = v228;
                                      v861[1] = v231;
                                      v864 = 0;
                                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
                                      {
                                        v252 = GetProcAddress(phModule, "NtQuerySystemInformation");
                                        if ( v252 )
                                        {
                                          v254 = ((__int64 (__fastcall *)(__int64, _QWORD *))v252)(134LL, v861);
                                          LODWORD(v811) = v250;
                                          v4 = v254 | 0x10000000;
                                          LODWORD(v807) = v254 | 0x10000000;
                                          if ( v254 >= 0 )
                                          {
                                            v255 = v232;
                                            v256 = (void *)v808;
                                            v257 = v822;
                                            v258 = v828;
                                            v259 = v869;
                                            v260 = (void *)v818;
                                            LODWORD(v811) = v863;
                                            v261 = v31;
                                            goto LABEL_297;
                                          }
                                        }
                                        else
                                        {
                                          v253 = GetLastError();
                                          v4 = v253;
                                          if ( v253 > 0 )
                                            v4 = (unsigned __int16)v253 | 0x80070000;
                                          LODWORD(v811) = v250;
                                          if ( v4 >= 0 )
                                            v4 = -2147467259;
                                          LODWORD(v807) = v4;
                                        }
                                      }
                                      else
                                      {
                                        v251 = GetLastError();
                                        v4 = v251;
                                        if ( v251 > 0 )
                                          v4 = (unsigned __int16)v251 | 0x80070000;
                                        if ( v4 >= 0 )
                                          v4 = -2147467259;
                                        LODWORD(v807) = v4;
                                      }
                                      v812 = v232;
                                      if ( v4 == -805306333 )
                                      {
                                        v5 = v828;
                                        v4 = -2147024774;
                                        goto LABEL_286;
                                      }
                                      v260 = (void *)v818;
                                      v255 = v232;
                                      v259 = v869;
                                      v261 = v31;
                                      v258 = v828;
                                      v6 = v869;
                                      v257 = v822;
                                      v5 = v828;
                                      v256 = (void *)v808;
                                      v76 = v822;
                                      v815 = (LPVOID)v818;
                                      v810 = (LPVOID)v808;
                                      if ( v4 < 0 )
                                        goto LABEL_247;
LABEL_297:
                                      v821 = 0LL;
                                      dwBytes = 0;
                                      v807 = v255;
                                      if ( (unsigned int)v811 < 4 )
                                      {
                                        v815 = v260;
                                        v6 = v259;
                                        v5 = v258;
                                        v31 = v261;
LABEL_299:
                                        v76 = v257;
LABEL_300:
                                        v4 = -805306306;
                                        v812 = v255;
                                        LODWORD(v807) = -805306306;
                                        v810 = v256;
                                        goto LABEL_247;
                                      }
                                      LODWORD(v825) = *v255;
                                      v262 = RtlULongLongAdd((unsigned __int64)v255, 4LL, (__int64 *)&v807);
                                      v6 = v869;
                                      v263 = v262;
                                      v76 = v264;
                                      v5 = v828;
                                      v31 = lpMem;
                                      v815 = (LPVOID)v818;
                                      v265 = 0LL;
                                      v812 = v266;
                                      v820 = (SIZE_T)v869;
                                      v824 = v828;
                                      v817 = lpMem;
                                      v814 = v264;
                                      v810 = v267;
                                      if ( v263 < 0 )
                                        goto LABEL_346;
                                      v263 = RtlUIntAdd(0, 4, (int *)&dwBytes);
                                      v812 = v255;
                                      v815 = (LPVOID)v818;
                                      v265 = 0LL;
                                      v820 = (SIZE_T)v6;
                                      v824 = v5;
                                      v817 = v31;
                                      v814 = v257;
                                      v810 = v256;
                                      if ( v263 < 0 )
                                        goto LABEL_346;
                                      if ( (unsigned int)v811 - dwBytes < (unsigned int)v825 )
                                      {
LABEL_304:
                                        v815 = (LPVOID)v818;
                                        goto LABEL_299;
                                      }
                                      v840 = v807;
                                      v842 = (unsigned int)v825;
                                      v263 = RtlULongLongAdd(
                                               (unsigned __int64)v807,
                                               (unsigned int)v825,
                                               (__int64 *)&v807);
                                      v812 = v268;
                                      v76 = v269;
                                      v815 = (LPVOID)v818;
                                      v265 = 0LL;
                                      v820 = (SIZE_T)v6;
                                      v824 = v5;
                                      v817 = v31;
                                      v814 = v269;
                                      v810 = v270;
                                      if ( v263 < 0 )
                                        goto LABEL_346;
                                      v263 = RtlUIntAdd(dwBytes, v825, (int *)&dwBytes);
                                      v812 = v255;
                                      v815 = (LPVOID)v818;
                                      v265 = 0LL;
                                      v820 = (SIZE_T)v6;
                                      v824 = v5;
                                      v817 = v31;
                                      v814 = v271;
                                      v810 = v256;
                                      if ( v263 < 0 )
                                        goto LABEL_346;
                                      if ( (unsigned int)v811 - dwBytes < 4 )
                                      {
LABEL_308:
                                        v815 = (LPVOID)v818;
                                        goto LABEL_300;
                                      }
                                      LODWORD(v819) = *(_DWORD *)v807;
                                      v263 = RtlULongLongAdd((unsigned __int64)v807, 4LL, (__int64 *)&v807);
                                      v812 = v272;
                                      v815 = (LPVOID)v818;
                                      v265 = 0LL;
                                      v820 = (SIZE_T)v6;
                                      v824 = v5;
                                      v817 = v31;
                                      v814 = v273;
                                      v810 = v274;
                                      if ( v263 < 0 )
                                        goto LABEL_346;
                                      v263 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                                      v812 = v255;
                                      v815 = (LPVOID)v818;
                                      v265 = 0LL;
                                      v820 = (SIZE_T)v6;
                                      v824 = v5;
                                      v817 = v31;
                                      v814 = v257;
                                      v810 = v256;
                                      if ( v263 < 0 )
                                        goto LABEL_346;
                                      if ( (unsigned int)v811 - dwBytes < (unsigned int)v819 )
                                        goto LABEL_304;
                                      pcchLength = (size_t)v807;
                                      v831 = (unsigned int)v819;
                                      v263 = RtlULongLongAdd(
                                               (unsigned __int64)v807,
                                               (unsigned int)v819,
                                               (__int64 *)&v807);
                                      v812 = v275;
                                      v76 = v276;
                                      v815 = (LPVOID)v818;
                                      v265 = 0LL;
                                      v820 = (SIZE_T)v6;
                                      v824 = v5;
                                      v817 = v31;
                                      v814 = v276;
                                      v810 = v277;
                                      if ( v263 < 0 )
                                        goto LABEL_346;
                                      v263 = RtlUIntAdd(dwBytes, v819, (int *)&dwBytes);
                                      v812 = v255;
                                      v815 = (LPVOID)v818;
                                      v265 = 0LL;
                                      v820 = (SIZE_T)v6;
                                      v824 = v5;
                                      v817 = v31;
                                      v814 = v278;
                                      v810 = v256;
                                      if ( v263 < 0 )
                                        goto LABEL_346;
                                      if ( (unsigned int)v811 - dwBytes < 4 )
                                        goto LABEL_308;
                                      LODWORD(v809) = *(_DWORD *)v807;
                                      v263 = RtlULongLongAdd((unsigned __int64)v807, 4LL, (__int64 *)&v807);
                                      v812 = v279;
                                      v815 = (LPVOID)v818;
                                      v265 = 0LL;
                                      v820 = (SIZE_T)v6;
                                      v824 = v5;
                                      v817 = v31;
                                      v814 = v280;
                                      v810 = v281;
                                      if ( v263 < 0 )
                                        goto LABEL_346;
                                      v263 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                                      v812 = v255;
                                      v815 = (LPVOID)v818;
                                      v265 = 0LL;
                                      v820 = (SIZE_T)v6;
                                      v824 = v5;
                                      v817 = v31;
                                      v814 = v257;
                                      v810 = v256;
                                      if ( v263 < 0 )
                                        goto LABEL_346;
                                      if ( (unsigned int)v811 - dwBytes < (unsigned int)v809 )
                                        goto LABEL_304;
                                      v263 = RtlUIntAdd(dwBytes, v809, (int *)&dwBytes);
                                      v812 = v255;
                                      v815 = (LPVOID)v818;
                                      v265 = 0LL;
                                      v820 = (SIZE_T)v6;
                                      v824 = v5;
                                      v817 = v31;
                                      v76 = v257;
                                      v814 = v257;
                                      v810 = v256;
                                      if ( v263 < 0 )
                                        goto LABEL_346;
                                      if ( (_DWORD)v811 != dwBytes
                                        || (unsigned int)(v809 + v819 + v825) + 12LL != (unsigned int)v811 )
                                      {
                                        goto LABEL_304;
                                      }
                                      v282 = GetProcessHeap();
                                      v283 = (SIZE_T)HeapAlloc(v282, 8u, 0x30uLL);
                                      v811 = v283;
                                      if ( !v283 )
                                      {
                                        v4 = -805306345;
                                        v812 = (LPVOID)v816;
                                        goto LABEL_287;
                                      }
                                      v284 = v822;
                                      v263 = 0;
                                      v76 = v822;
                                      v285 = (void *)v808;
                                      v815 = (LPVOID)v818;
                                      v812 = (LPVOID)v816;
                                      v810 = (LPVOID)v808;
                                      v814 = v822;
                                      v817 = v31;
                                      v824 = v5;
                                      v820 = (SIZE_T)v6;
                                      if ( v840 )
                                      {
                                        *(_DWORD *)v283 = v825;
                                        v286 = GetProcessHeap();
                                        v287 = HeapAlloc(v286, 8u, v842);
                                        if ( !v287 )
                                        {
                                          v812 = (LPVOID)v816;
                                          v815 = (LPVOID)v818;
                                          v810 = (LPVOID)v808;
                                          v820 = (SIZE_T)v6;
                                          v824 = v5;
                                          v817 = v31;
                                          v814 = v76;
LABEL_334:
                                          v263 = -1073741801;
                                          v295 = v811;
                                          pcchLength = *(_QWORD *)(v811 + 8);
                                          if ( pcchLength )
                                          {
                                            v296 = GetProcessHeap();
                                            HeapFree(v296, 0, (LPVOID)pcchLength);
                                            v295 = v811;
                                            *(_QWORD *)(v811 + 8) = 0LL;
                                          }
                                          pcchLength = *(_QWORD *)(v295 + 24);
                                          if ( pcchLength )
                                          {
                                            v297 = GetProcessHeap();
                                            HeapFree(v297, 0, (LPVOID)pcchLength);
                                            v295 = v811;
                                            *(_QWORD *)(v811 + 24) = 0LL;
                                          }
                                          pcchLength = *(_QWORD *)(v295 + 40);
                                          if ( pcchLength )
                                          {
                                            v298 = GetProcessHeap();
                                            HeapFree(v298, 0, (LPVOID)pcchLength);
                                            *(_QWORD *)(v811 + 40) = 0LL;
                                          }
                                          v299 = GetProcessHeap();
                                          HeapFree(v299, 0, (LPVOID)v811);
                                          v265 = (unsigned int *)v821;
                                          goto LABEL_344;
                                        }
                                        *(_QWORD *)(v811 + 8) = v287;
                                        memcpy_0(v287, v840, v842);
                                        v283 = v811;
                                      }
                                      else
                                      {
                                        v812 = (LPVOID)v816;
                                        v288 = (void *)v818;
                                        *(_DWORD *)v283 = 0;
                                        *(_QWORD *)(v283 + 8) = 0LL;
                                        v76 = v284;
                                        v815 = v288;
                                        v820 = (SIZE_T)v6;
                                        v824 = v5;
                                        v817 = v31;
                                        v814 = v284;
                                        v810 = v285;
                                      }
                                      v811 = v283;
                                      if ( pcchLength )
                                      {
                                        *(_DWORD *)(v283 + 16) = v819;
                                        v289 = GetProcessHeap();
                                        v290 = HeapAlloc(v289, 8u, v831);
                                        if ( !v290 )
                                          goto LABEL_334;
                                        *(_QWORD *)(v811 + 24) = v290;
                                        v263 = 0;
                                        memcpy_0(v290, (const void *)pcchLength, v831);
                                        v283 = v811;
                                        v820 = (SIZE_T)v6;
                                        v824 = v5;
                                        v817 = v31;
                                        v814 = v76;
                                      }
                                      else
                                      {
                                        *(_DWORD *)(v283 + 16) = 0;
                                        *(_QWORD *)(v283 + 24) = 0LL;
                                      }
                                      if ( v807 )
                                      {
                                        v291 = (unsigned int)v809;
                                        *(_DWORD *)(v283 + 32) = v809;
                                        v292 = v291;
                                        pcchLength = v291;
                                        v293 = GetProcessHeap();
                                        v294 = HeapAlloc(v293, 8u, v292);
                                        if ( !v294 )
                                          goto LABEL_334;
                                        *(_QWORD *)(v811 + 40) = v294;
                                        v263 = 0;
                                        memcpy_0(v294, v807, pcchLength);
                                        v283 = v811;
                                        v820 = (SIZE_T)v6;
                                        v824 = v5;
                                        v817 = v31;
                                        v814 = v76;
                                      }
                                      else
                                      {
                                        *(_DWORD *)(v283 + 32) = 0;
                                        *(_QWORD *)(v283 + 40) = 0LL;
                                      }
                                      v265 = (unsigned int *)v283;
                                      v821 = v283;
LABEL_344:
                                      v831 = (SIZE_T)v815;
                                      pcchLength = (size_t)v812;
                                      v822 = v810;
                                      v808 = (SIZE_T)v76;
                                      v842 = (SIZE_T)v5;
                                      v300 = 0LL;
                                      LODWORD(v809) = v263;
                                      if ( v263 < 0 )
                                      {
                                        v812 = (LPVOID)pcchLength;
                                        v815 = (LPVOID)v831;
                                        v823 = 0LL;
                                        v820 = (SIZE_T)v6;
                                        v824 = v5;
                                        v817 = v31;
                                        v814 = v76;
                                        if ( v265 )
                                        {
                                          v301 = (_QWORD *)v821;
                                          v302 = *(void **)(v821 + 8);
                                          if ( v302 )
                                          {
                                            v303 = GetProcessHeap();
                                            HeapFree(v303, 0, v302);
                                            v301[1] = 0LL;
                                          }
                                          v304 = (void *)v301[3];
                                          if ( v304 )
                                          {
                                            v305 = GetProcessHeap();
                                            HeapFree(v305, 0, v304);
                                            v301[3] = 0LL;
                                          }
                                          v306 = (void *)v301[5];
                                          if ( v306 )
                                          {
                                            v307 = GetProcessHeap();
                                            HeapFree(v307, 0, v306);
                                            v301[5] = 0LL;
                                          }
                                          v308 = GetProcessHeap();
                                          HeapFree(v308, 0, v301);
                                          v300 = 0LL;
                                          v76 = (_DWORD *)v808;
                                          v263 = v809;
                                          v812 = (LPVOID)pcchLength;
                                          v815 = (LPVOID)v831;
                                          v823 = 0LL;
                                          v5 = (void *)v842;
                                          v810 = v822;
                                          v820 = (SIZE_T)v6;
                                          v824 = (void *)v842;
                                          v817 = v31;
                                          v814 = (LPVOID)v808;
                                        }
LABEL_347:
                                        v4 = v263 | 0x10000000;
                                        LODWORD(v807) = v4;
                                        if ( v4 < 0 )
                                          goto LABEL_247;
                                        if ( !v300 || (v840 = (void *)*((_QWORD *)v300 + 1)) == 0LL || !*v300 )
                                        {
                                          v4 = -805306355;
                                          goto LABEL_350;
                                        }
                                        v809 = *v300 - 8LL;
                                        v309 = v809;
                                        v310 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v809);
                                        v831 = (SIZE_T)v310;
                                        v311 = 0;
                                        if ( !v310 )
                                        {
LABEL_384:
                                          v833 = 0LL;
                                          v4 = -805306367;
                                          goto LABEL_350;
                                        }
                                        v312 = (size_t)v840;
                                        v313 = v823;
                                        v314 = (size_t)v310;
                                        pcchLength = v309 & 7;
                                        LOBYTE(v813) = 0;
                                        lpMem = (LPVOID)0x7F1137FAB69605ELL;
                                        v816 = (size_t)v840;
                                        v821 = (SIZE_T)v310;
                                        if ( (v309 & 7) != 0 )
                                        {
                                          dwBytes = 0;
                                          v315 = 0;
                                          v316 = (unsigned __int8 *)v816;
                                          LODWORD(v811) = 56;
                                          do
                                          {
                                            v317 = *v316++;
                                            LODWORD(v819) = v317;
                                            v318 = v811;
                                            if ( dwBytes >= 4 )
                                            {
                                              LODWORD(v819) = (_DWORD)v819 << v811;
                                              v315 |= v819;
                                            }
                                            else
                                            {
                                              LODWORD(v819) = (_DWORD)v819 << (v811 - 32);
                                              v311 |= v819;
                                              v318 = v811;
                                            }
                                            ++dwBytes;
                                            LODWORD(v811) = v318 - 8;
                                          }
                                          while ( (int)dwBytes < (int)pcchLength );
                                          LODWORD(v825) = v315;
                                          v319 = v315;
                                          LODWORD(v807) = v311;
                                          v310 = (DirectUI *)v831;
                                          v320 = v311 ^ 0x92F65A5;
                                          v321 = v319 ^ 0x699A899C;
                                          v816 = (size_t)v316;
                                          LOBYTE(v311) = 0;
                                          v322 = 0;
                                          v323 = v320;
                                          v324 = pcchLength;
                                          LODWORD(v818) = 0;
                                          v325 = (_BYTE *)v831;
                                          LODWORD(v819) = v321;
                                          v820 = (SIZE_T)v6;
                                          v824 = v5;
                                          v817 = v31;
                                          v814 = v76;
                                          do
                                          {
                                            pcchLength = (size_t)(v325 + 1);
                                            if ( v322 >= 4 )
                                            {
                                              v321 = __ROL4__(v321, 8);
                                              v326 = v321;
                                            }
                                            else
                                            {
                                              v323 = __ROL4__(v323, 8);
                                              v326 = v323;
                                            }
                                            *v325 = v326;
                                            ++v322;
                                            v325 = (_BYTE *)pcchLength;
                                          }
                                          while ( v322 < (int)v324 );
                                          v314 = pcchLength;
                                          v313 = v823;
                                          v821 = pcchLength;
                                          if ( v324 > 4 )
                                          {
                                            v314 = v821;
                                            LODWORD(v819) = (unsigned int)v819 >> (8 * (8 - v324)) << (8 * (8 - v324));
LABEL_375:
                                            v312 = v816;
                                            goto LABEL_376;
                                          }
                                          LODWORD(v819) = 0;
                                          if ( v324 >= 4 )
                                            goto LABEL_375;
                                          v312 = v816;
                                          v320 = v320 >> (8 * (4 - v324)) << (8 * (4 - v324));
                                          v314 = v821;
                                        }
                                        else
                                        {
                                          v320 = 0;
                                          LODWORD(v807) = 0;
                                          LODWORD(v825) = -1;
                                          LODWORD(v819) = 0;
                                        }
LABEL_376:
                                        if ( v809 >> 3 )
                                        {
                                          v327 = (_BYTE *)(v314 + 7);
                                          v328 = v819;
                                          v329 = (unsigned __int8 *)(v312 + 2);
                                          v330 = v825;
                                          v331 = HIDWORD(lpMem);
                                          v332 = HIDWORD(lpMem) ^ 0xAB69605E;
                                          v333 = v809 >> 3;
                                          LODWORD(v811) = WORD2(lpMem);
                                          LODWORD(v818) = WORD1(lpMem);
                                          dwBytes = 24670;
                                          v334 = (int)v807;
                                          do
                                          {
                                            v335 = *(v329 - 1) | (*(v329 - 2) << 8);
                                            v336 = v329[2] << 8;
                                            v337 = *v329;
                                            v329 += 8;
                                            v338 = *(v329 - 7) | ((v337 | (v335 << 8)) << 8);
                                            v339 = v338 ^ v320;
                                            v340 = *(v329 - 3) | ((*(v329 - 4) | ((*(v329 - 5) | v336) << 8)) << 8);
                                            v341 = v332 ^ v339 ^ v340 ^ v328;
                                            v342 = (__ROL4__(v341, 10) + v811 * __ROL4__(v341 + 1419157410, 5)) ^ v339;
                                            v343 = (WORD1(lpMem) * __ROR4__(v331 + v342, 9) - __ROL4__(v342, 2)) ^ v341;
                                            v344 = (dwBytes * (v343 - v811) - (v343 >> 13)) ^ v342;
                                            v345 = (HIWORD(lpMem) * __ROL4__(WORD1(lpMem) ^ v344, 6) - __ROL4__(v344, 2)) ^ v343;
                                            v346 = (v331 - (v345 ^ 0xAB69605E)) ^ v344;
                                            v347 = (v818 * (v811 ^ v346)) ^ __ROR4__(v346, 6) ^ v345;
                                            v348 = (__ROL4__(v347, 2) + dwBytes * __ROR4__(v331 + v347, 15)) ^ v346;
                                            v349 = (HIWORD(lpMem) * __ROR4__(v348 + 1419157410, 14) - __ROL4__(v348, 8)) ^ v347;
                                            v350 = __ROR4__(v349, 10) ^ (v811 * __ROR4__(v349 ^ 0xAB69605E, 12)) ^ v348;
                                            v351 = (v350 >> 10) ^ (WORD1(lpMem) * (HIWORD(lpMem) ^ v350)) ^ v349;
                                            v352 = (HIWORD(lpMem) * (dwBytes + __ROR4__(~v351, 5))) ^ v350;
                                            v353 = (v352 - HIWORD(lpMem)) ^ 0xAB69605E ^ v351;
                                            v354 = ((v353 >> 2) + v811 * __ROL4__(HIWORD(lpMem) ^ v353, 2)) ^ v352;
                                            v355 = (__ROL4__(v354, 7) + WORD1(lpMem) * __ROR4__(v354 - v331, 6)) ^ v353;
                                            v356 = (dwBytes * (v811 ^ v355) + __ROR4__(v355, 9)) ^ v354;
                                            v357 = (__ROL4__(v356, 7) + HIWORD(lpMem) * __ROL4__(WORD1(lpMem) ^ v356, 5)) ^ v355;
                                            v358 = v332 ^ v357 ^ v356;
                                            v359 = (v811 * (__ROR4__(v358, 3) - WORD1(lpMem))) ^ v357;
                                            v360 = (dwBytes * __ROR4__(v359 - v331, 1) - __ROR4__(v359, 6)) ^ v358;
                                            v361 = (__ROL4__(v360, 14) + HIWORD(lpMem) * __ROL4__(v360 - 1419157410, 3)) ^ v359;
                                            v362 = (v811 * __ROL4__(v361 - 1419157410, 15) - __ROR4__(v361, 14)) ^ v360;
                                            v363 = (v362 >> 3) ^ (WORD1(lpMem) * (dwBytes ^ v362)) ^ v361;
                                            v364 = v363 ^ v331;
                                            v365 = v363;
                                            v366 = v330 ^ v363;
                                            v330 = v340;
                                            v367 = v334 ^ __ROL4__(v365, 2) ^ (dwBytes * __ROL4__(v364, 4));
                                            v334 = v338;
                                            v368 = v367 ^ v362;
                                            *(v327 - 4) = v368;
                                            *v327 = v366;
                                            v327 += 8;
                                            v369 = __ROR4__(v368, 8);
                                            *(v327 - 13) = v369;
                                            v370 = __ROR4__(v366, 8);
                                            *(v327 - 9) = v370;
                                            v371 = __ROR4__(v369, 8);
                                            *(v327 - 14) = v371;
                                            v372 = __ROR4__(v370, 8);
                                            *(v327 - 10) = v372;
                                            v373 = __ROR4__(v371, 8);
                                            v374 = __ROR4__(v372, 8);
                                            *(v327 - 15) = v373;
                                            *(v327 - 11) = v374;
                                            v328 = __ROR4__(v374, 8);
                                            v320 = __ROR4__(v373, 8);
                                            --v333;
                                          }
                                          while ( v333 );
                                          LOBYTE(v311) = v813;
                                          v5 = v824;
                                          v6 = (void *)v820;
                                          v31 = v817;
                                          v76 = v814;
                                          v313 = v823;
                                          v310 = (DirectUI *)v831;
                                        }
                                        for ( i = 0LL; i < v809; ++i )
                                          LOBYTE(v311) = *((_BYTE *)v310 + i) ^ v311;
                                        v808 = (SIZE_T)v815;
                                        v817 = v810;
                                        lpMem = v76;
                                        v818 = (size_t)v812;
                                        v823 = v313;
                                        if ( (unsigned __int8)v311 != *(_QWORD *)((char *)v840 + v809) )
                                        {
                                          DirectUI::HFree(v310, v810);
                                          goto LABEL_384;
                                        }
                                        v824 = v310;
                                        LODWORD(v811) = 0;
                                        if ( (unsigned int)v809 < 4 )
                                        {
                                          v376 = -1073741762;
                                          v815 = (LPVOID)v808;
                                          v833 = v310;
                                          v823 = v313;
LABEL_429:
                                          v4 = v376 | 0x10000000;
                                          goto LABEL_350;
                                        }
                                        LODWORD(v828) = *(_DWORD *)v310;
                                        v376 = RtlULongLongAdd((unsigned __int64)v310, 4LL, (__int64 *)&v824);
                                        v815 = (LPVOID)v808;
                                        v833 = v377;
                                        v823 = v378;
                                        v812 = (LPVOID)v818;
                                        v810 = v817;
                                        if ( v376 < 0 )
                                          goto LABEL_429;
                                        v376 = RtlUIntAdd(0, 4, (int *)&v811);
                                        v810 = v817;
                                        v833 = v381;
                                        v823 = v379;
                                        v812 = v380;
                                        v815 = (LPVOID)v808;
                                        if ( v376 < 0 )
                                          goto LABEL_429;
                                        if ( (unsigned int)(v809 - v811) < 4 )
                                        {
                                          v812 = v380;
                                          v815 = (LPVOID)v808;
LABEL_394:
                                          v376 = -1073741762;
                                          v810 = v817;
                                          v823 = v379;
                                          v833 = v381;
                                          goto LABEL_429;
                                        }
                                        LODWORD(v819) = *(_DWORD *)v824;
                                        v376 = RtlULongLongAdd((unsigned __int64)v824, 4LL, (__int64 *)&v824);
                                        v833 = v382;
                                        v815 = (LPVOID)v808;
                                        v810 = v817;
                                        v823 = v383;
                                        v812 = v384;
                                        if ( v376 < 0 )
                                          goto LABEL_429;
                                        v376 = RtlUIntAdd(v811, 4, (int *)&v811);
                                        v810 = v817;
                                        v833 = v381;
                                        v823 = v379;
                                        v812 = v385;
                                        v815 = (LPVOID)v808;
                                        if ( v376 < 0 )
                                          goto LABEL_429;
                                        if ( (int)v809 - (int)v811 < (unsigned int)v819 )
                                        {
                                          v812 = v385;
                                          v815 = (LPVOID)v808;
LABEL_399:
                                          v76 = lpMem;
                                          goto LABEL_394;
                                        }
                                        v376 = RtlUIntAdd(v811, v819, (int *)&v811);
                                        v76 = lpMem;
                                        v810 = v817;
                                        v833 = v381;
                                        v823 = v379;
                                        v812 = v386;
                                        v815 = (LPVOID)v808;
                                        if ( v376 < 0 )
                                          goto LABEL_429;
                                        if ( &v381[(unsigned int)v809] < (char *)v824 + (unsigned int)v819
                                          || (unsigned __int64)&v381[(unsigned int)v809
                                                                   - (_QWORD)v824
                                                                   - (unsigned int)v819] >= 8 )
                                        {
                                          v812 = (LPVOID)v818;
                                          v815 = (LPVOID)v808;
                                          goto LABEL_399;
                                        }
                                        v76 = lpMem;
                                        v376 = 0;
                                        v812 = (LPVOID)v818;
                                        v810 = v817;
                                        v811 = 0LL;
                                        LODWORD(v809) = 0;
                                        v833 = v381;
                                        v823 = v379;
                                        v815 = (LPVOID)v808;
                                        v814 = lpMem;
                                        if ( v824 )
                                        {
                                          v816 = (size_t)v824;
                                          v376 = RtlULongLongAdd(
                                                   (unsigned __int64)v824,
                                                   (unsigned int)v819,
                                                   (__int64 *)&v825);
                                          v814 = lpMem;
                                          v810 = v817;
                                          v833 = v388;
                                          v823 = v387;
                                          v812 = (LPVOID)v818;
                                          v815 = (LPVOID)v808;
                                          if ( v376 < 0 )
                                          {
LABEL_428:
                                            v76 = v814;
                                            goto LABEL_429;
                                          }
                                          v76 = lpMem;
                                          v810 = v817;
                                          v833 = v388;
                                          v823 = v387;
                                          v812 = (LPVOID)v818;
                                          v815 = (LPVOID)v808;
                                          v814 = lpMem;
                                          if ( v816 < v825 )
                                          {
                                            v812 = (LPVOID)v818;
                                            v389 = v387;
                                            v833 = v388;
                                            v390 = (void *)v808;
                                            v391 = v818;
                                            v823 = v389;
                                            v392 = v817;
                                            v810 = v817;
                                            v393 = v816;
                                            v815 = (LPVOID)v808;
                                            v814 = lpMem;
                                            while ( 1 )
                                            {
                                              lpMem = v389;
                                              v840 = v392;
                                              v817 = v390;
                                              v808 = (SIZE_T)v833;
                                              v869 = (void *)v391;
                                              v376 = RtlULongLongAdd(v393, 4LL, (__int64 *)&v831);
                                              if ( v376 < 0 )
                                                goto LABEL_428;
                                              if ( v831 > v825 )
                                                goto LABEL_415;
                                              v376 = RtlUIntAdd(4u, *v394, (int *)&v818);
                                              if ( v376 < 0 )
                                                goto LABEL_429;
                                              v376 = RtlULongLongAdd(v816, (unsigned int)v818, (__int64 *)&v842);
                                              v823 = v395;
                                              v812 = v396;
                                              v815 = v397;
                                              v833 = (LPVOID)v808;
                                              v814 = v76;
                                              v810 = v840;
                                              if ( v376 < 0 )
                                                goto LABEL_428;
                                              v393 = v842;
                                              v398 = v825;
                                              v816 = v842;
                                              v810 = v840;
                                              v833 = (LPVOID)v808;
                                              if ( v842 > v825 )
                                              {
                                                v376 = -1073741811;
                                                v812 = v869;
                                                v815 = v817;
                                                v823 = lpMem;
                                                goto LABEL_429;
                                              }
                                              LODWORD(v809) = v809 + 1;
                                              v392 = v840;
                                              v389 = lpMem;
                                              v391 = (size_t)v869;
                                              v390 = v817;
                                              v823 = lpMem;
                                              v812 = v869;
                                              v815 = v817;
                                              v814 = v76;
                                              if ( v842 >= v825 )
                                              {
                                                v833 = (LPVOID)v808;
                                                v823 = lpMem;
                                                v812 = v869;
                                                v815 = v817;
                                                v814 = v76;
                                                v810 = v840;
                                                goto LABEL_417;
                                              }
                                            }
                                          }
                                          v393 = v816;
                                          v398 = v825;
LABEL_417:
                                          if ( v393 != v398 )
                                          {
LABEL_415:
                                            v376 = -1073741811;
                                            goto LABEL_429;
                                          }
                                        }
                                        v399 = v819;
                                        if ( (_DWORD)v819 )
                                        {
                                          v400 = GetProcessHeap();
                                          v376 = 0;
                                          v811 = (SIZE_T)HeapAlloc(v400, 8u, (unsigned int)v819);
                                          v401 = (void *)v811;
                                          if ( !v811 )
                                          {
                                            v376 = -1073741801;
                                            goto LABEL_429;
                                          }
                                          v399 = v819;
                                        }
                                        else
                                        {
                                          v401 = (void *)v811;
                                        }
                                        if ( v824 )
                                          memcpy_0(v401, v824, v399);
                                        v845[1] = (LPVOID)v811;
                                        LODWORD(v845[0]) = v809;
                                        v76 = v814;
                                        if ( (_DWORD)v828 != (_DWORD)v809 )
                                          v376 = -1073741762;
                                        goto LABEL_429;
                                      }
                                      v823 = v265;
LABEL_346:
                                      v300 = v265;
                                      goto LABEL_347;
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
LABEL_247:
                  if ( !v76 )
                    goto LABEL_249;
                  goto LABEL_248;
                }
                v167 = v809;
                *v164 = v808;
                dwBytes = v167;
                v168 = GetProcessHeap();
                v169 = HeapAlloc(v168, 8u, (unsigned int)v808);
                if ( v169 )
                {
                  v171 = lpMem;
                  *((_QWORD *)lpMem + 1) = v169;
                  v172 = (void *)v171[1];
                  lpMem = v171;
                  memcpy_0(v172, (const void *)v821, (unsigned int)v808);
                  LODWORD(v809) = v167;
                  v173 = lpMem;
                  v817 = v76;
                  *((_DWORD *)lpMem + 4) = 160;
                  v174 = GetProcessHeap();
                  v175 = HeapAlloc(v174, 8u, 0xA0uLL);
                  if ( !v175 )
                  {
LABEL_184:
                    v165 = -1073741801;
                    v179 = lpMem;
                    pcchLength = *((_QWORD *)lpMem + 1);
                    if ( pcchLength )
                    {
                      v180 = GetProcessHeap();
                      HeapFree(v180, 0, (LPVOID)pcchLength);
                      v179 = lpMem;
                      *((_QWORD *)lpMem + 1) = 0LL;
                    }
                    pcchLength = v179[3];
                    if ( pcchLength )
                    {
                      v181 = GetProcessHeap();
                      HeapFree(v181, 0, (LPVOID)pcchLength);
                      v179 = lpMem;
                      *((_QWORD *)lpMem + 3) = 0LL;
                    }
                    pcchLength = v179[5];
                    if ( pcchLength )
                    {
                      v182 = GetProcessHeap();
                      HeapFree(v182, 0, (LPVOID)pcchLength);
                      *((_QWORD *)lpMem + 5) = 0LL;
                    }
                    v183 = GetProcessHeap();
                    HeapFree(v183, 0, lpMem);
                    v166 = v822;
                    goto LABEL_192;
                  }
                  v173[3] = v175;
                  v176 = (_OWORD *)v173[3];
                  dwBytes = v809;
                  *v176 = xmmword_18054ABD0[0];
                  v176[1] = xmmword_18054ABD0[1];
                  v176[2] = xmmword_18054ABD0[2];
                  v176[3] = xmmword_18054ABD0[3];
                  v176[4] = xmmword_18054ABD0[4];
                  v176[5] = xmmword_18054ABD0[5];
                  v176[6] = xmmword_18054ABD0[6];
                  v176[7] = xmmword_18054ABD0[7];
                  v176[8] = xmmword_18054ABD0[8];
                  v176[9] = xmmword_18054ABD0[9];
                  *((_DWORD *)v173 + 8) = 8;
                  v177 = GetProcessHeap();
                  v178 = HeapAlloc(v177, 8u, 8uLL);
                  if ( v178 )
                  {
                    v173[5] = v178;
                    v184 = lpMem;
                    v165 = 0;
                    **((_QWORD **)lpMem + 5) = qword_18054AD20;
                    v166 = v184;
                    v822 = 0LL;
                    goto LABEL_192;
                  }
                  v170 = v809;
                  v76 = v817;
                  lpMem = v173;
                }
                else
                {
                  v170 = v167;
                }
                dwBytes = v170;
                goto LABEL_184;
              }
LABEL_275:
              v1 = dwBytes_4;
              goto LABEL_504;
            }
LABEL_436:
            v4 = -1073741789;
            goto LABEL_274;
          }
LABEL_112:
          if ( v4 < 0 )
            goto LABEL_275;
          goto LABEL_113;
        }
        v70 = (int *)Src;
        v816 = (size_t)Src;
        LODWORD(v809) = 0;
        if ( v59 )
        {
          do
          {
            v4 = RtlUIntAdd(4u, *v70, (int *)&v825);
            LODWORD(v807) = v4;
            if ( v4 < 0 )
              goto LABEL_503;
            LODWORD(v807) = RtlULongLongAdd(v71, (unsigned int)v825, (__int64 *)&v816);
            v4 = (int)v807;
            if ( (int)v807 < 0 )
              goto LABEL_275;
            v70 = (int *)v816;
            LODWORD(v809) = v809 + 1;
          }
          while ( (unsigned int)v809 < v72 );
          v820 = (SIZE_T)v6;
          v824 = v5;
          v817 = v31;
        }
        LODWORD(v807) = RtlULongLongAdd((unsigned __int64)v70, 4LL, (__int64 *)&v827);
        v4 = (int)v807;
        if ( (int)v807 < 0 )
          goto LABEL_112;
        if ( v73 + 2 <= (_DWORD *)((char *)Src + HIDWORD(Size)) )
        {
          v74 = v827;
          *v73 = 4;
          *v74 = 0;
          v69 = Size + 1;
          LODWORD(Size) = Size + 1;
          goto LABEL_113;
        }
LABEL_108:
        v4 = -1073741789;
        goto LABEL_109;
      }
      v4 = -1073741789;
    }
    else
    {
      v4 = -1073741811;
    }
    LODWORD(v807) = v4;
    goto LABEL_96;
  }
  v832 = 0LL;
  LODWORD(v3) = 0;
  v4 = -2147024882;
LABEL_869:
  v631 = (int)v815;
LABEL_870:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v832);
  if ( v4 >= 0 )
  {
    if ( v631 == 4 )
    {
      v0 = *v854;
      goto LABEL_882;
    }
    goto LABEL_878;
  }
  if ( v4 != -805306316 )
  {
    if ( v4 == -805306139 || v4 == -1073425151 )
    {
      v841 = -1073418201;
      goto LABEL_882;
    }
    if ( v4 == -805306306 )
    {
      v841 = -1073418200;
      goto LABEL_882;
    }
    v841 = v4;
    if ( v4 != -2147024774 )
      goto LABEL_882;
LABEL_878:
    v841 = -1073418210;
    goto LABEL_882;
  }
  v841 = -1073418222;
LABEL_882:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v854);
  if ( v841 >= (int)v3 && (v0 & 2) != 0 )
    return 1;
  else
    return (char)v3;
}
